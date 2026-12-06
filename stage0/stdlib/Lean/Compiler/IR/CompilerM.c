// Lean compiler output
// Module: Lean.Compiler.IR.CompilerM
// Imports: public import Lean.Compiler.IR.Format public import Lean.Compiler.ExportAttr public import Lean.Compiler.LCNF.PublicDeclsExt import Lean.Compiler.InitAttr import all Lean.Compiler.ModPkgExt import Init.Data.Format.Macro import Lean.Compiler.LCNF.Basic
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
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_isDeclMeta(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_isDeclPublic(lean_object*, lean_object*);
lean_object* lean_get_export_name_for(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Compiler_LCNF_isBoxedName(lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_IR_formatDecl(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkBoxedName(lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_Lean_Environment_getModuleIdx_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_regularInitAttr;
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_IR_LogEntry_fmt_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_LogEntry_fmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__0 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__0_value;
static const lean_string_object l_Lean_IR_LogEntry_fmt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__1 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__1_value;
static lean_once_cell_t l_Lean_IR_LogEntry_fmt___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_LogEntry_fmt___closed__2;
static lean_once_cell_t l_Lean_IR_LogEntry_fmt___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_LogEntry_fmt___closed__3;
static const lean_ctor_object l_Lean_IR_LogEntry_fmt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_IR_LogEntry_fmt___closed__0_value)}};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__4 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__4_value;
static const lean_ctor_object l_Lean_IR_LogEntry_fmt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_IR_LogEntry_fmt___closed__1_value)}};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__5 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_fmt(lean_object*);
static const lean_closure_object l_Lean_IR_LogEntry_instToFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_LogEntry_fmt, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_LogEntry_instToFormat___closed__0 = (const lean_object*)&l_Lean_IR_LogEntry_instToFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_IR_LogEntry_instToFormat = (const lean_object*)&l_Lean_IR_LogEntry_instToFormat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_format(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_format___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString___boxed(lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_log___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_IR_log___closed__0 = (const lean_object*)&l_Lean_IR_log___closed__0_value;
static const lean_string_object l_Lean_IR_log___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IR"};
static const lean_object* l_Lean_IR_log___closed__1 = (const lean_object*)&l_Lean_IR_log___closed__1_value;
static const lean_ctor_object l_Lean_IR_log___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_log___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_Lean_IR_log___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_log___closed__2_value_aux_0),((lean_object*)&l_Lean_IR_log___closed__1_value),LEAN_SCALAR_PTR_LITERAL(158, 183, 71, 31, 86, 224, 207, 192)}};
static const lean_object* l_Lean_IR_log___closed__2 = (const lean_object*)&l_Lean_IR_log___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_IR_log(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_log___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__0 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__0_value;
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiler"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__1 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__1_value;
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__2 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__2_value;
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_0),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 121, 176, 5, 201, 231, 94, 72)}};
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_1),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__2_value),LEAN_SCALAR_PTR_LITERAL(48, 180, 88, 7, 84, 16, 192, 27)}};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__3 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_IR_tracePrefixOptionName = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logDecls(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls(lean_object*);
static const lean_array_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0_value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(135, 186, 94, 176, 136, 38, 52, 11)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "declMapExt"};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_IR_log___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 220, 115, 150, 240, 139, 111, 12)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(176, 236, 150, 45, 29, 146, 124, 106)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_declMapExt;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "sorryDepExt"};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_IR_log___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 220, 115, 150, 240, 139, 111, 12)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(66, 157, 135, 25, 110, 99, 180, 249)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_sorryDepExt;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_IR_findRecordedSorryDep_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_IR_findRecordedSorryDep_x3f___closed__0 = (const lean_object*)&l_Lean_IR_findRecordedSorryDep_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0;
LEAN_EXPORT lean_object* lean_ir_export_entries(lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_findEnvDecl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_findEnvDecl___closed__0;
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_ir_find_env_decl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_ir_find_env_decl_boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_has_compile_error(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_hasCompileError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_getDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unknown declaration `"};
static const lean_object* l_Lean_IR_getDecl___closed__0 = (const lean_object*)&l_Lean_IR_getDecl___closed__0_value;
static const lean_string_object l_Lean_IR_getDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_IR_getDecl___closed__1 = (const lean_object*)&l_Lean_IR_getDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_getDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecls(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_addDecl___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_addDecl___redArg___closed__0;
static lean_once_cell_t l_Lean_IR_addDecl___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_addDecl___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecls(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_decl_get_sorry_dep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(uint8_t, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0_value;
LEAN_EXPORT lean_object* lean_get_ir_extra_const_names(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_IR_LogEntry_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_cls_7_; lean_object* v_decls_8_; lean_object* v___x_9_; 
v_cls_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_cls_7_);
v_decls_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_decls_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_cls_7_, v_decls_8_);
return v___x_9_;
}
else
{
lean_object* v_msg_10_; lean_object* v___x_11_; 
v_msg_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_msg_10_);
lean_dec_ref_known(v_t_5_, 1);
v___x_11_ = lean_apply_1(v_k_6_, v_msg_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim(lean_object* v_motive_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_IR_LogEntry_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim___redArg(lean_object* v_t_24_, lean_object* v_step_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_24_, v_step_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim(lean_object* v_motive_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_step_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_28_, v_step_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim___redArg(lean_object* v_t_32_, lean_object* v_message_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_32_, v_message_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_message_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_36_, v_message_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_IR_LogEntry_fmt_spec__0(lean_object* v_a_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lean_nat_to_int(v_a_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1(lean_object* v_as_42_, size_t v_i_43_, size_t v_stop_44_, lean_object* v_b_45_){
_start:
{
uint8_t v___x_46_; 
v___x_46_ = lean_usize_dec_eq(v_i_43_, v_stop_44_);
if (v___x_46_ == 0)
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; size_t v___x_53_; size_t v___x_54_; 
v___x_47_ = lean_array_uget_borrowed(v_as_42_, v_i_43_);
v___x_48_ = lean_box(1);
v___x_49_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_49_, 0, v_b_45_);
lean_ctor_set(v___x_49_, 1, v___x_48_);
v___x_50_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_47_);
v___x_51_ = l_Lean_IR_formatDecl(v___x_47_, v___x_50_);
v___x_52_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_52_, 0, v___x_49_);
lean_ctor_set(v___x_52_, 1, v___x_51_);
v___x_53_ = ((size_t)1ULL);
v___x_54_ = lean_usize_add(v_i_43_, v___x_53_);
v_i_43_ = v___x_54_;
v_b_45_ = v___x_52_;
goto _start;
}
else
{
return v_b_45_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1___boxed(lean_object* v_as_56_, lean_object* v_i_57_, lean_object* v_stop_58_, lean_object* v_b_59_){
_start:
{
size_t v_i_boxed_60_; size_t v_stop_boxed_61_; lean_object* v_res_62_; 
v_i_boxed_60_ = lean_unbox_usize(v_i_57_);
lean_dec(v_i_57_);
v_stop_boxed_61_ = lean_unbox_usize(v_stop_58_);
lean_dec(v_stop_58_);
v_res_62_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1(v_as_56_, v_i_boxed_60_, v_stop_boxed_61_, v_b_59_);
lean_dec_ref(v_as_56_);
return v_res_62_;
}
}
static lean_object* _init_l_Lean_IR_LogEntry_fmt___closed__2(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__0));
v___x_66_ = lean_string_length(v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_Lean_IR_LogEntry_fmt___closed__3(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_obj_once(&l_Lean_IR_LogEntry_fmt___closed__2, &l_Lean_IR_LogEntry_fmt___closed__2_once, _init_l_Lean_IR_LogEntry_fmt___closed__2);
v___x_68_ = lean_nat_to_int(v___x_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_fmt(lean_object* v_x_73_){
_start:
{
if (lean_obj_tag(v_x_73_) == 0)
{
lean_object* v_cls_74_; lean_object* v_decls_75_; lean_object* v___x_77_; uint8_t v_isShared_78_; uint8_t v_isSharedCheck_101_; 
v_cls_74_ = lean_ctor_get(v_x_73_, 0);
v_decls_75_ = lean_ctor_get(v_x_73_, 1);
v_isSharedCheck_101_ = !lean_is_exclusive(v_x_73_);
if (v_isSharedCheck_101_ == 0)
{
v___x_77_ = v_x_73_;
v_isShared_78_ = v_isSharedCheck_101_;
goto v_resetjp_76_;
}
else
{
lean_inc(v_decls_75_);
lean_inc(v_cls_74_);
lean_dec(v_x_73_);
v___x_77_ = lean_box(0);
v_isShared_78_ = v_isSharedCheck_101_;
goto v_resetjp_76_;
}
v_resetjp_76_:
{
uint8_t v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_85_; 
v___x_79_ = 1;
v___x_80_ = l_Lean_Name_toString(v_cls_74_, v___x_79_);
v___x_81_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
v___x_82_ = lean_obj_once(&l_Lean_IR_LogEntry_fmt___closed__3, &l_Lean_IR_LogEntry_fmt___closed__3_once, _init_l_Lean_IR_LogEntry_fmt___closed__3);
v___x_83_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__4));
if (v_isShared_78_ == 0)
{
lean_ctor_set_tag(v___x_77_, 5);
lean_ctor_set(v___x_77_, 1, v___x_81_);
lean_ctor_set(v___x_77_, 0, v___x_83_);
v___x_85_ = v___x_77_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v___x_83_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v___x_81_);
v___x_85_ = v_reuseFailAlloc_100_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_86_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__5));
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_85_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_82_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = 0;
v___x_90_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_90_, 0, v___x_88_);
lean_ctor_set_uint8(v___x_90_, sizeof(void*)*1, v___x_89_);
v___x_91_ = lean_box(0);
v___x_92_ = lean_unsigned_to_nat(0u);
v___x_93_ = lean_array_get_size(v_decls_75_);
v___x_94_ = lean_nat_dec_lt(v___x_92_, v___x_93_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
lean_dec_ref(v_decls_75_);
v___x_95_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_90_);
lean_ctor_set(v___x_95_, 1, v___x_91_);
return v___x_95_;
}
else
{
size_t v___x_96_; size_t v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_96_ = ((size_t)0ULL);
v___x_97_ = lean_usize_of_nat(v___x_93_);
v___x_98_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__1(v_decls_75_, v___x_96_, v___x_97_, v___x_91_);
lean_dec_ref(v_decls_75_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_90_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
return v___x_99_;
}
}
}
}
else
{
lean_object* v_msg_102_; 
v_msg_102_ = lean_ctor_get(v_x_73_, 0);
lean_inc(v_msg_102_);
lean_dec_ref_known(v_x_73_, 1);
return v_msg_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(lean_object* v_as_105_, size_t v_i_106_, size_t v_stop_107_, lean_object* v_b_108_){
_start:
{
uint8_t v___x_109_; 
v___x_109_ = lean_usize_dec_eq(v_i_106_, v_stop_107_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; size_t v___x_115_; size_t v___x_116_; 
v___x_110_ = lean_array_uget_borrowed(v_as_105_, v_i_106_);
v___x_111_ = lean_box(1);
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v_b_108_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
lean_inc(v___x_110_);
v___x_113_ = l_Lean_IR_LogEntry_fmt(v___x_110_);
v___x_114_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_112_);
lean_ctor_set(v___x_114_, 1, v___x_113_);
v___x_115_ = ((size_t)1ULL);
v___x_116_ = lean_usize_add(v_i_106_, v___x_115_);
v_i_106_ = v___x_116_;
v_b_108_ = v___x_114_;
goto _start;
}
else
{
return v_b_108_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0___boxed(lean_object* v_as_118_, lean_object* v_i_119_, lean_object* v_stop_120_, lean_object* v_b_121_){
_start:
{
size_t v_i_boxed_122_; size_t v_stop_boxed_123_; lean_object* v_res_124_; 
v_i_boxed_122_ = lean_unbox_usize(v_i_119_);
lean_dec(v_i_119_);
v_stop_boxed_123_ = lean_unbox_usize(v_stop_120_);
lean_dec(v_stop_120_);
v_res_124_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(v_as_118_, v_i_boxed_122_, v_stop_boxed_123_, v_b_121_);
lean_dec_ref(v_as_118_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_format(lean_object* v_log_125_){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_126_ = lean_box(0);
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_array_get_size(v_log_125_);
v___x_129_ = lean_nat_dec_lt(v___x_127_, v___x_128_);
if (v___x_129_ == 0)
{
return v___x_126_;
}
else
{
size_t v___x_130_; size_t v___x_131_; lean_object* v___x_132_; 
v___x_130_ = ((size_t)0ULL);
v___x_131_ = lean_usize_of_nat(v___x_128_);
v___x_132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(v_log_125_, v___x_130_, v___x_131_, v___x_126_);
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_format___boxed(lean_object* v_log_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lean_IR_Log_format(v_log_133_);
lean_dec_ref(v_log_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString(lean_object* v_log_135_){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_136_ = l_Lean_IR_Log_format(v_log_135_);
v___x_137_ = l_Std_Format_defWidth;
v___x_138_ = lean_unsigned_to_nat(0u);
v___x_139_ = l_Std_Format_pretty(v___x_136_, v___x_137_, v___x_138_, v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString___boxed(lean_object* v_log_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_IR_Log_toString(v_log_140_);
lean_dec_ref(v_log_140_);
return v_res_141_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_142_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0);
v___x_144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
return v___x_144_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_145_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1);
v___x_146_ = lean_unsigned_to_nat(0u);
v___x_147_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
lean_ctor_set(v___x_147_, 2, v___x_146_);
lean_ctor_set(v___x_147_, 3, v___x_146_);
lean_ctor_set(v___x_147_, 4, v___x_145_);
lean_ctor_set(v___x_147_, 5, v___x_145_);
lean_ctor_set(v___x_147_, 6, v___x_145_);
lean_ctor_set(v___x_147_, 7, v___x_145_);
lean_ctor_set(v___x_147_, 8, v___x_145_);
lean_ctor_set(v___x_147_, 9, v___x_145_);
lean_ctor_set(v___x_147_, 10, v___x_145_);
return v___x_147_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_148_ = lean_unsigned_to_nat(32u);
v___x_149_ = lean_mk_empty_array_with_capacity(v___x_148_);
v___x_150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
return v___x_150_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_151_ = ((size_t)5ULL);
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_unsigned_to_nat(32u);
v___x_154_ = lean_mk_empty_array_with_capacity(v___x_153_);
v___x_155_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__3);
v___x_156_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_156_, 0, v___x_155_);
lean_ctor_set(v___x_156_, 1, v___x_154_);
lean_ctor_set(v___x_156_, 2, v___x_152_);
lean_ctor_set(v___x_156_, 3, v___x_152_);
lean_ctor_set_usize(v___x_156_, 4, v___x_151_);
return v___x_156_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_157_ = lean_box(1);
v___x_158_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__4);
v___x_159_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__1);
v___x_160_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v___x_158_);
lean_ctor_set(v___x_160_, 2, v___x_157_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0(lean_object* v_msgData_161_, lean_object* v___y_162_, lean_object* v___y_163_){
_start:
{
lean_object* v___x_165_; lean_object* v_toCold_166_; lean_object* v_env_167_; lean_object* v_options_168_; uint8_t v___x_169_; lean_object* v_env_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_165_ = lean_st_ref_get(v___y_163_);
v_toCold_166_ = lean_ctor_get(v___y_162_, 0);
v_env_167_ = lean_ctor_get(v___x_165_, 0);
lean_inc_ref(v_env_167_);
lean_dec(v___x_165_);
v_options_168_ = lean_ctor_get(v_toCold_166_, 2);
v___x_169_ = 0;
v_env_170_ = l_Lean_Environment_setRecordingDeps(v_env_167_, v___x_169_);
v___x_171_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__2);
v___x_172_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_168_);
v___x_173_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_173_, 0, v_env_170_);
lean_ctor_set(v___x_173_, 1, v___x_171_);
lean_ctor_set(v___x_173_, 2, v___x_172_);
lean_ctor_set(v___x_173_, 3, v_options_168_);
v___x_174_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
lean_ctor_set(v___x_174_, 1, v_msgData_161_);
v___x_175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___boxed(lean_object* v_msgData_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0(v_msgData_176_, v___y_177_, v___y_178_);
lean_dec(v___y_178_);
lean_dec_ref(v___y_177_);
return v_res_180_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0(void){
_start:
{
lean_object* v___x_181_; double v___x_182_; 
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = lean_float_of_nat(v___x_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0(lean_object* v_cls_186_, lean_object* v_msg_187_, lean_object* v___y_188_, lean_object* v___y_189_){
_start:
{
lean_object* v_ref_191_; lean_object* v___x_192_; lean_object* v_a_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_238_; 
v_ref_191_ = lean_ctor_get(v___y_188_, 2);
v___x_192_ = l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0(v_msg_187_, v___y_188_, v___y_189_);
v_a_193_ = lean_ctor_get(v___x_192_, 0);
v_isSharedCheck_238_ = !lean_is_exclusive(v___x_192_);
if (v_isSharedCheck_238_ == 0)
{
v___x_195_ = v___x_192_;
v_isShared_196_ = v_isSharedCheck_238_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_a_193_);
lean_dec(v___x_192_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_238_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v___x_197_; lean_object* v_traceState_198_; lean_object* v_env_199_; lean_object* v_nextMacroScope_200_; lean_object* v_ngen_201_; lean_object* v_auxDeclNGen_202_; lean_object* v_cache_203_; lean_object* v_recordedDeps_204_; lean_object* v_messages_205_; lean_object* v_infoState_206_; lean_object* v_snapshotTasks_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_237_; 
v___x_197_ = lean_st_ref_take(v___y_189_);
v_traceState_198_ = lean_ctor_get(v___x_197_, 4);
v_env_199_ = lean_ctor_get(v___x_197_, 0);
v_nextMacroScope_200_ = lean_ctor_get(v___x_197_, 1);
v_ngen_201_ = lean_ctor_get(v___x_197_, 2);
v_auxDeclNGen_202_ = lean_ctor_get(v___x_197_, 3);
v_cache_203_ = lean_ctor_get(v___x_197_, 5);
v_recordedDeps_204_ = lean_ctor_get(v___x_197_, 6);
v_messages_205_ = lean_ctor_get(v___x_197_, 7);
v_infoState_206_ = lean_ctor_get(v___x_197_, 8);
v_snapshotTasks_207_ = lean_ctor_get(v___x_197_, 9);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_197_);
if (v_isSharedCheck_237_ == 0)
{
v___x_209_ = v___x_197_;
v_isShared_210_ = v_isSharedCheck_237_;
goto v_resetjp_208_;
}
else
{
lean_inc(v_snapshotTasks_207_);
lean_inc(v_infoState_206_);
lean_inc(v_messages_205_);
lean_inc(v_recordedDeps_204_);
lean_inc(v_cache_203_);
lean_inc(v_traceState_198_);
lean_inc(v_auxDeclNGen_202_);
lean_inc(v_ngen_201_);
lean_inc(v_nextMacroScope_200_);
lean_inc(v_env_199_);
lean_dec(v___x_197_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_237_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
uint64_t v_tid_211_; lean_object* v_traces_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_236_; 
v_tid_211_ = lean_ctor_get_uint64(v_traceState_198_, sizeof(void*)*1);
v_traces_212_ = lean_ctor_get(v_traceState_198_, 0);
v_isSharedCheck_236_ = !lean_is_exclusive(v_traceState_198_);
if (v_isSharedCheck_236_ == 0)
{
v___x_214_ = v_traceState_198_;
v_isShared_215_ = v_isSharedCheck_236_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_traces_212_);
lean_dec(v_traceState_198_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_236_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___x_216_; lean_object* v___x_217_; double v___x_218_; uint8_t v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_227_; 
v___x_216_ = lean_box(0);
v___x_217_ = lean_box(0);
v___x_218_ = lean_float_once(&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0, &l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0);
v___x_219_ = 0;
v___x_220_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1));
v___x_221_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_221_, 0, v_cls_186_);
lean_ctor_set(v___x_221_, 1, v___x_217_);
lean_ctor_set(v___x_221_, 2, v___x_220_);
lean_ctor_set_float(v___x_221_, sizeof(void*)*3, v___x_218_);
lean_ctor_set_float(v___x_221_, sizeof(void*)*3 + 8, v___x_218_);
lean_ctor_set_uint8(v___x_221_, sizeof(void*)*3 + 16, v___x_219_);
v___x_222_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2));
v___x_223_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_223_, 0, v___x_221_);
lean_ctor_set(v___x_223_, 1, v_a_193_);
lean_ctor_set(v___x_223_, 2, v___x_222_);
lean_inc(v_ref_191_);
v___x_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_224_, 0, v_ref_191_);
lean_ctor_set(v___x_224_, 1, v___x_223_);
v___x_225_ = l_Lean_PersistentArray_push___redArg(v_traces_212_, v___x_224_);
if (v_isShared_215_ == 0)
{
lean_ctor_set(v___x_214_, 0, v___x_225_);
v___x_227_ = v___x_214_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v___x_225_);
lean_ctor_set_uint64(v_reuseFailAlloc_235_, sizeof(void*)*1, v_tid_211_);
v___x_227_ = v_reuseFailAlloc_235_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_229_; 
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 4, v___x_227_);
v___x_229_ = v___x_209_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_234_; 
v_reuseFailAlloc_234_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_234_, 0, v_env_199_);
lean_ctor_set(v_reuseFailAlloc_234_, 1, v_nextMacroScope_200_);
lean_ctor_set(v_reuseFailAlloc_234_, 2, v_ngen_201_);
lean_ctor_set(v_reuseFailAlloc_234_, 3, v_auxDeclNGen_202_);
lean_ctor_set(v_reuseFailAlloc_234_, 4, v___x_227_);
lean_ctor_set(v_reuseFailAlloc_234_, 5, v_cache_203_);
lean_ctor_set(v_reuseFailAlloc_234_, 6, v_recordedDeps_204_);
lean_ctor_set(v_reuseFailAlloc_234_, 7, v_messages_205_);
lean_ctor_set(v_reuseFailAlloc_234_, 8, v_infoState_206_);
lean_ctor_set(v_reuseFailAlloc_234_, 9, v_snapshotTasks_207_);
v___x_229_ = v_reuseFailAlloc_234_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
lean_object* v___x_230_; lean_object* v___x_232_; 
v___x_230_ = lean_st_ref_put(v___y_189_, v___x_229_);
if (v_isShared_196_ == 0)
{
lean_ctor_set(v___x_195_, 0, v___x_216_);
v___x_232_ = v___x_195_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_216_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___boxed(lean_object* v_cls_239_, lean_object* v_msg_240_, lean_object* v___y_241_, lean_object* v___y_242_, lean_object* v___y_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Lean_addTrace___at___00Lean_IR_log_spec__0(v_cls_239_, v_msg_240_, v___y_241_, v___y_242_);
lean_dec(v___y_242_);
lean_dec_ref(v___y_241_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_log(lean_object* v_entry_250_, lean_object* v_a_251_, lean_object* v_a_252_){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_254_ = ((lean_object*)(l_Lean_IR_log___closed__2));
v___x_255_ = l_Lean_IR_LogEntry_fmt(v_entry_250_);
v___x_256_ = l_Lean_MessageData_ofFormat(v___x_255_);
v___x_257_ = l_Lean_addTrace___at___00Lean_IR_log_spec__0(v___x_254_, v___x_256_, v_a_251_, v_a_252_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_log___boxed(lean_object* v_entry_258_, lean_object* v_a_259_, lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_IR_log(v_entry_258_, v_a_259_, v_a_260_);
lean_dec(v_a_260_);
lean_dec_ref(v_a_259_);
return v_res_262_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(lean_object* v_opts_271_, lean_object* v_optName_272_){
_start:
{
lean_object* v_map_273_; lean_object* v___x_280_; 
v_map_273_ = lean_ctor_get(v_opts_271_, 0);
v___x_280_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_273_, v_optName_272_);
if (lean_obj_tag(v___x_280_) == 1)
{
lean_object* v_val_281_; 
v_val_281_ = lean_ctor_get(v___x_280_, 0);
lean_inc(v_val_281_);
lean_dec_ref_known(v___x_280_, 1);
if (lean_obj_tag(v_val_281_) == 1)
{
uint8_t v_v_282_; 
v_v_282_ = lean_ctor_get_uint8(v_val_281_, 0);
lean_dec_ref_known(v_val_281_, 0);
return v_v_282_;
}
else
{
lean_dec(v_val_281_);
goto v___jp_274_;
}
}
else
{
lean_dec(v___x_280_);
goto v___jp_274_;
}
v___jp_274_:
{
lean_object* v___x_275_; uint8_t v___x_276_; lean_object* v___x_277_; 
v___x_275_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_276_ = 0;
v___x_277_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_273_, v___x_275_);
if (lean_obj_tag(v___x_277_) == 0)
{
return v___x_276_;
}
else
{
lean_object* v_val_278_; 
v_val_278_ = lean_ctor_get(v___x_277_, 0);
lean_inc(v_val_278_);
lean_dec_ref_known(v___x_277_, 1);
if (lean_obj_tag(v_val_278_) == 1)
{
uint8_t v_v_279_; 
v_v_279_ = lean_ctor_get_uint8(v_val_278_, 0);
lean_dec_ref_known(v_val_278_, 0);
return v_v_279_;
}
else
{
lean_dec(v_val_278_);
return v___x_276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor___boxed(lean_object* v_opts_283_, lean_object* v_optName_284_){
_start:
{
uint8_t v_res_285_; lean_object* v_r_286_; 
v_res_285_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v_opts_283_, v_optName_284_);
lean_dec(v_optName_284_);
lean_dec_ref(v_opts_283_);
v_r_286_ = lean_box(v_res_285_);
return v_r_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(lean_object* v_optName_287_, lean_object* v_cls_288_, lean_object* v_decls_289_, lean_object* v_a_290_, lean_object* v_a_291_){
_start:
{
lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_293_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_290_);
v___x_294_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v___x_293_, v_optName_287_);
lean_dec_ref(v___x_293_);
if (v___x_294_ == 0)
{
lean_object* v___x_295_; lean_object* v___x_296_; 
lean_dec_ref(v_decls_289_);
lean_dec(v_cls_288_);
v___x_295_ = lean_box(0);
v___x_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
return v___x_296_;
}
else
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_297_, 0, v_cls_288_);
lean_ctor_set(v___x_297_, 1, v_decls_289_);
v___x_298_ = l_Lean_IR_log(v___x_297_, v_a_290_, v_a_291_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux___boxed(lean_object* v_optName_299_, lean_object* v_cls_300_, lean_object* v_decls_301_, lean_object* v_a_302_, lean_object* v_a_303_, lean_object* v_a_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(v_optName_299_, v_cls_300_, v_decls_301_, v_a_302_, v_a_303_);
lean_dec(v_a_303_);
lean_dec_ref(v_a_302_);
lean_dec(v_optName_299_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logDecls(lean_object* v_cls_306_, lean_object* v_decl_307_, lean_object* v_a_308_, lean_object* v_a_309_){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_311_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
lean_inc(v_cls_306_);
v___x_312_ = l_Lean_Name_append(v___x_311_, v_cls_306_);
v___x_313_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(v___x_312_, v_cls_306_, v_decl_307_, v_a_308_, v_a_309_);
lean_dec(v___x_312_);
return v___x_313_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logDecls___boxed(lean_object* v_cls_314_, lean_object* v_decl_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_Lean_IR_logDecls(v_cls_314_, v_decl_315_, v_a_316_, v_a_317_);
lean_dec(v_a_317_);
lean_dec_ref(v_a_316_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(lean_object* v_inst_320_, lean_object* v_optName_321_, lean_object* v_a_322_, lean_object* v_a_323_, lean_object* v_a_324_){
_start:
{
lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_326_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_323_);
v___x_327_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v___x_326_, v_optName_321_);
lean_dec_ref(v___x_326_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; lean_object* v___x_329_; 
lean_dec(v_a_322_);
lean_dec_ref(v_inst_320_);
v___x_328_ = lean_box(0);
v___x_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
return v___x_329_;
}
else
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_330_ = lean_apply_1(v_inst_320_, v_a_322_);
v___x_331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
v___x_332_ = l_Lean_IR_log(v___x_331_, v_a_323_, v_a_324_);
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg___boxed(lean_object* v_inst_333_, lean_object* v_optName_334_, lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, lean_object* v_a_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_333_, v_optName_334_, v_a_335_, v_a_336_, v_a_337_);
lean_dec(v_a_337_);
lean_dec_ref(v_a_336_);
lean_dec(v_optName_334_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(lean_object* v_00_u03b1_340_, lean_object* v_inst_341_, lean_object* v_optName_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_341_, v_optName_342_, v_a_343_, v_a_344_, v_a_345_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___boxed(lean_object* v_00_u03b1_348_, lean_object* v_inst_349_, lean_object* v_optName_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(v_00_u03b1_348_, v_inst_349_, v_optName_350_, v_a_351_, v_a_352_, v_a_353_);
lean_dec(v_a_353_);
lean_dec_ref(v_a_352_);
lean_dec(v_optName_350_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg(lean_object* v_inst_356_, lean_object* v_cls_357_, lean_object* v_a_358_, lean_object* v_a_359_, lean_object* v_a_360_){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_362_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_363_ = l_Lean_Name_append(v___x_362_, v_cls_357_);
v___x_364_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_356_, v___x_363_, v_a_358_, v_a_359_, v_a_360_);
lean_dec(v___x_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg___boxed(lean_object* v_inst_365_, lean_object* v_cls_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_IR_logMessageIf___redArg(v_inst_365_, v_cls_366_, v_a_367_, v_a_368_, v_a_369_);
lean_dec(v_a_369_);
lean_dec_ref(v_a_368_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf(lean_object* v_00_u03b1_372_, lean_object* v_inst_373_, lean_object* v_cls_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_380_ = l_Lean_Name_append(v___x_379_, v_cls_374_);
v___x_381_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_373_, v___x_380_, v_a_375_, v_a_376_, v_a_377_);
lean_dec(v___x_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___boxed(lean_object* v_00_u03b1_382_, lean_object* v_inst_383_, lean_object* v_cls_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lean_IR_logMessageIf(v_00_u03b1_382_, v_inst_383_, v_cls_384_, v_a_385_, v_a_386_, v_a_387_);
lean_dec(v_a_387_);
lean_dec_ref(v_a_386_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg(lean_object* v_inst_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_396_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_390_, v___x_395_, v_a_391_, v_a_392_, v_a_393_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg___boxed(lean_object* v_inst_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_, lean_object* v_a_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l_Lean_IR_logMessage___redArg(v_inst_397_, v_a_398_, v_a_399_, v_a_400_);
lean_dec(v_a_400_);
lean_dec_ref(v_a_399_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage(lean_object* v_00_u03b1_403_, lean_object* v_inst_404_, lean_object* v_a_405_, lean_object* v_a_406_, lean_object* v_a_407_){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_410_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_404_, v___x_409_, v_a_405_, v_a_406_, v_a_407_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___boxed(lean_object* v_00_u03b1_411_, lean_object* v_inst_412_, lean_object* v_a_413_, lean_object* v_a_414_, lean_object* v_a_415_, lean_object* v_a_416_){
_start:
{
lean_object* v_res_417_; 
v_res_417_ = l_Lean_IR_logMessage(v_00_u03b1_411_, v_inst_412_, v_a_413_, v_a_414_, v_a_415_);
lean_dec(v_a_415_);
lean_dec_ref(v_a_414_);
return v_res_417_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(lean_object* v_a_418_, lean_object* v_b_419_){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_420_ = l_Lean_IR_Decl_name(v_a_418_);
v___x_421_ = l_Lean_IR_Decl_name(v_b_419_);
v___x_422_ = l_Lean_Name_quickLt(v___x_420_, v___x_421_);
lean_dec(v___x_421_);
lean_dec(v___x_420_);
return v___x_422_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed(lean_object* v_a_423_, lean_object* v_b_424_){
_start:
{
uint8_t v_res_425_; lean_object* v_r_426_; 
v_res_425_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(v_a_423_, v_b_424_);
lean_dec_ref(v_b_424_);
lean_dec_ref(v_a_423_);
v_r_426_ = lean_box(v_res_425_);
return v_r_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls(lean_object* v_decls_428_){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; uint8_t v___x_431_; 
v___x_429_ = lean_array_get_size(v_decls_428_);
v___x_430_ = lean_unsigned_to_nat(0u);
v___x_431_ = lean_nat_dec_eq(v___x_429_, v___x_430_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___y_436_; uint8_t v___x_440_; 
v___x_432_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_433_ = lean_unsigned_to_nat(1u);
v___x_434_ = lean_nat_sub(v___x_429_, v___x_433_);
v___x_440_ = lean_nat_dec_le(v___x_430_, v___x_434_);
if (v___x_440_ == 0)
{
lean_inc(v___x_434_);
v___y_436_ = v___x_434_;
goto v___jp_435_;
}
else
{
v___y_436_ = v___x_430_;
goto v___jp_435_;
}
v___jp_435_:
{
uint8_t v___x_437_; 
v___x_437_ = lean_nat_dec_le(v___y_436_, v___x_434_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_dec(v___x_434_);
lean_inc(v___y_436_);
v___x_438_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_432_, v___x_429_, v_decls_428_, v___y_436_, v___y_436_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_436_);
return v___x_438_;
}
else
{
lean_object* v___x_439_; 
v___x_439_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_432_, v___x_429_, v_decls_428_, v___y_436_, v___x_434_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_434_);
return v___x_439_;
}
}
}
else
{
return v_decls_428_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(lean_object* v_decls_444_, lean_object* v_declName_445_){
_start:
{
lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_446_ = lean_unsigned_to_nat(0u);
v___x_447_ = lean_array_get_size(v_decls_444_);
v___x_448_ = lean_nat_dec_lt(v___x_446_, v___x_447_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; 
lean_dec(v_declName_445_);
v___x_449_ = lean_box(0);
return v___x_449_;
}
else
{
lean_object* v___x_450_; lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_450_ = lean_unsigned_to_nat(1u);
v___x_451_ = lean_nat_sub(v___x_447_, v___x_450_);
v___x_452_ = lean_nat_dec_le(v___x_446_, v___x_451_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; 
lean_dec(v___x_451_);
lean_dec(v_declName_445_);
v___x_453_ = lean_box(0);
return v___x_453_;
}
else
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v_tmpDecl_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_454_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_455_ = lean_box(0);
v___x_456_ = lean_box(0);
v_tmpDecl_457_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_457_, 0, v_declName_445_);
lean_ctor_set(v_tmpDecl_457_, 1, v___x_454_);
lean_ctor_set(v_tmpDecl_457_, 2, v___x_455_);
lean_ctor_set(v_tmpDecl_457_, 3, v___x_456_);
v___x_458_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_459_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1));
v___x_460_ = l_Array_binSearchAux___redArg(v___x_458_, v___x_459_, v_decls_444_, v_tmpDecl_457_, v___x_446_, v___x_451_);
return v___x_460_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___boxed(lean_object* v_decls_461_, lean_object* v_declName_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(v_decls_461_, v_declName_462_);
lean_dec_ref(v_decls_461_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(size_t v_hi_464_, lean_object* v_pivot_465_, lean_object* v_as_466_, lean_object* v_i_467_, size_t v_k_468_){
_start:
{
lean_object* v_hi_469_; lean_object* v_k_470_; uint8_t v___x_471_; 
v_hi_469_ = lean_usize_to_nat(v_hi_464_);
v_k_470_ = lean_usize_to_nat(v_k_468_);
v___x_471_ = lean_usize_dec_lt(v_k_468_, v_hi_464_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; lean_object* v___x_473_; 
lean_dec(v_k_470_);
v___x_472_ = lean_array_fswap(v_as_466_, v_i_467_, v_hi_469_);
lean_dec(v_hi_469_);
v___x_473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_473_, 0, v_i_467_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
return v___x_473_;
}
else
{
lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
lean_dec(v_hi_469_);
v___x_474_ = lean_array_uget_borrowed(v_as_466_, v_k_468_);
v___x_475_ = l_Lean_IR_Decl_name(v___x_474_);
v___x_476_ = l_Lean_IR_Decl_name(v_pivot_465_);
v___x_477_ = l_Lean_Name_quickLt(v___x_475_, v___x_476_);
lean_dec(v___x_476_);
lean_dec(v___x_475_);
if (v___x_477_ == 0)
{
size_t v___x_478_; size_t v___x_479_; 
lean_dec(v_k_470_);
v___x_478_ = ((size_t)1ULL);
v___x_479_ = lean_usize_add(v_k_468_, v___x_478_);
v_k_468_ = v___x_479_;
goto _start;
}
else
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; size_t v___x_484_; size_t v___x_485_; 
v___x_481_ = lean_array_fswap(v_as_466_, v_i_467_, v_k_470_);
lean_dec(v_k_470_);
v___x_482_ = lean_unsigned_to_nat(1u);
v___x_483_ = lean_nat_add(v_i_467_, v___x_482_);
lean_dec(v_i_467_);
v___x_484_ = ((size_t)1ULL);
v___x_485_ = lean_usize_add(v_k_468_, v___x_484_);
v_as_466_ = v___x_481_;
v_i_467_ = v___x_483_;
v_k_468_ = v___x_485_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_hi_487_, lean_object* v_pivot_488_, lean_object* v_as_489_, lean_object* v_i_490_, lean_object* v_k_491_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = lean_is_scalar(v_hi_487_);
if (v___x_508_ == 0)
{
goto v___jp_492_;
}
else
{
uint8_t v___x_509_; 
v___x_509_ = lean_is_scalar(v_k_491_);
if (v___x_509_ == 0)
{
goto v___jp_492_;
}
else
{
size_t v___x_510_; size_t v___x_511_; lean_object* v___x_512_; 
v___x_510_ = lean_usize_of_nat(v_hi_487_);
v___x_511_ = lean_usize_of_nat(v_k_491_);
lean_dec(v_k_491_);
v___x_512_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(v___x_510_, v_pivot_488_, v_as_489_, v_i_490_, v___x_511_);
return v___x_512_;
}
}
v___jp_492_:
{
uint8_t v___x_493_; 
v___x_493_ = lean_nat_dec_lt(v_k_491_, v_hi_487_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; lean_object* v___x_495_; 
lean_dec(v_k_491_);
v___x_494_ = lean_array_fswap(v_as_489_, v_i_490_, v_hi_487_);
v___x_495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_495_, 0, v_i_490_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
return v___x_495_;
}
else
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_496_ = lean_array_fget_borrowed(v_as_489_, v_k_491_);
v___x_497_ = l_Lean_IR_Decl_name(v___x_496_);
v___x_498_ = l_Lean_IR_Decl_name(v_pivot_488_);
v___x_499_ = l_Lean_Name_quickLt(v___x_497_, v___x_498_);
lean_dec(v___x_498_);
lean_dec(v___x_497_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_500_ = lean_unsigned_to_nat(1u);
v___x_501_ = lean_nat_add(v_k_491_, v___x_500_);
lean_dec(v_k_491_);
v_k_491_ = v___x_501_;
goto _start;
}
else
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_503_ = lean_array_fswap(v_as_489_, v_i_490_, v_k_491_);
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_add(v_i_490_, v___x_504_);
lean_dec(v_i_490_);
v___x_506_ = lean_nat_add(v_k_491_, v___x_504_);
lean_dec(v_k_491_);
v_as_489_ = v___x_503_;
v_i_490_ = v___x_505_;
v_k_491_ = v___x_506_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize___boxed(lean_object* v_hi_513_, lean_object* v_pivot_514_, lean_object* v_as_515_, lean_object* v_i_516_, lean_object* v_k_517_){
_start:
{
size_t v_hi_boxed_518_; size_t v_k_boxed_519_; lean_object* v_res_520_; 
v_hi_boxed_518_ = lean_unbox_usize(v_hi_513_);
lean_dec(v_hi_513_);
v_k_boxed_519_ = lean_unbox_usize(v_k_517_);
lean_dec(v_k_517_);
v_res_520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(v_hi_boxed_518_, v_pivot_514_, v_as_515_, v_i_516_, v_k_boxed_519_);
lean_dec_ref(v_pivot_514_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_hi_521_, lean_object* v_pivot_522_, lean_object* v_as_523_, lean_object* v_i_524_, lean_object* v_k_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_521_, v_pivot_522_, v_as_523_, v_i_524_, v_k_525_);
lean_dec_ref(v_pivot_522_);
lean_dec(v_hi_521_);
return v_res_526_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(lean_object* v___y_527_, lean_object* v___y_528_){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; uint8_t v___x_531_; 
v___x_529_ = l_Lean_IR_Decl_name(v___y_527_);
v___x_530_ = l_Lean_IR_Decl_name(v___y_528_);
v___x_531_ = l_Lean_Name_quickLt(v___x_529_, v___x_530_);
lean_dec(v___x_530_);
lean_dec(v___x_529_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0___boxed(lean_object* v___y_532_, lean_object* v___y_533_){
_start:
{
uint8_t v_res_534_; lean_object* v_r_535_; 
v_res_534_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v___y_532_, v___y_533_);
lean_dec_ref(v___y_533_);
lean_dec_ref(v___y_532_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_536_, lean_object* v_as_537_, lean_object* v_lo_538_, lean_object* v_hi_539_){
_start:
{
uint8_t v___x_540_; 
v___x_540_ = lean_nat_dec_lt(v_lo_538_, v_hi_539_);
if (v___x_540_ == 0)
{
lean_dec(v_lo_538_);
return v_as_537_;
}
else
{
lean_object* v___y_542_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v_mid_554_; lean_object* v___y_556_; lean_object* v___y_562_; lean_object* v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_552_ = lean_nat_add(v_lo_538_, v_hi_539_);
v___x_553_ = lean_unsigned_to_nat(1u);
v_mid_554_ = lean_nat_shiftr(v___x_552_, v___x_553_);
lean_dec(v___x_552_);
v___x_567_ = lean_array_fget_borrowed(v_as_537_, v_mid_554_);
v___x_568_ = lean_array_fget_borrowed(v_as_537_, v_lo_538_);
v___x_569_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_567_, v___x_568_);
if (v___x_569_ == 0)
{
v___y_562_ = v_as_537_;
goto v___jp_561_;
}
else
{
lean_object* v___x_570_; 
v___x_570_ = lean_array_fswap(v_as_537_, v_lo_538_, v_mid_554_);
v___y_562_ = v___x_570_;
goto v___jp_561_;
}
v___jp_541_:
{
lean_object* v_pivot_543_; lean_object* v___x_544_; lean_object* v_fst_545_; lean_object* v_snd_546_; uint8_t v___x_547_; 
v_pivot_543_ = lean_array_fget(v___y_542_, v_hi_539_);
lean_inc_n(v_lo_538_, 2);
v___x_544_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_539_, v_pivot_543_, v___y_542_, v_lo_538_, v_lo_538_);
lean_dec(v_pivot_543_);
v_fst_545_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_fst_545_);
v_snd_546_ = lean_ctor_get(v___x_544_, 1);
lean_inc(v_snd_546_);
lean_dec_ref(v___x_544_);
v___x_547_ = lean_nat_dec_le(v_hi_539_, v_fst_545_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_548_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(v_n_536_, v_snd_546_, v_lo_538_, v_fst_545_);
v___x_549_ = lean_unsigned_to_nat(1u);
v___x_550_ = lean_nat_add(v_fst_545_, v___x_549_);
lean_dec(v_fst_545_);
v_as_537_ = v___x_548_;
v_lo_538_ = v___x_550_;
goto _start;
}
else
{
lean_dec(v_fst_545_);
lean_dec(v_lo_538_);
return v_snd_546_;
}
}
v___jp_555_:
{
lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_557_ = lean_array_fget_borrowed(v___y_556_, v_mid_554_);
v___x_558_ = lean_array_fget_borrowed(v___y_556_, v_hi_539_);
v___x_559_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_557_, v___x_558_);
if (v___x_559_ == 0)
{
lean_dec(v_mid_554_);
v___y_542_ = v___y_556_;
goto v___jp_541_;
}
else
{
lean_object* v___x_560_; 
v___x_560_ = lean_array_fswap(v___y_556_, v_mid_554_, v_hi_539_);
lean_dec(v_mid_554_);
v___y_542_ = v___x_560_;
goto v___jp_541_;
}
}
v___jp_561_:
{
lean_object* v___x_563_; lean_object* v___x_564_; uint8_t v___x_565_; 
v___x_563_ = lean_array_fget_borrowed(v___y_562_, v_hi_539_);
v___x_564_ = lean_array_fget_borrowed(v___y_562_, v_lo_538_);
v___x_565_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_563_, v___x_564_);
if (v___x_565_ == 0)
{
v___y_556_ = v___y_562_;
goto v___jp_555_;
}
else
{
lean_object* v___x_566_; 
v___x_566_ = lean_array_fswap(v___y_562_, v_lo_538_, v_hi_539_);
v___y_556_ = v___x_566_;
goto v___jp_555_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_571_, lean_object* v_as_572_, lean_object* v_lo_573_, lean_object* v_hi_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(v_n_571_, v_as_572_, v_lo_573_, v_hi_574_);
lean_dec(v_hi_574_);
lean_dec(v_n_571_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_env_582_, lean_object* v_as_583_, size_t v_i_584_, size_t v_stop_585_, lean_object* v_b_586_){
_start:
{
uint8_t v___x_587_; 
v___x_587_ = lean_usize_dec_eq(v_i_584_, v_stop_585_);
if (v___x_587_ == 0)
{
lean_object* v___y_589_; lean_object* v___x_593_; lean_object* v___x_594_; uint8_t v___x_595_; 
v___x_593_ = lean_array_uget_borrowed(v_as_583_, v_i_584_);
v___x_594_ = l_Lean_IR_Decl_name(v___x_593_);
lean_inc_ref(v_env_582_);
v___x_595_ = l_Lean_isDeclMeta(v_env_582_, v___x_594_);
if (v___x_595_ == 0)
{
uint8_t v___x_596_; 
lean_inc_ref(v_env_582_);
v___x_596_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_582_, v___x_594_);
if (v___x_596_ == 0)
{
lean_dec(v___x_594_);
v___y_589_ = v_b_586_;
goto v___jp_588_;
}
else
{
lean_object* v___y_598_; lean_object* v___y_599_; lean_object* v___y_600_; uint8_t v___x_618_; 
v___x_618_ = l_Lean_Compiler_LCNF_isBoxedName(v___x_594_);
if (v___x_618_ == 0)
{
lean_dec(v___x_594_);
goto v___jp_604_;
}
else
{
lean_object* v___x_619_; uint8_t v___x_620_; 
v___x_619_ = l_Lean_Name_getPrefix(v___x_594_);
lean_dec(v___x_594_);
lean_inc_ref(v_env_582_);
v___x_620_ = l_Lean_isExtern(v_env_582_, v___x_619_);
if (v___x_620_ == 0)
{
goto v___jp_604_;
}
else
{
lean_object* v___x_621_; 
lean_inc(v___x_593_);
v___x_621_ = lean_array_push(v_b_586_, v___x_593_);
v___y_589_ = v___x_621_;
goto v___jp_588_;
}
}
v___jp_597_:
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_601_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__0));
v___x_602_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_602_, 0, v___y_600_);
lean_ctor_set(v___x_602_, 1, v___y_598_);
lean_ctor_set(v___x_602_, 2, v___y_599_);
lean_ctor_set(v___x_602_, 3, v___x_601_);
v___x_603_ = lean_array_push(v_b_586_, v___x_602_);
v___y_589_ = v___x_603_;
goto v___jp_588_;
}
v___jp_604_:
{
if (lean_obj_tag(v___x_593_) == 0)
{
lean_object* v_f_605_; lean_object* v_xs_606_; lean_object* v_type_607_; lean_object* v___x_608_; 
v_f_605_ = lean_ctor_get(v___x_593_, 0);
v_xs_606_ = lean_ctor_get(v___x_593_, 1);
v_type_607_ = lean_ctor_get(v___x_593_, 2);
lean_inc(v_f_605_);
lean_inc_ref(v_env_582_);
v___x_608_ = lean_get_export_name_for(v_env_582_, v_f_605_);
if (lean_obj_tag(v___x_608_) == 1)
{
lean_object* v_val_609_; 
v_val_609_ = lean_ctor_get(v___x_608_, 0);
lean_inc(v_val_609_);
lean_dec_ref_known(v___x_608_, 1);
if (lean_obj_tag(v_val_609_) == 1)
{
lean_object* v_str_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
v_str_610_ = lean_ctor_get(v_val_609_, 1);
lean_inc_ref(v_str_610_);
lean_dec_ref_known(v_val_609_, 2);
v___x_611_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___closed__2));
v___x_612_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
lean_ctor_set(v___x_612_, 1, v_str_610_);
v___x_613_ = lean_box(0);
v___x_614_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_612_);
lean_ctor_set(v___x_614_, 1, v___x_613_);
lean_inc(v_type_607_);
lean_inc_ref(v_xs_606_);
lean_inc(v_f_605_);
v___x_615_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_615_, 0, v_f_605_);
lean_ctor_set(v___x_615_, 1, v_xs_606_);
lean_ctor_set(v___x_615_, 2, v_type_607_);
lean_ctor_set(v___x_615_, 3, v___x_614_);
v___x_616_ = lean_array_push(v_b_586_, v___x_615_);
v___y_589_ = v___x_616_;
goto v___jp_588_;
}
else
{
lean_dec(v_val_609_);
lean_inc(v_f_605_);
lean_inc(v_type_607_);
lean_inc_ref(v_xs_606_);
v___y_598_ = v_xs_606_;
v___y_599_ = v_type_607_;
v___y_600_ = v_f_605_;
goto v___jp_597_;
}
}
else
{
lean_dec(v___x_608_);
lean_inc(v_f_605_);
lean_inc(v_type_607_);
lean_inc_ref(v_xs_606_);
v___y_598_ = v_xs_606_;
v___y_599_ = v_type_607_;
v___y_600_ = v_f_605_;
goto v___jp_597_;
}
}
else
{
lean_object* v___x_617_; 
lean_inc(v___x_593_);
v___x_617_ = lean_array_push(v_b_586_, v___x_593_);
v___y_589_ = v___x_617_;
goto v___jp_588_;
}
}
}
}
else
{
lean_object* v___x_622_; 
lean_dec(v___x_594_);
lean_inc(v___x_593_);
v___x_622_ = lean_array_push(v_b_586_, v___x_593_);
v___y_589_ = v___x_622_;
goto v___jp_588_;
}
v___jp_588_:
{
size_t v___x_590_; size_t v___x_591_; 
v___x_590_ = ((size_t)1ULL);
v___x_591_ = lean_usize_add(v_i_584_, v___x_590_);
v_i_584_ = v___x_591_;
v_b_586_ = v___y_589_;
goto _start;
}
}
else
{
lean_dec_ref(v_env_582_);
return v_b_586_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_env_623_, lean_object* v_as_624_, lean_object* v_i_625_, lean_object* v_stop_626_, lean_object* v_b_627_){
_start:
{
size_t v_i_boxed_628_; size_t v_stop_boxed_629_; lean_object* v_res_630_; 
v_i_boxed_628_ = lean_unbox_usize(v_i_625_);
lean_dec(v_i_625_);
v_stop_boxed_629_ = lean_unbox_usize(v_stop_626_);
lean_dec(v_stop_626_);
v_res_630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0(v_env_623_, v_as_624_, v_i_boxed_628_, v_stop_boxed_629_, v_b_627_);
lean_dec_ref(v_as_624_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0(lean_object* v_env_633_, lean_object* v_as_634_, lean_object* v_start_635_, lean_object* v_stop_636_){
_start:
{
lean_object* v___x_637_; uint8_t v___x_638_; 
v___x_637_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0));
v___x_638_ = lean_nat_dec_lt(v_start_635_, v_stop_636_);
if (v___x_638_ == 0)
{
lean_dec_ref(v_env_633_);
return v___x_637_;
}
else
{
lean_object* v___x_639_; uint8_t v___x_640_; 
v___x_639_ = lean_array_get_size(v_as_634_);
v___x_640_ = lean_nat_dec_le(v_stop_636_, v___x_639_);
if (v___x_640_ == 0)
{
uint8_t v___x_641_; 
v___x_641_ = lean_nat_dec_lt(v_start_635_, v___x_639_);
if (v___x_641_ == 0)
{
lean_dec_ref(v_env_633_);
return v___x_637_;
}
else
{
size_t v___x_642_; size_t v___x_643_; lean_object* v___x_644_; 
v___x_642_ = lean_usize_of_nat(v_start_635_);
v___x_643_ = lean_usize_of_nat(v___x_639_);
v___x_644_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0(v_env_633_, v_as_634_, v___x_642_, v___x_643_, v___x_637_);
return v___x_644_;
}
}
else
{
size_t v___x_645_; size_t v___x_646_; lean_object* v___x_647_; 
v___x_645_ = lean_usize_of_nat(v_start_635_);
v___x_646_ = lean_usize_of_nat(v_stop_636_);
v___x_647_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0_spec__0(v_env_633_, v_as_634_, v___x_645_, v___x_646_, v___x_637_);
return v___x_647_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___boxed(lean_object* v_env_648_, lean_object* v_as_649_, lean_object* v_start_650_, lean_object* v_stop_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0(v_env_648_, v_as_649_, v_start_650_, v_stop_651_);
lean_dec(v_stop_651_);
lean_dec(v_start_650_);
lean_dec_ref(v_as_649_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__1(lean_object* v_x_653_, lean_object* v_x_654_){
_start:
{
if (lean_obj_tag(v_x_654_) == 0)
{
return v_x_653_;
}
else
{
lean_object* v_head_655_; lean_object* v_tail_656_; lean_object* v___x_657_; 
v_head_655_ = lean_ctor_get(v_x_654_, 0);
lean_inc(v_head_655_);
v_tail_656_ = lean_ctor_get(v_x_654_, 1);
lean_inc(v_tail_656_);
lean_dec_ref_known(v_x_654_, 2);
v___x_657_ = lean_array_push(v_x_653_, v_head_655_);
v_x_653_ = v___x_657_;
v_x_654_ = v_tail_656_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object* v_env_659_, lean_object* v_s_660_, lean_object* v_entries_661_){
_start:
{
lean_object* v___y_663_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v_decls_673_; lean_object* v___x_674_; uint8_t v___x_675_; 
v___x_671_ = lean_unsigned_to_nat(0u);
v___x_672_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0));
v_decls_673_ = l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__1(v___x_672_, v_entries_661_);
v___x_674_ = lean_array_get_size(v_decls_673_);
v___x_675_ = lean_nat_dec_eq(v___x_674_, v___x_671_);
if (v___x_675_ == 0)
{
lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___y_683_; uint8_t v___x_685_; 
v___x_680_ = lean_unsigned_to_nat(1u);
v___x_681_ = lean_nat_sub(v___x_674_, v___x_680_);
v___x_685_ = lean_nat_dec_le(v___x_671_, v___x_681_);
if (v___x_685_ == 0)
{
lean_inc(v___x_681_);
v___y_683_ = v___x_681_;
goto v___jp_682_;
}
else
{
v___y_683_ = v___x_671_;
goto v___jp_682_;
}
v___jp_676_:
{
lean_object* v___x_679_; 
v___x_679_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(v___x_674_, v_decls_673_, v___y_677_, v___y_678_);
lean_dec(v___y_678_);
v___y_663_ = v___x_679_;
goto v___jp_662_;
}
v___jp_682_:
{
uint8_t v___x_684_; 
v___x_684_ = lean_nat_dec_le(v___y_683_, v___x_681_);
if (v___x_684_ == 0)
{
lean_dec(v___x_681_);
lean_inc(v___y_683_);
v___y_677_ = v___y_683_;
v___y_678_ = v___y_683_;
goto v___jp_676_;
}
else
{
v___y_677_ = v___y_683_;
v___y_678_ = v___x_681_;
goto v___jp_676_;
}
}
}
else
{
v___y_663_ = v_decls_673_;
goto v___jp_662_;
}
v___jp_662_:
{
lean_object* v___x_664_; uint8_t v_isModule_665_; 
v___x_664_ = l_Lean_Environment_header(v_env_659_);
v_isModule_665_ = lean_ctor_get_uint8(v___x_664_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_664_);
if (v_isModule_665_ == 0)
{
lean_object* v___x_666_; 
lean_dec_ref(v_env_659_);
lean_inc_ref_n(v___y_663_, 2);
v___x_666_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_666_, 0, v___y_663_);
lean_ctor_set(v___x_666_, 1, v___y_663_);
lean_ctor_set(v___x_666_, 2, v___y_663_);
return v___x_666_;
}
else
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_667_ = lean_unsigned_to_nat(0u);
v___x_668_ = lean_array_get_size(v___y_663_);
v___x_669_ = l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0(v_env_659_, v___y_663_, v___x_667_, v___x_668_);
lean_dec_ref(v___y_663_);
lean_inc_ref_n(v___x_669_, 2);
v___x_670_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
lean_ctor_set(v___x_670_, 1, v___x_669_);
lean_ctor_set(v___x_670_, 2, v___x_669_);
return v___x_670_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object* v_env_686_, lean_object* v_s_687_, lean_object* v_entries_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(v_env_686_, v_s_687_, v_entries_688_);
lean_dec_ref(v_s_687_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object* v_es_690_){
_start:
{
lean_object* v___x_691_; 
v___x_691_ = lean_array_mk(v_es_690_);
return v___x_691_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize(lean_object* v_keys_692_, size_t v_i_693_, lean_object* v_k_694_){
_start:
{
size_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = lean_array_size(v_keys_692_);
v___x_696_ = lean_usize_dec_lt(v_i_693_, v___x_695_);
if (v___x_696_ == 0)
{
return v___x_696_;
}
else
{
lean_object* v_k_x27_697_; uint8_t v___x_698_; 
v_k_x27_697_ = lean_array_uget_borrowed(v_keys_692_, v_i_693_);
v___x_698_ = lean_name_eq(v_k_694_, v_k_x27_697_);
if (v___x_698_ == 0)
{
size_t v___x_699_; size_t v___x_700_; 
v___x_699_ = ((size_t)1ULL);
v___x_700_ = lean_usize_add(v_i_693_, v___x_699_);
v_i_693_ = v___x_700_;
goto _start;
}
else
{
return v___x_696_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg(lean_object* v_keys_702_, lean_object* v_i_703_, lean_object* v_k_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = lean_is_scalar(v_i_703_);
if (v___x_705_ == 0)
{
lean_object* v___x_706_; uint8_t v___x_707_; 
v___x_706_ = lean_array_get_size(v_keys_702_);
v___x_707_ = lean_nat_dec_lt(v_i_703_, v___x_706_);
if (v___x_707_ == 0)
{
lean_dec(v_i_703_);
return v___x_707_;
}
else
{
lean_object* v_k_x27_708_; uint8_t v___x_709_; 
v_k_x27_708_ = lean_array_fget_borrowed(v_keys_702_, v_i_703_);
v___x_709_ = lean_name_eq(v_k_704_, v_k_x27_708_);
if (v___x_709_ == 0)
{
lean_object* v___x_710_; lean_object* v___x_711_; 
v___x_710_ = lean_unsigned_to_nat(1u);
v___x_711_ = lean_nat_add(v_i_703_, v___x_710_);
lean_dec(v_i_703_);
v_i_703_ = v___x_711_;
goto _start;
}
else
{
lean_dec(v_i_703_);
return v___x_707_;
}
}
}
else
{
size_t v___x_713_; uint8_t v___x_714_; 
v___x_713_ = lean_usize_of_nat(v_i_703_);
lean_dec(v_i_703_);
v___x_714_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize(v_keys_702_, v___x_713_, v_k_704_);
return v___x_714_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize___boxed(lean_object* v_keys_715_, lean_object* v_i_716_, lean_object* v_k_717_){
_start:
{
size_t v_i_boxed_718_; uint8_t v_res_719_; lean_object* v_r_720_; 
v_i_boxed_718_ = lean_unbox_usize(v_i_716_);
lean_dec(v_i_716_);
v_res_719_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___usize(v_keys_715_, v_i_boxed_718_, v_k_717_);
lean_dec(v_k_717_);
lean_dec_ref(v_keys_715_);
v_r_720_ = lean_box(v_res_719_);
return v_r_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg___boxed(lean_object* v_keys_721_, lean_object* v_i_722_, lean_object* v_k_723_){
_start:
{
uint8_t v_res_724_; lean_object* v_r_725_; 
v_res_724_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg(v_keys_721_, v_i_722_, v_k_723_);
lean_dec(v_k_723_);
lean_dec_ref(v_keys_721_);
v_r_725_ = lean_box(v_res_724_);
return v_r_725_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object* v_x_726_, size_t v_x_727_, lean_object* v_x_728_){
_start:
{
if (lean_obj_tag(v_x_726_) == 0)
{
lean_object* v_es_729_; lean_object* v___x_730_; size_t v___x_731_; size_t v___x_732_; lean_object* v_j_733_; lean_object* v___x_734_; 
v_es_729_ = lean_ctor_get(v_x_726_, 0);
v___x_730_ = lean_box(2);
v___x_731_ = ((size_t)31ULL);
v___x_732_ = lean_usize_land(v_x_727_, v___x_731_);
v_j_733_ = lean_usize_to_nat(v___x_732_);
v___x_734_ = lean_array_get_borrowed(v___x_730_, v_es_729_, v_j_733_);
lean_dec(v_j_733_);
switch(lean_obj_tag(v___x_734_))
{
case 0:
{
lean_object* v_key_735_; uint8_t v___x_736_; 
v_key_735_ = lean_ctor_get(v___x_734_, 0);
v___x_736_ = lean_name_eq(v_x_728_, v_key_735_);
return v___x_736_;
}
case 1:
{
lean_object* v_node_737_; size_t v___x_738_; size_t v___x_739_; 
v_node_737_ = lean_ctor_get(v___x_734_, 0);
v___x_738_ = ((size_t)5ULL);
v___x_739_ = lean_usize_shift_right(v_x_727_, v___x_738_);
v_x_726_ = v_node_737_;
v_x_727_ = v___x_739_;
goto _start;
}
default: 
{
uint8_t v___x_741_; 
v___x_741_ = 0;
return v___x_741_;
}
}
}
else
{
lean_object* v_ks_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v_ks_742_ = lean_ctor_get(v_x_726_, 0);
v___x_743_ = lean_unsigned_to_nat(0u);
v___x_744_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg(v_ks_742_, v___x_743_, v_x_728_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object* v_x_745_, lean_object* v_x_746_, lean_object* v_x_747_){
_start:
{
size_t v_x_2296__boxed_748_; uint8_t v_res_749_; lean_object* v_r_750_; 
v_x_2296__boxed_748_ = lean_unbox_usize(v_x_746_);
lean_dec(v_x_746_);
v_res_749_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_745_, v_x_2296__boxed_748_, v_x_747_);
lean_dec(v_x_747_);
lean_dec_ref(v_x_745_);
v_r_750_ = lean_box(v_res_749_);
return v_r_750_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(lean_object* v_x_751_, lean_object* v_x_752_){
_start:
{
uint64_t v___y_754_; 
if (lean_obj_tag(v_x_752_) == 0)
{
uint64_t v___x_757_; 
v___x_757_ = 1723ULL;
v___y_754_ = v___x_757_;
goto v___jp_753_;
}
else
{
uint64_t v_hash_758_; 
v_hash_758_ = lean_ctor_get_uint64(v_x_752_, sizeof(void*)*2);
v___y_754_ = v_hash_758_;
goto v___jp_753_;
}
v___jp_753_:
{
size_t v___x_755_; uint8_t v___x_756_; 
v___x_755_ = lean_uint64_to_usize(v___y_754_);
v___x_756_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_751_, v___x_755_, v_x_752_);
return v___x_756_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg___boxed(lean_object* v_x_759_, lean_object* v_x_760_){
_start:
{
uint8_t v_res_761_; lean_object* v_r_762_; 
v_res_761_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(v_x_759_, v_x_760_);
lean_dec(v_x_760_);
lean_dec_ref(v_x_759_);
v_r_762_ = lean_box(v_res_761_);
return v_r_762_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object* v_x1_763_, lean_object* v_x2_764_){
_start:
{
lean_object* v___x_765_; uint8_t v___x_766_; 
v___x_765_ = l_Lean_IR_Decl_name(v_x2_764_);
v___x_766_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(v_x1_763_, v___x_765_);
lean_dec(v___x_765_);
if (v___x_766_ == 0)
{
uint8_t v___x_767_; 
v___x_767_ = 1;
return v___x_767_;
}
else
{
uint8_t v___x_768_; 
v___x_768_ = 0;
return v___x_768_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object* v_x1_769_, lean_object* v_x2_770_){
_start:
{
uint8_t v_res_771_; lean_object* v_r_772_; 
v_res_771_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(v_x1_769_, v_x2_770_);
lean_dec_ref(v_x2_770_);
lean_dec_ref(v_x1_769_);
v_r_772_ = lean_box(v_res_771_);
return v_r_772_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_773_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0);
v___x_774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_774_, 0, v___x_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object* v_x_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object* v_x_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(v_x_777_);
lean_dec_ref(v_x_777_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize(lean_object* v_x_779_, size_t v_x_780_, lean_object* v_x_781_, lean_object* v_x_782_){
_start:
{
lean_object* v_ks_783_; lean_object* v_vs_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_808_; 
v_ks_783_ = lean_ctor_get(v_x_779_, 0);
v_vs_784_ = lean_ctor_get(v_x_779_, 1);
v_isSharedCheck_808_ = !lean_is_exclusive(v_x_779_);
if (v_isSharedCheck_808_ == 0)
{
v___x_786_ = v_x_779_;
v_isShared_787_ = v_isSharedCheck_808_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_vs_784_);
lean_inc(v_ks_783_);
lean_dec(v_x_779_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_808_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
size_t v___x_788_; uint8_t v___x_789_; 
v___x_788_ = lean_array_size(v_ks_783_);
v___x_789_ = lean_usize_dec_lt(v_x_780_, v___x_788_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_790_ = lean_array_push(v_ks_783_, v_x_781_);
v___x_791_ = lean_array_push(v_vs_784_, v_x_782_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 1, v___x_791_);
lean_ctor_set(v___x_786_, 0, v___x_790_);
v___x_793_ = v___x_786_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_790_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v___x_791_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
else
{
lean_object* v_k_x27_795_; uint8_t v___x_796_; 
v_k_x27_795_ = lean_array_uget_borrowed(v_ks_783_, v_x_780_);
v___x_796_ = lean_name_eq(v_x_781_, v_k_x27_795_);
if (v___x_796_ == 0)
{
lean_object* v___x_798_; 
if (v_isShared_787_ == 0)
{
v___x_798_ = v___x_786_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_ks_783_);
lean_ctor_set(v_reuseFailAlloc_802_, 1, v_vs_784_);
v___x_798_ = v_reuseFailAlloc_802_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
size_t v___x_799_; size_t v___x_800_; 
v___x_799_ = ((size_t)1ULL);
v___x_800_ = lean_usize_add(v_x_780_, v___x_799_);
v_x_779_ = v___x_798_;
v_x_780_ = v___x_800_;
goto _start;
}
}
else
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_806_; 
v___x_803_ = lean_array_uset(v_ks_783_, v_x_780_, v_x_781_);
v___x_804_ = lean_array_uset(v_vs_784_, v_x_780_, v_x_782_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 1, v___x_804_);
lean_ctor_set(v___x_786_, 0, v___x_803_);
v___x_806_ = v___x_786_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v___x_803_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v___x_804_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg(lean_object* v_x_809_, lean_object* v_x_810_, lean_object* v_x_811_, lean_object* v_x_812_){
_start:
{
uint8_t v___x_813_; 
v___x_813_ = lean_is_scalar(v_x_810_);
if (v___x_813_ == 0)
{
lean_object* v_ks_814_; lean_object* v_vs_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_839_; 
v_ks_814_ = lean_ctor_get(v_x_809_, 0);
v_vs_815_ = lean_ctor_get(v_x_809_, 1);
v_isSharedCheck_839_ = !lean_is_exclusive(v_x_809_);
if (v_isSharedCheck_839_ == 0)
{
v___x_817_ = v_x_809_;
v_isShared_818_ = v_isSharedCheck_839_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_vs_815_);
lean_inc(v_ks_814_);
lean_dec(v_x_809_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_839_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_819_ = lean_array_get_size(v_ks_814_);
v___x_820_ = lean_nat_dec_lt(v_x_810_, v___x_819_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_824_; 
lean_dec(v_x_810_);
v___x_821_ = lean_array_push(v_ks_814_, v_x_811_);
v___x_822_ = lean_array_push(v_vs_815_, v_x_812_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v___x_822_);
lean_ctor_set(v___x_817_, 0, v___x_821_);
v___x_824_ = v___x_817_;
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
else
{
lean_object* v_k_x27_826_; uint8_t v___x_827_; 
v_k_x27_826_ = lean_array_fget_borrowed(v_ks_814_, v_x_810_);
v___x_827_ = lean_name_eq(v_x_811_, v_k_x27_826_);
if (v___x_827_ == 0)
{
lean_object* v___x_829_; 
if (v_isShared_818_ == 0)
{
v___x_829_ = v___x_817_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_ks_814_);
lean_ctor_set(v_reuseFailAlloc_833_, 1, v_vs_815_);
v___x_829_ = v_reuseFailAlloc_833_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = lean_unsigned_to_nat(1u);
v___x_831_ = lean_nat_add(v_x_810_, v___x_830_);
lean_dec(v_x_810_);
v_x_809_ = v___x_829_;
v_x_810_ = v___x_831_;
goto _start;
}
}
else
{
lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_837_; 
v___x_834_ = lean_array_fset(v_ks_814_, v_x_810_, v_x_811_);
v___x_835_ = lean_array_fset(v_vs_815_, v_x_810_, v_x_812_);
lean_dec(v_x_810_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v___x_835_);
lean_ctor_set(v___x_817_, 0, v___x_834_);
v___x_837_ = v___x_817_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_834_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v___x_835_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
}
}
else
{
size_t v___x_840_; lean_object* v___x_841_; 
v___x_840_ = lean_usize_of_nat(v_x_810_);
lean_dec(v_x_810_);
v___x_841_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize(v_x_809_, v___x_840_, v_x_811_, v_x_812_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize___boxed(lean_object* v_x_842_, lean_object* v_x_843_, lean_object* v_x_844_, lean_object* v_x_845_){
_start:
{
size_t v_x_2424__boxed_846_; lean_object* v_res_847_; 
v_x_2424__boxed_846_ = lean_unbox_usize(v_x_843_);
lean_dec(v_x_843_);
v_res_847_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg___usize(v_x_842_, v_x_2424__boxed_846_, v_x_844_, v_x_845_);
return v_res_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9___redArg(lean_object* v_n_848_, lean_object* v_k_849_, lean_object* v_v_850_){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_851_ = lean_unsigned_to_nat(0u);
v___x_852_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg(v_n_848_, v___x_851_, v_k_849_, v_v_850_);
return v___x_852_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0(void){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg(size_t v_depth_854_, lean_object* v_keys_855_, lean_object* v_vals_856_, lean_object* v_i_857_, lean_object* v_entries_858_){
_start:
{
uint8_t v___x_859_; 
v___x_859_ = lean_is_scalar(v_i_857_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_860_ = lean_array_get_size(v_keys_855_);
v___x_861_ = lean_nat_dec_lt(v_i_857_, v___x_860_);
if (v___x_861_ == 0)
{
lean_dec(v_i_857_);
return v_entries_858_;
}
else
{
lean_object* v_k_862_; lean_object* v_v_863_; uint64_t v___y_865_; 
v_k_862_ = lean_array_fget_borrowed(v_keys_855_, v_i_857_);
v_v_863_ = lean_array_fget_borrowed(v_vals_856_, v_i_857_);
if (lean_obj_tag(v_k_862_) == 0)
{
uint64_t v___x_876_; 
v___x_876_ = 1723ULL;
v___y_865_ = v___x_876_;
goto v___jp_864_;
}
else
{
uint64_t v_hash_877_; 
v_hash_877_ = lean_ctor_get_uint64(v_k_862_, sizeof(void*)*2);
v___y_865_ = v_hash_877_;
goto v___jp_864_;
}
v___jp_864_:
{
size_t v_h_866_; size_t v___x_867_; lean_object* v___x_868_; size_t v___x_869_; size_t v___x_870_; size_t v___x_871_; size_t v_h_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v_h_866_ = lean_uint64_to_usize(v___y_865_);
v___x_867_ = ((size_t)5ULL);
v___x_868_ = lean_unsigned_to_nat(1u);
v___x_869_ = ((size_t)1ULL);
v___x_870_ = lean_usize_sub(v_depth_854_, v___x_869_);
v___x_871_ = lean_usize_mul(v___x_867_, v___x_870_);
v_h_872_ = lean_usize_shift_right(v_h_866_, v___x_871_);
v___x_873_ = lean_nat_add(v_i_857_, v___x_868_);
lean_dec(v_i_857_);
lean_inc(v_v_863_);
lean_inc(v_k_862_);
v___x_874_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_entries_858_, v_h_872_, v_depth_854_, v_k_862_, v_v_863_);
v_i_857_ = v___x_873_;
v_entries_858_ = v___x_874_;
goto _start;
}
}
}
else
{
size_t v___x_878_; lean_object* v___x_879_; 
v___x_878_ = lean_usize_of_nat(v_i_857_);
lean_dec(v_i_857_);
v___x_879_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize(v_depth_854_, v_keys_855_, v_vals_856_, v___x_878_, v_entries_858_);
return v___x_879_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(lean_object* v_x_880_, size_t v_x_881_, size_t v_x_882_, lean_object* v_x_883_, lean_object* v_x_884_){
_start:
{
if (lean_obj_tag(v_x_880_) == 0)
{
lean_object* v_es_885_; size_t v___x_886_; size_t v___x_887_; lean_object* v_j_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v_es_885_ = lean_ctor_get(v_x_880_, 0);
v___x_886_ = ((size_t)31ULL);
v___x_887_ = lean_usize_land(v_x_881_, v___x_886_);
v_j_888_ = lean_usize_to_nat(v___x_887_);
v___x_889_ = lean_array_get_size(v_es_885_);
v___x_890_ = lean_nat_dec_lt(v_j_888_, v___x_889_);
lean_dec(v_j_888_);
if (v___x_890_ == 0)
{
lean_dec(v_x_884_);
lean_dec(v_x_883_);
return v_x_880_;
}
else
{
lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_929_; 
lean_inc_ref(v_es_885_);
v_isSharedCheck_929_ = !lean_is_exclusive(v_x_880_);
if (v_isSharedCheck_929_ == 0)
{
lean_object* v_unused_930_; 
v_unused_930_ = lean_ctor_get(v_x_880_, 0);
lean_dec(v_unused_930_);
v___x_892_ = v_x_880_;
v_isShared_893_ = v_isSharedCheck_929_;
goto v_resetjp_891_;
}
else
{
lean_dec(v_x_880_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_929_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v_v_894_; lean_object* v___x_895_; lean_object* v_xs_x27_896_; lean_object* v___y_898_; 
v_v_894_ = lean_array_uget(v_es_885_, v___x_887_);
v___x_895_ = lean_box(0);
v_xs_x27_896_ = lean_array_uset(v_es_885_, v___x_887_, v___x_895_);
switch(lean_obj_tag(v_v_894_))
{
case 0:
{
lean_object* v_key_903_; lean_object* v_val_904_; lean_object* v___x_906_; uint8_t v_isShared_907_; uint8_t v_isSharedCheck_914_; 
v_key_903_ = lean_ctor_get(v_v_894_, 0);
v_val_904_ = lean_ctor_get(v_v_894_, 1);
v_isSharedCheck_914_ = !lean_is_exclusive(v_v_894_);
if (v_isSharedCheck_914_ == 0)
{
v___x_906_ = v_v_894_;
v_isShared_907_ = v_isSharedCheck_914_;
goto v_resetjp_905_;
}
else
{
lean_inc(v_val_904_);
lean_inc(v_key_903_);
lean_dec(v_v_894_);
v___x_906_ = lean_box(0);
v_isShared_907_ = v_isSharedCheck_914_;
goto v_resetjp_905_;
}
v_resetjp_905_:
{
uint8_t v___x_908_; 
v___x_908_ = lean_name_eq(v_x_883_, v_key_903_);
if (v___x_908_ == 0)
{
lean_object* v___x_909_; lean_object* v___x_910_; 
lean_del_object(v___x_906_);
v___x_909_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_903_, v_val_904_, v_x_883_, v_x_884_);
v___x_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_910_, 0, v___x_909_);
v___y_898_ = v___x_910_;
goto v___jp_897_;
}
else
{
lean_object* v___x_912_; 
lean_dec(v_val_904_);
lean_dec(v_key_903_);
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 1, v_x_884_);
lean_ctor_set(v___x_906_, 0, v_x_883_);
v___x_912_ = v___x_906_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_x_883_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v_x_884_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
v___y_898_ = v___x_912_;
goto v___jp_897_;
}
}
}
}
case 1:
{
lean_object* v_node_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_927_; 
v_node_915_ = lean_ctor_get(v_v_894_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v_v_894_);
if (v_isSharedCheck_927_ == 0)
{
v___x_917_ = v_v_894_;
v_isShared_918_ = v_isSharedCheck_927_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_node_915_);
lean_dec(v_v_894_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_927_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
size_t v___x_919_; size_t v___x_920_; size_t v___x_921_; size_t v___x_922_; lean_object* v___x_923_; lean_object* v___x_925_; 
v___x_919_ = ((size_t)5ULL);
v___x_920_ = lean_usize_shift_right(v_x_881_, v___x_919_);
v___x_921_ = ((size_t)1ULL);
v___x_922_ = lean_usize_add(v_x_882_, v___x_921_);
v___x_923_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_node_915_, v___x_920_, v___x_922_, v_x_883_, v_x_884_);
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 0, v___x_923_);
v___x_925_ = v___x_917_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v___x_923_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
v___y_898_ = v___x_925_;
goto v___jp_897_;
}
}
}
default: 
{
lean_object* v___x_928_; 
v___x_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_928_, 0, v_x_883_);
lean_ctor_set(v___x_928_, 1, v_x_884_);
v___y_898_ = v___x_928_;
goto v___jp_897_;
}
}
v___jp_897_:
{
lean_object* v___x_899_; lean_object* v___x_901_; 
v___x_899_ = lean_array_uset(v_xs_x27_896_, v___x_887_, v___y_898_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 0, v___x_899_);
v___x_901_ = v___x_892_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_902_; 
v_reuseFailAlloc_902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_902_, 0, v___x_899_);
v___x_901_ = v_reuseFailAlloc_902_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
return v___x_901_;
}
}
}
}
}
else
{
lean_object* v_ks_931_; lean_object* v_vs_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_950_; 
v_ks_931_ = lean_ctor_get(v_x_880_, 0);
v_vs_932_ = lean_ctor_get(v_x_880_, 1);
v_isSharedCheck_950_ = !lean_is_exclusive(v_x_880_);
if (v_isSharedCheck_950_ == 0)
{
v___x_934_ = v_x_880_;
v_isShared_935_ = v_isSharedCheck_950_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_vs_932_);
lean_inc(v_ks_931_);
lean_dec(v_x_880_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_950_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_937_; 
if (v_isShared_935_ == 0)
{
v___x_937_ = v___x_934_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v_ks_931_);
lean_ctor_set(v_reuseFailAlloc_949_, 1, v_vs_932_);
v___x_937_ = v_reuseFailAlloc_949_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
lean_object* v_newNode_938_; size_t v___x_939_; uint8_t v___x_940_; 
v_newNode_938_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9___redArg(v___x_937_, v_x_883_, v_x_884_);
v___x_939_ = ((size_t)7ULL);
v___x_940_ = lean_usize_dec_le(v___x_939_, v_x_882_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; 
v___x_941_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_938_);
v___x_942_ = lean_unsigned_to_nat(4u);
v___x_943_ = lean_nat_dec_lt(v___x_941_, v___x_942_);
lean_dec(v___x_941_);
if (v___x_943_ == 0)
{
lean_object* v_ks_944_; lean_object* v_vs_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
v_ks_944_ = lean_ctor_get(v_newNode_938_, 0);
lean_inc_ref(v_ks_944_);
v_vs_945_ = lean_ctor_get(v_newNode_938_, 1);
lean_inc_ref(v_vs_945_);
lean_dec_ref(v_newNode_938_);
v___x_946_ = lean_unsigned_to_nat(0u);
v___x_947_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___closed__0);
v___x_948_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg(v_x_882_, v_ks_944_, v_vs_945_, v___x_946_, v___x_947_);
lean_dec_ref(v_vs_945_);
lean_dec_ref(v_ks_944_);
return v___x_948_;
}
else
{
return v_newNode_938_;
}
}
else
{
return v_newNode_938_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize(size_t v_depth_951_, lean_object* v_keys_952_, lean_object* v_vals_953_, size_t v_i_954_, lean_object* v_entries_955_){
_start:
{
size_t v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_array_size(v_keys_952_);
v___x_957_ = lean_usize_dec_lt(v_i_954_, v___x_956_);
if (v___x_957_ == 0)
{
return v_entries_955_;
}
else
{
lean_object* v_k_958_; lean_object* v_v_959_; uint64_t v___y_961_; 
v_k_958_ = lean_array_uget_borrowed(v_keys_952_, v_i_954_);
v_v_959_ = lean_array_uget_borrowed(v_vals_953_, v_i_954_);
if (lean_obj_tag(v_k_958_) == 0)
{
uint64_t v___x_971_; 
v___x_971_ = 1723ULL;
v___y_961_ = v___x_971_;
goto v___jp_960_;
}
else
{
uint64_t v_hash_972_; 
v_hash_972_ = lean_ctor_get_uint64(v_k_958_, sizeof(void*)*2);
v___y_961_ = v_hash_972_;
goto v___jp_960_;
}
v___jp_960_:
{
size_t v_h_962_; size_t v___x_963_; size_t v___x_964_; size_t v___x_965_; size_t v___x_966_; size_t v_h_967_; lean_object* v___x_968_; size_t v___x_969_; 
v_h_962_ = lean_uint64_to_usize(v___y_961_);
v___x_963_ = ((size_t)5ULL);
v___x_964_ = ((size_t)1ULL);
v___x_965_ = lean_usize_sub(v_depth_951_, v___x_964_);
v___x_966_ = lean_usize_mul(v___x_963_, v___x_965_);
v_h_967_ = lean_usize_shift_right(v_h_962_, v___x_966_);
lean_inc(v_v_959_);
lean_inc(v_k_958_);
v___x_968_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_entries_955_, v_h_967_, v_depth_951_, v_k_958_, v_v_959_);
v___x_969_ = lean_usize_add(v_i_954_, v___x_964_);
v_i_954_ = v___x_969_;
v_entries_955_ = v___x_968_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize___boxed(lean_object* v_depth_973_, lean_object* v_keys_974_, lean_object* v_vals_975_, lean_object* v_i_976_, lean_object* v_entries_977_){
_start:
{
size_t v_depth_boxed_978_; size_t v_i_boxed_979_; lean_object* v_res_980_; 
v_depth_boxed_978_ = lean_unbox_usize(v_depth_973_);
lean_dec(v_depth_973_);
v_i_boxed_979_ = lean_unbox_usize(v_i_976_);
lean_dec(v_i_976_);
v_res_980_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___usize(v_depth_boxed_978_, v_keys_974_, v_vals_975_, v_i_boxed_979_, v_entries_977_);
lean_dec_ref(v_vals_975_);
lean_dec_ref(v_keys_974_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg___boxed(lean_object* v_depth_981_, lean_object* v_keys_982_, lean_object* v_vals_983_, lean_object* v_i_984_, lean_object* v_entries_985_){
_start:
{
size_t v_depth_boxed_986_; lean_object* v_res_987_; 
v_depth_boxed_986_ = lean_unbox_usize(v_depth_981_);
lean_dec(v_depth_981_);
v_res_987_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg(v_depth_boxed_986_, v_keys_982_, v_vals_983_, v_i_984_, v_entries_985_);
lean_dec_ref(v_vals_983_);
lean_dec_ref(v_keys_982_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg___boxed(lean_object* v_x_988_, lean_object* v_x_989_, lean_object* v_x_990_, lean_object* v_x_991_, lean_object* v_x_992_){
_start:
{
size_t v_x_2619__boxed_993_; size_t v_x_2620__boxed_994_; lean_object* v_res_995_; 
v_x_2619__boxed_993_ = lean_unbox_usize(v_x_989_);
lean_dec(v_x_989_);
v_x_2620__boxed_994_ = lean_unbox_usize(v_x_990_);
lean_dec(v_x_990_);
v_res_995_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_x_988_, v_x_2619__boxed_993_, v_x_2620__boxed_994_, v_x_991_, v_x_992_);
return v_res_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4___redArg(lean_object* v_x_996_, lean_object* v_x_997_, lean_object* v_x_998_){
_start:
{
uint64_t v___y_1000_; 
if (lean_obj_tag(v_x_997_) == 0)
{
uint64_t v___x_1004_; 
v___x_1004_ = 1723ULL;
v___y_1000_ = v___x_1004_;
goto v___jp_999_;
}
else
{
uint64_t v_hash_1005_; 
v_hash_1005_ = lean_ctor_get_uint64(v_x_997_, sizeof(void*)*2);
v___y_1000_ = v_hash_1005_;
goto v___jp_999_;
}
v___jp_999_:
{
size_t v___x_1001_; size_t v___x_1002_; lean_object* v___x_1003_; 
v___x_1001_ = lean_uint64_to_usize(v___y_1000_);
v___x_1002_ = ((size_t)1ULL);
v___x_1003_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_x_996_, v___x_1001_, v___x_1002_, v_x_997_, v_x_998_);
return v___x_1003_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(lean_object* v_s_1006_, lean_object* v_d_1007_){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = l_Lean_IR_Decl_name(v_d_1007_);
v___x_1009_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4___redArg(v_s_1006_, v___x_1008_, v_d_1007_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; 
v___x_1038_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_));
v___x_1039_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_1038_);
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2____boxed(lean_object* v_a_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_();
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2(lean_object* v_n_1042_, lean_object* v_as_1043_, lean_object* v_lo_1044_, lean_object* v_hi_1045_, lean_object* v_w_1046_, lean_object* v_hlo_1047_, lean_object* v_hhi_1048_){
_start:
{
lean_object* v___x_1049_; 
v___x_1049_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(v_n_1042_, v_as_1043_, v_lo_1044_, v_hi_1045_);
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_1050_, lean_object* v_as_1051_, lean_object* v_lo_1052_, lean_object* v_hi_1053_, lean_object* v_w_1054_, lean_object* v_hlo_1055_, lean_object* v_hhi_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2(v_n_1050_, v_as_1051_, v_lo_1052_, v_hi_1053_, v_w_1054_, v_hlo_1055_, v_hhi_1056_);
lean_dec(v_hi_1053_);
lean_dec(v_n_1050_);
return v_res_1057_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3(lean_object* v_00_u03b2_1058_, lean_object* v_x_1059_, lean_object* v_x_1060_){
_start:
{
uint8_t v___x_1061_; 
v___x_1061_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(v_x_1059_, v_x_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___boxed(lean_object* v_00_u03b2_1062_, lean_object* v_x_1063_, lean_object* v_x_1064_){
_start:
{
uint8_t v_res_1065_; lean_object* v_r_1066_; 
v_res_1065_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3(v_00_u03b2_1062_, v_x_1063_, v_x_1064_);
lean_dec(v_x_1064_);
lean_dec_ref(v_x_1063_);
v_r_1066_ = lean_box(v_res_1065_);
return v_r_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4(lean_object* v_00_u03b2_1067_, lean_object* v_x_1068_, lean_object* v_x_1069_, lean_object* v_x_1070_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4___redArg(v_x_1068_, v_x_1069_, v_x_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_n_1072_, lean_object* v_lo_1073_, lean_object* v_hi_1074_, lean_object* v_hhi_1075_, lean_object* v_pivot_1076_, lean_object* v_as_1077_, lean_object* v_i_1078_, lean_object* v_k_1079_, lean_object* v_ilo_1080_, lean_object* v_ik_1081_, lean_object* v_w_1082_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_1074_, v_pivot_1076_, v_as_1077_, v_i_1078_, v_k_1079_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_n_1084_, lean_object* v_lo_1085_, lean_object* v_hi_1086_, lean_object* v_hhi_1087_, lean_object* v_pivot_1088_, lean_object* v_as_1089_, lean_object* v_i_1090_, lean_object* v_k_1091_, lean_object* v_ilo_1092_, lean_object* v_ik_1093_, lean_object* v_w_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2_spec__3(v_n_1084_, v_lo_1085_, v_hi_1086_, v_hhi_1087_, v_pivot_1088_, v_as_1089_, v_i_1090_, v_k_1091_, v_ilo_1092_, v_ik_1093_, v_w_1094_);
lean_dec_ref(v_pivot_1088_);
lean_dec(v_hi_1086_);
lean_dec(v_lo_1085_);
lean_dec(v_n_1084_);
return v_res_1095_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5(lean_object* v_00_u03b2_1096_, lean_object* v_x_1097_, size_t v_x_1098_, lean_object* v_x_1099_){
_start:
{
uint8_t v___x_1100_; 
v___x_1100_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_1097_, v_x_1098_, v_x_1099_);
return v___x_1100_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object* v_00_u03b2_1101_, lean_object* v_x_1102_, lean_object* v_x_1103_, lean_object* v_x_1104_){
_start:
{
size_t v_x_2919__boxed_1105_; uint8_t v_res_1106_; lean_object* v_r_1107_; 
v_x_2919__boxed_1105_ = lean_unbox_usize(v_x_1103_);
lean_dec(v_x_1103_);
v_res_1106_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5(v_00_u03b2_1101_, v_x_1102_, v_x_2919__boxed_1105_, v_x_1104_);
lean_dec(v_x_1104_);
lean_dec_ref(v_x_1102_);
v_r_1107_ = lean_box(v_res_1106_);
return v_r_1107_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7(lean_object* v_00_u03b2_1108_, lean_object* v_x_1109_, size_t v_x_1110_, size_t v_x_1111_, lean_object* v_x_1112_, lean_object* v_x_1113_){
_start:
{
lean_object* v___x_1114_; 
v___x_1114_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___redArg(v_x_1109_, v_x_1110_, v_x_1111_, v_x_1112_, v_x_1113_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7___boxed(lean_object* v_00_u03b2_1115_, lean_object* v_x_1116_, lean_object* v_x_1117_, lean_object* v_x_1118_, lean_object* v_x_1119_, lean_object* v_x_1120_){
_start:
{
size_t v_x_2930__boxed_1121_; size_t v_x_2931__boxed_1122_; lean_object* v_res_1123_; 
v_x_2930__boxed_1121_ = lean_unbox_usize(v_x_1117_);
lean_dec(v_x_1117_);
v_x_2931__boxed_1122_ = lean_unbox_usize(v_x_1118_);
lean_dec(v_x_1118_);
v_res_1123_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7(v_00_u03b2_1115_, v_x_1116_, v_x_2930__boxed_1121_, v_x_2931__boxed_1122_, v_x_1119_, v_x_1120_);
return v_res_1123_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6(lean_object* v_00_u03b2_1124_, lean_object* v_keys_1125_, lean_object* v_vals_1126_, lean_object* v_heq_1127_, lean_object* v_i_1128_, lean_object* v_k_1129_){
_start:
{
uint8_t v___x_1130_; 
v___x_1130_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___redArg(v_keys_1125_, v_i_1128_, v_k_1129_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1131_, lean_object* v_keys_1132_, lean_object* v_vals_1133_, lean_object* v_heq_1134_, lean_object* v_i_1135_, lean_object* v_k_1136_){
_start:
{
uint8_t v_res_1137_; lean_object* v_r_1138_; 
v_res_1137_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3_spec__5_spec__6(v_00_u03b2_1131_, v_keys_1132_, v_vals_1133_, v_heq_1134_, v_i_1135_, v_k_1136_);
lean_dec(v_k_1136_);
lean_dec_ref(v_vals_1133_);
lean_dec_ref(v_keys_1132_);
v_r_1138_ = lean_box(v_res_1137_);
return v_r_1138_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9(lean_object* v_00_u03b2_1139_, lean_object* v_n_1140_, lean_object* v_k_1141_, lean_object* v_v_1142_){
_start:
{
lean_object* v___x_1143_; 
v___x_1143_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9___redArg(v_n_1140_, v_k_1141_, v_v_1142_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10(lean_object* v_00_u03b2_1144_, size_t v_depth_1145_, lean_object* v_keys_1146_, lean_object* v_vals_1147_, lean_object* v_heq_1148_, lean_object* v_i_1149_, lean_object* v_entries_1150_){
_start:
{
lean_object* v___x_1151_; 
v___x_1151_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___redArg(v_depth_1145_, v_keys_1146_, v_vals_1147_, v_i_1149_, v_entries_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10___boxed(lean_object* v_00_u03b2_1152_, lean_object* v_depth_1153_, lean_object* v_keys_1154_, lean_object* v_vals_1155_, lean_object* v_heq_1156_, lean_object* v_i_1157_, lean_object* v_entries_1158_){
_start:
{
size_t v_depth_boxed_1159_; lean_object* v_res_1160_; 
v_depth_boxed_1159_ = lean_unbox_usize(v_depth_1153_);
lean_dec(v_depth_1153_);
v_res_1160_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__10(v_00_u03b2_1152_, v_depth_boxed_1159_, v_keys_1154_, v_vals_1155_, v_heq_1156_, v_i_1157_, v_entries_1158_);
lean_dec_ref(v_vals_1155_);
lean_dec_ref(v_keys_1154_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10(lean_object* v_00_u03b2_1161_, lean_object* v_x_1162_, lean_object* v_x_1163_, lean_object* v_x_1164_, lean_object* v_x_1165_){
_start:
{
lean_object* v___x_1166_; 
v___x_1166_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__4_spec__7_spec__9_spec__10___redArg(v_x_1162_, v_x_1163_, v_x_1164_, v_x_1165_);
return v___x_1166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object* v_s_1167_, lean_object* v_x_1168_){
_start:
{
lean_object* v_fst_1169_; lean_object* v_snd_1170_; lean_object* v___x_1171_; 
v_fst_1169_ = lean_ctor_get(v_x_1168_, 0);
lean_inc(v_fst_1169_);
v_snd_1170_ = lean_ctor_get(v_x_1168_, 1);
lean_inc(v_snd_1170_);
lean_dec_ref(v_x_1168_);
v___x_1171_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_1169_, v_snd_1170_, v_s_1167_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object* v_x_1172_){
_start:
{
lean_object* v___x_1173_; 
v___x_1173_ = lean_box(1);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object* v_x_1174_){
_start:
{
lean_object* v_res_1175_; 
v_res_1175_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(v_x_1174_);
lean_dec_ref(v_x_1174_);
return v_res_1175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object* v_es_1176_){
_start:
{
lean_object* v___x_1177_; 
v___x_1177_ = lean_array_mk(v_es_1176_);
return v___x_1177_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_a_1178_, lean_object* v_b_1179_){
_start:
{
lean_object* v_fst_1180_; lean_object* v_fst_1181_; uint8_t v___x_1182_; 
v_fst_1180_ = lean_ctor_get(v_a_1178_, 0);
v_fst_1181_ = lean_ctor_get(v_b_1179_, 0);
v___x_1182_ = l_Lean_Name_quickLt(v_fst_1180_, v_fst_1181_);
return v___x_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0___boxed(lean_object* v_a_1183_, lean_object* v_b_1184_){
_start:
{
uint8_t v_res_1185_; lean_object* v_r_1186_; 
v_res_1185_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v_a_1183_, v_b_1184_);
lean_dec_ref(v_b_1184_);
lean_dec_ref(v_a_1183_);
v_r_1186_ = lean_box(v_res_1185_);
return v_r_1186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(size_t v_n_1187_, size_t v_lo_1188_, size_t v_hi_1189_, lean_object* v_fst_1190_, lean_object* v_snd_1191_, lean_object* v_as_1192_, lean_object* v_i_1193_, size_t v_k_1194_){
_start:
{
lean_object* v_hi_1195_; lean_object* v_k_1196_; uint8_t v___x_1197_; 
v_hi_1195_ = lean_usize_to_nat(v_hi_1189_);
v_k_1196_ = lean_usize_to_nat(v_k_1194_);
v___x_1197_ = lean_usize_dec_lt(v_k_1194_, v_hi_1189_);
if (v___x_1197_ == 0)
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
lean_dec(v_k_1196_);
v___x_1198_ = lean_array_fswap(v_as_1192_, v_i_1193_, v_hi_1195_);
lean_dec(v_hi_1195_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v_i_1193_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
return v___x_1199_;
}
else
{
lean_object* v___x_1200_; lean_object* v_fst_1201_; uint8_t v___x_1202_; 
lean_dec(v_hi_1195_);
v___x_1200_ = lean_array_uget_borrowed(v_as_1192_, v_k_1194_);
v_fst_1201_ = lean_ctor_get(v___x_1200_, 0);
v___x_1202_ = l_Lean_Name_quickLt(v_fst_1201_, v_fst_1190_);
if (v___x_1202_ == 0)
{
size_t v___x_1203_; size_t v___x_1204_; 
lean_dec(v_k_1196_);
v___x_1203_ = ((size_t)1ULL);
v___x_1204_ = lean_usize_add(v_k_1194_, v___x_1203_);
v_k_1194_ = v___x_1204_;
goto _start;
}
else
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; size_t v___x_1209_; size_t v___x_1210_; 
v___x_1206_ = lean_array_fswap(v_as_1192_, v_i_1193_, v_k_1196_);
lean_dec(v_k_1196_);
v___x_1207_ = lean_unsigned_to_nat(1u);
v___x_1208_ = lean_nat_add(v_i_1193_, v___x_1207_);
lean_dec(v_i_1193_);
v___x_1209_ = ((size_t)1ULL);
v___x_1210_ = lean_usize_add(v_k_1194_, v___x_1209_);
v_as_1192_ = v___x_1206_;
v_i_1193_ = v___x_1208_;
v_k_1194_ = v___x_1210_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(lean_object* v_n_1212_, lean_object* v_lo_1213_, lean_object* v_hi_1214_, lean_object* v_fst_1215_, lean_object* v_snd_1216_, lean_object* v_as_1217_, lean_object* v_i_1218_, lean_object* v_k_1219_){
_start:
{
uint8_t v___x_1235_; 
v___x_1235_ = lean_is_scalar(v_n_1212_);
if (v___x_1235_ == 0)
{
goto v___jp_1220_;
}
else
{
uint8_t v___x_1236_; 
v___x_1236_ = lean_is_scalar(v_lo_1213_);
if (v___x_1236_ == 0)
{
goto v___jp_1220_;
}
else
{
uint8_t v___x_1237_; 
v___x_1237_ = lean_is_scalar(v_hi_1214_);
if (v___x_1237_ == 0)
{
goto v___jp_1220_;
}
else
{
uint8_t v___x_1238_; 
v___x_1238_ = lean_is_scalar(v_k_1219_);
if (v___x_1238_ == 0)
{
goto v___jp_1220_;
}
else
{
size_t v___x_1239_; size_t v___x_1240_; size_t v___x_1241_; size_t v___x_1242_; lean_object* v___x_1243_; 
v___x_1239_ = lean_usize_of_nat(v_n_1212_);
v___x_1240_ = lean_usize_of_nat(v_lo_1213_);
v___x_1241_ = lean_usize_of_nat(v_hi_1214_);
v___x_1242_ = lean_usize_of_nat(v_k_1219_);
lean_dec(v_k_1219_);
v___x_1243_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(v___x_1239_, v___x_1240_, v___x_1241_, v_fst_1215_, v_snd_1216_, v_as_1217_, v_i_1218_, v___x_1242_);
return v___x_1243_;
}
}
}
}
v___jp_1220_:
{
uint8_t v___x_1221_; 
v___x_1221_ = lean_nat_dec_lt(v_k_1219_, v_hi_1214_);
if (v___x_1221_ == 0)
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
lean_dec(v_k_1219_);
v___x_1222_ = lean_array_fswap(v_as_1217_, v_i_1218_, v_hi_1214_);
v___x_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1223_, 0, v_i_1218_);
lean_ctor_set(v___x_1223_, 1, v___x_1222_);
return v___x_1223_;
}
else
{
lean_object* v___x_1224_; lean_object* v_fst_1225_; uint8_t v___x_1226_; 
v___x_1224_ = lean_array_fget_borrowed(v_as_1217_, v_k_1219_);
v_fst_1225_ = lean_ctor_get(v___x_1224_, 0);
v___x_1226_ = l_Lean_Name_quickLt(v_fst_1225_, v_fst_1215_);
if (v___x_1226_ == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_unsigned_to_nat(1u);
v___x_1228_ = lean_nat_add(v_k_1219_, v___x_1227_);
lean_dec(v_k_1219_);
v_k_1219_ = v___x_1228_;
goto _start;
}
else
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1230_ = lean_array_fswap(v_as_1217_, v_i_1218_, v_k_1219_);
v___x_1231_ = lean_unsigned_to_nat(1u);
v___x_1232_ = lean_nat_add(v_i_1218_, v___x_1231_);
lean_dec(v_i_1218_);
v___x_1233_ = lean_nat_add(v_k_1219_, v___x_1231_);
lean_dec(v_k_1219_);
v_as_1217_ = v___x_1230_;
v_i_1218_ = v___x_1232_;
v_k_1219_ = v___x_1233_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize___boxed(lean_object* v_n_1244_, lean_object* v_lo_1245_, lean_object* v_hi_1246_, lean_object* v_fst_1247_, lean_object* v_snd_1248_, lean_object* v_as_1249_, lean_object* v_i_1250_, lean_object* v_k_1251_){
_start:
{
size_t v_n_boxed_1252_; size_t v_lo_boxed_1253_; size_t v_hi_boxed_1254_; size_t v_k_boxed_1255_; lean_object* v_res_1256_; 
v_n_boxed_1252_ = lean_unbox_usize(v_n_1244_);
lean_dec(v_n_1244_);
v_lo_boxed_1253_ = lean_unbox_usize(v_lo_1245_);
lean_dec(v_lo_1245_);
v_hi_boxed_1254_ = lean_unbox_usize(v_hi_1246_);
lean_dec(v_hi_1246_);
v_k_boxed_1255_ = lean_unbox_usize(v_k_1251_);
lean_dec(v_k_1251_);
v_res_1256_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(v_n_boxed_1252_, v_lo_boxed_1253_, v_hi_boxed_1254_, v_fst_1247_, v_snd_1248_, v_as_1249_, v_i_1250_, v_k_boxed_1255_);
lean_dec(v_snd_1248_);
lean_dec(v_fst_1247_);
return v_res_1256_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___boxed(lean_object* v_n_1257_, lean_object* v_lo_1258_, lean_object* v_hi_1259_, lean_object* v_fst_1260_, lean_object* v_snd_1261_, lean_object* v_as_1262_, lean_object* v_i_1263_, lean_object* v_k_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_1257_, v_lo_1258_, v_hi_1259_, v_fst_1260_, v_snd_1261_, v_as_1262_, v_i_1263_, v_k_1264_);
lean_dec(v_snd_1261_);
lean_dec(v_fst_1260_);
lean_dec(v_hi_1259_);
lean_dec(v_lo_1258_);
lean_dec(v_n_1257_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(lean_object* v_n_1266_, lean_object* v_as_1267_, lean_object* v_lo_1268_, lean_object* v_hi_1269_){
_start:
{
uint8_t v___x_1270_; 
v___x_1270_ = lean_nat_dec_lt(v_lo_1268_, v_hi_1269_);
if (v___x_1270_ == 0)
{
lean_dec(v_lo_1268_);
return v_as_1267_;
}
else
{
lean_object* v___y_1272_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v_mid_1286_; lean_object* v___y_1288_; lean_object* v___y_1294_; lean_object* v___x_1299_; lean_object* v___x_1300_; uint8_t v___x_1301_; 
v___x_1284_ = lean_nat_add(v_lo_1268_, v_hi_1269_);
v___x_1285_ = lean_unsigned_to_nat(1u);
v_mid_1286_ = lean_nat_shiftr(v___x_1284_, v___x_1285_);
lean_dec(v___x_1284_);
v___x_1299_ = lean_array_fget_borrowed(v_as_1267_, v_mid_1286_);
v___x_1300_ = lean_array_fget_borrowed(v_as_1267_, v_lo_1268_);
v___x_1301_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_1299_, v___x_1300_);
if (v___x_1301_ == 0)
{
v___y_1294_ = v_as_1267_;
goto v___jp_1293_;
}
else
{
lean_object* v___x_1302_; 
v___x_1302_ = lean_array_fswap(v_as_1267_, v_lo_1268_, v_mid_1286_);
v___y_1294_ = v___x_1302_;
goto v___jp_1293_;
}
v___jp_1271_:
{
lean_object* v_pivot_1273_; lean_object* v___f_1274_; lean_object* v___f_1275_; lean_object* v___x_1276_; lean_object* v_fst_1277_; lean_object* v_snd_1278_; uint8_t v___x_1279_; 
v_pivot_1273_ = lean_array_fget_borrowed(v___y_1272_, v_hi_1269_);
v___f_1274_ = lean_ctor_get(v_pivot_1273_, 0);
lean_inc(v___f_1274_);
v___f_1275_ = lean_ctor_get(v_pivot_1273_, 1);
lean_inc(v___f_1275_);
lean_inc_n(v_lo_1268_, 2);
v___x_1276_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_1266_, v_lo_1268_, v_hi_1269_, v___f_1274_, v___f_1275_, v___y_1272_, v_lo_1268_, v_lo_1268_);
lean_dec(v___f_1275_);
lean_dec(v___f_1274_);
v_fst_1277_ = lean_ctor_get(v___x_1276_, 0);
lean_inc(v_fst_1277_);
v_snd_1278_ = lean_ctor_get(v___x_1276_, 1);
lean_inc(v_snd_1278_);
lean_dec_ref(v___x_1276_);
v___x_1279_ = lean_nat_dec_le(v_hi_1269_, v_fst_1277_);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1280_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(v_n_1266_, v_snd_1278_, v_lo_1268_, v_fst_1277_);
v___x_1281_ = lean_unsigned_to_nat(1u);
v___x_1282_ = lean_nat_add(v_fst_1277_, v___x_1281_);
lean_dec(v_fst_1277_);
v_as_1267_ = v___x_1280_;
v_lo_1268_ = v___x_1282_;
goto _start;
}
else
{
lean_dec(v_fst_1277_);
lean_dec(v_lo_1268_);
return v_snd_1278_;
}
}
v___jp_1287_:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; uint8_t v___x_1291_; 
v___x_1289_ = lean_array_fget_borrowed(v___y_1288_, v_mid_1286_);
v___x_1290_ = lean_array_fget_borrowed(v___y_1288_, v_hi_1269_);
v___x_1291_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_1289_, v___x_1290_);
if (v___x_1291_ == 0)
{
lean_dec(v_mid_1286_);
v___y_1272_ = v___y_1288_;
goto v___jp_1271_;
}
else
{
lean_object* v___x_1292_; 
v___x_1292_ = lean_array_fswap(v___y_1288_, v_mid_1286_, v_hi_1269_);
lean_dec(v_mid_1286_);
v___y_1272_ = v___x_1292_;
goto v___jp_1271_;
}
}
v___jp_1293_:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; uint8_t v___x_1297_; 
v___x_1295_ = lean_array_fget_borrowed(v___y_1294_, v_hi_1269_);
v___x_1296_ = lean_array_fget_borrowed(v___y_1294_, v_lo_1268_);
v___x_1297_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_1295_, v___x_1296_);
if (v___x_1297_ == 0)
{
v___y_1288_ = v___y_1294_;
goto v___jp_1287_;
}
else
{
lean_object* v___x_1298_; 
v___x_1298_ = lean_array_fswap(v___y_1294_, v_lo_1268_, v_hi_1269_);
v___y_1288_ = v___x_1298_;
goto v___jp_1287_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_n_1303_, lean_object* v_as_1304_, lean_object* v_lo_1305_, lean_object* v_hi_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(v_n_1303_, v_as_1304_, v_lo_1305_, v_hi_1306_);
lean_dec(v_hi_1306_);
lean_dec(v_n_1303_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1(lean_object* v_env_1308_, lean_object* v_as_1309_, size_t v_i_1310_, size_t v_stop_1311_, lean_object* v_b_1312_){
_start:
{
uint8_t v___x_1313_; 
v___x_1313_ = lean_usize_dec_eq(v_i_1310_, v_stop_1311_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; lean_object* v_fst_1315_; lean_object* v___y_1317_; uint8_t v___x_1321_; 
v___x_1314_ = lean_array_uget_borrowed(v_as_1309_, v_i_1310_);
v_fst_1315_ = lean_ctor_get(v___x_1314_, 0);
lean_inc_ref(v_env_1308_);
v___x_1321_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_1308_, v_fst_1315_);
if (v___x_1321_ == 0)
{
v___y_1317_ = v_b_1312_;
goto v___jp_1316_;
}
else
{
lean_object* v___x_1322_; 
lean_inc(v___x_1314_);
v___x_1322_ = lean_array_push(v_b_1312_, v___x_1314_);
v___y_1317_ = v___x_1322_;
goto v___jp_1316_;
}
v___jp_1316_:
{
size_t v___x_1318_; size_t v___x_1319_; 
v___x_1318_ = ((size_t)1ULL);
v___x_1319_ = lean_usize_add(v_i_1310_, v___x_1318_);
v_i_1310_ = v___x_1319_;
v_b_1312_ = v___y_1317_;
goto _start;
}
}
else
{
lean_dec_ref(v_env_1308_);
return v_b_1312_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1___boxed(lean_object* v_env_1323_, lean_object* v_as_1324_, lean_object* v_i_1325_, lean_object* v_stop_1326_, lean_object* v_b_1327_){
_start:
{
size_t v_i_boxed_1328_; size_t v_stop_boxed_1329_; lean_object* v_res_1330_; 
v_i_boxed_1328_ = lean_unbox_usize(v_i_1325_);
lean_dec(v_i_1325_);
v_stop_boxed_1329_ = lean_unbox_usize(v_stop_1326_);
lean_dec(v_stop_1326_);
v_res_1330_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1(v_env_1323_, v_as_1324_, v_i_boxed_1328_, v_stop_boxed_1329_, v_b_1327_);
lean_dec_ref(v_as_1324_);
return v_res_1330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object* v_env_1335_, lean_object* v_x_1336_, lean_object* v_entries_1337_){
_start:
{
lean_object* v___x_1338_; uint8_t v_isModule_1339_; 
v___x_1338_ = l_Lean_Environment_header(v_env_1335_);
v_isModule_1339_ = lean_ctor_get_uint8(v___x_1338_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1338_);
if (v_isModule_1339_ == 0)
{
lean_object* v___x_1340_; 
lean_dec(v_entries_1337_);
lean_dec_ref(v_env_1335_);
v___x_1340_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_));
return v___x_1340_;
}
else
{
lean_object* v___y_1342_; lean_object* v___y_1343_; lean_object* v___y_1344_; lean_object* v___y_1345_; lean_object* v___y_1349_; lean_object* v___y_1350_; lean_object* v___y_1351_; lean_object* v___y_1352_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___y_1357_; lean_object* v___x_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; 
v___x_1354_ = lean_array_mk(v_entries_1337_);
v___x_1355_ = lean_unsigned_to_nat(0u);
v___x_1364_ = lean_array_get_size(v___x_1354_);
v___x_1365_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_));
v___x_1366_ = lean_nat_dec_lt(v___x_1355_, v___x_1364_);
if (v___x_1366_ == 0)
{
lean_dec_ref(v___x_1354_);
lean_dec_ref(v_env_1335_);
v___y_1357_ = v___x_1365_;
goto v___jp_1356_;
}
else
{
size_t v___x_1367_; size_t v___x_1368_; lean_object* v___x_1369_; 
v___x_1367_ = ((size_t)0ULL);
v___x_1368_ = lean_usize_of_nat(v___x_1364_);
v___x_1369_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__1(v_env_1335_, v___x_1354_, v___x_1367_, v___x_1368_, v___x_1365_);
lean_dec_ref(v___x_1354_);
v___y_1357_ = v___x_1369_;
goto v___jp_1356_;
}
v___jp_1341_:
{
lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1346_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(v___y_1342_, v___y_1343_, v___y_1344_, v___y_1345_);
lean_dec(v___y_1345_);
lean_dec(v___y_1342_);
lean_inc_ref_n(v___x_1346_, 2);
v___x_1347_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
lean_ctor_set(v___x_1347_, 1, v___x_1346_);
lean_ctor_set(v___x_1347_, 2, v___x_1346_);
return v___x_1347_;
}
v___jp_1348_:
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_nat_dec_le(v___y_1352_, v___y_1350_);
if (v___x_1353_ == 0)
{
lean_dec(v___y_1350_);
lean_inc(v___y_1352_);
v___y_1342_ = v___y_1349_;
v___y_1343_ = v___y_1351_;
v___y_1344_ = v___y_1352_;
v___y_1345_ = v___y_1352_;
goto v___jp_1341_;
}
else
{
v___y_1342_ = v___y_1349_;
v___y_1343_ = v___y_1351_;
v___y_1344_ = v___y_1352_;
v___y_1345_ = v___y_1350_;
goto v___jp_1341_;
}
}
v___jp_1356_:
{
lean_object* v___x_1358_; uint8_t v___x_1359_; 
v___x_1358_ = lean_array_get_size(v___y_1357_);
v___x_1359_ = lean_nat_dec_eq(v___x_1358_, v___x_1355_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; uint8_t v___x_1362_; 
v___x_1360_ = lean_unsigned_to_nat(1u);
v___x_1361_ = lean_nat_sub(v___x_1358_, v___x_1360_);
v___x_1362_ = lean_nat_dec_le(v___x_1355_, v___x_1361_);
if (v___x_1362_ == 0)
{
lean_inc(v___x_1361_);
v___y_1349_ = v___x_1358_;
v___y_1350_ = v___x_1361_;
v___y_1351_ = v___y_1357_;
v___y_1352_ = v___x_1361_;
goto v___jp_1348_;
}
else
{
v___y_1349_ = v___x_1358_;
v___y_1350_ = v___x_1361_;
v___y_1351_ = v___y_1357_;
v___y_1352_ = v___x_1355_;
goto v___jp_1348_;
}
}
else
{
lean_object* v___x_1363_; 
lean_inc_ref_n(v___y_1357_, 2);
v___x_1363_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1363_, 0, v___y_1357_);
lean_ctor_set(v___x_1363_, 1, v___y_1357_);
lean_ctor_set(v___x_1363_, 2, v___y_1357_);
return v___x_1363_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object* v_env_1370_, lean_object* v_x_1371_, lean_object* v_entries_1372_){
_start:
{
lean_object* v_res_1373_; 
v_res_1373_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(v_env_1370_, v_x_1371_, v_entries_1372_);
lean_dec(v_x_1371_);
return v_res_1373_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(lean_object* v_x1_1374_, lean_object* v_x2_1375_){
_start:
{
lean_object* v_fst_1376_; uint8_t v___x_1377_; 
v_fst_1376_ = lean_ctor_get(v_x2_1375_, 0);
v___x_1377_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_fst_1376_, v_x1_1374_);
if (v___x_1377_ == 0)
{
uint8_t v___x_1378_; 
v___x_1378_ = 1;
return v___x_1378_;
}
else
{
uint8_t v___x_1379_; 
v___x_1379_ = 0;
return v___x_1379_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object* v_x1_1380_, lean_object* v_x2_1381_){
_start:
{
uint8_t v_res_1382_; lean_object* v_r_1383_; 
v_res_1382_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(v_x1_1380_, v_x2_1381_);
lean_dec_ref(v_x2_1381_);
lean_dec(v_x1_1380_);
v_r_1383_ = lean_box(v_res_1382_);
return v_r_1383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1411_; lean_object* v___x_1412_; 
v___x_1411_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_));
v___x_1412_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_1411_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2____boxed(lean_object* v_a_1413_){
_start:
{
lean_object* v_res_1414_; 
v_res_1414_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_();
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0(lean_object* v_n_1415_, lean_object* v_as_1416_, lean_object* v_lo_1417_, lean_object* v_hi_1418_, lean_object* v_w_1419_, lean_object* v_hlo_1420_, lean_object* v_hhi_1421_){
_start:
{
lean_object* v___x_1422_; 
v___x_1422_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg(v_n_1415_, v_as_1416_, v_lo_1417_, v_hi_1418_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___boxed(lean_object* v_n_1423_, lean_object* v_as_1424_, lean_object* v_lo_1425_, lean_object* v_hi_1426_, lean_object* v_w_1427_, lean_object* v_hlo_1428_, lean_object* v_hhi_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0(v_n_1423_, v_as_1424_, v_lo_1425_, v_hi_1426_, v_w_1427_, v_hlo_1428_, v_hhi_1429_);
lean_dec(v_hi_1426_);
lean_dec(v_n_1423_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat(lean_object* v_n_1431_, lean_object* v_lo_1432_, lean_object* v_hi_1433_, lean_object* v_hhi_1434_, lean_object* v_fst_1435_, lean_object* v_snd_1436_, lean_object* v_as_1437_, lean_object* v_i_1438_, lean_object* v_k_1439_, lean_object* v_ilo_1440_, lean_object* v_ik_1441_, lean_object* v_w_1442_){
_start:
{
lean_object* v___x_1443_; 
v___x_1443_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_1431_, v_lo_1432_, v_hi_1433_, v_fst_1435_, v_snd_1436_, v_as_1437_, v_i_1438_, v_k_1439_);
return v___x_1443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___boxed(lean_object* v_n_1444_, lean_object* v_lo_1445_, lean_object* v_hi_1446_, lean_object* v_hhi_1447_, lean_object* v_fst_1448_, lean_object* v_snd_1449_, lean_object* v_as_1450_, lean_object* v_i_1451_, lean_object* v_k_1452_, lean_object* v_ilo_1453_, lean_object* v_ik_1454_, lean_object* v_w_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat(v_n_1444_, v_lo_1445_, v_hi_1446_, v_hhi_1447_, v_fst_1448_, v_snd_1449_, v_as_1450_, v_i_1451_, v_k_1452_, v_ilo_1453_, v_ik_1454_, v_w_1455_);
lean_dec(v_snd_1449_);
lean_dec(v_fst_1448_);
lean_dec(v_hi_1446_);
lean_dec(v_lo_1445_);
lean_dec(v_n_1444_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_n_1457_, lean_object* v_lo_1458_, lean_object* v_hi_1459_, lean_object* v_hhi_1460_, lean_object* v_pivot_1461_, lean_object* v_as_1462_, lean_object* v_i_1463_, lean_object* v_k_1464_, lean_object* v_ilo_1465_, lean_object* v_ik_1466_, lean_object* v_w_1467_){
_start:
{
lean_object* v___f_1468_; lean_object* v___f_1469_; lean_object* v___x_1470_; 
v___f_1468_ = lean_ctor_get(v_pivot_1461_, 0);
v___f_1469_ = lean_ctor_get(v_pivot_1461_, 1);
v___x_1470_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_1457_, v_lo_1458_, v_hi_1459_, v___f_1468_, v___f_1469_, v_as_1462_, v_i_1463_, v_k_1464_);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_n_1471_, lean_object* v_lo_1472_, lean_object* v_hi_1473_, lean_object* v_hhi_1474_, lean_object* v_pivot_1475_, lean_object* v_as_1476_, lean_object* v_i_1477_, lean_object* v_k_1478_, lean_object* v_ilo_1479_, lean_object* v_ik_1480_, lean_object* v_w_1481_){
_start:
{
lean_object* v_res_1482_; 
v_res_1482_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0_spec__0(v_n_1471_, v_lo_1472_, v_hi_1473_, v_hhi_1474_, v_pivot_1475_, v_as_1476_, v_i_1477_, v_k_1478_, v_ilo_1479_, v_ik_1480_, v_w_1481_);
lean_dec_ref(v_pivot_1475_);
lean_dec(v_hi_1473_);
lean_dec(v_lo_1472_);
lean_dec(v_n_1471_);
return v_res_1482_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1(lean_object* v_x_1483_, lean_object* v_x_1484_){
_start:
{
if (lean_obj_tag(v_x_1483_) == 0)
{
if (lean_obj_tag(v_x_1484_) == 0)
{
uint8_t v___x_1485_; 
v___x_1485_ = 1;
return v___x_1485_;
}
else
{
uint8_t v___x_1486_; 
v___x_1486_ = 0;
return v___x_1486_;
}
}
else
{
if (lean_obj_tag(v_x_1484_) == 0)
{
uint8_t v___x_1487_; 
v___x_1487_ = 0;
return v___x_1487_;
}
else
{
lean_object* v_val_1488_; lean_object* v_val_1489_; uint8_t v___x_1490_; 
v_val_1488_ = lean_ctor_get(v_x_1483_, 0);
v_val_1489_ = lean_ctor_get(v_x_1484_, 0);
v___x_1490_ = lean_nat_dec_eq(v_val_1488_, v_val_1489_);
return v___x_1490_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1___boxed(lean_object* v_x_1491_, lean_object* v_x_1492_){
_start:
{
uint8_t v_res_1493_; lean_object* v_r_1494_; 
v_res_1493_ = l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1(v_x_1491_, v_x_1492_);
lean_dec(v_x_1492_);
lean_dec(v_x_1491_);
v_r_1494_ = lean_box(v_res_1493_);
return v_r_1494_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg(lean_object* v_as_1495_, lean_object* v_k_1496_, lean_object* v_x_1497_, lean_object* v_x_1498_){
_start:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v_m_1501_; lean_object* v_a_1502_; uint8_t v___x_1503_; 
v___x_1499_ = lean_nat_add(v_x_1497_, v_x_1498_);
v___x_1500_ = lean_unsigned_to_nat(1u);
v_m_1501_ = lean_nat_shiftr(v___x_1499_, v___x_1500_);
lean_dec(v___x_1499_);
v_a_1502_ = lean_array_fget_borrowed(v_as_1495_, v_m_1501_);
v___x_1503_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v_a_1502_, v_k_1496_);
if (v___x_1503_ == 0)
{
uint8_t v___x_1504_; 
lean_dec(v_x_1498_);
v___x_1504_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2__spec__0___redArg___lam__0(v_k_1496_, v_a_1502_);
if (v___x_1504_ == 0)
{
lean_object* v___x_1505_; 
lean_dec(v_m_1501_);
lean_dec(v_x_1497_);
lean_inc(v_a_1502_);
v___x_1505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1505_, 0, v_a_1502_);
return v___x_1505_;
}
else
{
lean_object* v___x_1506_; uint8_t v___x_1507_; 
v___x_1506_ = lean_unsigned_to_nat(0u);
v___x_1507_ = lean_nat_dec_eq(v_m_1501_, v___x_1506_);
if (v___x_1507_ == 0)
{
lean_object* v___x_1508_; uint8_t v___x_1509_; 
v___x_1508_ = lean_nat_sub(v_m_1501_, v___x_1500_);
lean_dec(v_m_1501_);
v___x_1509_ = lean_nat_dec_lt(v___x_1508_, v_x_1497_);
if (v___x_1509_ == 0)
{
v_x_1498_ = v___x_1508_;
goto _start;
}
else
{
lean_object* v___x_1511_; 
lean_dec(v___x_1508_);
lean_dec(v_x_1497_);
v___x_1511_ = lean_box(0);
return v___x_1511_;
}
}
else
{
lean_object* v___x_1512_; 
lean_dec(v_m_1501_);
lean_dec(v_x_1497_);
v___x_1512_ = lean_box(0);
return v___x_1512_;
}
}
}
else
{
lean_object* v___x_1513_; uint8_t v___x_1514_; 
lean_dec(v_x_1497_);
v___x_1513_ = lean_nat_add(v_m_1501_, v___x_1500_);
lean_dec(v_m_1501_);
v___x_1514_ = lean_nat_dec_le(v___x_1513_, v_x_1498_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; 
lean_dec(v___x_1513_);
lean_dec(v_x_1498_);
v___x_1515_ = lean_box(0);
return v___x_1515_;
}
else
{
v_x_1497_ = v___x_1513_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg___boxed(lean_object* v_as_1517_, lean_object* v_k_1518_, lean_object* v_x_1519_, lean_object* v_x_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg(v_as_1517_, v_k_1518_, v_x_1519_, v_x_1520_);
lean_dec_ref(v_k_1518_);
lean_dec_ref(v_as_1517_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f___lam__0(lean_object* v_declName_1522_, lean_object* v_entries_1523_){
_start:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
lean_inc(v_declName_1522_);
v___x_1524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1524_, 0, v_declName_1522_);
lean_ctor_set(v___x_1524_, 1, v_declName_1522_);
v___x_1525_ = lean_unsigned_to_nat(0u);
v___x_1526_ = lean_array_get_size(v_entries_1523_);
v___x_1527_ = lean_nat_dec_lt(v___x_1525_, v___x_1526_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
lean_dec_ref_known(v___x_1524_, 2);
v___x_1528_ = lean_box(0);
return v___x_1528_;
}
else
{
lean_object* v___x_1529_; lean_object* v___x_1530_; uint8_t v___x_1531_; 
v___x_1529_ = lean_unsigned_to_nat(1u);
v___x_1530_ = lean_nat_sub(v___x_1526_, v___x_1529_);
v___x_1531_ = lean_nat_dec_le(v___x_1525_, v___x_1530_);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; 
lean_dec(v___x_1530_);
lean_dec_ref_known(v___x_1524_, 2);
v___x_1532_ = lean_box(0);
return v___x_1532_;
}
else
{
lean_object* v___x_1533_; 
v___x_1533_ = l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg(v_entries_1523_, v___x_1524_, v___x_1525_, v___x_1530_);
lean_dec_ref_known(v___x_1524_, 2);
if (lean_obj_tag(v___x_1533_) == 0)
{
lean_object* v___x_1534_; 
v___x_1534_ = lean_box(0);
return v___x_1534_;
}
else
{
lean_object* v_val_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1543_; 
v_val_1535_ = lean_ctor_get(v___x_1533_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1533_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1537_ = v___x_1533_;
v_isShared_1538_ = v_isSharedCheck_1543_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_val_1535_);
lean_dec(v___x_1533_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1543_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v_snd_1539_; lean_object* v___x_1541_; 
v_snd_1539_ = lean_ctor_get(v_val_1535_, 1);
lean_inc(v_snd_1539_);
lean_dec(v_val_1535_);
if (v_isShared_1538_ == 0)
{
lean_ctor_set(v___x_1537_, 0, v_snd_1539_);
v___x_1541_ = v___x_1537_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_snd_1539_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f___lam__0___boxed(lean_object* v_declName_1544_, lean_object* v_entries_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l_Lean_IR_findRecordedSorryDep_x3f___lam__0(v_declName_1544_, v_entries_1545_);
lean_dec_ref(v_entries_1545_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findRecordedSorryDep_x3f(lean_object* v_env_1550_, lean_object* v_declName_1551_){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1552_ = lean_box(1);
v___x_1553_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1550_, v_declName_1551_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v___x_1554_; lean_object* v_toEnvExtension_1555_; lean_object* v_asyncMode_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; 
v___x_1554_ = l_Lean_IR_sorryDepExt;
v_toEnvExtension_1555_ = lean_ctor_get(v___x_1554_, 0);
v_asyncMode_1556_ = lean_ctor_get(v_toEnvExtension_1555_, 2);
v___x_1557_ = lean_box(0);
v___x_1558_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1552_, v___x_1554_, v_env_1550_, v_asyncMode_1556_, v___x_1557_);
v___x_1559_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1558_, v_declName_1551_);
lean_dec(v_declName_1551_);
lean_dec(v___x_1558_);
return v___x_1559_;
}
else
{
lean_object* v_val_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v_val_1560_ = lean_ctor_get(v___x_1553_, 0);
v___x_1561_ = ((lean_object*)(l_Lean_IR_findRecordedSorryDep_x3f___closed__0));
v___x_1562_ = l_Lean_IR_sorryDepExt;
v___x_1563_ = l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(v___x_1561_, v___x_1562_, v_env_1550_, v_val_1560_);
lean_inc(v_declName_1551_);
v___x_1564_ = l_Lean_IR_findRecordedSorryDep_x3f___lam__0(v_declName_1551_, v___x_1563_);
lean_dec_ref(v___x_1563_);
if (lean_obj_tag(v___x_1564_) == 0)
{
uint8_t v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1565_ = 0;
v___x_1566_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1561_, v___x_1562_, v_env_1550_, v_val_1560_, v___x_1565_);
lean_inc(v_declName_1551_);
v___x_1567_ = l_Lean_IR_findRecordedSorryDep_x3f___lam__0(v_declName_1551_, v___x_1566_);
lean_dec_ref(v___x_1566_);
if (lean_obj_tag(v___x_1567_) == 0)
{
lean_object* v___x_1568_; lean_object* v___x_1569_; uint8_t v___x_1570_; 
v___x_1568_ = l_Lean_Environment_mainModule(v_env_1550_);
v___x_1569_ = l_Lean_Environment_getModuleIdx_x3f(v_env_1550_, v___x_1568_);
lean_dec(v___x_1568_);
v___x_1570_ = l_instBEqOption_beq___at___00Lean_IR_findRecordedSorryDep_x3f_spec__1(v___x_1569_, v___x_1553_);
lean_dec_ref_known(v___x_1553_, 1);
lean_dec(v___x_1569_);
if (v___x_1570_ == 0)
{
lean_dec(v_declName_1551_);
lean_dec_ref(v_env_1550_);
return v___x_1567_;
}
else
{
lean_object* v_toEnvExtension_1571_; lean_object* v_asyncMode_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; 
v_toEnvExtension_1571_ = lean_ctor_get(v___x_1562_, 0);
v_asyncMode_1572_ = lean_ctor_get(v_toEnvExtension_1571_, 2);
v___x_1573_ = lean_box(0);
v___x_1574_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1552_, v___x_1562_, v_env_1550_, v_asyncMode_1572_, v___x_1573_);
v___x_1575_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1574_, v_declName_1551_);
lean_dec(v_declName_1551_);
lean_dec(v___x_1574_);
return v___x_1575_;
}
}
else
{
lean_dec_ref_known(v___x_1553_, 1);
lean_dec(v_declName_1551_);
lean_dec_ref(v_env_1550_);
return v___x_1567_;
}
}
else
{
lean_dec_ref_known(v___x_1553_, 1);
lean_dec(v_declName_1551_);
lean_dec_ref(v_env_1550_);
return v___x_1564_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0(lean_object* v_as_1576_, lean_object* v_k_1577_, lean_object* v_x_1578_, lean_object* v_x_1579_, lean_object* v_x_1580_){
_start:
{
lean_object* v___x_1581_; 
v___x_1581_ = l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___redArg(v_as_1576_, v_k_1577_, v_x_1578_, v_x_1579_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0___boxed(lean_object* v_as_1582_, lean_object* v_k_1583_, lean_object* v_x_1584_, lean_object* v_x_1585_, lean_object* v_x_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_Array_binSearchAux___at___00Lean_IR_findRecordedSorryDep_x3f_spec__0(v_as_1582_, v_k_1583_, v_x_1584_, v_x_1585_, v_x_1586_);
lean_dec_ref(v_k_1583_);
lean_dec_ref(v_as_1582_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__1(lean_object* v_irDecls_1588_){
_start:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; uint8_t v___x_1591_; 
v___x_1589_ = lean_array_get_size(v_irDecls_1588_);
v___x_1590_ = lean_unsigned_to_nat(0u);
v___x_1591_ = lean_nat_dec_eq(v___x_1589_, v___x_1590_);
if (v___x_1591_ == 0)
{
lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___y_1596_; uint8_t v___x_1600_; 
v___x_1592_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_1593_ = lean_unsigned_to_nat(1u);
v___x_1594_ = lean_nat_sub(v___x_1589_, v___x_1593_);
v___x_1600_ = lean_nat_dec_le(v___x_1590_, v___x_1594_);
if (v___x_1600_ == 0)
{
lean_inc(v___x_1594_);
v___y_1596_ = v___x_1594_;
goto v___jp_1595_;
}
else
{
v___y_1596_ = v___x_1590_;
goto v___jp_1595_;
}
v___jp_1595_:
{
uint8_t v___x_1597_; 
v___x_1597_ = lean_nat_dec_le(v___y_1596_, v___x_1594_);
if (v___x_1597_ == 0)
{
lean_object* v___x_1598_; 
lean_dec(v___x_1594_);
lean_inc(v___y_1596_);
v___x_1598_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_1592_, v___x_1589_, v_irDecls_1588_, v___y_1596_, v___y_1596_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_1596_);
return v___x_1598_;
}
else
{
lean_object* v___x_1599_; 
v___x_1599_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_1592_, v___x_1589_, v_irDecls_1588_, v___y_1596_, v___x_1594_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_1594_);
return v___x_1599_;
}
}
}
else
{
return v_irDecls_1588_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(lean_object* v_initDecls_1601_){
_start:
{
lean_inc_ref(v_initDecls_1601_);
return v_initDecls_1601_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4___boxed(lean_object* v_initDecls_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(v_initDecls_1602_);
lean_dec_ref(v_initDecls_1602_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(lean_object* v_modPkg_1604_){
_start:
{
lean_inc_ref(v_modPkg_1604_);
return v_modPkg_1604_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7___boxed(lean_object* v_modPkg_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(v_modPkg_1605_);
lean_dec_ref(v_modPkg_1605_);
return v_res_1606_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0(void){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* lean_ir_export_entries(lean_object* v_env_1608_){
_start:
{
lean_object* v___x_1609_; lean_object* v_toEnvExtension_1610_; lean_object* v_name_1611_; lean_object* v_asyncMode_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___y_1617_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v_irDecls_1648_; lean_object* v___x_1649_; uint8_t v___x_1650_; 
v___x_1609_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1610_ = lean_ctor_get(v___x_1609_, 0);
v_name_1611_ = lean_ctor_get(v___x_1609_, 1);
v_asyncMode_1612_ = lean_ctor_get(v_toEnvExtension_1610_, 2);
v___x_1613_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1614_ = ((lean_object*)(l_Lean_IR_findRecordedSorryDep_x3f___closed__0));
v___x_1615_ = lean_box(0);
v___x_1645_ = lean_unsigned_to_nat(0u);
v___x_1646_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__0___closed__0));
lean_inc_ref(v_env_1608_);
v___x_1647_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_1613_, v___x_1609_, v_env_1608_, v_asyncMode_1612_);
v_irDecls_1648_ = l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__1(v___x_1646_, v___x_1647_);
v___x_1649_ = lean_array_get_size(v_irDecls_1648_);
v___x_1650_ = lean_nat_dec_eq(v___x_1649_, v___x_1645_);
if (v___x_1650_ == 0)
{
lean_object* v___y_1652_; lean_object* v___y_1653_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___y_1658_; uint8_t v___x_1660_; 
v___x_1655_ = lean_unsigned_to_nat(1u);
v___x_1656_ = lean_nat_sub(v___x_1649_, v___x_1655_);
v___x_1660_ = lean_nat_dec_le(v___x_1645_, v___x_1656_);
if (v___x_1660_ == 0)
{
lean_inc(v___x_1656_);
v___y_1658_ = v___x_1656_;
goto v___jp_1657_;
}
else
{
v___y_1658_ = v___x_1645_;
goto v___jp_1657_;
}
v___jp_1651_:
{
lean_object* v___x_1654_; 
v___x_1654_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg(v___x_1649_, v_irDecls_1648_, v___y_1652_, v___y_1653_);
lean_dec(v___y_1653_);
v___y_1617_ = v___x_1654_;
goto v___jp_1616_;
}
v___jp_1657_:
{
uint8_t v___x_1659_; 
v___x_1659_ = lean_nat_dec_le(v___y_1658_, v___x_1656_);
if (v___x_1659_ == 0)
{
lean_dec(v___x_1656_);
lean_inc(v___y_1658_);
v___y_1652_ = v___y_1658_;
v___y_1653_ = v___y_1658_;
goto v___jp_1651_;
}
else
{
v___y_1652_ = v___y_1658_;
v___y_1653_ = v___x_1656_;
goto v___jp_1651_;
}
}
}
else
{
v___y_1617_ = v_irDecls_1648_;
goto v___jp_1616_;
}
v___jp_1616_:
{
lean_object* v___x_1618_; lean_object* v_ext_1619_; lean_object* v_toEnvExtension_1620_; lean_object* v_name_1621_; lean_object* v_exportEntriesFn_1622_; lean_object* v_asyncMode_1623_; lean_object* v___x_1624_; uint8_t v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v_private_1628_; lean_object* v___x_1629_; lean_object* v_toEnvExtension_1630_; lean_object* v_name_1631_; lean_object* v_exportEntriesFn_1632_; lean_object* v_asyncMode_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v_private_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; 
v___x_1618_ = l_Lean_regularInitAttr;
v_ext_1619_ = lean_ctor_get(v___x_1618_, 1);
v_toEnvExtension_1620_ = lean_ctor_get(v_ext_1619_, 0);
v_name_1621_ = lean_ctor_get(v_ext_1619_, 1);
v_exportEntriesFn_1622_ = lean_ctor_get(v_ext_1619_, 4);
v_asyncMode_1623_ = lean_ctor_get(v_toEnvExtension_1620_, 2);
v___x_1624_ = lean_box(0);
v___x_1625_ = 0;
lean_inc_ref_n(v_env_1608_, 3);
v___x_1626_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1614_, v_ext_1619_, v_env_1608_, v_asyncMode_1623_, v___x_1624_, v___x_1625_);
lean_inc_ref(v_exportEntriesFn_1622_);
v___x_1627_ = lean_apply_2(v_exportEntriesFn_1622_, v_env_1608_, v___x_1626_);
v_private_1628_ = lean_ctor_get(v___x_1627_, 2);
lean_inc(v_private_1628_);
lean_dec_ref(v___x_1627_);
v___x_1629_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v_toEnvExtension_1630_ = lean_ctor_get(v___x_1629_, 0);
v_name_1631_ = lean_ctor_get(v___x_1629_, 1);
v_exportEntriesFn_1632_ = lean_ctor_get(v___x_1629_, 4);
v_asyncMode_1633_ = lean_ctor_get(v_toEnvExtension_1630_, 2);
v___x_1634_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1615_, v___x_1629_, v_env_1608_, v_asyncMode_1633_, v___x_1624_, v___x_1625_);
lean_inc_ref(v_exportEntriesFn_1632_);
v___x_1635_ = lean_apply_2(v_exportEntriesFn_1632_, v_env_1608_, v___x_1634_);
v_private_1636_ = lean_ctor_get(v___x_1635_, 2);
lean_inc(v_private_1636_);
lean_dec_ref(v___x_1635_);
lean_inc(v_name_1611_);
v___x_1637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1637_, 0, v_name_1611_);
lean_ctor_set(v___x_1637_, 1, v___y_1617_);
lean_inc(v_name_1621_);
v___x_1638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1638_, 0, v_name_1621_);
lean_ctor_set(v___x_1638_, 1, v_private_1628_);
lean_inc(v_name_1631_);
v___x_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1639_, 0, v_name_1631_);
lean_ctor_set(v___x_1639_, 1, v_private_1636_);
v___x_1640_ = lean_unsigned_to_nat(3u);
v___x_1641_ = lean_mk_empty_array_with_capacity(v___x_1640_);
v___x_1642_ = lean_array_push(v___x_1641_, v___x_1637_);
v___x_1643_ = lean_array_push(v___x_1642_, v___x_1638_);
v___x_1644_ = lean_array_push(v___x_1643_, v___x_1639_);
return v___x_1644_;
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(lean_object* v_as_1661_, lean_object* v_k_1662_, lean_object* v_x_1663_, lean_object* v_x_1664_){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v_m_1667_; lean_object* v_a_1668_; uint8_t v___x_1669_; 
v___x_1665_ = lean_nat_add(v_x_1663_, v_x_1664_);
v___x_1666_ = lean_unsigned_to_nat(1u);
v_m_1667_ = lean_nat_shiftr(v___x_1665_, v___x_1666_);
lean_dec(v___x_1665_);
v_a_1668_ = lean_array_fget_borrowed(v_as_1661_, v_m_1667_);
v___x_1669_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v_a_1668_, v_k_1662_);
if (v___x_1669_ == 0)
{
uint8_t v___x_1670_; 
lean_dec(v_x_1664_);
v___x_1670_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__2___redArg___lam__0(v_k_1662_, v_a_1668_);
if (v___x_1670_ == 0)
{
lean_object* v___x_1671_; 
lean_dec(v_m_1667_);
lean_dec(v_x_1663_);
lean_inc(v_a_1668_);
v___x_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1671_, 0, v_a_1668_);
return v___x_1671_;
}
else
{
lean_object* v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = lean_unsigned_to_nat(0u);
v___x_1673_ = lean_nat_dec_eq(v_m_1667_, v___x_1672_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; uint8_t v___x_1675_; 
v___x_1674_ = lean_nat_sub(v_m_1667_, v___x_1666_);
lean_dec(v_m_1667_);
v___x_1675_ = lean_nat_dec_lt(v___x_1674_, v_x_1663_);
if (v___x_1675_ == 0)
{
v_x_1664_ = v___x_1674_;
goto _start;
}
else
{
lean_object* v___x_1677_; 
lean_dec(v___x_1674_);
lean_dec(v_x_1663_);
v___x_1677_ = lean_box(0);
return v___x_1677_;
}
}
else
{
lean_object* v___x_1678_; 
lean_dec(v_m_1667_);
lean_dec(v_x_1663_);
v___x_1678_ = lean_box(0);
return v___x_1678_;
}
}
}
else
{
lean_object* v___x_1679_; uint8_t v___x_1680_; 
lean_dec(v_x_1663_);
v___x_1679_ = lean_nat_add(v_m_1667_, v___x_1666_);
lean_dec(v_m_1667_);
v___x_1680_ = lean_nat_dec_le(v___x_1679_, v_x_1664_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; 
lean_dec(v___x_1679_);
lean_dec(v_x_1664_);
v___x_1681_ = lean_box(0);
return v___x_1681_;
}
else
{
v_x_1663_ = v___x_1679_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg___boxed(lean_object* v_as_1683_, lean_object* v_k_1684_, lean_object* v_x_1685_, lean_object* v_x_1686_){
_start:
{
lean_object* v_res_1687_; 
v_res_1687_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v_as_1683_, v_k_1684_, v_x_1685_, v_x_1686_);
lean_dec_ref(v_k_1684_);
lean_dec_ref(v_as_1683_);
return v_res_1687_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1688_, lean_object* v_vals_1689_, size_t v_i_1690_, lean_object* v_k_1691_){
_start:
{
size_t v___x_1692_; uint8_t v___x_1693_; 
v___x_1692_ = lean_array_size(v_keys_1688_);
v___x_1693_ = lean_usize_dec_lt(v_i_1690_, v___x_1692_);
if (v___x_1693_ == 0)
{
lean_object* v___x_1694_; 
v___x_1694_ = lean_box(0);
return v___x_1694_;
}
else
{
lean_object* v_k_x27_1695_; uint8_t v___x_1696_; 
v_k_x27_1695_ = lean_array_uget_borrowed(v_keys_1688_, v_i_1690_);
v___x_1696_ = lean_name_eq(v_k_1691_, v_k_x27_1695_);
if (v___x_1696_ == 0)
{
size_t v___x_1697_; size_t v___x_1698_; 
v___x_1697_ = ((size_t)1ULL);
v___x_1698_ = lean_usize_add(v_i_1690_, v___x_1697_);
v_i_1690_ = v___x_1698_;
goto _start;
}
else
{
lean_object* v___x_1700_; lean_object* v___x_1701_; 
v___x_1700_ = lean_array_uget_borrowed(v_vals_1689_, v_i_1690_);
lean_inc(v___x_1700_);
v___x_1701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1701_, 0, v___x_1700_);
return v___x_1701_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1702_, lean_object* v_vals_1703_, lean_object* v_i_1704_, lean_object* v_k_1705_){
_start:
{
uint8_t v___x_1706_; 
v___x_1706_ = lean_is_scalar(v_i_1704_);
if (v___x_1706_ == 0)
{
lean_object* v___x_1707_; uint8_t v___x_1708_; 
v___x_1707_ = lean_array_get_size(v_keys_1702_);
v___x_1708_ = lean_nat_dec_lt(v_i_1704_, v___x_1707_);
if (v___x_1708_ == 0)
{
lean_object* v___x_1709_; 
lean_dec(v_i_1704_);
v___x_1709_ = lean_box(0);
return v___x_1709_;
}
else
{
lean_object* v_k_x27_1710_; uint8_t v___x_1711_; 
v_k_x27_1710_ = lean_array_fget_borrowed(v_keys_1702_, v_i_1704_);
v___x_1711_ = lean_name_eq(v_k_1705_, v_k_x27_1710_);
if (v___x_1711_ == 0)
{
lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1712_ = lean_unsigned_to_nat(1u);
v___x_1713_ = lean_nat_add(v_i_1704_, v___x_1712_);
lean_dec(v_i_1704_);
v_i_1704_ = v___x_1713_;
goto _start;
}
else
{
lean_object* v___x_1715_; lean_object* v___x_1716_; 
v___x_1715_ = lean_array_fget_borrowed(v_vals_1703_, v_i_1704_);
lean_dec(v_i_1704_);
lean_inc(v___x_1715_);
v___x_1716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1716_, 0, v___x_1715_);
return v___x_1716_;
}
}
}
else
{
size_t v___x_1717_; lean_object* v___x_1718_; 
v___x_1717_ = lean_usize_of_nat(v_i_1704_);
lean_dec(v_i_1704_);
v___x_1718_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize(v_keys_1702_, v_vals_1703_, v___x_1717_, v_k_1705_);
return v___x_1718_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1719_, lean_object* v_vals_1720_, lean_object* v_i_1721_, lean_object* v_k_1722_){
_start:
{
size_t v_i_boxed_1723_; lean_object* v_res_1724_; 
v_i_boxed_1723_ = lean_unbox_usize(v_i_1721_);
lean_dec(v_i_1721_);
v_res_1724_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___usize(v_keys_1719_, v_vals_1720_, v_i_boxed_1723_, v_k_1722_);
lean_dec(v_k_1722_);
lean_dec_ref(v_vals_1720_);
lean_dec_ref(v_keys_1719_);
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1725_, lean_object* v_vals_1726_, lean_object* v_i_1727_, lean_object* v_k_1728_){
_start:
{
lean_object* v_res_1729_; 
v_res_1729_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg(v_keys_1725_, v_vals_1726_, v_i_1727_, v_k_1728_);
lean_dec(v_k_1728_);
lean_dec_ref(v_vals_1726_);
lean_dec_ref(v_keys_1725_);
return v_res_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg(lean_object* v_x_1730_, size_t v_x_1731_, lean_object* v_x_1732_){
_start:
{
if (lean_obj_tag(v_x_1730_) == 0)
{
lean_object* v_es_1733_; lean_object* v___x_1734_; size_t v___x_1735_; size_t v___x_1736_; lean_object* v_j_1737_; lean_object* v___x_1738_; 
v_es_1733_ = lean_ctor_get(v_x_1730_, 0);
v___x_1734_ = lean_box(2);
v___x_1735_ = ((size_t)31ULL);
v___x_1736_ = lean_usize_land(v_x_1731_, v___x_1735_);
v_j_1737_ = lean_usize_to_nat(v___x_1736_);
v___x_1738_ = lean_array_get_borrowed(v___x_1734_, v_es_1733_, v_j_1737_);
lean_dec(v_j_1737_);
switch(lean_obj_tag(v___x_1738_))
{
case 0:
{
lean_object* v_key_1739_; lean_object* v_val_1740_; uint8_t v___x_1741_; 
v_key_1739_ = lean_ctor_get(v___x_1738_, 0);
v_val_1740_ = lean_ctor_get(v___x_1738_, 1);
v___x_1741_ = lean_name_eq(v_x_1732_, v_key_1739_);
if (v___x_1741_ == 0)
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_box(0);
return v___x_1742_;
}
else
{
lean_object* v___x_1743_; 
lean_inc(v_val_1740_);
v___x_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1743_, 0, v_val_1740_);
return v___x_1743_;
}
}
case 1:
{
lean_object* v_node_1744_; size_t v___x_1745_; size_t v___x_1746_; 
v_node_1744_ = lean_ctor_get(v___x_1738_, 0);
v___x_1745_ = ((size_t)5ULL);
v___x_1746_ = lean_usize_shift_right(v_x_1731_, v___x_1745_);
v_x_1730_ = v_node_1744_;
v_x_1731_ = v___x_1746_;
goto _start;
}
default: 
{
lean_object* v___x_1748_; 
v___x_1748_ = lean_box(0);
return v___x_1748_;
}
}
}
else
{
lean_object* v_ks_1749_; lean_object* v_vs_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; 
v_ks_1749_ = lean_ctor_get(v_x_1730_, 0);
v_vs_1750_ = lean_ctor_get(v_x_1730_, 1);
v___x_1751_ = lean_unsigned_to_nat(0u);
v___x_1752_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg(v_ks_1749_, v_vs_1750_, v___x_1751_, v_x_1732_);
return v___x_1752_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg___boxed(lean_object* v_x_1753_, lean_object* v_x_1754_, lean_object* v_x_1755_){
_start:
{
size_t v_x_471__boxed_1756_; lean_object* v_res_1757_; 
v_x_471__boxed_1756_ = lean_unbox_usize(v_x_1754_);
lean_dec(v_x_1754_);
v_res_1757_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg(v_x_1753_, v_x_471__boxed_1756_, v_x_1755_);
lean_dec(v_x_1755_);
lean_dec_ref(v_x_1753_);
return v_res_1757_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(lean_object* v_x_1758_, lean_object* v_x_1759_){
_start:
{
uint64_t v___y_1761_; 
if (lean_obj_tag(v_x_1759_) == 0)
{
uint64_t v___x_1764_; 
v___x_1764_ = 1723ULL;
v___y_1761_ = v___x_1764_;
goto v___jp_1760_;
}
else
{
uint64_t v_hash_1765_; 
v_hash_1765_ = lean_ctor_get_uint64(v_x_1759_, sizeof(void*)*2);
v___y_1761_ = v_hash_1765_;
goto v___jp_1760_;
}
v___jp_1760_:
{
size_t v___x_1762_; lean_object* v___x_1763_; 
v___x_1762_ = lean_uint64_to_usize(v___y_1761_);
v___x_1763_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg(v_x_1758_, v___x_1762_, v_x_1759_);
return v___x_1763_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg___boxed(lean_object* v_x_1766_, lean_object* v_x_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v_x_1766_, v_x_1767_);
lean_dec(v_x_1767_);
lean_dec_ref(v_x_1766_);
return v_res_1768_;
}
}
static lean_object* _init_l_Lean_IR_findEnvDecl___closed__0(void){
_start:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1769_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1770_ = lean_box(0);
v___x_1771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1771_, 0, v___x_1770_);
lean_ctor_set(v___x_1771_, 1, v___x_1769_);
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl(lean_object* v_env_1772_, lean_object* v_declName_1773_){
_start:
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1785_; 
v___x_1774_ = lean_box(0);
v___x_1775_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
v___x_1776_ = l_Lean_IR_declMapExt;
v___x_1785_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1772_, v_declName_1773_);
if (lean_obj_tag(v___x_1785_) == 0)
{
goto v___jp_1777_;
}
else
{
lean_object* v_val_1786_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v_val_1786_ = lean_ctor_get(v___x_1785_, 0);
lean_inc(v_val_1786_);
lean_dec_ref_known(v___x_1785_, 1);
v___x_1800_ = l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(v___x_1775_, v___x_1776_, v_env_1772_, v_val_1786_);
v___x_1801_ = lean_unsigned_to_nat(0u);
v___x_1802_ = lean_array_get_size(v___x_1800_);
v___x_1803_ = lean_nat_dec_lt(v___x_1801_, v___x_1802_);
if (v___x_1803_ == 0)
{
lean_dec_ref(v___x_1800_);
goto v___jp_1787_;
}
else
{
lean_object* v___x_1804_; lean_object* v___x_1805_; uint8_t v___x_1806_; 
v___x_1804_ = lean_unsigned_to_nat(1u);
v___x_1805_ = lean_nat_sub(v___x_1802_, v___x_1804_);
v___x_1806_ = lean_nat_dec_le(v___x_1801_, v___x_1805_);
if (v___x_1806_ == 0)
{
lean_dec(v___x_1805_);
lean_dec_ref(v___x_1800_);
goto v___jp_1787_;
}
else
{
lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v_tmpDecl_1809_; lean_object* v___x_1810_; 
v___x_1807_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1808_ = lean_box(0);
lean_inc(v_declName_1773_);
v_tmpDecl_1809_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1809_, 0, v_declName_1773_);
lean_ctor_set(v_tmpDecl_1809_, 1, v___x_1807_);
lean_ctor_set(v_tmpDecl_1809_, 2, v___x_1808_);
lean_ctor_set(v_tmpDecl_1809_, 3, v___x_1774_);
v___x_1810_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1800_, v_tmpDecl_1809_, v___x_1801_, v___x_1805_);
lean_dec_ref_known(v_tmpDecl_1809_, 4);
lean_dec_ref(v___x_1800_);
if (lean_obj_tag(v___x_1810_) == 0)
{
goto v___jp_1787_;
}
else
{
lean_dec(v_val_1786_);
lean_dec(v_declName_1773_);
lean_dec_ref(v_env_1772_);
return v___x_1810_;
}
}
}
v___jp_1787_:
{
uint8_t v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; uint8_t v___x_1792_; 
v___x_1788_ = 0;
v___x_1789_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1775_, v___x_1776_, v_env_1772_, v_val_1786_, v___x_1788_);
lean_dec(v_val_1786_);
v___x_1790_ = lean_unsigned_to_nat(0u);
v___x_1791_ = lean_array_get_size(v___x_1789_);
v___x_1792_ = lean_nat_dec_lt(v___x_1790_, v___x_1791_);
if (v___x_1792_ == 0)
{
lean_dec_ref(v___x_1789_);
goto v___jp_1777_;
}
else
{
lean_object* v___x_1793_; lean_object* v___x_1794_; uint8_t v___x_1795_; 
v___x_1793_ = lean_unsigned_to_nat(1u);
v___x_1794_ = lean_nat_sub(v___x_1791_, v___x_1793_);
v___x_1795_ = lean_nat_dec_le(v___x_1790_, v___x_1794_);
if (v___x_1795_ == 0)
{
lean_dec(v___x_1794_);
lean_dec_ref(v___x_1789_);
goto v___jp_1777_;
}
else
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v_tmpDecl_1798_; lean_object* v___x_1799_; 
v___x_1796_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1797_ = lean_box(0);
lean_inc(v_declName_1773_);
v_tmpDecl_1798_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1798_, 0, v_declName_1773_);
lean_ctor_set(v_tmpDecl_1798_, 1, v___x_1796_);
lean_ctor_set(v_tmpDecl_1798_, 2, v___x_1797_);
lean_ctor_set(v_tmpDecl_1798_, 3, v___x_1774_);
v___x_1799_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1789_, v_tmpDecl_1798_, v___x_1790_, v___x_1794_);
lean_dec_ref_known(v_tmpDecl_1798_, 4);
lean_dec_ref(v___x_1789_);
if (lean_obj_tag(v___x_1799_) == 0)
{
goto v___jp_1777_;
}
else
{
lean_dec(v_declName_1773_);
lean_dec_ref(v_env_1772_);
return v___x_1799_;
}
}
}
}
}
v___jp_1777_:
{
lean_object* v_toEnvExtension_1778_; lean_object* v_asyncMode_1779_; lean_object* v___x_1780_; uint8_t v___x_1781_; lean_object* v___x_1782_; lean_object* v_snd_1783_; lean_object* v___x_1784_; 
v_toEnvExtension_1778_ = lean_ctor_get(v___x_1776_, 0);
v_asyncMode_1779_ = lean_ctor_get(v_toEnvExtension_1778_, 2);
v___x_1780_ = lean_box(0);
v___x_1781_ = 0;
v___x_1782_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1775_, v___x_1776_, v_env_1772_, v_asyncMode_1779_, v___x_1780_, v___x_1781_);
v_snd_1783_ = lean_ctor_get(v___x_1782_, 1);
lean_inc(v_snd_1783_);
lean_dec(v___x_1782_);
v___x_1784_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v_snd_1783_, v_declName_1773_);
lean_dec(v_declName_1773_);
lean_dec(v_snd_1783_);
return v___x_1784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0(lean_object* v_00_u03b2_1811_, lean_object* v_x_1812_, lean_object* v_x_1813_){
_start:
{
lean_object* v___x_1814_; 
v___x_1814_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v_x_1812_, v_x_1813_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___boxed(lean_object* v_00_u03b2_1815_, lean_object* v_x_1816_, lean_object* v_x_1817_){
_start:
{
lean_object* v_res_1818_; 
v_res_1818_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0(v_00_u03b2_1815_, v_x_1816_, v_x_1817_);
lean_dec(v_x_1817_);
lean_dec_ref(v_x_1816_);
return v_res_1818_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1(lean_object* v_as_1819_, lean_object* v_k_1820_, lean_object* v_x_1821_, lean_object* v_x_1822_, lean_object* v_x_1823_){
_start:
{
lean_object* v___x_1824_; 
v___x_1824_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v_as_1819_, v_k_1820_, v_x_1821_, v_x_1822_);
return v___x_1824_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___boxed(lean_object* v_as_1825_, lean_object* v_k_1826_, lean_object* v_x_1827_, lean_object* v_x_1828_, lean_object* v_x_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1(v_as_1825_, v_k_1826_, v_x_1827_, v_x_1828_, v_x_1829_);
lean_dec_ref(v_k_1826_);
lean_dec_ref(v_as_1825_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0(lean_object* v_00_u03b2_1831_, lean_object* v_x_1832_, size_t v_x_1833_, lean_object* v_x_1834_){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___redArg(v_x_1832_, v_x_1833_, v_x_1834_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1836_, lean_object* v_x_1837_, lean_object* v_x_1838_, lean_object* v_x_1839_){
_start:
{
size_t v_x_633__boxed_1840_; lean_object* v_res_1841_; 
v_x_633__boxed_1840_ = lean_unbox_usize(v_x_1838_);
lean_dec(v_x_1838_);
v_res_1841_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0(v_00_u03b2_1836_, v_x_1837_, v_x_633__boxed_1840_, v_x_1839_);
lean_dec(v_x_1839_);
lean_dec_ref(v_x_1837_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1842_, lean_object* v_keys_1843_, lean_object* v_vals_1844_, lean_object* v_heq_1845_, lean_object* v_i_1846_, lean_object* v_k_1847_){
_start:
{
lean_object* v___x_1848_; 
v___x_1848_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___redArg(v_keys_1843_, v_vals_1844_, v_i_1846_, v_k_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1849_, lean_object* v_keys_1850_, lean_object* v_vals_1851_, lean_object* v_heq_1852_, lean_object* v_i_1853_, lean_object* v_k_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0_spec__0_spec__1(v_00_u03b2_1849_, v_keys_1850_, v_vals_1851_, v_heq_1852_, v_i_1853_, v_k_1854_);
lean_dec(v_k_1854_);
lean_dec_ref(v_vals_1851_);
lean_dec_ref(v_keys_1850_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* lean_ir_find_env_decl(lean_object* v_env_1856_, lean_object* v_declName_1857_){
_start:
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1858_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1859_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1856_, v_declName_1857_);
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_object* v___x_1860_; lean_object* v_toEnvExtension_1861_; lean_object* v_asyncMode_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
v___x_1860_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1861_ = lean_ctor_get(v___x_1860_, 0);
v_asyncMode_1862_ = lean_ctor_get(v_toEnvExtension_1861_, 2);
v___x_1863_ = lean_box(0);
v___x_1864_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1858_, v___x_1860_, v_env_1856_, v_asyncMode_1862_, v___x_1863_);
v___x_1865_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_1864_, v_declName_1857_);
lean_dec(v_declName_1857_);
lean_dec(v___x_1864_);
return v___x_1865_;
}
else
{
lean_object* v_val_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___y_1871_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; uint8_t v___x_1887_; 
v_val_1866_ = lean_ctor_get(v___x_1859_, 0);
lean_inc(v_val_1866_);
lean_dec_ref_known(v___x_1859_, 1);
v___x_1867_ = lean_box(0);
v___x_1868_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
v___x_1869_ = l_Lean_IR_declMapExt;
v___x_1884_ = l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(v___x_1868_, v___x_1869_, v_env_1856_, v_val_1866_);
v___x_1885_ = lean_unsigned_to_nat(0u);
v___x_1886_ = lean_array_get_size(v___x_1884_);
v___x_1887_ = lean_nat_dec_lt(v___x_1885_, v___x_1886_);
if (v___x_1887_ == 0)
{
lean_object* v___x_1888_; 
lean_dec_ref(v___x_1884_);
v___x_1888_ = lean_box(0);
v___y_1871_ = v___x_1888_;
goto v___jp_1870_;
}
else
{
lean_object* v___x_1889_; lean_object* v___x_1890_; uint8_t v___x_1891_; 
v___x_1889_ = lean_unsigned_to_nat(1u);
v___x_1890_ = lean_nat_sub(v___x_1886_, v___x_1889_);
v___x_1891_ = lean_nat_dec_le(v___x_1885_, v___x_1890_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; 
lean_dec(v___x_1890_);
lean_dec_ref(v___x_1884_);
v___x_1892_ = lean_box(0);
v___y_1871_ = v___x_1892_;
goto v___jp_1870_;
}
else
{
lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v_tmpDecl_1895_; lean_object* v___x_1896_; 
v___x_1893_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1894_ = lean_box(0);
lean_inc(v_declName_1857_);
v_tmpDecl_1895_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1895_, 0, v_declName_1857_);
lean_ctor_set(v_tmpDecl_1895_, 1, v___x_1893_);
lean_ctor_set(v_tmpDecl_1895_, 2, v___x_1894_);
lean_ctor_set(v_tmpDecl_1895_, 3, v___x_1867_);
v___x_1896_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1884_, v_tmpDecl_1895_, v___x_1885_, v___x_1890_);
lean_dec_ref_known(v_tmpDecl_1895_, 4);
lean_dec_ref(v___x_1884_);
if (lean_obj_tag(v___x_1896_) == 0)
{
v___y_1871_ = v___x_1896_;
goto v___jp_1870_;
}
else
{
lean_dec(v_val_1866_);
lean_dec(v_declName_1857_);
lean_dec_ref(v_env_1856_);
return v___x_1896_;
}
}
}
v___jp_1870_:
{
uint8_t v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; uint8_t v___x_1876_; 
v___x_1872_ = 0;
v___x_1873_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1868_, v___x_1869_, v_env_1856_, v_val_1866_, v___x_1872_);
lean_dec(v_val_1866_);
lean_dec_ref(v_env_1856_);
v___x_1874_ = lean_unsigned_to_nat(0u);
v___x_1875_ = lean_array_get_size(v___x_1873_);
v___x_1876_ = lean_nat_dec_lt(v___x_1874_, v___x_1875_);
if (v___x_1876_ == 0)
{
lean_dec_ref(v___x_1873_);
lean_dec(v_declName_1857_);
return v___y_1871_;
}
else
{
lean_object* v___x_1877_; lean_object* v___x_1878_; uint8_t v___x_1879_; 
v___x_1877_ = lean_unsigned_to_nat(1u);
v___x_1878_ = lean_nat_sub(v___x_1875_, v___x_1877_);
v___x_1879_ = lean_nat_dec_le(v___x_1874_, v___x_1878_);
if (v___x_1879_ == 0)
{
lean_dec(v___x_1878_);
lean_dec_ref(v___x_1873_);
lean_dec(v_declName_1857_);
return v___y_1871_;
}
else
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v_tmpDecl_1882_; lean_object* v___x_1883_; 
lean_dec(v___y_1871_);
v___x_1880_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1881_ = lean_box(0);
v_tmpDecl_1882_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1882_, 0, v_declName_1857_);
lean_ctor_set(v_tmpDecl_1882_, 1, v___x_1880_);
lean_ctor_set(v_tmpDecl_1882_, 2, v___x_1881_);
lean_ctor_set(v_tmpDecl_1882_, 3, v___x_1867_);
v___x_1883_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1873_, v_tmpDecl_1882_, v___x_1874_, v___x_1878_);
lean_dec_ref_known(v_tmpDecl_1882_, 4);
lean_dec_ref(v___x_1873_);
return v___x_1883_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lean_ir_find_env_decl_boxed(lean_object* v_env_1897_, lean_object* v_declName_1898_){
_start:
{
lean_object* v___x_1899_; lean_object* v_boxed_1900_; lean_object* v___x_1901_; 
v___x_1899_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
lean_inc(v_declName_1898_);
v_boxed_1900_ = l_Lean_Compiler_LCNF_mkBoxedName(v_declName_1898_);
v___x_1901_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1897_, v_declName_1898_);
lean_dec(v_declName_1898_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v___x_1902_; lean_object* v_toEnvExtension_1903_; lean_object* v_asyncMode_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; 
v___x_1902_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1903_ = lean_ctor_get(v___x_1902_, 0);
v_asyncMode_1904_ = lean_ctor_get(v_toEnvExtension_1903_, 2);
v___x_1905_ = lean_box(0);
v___x_1906_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1899_, v___x_1902_, v_env_1897_, v_asyncMode_1904_, v___x_1905_);
v___x_1907_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_1906_, v_boxed_1900_);
lean_dec(v_boxed_1900_);
lean_dec(v___x_1906_);
return v___x_1907_;
}
else
{
lean_object* v_val_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___y_1913_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; uint8_t v___x_1929_; 
v_val_1908_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_val_1908_);
lean_dec_ref_known(v___x_1901_, 1);
v___x_1909_ = lean_box(0);
v___x_1910_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
v___x_1911_ = l_Lean_IR_declMapExt;
v___x_1926_ = l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(v___x_1910_, v___x_1911_, v_env_1897_, v_val_1908_);
v___x_1927_ = lean_unsigned_to_nat(0u);
v___x_1928_ = lean_array_get_size(v___x_1926_);
v___x_1929_ = lean_nat_dec_lt(v___x_1927_, v___x_1928_);
if (v___x_1929_ == 0)
{
lean_object* v___x_1930_; 
lean_dec_ref(v___x_1926_);
v___x_1930_ = lean_box(0);
v___y_1913_ = v___x_1930_;
goto v___jp_1912_;
}
else
{
lean_object* v___x_1931_; lean_object* v___x_1932_; uint8_t v___x_1933_; 
v___x_1931_ = lean_unsigned_to_nat(1u);
v___x_1932_ = lean_nat_sub(v___x_1928_, v___x_1931_);
v___x_1933_ = lean_nat_dec_le(v___x_1927_, v___x_1932_);
if (v___x_1933_ == 0)
{
lean_object* v___x_1934_; 
lean_dec(v___x_1932_);
lean_dec_ref(v___x_1926_);
v___x_1934_ = lean_box(0);
v___y_1913_ = v___x_1934_;
goto v___jp_1912_;
}
else
{
lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v_tmpDecl_1937_; lean_object* v___x_1938_; 
v___x_1935_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1936_ = lean_box(0);
lean_inc(v_boxed_1900_);
v_tmpDecl_1937_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1937_, 0, v_boxed_1900_);
lean_ctor_set(v_tmpDecl_1937_, 1, v___x_1935_);
lean_ctor_set(v_tmpDecl_1937_, 2, v___x_1936_);
lean_ctor_set(v_tmpDecl_1937_, 3, v___x_1909_);
v___x_1938_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1926_, v_tmpDecl_1937_, v___x_1927_, v___x_1932_);
lean_dec_ref_known(v_tmpDecl_1937_, 4);
lean_dec_ref(v___x_1926_);
if (lean_obj_tag(v___x_1938_) == 0)
{
v___y_1913_ = v___x_1938_;
goto v___jp_1912_;
}
else
{
lean_dec(v_val_1908_);
lean_dec(v_boxed_1900_);
lean_dec_ref(v_env_1897_);
return v___x_1938_;
}
}
}
v___jp_1912_:
{
uint8_t v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; uint8_t v___x_1918_; 
v___x_1914_ = 0;
v___x_1915_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1910_, v___x_1911_, v_env_1897_, v_val_1908_, v___x_1914_);
lean_dec(v_val_1908_);
lean_dec_ref(v_env_1897_);
v___x_1916_ = lean_unsigned_to_nat(0u);
v___x_1917_ = lean_array_get_size(v___x_1915_);
v___x_1918_ = lean_nat_dec_lt(v___x_1916_, v___x_1917_);
if (v___x_1918_ == 0)
{
lean_dec_ref(v___x_1915_);
lean_dec(v_boxed_1900_);
return v___y_1913_;
}
else
{
lean_object* v___x_1919_; lean_object* v___x_1920_; uint8_t v___x_1921_; 
v___x_1919_ = lean_unsigned_to_nat(1u);
v___x_1920_ = lean_nat_sub(v___x_1917_, v___x_1919_);
v___x_1921_ = lean_nat_dec_le(v___x_1916_, v___x_1920_);
if (v___x_1921_ == 0)
{
lean_dec(v___x_1920_);
lean_dec_ref(v___x_1915_);
lean_dec(v_boxed_1900_);
return v___y_1913_;
}
else
{
lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v_tmpDecl_1924_; lean_object* v___x_1925_; 
lean_dec(v___y_1913_);
v___x_1922_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_1923_ = lean_box(0);
v_tmpDecl_1924_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_1924_, 0, v_boxed_1900_);
lean_ctor_set(v_tmpDecl_1924_, 1, v___x_1922_);
lean_ctor_set(v_tmpDecl_1924_, 2, v___x_1923_);
lean_ctor_set(v_tmpDecl_1924_, 3, v___x_1909_);
v___x_1925_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__1___redArg(v___x_1915_, v_tmpDecl_1924_, v___x_1916_, v___x_1920_);
lean_dec_ref_known(v_tmpDecl_1924_, 4);
lean_dec_ref(v___x_1915_);
return v___x_1925_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t lean_has_compile_error(lean_object* v_env_1939_, lean_object* v_constName_1940_){
_start:
{
lean_object* v___x_1941_; 
v___x_1941_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1939_, v_constName_1940_);
if (lean_obj_tag(v___x_1941_) == 0)
{
lean_object* v___x_1942_; lean_object* v_toEnvExtension_1943_; lean_object* v_asyncMode_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; uint8_t v___x_1948_; 
v___x_1942_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1943_ = lean_ctor_get(v___x_1942_, 0);
v_asyncMode_1944_ = lean_ctor_get(v_toEnvExtension_1943_, 2);
v___x_1945_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1946_ = lean_box(0);
v___x_1947_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1945_, v___x_1942_, v_env_1939_, v_asyncMode_1944_, v___x_1946_);
v___x_1948_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2__spec__3___redArg(v___x_1947_, v_constName_1940_);
lean_dec(v_constName_1940_);
lean_dec(v___x_1947_);
if (v___x_1948_ == 0)
{
uint8_t v___x_1949_; 
v___x_1949_ = 1;
return v___x_1949_;
}
else
{
uint8_t v___x_1950_; 
v___x_1950_ = 0;
return v___x_1950_;
}
}
else
{
uint8_t v___x_1951_; 
lean_dec_ref_known(v___x_1941_, 1);
lean_dec(v_constName_1940_);
lean_dec_ref(v_env_1939_);
v___x_1951_ = 0;
return v___x_1951_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_hasCompileError___boxed(lean_object* v_env_1952_, lean_object* v_constName_1953_){
_start:
{
uint8_t v_res_1954_; lean_object* v_r_1955_; 
v_res_1954_ = lean_has_compile_error(v_env_1952_, v_constName_1953_);
v_r_1955_ = lean_box(v_res_1954_);
return v_r_1955_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg(lean_object* v_n_1956_, lean_object* v_a_1957_){
_start:
{
lean_object* v___x_1959_; lean_object* v_env_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; 
v___x_1959_ = lean_st_ref_get(v_a_1957_);
v_env_1960_ = lean_ctor_get(v___x_1959_, 0);
lean_inc_ref(v_env_1960_);
lean_dec(v___x_1959_);
v___x_1961_ = l_Lean_IR_findEnvDecl(v_env_1960_, v_n_1956_);
v___x_1962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1962_, 0, v___x_1961_);
return v___x_1962_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg___boxed(lean_object* v_n_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_){
_start:
{
lean_object* v_res_1966_; 
v_res_1966_ = l_Lean_IR_findDecl___redArg(v_n_1963_, v_a_1964_);
lean_dec(v_a_1964_);
return v_res_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl(lean_object* v_n_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = l_Lean_IR_findDecl___redArg(v_n_1967_, v_a_1969_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___boxed(lean_object* v_n_1972_, lean_object* v_a_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_){
_start:
{
lean_object* v_res_1976_; 
v_res_1976_ = l_Lean_IR_findDecl(v_n_1972_, v_a_1973_, v_a_1974_);
lean_dec(v_a_1974_);
lean_dec_ref(v_a_1973_);
return v_res_1976_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg(lean_object* v_n_1977_, lean_object* v_a_1978_){
_start:
{
lean_object* v___x_1980_; lean_object* v_a_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1995_; 
v___x_1980_ = l_Lean_IR_findDecl___redArg(v_n_1977_, v_a_1978_);
v_a_1981_ = lean_ctor_get(v___x_1980_, 0);
v_isSharedCheck_1995_ = !lean_is_exclusive(v___x_1980_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1983_ = v___x_1980_;
v_isShared_1984_ = v_isSharedCheck_1995_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_a_1981_);
lean_dec(v___x_1980_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1995_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
if (lean_obj_tag(v_a_1981_) == 0)
{
uint8_t v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1988_; 
v___x_1985_ = 0;
v___x_1986_ = lean_box(v___x_1985_);
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 0, v___x_1986_);
v___x_1988_ = v___x_1983_;
goto v_reusejp_1987_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v___x_1986_);
v___x_1988_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1987_;
}
v_reusejp_1987_:
{
return v___x_1988_;
}
}
else
{
uint8_t v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1993_; 
lean_dec_ref_known(v_a_1981_, 1);
v___x_1990_ = 1;
v___x_1991_ = lean_box(v___x_1990_);
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 0, v___x_1991_);
v___x_1993_ = v___x_1983_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v___x_1991_);
v___x_1993_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
return v___x_1993_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg___boxed(lean_object* v_n_1996_, lean_object* v_a_1997_, lean_object* v_a_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l_Lean_IR_containsDecl___redArg(v_n_1996_, v_a_1997_);
lean_dec(v_a_1997_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl(lean_object* v_n_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_){
_start:
{
lean_object* v___x_2004_; 
v___x_2004_ = l_Lean_IR_containsDecl___redArg(v_n_2000_, v_a_2002_);
return v___x_2004_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___boxed(lean_object* v_n_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Lean_IR_containsDecl(v_n_2005_, v_a_2006_, v_a_2007_);
lean_dec(v_a_2007_);
lean_dec_ref(v_a_2006_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(lean_object* v_msg_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_){
_start:
{
lean_object* v_ref_2014_; lean_object* v___x_2015_; lean_object* v_a_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2024_; 
v_ref_2014_ = lean_ctor_get(v___y_2011_, 2);
v___x_2015_ = l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0(v_msg_2010_, v___y_2011_, v___y_2012_);
v_a_2016_ = lean_ctor_get(v___x_2015_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_2018_ = v___x_2015_;
v_isShared_2019_ = v_isSharedCheck_2024_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_a_2016_);
lean_dec(v___x_2015_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2024_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2020_; lean_object* v___x_2022_; 
lean_inc(v_ref_2014_);
v___x_2020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2020_, 0, v_ref_2014_);
lean_ctor_set(v___x_2020_, 1, v_a_2016_);
if (v_isShared_2019_ == 0)
{
lean_ctor_set_tag(v___x_2018_, 1);
lean_ctor_set(v___x_2018_, 0, v___x_2020_);
v___x_2022_ = v___x_2018_;
goto v_reusejp_2021_;
}
else
{
lean_object* v_reuseFailAlloc_2023_; 
v_reuseFailAlloc_2023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2023_, 0, v___x_2020_);
v___x_2022_ = v_reuseFailAlloc_2023_;
goto v_reusejp_2021_;
}
v_reusejp_2021_:
{
return v___x_2022_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg___boxed(lean_object* v_msg_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_){
_start:
{
lean_object* v_res_2029_; 
v_res_2029_ = l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(v_msg_2025_, v___y_2026_, v___y_2027_);
lean_dec(v___y_2027_);
lean_dec_ref(v___y_2026_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl(lean_object* v_n_2032_, lean_object* v_a_2033_, lean_object* v_a_2034_){
_start:
{
lean_object* v___x_2036_; lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2054_; 
lean_inc(v_n_2032_);
v___x_2036_ = l_Lean_IR_findDecl___redArg(v_n_2032_, v_a_2034_);
v_a_2037_ = lean_ctor_get(v___x_2036_, 0);
v_isSharedCheck_2054_ = !lean_is_exclusive(v___x_2036_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2039_ = v___x_2036_;
v_isShared_2040_ = v_isSharedCheck_2054_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v___x_2036_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2054_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
if (lean_obj_tag(v_a_2037_) == 1)
{
lean_object* v_val_2041_; lean_object* v___x_2043_; 
lean_dec(v_n_2032_);
v_val_2041_ = lean_ctor_get(v_a_2037_, 0);
lean_inc(v_val_2041_);
lean_dec_ref_known(v_a_2037_, 1);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 0, v_val_2041_);
v___x_2043_ = v___x_2039_;
goto v_reusejp_2042_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_val_2041_);
v___x_2043_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2042_;
}
v_reusejp_2042_:
{
return v___x_2043_;
}
}
else
{
lean_object* v___x_2045_; uint8_t v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; 
lean_del_object(v___x_2039_);
lean_dec(v_a_2037_);
v___x_2045_ = ((lean_object*)(l_Lean_IR_getDecl___closed__0));
v___x_2046_ = 1;
v___x_2047_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_2032_, v___x_2046_);
v___x_2048_ = lean_string_append(v___x_2045_, v___x_2047_);
lean_dec_ref(v___x_2047_);
v___x_2049_ = ((lean_object*)(l_Lean_IR_getDecl___closed__1));
v___x_2050_ = lean_string_append(v___x_2048_, v___x_2049_);
v___x_2051_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2050_);
v___x_2052_ = l_Lean_MessageData_ofFormat(v___x_2051_);
v___x_2053_ = l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(v___x_2052_, v_a_2033_, v_a_2034_);
return v___x_2053_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl___boxed(lean_object* v_n_2055_, lean_object* v_a_2056_, lean_object* v_a_2057_, lean_object* v_a_2058_){
_start:
{
lean_object* v_res_2059_; 
v_res_2059_ = l_Lean_IR_getDecl(v_n_2055_, v_a_2056_, v_a_2057_);
lean_dec(v_a_2057_);
lean_dec_ref(v_a_2056_);
return v_res_2059_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0(lean_object* v_00_u03b1_2060_, lean_object* v_msg_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v___x_2065_; 
v___x_2065_ = l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(v_msg_2061_, v___y_2062_, v___y_2063_);
return v___x_2065_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___boxed(lean_object* v_00_u03b1_2066_, lean_object* v_msg_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_){
_start:
{
lean_object* v_res_2071_; 
v_res_2071_ = l_Lean_throwError___at___00Lean_IR_getDecl_spec__0(v_00_u03b1_2066_, v_msg_2067_, v___y_2068_, v___y_2069_);
lean_dec(v___y_2069_);
lean_dec_ref(v___y_2068_);
return v_res_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg(lean_object* v_n_2072_, lean_object* v_a_2073_){
_start:
{
lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v_env_2077_; lean_object* v___x_2078_; lean_object* v_toEnvExtension_2079_; lean_object* v_asyncMode_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2075_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_2076_ = lean_st_ref_get(v_a_2073_);
v_env_2077_ = lean_ctor_get(v___x_2076_, 0);
lean_inc_ref(v_env_2077_);
lean_dec(v___x_2076_);
v___x_2078_ = l_Lean_IR_declMapExt;
v_toEnvExtension_2079_ = lean_ctor_get(v___x_2078_, 0);
v_asyncMode_2080_ = lean_ctor_get(v_toEnvExtension_2079_, 2);
v___x_2081_ = lean_box(0);
v___x_2082_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_2075_, v___x_2078_, v_env_2077_, v_asyncMode_2080_, v___x_2081_);
v___x_2083_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_2082_, v_n_2072_);
lean_dec(v___x_2082_);
v___x_2084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2083_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg___boxed(lean_object* v_n_2085_, lean_object* v_a_2086_, lean_object* v_a_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l_Lean_IR_findLocalDecl___redArg(v_n_2085_, v_a_2086_);
lean_dec(v_a_2086_);
lean_dec(v_n_2085_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl(lean_object* v_n_2089_, lean_object* v_a_2090_, lean_object* v_a_2091_){
_start:
{
lean_object* v___x_2093_; 
v___x_2093_ = l_Lean_IR_findLocalDecl___redArg(v_n_2089_, v_a_2091_);
return v___x_2093_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___boxed(lean_object* v_n_2094_, lean_object* v_a_2095_, lean_object* v_a_2096_, lean_object* v_a_2097_){
_start:
{
lean_object* v_res_2098_; 
v_res_2098_ = l_Lean_IR_findLocalDecl(v_n_2094_, v_a_2095_, v_a_2096_);
lean_dec(v_a_2096_);
lean_dec_ref(v_a_2095_);
lean_dec(v_n_2094_);
return v_res_2098_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecls(lean_object* v_env_2099_){
_start:
{
lean_object* v___x_2100_; lean_object* v_toEnvExtension_2101_; lean_object* v_asyncMode_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2100_ = l_Lean_IR_declMapExt;
v_toEnvExtension_2101_ = lean_ctor_get(v___x_2100_, 0);
v_asyncMode_2102_ = lean_ctor_get(v_toEnvExtension_2101_, 2);
v___x_2103_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_2104_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_2103_, v___x_2100_, v_env_2099_, v_asyncMode_2102_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___lam__0(lean_object* v_addEntryFn_2105_, lean_object* v___x_2106_, lean_object* v_s_2107_){
_start:
{
lean_object* v_importedEntries_2108_; lean_object* v_state_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2117_; 
v_importedEntries_2108_ = lean_ctor_get(v_s_2107_, 0);
v_state_2109_ = lean_ctor_get(v_s_2107_, 1);
v_isSharedCheck_2117_ = !lean_is_exclusive(v_s_2107_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2111_ = v_s_2107_;
v_isShared_2112_ = v_isSharedCheck_2117_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_state_2109_);
lean_inc(v_importedEntries_2108_);
lean_dec(v_s_2107_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2117_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v_state_2113_; lean_object* v___x_2115_; 
v_state_2113_ = lean_apply_2(v_addEntryFn_2105_, v_state_2109_, v___x_2106_);
if (v_isShared_2112_ == 0)
{
lean_ctor_set(v___x_2111_, 1, v_state_2113_);
v___x_2115_ = v___x_2111_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_importedEntries_2108_);
lean_ctor_set(v_reuseFailAlloc_2116_, 1, v_state_2113_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___lam__1(lean_object* v_addEntryFn_2118_, lean_object* v_decl_2119_, lean_object* v_s_2120_){
_start:
{
lean_object* v_importedEntries_2121_; lean_object* v_state_2122_; lean_object* v___x_2124_; uint8_t v_isShared_2125_; uint8_t v_isSharedCheck_2130_; 
v_importedEntries_2121_ = lean_ctor_get(v_s_2120_, 0);
v_state_2122_ = lean_ctor_get(v_s_2120_, 1);
v_isSharedCheck_2130_ = !lean_is_exclusive(v_s_2120_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2124_ = v_s_2120_;
v_isShared_2125_ = v_isSharedCheck_2130_;
goto v_resetjp_2123_;
}
else
{
lean_inc(v_state_2122_);
lean_inc(v_importedEntries_2121_);
lean_dec(v_s_2120_);
v___x_2124_ = lean_box(0);
v_isShared_2125_ = v_isSharedCheck_2130_;
goto v_resetjp_2123_;
}
v_resetjp_2123_:
{
lean_object* v_state_2126_; lean_object* v___x_2128_; 
v_state_2126_ = lean_apply_2(v_addEntryFn_2118_, v_state_2122_, v_decl_2119_);
if (v_isShared_2125_ == 0)
{
lean_ctor_set(v___x_2124_, 1, v_state_2126_);
v___x_2128_ = v___x_2124_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_importedEntries_2121_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v_state_2126_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
static lean_object* _init_l_Lean_IR_addDecl___redArg___closed__0(void){
_start:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2131_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_addTrace___at___00Lean_IR_log_spec__0_spec__0___closed__0);
v___x_2132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
return v___x_2132_;
}
}
static lean_object* _init_l_Lean_IR_addDecl___redArg___closed__1(void){
_start:
{
lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___x_2133_ = lean_obj_once(&l_Lean_IR_addDecl___redArg___closed__0, &l_Lean_IR_addDecl___redArg___closed__0_once, _init_l_Lean_IR_addDecl___redArg___closed__0);
v___x_2134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2134_, 0, v___x_2133_);
lean_ctor_set(v___x_2134_, 1, v___x_2133_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg(lean_object* v_decl_2135_, lean_object* v_a_2136_){
_start:
{
lean_object* v_nextMacroScope_2139_; lean_object* v_ngen_2140_; lean_object* v_auxDeclNGen_2141_; lean_object* v_traceState_2142_; lean_object* v_recordedDeps_2143_; lean_object* v_messages_2144_; lean_object* v_infoState_2145_; lean_object* v_snapshotTasks_2146_; lean_object* v___y_2147_; lean_object* v___y_2148_; lean_object* v___y_2149_; lean_object* v___x_2156_; lean_object* v_env_2157_; lean_object* v_nextMacroScope_2158_; lean_object* v_ngen_2159_; lean_object* v_auxDeclNGen_2160_; lean_object* v_traceState_2161_; lean_object* v_recordedDeps_2162_; lean_object* v_messages_2163_; lean_object* v_infoState_2164_; lean_object* v_snapshotTasks_2165_; lean_object* v___x_2167_; uint8_t v_isShared_2168_; uint8_t v_isSharedCheck_2214_; 
v___x_2156_ = lean_st_ref_take(v_a_2136_);
v_env_2157_ = lean_ctor_get(v___x_2156_, 0);
v_nextMacroScope_2158_ = lean_ctor_get(v___x_2156_, 1);
v_ngen_2159_ = lean_ctor_get(v___x_2156_, 2);
v_auxDeclNGen_2160_ = lean_ctor_get(v___x_2156_, 3);
v_traceState_2161_ = lean_ctor_get(v___x_2156_, 4);
v_recordedDeps_2162_ = lean_ctor_get(v___x_2156_, 6);
v_messages_2163_ = lean_ctor_get(v___x_2156_, 7);
v_infoState_2164_ = lean_ctor_get(v___x_2156_, 8);
v_snapshotTasks_2165_ = lean_ctor_get(v___x_2156_, 9);
v_isSharedCheck_2214_ = !lean_is_exclusive(v___x_2156_);
if (v_isSharedCheck_2214_ == 0)
{
lean_object* v_unused_2215_; 
v_unused_2215_ = lean_ctor_get(v___x_2156_, 5);
lean_dec(v_unused_2215_);
v___x_2167_ = v___x_2156_;
v_isShared_2168_ = v_isSharedCheck_2214_;
goto v_resetjp_2166_;
}
else
{
lean_inc(v_snapshotTasks_2165_);
lean_inc(v_infoState_2164_);
lean_inc(v_messages_2163_);
lean_inc(v_recordedDeps_2162_);
lean_inc(v_traceState_2161_);
lean_inc(v_auxDeclNGen_2160_);
lean_inc(v_ngen_2159_);
lean_inc(v_nextMacroScope_2158_);
lean_inc(v_env_2157_);
lean_dec(v___x_2156_);
v___x_2167_ = lean_box(0);
v_isShared_2168_ = v_isSharedCheck_2214_;
goto v_resetjp_2166_;
}
v___jp_2138_:
{
lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; 
lean_inc_ref(v___y_2148_);
v___x_2150_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2150_, 0, v___y_2149_);
lean_ctor_set(v___x_2150_, 1, v_nextMacroScope_2139_);
lean_ctor_set(v___x_2150_, 2, v_ngen_2140_);
lean_ctor_set(v___x_2150_, 3, v_auxDeclNGen_2141_);
lean_ctor_set(v___x_2150_, 4, v_traceState_2142_);
lean_ctor_set(v___x_2150_, 5, v___y_2148_);
lean_ctor_set(v___x_2150_, 6, v_recordedDeps_2143_);
lean_ctor_set(v___x_2150_, 7, v_messages_2144_);
lean_ctor_set(v___x_2150_, 8, v_infoState_2145_);
lean_ctor_set(v___x_2150_, 9, v_snapshotTasks_2146_);
v___x_2151_ = lean_st_ref_put(v_a_2136_, v___x_2150_);
v___x_2152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2152_, 0, v___y_2147_);
return v___x_2152_;
}
v___jp_2153_:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; 
v___x_2154_ = lean_box(0);
v___x_2155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2155_, 0, v___x_2154_);
return v___x_2155_;
}
v_resetjp_2166_:
{
lean_object* v___x_2169_; lean_object* v_toEnvExtension_2170_; lean_object* v_addEntryFn_2171_; lean_object* v_asyncMode_2172_; uint8_t v_logWrites_2173_; lean_object* v___y_2175_; lean_object* v___f_2208_; lean_object* v___x_2209_; uint8_t v___x_2210_; 
v___x_2169_ = l_Lean_IR_declMapExt;
v_toEnvExtension_2170_ = lean_ctor_get(v___x_2169_, 0);
v_addEntryFn_2171_ = lean_ctor_get(v___x_2169_, 3);
v_asyncMode_2172_ = lean_ctor_get(v_toEnvExtension_2170_, 2);
v_logWrites_2173_ = lean_ctor_get_uint8(v_toEnvExtension_2170_, sizeof(void*)*6);
lean_inc_ref(v_decl_2135_);
lean_inc(v_addEntryFn_2171_);
v___f_2208_ = lean_alloc_closure((void*)(l_Lean_IR_addDecl___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2208_, 0, v_addEntryFn_2171_);
lean_closure_set(v___f_2208_, 1, v_decl_2135_);
v___x_2209_ = lean_box(0);
v___x_2210_ = 1;
if (v_logWrites_2173_ == 0)
{
lean_object* v___x_2211_; 
lean_inc_ref(v_toEnvExtension_2170_);
v___x_2211_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2170_, v_env_2157_, v___f_2208_, v_asyncMode_2172_, v___x_2209_, v___x_2210_);
v___y_2175_ = v___x_2211_;
goto v___jp_2174_;
}
else
{
lean_object* v___x_2212_; lean_object* v___x_2213_; 
lean_inc_ref_n(v_toEnvExtension_2170_, 2);
v___x_2212_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2170_, v_env_2157_);
lean_dec_ref(v_env_2157_);
v___x_2213_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2170_, v___x_2212_, v___f_2208_, v_asyncMode_2172_, v___x_2209_, v___x_2210_);
v___y_2175_ = v___x_2213_;
goto v___jp_2174_;
}
v___jp_2174_:
{
lean_object* v___x_2176_; lean_object* v___x_2178_; 
v___x_2176_ = lean_obj_once(&l_Lean_IR_addDecl___redArg___closed__1, &l_Lean_IR_addDecl___redArg___closed__1_once, _init_l_Lean_IR_addDecl___redArg___closed__1);
if (v_isShared_2168_ == 0)
{
lean_ctor_set(v___x_2167_, 5, v___x_2176_);
lean_ctor_set(v___x_2167_, 0, v___y_2175_);
v___x_2178_ = v___x_2167_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2207_; 
v_reuseFailAlloc_2207_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2207_, 0, v___y_2175_);
lean_ctor_set(v_reuseFailAlloc_2207_, 1, v_nextMacroScope_2158_);
lean_ctor_set(v_reuseFailAlloc_2207_, 2, v_ngen_2159_);
lean_ctor_set(v_reuseFailAlloc_2207_, 3, v_auxDeclNGen_2160_);
lean_ctor_set(v_reuseFailAlloc_2207_, 4, v_traceState_2161_);
lean_ctor_set(v_reuseFailAlloc_2207_, 5, v___x_2176_);
lean_ctor_set(v_reuseFailAlloc_2207_, 6, v_recordedDeps_2162_);
lean_ctor_set(v_reuseFailAlloc_2207_, 7, v_messages_2163_);
lean_ctor_set(v_reuseFailAlloc_2207_, 8, v_infoState_2164_);
lean_ctor_set(v_reuseFailAlloc_2207_, 9, v_snapshotTasks_2165_);
v___x_2178_ = v_reuseFailAlloc_2207_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
lean_object* v___x_2179_; 
v___x_2179_ = lean_st_ref_put(v_a_2136_, v___x_2178_);
if (lean_obj_tag(v_decl_2135_) == 0)
{
lean_object* v_info_2180_; lean_object* v_sorryDep_x3f_2181_; 
v_info_2180_ = lean_ctor_get(v_decl_2135_, 4);
v_sorryDep_x3f_2181_ = lean_ctor_get(v_info_2180_, 0);
lean_inc(v_sorryDep_x3f_2181_);
if (lean_obj_tag(v_sorryDep_x3f_2181_) == 1)
{
lean_object* v_f_2182_; lean_object* v_val_2183_; lean_object* v___x_2184_; lean_object* v_env_2185_; lean_object* v_nextMacroScope_2186_; lean_object* v_ngen_2187_; lean_object* v_auxDeclNGen_2188_; lean_object* v_traceState_2189_; lean_object* v_recordedDeps_2190_; lean_object* v_messages_2191_; lean_object* v_infoState_2192_; lean_object* v_snapshotTasks_2193_; lean_object* v___x_2194_; lean_object* v_toEnvExtension_2195_; lean_object* v_addEntryFn_2196_; lean_object* v_asyncMode_2197_; uint8_t v_logWrites_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___f_2201_; lean_object* v___x_2202_; uint8_t v___x_2203_; 
v_f_2182_ = lean_ctor_get(v_decl_2135_, 0);
lean_inc(v_f_2182_);
lean_dec_ref_known(v_decl_2135_, 5);
v_val_2183_ = lean_ctor_get(v_sorryDep_x3f_2181_, 0);
lean_inc(v_val_2183_);
lean_dec_ref_known(v_sorryDep_x3f_2181_, 1);
v___x_2184_ = lean_st_ref_take(v_a_2136_);
v_env_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc_ref(v_env_2185_);
v_nextMacroScope_2186_ = lean_ctor_get(v___x_2184_, 1);
lean_inc(v_nextMacroScope_2186_);
v_ngen_2187_ = lean_ctor_get(v___x_2184_, 2);
lean_inc_ref(v_ngen_2187_);
v_auxDeclNGen_2188_ = lean_ctor_get(v___x_2184_, 3);
lean_inc_ref(v_auxDeclNGen_2188_);
v_traceState_2189_ = lean_ctor_get(v___x_2184_, 4);
lean_inc_ref(v_traceState_2189_);
v_recordedDeps_2190_ = lean_ctor_get(v___x_2184_, 6);
lean_inc_ref(v_recordedDeps_2190_);
v_messages_2191_ = lean_ctor_get(v___x_2184_, 7);
lean_inc_ref(v_messages_2191_);
v_infoState_2192_ = lean_ctor_get(v___x_2184_, 8);
lean_inc_ref(v_infoState_2192_);
v_snapshotTasks_2193_ = lean_ctor_get(v___x_2184_, 9);
lean_inc_ref(v_snapshotTasks_2193_);
lean_dec(v___x_2184_);
v___x_2194_ = l_Lean_IR_sorryDepExt;
v_toEnvExtension_2195_ = lean_ctor_get(v___x_2194_, 0);
v_addEntryFn_2196_ = lean_ctor_get(v___x_2194_, 3);
v_asyncMode_2197_ = lean_ctor_get(v_toEnvExtension_2195_, 2);
v_logWrites_2198_ = lean_ctor_get_uint8(v_toEnvExtension_2195_, sizeof(void*)*6);
v___x_2199_ = lean_box(0);
v___x_2200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2200_, 0, v_f_2182_);
lean_ctor_set(v___x_2200_, 1, v_val_2183_);
lean_inc(v_addEntryFn_2196_);
v___f_2201_ = lean_alloc_closure((void*)(l_Lean_IR_addDecl___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2201_, 0, v_addEntryFn_2196_);
lean_closure_set(v___f_2201_, 1, v___x_2200_);
v___x_2202_ = lean_box(0);
v___x_2203_ = 1;
if (v_logWrites_2198_ == 0)
{
lean_object* v___x_2204_; 
lean_inc_ref(v_toEnvExtension_2195_);
v___x_2204_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2195_, v_env_2185_, v___f_2201_, v_asyncMode_2197_, v___x_2202_, v___x_2203_);
v_nextMacroScope_2139_ = v_nextMacroScope_2186_;
v_ngen_2140_ = v_ngen_2187_;
v_auxDeclNGen_2141_ = v_auxDeclNGen_2188_;
v_traceState_2142_ = v_traceState_2189_;
v_recordedDeps_2143_ = v_recordedDeps_2190_;
v_messages_2144_ = v_messages_2191_;
v_infoState_2145_ = v_infoState_2192_;
v_snapshotTasks_2146_ = v_snapshotTasks_2193_;
v___y_2147_ = v___x_2199_;
v___y_2148_ = v___x_2176_;
v___y_2149_ = v___x_2204_;
goto v___jp_2138_;
}
else
{
lean_object* v___x_2205_; lean_object* v___x_2206_; 
lean_inc_ref_n(v_toEnvExtension_2195_, 2);
v___x_2205_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2195_, v_env_2185_);
lean_dec_ref(v_env_2185_);
v___x_2206_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2195_, v___x_2205_, v___f_2201_, v_asyncMode_2197_, v___x_2202_, v___x_2203_);
v_nextMacroScope_2139_ = v_nextMacroScope_2186_;
v_ngen_2140_ = v_ngen_2187_;
v_auxDeclNGen_2141_ = v_auxDeclNGen_2188_;
v_traceState_2142_ = v_traceState_2189_;
v_recordedDeps_2143_ = v_recordedDeps_2190_;
v_messages_2144_ = v_messages_2191_;
v_infoState_2145_ = v_infoState_2192_;
v_snapshotTasks_2146_ = v_snapshotTasks_2193_;
v___y_2147_ = v___x_2199_;
v___y_2148_ = v___x_2176_;
v___y_2149_ = v___x_2206_;
goto v___jp_2138_;
}
}
else
{
lean_dec(v_sorryDep_x3f_2181_);
lean_dec_ref_known(v_decl_2135_, 5);
goto v___jp_2153_;
}
}
else
{
lean_dec_ref(v_decl_2135_);
goto v___jp_2153_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___boxed(lean_object* v_decl_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_){
_start:
{
lean_object* v_res_2219_; 
v_res_2219_ = l_Lean_IR_addDecl___redArg(v_decl_2216_, v_a_2217_);
lean_dec(v_a_2217_);
return v_res_2219_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl(lean_object* v_decl_2220_, lean_object* v_a_2221_, lean_object* v_a_2222_){
_start:
{
lean_object* v___x_2224_; 
v___x_2224_ = l_Lean_IR_addDecl___redArg(v_decl_2220_, v_a_2222_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___boxed(lean_object* v_decl_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_){
_start:
{
lean_object* v_res_2229_; 
v_res_2229_ = l_Lean_IR_addDecl(v_decl_2225_, v_a_2226_, v_a_2227_);
lean_dec(v_a_2227_);
lean_dec_ref(v_a_2226_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(lean_object* v_as_2230_, size_t v_i_2231_, size_t v_stop_2232_, lean_object* v_b_2233_, lean_object* v___y_2234_){
_start:
{
uint8_t v___x_2236_; 
v___x_2236_ = lean_usize_dec_eq(v_i_2231_, v_stop_2232_);
if (v___x_2236_ == 0)
{
lean_object* v___x_2237_; lean_object* v___x_2238_; 
v___x_2237_ = lean_array_uget_borrowed(v_as_2230_, v_i_2231_);
lean_inc(v___x_2237_);
v___x_2238_ = l_Lean_IR_addDecl___redArg(v___x_2237_, v___y_2234_);
if (lean_obj_tag(v___x_2238_) == 0)
{
lean_object* v_a_2239_; size_t v___x_2240_; size_t v___x_2241_; 
v_a_2239_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_a_2239_);
lean_dec_ref_known(v___x_2238_, 1);
v___x_2240_ = ((size_t)1ULL);
v___x_2241_ = lean_usize_add(v_i_2231_, v___x_2240_);
v_i_2231_ = v___x_2241_;
v_b_2233_ = v_a_2239_;
goto _start;
}
else
{
return v___x_2238_;
}
}
else
{
lean_object* v___x_2243_; 
v___x_2243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2243_, 0, v_b_2233_);
return v___x_2243_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg___boxed(lean_object* v_as_2244_, lean_object* v_i_2245_, lean_object* v_stop_2246_, lean_object* v_b_2247_, lean_object* v___y_2248_, lean_object* v___y_2249_){
_start:
{
size_t v_i_boxed_2250_; size_t v_stop_boxed_2251_; lean_object* v_res_2252_; 
v_i_boxed_2250_ = lean_unbox_usize(v_i_2245_);
lean_dec(v_i_2245_);
v_stop_boxed_2251_ = lean_unbox_usize(v_stop_2246_);
lean_dec(v_stop_2246_);
v_res_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_as_2244_, v_i_boxed_2250_, v_stop_boxed_2251_, v_b_2247_, v___y_2248_);
lean_dec(v___y_2248_);
lean_dec_ref(v_as_2244_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecls(lean_object* v_decls_2253_, lean_object* v_a_2254_, lean_object* v_a_2255_){
_start:
{
lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; uint8_t v___x_2260_; 
v___x_2257_ = lean_unsigned_to_nat(0u);
v___x_2258_ = lean_array_get_size(v_decls_2253_);
v___x_2259_ = lean_box(0);
v___x_2260_ = lean_nat_dec_lt(v___x_2257_, v___x_2258_);
if (v___x_2260_ == 0)
{
lean_object* v___x_2261_; 
v___x_2261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2261_, 0, v___x_2259_);
return v___x_2261_;
}
else
{
size_t v___x_2262_; size_t v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = ((size_t)0ULL);
v___x_2263_ = lean_usize_of_nat(v___x_2258_);
v___x_2264_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_decls_2253_, v___x_2262_, v___x_2263_, v___x_2259_, v_a_2255_);
return v___x_2264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecls___boxed(lean_object* v_decls_2265_, lean_object* v_a_2266_, lean_object* v_a_2267_, lean_object* v_a_2268_){
_start:
{
lean_object* v_res_2269_; 
v_res_2269_ = l_Lean_IR_addDecls(v_decls_2265_, v_a_2266_, v_a_2267_);
lean_dec(v_a_2267_);
lean_dec_ref(v_a_2266_);
lean_dec_ref(v_decls_2265_);
return v_res_2269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(lean_object* v_as_2270_, size_t v_i_2271_, size_t v_stop_2272_, lean_object* v_b_2273_, lean_object* v___y_2274_, lean_object* v___y_2275_){
_start:
{
lean_object* v___x_2277_; 
v___x_2277_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_as_2270_, v_i_2271_, v_stop_2272_, v_b_2273_, v___y_2275_);
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___boxed(lean_object* v_as_2278_, lean_object* v_i_2279_, lean_object* v_stop_2280_, lean_object* v_b_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_){
_start:
{
size_t v_i_boxed_2285_; size_t v_stop_boxed_2286_; lean_object* v_res_2287_; 
v_i_boxed_2285_ = lean_unbox_usize(v_i_2279_);
lean_dec(v_i_2279_);
v_stop_boxed_2286_ = lean_unbox_usize(v_stop_2280_);
lean_dec(v_stop_2280_);
v_res_2287_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(v_as_2278_, v_i_boxed_2285_, v_stop_boxed_2286_, v_b_2281_, v___y_2282_, v___y_2283_);
lean_dec(v___y_2283_);
lean_dec_ref(v___y_2282_);
lean_dec_ref(v_as_2278_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(lean_object* v_n_2291_, lean_object* v_as_2292_, size_t v_sz_2293_, size_t v_i_2294_, lean_object* v_b_2295_){
_start:
{
uint8_t v___x_2296_; 
v___x_2296_ = lean_usize_dec_lt(v_i_2294_, v_sz_2293_);
if (v___x_2296_ == 0)
{
lean_inc_ref(v_b_2295_);
return v_b_2295_;
}
else
{
lean_object* v___x_2297_; lean_object* v_a_2298_; lean_object* v___x_2299_; uint8_t v___x_2300_; 
v___x_2297_ = lean_box(0);
v_a_2298_ = lean_array_uget_borrowed(v_as_2292_, v_i_2294_);
v___x_2299_ = l_Lean_IR_Decl_name(v_a_2298_);
v___x_2300_ = lean_name_eq(v___x_2299_, v_n_2291_);
lean_dec(v___x_2299_);
if (v___x_2300_ == 0)
{
lean_object* v___x_2301_; size_t v___x_2302_; size_t v___x_2303_; 
v___x_2301_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0));
v___x_2302_ = ((size_t)1ULL);
v___x_2303_ = lean_usize_add(v_i_2294_, v___x_2302_);
v_i_2294_ = v___x_2303_;
v_b_2295_ = v___x_2301_;
goto _start;
}
else
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
lean_inc(v_a_2298_);
v___x_2305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2305_, 0, v_a_2298_);
v___x_2306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
v___x_2307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2306_);
lean_ctor_set(v___x_2307_, 1, v___x_2297_);
return v___x_2307_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___boxed(lean_object* v_n_2308_, lean_object* v_as_2309_, lean_object* v_sz_2310_, lean_object* v_i_2311_, lean_object* v_b_2312_){
_start:
{
size_t v_sz_boxed_2313_; size_t v_i_boxed_2314_; lean_object* v_res_2315_; 
v_sz_boxed_2313_ = lean_unbox_usize(v_sz_2310_);
lean_dec(v_sz_2310_);
v_i_boxed_2314_ = lean_unbox_usize(v_i_2311_);
lean_dec(v_i_2311_);
v_res_2315_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(v_n_2308_, v_as_2309_, v_sz_boxed_2313_, v_i_boxed_2314_, v_b_2312_);
lean_dec_ref(v_b_2312_);
lean_dec_ref(v_as_2309_);
lean_dec(v_n_2308_);
return v_res_2315_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27(lean_object* v_env_2316_, lean_object* v_n_2317_, lean_object* v_decls_2318_){
_start:
{
lean_object* v___x_2319_; size_t v_sz_2320_; size_t v___x_2321_; lean_object* v___x_2322_; lean_object* v_fst_2323_; 
v___x_2319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0));
v_sz_2320_ = lean_array_size(v_decls_2318_);
v___x_2321_ = ((size_t)0ULL);
v___x_2322_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(v_n_2317_, v_decls_2318_, v_sz_2320_, v___x_2321_, v___x_2319_);
v_fst_2323_ = lean_ctor_get(v___x_2322_, 0);
lean_inc(v_fst_2323_);
lean_dec_ref(v___x_2322_);
if (lean_obj_tag(v_fst_2323_) == 0)
{
lean_object* v___x_2324_; 
v___x_2324_ = l_Lean_IR_findEnvDecl(v_env_2316_, v_n_2317_);
return v___x_2324_;
}
else
{
lean_object* v_val_2325_; 
v_val_2325_ = lean_ctor_get(v_fst_2323_, 0);
lean_inc(v_val_2325_);
lean_dec_ref_known(v_fst_2323_, 1);
if (lean_obj_tag(v_val_2325_) == 0)
{
lean_object* v___x_2326_; 
v___x_2326_ = l_Lean_IR_findEnvDecl(v_env_2316_, v_n_2317_);
return v___x_2326_;
}
else
{
lean_dec(v_n_2317_);
lean_dec_ref(v_env_2316_);
return v_val_2325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27___boxed(lean_object* v_env_2327_, lean_object* v_n_2328_, lean_object* v_decls_2329_){
_start:
{
lean_object* v_res_2330_; 
v_res_2330_ = l_Lean_IR_findEnvDecl_x27(v_env_2327_, v_n_2328_, v_decls_2329_);
lean_dec_ref(v_decls_2329_);
return v_res_2330_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg(lean_object* v_n_2331_, lean_object* v_decls_2332_, lean_object* v_a_2333_){
_start:
{
lean_object* v___x_2335_; lean_object* v_env_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
v___x_2335_ = lean_st_ref_get(v_a_2333_);
v_env_2336_ = lean_ctor_get(v___x_2335_, 0);
lean_inc_ref(v_env_2336_);
lean_dec(v___x_2335_);
v___x_2337_ = l_Lean_IR_findEnvDecl_x27(v_env_2336_, v_n_2331_, v_decls_2332_);
v___x_2338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2338_, 0, v___x_2337_);
return v___x_2338_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg___boxed(lean_object* v_n_2339_, lean_object* v_decls_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_){
_start:
{
lean_object* v_res_2343_; 
v_res_2343_ = l_Lean_IR_findDecl_x27___redArg(v_n_2339_, v_decls_2340_, v_a_2341_);
lean_dec(v_a_2341_);
lean_dec_ref(v_decls_2340_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27(lean_object* v_n_2344_, lean_object* v_decls_2345_, lean_object* v_a_2346_, lean_object* v_a_2347_){
_start:
{
lean_object* v___x_2349_; 
v___x_2349_ = l_Lean_IR_findDecl_x27___redArg(v_n_2344_, v_decls_2345_, v_a_2347_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___boxed(lean_object* v_n_2350_, lean_object* v_decls_2351_, lean_object* v_a_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_){
_start:
{
lean_object* v_res_2355_; 
v_res_2355_ = l_Lean_IR_findDecl_x27(v_n_2350_, v_decls_2351_, v_a_2352_, v_a_2353_);
lean_dec(v_a_2353_);
lean_dec_ref(v_a_2352_);
lean_dec_ref(v_decls_2351_);
return v_res_2355_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(lean_object* v_n_2356_, lean_object* v_as_2357_, size_t v_i_2358_, size_t v_stop_2359_){
_start:
{
uint8_t v___x_2360_; 
v___x_2360_ = lean_usize_dec_eq(v_i_2358_, v_stop_2359_);
if (v___x_2360_ == 0)
{
lean_object* v___x_2361_; lean_object* v___x_2362_; uint8_t v___x_2363_; 
v___x_2361_ = lean_array_uget_borrowed(v_as_2357_, v_i_2358_);
v___x_2362_ = l_Lean_IR_Decl_name(v___x_2361_);
v___x_2363_ = lean_name_eq(v___x_2362_, v_n_2356_);
lean_dec(v___x_2362_);
if (v___x_2363_ == 0)
{
size_t v___x_2364_; size_t v___x_2365_; 
v___x_2364_ = ((size_t)1ULL);
v___x_2365_ = lean_usize_add(v_i_2358_, v___x_2364_);
v_i_2358_ = v___x_2365_;
goto _start;
}
else
{
return v___x_2363_;
}
}
else
{
uint8_t v___x_2367_; 
v___x_2367_ = 0;
return v___x_2367_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0___boxed(lean_object* v_n_2368_, lean_object* v_as_2369_, lean_object* v_i_2370_, lean_object* v_stop_2371_){
_start:
{
size_t v_i_boxed_2372_; size_t v_stop_boxed_2373_; uint8_t v_res_2374_; lean_object* v_r_2375_; 
v_i_boxed_2372_ = lean_unbox_usize(v_i_2370_);
lean_dec(v_i_2370_);
v_stop_boxed_2373_ = lean_unbox_usize(v_stop_2371_);
lean_dec(v_stop_2371_);
v_res_2374_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_2368_, v_as_2369_, v_i_boxed_2372_, v_stop_boxed_2373_);
lean_dec_ref(v_as_2369_);
lean_dec(v_n_2368_);
v_r_2375_ = lean_box(v_res_2374_);
return v_r_2375_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___cold(lean_object* v_n_2376_, lean_object* v_decls_2377_, lean_object* v_a_2378_){
_start:
{
lean_object* v___x_2380_; lean_object* v___x_2381_; uint8_t v___x_2382_; 
v___x_2380_ = lean_unsigned_to_nat(0u);
v___x_2381_ = lean_array_get_size(v_decls_2377_);
v___x_2382_ = lean_nat_dec_lt(v___x_2380_, v___x_2381_);
if (v___x_2382_ == 0)
{
lean_object* v___x_2383_; 
v___x_2383_ = l_Lean_IR_containsDecl___redArg(v_n_2376_, v_a_2378_);
return v___x_2383_;
}
else
{
if (v___x_2382_ == 0)
{
lean_object* v___x_2384_; 
v___x_2384_ = l_Lean_IR_containsDecl___redArg(v_n_2376_, v_a_2378_);
return v___x_2384_;
}
else
{
size_t v___x_2385_; size_t v___x_2386_; uint8_t v___x_2387_; 
v___x_2385_ = ((size_t)0ULL);
v___x_2386_ = lean_usize_of_nat(v___x_2381_);
v___x_2387_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_2376_, v_decls_2377_, v___x_2385_, v___x_2386_);
if (v___x_2387_ == 0)
{
lean_object* v___x_2388_; 
v___x_2388_ = l_Lean_IR_containsDecl___redArg(v_n_2376_, v_a_2378_);
return v___x_2388_;
}
else
{
lean_object* v___x_2389_; lean_object* v___x_2390_; 
lean_dec(v_n_2376_);
v___x_2389_ = lean_box(v___x_2382_);
v___x_2390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2390_, 0, v___x_2389_);
return v___x_2390_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___cold___boxed(lean_object* v_n_2391_, lean_object* v_decls_2392_, lean_object* v_a_2393_, lean_object* v_a_2394_){
_start:
{
lean_object* v_res_2395_; 
v_res_2395_ = l_Lean_IR_containsDecl_x27___redArg___cold(v_n_2391_, v_decls_2392_, v_a_2393_);
lean_dec(v_a_2393_);
lean_dec_ref(v_decls_2392_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg(lean_object* v_n_2396_, lean_object* v_decls_2397_, lean_object* v_a_2398_){
_start:
{
lean_object* v___x_2400_; lean_object* v___x_2401_; uint8_t v___x_2402_; 
v___x_2400_ = lean_unsigned_to_nat(0u);
v___x_2401_ = lean_array_get_size(v_decls_2397_);
v___x_2402_ = lean_nat_dec_lt(v___x_2400_, v___x_2401_);
if (v___x_2402_ == 0)
{
lean_object* v___x_2403_; 
v___x_2403_ = l_Lean_IR_containsDecl_x27___redArg___cold(v_n_2396_, v_decls_2397_, v_a_2398_);
return v___x_2403_;
}
else
{
size_t v___x_2404_; size_t v___x_2405_; uint8_t v___x_2406_; 
v___x_2404_ = ((size_t)0ULL);
v___x_2405_ = lean_usize_of_nat(v___x_2401_);
v___x_2406_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_2396_, v_decls_2397_, v___x_2404_, v___x_2405_);
if (v___x_2406_ == 0)
{
lean_object* v___x_2407_; 
v___x_2407_ = l_Lean_IR_containsDecl___redArg(v_n_2396_, v_a_2398_);
return v___x_2407_;
}
else
{
lean_object* v___x_2408_; lean_object* v___x_2409_; 
lean_dec(v_n_2396_);
v___x_2408_ = lean_box(v___x_2402_);
v___x_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2409_, 0, v___x_2408_);
return v___x_2409_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___boxed(lean_object* v_n_2410_, lean_object* v_decls_2411_, lean_object* v_a_2412_, lean_object* v_a_2413_){
_start:
{
lean_object* v_res_2414_; 
v_res_2414_ = l_Lean_IR_containsDecl_x27___redArg(v_n_2410_, v_decls_2411_, v_a_2412_);
lean_dec(v_a_2412_);
lean_dec_ref(v_decls_2411_);
return v_res_2414_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27(lean_object* v_n_2415_, lean_object* v_decls_2416_, lean_object* v_a_2417_, lean_object* v_a_2418_){
_start:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; uint8_t v___x_2422_; 
v___x_2420_ = lean_unsigned_to_nat(0u);
v___x_2421_ = lean_array_get_size(v_decls_2416_);
v___x_2422_ = lean_nat_dec_lt(v___x_2420_, v___x_2421_);
if (v___x_2422_ == 0)
{
lean_object* v___x_2423_; 
v___x_2423_ = l_Lean_IR_containsDecl_x27___redArg___cold(v_n_2415_, v_decls_2416_, v_a_2418_);
return v___x_2423_;
}
else
{
size_t v___x_2424_; size_t v___x_2425_; uint8_t v___x_2426_; 
v___x_2424_ = ((size_t)0ULL);
v___x_2425_ = lean_usize_of_nat(v___x_2421_);
v___x_2426_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_2415_, v_decls_2416_, v___x_2424_, v___x_2425_);
if (v___x_2426_ == 0)
{
lean_object* v___x_2427_; 
v___x_2427_ = l_Lean_IR_containsDecl___redArg(v_n_2415_, v_a_2418_);
return v___x_2427_;
}
else
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
lean_dec(v_n_2415_);
v___x_2428_ = lean_box(v___x_2422_);
v___x_2429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2429_, 0, v___x_2428_);
return v___x_2429_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___boxed(lean_object* v_n_2430_, lean_object* v_decls_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_){
_start:
{
lean_object* v_res_2435_; 
v_res_2435_ = l_Lean_IR_containsDecl_x27(v_n_2430_, v_decls_2431_, v_a_2432_, v_a_2433_);
lean_dec(v_a_2433_);
lean_dec_ref(v_a_2432_);
lean_dec_ref(v_decls_2431_);
return v_res_2435_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27(lean_object* v_n_2436_, lean_object* v_decls_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_){
_start:
{
lean_object* v___x_2441_; lean_object* v_a_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2459_; 
lean_inc(v_n_2436_);
v___x_2441_ = l_Lean_IR_findDecl_x27___redArg(v_n_2436_, v_decls_2437_, v_a_2439_);
v_a_2442_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2459_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2444_ = v___x_2441_;
v_isShared_2445_ = v_isSharedCheck_2459_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_a_2442_);
lean_dec(v___x_2441_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2459_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
if (lean_obj_tag(v_a_2442_) == 1)
{
lean_object* v_val_2446_; lean_object* v___x_2448_; 
lean_dec(v_n_2436_);
v_val_2446_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_val_2446_);
lean_dec_ref_known(v_a_2442_, 1);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v_val_2446_);
v___x_2448_ = v___x_2444_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v_val_2446_);
v___x_2448_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
return v___x_2448_;
}
}
else
{
lean_object* v___x_2450_; uint8_t v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; 
lean_del_object(v___x_2444_);
lean_dec(v_a_2442_);
v___x_2450_ = ((lean_object*)(l_Lean_IR_getDecl___closed__0));
v___x_2451_ = 1;
v___x_2452_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_2436_, v___x_2451_);
v___x_2453_ = lean_string_append(v___x_2450_, v___x_2452_);
lean_dec_ref(v___x_2452_);
v___x_2454_ = ((lean_object*)(l_Lean_IR_getDecl___closed__1));
v___x_2455_ = lean_string_append(v___x_2453_, v___x_2454_);
v___x_2456_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2456_, 0, v___x_2455_);
v___x_2457_ = l_Lean_MessageData_ofFormat(v___x_2456_);
v___x_2458_ = l_Lean_throwError___at___00Lean_IR_getDecl_spec__0___redArg(v___x_2457_, v_a_2438_, v_a_2439_);
return v___x_2458_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27___boxed(lean_object* v_n_2460_, lean_object* v_decls_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_){
_start:
{
lean_object* v_res_2465_; 
v_res_2465_ = l_Lean_IR_getDecl_x27(v_n_2460_, v_decls_2461_, v_a_2462_, v_a_2463_);
lean_dec(v_a_2463_);
lean_dec_ref(v_a_2462_);
lean_dec_ref(v_decls_2461_);
return v_res_2465_;
}
}
LEAN_EXPORT lean_object* lean_decl_get_sorry_dep(lean_object* v_env_2466_, lean_object* v_declName_2467_){
_start:
{
lean_object* v___x_2468_; 
lean_inc(v_declName_2467_);
lean_inc_ref(v_env_2466_);
v___x_2468_ = l_Lean_IR_findEnvDecl(v_env_2466_, v_declName_2467_);
if (lean_obj_tag(v___x_2468_) == 1)
{
lean_object* v_val_2469_; 
v_val_2469_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_val_2469_);
lean_dec_ref_known(v___x_2468_, 1);
if (lean_obj_tag(v_val_2469_) == 0)
{
lean_object* v_info_2470_; lean_object* v_sorryDep_x3f_2471_; 
v_info_2470_ = lean_ctor_get(v_val_2469_, 4);
lean_inc_ref(v_info_2470_);
lean_dec_ref_known(v_val_2469_, 5);
v_sorryDep_x3f_2471_ = lean_ctor_get(v_info_2470_, 0);
lean_inc(v_sorryDep_x3f_2471_);
lean_dec_ref(v_info_2470_);
if (lean_obj_tag(v_sorryDep_x3f_2471_) == 1)
{
lean_dec(v_declName_2467_);
lean_dec_ref(v_env_2466_);
return v_sorryDep_x3f_2471_;
}
else
{
lean_object* v___x_2472_; 
lean_dec(v_sorryDep_x3f_2471_);
v___x_2472_ = l_Lean_IR_findRecordedSorryDep_x3f(v_env_2466_, v_declName_2467_);
return v___x_2472_;
}
}
else
{
lean_object* v___x_2473_; 
lean_dec(v_val_2469_);
v___x_2473_ = l_Lean_IR_findRecordedSorryDep_x3f(v_env_2466_, v_declName_2467_);
return v___x_2473_;
}
}
else
{
lean_object* v___x_2474_; 
lean_dec(v___x_2468_);
v___x_2474_ = l_Lean_IR_findRecordedSorryDep_x3f(v_env_2466_, v_declName_2467_);
return v___x_2474_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(uint8_t v_level_2475_, lean_object* v_env_2476_, uint8_t v_includeDecls_2477_, lean_object* v_as_2478_, size_t v_i_2479_, size_t v_stop_2480_, lean_object* v_b_2481_){
_start:
{
uint8_t v___x_2482_; 
v___x_2482_ = lean_usize_dec_eq(v_i_2479_, v_stop_2480_);
if (v___x_2482_ == 0)
{
lean_object* v___y_2484_; lean_object* v___x_2488_; 
v___x_2488_ = lean_array_uget_borrowed(v_as_2478_, v_i_2479_);
if (v_includeDecls_2477_ == 0)
{
uint8_t v___x_2499_; uint8_t v___x_2500_; 
v___x_2499_ = 1;
lean_inc(v___x_2488_);
lean_inc_ref(v_env_2476_);
v___x_2500_ = l_Lean_Environment_contains(v_env_2476_, v___x_2488_, v___x_2499_);
if (v___x_2500_ == 0)
{
goto v___jp_2489_;
}
else
{
v___y_2484_ = v_b_2481_;
goto v___jp_2483_;
}
}
else
{
goto v___jp_2489_;
}
v___jp_2483_:
{
size_t v___x_2485_; size_t v___x_2486_; 
v___x_2485_ = ((size_t)1ULL);
v___x_2486_ = lean_usize_add(v_i_2479_, v___x_2485_);
v_i_2479_ = v___x_2486_;
v_b_2481_ = v___y_2484_;
goto _start;
}
v___jp_2489_:
{
lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; uint8_t v___x_2493_; 
v___x_2490_ = lean_box(v_level_2475_);
v___x_2491_ = lean_obj_tag_nat(v___x_2490_);
lean_dec(v___x_2490_);
v___x_2492_ = lean_unsigned_to_nat(2u);
v___x_2493_ = lean_nat_dec_eq(v___x_2491_, v___x_2492_);
if (v___x_2493_ == 0)
{
uint8_t v___x_2494_; 
lean_inc_ref(v_env_2476_);
v___x_2494_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_2476_, v___x_2488_);
if (v___x_2494_ == 0)
{
uint8_t v___x_2495_; 
lean_inc_ref(v_env_2476_);
v___x_2495_ = l_Lean_isDeclMeta(v_env_2476_, v___x_2488_);
if (v___x_2495_ == 0)
{
v___y_2484_ = v_b_2481_;
goto v___jp_2483_;
}
else
{
lean_object* v___x_2496_; 
lean_inc(v___x_2488_);
v___x_2496_ = lean_array_push(v_b_2481_, v___x_2488_);
v___y_2484_ = v___x_2496_;
goto v___jp_2483_;
}
}
else
{
lean_object* v___x_2497_; 
lean_inc(v___x_2488_);
v___x_2497_ = lean_array_push(v_b_2481_, v___x_2488_);
v___y_2484_ = v___x_2497_;
goto v___jp_2483_;
}
}
else
{
lean_object* v___x_2498_; 
lean_inc(v___x_2488_);
v___x_2498_ = lean_array_push(v_b_2481_, v___x_2488_);
v___y_2484_ = v___x_2498_;
goto v___jp_2483_;
}
}
}
else
{
lean_dec_ref(v_env_2476_);
return v_b_2481_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1___boxed(lean_object* v_level_2501_, lean_object* v_env_2502_, lean_object* v_includeDecls_2503_, lean_object* v_as_2504_, lean_object* v_i_2505_, lean_object* v_stop_2506_, lean_object* v_b_2507_){
_start:
{
uint8_t v_level_boxed_2508_; uint8_t v_includeDecls_boxed_2509_; size_t v_i_boxed_2510_; size_t v_stop_boxed_2511_; lean_object* v_res_2512_; 
v_level_boxed_2508_ = lean_unbox(v_level_2501_);
v_includeDecls_boxed_2509_ = lean_unbox(v_includeDecls_2503_);
v_i_boxed_2510_ = lean_unbox_usize(v_i_2505_);
lean_dec(v_i_2505_);
v_stop_boxed_2511_ = lean_unbox_usize(v_stop_2506_);
lean_dec(v_stop_2506_);
v_res_2512_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(v_level_boxed_2508_, v_env_2502_, v_includeDecls_boxed_2509_, v_as_2504_, v_i_boxed_2510_, v_stop_boxed_2511_, v_b_2507_);
lean_dec_ref(v_as_2504_);
return v_res_2512_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(size_t v_sz_2513_, size_t v_i_2514_, lean_object* v_bs_2515_){
_start:
{
uint8_t v___x_2516_; 
v___x_2516_ = lean_usize_dec_lt(v_i_2514_, v_sz_2513_);
if (v___x_2516_ == 0)
{
return v_bs_2515_;
}
else
{
lean_object* v_v_2517_; lean_object* v___x_2518_; lean_object* v_bs_x27_2519_; lean_object* v___x_2520_; size_t v___x_2521_; size_t v___x_2522_; lean_object* v___x_2523_; 
v_v_2517_ = lean_array_uget(v_bs_2515_, v_i_2514_);
v___x_2518_ = lean_unsigned_to_nat(0u);
v_bs_x27_2519_ = lean_array_uset(v_bs_2515_, v_i_2514_, v___x_2518_);
v___x_2520_ = l_Lean_IR_Decl_name(v_v_2517_);
lean_dec(v_v_2517_);
v___x_2521_ = ((size_t)1ULL);
v___x_2522_ = lean_usize_add(v_i_2514_, v___x_2521_);
v___x_2523_ = lean_array_uset(v_bs_x27_2519_, v_i_2514_, v___x_2520_);
v_i_2514_ = v___x_2522_;
v_bs_2515_ = v___x_2523_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0___boxed(lean_object* v_sz_2525_, lean_object* v_i_2526_, lean_object* v_bs_2527_){
_start:
{
size_t v_sz_boxed_2528_; size_t v_i_boxed_2529_; lean_object* v_res_2530_; 
v_sz_boxed_2528_ = lean_unbox_usize(v_sz_2525_);
lean_dec(v_sz_2525_);
v_i_boxed_2529_ = lean_unbox_usize(v_i_2526_);
lean_dec(v_i_2526_);
v_res_2530_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(v_sz_boxed_2528_, v_i_boxed_2529_, v_bs_2527_);
return v_res_2530_;
}
}
LEAN_EXPORT lean_object* lean_get_ir_extra_const_names(lean_object* v_env_2533_, uint8_t v_level_2534_, uint8_t v_includeDecls_2535_){
_start:
{
lean_object* v___x_2536_; lean_object* v_toEnvExtension_2537_; lean_object* v_asyncMode_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; uint8_t v___x_2543_; lean_object* v_env_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; size_t v_sz_2547_; size_t v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; uint8_t v___x_2552_; 
v___x_2536_ = l_Lean_IR_declMapExt;
v_toEnvExtension_2537_ = lean_ctor_get(v___x_2536_, 0);
v_asyncMode_2538_ = lean_ctor_get(v_toEnvExtension_2537_, 2);
v___x_2539_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_2540_ = lean_box(v_level_2534_);
v___x_2541_ = lean_obj_tag_nat(v___x_2540_);
lean_dec(v___x_2540_);
v___x_2542_ = lean_unsigned_to_nat(0u);
v___x_2543_ = lean_nat_dec_eq(v___x_2541_, v___x_2542_);
v_env_2544_ = l_Lean_Environment_setExporting(v_env_2533_, v___x_2543_);
lean_inc_ref(v_env_2544_);
v___x_2545_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_2539_, v___x_2536_, v_env_2544_, v_asyncMode_2538_);
v___x_2546_ = lean_array_mk(v___x_2545_);
v_sz_2547_ = lean_array_size(v___x_2546_);
v___x_2548_ = ((size_t)0ULL);
v___x_2549_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(v_sz_2547_, v___x_2548_, v___x_2546_);
v___x_2550_ = lean_array_get_size(v___x_2549_);
v___x_2551_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0));
v___x_2552_ = lean_nat_dec_lt(v___x_2542_, v___x_2550_);
if (v___x_2552_ == 0)
{
lean_dec_ref(v___x_2549_);
lean_dec_ref(v_env_2544_);
return v___x_2551_;
}
else
{
size_t v___x_2553_; lean_object* v___x_2554_; 
v___x_2553_ = lean_usize_of_nat(v___x_2550_);
v___x_2554_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(v_level_2534_, v_env_2544_, v_includeDecls_2535_, v___x_2549_, v___x_2548_, v___x_2553_, v___x_2551_);
lean_dec_ref(v___x_2549_);
return v___x_2554_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___boxed(lean_object* v_env_2555_, lean_object* v_level_2556_, lean_object* v_includeDecls_2557_){
_start:
{
uint8_t v_level_boxed_2558_; uint8_t v_includeDecls_boxed_2559_; lean_object* v_res_2560_; 
v_level_boxed_2558_ = lean_unbox(v_level_2556_);
v_includeDecls_boxed_2559_ = lean_unbox(v_includeDecls_2557_);
v_res_2560_ = lean_get_ir_extra_const_names(v_env_2555_, v_level_boxed_2558_, v_includeDecls_boxed_2559_);
return v_res_2560_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_Format(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExportAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExportAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_3612076334____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_IR_declMapExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_IR_declMapExt);
lean_dec_ref(res);
res = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2973882765____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_IR_sorryDepExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_IR_sorryDepExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_Format(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExportAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExportAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_CompilerM(builtin);
}
#ifdef __cplusplus
}
#endif
