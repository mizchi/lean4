// Lean compiler output
// Module: Lake.Build.Run
// Imports: public import Lake.Config.Workspace import Lake.Config.Monad import Lake.Build.Job.Monad import Lake.Build.Index import Init.Omega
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
typedef struct lean_struct_u8_o_o { uint8_t f0; lean_object* f1; lean_object* f2; } lean_struct_u8_o_o;
lean_object* l_Lake_OutStream_get(lean_object*);
uint8_t l_Lake_AnsiMode_isEnabled(lean_object*, uint8_t);
uint8_t l_Lake_BuildConfig_showProgress(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_String_quote(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_logToStream(lean_object*, lean_object*, uint8_t, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_exit(uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_CacheMap_writeFile(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_async___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Fin_add(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Bool_decEq___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* l_Lake_Ansi_chalk(lean_object*, lean_object*);
lean_object* l_Lake_LogLevel_ansiColor(uint8_t);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint32_t l_Lake_LogLevel_icon(uint8_t);
lean_object* l_Lake_JobAction_verb(uint8_t, uint8_t);
uint8_t l_Lake_instOrdJobAction_ord(uint8_t, uint8_t);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
uint8_t lean_strict_and(uint8_t, uint8_t);
uint8_t l_Lake_Log_maxLv(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_computeTextFileHash(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* l_Lake_Env_leanGithash(lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
extern lean_object* l_Lean_versionStringCore;
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isOSX;
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* l_IO_CancelToken_new();
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\033[2K\r"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Run_0__Lake_Ansi_resetLine = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__0;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lake.Build.Run"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "_private.Lake.Build.Run.0.Lake.print!"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__4_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__5_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 152, 205, 91, 21, 95, 180)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Build"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__7_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__8_value),LEAN_SCALAR_PTR_LITERAL(2, 137, 78, 165, 26, 100, 189, 141)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Run"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__10 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__9_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__10_value),LEAN_SCALAR_PTR_LITERAL(54, 210, 138, 215, 143, 190, 184, 44)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(223, 16, 116, 91, 164, 49, 31, 222)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__12 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__12_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__6_value),LEAN_SCALAR_PTR_LITERAL(227, 129, 2, 182, 107, 115, 87, 113)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__13 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "print!"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__14 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__13_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__14_value),LEAN_SCALAR_PTR_LITERAL(171, 56, 2, 158, 131, 186, 32, 163)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__15_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__16;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__17;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed: "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__18 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__18_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__19;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_print_x21___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "] "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___closed__20 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_print_x21___closed__20_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Running "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " (+ "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " more)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ms"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "32"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "33"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " (Optional)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Canceled"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0_value),((lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_monitorJobs(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_monitorJobs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lake_noBuildCode;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "Tracked package not found. (This is likely a bug in Lake.)\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Bool_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instBEqOfDecidableEq___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__4_value)} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5_value;
static const lean_array_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "There were issues saving input-to-output mappings from the build:\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "Failed to save input-to-output mappings from the build.\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 162, .m_capacity = 162, .m_length = 161, .m_data = ": the artifact cache is not enabled for this package, so the artifacts described by the mappings produced by `-o` will not necessarily be available in the cache."};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "Build missing input-to-output mappings. (This is likely a bug in Lake.)\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "- "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Some required targets logged failures:\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__1;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__2;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__3;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Build completed successfully ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__4_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ").\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__5 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__5_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "All targets up-to-date ("};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__6 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__6_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " jobs"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__7 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__7_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "1 job"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__8_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_reportResult___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Nothing to build.\n"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_reportResult___closed__9_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__10;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__11;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_reportResult___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___closed__12;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o_o l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg();
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "build failed"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "uncaught top-level build failure (this is likely a bug in Lake)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__3_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "include"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean includes"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lean.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "config.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "version.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "mimalloc.h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__3_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__4_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__5_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__6_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Lean "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6;
static lean_once_cell_t l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "MACOSX_DEPLOYMENT_TARGET"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8_value;
static const lean_string_object l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "99.0"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "uncaught top-level build failure (this is likely a bug in the build script)"};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Workspace_checkNoBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(3, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Workspace_checkNoBuild___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_checkNoBuild___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 8, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(100) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 1, 0, 1, 0, 0, 0)}};
static const lean_object* l_Lake_Workspace_checkNoBuild___redArg___closed__1 = (const lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__1_value;
static const lean_string_object l_Lake_Workspace_checkNoBuild___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "job computation"};
static const lean_object* l_Lake_Workspace_checkNoBuild___redArg___closed__2 = (const lean_object*)&l_Lake_Workspace_checkNoBuild___redArg___closed__2_value;
LEAN_EXPORT uint8_t l_Lake_Workspace_checkNoBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_checkNoBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_runBuild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1_; lean_object* v___x_2_; 
v___x_1_ = 10493;
v___x_2_ = lean_box_uint32(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2(void){
_start:
{
uint32_t v___x_3_; lean_object* v___x_4_; 
v___x_3_ = 10491;
v___x_4_ = lean_box_uint32(v___x_3_);
return v___x_4_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3(void){
_start:
{
uint32_t v___x_5_; lean_object* v___x_6_; 
v___x_5_ = 10431;
v___x_6_ = lean_box_uint32(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4(void){
_start:
{
uint32_t v___x_7_; lean_object* v___x_8_; 
v___x_7_ = 10367;
v___x_8_ = lean_box_uint32(v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5(void){
_start:
{
uint32_t v___x_9_; lean_object* v___x_10_; 
v___x_9_ = 10463;
v___x_10_ = lean_box_uint32(v___x_9_);
return v___x_10_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6(void){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; 
v___x_11_ = 10479;
v___x_12_ = lean_box_uint32(v___x_11_);
return v___x_12_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7(void){
_start:
{
uint32_t v___x_13_; lean_object* v___x_14_; 
v___x_13_ = 10487;
v___x_14_ = lean_box_uint32(v___x_13_);
return v___x_14_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8(void){
_start:
{
uint32_t v___x_15_; lean_object* v___x_16_; 
v___x_15_ = 10494;
v___x_16_ = lean_box_uint32(v___x_15_);
return v___x_16_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0(void){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_17_ = lean_unsigned_to_nat(8u);
v___x_18_ = lean_mk_empty_array_with_capacity(v___x_17_);
v___x_19_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8;
v___x_20_ = lean_array_push(v___x_18_, v___x_19_);
v___x_21_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7;
v___x_22_ = lean_array_push(v___x_20_, v___x_21_);
v___x_23_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6;
v___x_24_ = lean_array_push(v___x_22_, v___x_23_);
v___x_25_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5;
v___x_26_ = lean_array_push(v___x_24_, v___x_25_);
v___x_27_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4;
v___x_28_ = lean_array_push(v___x_26_, v___x_27_);
v___x_29_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3;
v___x_30_ = lean_array_push(v___x_28_, v___x_29_);
v___x_31_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2;
v___x_32_ = lean_array_push(v___x_30_, v___x_31_);
v___x_33_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1;
v___x_34_ = lean_array_push(v___x_32_, v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames(void){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0, &l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(lean_object* v_out_36_, uint8_t v_outLv_37_, uint8_t v_useAnsi_38_, lean_object* v_e_39_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Lake_logToStream(v_e_39_, v_out_36_, v_outLv_37_, v_useAnsi_38_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed(lean_object* v_out_42_, lean_object* v_outLv_43_, lean_object* v_useAnsi_44_, lean_object* v_e_45_, lean_object* v___y_46_){
_start:
{
uint8_t v_outLv_boxed_47_; uint8_t v_useAnsi_boxed_48_; lean_object* v_res_49_; 
v_outLv_boxed_47_ = lean_unbox(v_outLv_43_);
v_useAnsi_boxed_48_ = lean_unbox(v_useAnsi_44_);
v_res_49_ = l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0(v_out_42_, v_outLv_boxed_47_, v_useAnsi_boxed_48_, v_e_45_);
lean_dec_ref(v_e_45_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorContext_logger(lean_object* v_ctx_50_){
_start:
{
lean_object* v_out_51_; uint8_t v_outLv_52_; uint8_t v_useAnsi_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___f_56_; 
v_out_51_ = lean_ctor_get(v_ctx_50_, 1);
lean_inc_ref(v_out_51_);
v_outLv_52_ = lean_ctor_get_uint8(v_ctx_50_, sizeof(void*)*4);
v_useAnsi_53_ = lean_ctor_get_uint8(v_ctx_50_, sizeof(void*)*4 + 4);
lean_dec_ref(v_ctx_50_);
v___x_54_ = lean_box(v_outLv_52_);
v___x_55_ = lean_box(v_useAnsi_53_);
v___f_56_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_MonitorContext_logger___lam__0___boxed), 5, 3);
lean_closure_set(v___f_56_, 0, v_out_51_);
lean_closure_set(v___f_56_, 1, v___x_54_);
lean_closure_set(v___f_56_, 2, v___x_55_);
return v___f_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(lean_object* v_ctx_57_, lean_object* v_s_58_, lean_object* v_self_59_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = lean_apply_3(v_self_59_, v_ctx_57_, v_s_58_, lean_box(0));
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg___boxed(lean_object* v_ctx_62_, lean_object* v_s_63_, lean_object* v_self_64_, lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l___private_Lake_Build_Run_0__Lake_MonitorM_run___redArg(v_ctx_62_, v_s_63_, v_self_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run(lean_object* v_00_u03b1_67_, lean_object* v_ctx_68_, lean_object* v_s_69_, lean_object* v_self_70_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_apply_3(v_self_70_, v_ctx_68_, v_s_69_, lean_box(0));
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorM_run___boxed(lean_object* v_00_u03b1_73_, lean_object* v_ctx_74_, lean_object* v_s_75_, lean_object* v_self_76_, lean_object* v_a_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l___private_Lake_Build_Run_0__Lake_MonitorM_run(v_00_u03b1_73_, v_ctx_74_, v_s_75_, v_self_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush(lean_object* v_out_81_){
_start:
{
lean_object* v_flush_83_; lean_object* v___x_84_; 
v_flush_83_ = lean_ctor_get(v_out_81_, 0);
lean_inc_ref(v_flush_83_);
lean_dec_ref(v_out_81_);
v___x_84_ = lean_apply_1(v_flush_83_, lean_box(0));
if (lean_obj_tag(v___x_84_) == 0)
{
lean_object* v_a_85_; 
v_a_85_ = lean_ctor_get(v___x_84_, 0);
lean_inc(v_a_85_);
lean_dec_ref_known(v___x_84_, 1);
return v_a_85_;
}
else
{
lean_object* v___x_86_; 
lean_dec_ref_known(v___x_84_, 1);
v___x_86_ = lean_box(0);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_flush___boxed(lean_object* v_out_87_, lean_object* v_a_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l___private_Lake_Build_Run_0__Lake_flush(v_out_87_);
return v_res_89_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0(void){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_90_ = lean_box(0);
v___x_91_ = l_instMonadBaseIO;
v___x_92_ = l_instInhabitedOfMonad___redArg(v___x_91_, v___x_90_);
return v___x_92_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__16(void){
_start:
{
uint8_t v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_122_ = 1;
v___x_123_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_124_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_123_, v___x_122_);
return v___x_124_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__17(void){
_start:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_125_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__16, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__16_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__16);
v___x_126_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_127_ = lean_string_append(v___x_126_, v___x_125_);
return v___x_127_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19(void){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_130_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__17, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__17_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__17);
v___x_131_ = lean_string_append(v___x_130_, v___x_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21(lean_object* v_out_133_, lean_object* v_s_134_){
_start:
{
lean_object* v_putStr_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v_putStr_136_ = lean_ctor_get(v_out_133_, 4);
lean_inc_ref(v_putStr_136_);
lean_dec_ref(v_out_133_);
v___x_137_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
lean_inc_ref(v_s_134_);
v___x_138_ = lean_apply_2(v_putStr_136_, v_s_134_, lean_box(0));
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v_a_139_; 
lean_dec_ref(v_s_134_);
v_a_139_ = lean_ctor_get(v___x_138_, 0);
lean_inc(v_a_139_);
lean_dec_ref_known(v___x_138_, 1);
return v_a_139_;
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_164_; 
v_a_140_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_164_ == 0)
{
v___x_142_ = v___x_138_;
v_isShared_143_ = v_isSharedCheck_164_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_138_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_164_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_156_; 
v___x_144_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_145_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_146_ = lean_unsigned_to_nat(82u);
v___x_147_ = lean_unsigned_to_nat(4u);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_150_ = lean_io_error_to_string(v_a_140_);
v___x_151_ = lean_string_append(v___x_149_, v___x_150_);
lean_dec_ref(v___x_150_);
v___x_152_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_153_ = lean_string_append(v___x_151_, v___x_152_);
v___x_154_ = l_String_quote(v_s_134_);
if (v_isShared_143_ == 0)
{
lean_ctor_set_tag(v___x_142_, 3);
lean_ctor_set(v___x_142_, 0, v___x_154_);
v___x_156_ = v___x_142_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_154_);
v___x_156_ = v_reuseFailAlloc_163_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_186__overap_161_; lean_object* v___x_162_; 
v___x_157_ = l_Std_Format_defWidth;
v___x_158_ = l_Std_Format_pretty(v___x_156_, v___x_157_, v___x_148_, v___x_148_);
v___x_159_ = lean_string_append(v___x_153_, v___x_158_);
lean_dec_ref(v___x_158_);
v___x_160_ = l_mkPanicMessageWithDecl(v___x_144_, v___x_145_, v___x_146_, v___x_147_, v___x_159_);
lean_dec_ref(v___x_159_);
v___x_186__overap_161_ = l_panic___redArg(v___x_137_, v___x_160_);
v___x_162_ = lean_apply_1(v___x_186__overap_161_, lean_box(0));
return v___x_162_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_print_x21___boxed(lean_object* v_out_165_, lean_object* v_s_166_, lean_object* v_a_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l___private_Lake_Build_Run_0__Lake_print_x21(v_out_165_, v_s_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print(lean_object* v_s_169_, lean_object* v_a_170_, lean_object* v_a_171_){
_start:
{
lean_object* v_out_173_; lean_object* v_putStr_174_; lean_object* v_val_176_; lean_object* v___x_178_; lean_object* v___x_179_; 
v_out_173_ = lean_ctor_get(v_a_170_, 1);
v_putStr_174_ = lean_ctor_get(v_out_173_, 4);
v___x_178_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
lean_inc_ref(v_putStr_174_);
lean_inc_ref(v_s_169_);
v___x_179_ = lean_apply_2(v_putStr_174_, v_s_169_, lean_box(0));
if (lean_obj_tag(v___x_179_) == 0)
{
lean_object* v_a_180_; 
lean_dec_ref(v_s_169_);
v_a_180_ = lean_ctor_get(v___x_179_, 0);
lean_inc(v_a_180_);
lean_dec_ref_known(v___x_179_, 1);
v_val_176_ = v_a_180_;
goto v___jp_175_;
}
else
{
lean_object* v_a_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_205_; 
v_a_181_ = lean_ctor_get(v___x_179_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_179_);
if (v_isSharedCheck_205_ == 0)
{
v___x_183_ = v___x_179_;
v_isShared_184_ = v_isSharedCheck_205_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_a_181_);
lean_dec(v___x_179_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_205_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_197_; 
v___x_185_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_186_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_187_ = lean_unsigned_to_nat(82u);
v___x_188_ = lean_unsigned_to_nat(4u);
v___x_189_ = lean_unsigned_to_nat(0u);
v___x_190_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_191_ = lean_io_error_to_string(v_a_181_);
v___x_192_ = lean_string_append(v___x_190_, v___x_191_);
lean_dec_ref(v___x_191_);
v___x_193_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_194_ = lean_string_append(v___x_192_, v___x_193_);
v___x_195_ = l_String_quote(v_s_169_);
if (v_isShared_184_ == 0)
{
lean_ctor_set_tag(v___x_183_, 3);
lean_ctor_set(v___x_183_, 0, v___x_195_);
v___x_197_ = v___x_183_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v___x_195_);
v___x_197_ = v_reuseFailAlloc_204_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_1132__overap_202_; lean_object* v___x_203_; 
v___x_198_ = l_Std_Format_defWidth;
v___x_199_ = l_Std_Format_pretty(v___x_197_, v___x_198_, v___x_189_, v___x_189_);
v___x_200_ = lean_string_append(v___x_194_, v___x_199_);
lean_dec_ref(v___x_199_);
v___x_201_ = l_mkPanicMessageWithDecl(v___x_185_, v___x_186_, v___x_187_, v___x_188_, v___x_200_);
lean_dec_ref(v___x_200_);
v___x_1132__overap_202_ = l_panic___redArg(v___x_178_, v___x_201_);
v___x_203_ = lean_apply_1(v___x_1132__overap_202_, lean_box(0));
v_val_176_ = v___x_203_;
goto v___jp_175_;
}
}
}
v___jp_175_:
{
lean_object* v___x_177_; 
v___x_177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_177_, 0, v_val_176_);
lean_ctor_set(v___x_177_, 1, v_a_171_);
return v___x_177_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_print___boxed(lean_object* v_s_206_, lean_object* v_a_207_, lean_object* v_a_208_, lean_object* v_a_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l___private_Lake_Build_Run_0__Lake_Monitor_print(v_s_206_, v_a_207_, v_a_208_);
lean_dec_ref(v_a_207_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush(lean_object* v_a_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_out_214_; lean_object* v_flush_215_; lean_object* v_val_217_; lean_object* v___x_219_; 
v_out_214_ = lean_ctor_get(v_a_211_, 1);
v_flush_215_ = lean_ctor_get(v_out_214_, 0);
lean_inc_ref(v_flush_215_);
v___x_219_ = lean_apply_1(v_flush_215_, lean_box(0));
if (lean_obj_tag(v___x_219_) == 0)
{
lean_object* v_a_220_; 
v_a_220_ = lean_ctor_get(v___x_219_, 0);
lean_inc(v_a_220_);
lean_dec_ref_known(v___x_219_, 1);
v_val_217_ = v_a_220_;
goto v___jp_216_;
}
else
{
lean_object* v___x_221_; 
lean_dec_ref_known(v___x_219_, 1);
v___x_221_ = lean_box(0);
v_val_217_ = v___x_221_;
goto v___jp_216_;
}
v___jp_216_:
{
lean_object* v___x_218_; 
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v_val_217_);
lean_ctor_set(v___x_218_, 1, v_a_212_);
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_flush___boxed(lean_object* v_a_222_, lean_object* v_a_223_, lean_object* v_a_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l___private_Lake_Build_Run_0__Lake_Monitor_flush(v_a_222_, v_a_223_);
lean_dec_ref(v_a_222_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(lean_object* v_msg_226_){
_start:
{
lean_object* v___x_228_; lean_object* v___x_7771__overap_229_; lean_object* v___x_230_; 
v___x_228_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_7771__overap_229_ = lean_panic_fn_borrowed(v___x_228_, v_msg_226_);
v___x_230_ = lean_apply_1(v___x_7771__overap_229_, lean_box(0));
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0___boxed(lean_object* v_msg_231_, lean_object* v___y_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v_msg_231_);
return v_res_233_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
v___x_235_ = lean_array_get_size(v___x_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(lean_object* v_running_242_, lean_object* v_unfinished_243_, lean_object* v_a_244_, lean_object* v_a_245_){
_start:
{
lean_object* v_jobNo_247_; lean_object* v_totalJobs_248_; uint8_t v_wantsRebuild_249_; lean_object* v_failures_250_; lean_object* v_resetCtrl_251_; lean_object* v_lastUpdate_252_; lean_object* v_spinnerIdx_253_; lean_object* v_out_254_; uint8_t v_useAnsi_255_; uint8_t v_showProgress_256_; 
v_jobNo_247_ = lean_ctor_get(v_a_245_, 0);
v_totalJobs_248_ = lean_ctor_get(v_a_245_, 1);
v_wantsRebuild_249_ = lean_ctor_get_uint8(v_a_245_, sizeof(void*)*6);
v_failures_250_ = lean_ctor_get(v_a_245_, 2);
v_resetCtrl_251_ = lean_ctor_get(v_a_245_, 3);
v_lastUpdate_252_ = lean_ctor_get(v_a_245_, 4);
v_spinnerIdx_253_ = lean_ctor_get(v_a_245_, 5);
v_out_254_ = lean_ctor_get(v_a_244_, 1);
v_useAnsi_255_ = lean_ctor_get_uint8(v_a_244_, sizeof(void*)*4 + 4);
v_showProgress_256_ = lean_ctor_get_uint8(v_a_244_, sizeof(void*)*4 + 5);
if (v_showProgress_256_ == 0)
{
goto v___jp_257_;
}
else
{
if (v_useAnsi_255_ == 0)
{
goto v___jp_257_;
}
else
{
lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_347_; 
lean_inc(v_spinnerIdx_253_);
lean_inc(v_lastUpdate_252_);
lean_inc_ref(v_resetCtrl_251_);
lean_inc_ref(v_failures_250_);
lean_inc(v_totalJobs_248_);
lean_inc(v_jobNo_247_);
v_isSharedCheck_347_ = !lean_is_exclusive(v_a_245_);
if (v_isSharedCheck_347_ == 0)
{
lean_object* v_unused_348_; lean_object* v_unused_349_; lean_object* v_unused_350_; lean_object* v_unused_351_; lean_object* v_unused_352_; lean_object* v_unused_353_; 
v_unused_348_ = lean_ctor_get(v_a_245_, 5);
lean_dec(v_unused_348_);
v_unused_349_ = lean_ctor_get(v_a_245_, 4);
lean_dec(v_unused_349_);
v_unused_350_ = lean_ctor_get(v_a_245_, 3);
lean_dec(v_unused_350_);
v_unused_351_ = lean_ctor_get(v_a_245_, 2);
lean_dec(v_unused_351_);
v_unused_352_ = lean_ctor_get(v_a_245_, 1);
lean_dec(v_unused_352_);
v_unused_353_ = lean_ctor_get(v_a_245_, 0);
lean_dec(v_unused_353_);
v___x_261_ = v_a_245_;
v_isShared_262_ = v_isSharedCheck_347_;
goto v_resetjp_260_;
}
else
{
lean_dec(v_a_245_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_347_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_270_; 
v___x_263_ = l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames;
v___x_264_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0, &l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__0);
v___x_265_ = lean_array_fget_borrowed(v___x_263_, v_spinnerIdx_253_);
v___x_266_ = lean_unsigned_to_nat(1u);
v___x_267_ = l_Fin_add(v___x_264_, v_spinnerIdx_253_, v___x_266_);
lean_dec(v_spinnerIdx_253_);
v___x_268_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Ansi_resetLine___closed__0));
lean_inc(v_totalJobs_248_);
lean_inc(v_jobNo_247_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 5, v___x_267_);
lean_ctor_set(v___x_261_, 3, v___x_268_);
v___x_270_ = v___x_261_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_jobNo_247_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_totalJobs_248_);
lean_ctor_set(v_reuseFailAlloc_346_, 2, v_failures_250_);
lean_ctor_set(v_reuseFailAlloc_346_, 3, v___x_268_);
lean_ctor_set(v_reuseFailAlloc_346_, 4, v_lastUpdate_252_);
lean_ctor_set(v_reuseFailAlloc_346_, 5, v___x_267_);
lean_ctor_set_uint8(v_reuseFailAlloc_346_, sizeof(void*)*6, v_wantsRebuild_249_);
v___x_270_ = v_reuseFailAlloc_346_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
lean_object* v_val_272_; lean_object* v___y_280_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_326_ = lean_unsigned_to_nat(0u);
v___x_327_ = lean_array_get_size(v_running_242_);
v___x_328_ = lean_nat_dec_lt(v___x_326_, v___x_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v_caption_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_329_ = lean_array_get_size(v_unfinished_243_);
v___x_330_ = lean_nat_sub(v___x_329_, v___x_266_);
v___x_331_ = lean_array_fget_borrowed(v_unfinished_243_, v___x_330_);
lean_dec(v___x_330_);
v_caption_332_ = lean_ctor_get(v___x_331_, 2);
v___x_333_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4));
v___x_334_ = lean_string_append(v___x_333_, v_caption_332_);
v___y_280_ = v___x_334_;
goto v___jp_279_;
}
else
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_caption_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_335_ = lean_nat_sub(v___x_327_, v___x_266_);
v___x_336_ = lean_array_fget_borrowed(v_running_242_, v___x_335_);
v_caption_337_ = lean_ctor_get(v___x_336_, 2);
v___x_338_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__4));
v___x_339_ = lean_string_append(v___x_338_, v_caption_337_);
v___x_340_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__5));
v___x_341_ = lean_string_append(v___x_339_, v___x_340_);
v___x_342_ = l_Nat_reprFast(v___x_335_);
v___x_343_ = lean_string_append(v___x_341_, v___x_342_);
lean_dec_ref(v___x_342_);
v___x_344_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__6));
v___x_345_ = lean_string_append(v___x_343_, v___x_344_);
v___y_280_ = v___x_345_;
goto v___jp_279_;
}
v___jp_271_:
{
lean_object* v___x_273_; 
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v_val_272_);
lean_ctor_set(v___x_273_, 1, v___x_270_);
return v___x_273_;
}
v___jp_274_:
{
lean_object* v_flush_275_; lean_object* v___x_276_; 
v_flush_275_ = lean_ctor_get(v_out_254_, 0);
lean_inc_ref(v_flush_275_);
v___x_276_ = lean_apply_1(v_flush_275_, lean_box(0));
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v_a_277_; 
v_a_277_ = lean_ctor_get(v___x_276_, 0);
lean_inc(v_a_277_);
lean_dec_ref_known(v___x_276_, 1);
v_val_272_ = v_a_277_;
goto v___jp_271_;
}
else
{
lean_object* v___x_278_; 
lean_dec_ref_known(v___x_276_, 1);
v___x_278_ = lean_box(0);
v_val_272_ = v___x_278_;
goto v___jp_271_;
}
}
v___jp_279_:
{
lean_object* v_putStr_281_; lean_object* v___x_282_; uint32_t v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v_putStr_281_ = lean_ctor_get(v_out_254_, 4);
v___x_282_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_283_ = lean_unbox_uint32(v___x_265_);
v___x_284_ = lean_string_push(v___x_282_, v___x_283_);
v___x_285_ = lean_string_append(v_resetCtrl_251_, v___x_284_);
lean_dec_ref(v___x_284_);
v___x_286_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2));
v___x_287_ = lean_string_append(v___x_285_, v___x_286_);
v___x_288_ = l_Nat_reprFast(v_jobNo_247_);
v___x_289_ = lean_string_append(v___x_287_, v___x_288_);
lean_dec_ref(v___x_288_);
v___x_290_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3));
v___x_291_ = lean_string_append(v___x_289_, v___x_290_);
v___x_292_ = l_Nat_reprFast(v_totalJobs_248_);
v___x_293_ = lean_string_append(v___x_291_, v___x_292_);
lean_dec_ref(v___x_292_);
v___x_294_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_295_ = lean_string_append(v___x_293_, v___x_294_);
v___x_296_ = lean_string_append(v___x_295_, v___y_280_);
lean_dec_ref(v___y_280_);
lean_inc_ref(v_putStr_281_);
lean_inc_ref(v___x_296_);
v___x_297_ = lean_apply_2(v_putStr_281_, v___x_296_, lean_box(0));
if (lean_obj_tag(v___x_297_) == 0)
{
lean_dec_ref_known(v___x_297_, 1);
lean_dec_ref(v___x_296_);
goto v___jp_274_;
}
else
{
lean_object* v_a_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_325_; 
v_a_298_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_325_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_325_ == 0)
{
v___x_300_ = v___x_297_;
v_isShared_301_ = v_isSharedCheck_325_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_a_298_);
lean_dec(v___x_297_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_325_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_318_; 
v___x_302_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_303_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_304_ = lean_unsigned_to_nat(82u);
v___x_305_ = lean_unsigned_to_nat(4u);
v___x_306_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_307_ = lean_unsigned_to_nat(0u);
v___x_308_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_309_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_308_, v_useAnsi_255_);
v___x_310_ = lean_string_append(v___x_306_, v___x_309_);
lean_dec_ref(v___x_309_);
v___x_311_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_312_ = lean_string_append(v___x_310_, v___x_311_);
v___x_313_ = lean_io_error_to_string(v_a_298_);
v___x_314_ = lean_string_append(v___x_312_, v___x_313_);
lean_dec_ref(v___x_313_);
v___x_315_ = lean_string_append(v___x_314_, v___x_294_);
v___x_316_ = l_String_quote(v___x_296_);
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 3);
lean_ctor_set(v___x_300_, 0, v___x_316_);
v___x_318_ = v___x_300_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_316_);
v___x_318_ = v_reuseFailAlloc_324_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_319_ = l_Std_Format_defWidth;
v___x_320_ = l_Std_Format_pretty(v___x_318_, v___x_319_, v___x_307_, v___x_307_);
v___x_321_ = lean_string_append(v___x_315_, v___x_320_);
lean_dec_ref(v___x_320_);
v___x_322_ = l_mkPanicMessageWithDecl(v___x_302_, v___x_303_, v___x_304_, v___x_305_, v___x_321_);
lean_dec_ref(v___x_321_);
v___x_323_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_322_);
goto v___jp_274_;
}
}
}
}
}
}
}
}
v___jp_257_:
{
lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = lean_box(0);
v___x_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
lean_ctor_set(v___x_259_, 1, v_a_245_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___boxed(lean_object* v_running_354_, lean_object* v_unfinished_355_, lean_object* v_a_356_, lean_object* v_a_357_, lean_object* v_a_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_running_354_, v_unfinished_355_, v_a_356_, v_a_357_);
lean_dec_ref(v_a_356_);
lean_dec_ref(v_unfinished_355_);
lean_dec_ref(v_running_354_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(lean_object* v_running_360_, lean_object* v_unfinished_361_, lean_object* v_h_362_, lean_object* v_a_363_, lean_object* v_a_364_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_running_360_, v_unfinished_361_, v_a_363_, v_a_364_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___boxed(lean_object* v_running_367_, lean_object* v_unfinished_368_, lean_object* v_h_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress(v_running_367_, v_unfinished_368_, v_h_369_, v_a_370_, v_a_371_);
lean_dec_ref(v_a_370_);
lean_dec_ref(v_unfinished_368_);
lean_dec_ref(v_running_367_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(lean_object* v_ms_377_){
_start:
{
lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_378_ = lean_unsigned_to_nat(10000u);
v___x_379_ = lean_nat_dec_lt(v___x_378_, v_ms_377_);
if (v___x_379_ == 0)
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(1000u);
v___x_381_ = lean_nat_dec_lt(v___x_380_, v_ms_377_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = l_Nat_reprFast(v_ms_377_);
v___x_383_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__0));
v___x_384_ = lean_string_append(v___x_382_, v___x_383_);
return v___x_384_;
}
else
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_385_ = lean_nat_div(v_ms_377_, v___x_380_);
v___x_386_ = l_Nat_reprFast(v___x_385_);
v___x_387_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__1));
v___x_388_ = lean_string_append(v___x_386_, v___x_387_);
v___x_389_ = lean_unsigned_to_nat(50u);
v___x_390_ = lean_nat_add(v_ms_377_, v___x_389_);
lean_dec(v_ms_377_);
v___x_391_ = lean_unsigned_to_nat(100u);
v___x_392_ = lean_nat_div(v___x_390_, v___x_391_);
lean_dec(v___x_390_);
v___x_393_ = lean_unsigned_to_nat(10u);
v___x_394_ = lean_nat_mod(v___x_392_, v___x_393_);
lean_dec(v___x_392_);
v___x_395_ = l_Nat_reprFast(v___x_394_);
v___x_396_ = lean_string_append(v___x_388_, v___x_395_);
lean_dec_ref(v___x_395_);
v___x_397_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2));
v___x_398_ = lean_string_append(v___x_396_, v___x_397_);
return v___x_398_;
}
}
else
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_399_ = lean_unsigned_to_nat(1000u);
v___x_400_ = lean_nat_div(v_ms_377_, v___x_399_);
lean_dec(v_ms_377_);
v___x_401_ = l_Nat_reprFast(v___x_400_);
v___x_402_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime___closed__2));
v___x_403_ = lean_string_append(v___x_401_, v___x_402_);
return v___x_403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(lean_object* v_out_404_, uint8_t v___y_405_, uint8_t v_useAnsi_406_, lean_object* v_as_407_, size_t v_i_408_, size_t v_stop_409_, lean_object* v_b_410_, lean_object* v___y_411_){
_start:
{
uint8_t v___x_413_; 
v___x_413_ = lean_usize_dec_eq(v_i_408_, v_stop_409_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; lean_object* v___x_415_; size_t v___x_416_; size_t v___x_417_; 
v___x_414_ = lean_array_uget_borrowed(v_as_407_, v_i_408_);
lean_inc_ref(v_out_404_);
v___x_415_ = l_Lake_logToStream(v___x_414_, v_out_404_, v___y_405_, v_useAnsi_406_);
v___x_416_ = ((size_t)1ULL);
v___x_417_ = lean_usize_add(v_i_408_, v___x_416_);
v_i_408_ = v___x_417_;
v_b_410_ = v___x_415_;
goto _start;
}
else
{
lean_object* v___x_419_; 
lean_dec_ref(v_out_404_);
v___x_419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_419_, 0, v_b_410_);
lean_ctor_set(v___x_419_, 1, v___y_411_);
return v___x_419_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg___boxed(lean_object* v_out_420_, lean_object* v___y_421_, lean_object* v_useAnsi_422_, lean_object* v_as_423_, lean_object* v_i_424_, lean_object* v_stop_425_, lean_object* v_b_426_, lean_object* v___y_427_, lean_object* v___y_428_){
_start:
{
uint8_t v___y_14242__boxed_429_; uint8_t v_useAnsi_14243__boxed_430_; size_t v_i_boxed_431_; size_t v_stop_boxed_432_; lean_object* v_res_433_; 
v___y_14242__boxed_429_ = lean_unbox(v___y_421_);
v_useAnsi_14243__boxed_430_ = lean_unbox(v_useAnsi_422_);
v_i_boxed_431_ = lean_unbox_usize(v_i_424_);
lean_dec(v_i_424_);
v_stop_boxed_432_ = lean_unbox_usize(v_stop_425_);
lean_dec(v_stop_425_);
v_res_433_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_420_, v___y_14242__boxed_429_, v_useAnsi_14243__boxed_430_, v_as_423_, v_i_boxed_431_, v_stop_boxed_432_, v_b_426_, v___y_427_);
lean_dec_ref(v_as_423_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(lean_object* v_job_443_, lean_object* v_a_444_, lean_object* v_a_445_){
_start:
{
lean_object* v_jobNo_447_; lean_object* v_totalJobs_448_; uint8_t v_wantsRebuild_449_; lean_object* v_failures_450_; lean_object* v_resetCtrl_451_; lean_object* v_lastUpdate_452_; lean_object* v_spinnerIdx_453_; lean_object* v_out_454_; uint8_t v_outLv_455_; uint8_t v_failLv_456_; uint8_t v_minAction_457_; uint8_t v_showOptional_458_; uint8_t v_useAnsi_459_; uint8_t v_showProgress_460_; uint8_t v_showTime_461_; lean_object* v_task_462_; lean_object* v_caption_463_; uint8_t v_optional_464_; lean_object* v___y_466_; lean_object* v___y_470_; lean_object* v_val_471_; lean_object* v___y_474_; lean_object* v___y_475_; lean_object* v___y_482_; lean_object* v___y_483_; lean_object* v___y_484_; lean_object* v___y_485_; lean_object* v___y_486_; uint8_t v___y_487_; lean_object* v___y_495_; uint8_t v___y_496_; uint8_t v___y_497_; lean_object* v___y_498_; lean_object* v___y_499_; lean_object* v___y_500_; lean_object* v___y_501_; lean_object* v___y_504_; uint8_t v___y_505_; uint8_t v___y_506_; lean_object* v___y_507_; uint8_t v___y_508_; lean_object* v___y_509_; lean_object* v___y_510_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_568_; uint8_t v___y_569_; lean_object* v___y_570_; uint8_t v___y_571_; lean_object* v___y_572_; uint8_t v___y_573_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; uint8_t v___y_580_; uint8_t v___y_581_; lean_object* v___y_582_; uint32_t v___y_583_; lean_object* v___y_584_; lean_object* v___y_585_; uint8_t v___y_586_; uint8_t v___y_587_; lean_object* v___y_588_; lean_object* v___y_589_; uint8_t v___y_590_; lean_object* v___y_591_; lean_object* v___y_592_; lean_object* v___y_593_; uint8_t v___y_617_; uint8_t v___y_618_; lean_object* v___y_619_; uint32_t v___y_620_; lean_object* v___y_621_; lean_object* v___y_622_; uint8_t v___y_623_; uint8_t v___y_624_; lean_object* v___y_625_; lean_object* v___y_626_; uint8_t v___y_627_; lean_object* v___y_628_; lean_object* v___y_629_; uint8_t v___y_632_; uint8_t v___y_633_; lean_object* v___y_634_; uint32_t v___y_635_; lean_object* v___y_636_; lean_object* v___y_637_; uint8_t v___y_638_; uint8_t v___y_639_; lean_object* v___y_640_; lean_object* v___y_641_; uint8_t v___y_642_; lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v___y_645_; uint8_t v___y_653_; uint8_t v___y_654_; lean_object* v___y_655_; lean_object* v___y_656_; lean_object* v___y_657_; uint8_t v___y_658_; uint8_t v___y_659_; lean_object* v___y_660_; lean_object* v___y_661_; uint8_t v___y_662_; lean_object* v___y_663_; lean_object* v___y_664_; uint32_t v___y_665_; lean_object* v___y_669_; uint8_t v___y_670_; lean_object* v___y_671_; uint8_t v___y_672_; uint8_t v___y_673_; uint8_t v___y_674_; lean_object* v___y_675_; uint8_t v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v___y_685_; uint8_t v___y_686_; lean_object* v___y_687_; uint8_t v___y_688_; uint8_t v___y_689_; uint8_t v___y_690_; lean_object* v___y_691_; lean_object* v___y_692_; lean_object* v___y_693_; lean_object* v___y_694_; uint8_t v___y_695_; uint8_t v___y_698_; lean_object* v___y_699_; uint8_t v___y_700_; lean_object* v___y_701_; uint8_t v___y_702_; uint8_t v___y_703_; uint8_t v___y_704_; lean_object* v___y_705_; lean_object* v___y_706_; lean_object* v___y_707_; lean_object* v___y_708_; uint8_t v___y_709_; lean_object* v___y_712_; uint8_t v___y_713_; uint8_t v___y_714_; lean_object* v___y_715_; uint8_t v___y_716_; uint8_t v___y_717_; lean_object* v___y_718_; uint8_t v___y_719_; lean_object* v___y_720_; lean_object* v___y_721_; lean_object* v___y_722_; lean_object* v___y_725_; uint8_t v___y_726_; uint8_t v___y_727_; lean_object* v___y_728_; uint8_t v___y_729_; uint8_t v___y_730_; lean_object* v___y_731_; lean_object* v___y_732_; lean_object* v___y_733_; lean_object* v___y_734_; uint8_t v___y_735_; lean_object* v___y_737_; uint8_t v___y_738_; uint8_t v___y_739_; lean_object* v___y_740_; uint8_t v___y_741_; uint8_t v___y_742_; lean_object* v___y_743_; lean_object* v___y_744_; uint8_t v___y_745_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v___y_765_; uint8_t v___y_766_; uint8_t v___y_767_; uint8_t v___y_768_; lean_object* v___y_769_; uint8_t v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; uint8_t v___y_773_; uint8_t v___y_774_; uint8_t v___y_789_; lean_object* v___y_790_; uint8_t v___y_791_; uint8_t v___y_792_; uint8_t v___y_793_; lean_object* v___y_794_; lean_object* v___y_795_; lean_object* v___y_796_; uint8_t v___y_797_; uint8_t v___y_798_; lean_object* v___y_802_; uint8_t v___y_803_; uint8_t v___y_804_; uint8_t v___y_805_; uint8_t v___y_806_; lean_object* v___y_807_; lean_object* v___y_808_; lean_object* v___y_809_; uint8_t v___y_810_; lean_object* v___y_815_; lean_object* v___x_827_; lean_object* v_a_828_; 
v_jobNo_447_ = lean_ctor_get(v_a_445_, 0);
lean_inc(v_jobNo_447_);
v_totalJobs_448_ = lean_ctor_get(v_a_445_, 1);
lean_inc(v_totalJobs_448_);
v_wantsRebuild_449_ = lean_ctor_get_uint8(v_a_445_, sizeof(void*)*6);
v_failures_450_ = lean_ctor_get(v_a_445_, 2);
v_resetCtrl_451_ = lean_ctor_get(v_a_445_, 3);
v_lastUpdate_452_ = lean_ctor_get(v_a_445_, 4);
v_spinnerIdx_453_ = lean_ctor_get(v_a_445_, 5);
v_out_454_ = lean_ctor_get(v_a_444_, 1);
v_outLv_455_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4);
v_failLv_456_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 1);
v_minAction_457_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 2);
v_showOptional_458_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 3);
v_useAnsi_459_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 4);
v_showProgress_460_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 5);
v_showTime_461_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*4 + 6);
v_task_462_ = lean_ctor_get(v_job_443_, 0);
lean_inc_ref(v_task_462_);
v_caption_463_ = lean_ctor_get(v_job_443_, 2);
lean_inc_ref(v_caption_463_);
v_optional_464_ = lean_ctor_get_uint8(v_job_443_, sizeof(void*)*3);
lean_dec_ref(v_job_443_);
v___x_827_ = lean_task_get_own(v_task_462_);
v_a_828_ = lean_ctor_get(v___x_827_, 1);
lean_inc(v_a_828_);
lean_dec(v___x_827_);
v___y_815_ = v_a_828_;
goto v___jp_814_;
v___jp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_467_ = lean_box(0);
v___x_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
lean_ctor_set(v___x_468_, 1, v___y_466_);
return v___x_468_;
}
v___jp_469_:
{
lean_object* v___x_472_; 
v___x_472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_472_, 0, v_val_471_);
lean_ctor_set(v___x_472_, 1, v___y_470_);
return v___x_472_;
}
v___jp_473_:
{
lean_object* v_out_476_; lean_object* v_flush_477_; lean_object* v___x_478_; 
v_out_476_ = lean_ctor_get(v___y_474_, 1);
v_flush_477_ = lean_ctor_get(v_out_476_, 0);
lean_inc_ref(v_flush_477_);
v___x_478_ = lean_apply_1(v_flush_477_, lean_box(0));
if (lean_obj_tag(v___x_478_) == 0)
{
lean_object* v_a_479_; 
v_a_479_ = lean_ctor_get(v___x_478_, 0);
lean_inc(v_a_479_);
lean_dec_ref_known(v___x_478_, 1);
v___y_470_ = v___y_475_;
v_val_471_ = v_a_479_;
goto v___jp_469_;
}
else
{
lean_object* v___x_480_; 
lean_dec_ref_known(v___x_478_, 1);
v___x_480_ = lean_box(0);
v___y_470_ = v___y_475_;
v_val_471_ = v___x_480_;
goto v___jp_469_;
}
}
v___jp_481_:
{
uint8_t v___x_488_; 
v___x_488_ = lean_nat_dec_lt(v___y_482_, v___y_483_);
lean_dec(v___y_482_);
if (v___x_488_ == 0)
{
lean_dec_ref(v___y_484_);
lean_dec(v___y_483_);
v___y_474_ = v___y_486_;
v___y_475_ = v___y_485_;
goto v___jp_473_;
}
else
{
lean_object* v___x_489_; size_t v___x_490_; size_t v___x_491_; lean_object* v___x_492_; lean_object* v_snd_493_; 
v___x_489_ = lean_box(0);
v___x_490_ = ((size_t)0ULL);
v___x_491_ = lean_usize_of_nat(v___y_483_);
lean_dec(v___y_483_);
lean_inc_ref(v_out_454_);
v___x_492_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_454_, v___y_487_, v_useAnsi_459_, v___y_484_, v___x_490_, v___x_491_, v___x_489_, v___y_485_);
lean_dec_ref(v___y_484_);
v_snd_493_ = lean_ctor_get(v___x_492_, 1);
lean_inc(v_snd_493_);
lean_dec_ref(v___x_492_);
v___y_474_ = v___y_486_;
v___y_475_ = v_snd_493_;
goto v___jp_473_;
}
}
v___jp_494_:
{
if (v___y_497_ == 0)
{
lean_dec_ref(v___y_499_);
lean_dec(v___y_498_);
lean_dec(v___y_495_);
v___y_474_ = v___y_501_;
v___y_475_ = v___y_500_;
goto v___jp_473_;
}
else
{
if (v___y_496_ == 0)
{
v___y_482_ = v___y_495_;
v___y_483_ = v___y_498_;
v___y_484_ = v___y_499_;
v___y_485_ = v___y_500_;
v___y_486_ = v___y_501_;
v___y_487_ = v_outLv_455_;
goto v___jp_481_;
}
else
{
uint8_t v___x_502_; 
v___x_502_ = 0;
v___y_482_ = v___y_495_;
v___y_483_ = v___y_498_;
v___y_484_ = v___y_499_;
v___y_485_ = v___y_500_;
v___y_486_ = v___y_501_;
v___y_487_ = v___x_502_;
goto v___jp_481_;
}
}
}
v___jp_503_:
{
lean_object* v_out_513_; lean_object* v_jobNo_514_; lean_object* v_totalJobs_515_; uint8_t v_wantsRebuild_516_; lean_object* v_failures_517_; lean_object* v_resetCtrl_518_; lean_object* v_lastUpdate_519_; lean_object* v_spinnerIdx_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_566_; 
v_out_513_ = lean_ctor_get(v___y_511_, 1);
v_jobNo_514_ = lean_ctor_get(v___y_510_, 0);
v_totalJobs_515_ = lean_ctor_get(v___y_510_, 1);
v_wantsRebuild_516_ = lean_ctor_get_uint8(v___y_510_, sizeof(void*)*6);
v_failures_517_ = lean_ctor_get(v___y_510_, 2);
v_resetCtrl_518_ = lean_ctor_get(v___y_510_, 3);
v_lastUpdate_519_ = lean_ctor_get(v___y_510_, 4);
v_spinnerIdx_520_ = lean_ctor_get(v___y_510_, 5);
v_isSharedCheck_566_ = !lean_is_exclusive(v___y_510_);
if (v_isSharedCheck_566_ == 0)
{
v___x_522_ = v___y_510_;
v_isShared_523_ = v_isSharedCheck_566_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_spinnerIdx_520_);
lean_inc(v_lastUpdate_519_);
lean_inc(v_resetCtrl_518_);
lean_inc(v_failures_517_);
lean_inc(v_totalJobs_515_);
lean_inc(v_jobNo_514_);
lean_dec(v___y_510_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_566_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v_putStr_524_; lean_object* v___x_525_; lean_object* v___x_527_; 
v_putStr_524_ = lean_ctor_get(v_out_513_, 4);
v___x_525_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 3, v___x_525_);
v___x_527_ = v___x_522_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v_jobNo_514_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v_totalJobs_515_);
lean_ctor_set(v_reuseFailAlloc_565_, 2, v_failures_517_);
lean_ctor_set(v_reuseFailAlloc_565_, 3, v___x_525_);
lean_ctor_set(v_reuseFailAlloc_565_, 4, v_lastUpdate_519_);
lean_ctor_set(v_reuseFailAlloc_565_, 5, v_spinnerIdx_520_);
lean_ctor_set_uint8(v_reuseFailAlloc_565_, sizeof(void*)*6, v_wantsRebuild_516_);
v___x_527_ = v_reuseFailAlloc_565_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_528_ = lean_string_append(v_resetCtrl_518_, v___y_512_);
lean_dec_ref(v___y_512_);
v___x_529_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_530_ = lean_string_append(v___x_528_, v___x_529_);
lean_inc_ref(v_putStr_524_);
lean_inc_ref(v___x_530_);
v___x_531_ = lean_apply_2(v_putStr_524_, v___x_530_, lean_box(0));
if (lean_obj_tag(v___x_531_) == 0)
{
lean_dec_ref_known(v___x_531_, 1);
lean_dec_ref(v___x_530_);
v___y_495_ = v___y_504_;
v___y_496_ = v___y_505_;
v___y_497_ = v___y_508_;
v___y_498_ = v___y_507_;
v___y_499_ = v___y_509_;
v___y_500_ = v___x_527_;
v___y_501_ = v___y_511_;
goto v___jp_494_;
}
else
{
lean_object* v_a_532_; lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_564_; 
v_a_532_ = lean_ctor_get(v___x_531_, 0);
v_isSharedCheck_564_ = !lean_is_exclusive(v___x_531_);
if (v_isSharedCheck_564_ == 0)
{
v___x_534_ = v___x_531_;
v_isShared_535_ = v_isSharedCheck_564_;
goto v_resetjp_533_;
}
else
{
lean_inc(v_a_532_);
lean_dec(v___x_531_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_564_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_557_; 
v___x_536_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_537_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_538_ = lean_unsigned_to_nat(82u);
v___x_539_ = lean_unsigned_to_nat(4u);
v___x_540_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_541_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__6));
v___x_542_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__11));
lean_inc(v___y_504_);
v___x_543_ = l_Lean_Name_num___override(v___x_542_, v___y_504_);
v___x_544_ = l_Lean_Name_str___override(v___x_543_, v___x_541_);
v___x_545_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__14));
v___x_546_ = l_Lean_Name_str___override(v___x_544_, v___x_545_);
v___x_547_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_546_, v___y_506_);
v___x_548_ = lean_string_append(v___x_540_, v___x_547_);
lean_dec_ref(v___x_547_);
v___x_549_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_550_ = lean_string_append(v___x_548_, v___x_549_);
v___x_551_ = lean_io_error_to_string(v_a_532_);
v___x_552_ = lean_string_append(v___x_550_, v___x_551_);
lean_dec_ref(v___x_551_);
v___x_553_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_554_ = lean_string_append(v___x_552_, v___x_553_);
v___x_555_ = l_String_quote(v___x_530_);
if (v_isShared_535_ == 0)
{
lean_ctor_set_tag(v___x_534_, 3);
lean_ctor_set(v___x_534_, 0, v___x_555_);
v___x_557_ = v___x_534_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v___x_555_);
v___x_557_ = v_reuseFailAlloc_563_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_558_ = l_Std_Format_defWidth;
lean_inc_n(v___y_504_, 2);
v___x_559_ = l_Std_Format_pretty(v___x_557_, v___x_558_, v___y_504_, v___y_504_);
v___x_560_ = lean_string_append(v___x_554_, v___x_559_);
lean_dec_ref(v___x_559_);
v___x_561_ = l_mkPanicMessageWithDecl(v___x_536_, v___x_537_, v___x_538_, v___x_539_, v___x_560_);
lean_dec_ref(v___x_560_);
v___x_562_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_561_);
v___y_495_ = v___y_504_;
v___y_496_ = v___y_505_;
v___y_497_ = v___y_508_;
v___y_498_ = v___y_507_;
v___y_499_ = v___y_509_;
v___y_500_ = v___x_527_;
v___y_501_ = v___y_511_;
goto v___jp_494_;
}
}
}
}
}
}
v___jp_567_:
{
lean_object* v___x_578_; 
v___x_578_ = l_Lake_Ansi_chalk(v___y_577_, v___y_570_);
lean_dec_ref(v___y_570_);
lean_dec_ref(v___y_577_);
v___y_504_ = v___y_568_;
v___y_505_ = v___y_569_;
v___y_506_ = v___y_573_;
v___y_507_ = v___y_572_;
v___y_508_ = v___y_571_;
v___y_509_ = v___y_574_;
v___y_510_ = v___y_575_;
v___y_511_ = v___y_576_;
v___y_512_ = v___x_578_;
goto v___jp_503_;
}
v___jp_579_:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_594_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_595_ = lean_string_push(v___x_594_, v___y_583_);
v___x_596_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__2));
v___x_597_ = lean_string_append(v___x_595_, v___x_596_);
v___x_598_ = l_Nat_reprFast(v_jobNo_447_);
v___x_599_ = lean_string_append(v___x_597_, v___x_598_);
lean_dec_ref(v___x_598_);
v___x_600_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__3));
v___x_601_ = lean_string_append(v___x_599_, v___x_600_);
v___x_602_ = l_Nat_reprFast(v_totalJobs_448_);
v___x_603_ = lean_string_append(v___x_601_, v___x_602_);
lean_dec_ref(v___x_602_);
v___x_604_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__1));
v___x_605_ = lean_string_append(v___x_603_, v___x_604_);
v___x_606_ = lean_string_append(v___x_605_, v___y_584_);
v___x_607_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__2));
v___x_608_ = lean_string_append(v___x_606_, v___x_607_);
v___x_609_ = lean_string_append(v___x_608_, v___y_588_);
lean_dec_ref(v___y_588_);
v___x_610_ = lean_string_append(v___x_609_, v___x_607_);
v___x_611_ = lean_string_append(v___x_610_, v_caption_463_);
lean_dec_ref(v_caption_463_);
v___x_612_ = lean_string_append(v___x_611_, v___y_593_);
lean_dec_ref(v___y_593_);
if (v_useAnsi_459_ == 0)
{
v___y_504_ = v___y_585_;
v___y_505_ = v___y_586_;
v___y_506_ = v___y_590_;
v___y_507_ = v___y_589_;
v___y_508_ = v___y_581_;
v___y_509_ = v___y_582_;
v___y_510_ = v___y_591_;
v___y_511_ = v___y_592_;
v___y_512_ = v___x_612_;
goto v___jp_503_;
}
else
{
if (v___y_581_ == 0)
{
if (v___y_587_ == 0)
{
lean_object* v___x_613_; 
v___x_613_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__3));
v___y_568_ = v___y_585_;
v___y_569_ = v___y_586_;
v___y_570_ = v___x_612_;
v___y_571_ = v___y_581_;
v___y_572_ = v___y_589_;
v___y_573_ = v___y_590_;
v___y_574_ = v___y_582_;
v___y_575_ = v___y_591_;
v___y_576_ = v___y_592_;
v___y_577_ = v___x_613_;
goto v___jp_567_;
}
else
{
lean_object* v___x_614_; 
v___x_614_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__4));
v___y_568_ = v___y_585_;
v___y_569_ = v___y_586_;
v___y_570_ = v___x_612_;
v___y_571_ = v___y_581_;
v___y_572_ = v___y_589_;
v___y_573_ = v___y_590_;
v___y_574_ = v___y_582_;
v___y_575_ = v___y_591_;
v___y_576_ = v___y_592_;
v___y_577_ = v___x_614_;
goto v___jp_567_;
}
}
else
{
lean_object* v___x_615_; 
v___x_615_ = l_Lake_LogLevel_ansiColor(v___y_580_);
v___y_568_ = v___y_585_;
v___y_569_ = v___y_586_;
v___y_570_ = v___x_612_;
v___y_571_ = v___y_581_;
v___y_572_ = v___y_589_;
v___y_573_ = v___y_590_;
v___y_574_ = v___y_582_;
v___y_575_ = v___y_591_;
v___y_576_ = v___y_592_;
v___y_577_ = v___x_615_;
goto v___jp_567_;
}
}
}
v___jp_616_:
{
lean_object* v___x_630_; 
v___x_630_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_580_ = v___y_617_;
v___y_581_ = v___y_618_;
v___y_582_ = v___y_619_;
v___y_583_ = v___y_620_;
v___y_584_ = v___y_621_;
v___y_585_ = v___y_622_;
v___y_586_ = v___y_623_;
v___y_587_ = v___y_624_;
v___y_588_ = v___y_625_;
v___y_589_ = v___y_626_;
v___y_590_ = v___y_627_;
v___y_591_ = v___y_628_;
v___y_592_ = v___y_629_;
v___y_593_ = v___x_630_;
goto v___jp_579_;
}
v___jp_631_:
{
if (v_showTime_461_ == 0)
{
lean_dec(v___y_637_);
v___y_617_ = v___y_632_;
v___y_618_ = v___y_633_;
v___y_619_ = v___y_634_;
v___y_620_ = v___y_635_;
v___y_621_ = v___y_645_;
v___y_622_ = v___y_636_;
v___y_623_ = v___y_638_;
v___y_624_ = v___y_639_;
v___y_625_ = v___y_640_;
v___y_626_ = v___y_641_;
v___y_627_ = v___y_642_;
v___y_628_ = v___y_643_;
v___y_629_ = v___y_644_;
goto v___jp_616_;
}
else
{
uint8_t v___x_646_; 
v___x_646_ = lean_nat_dec_lt(v___y_636_, v___y_637_);
if (v___x_646_ == 0)
{
lean_dec(v___y_637_);
v___y_617_ = v___y_632_;
v___y_618_ = v___y_633_;
v___y_619_ = v___y_634_;
v___y_620_ = v___y_635_;
v___y_621_ = v___y_645_;
v___y_622_ = v___y_636_;
v___y_623_ = v___y_638_;
v___y_624_ = v___y_639_;
v___y_625_ = v___y_640_;
v___y_626_ = v___y_641_;
v___y_627_ = v___y_642_;
v___y_628_ = v___y_643_;
v___y_629_ = v___y_644_;
goto v___jp_616_;
}
else
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_647_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__5));
v___x_648_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob_formatTime(v___y_637_);
v___x_649_ = lean_string_append(v___x_647_, v___x_648_);
lean_dec_ref(v___x_648_);
v___x_650_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__6));
v___x_651_ = lean_string_append(v___x_649_, v___x_650_);
v___y_580_ = v___y_632_;
v___y_581_ = v___y_633_;
v___y_582_ = v___y_634_;
v___y_583_ = v___y_635_;
v___y_584_ = v___y_645_;
v___y_585_ = v___y_636_;
v___y_586_ = v___y_638_;
v___y_587_ = v___y_639_;
v___y_588_ = v___y_640_;
v___y_589_ = v___y_641_;
v___y_590_ = v___y_642_;
v___y_591_ = v___y_643_;
v___y_592_ = v___y_644_;
v___y_593_ = v___x_651_;
goto v___jp_579_;
}
}
}
v___jp_652_:
{
if (v_optional_464_ == 0)
{
lean_object* v___x_666_; 
v___x_666_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___y_632_ = v___y_653_;
v___y_633_ = v___y_654_;
v___y_634_ = v___y_655_;
v___y_635_ = v___y_665_;
v___y_636_ = v___y_656_;
v___y_637_ = v___y_657_;
v___y_638_ = v___y_658_;
v___y_639_ = v___y_659_;
v___y_640_ = v___y_660_;
v___y_641_ = v___y_661_;
v___y_642_ = v___y_662_;
v___y_643_ = v___y_663_;
v___y_644_ = v___y_664_;
v___y_645_ = v___x_666_;
goto v___jp_631_;
}
else
{
lean_object* v___x_667_; 
v___x_667_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__7));
v___y_632_ = v___y_653_;
v___y_633_ = v___y_654_;
v___y_634_ = v___y_655_;
v___y_635_ = v___y_665_;
v___y_636_ = v___y_656_;
v___y_637_ = v___y_657_;
v___y_638_ = v___y_658_;
v___y_639_ = v___y_659_;
v___y_640_ = v___y_660_;
v___y_641_ = v___y_661_;
v___y_642_ = v___y_662_;
v___y_643_ = v___y_663_;
v___y_644_ = v___y_664_;
v___y_645_ = v___x_667_;
goto v___jp_631_;
}
}
v___jp_668_:
{
if (v___y_676_ == 0)
{
if (v___y_673_ == 0)
{
uint32_t v___x_681_; 
v___x_681_ = 10004;
v___y_653_ = v___y_670_;
v___y_654_ = v___y_676_;
v___y_655_ = v___y_677_;
v___y_656_ = v___y_669_;
v___y_657_ = v___y_671_;
v___y_658_ = v___y_672_;
v___y_659_ = v___y_673_;
v___y_660_ = v___y_680_;
v___y_661_ = v___y_675_;
v___y_662_ = v___y_674_;
v___y_663_ = v___y_678_;
v___y_664_ = v___y_679_;
v___y_665_ = v___x_681_;
goto v___jp_652_;
}
else
{
uint32_t v___x_682_; 
v___x_682_ = 8856;
v___y_653_ = v___y_670_;
v___y_654_ = v___y_676_;
v___y_655_ = v___y_677_;
v___y_656_ = v___y_669_;
v___y_657_ = v___y_671_;
v___y_658_ = v___y_672_;
v___y_659_ = v___y_673_;
v___y_660_ = v___y_680_;
v___y_661_ = v___y_675_;
v___y_662_ = v___y_674_;
v___y_663_ = v___y_678_;
v___y_664_ = v___y_679_;
v___y_665_ = v___x_682_;
goto v___jp_652_;
}
}
else
{
uint32_t v___x_683_; 
v___x_683_ = l_Lake_LogLevel_icon(v___y_670_);
v___y_653_ = v___y_670_;
v___y_654_ = v___y_676_;
v___y_655_ = v___y_677_;
v___y_656_ = v___y_669_;
v___y_657_ = v___y_671_;
v___y_658_ = v___y_672_;
v___y_659_ = v___y_673_;
v___y_660_ = v___y_680_;
v___y_661_ = v___y_675_;
v___y_662_ = v___y_674_;
v___y_663_ = v___y_678_;
v___y_664_ = v___y_679_;
v___y_665_ = v___x_683_;
goto v___jp_652_;
}
}
v___jp_684_:
{
lean_object* v___x_696_; 
v___x_696_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__8));
v___y_669_ = v___y_685_;
v___y_670_ = v___y_686_;
v___y_671_ = v___y_687_;
v___y_672_ = v___y_688_;
v___y_673_ = v___y_689_;
v___y_674_ = v___y_695_;
v___y_675_ = v___y_691_;
v___y_676_ = v___y_690_;
v___y_677_ = v___y_692_;
v___y_678_ = v___y_693_;
v___y_679_ = v___y_694_;
v___y_680_ = v___x_696_;
goto v___jp_668_;
}
v___jp_697_:
{
lean_object* v___x_710_; 
v___x_710_ = l_Lake_JobAction_verb(v___y_702_, v___y_698_);
v___y_669_ = v___y_699_;
v___y_670_ = v___y_700_;
v___y_671_ = v___y_701_;
v___y_672_ = v___y_702_;
v___y_673_ = v___y_703_;
v___y_674_ = v___y_709_;
v___y_675_ = v___y_705_;
v___y_676_ = v___y_704_;
v___y_677_ = v___y_706_;
v___y_678_ = v___y_707_;
v___y_679_ = v___y_708_;
v___y_680_ = v___x_710_;
goto v___jp_668_;
}
v___jp_711_:
{
if (v___y_719_ == 0)
{
if (v___y_717_ == 0)
{
if (v_showProgress_460_ == 0)
{
lean_dec_ref(v___y_720_);
lean_dec(v___y_718_);
lean_dec(v___y_715_);
lean_dec(v___y_712_);
lean_dec_ref(v_caption_463_);
lean_dec(v_totalJobs_448_);
lean_dec(v_jobNo_447_);
v___y_466_ = v___y_721_;
goto v___jp_465_;
}
else
{
if (v_useAnsi_459_ == 0)
{
uint8_t v___x_723_; 
v___x_723_ = l_Lake_instOrdJobAction_ord(v_minAction_457_, v___y_713_);
if (v___x_723_ == 2)
{
lean_dec_ref(v___y_720_);
lean_dec(v___y_718_);
lean_dec(v___y_715_);
lean_dec(v___y_712_);
lean_dec_ref(v_caption_463_);
lean_dec(v_totalJobs_448_);
lean_dec(v_jobNo_447_);
v___y_466_ = v___y_721_;
goto v___jp_465_;
}
else
{
v___y_698_ = v___y_713_;
v___y_699_ = v___y_712_;
v___y_700_ = v___y_714_;
v___y_701_ = v___y_715_;
v___y_702_ = v___y_716_;
v___y_703_ = v___y_717_;
v___y_704_ = v___y_719_;
v___y_705_ = v___y_718_;
v___y_706_ = v___y_720_;
v___y_707_ = v___y_721_;
v___y_708_ = v___y_722_;
v___y_709_ = v_showProgress_460_;
goto v___jp_697_;
}
}
else
{
lean_dec_ref(v___y_720_);
lean_dec(v___y_718_);
lean_dec(v___y_715_);
lean_dec(v___y_712_);
lean_dec_ref(v_caption_463_);
lean_dec(v_totalJobs_448_);
lean_dec(v_jobNo_447_);
v___y_466_ = v___y_721_;
goto v___jp_465_;
}
}
}
else
{
v___y_685_ = v___y_712_;
v___y_686_ = v___y_714_;
v___y_687_ = v___y_715_;
v___y_688_ = v___y_716_;
v___y_689_ = v___y_717_;
v___y_690_ = v___y_719_;
v___y_691_ = v___y_718_;
v___y_692_ = v___y_720_;
v___y_693_ = v___y_721_;
v___y_694_ = v___y_722_;
v___y_695_ = v___y_717_;
goto v___jp_684_;
}
}
else
{
if (v___y_717_ == 0)
{
v___y_698_ = v___y_713_;
v___y_699_ = v___y_712_;
v___y_700_ = v___y_714_;
v___y_701_ = v___y_715_;
v___y_702_ = v___y_716_;
v___y_703_ = v___y_717_;
v___y_704_ = v___y_719_;
v___y_705_ = v___y_718_;
v___y_706_ = v___y_720_;
v___y_707_ = v___y_721_;
v___y_708_ = v___y_722_;
v___y_709_ = v___y_719_;
goto v___jp_697_;
}
else
{
v___y_685_ = v___y_712_;
v___y_686_ = v___y_714_;
v___y_687_ = v___y_715_;
v___y_688_ = v___y_716_;
v___y_689_ = v___y_717_;
v___y_690_ = v___y_719_;
v___y_691_ = v___y_718_;
v___y_692_ = v___y_720_;
v___y_693_ = v___y_721_;
v___y_694_ = v___y_722_;
v___y_695_ = v___y_719_;
goto v___jp_684_;
}
}
}
v___jp_724_:
{
if (v_optional_464_ == 0)
{
v___y_712_ = v___y_725_;
v___y_713_ = v___y_726_;
v___y_714_ = v___y_727_;
v___y_715_ = v___y_728_;
v___y_716_ = v___y_729_;
v___y_717_ = v___y_730_;
v___y_718_ = v___y_731_;
v___y_719_ = v___y_735_;
v___y_720_ = v___y_732_;
v___y_721_ = v___y_733_;
v___y_722_ = v___y_734_;
goto v___jp_711_;
}
else
{
if (v_showOptional_458_ == 0)
{
lean_dec_ref(v___y_732_);
lean_dec(v___y_731_);
lean_dec(v___y_728_);
lean_dec(v___y_725_);
lean_dec_ref(v_caption_463_);
lean_dec(v_totalJobs_448_);
lean_dec(v_jobNo_447_);
v___y_466_ = v___y_733_;
goto v___jp_465_;
}
else
{
v___y_712_ = v___y_725_;
v___y_713_ = v___y_726_;
v___y_714_ = v___y_727_;
v___y_715_ = v___y_728_;
v___y_716_ = v___y_729_;
v___y_717_ = v___y_730_;
v___y_718_ = v___y_731_;
v___y_719_ = v___y_735_;
v___y_720_ = v___y_732_;
v___y_721_ = v___y_733_;
v___y_722_ = v___y_734_;
goto v___jp_711_;
}
}
}
v___jp_736_:
{
if (v___y_741_ == 0)
{
if (v___y_745_ == 0)
{
v___y_725_ = v___y_737_;
v___y_726_ = v___y_738_;
v___y_727_ = v___y_739_;
v___y_728_ = v___y_740_;
v___y_729_ = v___y_741_;
v___y_730_ = v___y_742_;
v___y_731_ = v___y_743_;
v___y_732_ = v___y_744_;
v___y_733_ = v___y_747_;
v___y_734_ = v___y_746_;
v___y_735_ = v___y_745_;
goto v___jp_724_;
}
else
{
uint8_t v___x_748_; 
v___x_748_ = l_Lake_instOrdLogLevel_ord(v_outLv_455_, v___y_739_);
if (v___x_748_ == 2)
{
v___y_725_ = v___y_737_;
v___y_726_ = v___y_738_;
v___y_727_ = v___y_739_;
v___y_728_ = v___y_740_;
v___y_729_ = v___y_741_;
v___y_730_ = v___y_742_;
v___y_731_ = v___y_743_;
v___y_732_ = v___y_744_;
v___y_733_ = v___y_747_;
v___y_734_ = v___y_746_;
v___y_735_ = v___y_741_;
goto v___jp_724_;
}
else
{
v___y_725_ = v___y_737_;
v___y_726_ = v___y_738_;
v___y_727_ = v___y_739_;
v___y_728_ = v___y_740_;
v___y_729_ = v___y_741_;
v___y_730_ = v___y_742_;
v___y_731_ = v___y_743_;
v___y_732_ = v___y_744_;
v___y_733_ = v___y_747_;
v___y_734_ = v___y_746_;
v___y_735_ = v___y_745_;
goto v___jp_724_;
}
}
}
else
{
if (v_optional_464_ == 0)
{
lean_object* v_jobNo_749_; lean_object* v_totalJobs_750_; uint8_t v_wantsRebuild_751_; lean_object* v_failures_752_; lean_object* v_resetCtrl_753_; lean_object* v_lastUpdate_754_; lean_object* v_spinnerIdx_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_763_; 
v_jobNo_749_ = lean_ctor_get(v___y_747_, 0);
v_totalJobs_750_ = lean_ctor_get(v___y_747_, 1);
v_wantsRebuild_751_ = lean_ctor_get_uint8(v___y_747_, sizeof(void*)*6);
v_failures_752_ = lean_ctor_get(v___y_747_, 2);
v_resetCtrl_753_ = lean_ctor_get(v___y_747_, 3);
v_lastUpdate_754_ = lean_ctor_get(v___y_747_, 4);
v_spinnerIdx_755_ = lean_ctor_get(v___y_747_, 5);
v_isSharedCheck_763_ = !lean_is_exclusive(v___y_747_);
if (v_isSharedCheck_763_ == 0)
{
v___x_757_ = v___y_747_;
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_spinnerIdx_755_);
lean_inc(v_lastUpdate_754_);
lean_inc(v_resetCtrl_753_);
lean_inc(v_failures_752_);
lean_inc(v_totalJobs_750_);
lean_inc(v_jobNo_749_);
lean_dec(v___y_747_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_761_; 
lean_inc_ref(v_caption_463_);
v___x_759_ = lean_array_push(v_failures_752_, v_caption_463_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 2, v___x_759_);
v___x_761_ = v___x_757_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_jobNo_749_);
lean_ctor_set(v_reuseFailAlloc_762_, 1, v_totalJobs_750_);
lean_ctor_set(v_reuseFailAlloc_762_, 2, v___x_759_);
lean_ctor_set(v_reuseFailAlloc_762_, 3, v_resetCtrl_753_);
lean_ctor_set(v_reuseFailAlloc_762_, 4, v_lastUpdate_754_);
lean_ctor_set(v_reuseFailAlloc_762_, 5, v_spinnerIdx_755_);
lean_ctor_set_uint8(v_reuseFailAlloc_762_, sizeof(void*)*6, v_wantsRebuild_751_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
v___y_725_ = v___y_737_;
v___y_726_ = v___y_738_;
v___y_727_ = v___y_739_;
v___y_728_ = v___y_740_;
v___y_729_ = v___y_741_;
v___y_730_ = v___y_742_;
v___y_731_ = v___y_743_;
v___y_732_ = v___y_744_;
v___y_733_ = v___x_761_;
v___y_734_ = v___y_746_;
v___y_735_ = v___y_741_;
goto v___jp_724_;
}
}
}
else
{
v___y_725_ = v___y_737_;
v___y_726_ = v___y_738_;
v___y_727_ = v___y_739_;
v___y_728_ = v___y_740_;
v___y_729_ = v___y_741_;
v___y_730_ = v___y_742_;
v___y_731_ = v___y_743_;
v___y_732_ = v___y_744_;
v___y_733_ = v___y_747_;
v___y_734_ = v___y_746_;
v___y_735_ = v___y_741_;
goto v___jp_724_;
}
}
}
v___jp_764_:
{
if (v___y_767_ == 0)
{
v___y_737_ = v___y_765_;
v___y_738_ = v___y_766_;
v___y_739_ = v___y_768_;
v___y_740_ = v___y_769_;
v___y_741_ = v___y_770_;
v___y_742_ = v___y_774_;
v___y_743_ = v___y_771_;
v___y_744_ = v___y_772_;
v___y_745_ = v___y_773_;
v___y_746_ = v_a_444_;
v___y_747_ = v_a_445_;
goto v___jp_736_;
}
else
{
if (v_wantsRebuild_449_ == 0)
{
lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_781_; 
lean_inc(v_spinnerIdx_453_);
lean_inc(v_lastUpdate_452_);
lean_inc_ref(v_resetCtrl_451_);
lean_inc_ref(v_failures_450_);
v_isSharedCheck_781_ = !lean_is_exclusive(v_a_445_);
if (v_isSharedCheck_781_ == 0)
{
lean_object* v_unused_782_; lean_object* v_unused_783_; lean_object* v_unused_784_; lean_object* v_unused_785_; lean_object* v_unused_786_; lean_object* v_unused_787_; 
v_unused_782_ = lean_ctor_get(v_a_445_, 5);
lean_dec(v_unused_782_);
v_unused_783_ = lean_ctor_get(v_a_445_, 4);
lean_dec(v_unused_783_);
v_unused_784_ = lean_ctor_get(v_a_445_, 3);
lean_dec(v_unused_784_);
v_unused_785_ = lean_ctor_get(v_a_445_, 2);
lean_dec(v_unused_785_);
v_unused_786_ = lean_ctor_get(v_a_445_, 1);
lean_dec(v_unused_786_);
v_unused_787_ = lean_ctor_get(v_a_445_, 0);
lean_dec(v_unused_787_);
v___x_776_ = v_a_445_;
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
else
{
lean_dec(v_a_445_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
lean_inc(v_totalJobs_448_);
lean_inc(v_jobNo_447_);
if (v_isShared_777_ == 0)
{
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_jobNo_447_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_totalJobs_448_);
lean_ctor_set(v_reuseFailAlloc_780_, 2, v_failures_450_);
lean_ctor_set(v_reuseFailAlloc_780_, 3, v_resetCtrl_451_);
lean_ctor_set(v_reuseFailAlloc_780_, 4, v_lastUpdate_452_);
lean_ctor_set(v_reuseFailAlloc_780_, 5, v_spinnerIdx_453_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_ctor_set_uint8(v___x_779_, sizeof(void*)*6, v___y_767_);
v___y_737_ = v___y_765_;
v___y_738_ = v___y_766_;
v___y_739_ = v___y_768_;
v___y_740_ = v___y_769_;
v___y_741_ = v___y_770_;
v___y_742_ = v___y_774_;
v___y_743_ = v___y_771_;
v___y_744_ = v___y_772_;
v___y_745_ = v___y_773_;
v___y_746_ = v_a_444_;
v___y_747_ = v___x_779_;
goto v___jp_736_;
}
}
}
else
{
v___y_737_ = v___y_765_;
v___y_738_ = v___y_766_;
v___y_739_ = v___y_768_;
v___y_740_ = v___y_769_;
v___y_741_ = v___y_770_;
v___y_742_ = v___y_774_;
v___y_743_ = v___y_771_;
v___y_744_ = v___y_772_;
v___y_745_ = v___y_773_;
v___y_746_ = v_a_444_;
v___y_747_ = v_a_445_;
goto v___jp_736_;
}
}
}
v___jp_788_:
{
uint8_t v___x_799_; 
v___x_799_ = lean_strict_and(v___y_797_, v___y_798_);
if (v___y_791_ == 0)
{
v___y_765_ = v___y_790_;
v___y_766_ = v___y_789_;
v___y_767_ = v___y_793_;
v___y_768_ = v___y_792_;
v___y_769_ = v___y_794_;
v___y_770_ = v___x_799_;
v___y_771_ = v___y_795_;
v___y_772_ = v___y_796_;
v___y_773_ = v___y_797_;
v___y_774_ = v___y_791_;
goto v___jp_764_;
}
else
{
if (v___x_799_ == 0)
{
v___y_765_ = v___y_790_;
v___y_766_ = v___y_789_;
v___y_767_ = v___y_793_;
v___y_768_ = v___y_792_;
v___y_769_ = v___y_794_;
v___y_770_ = v___x_799_;
v___y_771_ = v___y_795_;
v___y_772_ = v___y_796_;
v___y_773_ = v___y_797_;
v___y_774_ = v___y_791_;
goto v___jp_764_;
}
else
{
uint8_t v___x_800_; 
v___x_800_ = 0;
v___y_765_ = v___y_790_;
v___y_766_ = v___y_789_;
v___y_767_ = v___y_793_;
v___y_768_ = v___y_792_;
v___y_769_ = v___y_794_;
v___y_770_ = v___x_799_;
v___y_771_ = v___y_795_;
v___y_772_ = v___y_796_;
v___y_773_ = v___y_797_;
v___y_774_ = v___x_800_;
goto v___jp_764_;
}
}
}
v___jp_801_:
{
uint8_t v___x_811_; 
v___x_811_ = l_Lake_instOrdLogLevel_ord(v_failLv_456_, v___y_805_);
if (v___x_811_ == 2)
{
uint8_t v___x_812_; 
v___x_812_ = 0;
v___y_789_ = v___y_803_;
v___y_790_ = v___y_802_;
v___y_791_ = v___y_806_;
v___y_792_ = v___y_805_;
v___y_793_ = v___y_804_;
v___y_794_ = v___y_807_;
v___y_795_ = v___y_808_;
v___y_796_ = v___y_809_;
v___y_797_ = v___y_810_;
v___y_798_ = v___x_812_;
goto v___jp_788_;
}
else
{
uint8_t v___x_813_; 
v___x_813_ = 1;
v___y_789_ = v___y_803_;
v___y_790_ = v___y_802_;
v___y_791_ = v___y_806_;
v___y_792_ = v___y_805_;
v___y_793_ = v___y_804_;
v___y_794_ = v___y_807_;
v___y_795_ = v___y_808_;
v___y_796_ = v___y_809_;
v___y_797_ = v___y_810_;
v___y_798_ = v___x_813_;
goto v___jp_788_;
}
}
v___jp_814_:
{
lean_object* v_log_816_; uint8_t v_action_817_; uint8_t v_wantsRebuild_818_; uint8_t v_canceled_819_; lean_object* v_buildTime_820_; uint8_t v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; uint8_t v___x_824_; 
v_log_816_ = lean_ctor_get(v___y_815_, 0);
lean_inc_ref(v_log_816_);
v_action_817_ = lean_ctor_get_uint8(v___y_815_, sizeof(void*)*3);
v_wantsRebuild_818_ = lean_ctor_get_uint8(v___y_815_, sizeof(void*)*3 + 1);
v_canceled_819_ = lean_ctor_get_uint8(v___y_815_, sizeof(void*)*3 + 2);
v_buildTime_820_ = lean_ctor_get(v___y_815_, 2);
lean_inc(v_buildTime_820_);
lean_dec_ref(v___y_815_);
v___x_821_ = l_Lake_Log_maxLv(v_log_816_);
v___x_822_ = lean_array_get_size(v_log_816_);
v___x_823_ = lean_unsigned_to_nat(0u);
v___x_824_ = lean_nat_dec_eq(v___x_822_, v___x_823_);
if (v___x_824_ == 0)
{
uint8_t v___x_825_; 
v___x_825_ = 1;
v___y_802_ = v___x_823_;
v___y_803_ = v_action_817_;
v___y_804_ = v_wantsRebuild_818_;
v___y_805_ = v___x_821_;
v___y_806_ = v_canceled_819_;
v___y_807_ = v_buildTime_820_;
v___y_808_ = v___x_822_;
v___y_809_ = v_log_816_;
v___y_810_ = v___x_825_;
goto v___jp_801_;
}
else
{
uint8_t v___x_826_; 
v___x_826_ = 0;
v___y_802_ = v___x_823_;
v___y_803_ = v_action_817_;
v___y_804_ = v_wantsRebuild_818_;
v___y_805_ = v___x_821_;
v___y_806_ = v_canceled_819_;
v___y_807_ = v_buildTime_820_;
v___y_808_ = v___x_822_;
v___y_809_ = v_log_816_;
v___y_810_ = v___x_826_;
goto v___jp_801_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___boxed(lean_object* v_job_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v_job_829_, v_a_830_, v_a_831_);
lean_dec_ref(v_a_830_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(lean_object* v_out_834_, uint8_t v___y_835_, uint8_t v_useAnsi_836_, lean_object* v_as_837_, size_t v_i_838_, size_t v_stop_839_, lean_object* v_b_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
lean_object* v___x_844_; 
v___x_844_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___redArg(v_out_834_, v___y_835_, v_useAnsi_836_, v_as_837_, v_i_838_, v_stop_839_, v_b_840_, v___y_842_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0___boxed(lean_object* v_out_845_, lean_object* v___y_846_, lean_object* v_useAnsi_847_, lean_object* v_as_848_, lean_object* v_i_849_, lean_object* v_stop_850_, lean_object* v_b_851_, lean_object* v___y_852_, lean_object* v___y_853_, lean_object* v___y_854_){
_start:
{
uint8_t v___y_15068__boxed_855_; uint8_t v_useAnsi_15069__boxed_856_; size_t v_i_boxed_857_; size_t v_stop_boxed_858_; lean_object* v_res_859_; 
v___y_15068__boxed_855_ = lean_unbox(v___y_846_);
v_useAnsi_15069__boxed_856_ = lean_unbox(v_useAnsi_847_);
v_i_boxed_857_ = lean_unbox_usize(v_i_849_);
lean_dec(v_i_849_);
v_stop_boxed_858_ = lean_unbox_usize(v_stop_850_);
lean_dec(v_stop_850_);
v_res_859_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_reportJob_spec__0(v_out_845_, v___y_15068__boxed_855_, v_useAnsi_15069__boxed_856_, v_as_848_, v_i_boxed_857_, v_stop_boxed_858_, v_b_851_, v___y_852_, v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec_ref(v_as_848_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(lean_object* v_a_862_, lean_object* v_a_863_){
_start:
{
lean_object* v_jobs_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v_jobNo_869_; lean_object* v_totalJobs_870_; uint8_t v_wantsRebuild_871_; lean_object* v_failures_872_; lean_object* v_resetCtrl_873_; lean_object* v_lastUpdate_874_; lean_object* v_spinnerIdx_875_; lean_object* v___x_877_; uint8_t v_isShared_878_; uint8_t v_isSharedCheck_885_; 
v_jobs_865_ = lean_ctor_get(v_a_862_, 0);
v___x_866_ = lean_st_ref_take(v_jobs_865_);
v___x_867_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0));
v___x_868_ = lean_st_ref_put(v_jobs_865_, v___x_867_);
v_jobNo_869_ = lean_ctor_get(v_a_863_, 0);
v_totalJobs_870_ = lean_ctor_get(v_a_863_, 1);
v_wantsRebuild_871_ = lean_ctor_get_uint8(v_a_863_, sizeof(void*)*6);
v_failures_872_ = lean_ctor_get(v_a_863_, 2);
v_resetCtrl_873_ = lean_ctor_get(v_a_863_, 3);
v_lastUpdate_874_ = lean_ctor_get(v_a_863_, 4);
v_spinnerIdx_875_ = lean_ctor_get(v_a_863_, 5);
v_isSharedCheck_885_ = !lean_is_exclusive(v_a_863_);
if (v_isSharedCheck_885_ == 0)
{
v___x_877_ = v_a_863_;
v_isShared_878_ = v_isSharedCheck_885_;
goto v_resetjp_876_;
}
else
{
lean_inc(v_spinnerIdx_875_);
lean_inc(v_lastUpdate_874_);
lean_inc(v_resetCtrl_873_);
lean_inc(v_failures_872_);
lean_inc(v_totalJobs_870_);
lean_inc(v_jobNo_869_);
lean_dec(v_a_863_);
v___x_877_ = lean_box(0);
v_isShared_878_ = v_isSharedCheck_885_;
goto v_resetjp_876_;
}
v_resetjp_876_:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_882_; 
v___x_879_ = lean_array_get_size(v___x_866_);
v___x_880_ = lean_nat_add(v_totalJobs_870_, v___x_879_);
lean_dec(v_totalJobs_870_);
if (v_isShared_878_ == 0)
{
lean_ctor_set(v___x_877_, 1, v___x_880_);
v___x_882_ = v___x_877_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_jobNo_869_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v___x_880_);
lean_ctor_set(v_reuseFailAlloc_884_, 2, v_failures_872_);
lean_ctor_set(v_reuseFailAlloc_884_, 3, v_resetCtrl_873_);
lean_ctor_set(v_reuseFailAlloc_884_, 4, v_lastUpdate_874_);
lean_ctor_set(v_reuseFailAlloc_884_, 5, v_spinnerIdx_875_);
lean_ctor_set_uint8(v_reuseFailAlloc_884_, sizeof(void*)*6, v_wantsRebuild_871_);
v___x_882_ = v_reuseFailAlloc_884_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
lean_object* v___x_883_; 
v___x_883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_883_, 0, v___x_866_);
lean_ctor_set(v___x_883_, 1, v___x_882_);
return v___x_883_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___boxed(lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v_a_886_, v_a_887_);
lean_dec_ref(v_a_886_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(lean_object* v_as_890_, size_t v_i_891_, size_t v_stop_892_, lean_object* v_b_893_, lean_object* v___y_894_, lean_object* v___y_895_){
_start:
{
uint8_t v___x_897_; 
v___x_897_ = lean_usize_dec_eq(v_i_891_, v_stop_892_);
if (v___x_897_ == 0)
{
lean_object* v_fst_898_; lean_object* v_snd_899_; lean_object* v___x_900_; lean_object* v_task_901_; lean_object* v_fst_903_; lean_object* v_snd_904_; uint8_t v___x_908_; 
v_fst_898_ = lean_ctor_get(v_b_893_, 0);
v_snd_899_ = lean_ctor_get(v_b_893_, 1);
v___x_900_ = lean_array_uget_borrowed(v_as_890_, v_i_891_);
v_task_901_ = lean_ctor_get(v___x_900_, 0);
v___x_908_ = lean_io_get_task_state(v_task_901_);
switch(v___x_908_)
{
case 0:
{
lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_916_; 
lean_inc(v_snd_899_);
lean_inc(v_fst_898_);
v_isSharedCheck_916_ = !lean_is_exclusive(v_b_893_);
if (v_isSharedCheck_916_ == 0)
{
lean_object* v_unused_917_; lean_object* v_unused_918_; 
v_unused_917_ = lean_ctor_get(v_b_893_, 1);
lean_dec(v_unused_917_);
v_unused_918_ = lean_ctor_get(v_b_893_, 0);
lean_dec(v_unused_918_);
v___x_910_ = v_b_893_;
v_isShared_911_ = v_isSharedCheck_916_;
goto v_resetjp_909_;
}
else
{
lean_dec(v_b_893_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_916_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v___x_912_; lean_object* v___x_914_; 
lean_inc(v___x_900_);
v___x_912_ = lean_array_push(v_snd_899_, v___x_900_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 1, v___x_912_);
v___x_914_ = v___x_910_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v_fst_898_);
lean_ctor_set(v_reuseFailAlloc_915_, 1, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
v_fst_903_ = v___x_914_;
v_snd_904_ = v___y_895_;
goto v___jp_902_;
}
}
}
case 1:
{
lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_927_; 
lean_inc(v_snd_899_);
lean_inc(v_fst_898_);
v_isSharedCheck_927_ = !lean_is_exclusive(v_b_893_);
if (v_isSharedCheck_927_ == 0)
{
lean_object* v_unused_928_; lean_object* v_unused_929_; 
v_unused_928_ = lean_ctor_get(v_b_893_, 1);
lean_dec(v_unused_928_);
v_unused_929_ = lean_ctor_get(v_b_893_, 0);
lean_dec(v_unused_929_);
v___x_920_ = v_b_893_;
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
else
{
lean_dec(v_b_893_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_925_; 
lean_inc_n(v___x_900_, 2);
v___x_922_ = lean_array_push(v_fst_898_, v___x_900_);
v___x_923_ = lean_array_push(v_snd_899_, v___x_900_);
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
v_fst_903_ = v___x_925_;
v_snd_904_ = v___y_895_;
goto v___jp_902_;
}
}
}
default: 
{
lean_object* v___x_930_; lean_object* v_snd_931_; lean_object* v_jobNo_932_; lean_object* v_totalJobs_933_; uint8_t v_wantsRebuild_934_; lean_object* v_failures_935_; lean_object* v_resetCtrl_936_; lean_object* v_lastUpdate_937_; lean_object* v_spinnerIdx_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_947_; 
lean_inc(v___x_900_);
v___x_930_ = l___private_Lake_Build_Run_0__Lake_Monitor_reportJob(v___x_900_, v___y_894_, v___y_895_);
v_snd_931_ = lean_ctor_get(v___x_930_, 1);
lean_inc(v_snd_931_);
lean_dec_ref(v___x_930_);
v_jobNo_932_ = lean_ctor_get(v_snd_931_, 0);
v_totalJobs_933_ = lean_ctor_get(v_snd_931_, 1);
v_wantsRebuild_934_ = lean_ctor_get_uint8(v_snd_931_, sizeof(void*)*6);
v_failures_935_ = lean_ctor_get(v_snd_931_, 2);
v_resetCtrl_936_ = lean_ctor_get(v_snd_931_, 3);
v_lastUpdate_937_ = lean_ctor_get(v_snd_931_, 4);
v_spinnerIdx_938_ = lean_ctor_get(v_snd_931_, 5);
v_isSharedCheck_947_ = !lean_is_exclusive(v_snd_931_);
if (v_isSharedCheck_947_ == 0)
{
v___x_940_ = v_snd_931_;
v_isShared_941_ = v_isSharedCheck_947_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_spinnerIdx_938_);
lean_inc(v_lastUpdate_937_);
lean_inc(v_resetCtrl_936_);
lean_inc(v_failures_935_);
lean_inc(v_totalJobs_933_);
lean_inc(v_jobNo_932_);
lean_dec(v_snd_931_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_947_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_945_; 
v___x_942_ = lean_unsigned_to_nat(1u);
v___x_943_ = lean_nat_add(v_jobNo_932_, v___x_942_);
lean_dec(v_jobNo_932_);
if (v_isShared_941_ == 0)
{
lean_ctor_set(v___x_940_, 0, v___x_943_);
v___x_945_ = v___x_940_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v___x_943_);
lean_ctor_set(v_reuseFailAlloc_946_, 1, v_totalJobs_933_);
lean_ctor_set(v_reuseFailAlloc_946_, 2, v_failures_935_);
lean_ctor_set(v_reuseFailAlloc_946_, 3, v_resetCtrl_936_);
lean_ctor_set(v_reuseFailAlloc_946_, 4, v_lastUpdate_937_);
lean_ctor_set(v_reuseFailAlloc_946_, 5, v_spinnerIdx_938_);
lean_ctor_set_uint8(v_reuseFailAlloc_946_, sizeof(void*)*6, v_wantsRebuild_934_);
v___x_945_ = v_reuseFailAlloc_946_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
v_fst_903_ = v_b_893_;
v_snd_904_ = v___x_945_;
goto v___jp_902_;
}
}
}
}
v___jp_902_:
{
size_t v___x_905_; size_t v___x_906_; 
v___x_905_ = ((size_t)1ULL);
v___x_906_ = lean_usize_add(v_i_891_, v___x_905_);
v_i_891_ = v___x_906_;
v_b_893_ = v_fst_903_;
v___y_895_ = v_snd_904_;
goto _start;
}
}
else
{
lean_object* v___x_948_; 
v___x_948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_948_, 0, v_b_893_);
lean_ctor_set(v___x_948_, 1, v___y_895_);
return v___x_948_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0___boxed(lean_object* v_as_949_, lean_object* v_i_950_, lean_object* v_stop_951_, lean_object* v_b_952_, lean_object* v___y_953_, lean_object* v___y_954_, lean_object* v___y_955_){
_start:
{
size_t v_i_boxed_956_; size_t v_stop_boxed_957_; lean_object* v_res_958_; 
v_i_boxed_956_ = lean_unbox_usize(v_i_950_);
lean_dec(v_i_950_);
v_stop_boxed_957_ = lean_unbox_usize(v_stop_951_);
lean_dec(v_stop_951_);
v_res_958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(v_as_949_, v_i_boxed_956_, v_stop_boxed_957_, v_b_952_, v___y_953_, v___y_954_);
lean_dec_ref(v___y_953_);
lean_dec_ref(v_as_949_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(lean_object* v_new_961_, lean_object* v_unfinished_962_, lean_object* v_a_963_, lean_object* v_a_964_){
_start:
{
lean_object* v___x_966_; lean_object* v___y_968_; lean_object* v_fst_969_; lean_object* v_snd_970_; lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v___x_966_ = lean_unsigned_to_nat(0u);
v___x_976_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___closed__0));
v___x_977_ = lean_array_get_size(v_unfinished_962_);
v___x_978_ = lean_nat_dec_lt(v___x_966_, v___x_977_);
if (v___x_978_ == 0)
{
lean_object* v___x_979_; 
lean_inc_ref(v_a_964_);
v___x_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_979_, 0, v___x_976_);
lean_ctor_set(v___x_979_, 1, v_a_964_);
v___y_968_ = v___x_979_;
v_fst_969_ = v___x_976_;
v_snd_970_ = v_a_964_;
goto v___jp_967_;
}
else
{
size_t v___x_980_; size_t v___x_981_; lean_object* v___x_982_; lean_object* v_fst_983_; lean_object* v_snd_984_; 
v___x_980_ = ((size_t)0ULL);
v___x_981_ = lean_usize_of_nat(v___x_977_);
v___x_982_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(v_unfinished_962_, v___x_980_, v___x_981_, v___x_976_, v_a_963_, v_a_964_);
v_fst_983_ = lean_ctor_get(v___x_982_, 0);
lean_inc(v_fst_983_);
v_snd_984_ = lean_ctor_get(v___x_982_, 1);
lean_inc(v_snd_984_);
v___y_968_ = v___x_982_;
v_fst_969_ = v_fst_983_;
v_snd_970_ = v_snd_984_;
goto v___jp_967_;
}
v___jp_967_:
{
lean_object* v___x_971_; uint8_t v___x_972_; 
v___x_971_ = lean_array_get_size(v_new_961_);
v___x_972_ = lean_nat_dec_lt(v___x_966_, v___x_971_);
if (v___x_972_ == 0)
{
lean_dec_ref(v_snd_970_);
lean_dec_ref(v_fst_969_);
return v___y_968_;
}
else
{
size_t v___x_973_; size_t v___x_974_; lean_object* v___x_975_; 
lean_dec_ref(v___y_968_);
v___x_973_ = ((size_t)0ULL);
v___x_974_ = lean_usize_of_nat(v___x_971_);
v___x_975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_Monitor_scanJobs_spec__0(v_new_961_, v___x_973_, v___x_974_, v_fst_969_, v_a_963_, v_snd_970_);
return v___x_975_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs___boxed(lean_object* v_new_985_, lean_object* v_unfinished_986_, lean_object* v_a_987_, lean_object* v_a_988_, lean_object* v_a_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(v_new_985_, v_unfinished_986_, v_a_987_, v_a_988_);
lean_dec_ref(v_a_987_);
lean_dec_ref(v_unfinished_986_);
lean_dec_ref(v_new_985_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep(lean_object* v_a_991_, lean_object* v_a_992_){
_start:
{
lean_object* v___y_995_; lean_object* v___x_1013_; lean_object* v_lastUpdate_1014_; lean_object* v_updateFrequency_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; uint8_t v___x_1019_; 
v___x_1013_ = lean_io_mono_ms_now();
v_lastUpdate_1014_ = lean_ctor_get(v_a_992_, 4);
v_updateFrequency_1015_ = lean_ctor_get(v_a_991_, 2);
v___x_1016_ = lean_nat_sub(v___x_1013_, v_lastUpdate_1014_);
lean_dec(v___x_1013_);
v___x_1017_ = lean_nat_sub(v_updateFrequency_1015_, v___x_1016_);
lean_dec(v___x_1016_);
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = lean_nat_dec_lt(v___x_1018_, v___x_1017_);
if (v___x_1019_ == 0)
{
lean_dec(v___x_1017_);
v___y_995_ = v_a_992_;
goto v___jp_994_;
}
else
{
uint32_t v___x_1020_; lean_object* v___x_1021_; 
v___x_1020_ = lean_uint32_of_nat(v___x_1017_);
lean_dec(v___x_1017_);
v___x_1021_ = l_IO_sleep(v___x_1020_);
v___y_995_ = v_a_992_;
goto v___jp_994_;
}
v___jp_994_:
{
lean_object* v___x_996_; lean_object* v_jobNo_997_; lean_object* v_totalJobs_998_; uint8_t v_wantsRebuild_999_; lean_object* v_failures_1000_; lean_object* v_resetCtrl_1001_; lean_object* v_spinnerIdx_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1011_; 
v___x_996_ = lean_io_mono_ms_now();
v_jobNo_997_ = lean_ctor_get(v___y_995_, 0);
v_totalJobs_998_ = lean_ctor_get(v___y_995_, 1);
v_wantsRebuild_999_ = lean_ctor_get_uint8(v___y_995_, sizeof(void*)*6);
v_failures_1000_ = lean_ctor_get(v___y_995_, 2);
v_resetCtrl_1001_ = lean_ctor_get(v___y_995_, 3);
v_spinnerIdx_1002_ = lean_ctor_get(v___y_995_, 5);
v_isSharedCheck_1011_ = !lean_is_exclusive(v___y_995_);
if (v_isSharedCheck_1011_ == 0)
{
lean_object* v_unused_1012_; 
v_unused_1012_ = lean_ctor_get(v___y_995_, 4);
lean_dec(v_unused_1012_);
v___x_1004_ = v___y_995_;
v_isShared_1005_ = v_isSharedCheck_1011_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_spinnerIdx_1002_);
lean_inc(v_resetCtrl_1001_);
lean_inc(v_failures_1000_);
lean_inc(v_totalJobs_998_);
lean_inc(v_jobNo_997_);
lean_dec(v___y_995_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1011_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1006_; lean_object* v___x_1008_; 
v___x_1006_ = lean_box(0);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 4, v___x_996_);
v___x_1008_ = v___x_1004_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v_jobNo_997_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v_totalJobs_998_);
lean_ctor_set(v_reuseFailAlloc_1010_, 2, v_failures_1000_);
lean_ctor_set(v_reuseFailAlloc_1010_, 3, v_resetCtrl_1001_);
lean_ctor_set(v_reuseFailAlloc_1010_, 4, v___x_996_);
lean_ctor_set(v_reuseFailAlloc_1010_, 5, v_spinnerIdx_1002_);
lean_ctor_set_uint8(v_reuseFailAlloc_1010_, sizeof(void*)*6, v_wantsRebuild_999_);
v___x_1008_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
lean_object* v___x_1009_; 
v___x_1009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1006_);
lean_ctor_set(v___x_1009_, 1, v___x_1008_);
return v___x_1009_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_sleep___boxed(lean_object* v_a_1022_, lean_object* v_a_1023_, lean_object* v_a_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l___private_Lake_Build_Run_0__Lake_Monitor_sleep(v_a_1022_, v_a_1023_);
lean_dec_ref(v_a_1022_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop(lean_object* v_new_1026_, lean_object* v_unfinished_1027_, lean_object* v_a_1028_, lean_object* v_a_1029_){
_start:
{
lean_object* v___x_1031_; lean_object* v_fst_1032_; lean_object* v_snd_1033_; lean_object* v_fst_1034_; lean_object* v_snd_1035_; uint8_t v_failFast_1036_; lean_object* v_cancelTk_x3f_1037_; lean_object* v___y_1039_; lean_object* v___y_1040_; 
v___x_1031_ = l___private_Lake_Build_Run_0__Lake_Monitor_scanJobs(v_new_1026_, v_unfinished_1027_, v_a_1028_, v_a_1029_);
lean_dec_ref(v_unfinished_1027_);
lean_dec_ref(v_new_1026_);
v_fst_1032_ = lean_ctor_get(v___x_1031_, 0);
lean_inc(v_fst_1032_);
v_snd_1033_ = lean_ctor_get(v___x_1031_, 1);
lean_inc(v_snd_1033_);
lean_dec_ref(v___x_1031_);
v_fst_1034_ = lean_ctor_get(v_fst_1032_, 0);
lean_inc(v_fst_1034_);
v_snd_1035_ = lean_ctor_get(v_fst_1032_, 1);
lean_inc(v_snd_1035_);
lean_dec(v_fst_1032_);
v_failFast_1036_ = lean_ctor_get_uint8(v_a_1028_, sizeof(void*)*4 + 7);
v_cancelTk_x3f_1037_ = lean_ctor_get(v_a_1028_, 3);
if (v_failFast_1036_ == 0)
{
v___y_1039_ = v_a_1028_;
v___y_1040_ = v_snd_1033_;
goto v___jp_1038_;
}
else
{
if (lean_obj_tag(v_cancelTk_x3f_1037_) == 1)
{
lean_object* v_val_1066_; lean_object* v_failures_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; uint8_t v___x_1070_; 
v_val_1066_ = lean_ctor_get(v_cancelTk_x3f_1037_, 0);
v_failures_1067_ = lean_ctor_get(v_snd_1033_, 2);
v___x_1068_ = lean_array_get_size(v_failures_1067_);
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1070_ = lean_nat_dec_eq(v___x_1068_, v___x_1069_);
if (v___x_1070_ == 0)
{
lean_object* v___x_1071_; 
v___x_1071_ = l_IO_CancelToken_set(v_val_1066_);
v___y_1039_ = v_a_1028_;
v___y_1040_ = v_snd_1033_;
goto v___jp_1038_;
}
else
{
v___y_1039_ = v_a_1028_;
v___y_1040_ = v_snd_1033_;
goto v___jp_1038_;
}
}
else
{
v___y_1039_ = v_a_1028_;
v___y_1040_ = v_snd_1033_;
goto v___jp_1038_;
}
}
v___jp_1038_:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v___x_1041_ = lean_unsigned_to_nat(0u);
v___x_1042_ = lean_array_get_size(v_snd_1035_);
v___x_1043_ = lean_nat_dec_lt(v___x_1041_, v___x_1042_);
if (v___x_1043_ == 0)
{
lean_object* v___x_1044_; lean_object* v_fst_1045_; lean_object* v_snd_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1057_; 
lean_dec(v_fst_1034_);
v___x_1044_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v___y_1039_, v___y_1040_);
v_fst_1045_ = lean_ctor_get(v___x_1044_, 0);
v_snd_1046_ = lean_ctor_get(v___x_1044_, 1);
v_isSharedCheck_1057_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1048_ = v___x_1044_;
v_isShared_1049_ = v_isSharedCheck_1057_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_snd_1046_);
lean_inc(v_fst_1045_);
lean_dec(v___x_1044_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1057_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v___x_1050_; uint8_t v___x_1051_; 
v___x_1050_ = lean_array_get_size(v_fst_1045_);
v___x_1051_ = lean_nat_dec_lt(v___x_1041_, v___x_1050_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; lean_object* v___x_1054_; 
lean_dec(v_fst_1045_);
lean_dec(v_snd_1035_);
v___x_1052_ = lean_box(0);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1052_);
v___x_1054_ = v___x_1048_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1052_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v_snd_1046_);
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
lean_del_object(v___x_1048_);
v_new_1026_ = v_fst_1045_;
v_unfinished_1027_ = v_snd_1035_;
v_a_1028_ = v___y_1039_;
v_a_1029_ = v_snd_1046_;
goto _start;
}
}
}
else
{
lean_object* v___x_1058_; lean_object* v_snd_1059_; lean_object* v___x_1060_; lean_object* v_snd_1061_; lean_object* v___x_1062_; lean_object* v_fst_1063_; lean_object* v_snd_1064_; 
v___x_1058_ = l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg(v_fst_1034_, v_snd_1035_, v___y_1039_, v___y_1040_);
lean_dec(v_fst_1034_);
v_snd_1059_ = lean_ctor_get(v___x_1058_, 1);
lean_inc(v_snd_1059_);
lean_dec_ref(v___x_1058_);
v___x_1060_ = l___private_Lake_Build_Run_0__Lake_Monitor_sleep(v___y_1039_, v_snd_1059_);
v_snd_1061_ = lean_ctor_get(v___x_1060_, 1);
lean_inc(v_snd_1061_);
lean_dec_ref(v___x_1060_);
v___x_1062_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v___y_1039_, v_snd_1061_);
v_fst_1063_ = lean_ctor_get(v___x_1062_, 0);
lean_inc(v_fst_1063_);
v_snd_1064_ = lean_ctor_get(v___x_1062_, 1);
lean_inc(v_snd_1064_);
lean_dec_ref(v___x_1062_);
v_new_1026_ = v_fst_1063_;
v_unfinished_1027_ = v_snd_1035_;
v_a_1028_ = v___y_1039_;
v_a_1029_ = v_snd_1064_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_loop___boxed(lean_object* v_new_1072_, lean_object* v_unfinished_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l___private_Lake_Build_Run_0__Lake_Monitor_loop(v_new_1072_, v_unfinished_1073_, v_a_1074_, v_a_1075_);
lean_dec_ref(v_a_1074_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main(lean_object* v_init_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_){
_start:
{
lean_object* v___x_1082_; lean_object* v_fst_1083_; lean_object* v_snd_1084_; lean_object* v___x_1085_; lean_object* v_snd_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1148_; 
v___x_1082_ = l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue(v_a_1079_, v_a_1080_);
v_fst_1083_ = lean_ctor_get(v___x_1082_, 0);
lean_inc(v_fst_1083_);
v_snd_1084_ = lean_ctor_get(v___x_1082_, 1);
lean_inc(v_snd_1084_);
lean_dec_ref(v___x_1082_);
v___x_1085_ = l___private_Lake_Build_Run_0__Lake_Monitor_loop(v_fst_1083_, v_init_1078_, v_a_1079_, v_snd_1084_);
v_snd_1086_ = lean_ctor_get(v___x_1085_, 1);
v_isSharedCheck_1148_ = !lean_is_exclusive(v___x_1085_);
if (v_isSharedCheck_1148_ == 0)
{
lean_object* v_unused_1149_; 
v_unused_1149_ = lean_ctor_get(v___x_1085_, 0);
lean_dec(v_unused_1149_);
v___x_1088_ = v___x_1085_;
v_isShared_1089_ = v_isSharedCheck_1148_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_snd_1086_);
lean_dec(v___x_1085_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1148_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_jobNo_1090_; lean_object* v_totalJobs_1091_; uint8_t v_wantsRebuild_1092_; lean_object* v_failures_1093_; lean_object* v_resetCtrl_1094_; lean_object* v_lastUpdate_1095_; lean_object* v_spinnerIdx_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1147_; 
v_jobNo_1090_ = lean_ctor_get(v_snd_1086_, 0);
v_totalJobs_1091_ = lean_ctor_get(v_snd_1086_, 1);
v_wantsRebuild_1092_ = lean_ctor_get_uint8(v_snd_1086_, sizeof(void*)*6);
v_failures_1093_ = lean_ctor_get(v_snd_1086_, 2);
v_resetCtrl_1094_ = lean_ctor_get(v_snd_1086_, 3);
v_lastUpdate_1095_ = lean_ctor_get(v_snd_1086_, 4);
v_spinnerIdx_1096_ = lean_ctor_get(v_snd_1086_, 5);
v_isSharedCheck_1147_ = !lean_is_exclusive(v_snd_1086_);
if (v_isSharedCheck_1147_ == 0)
{
v___x_1098_ = v_snd_1086_;
v_isShared_1099_ = v_isSharedCheck_1147_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_spinnerIdx_1096_);
lean_inc(v_lastUpdate_1095_);
lean_inc(v_resetCtrl_1094_);
lean_inc(v_failures_1093_);
lean_inc(v_totalJobs_1091_);
lean_inc(v_jobNo_1090_);
lean_dec(v_snd_1086_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1147_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v___x_1100_; lean_object* v___x_1102_; 
v___x_1100_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
if (v_isShared_1099_ == 0)
{
lean_ctor_set(v___x_1098_, 3, v___x_1100_);
v___x_1102_ = v___x_1098_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v_jobNo_1090_);
lean_ctor_set(v_reuseFailAlloc_1146_, 1, v_totalJobs_1091_);
lean_ctor_set(v_reuseFailAlloc_1146_, 2, v_failures_1093_);
lean_ctor_set(v_reuseFailAlloc_1146_, 3, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1146_, 4, v_lastUpdate_1095_);
lean_ctor_set(v_reuseFailAlloc_1146_, 5, v_spinnerIdx_1096_);
lean_ctor_set_uint8(v_reuseFailAlloc_1146_, sizeof(void*)*6, v_wantsRebuild_1092_);
v___x_1102_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; uint8_t v___x_1105_; 
v___x_1103_ = lean_string_utf8_byte_size(v_resetCtrl_1094_);
v___x_1104_ = lean_unsigned_to_nat(0u);
v___x_1105_ = lean_nat_dec_eq(v___x_1103_, v___x_1104_);
if (v___x_1105_ == 0)
{
lean_object* v_out_1106_; lean_object* v_flush_1107_; lean_object* v_putStr_1108_; lean_object* v_val_1110_; lean_object* v___x_1118_; 
v_out_1106_ = lean_ctor_get(v_a_1079_, 1);
v_flush_1107_ = lean_ctor_get(v_out_1106_, 0);
v_putStr_1108_ = lean_ctor_get(v_out_1106_, 4);
lean_inc_ref(v_putStr_1108_);
lean_inc_ref(v_resetCtrl_1094_);
v___x_1118_ = lean_apply_2(v_putStr_1108_, v_resetCtrl_1094_, lean_box(0));
if (lean_obj_tag(v___x_1118_) == 0)
{
lean_dec_ref_known(v___x_1118_, 1);
lean_dec_ref(v_resetCtrl_1094_);
goto v___jp_1114_;
}
else
{
lean_object* v_a_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1141_; 
v_a_1119_ = lean_ctor_get(v___x_1118_, 0);
v_isSharedCheck_1141_ = !lean_is_exclusive(v___x_1118_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1121_ = v___x_1118_;
v_isShared_1122_ = v_isSharedCheck_1141_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_a_1119_);
lean_dec(v___x_1118_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1141_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1134_; 
v___x_1123_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1124_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1125_ = lean_unsigned_to_nat(82u);
v___x_1126_ = lean_unsigned_to_nat(4u);
v___x_1127_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1128_ = lean_io_error_to_string(v_a_1119_);
v___x_1129_ = lean_string_append(v___x_1127_, v___x_1128_);
lean_dec_ref(v___x_1128_);
v___x_1130_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1131_ = lean_string_append(v___x_1129_, v___x_1130_);
v___x_1132_ = l_String_quote(v_resetCtrl_1094_);
if (v_isShared_1122_ == 0)
{
lean_ctor_set_tag(v___x_1121_, 3);
lean_ctor_set(v___x_1121_, 0, v___x_1132_);
v___x_1134_ = v___x_1121_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1132_);
v___x_1134_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1135_ = l_Std_Format_defWidth;
v___x_1136_ = l_Std_Format_pretty(v___x_1134_, v___x_1135_, v___x_1104_, v___x_1104_);
v___x_1137_ = lean_string_append(v___x_1131_, v___x_1136_);
lean_dec_ref(v___x_1136_);
v___x_1138_ = l_mkPanicMessageWithDecl(v___x_1123_, v___x_1124_, v___x_1125_, v___x_1126_, v___x_1137_);
lean_dec_ref(v___x_1137_);
v___x_1139_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1138_);
goto v___jp_1114_;
}
}
}
v___jp_1109_:
{
lean_object* v___x_1112_; 
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 1, v___x_1102_);
lean_ctor_set(v___x_1088_, 0, v_val_1110_);
v___x_1112_ = v___x_1088_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v_val_1110_);
lean_ctor_set(v_reuseFailAlloc_1113_, 1, v___x_1102_);
v___x_1112_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
return v___x_1112_;
}
}
v___jp_1114_:
{
lean_object* v___x_1115_; 
lean_inc_ref(v_flush_1107_);
v___x_1115_ = lean_apply_1(v_flush_1107_, lean_box(0));
if (lean_obj_tag(v___x_1115_) == 0)
{
lean_object* v_a_1116_; 
v_a_1116_ = lean_ctor_get(v___x_1115_, 0);
lean_inc(v_a_1116_);
lean_dec_ref_known(v___x_1115_, 1);
v_val_1110_ = v_a_1116_;
goto v___jp_1109_;
}
else
{
lean_object* v___x_1117_; 
lean_dec_ref_known(v___x_1115_, 1);
v___x_1117_ = lean_box(0);
v_val_1110_ = v___x_1117_;
goto v___jp_1109_;
}
}
}
else
{
lean_object* v___x_1142_; lean_object* v___x_1144_; 
lean_dec_ref(v_resetCtrl_1094_);
v___x_1142_ = lean_box(0);
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 1, v___x_1102_);
lean_ctor_set(v___x_1088_, 0, v___x_1142_);
v___x_1144_ = v___x_1088_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1142_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v___x_1102_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
return v___x_1144_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Monitor_main___boxed(lean_object* v_init_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_){
_start:
{
lean_object* v_res_1154_; 
v_res_1154_ = l___private_Lake_Build_Run_0__Lake_Monitor_main(v_init_1150_, v_a_1151_, v_a_1152_);
lean_dec_ref(v_a_1151_);
return v_res_1154_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(lean_object* v_self_1155_){
_start:
{
lean_object* v_failures_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; uint8_t v___x_1159_; 
v_failures_1156_ = lean_ctor_get(v_self_1155_, 0);
v___x_1157_ = lean_array_get_size(v_failures_1156_);
v___x_1158_ = lean_unsigned_to_nat(0u);
v___x_1159_ = lean_nat_dec_eq(v___x_1157_, v___x_1158_);
return v___x_1159_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk___boxed(lean_object* v_self_1160_){
_start:
{
uint8_t v_res_1161_; lean_object* v_r_1162_; 
v_res_1161_ = l___private_Lake_Build_Run_0__Lake_MonitorResult_isOk(v_self_1160_);
lean_dec_ref(v_self_1160_);
v_r_1162_ = lean_box(v_res_1161_);
return v_r_1162_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext(lean_object* v_cfg_1163_, lean_object* v_jobs_1164_, lean_object* v_cancelTk_x3f_1165_){
_start:
{
lean_object* v_toLogConfig_1167_; uint8_t v_failFast_1168_; uint8_t v_verbosity_1169_; uint8_t v_failLv_1170_; uint8_t v_outLv_1171_; uint8_t v_ansiMode_1172_; lean_object* v_out_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; uint8_t v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; uint8_t v___x_1180_; uint8_t v___y_1182_; uint8_t v___y_1183_; uint8_t v___y_1187_; 
v_toLogConfig_1167_ = lean_ctor_get(v_cfg_1163_, 0);
v_failFast_1168_ = lean_ctor_get_uint8(v_cfg_1163_, sizeof(void*)*6 + 3);
v_verbosity_1169_ = lean_ctor_get_uint8(v_cfg_1163_, sizeof(void*)*6 + 4);
v_failLv_1170_ = lean_ctor_get_uint8(v_toLogConfig_1167_, sizeof(void*)*1);
v_outLv_1171_ = lean_ctor_get_uint8(v_toLogConfig_1167_, sizeof(void*)*1 + 1);
v_ansiMode_1172_ = lean_ctor_get_uint8(v_toLogConfig_1167_, sizeof(void*)*1 + 2);
v_out_1173_ = lean_ctor_get(v_toLogConfig_1167_, 0);
v___x_1174_ = l_Lake_OutStream_get(v_out_1173_);
lean_inc_ref(v___x_1174_);
v___x_1175_ = l_Lake_AnsiMode_isEnabled(v___x_1174_, v_ansiMode_1172_);
v___x_1176_ = l_Lake_BuildConfig_showProgress(v_cfg_1163_);
v___x_1177_ = lean_box(v_verbosity_1169_);
v___x_1178_ = lean_obj_tag_nat(v___x_1177_);
lean_dec(v___x_1177_);
v___x_1179_ = lean_unsigned_to_nat(2u);
v___x_1180_ = lean_nat_dec_eq(v___x_1178_, v___x_1179_);
if (v___x_1180_ == 0)
{
uint8_t v___x_1189_; 
v___x_1189_ = 3;
v___y_1187_ = v___x_1189_;
goto v___jp_1186_;
}
else
{
uint8_t v___x_1190_; 
v___x_1190_ = 0;
v___y_1187_ = v___x_1190_;
goto v___jp_1186_;
}
v___jp_1181_:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = lean_unsigned_to_nat(100u);
v___x_1185_ = lean_alloc_ctor(0, 4, 8);
lean_ctor_set(v___x_1185_, 0, v_jobs_1164_);
lean_ctor_set(v___x_1185_, 1, v___x_1174_);
lean_ctor_set(v___x_1185_, 2, v___x_1184_);
lean_ctor_set(v___x_1185_, 3, v_cancelTk_x3f_1165_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4, v_outLv_1171_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 1, v_failLv_1170_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 2, v___y_1182_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 3, v___x_1180_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 4, v___x_1175_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 5, v___x_1176_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 6, v___y_1183_);
lean_ctor_set_uint8(v___x_1185_, sizeof(void*)*4 + 7, v_failFast_1168_);
return v___x_1185_;
}
v___jp_1186_:
{
if (v___x_1180_ == 0)
{
if (v___x_1175_ == 0)
{
uint8_t v___x_1188_; 
v___x_1188_ = 1;
v___y_1182_ = v___y_1187_;
v___y_1183_ = v___x_1188_;
goto v___jp_1181_;
}
else
{
v___y_1182_ = v___y_1187_;
v___y_1183_ = v___x_1180_;
goto v___jp_1181_;
}
}
else
{
v___y_1182_ = v___y_1187_;
v___y_1183_ = v___x_1180_;
goto v___jp_1181_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkMonitorContext___boxed(lean_object* v_cfg_1191_, lean_object* v_jobs_1192_, lean_object* v_cancelTk_x3f_1193_, lean_object* v_a_1194_){
_start:
{
lean_object* v_res_1195_; 
v_res_1195_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_1191_, v_jobs_1192_, v_cancelTk_x3f_1193_);
lean_dec_ref(v_cfg_1191_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(lean_object* v_ctx_1196_, lean_object* v_initJobs_1197_, lean_object* v_initFailures_1198_, lean_object* v_resetCtrl_1199_){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; uint8_t v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v_snd_1206_; lean_object* v_totalJobs_1207_; uint8_t v_wantsRebuild_1208_; lean_object* v_failures_1209_; lean_object* v___x_1210_; 
v___x_1201_ = lean_io_mono_ms_now();
v___x_1202_ = lean_unsigned_to_nat(0u);
v___x_1203_ = 0;
v___x_1204_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_1204_, 0, v___x_1202_);
lean_ctor_set(v___x_1204_, 1, v___x_1202_);
lean_ctor_set(v___x_1204_, 2, v_initFailures_1198_);
lean_ctor_set(v___x_1204_, 3, v_resetCtrl_1199_);
lean_ctor_set(v___x_1204_, 4, v___x_1201_);
lean_ctor_set(v___x_1204_, 5, v___x_1202_);
lean_ctor_set_uint8(v___x_1204_, sizeof(void*)*6, v___x_1203_);
v___x_1205_ = l___private_Lake_Build_Run_0__Lake_Monitor_main(v_initJobs_1197_, v_ctx_1196_, v___x_1204_);
v_snd_1206_ = lean_ctor_get(v___x_1205_, 1);
lean_inc(v_snd_1206_);
lean_dec_ref(v___x_1205_);
v_totalJobs_1207_ = lean_ctor_get(v_snd_1206_, 1);
lean_inc(v_totalJobs_1207_);
v_wantsRebuild_1208_ = lean_ctor_get_uint8(v_snd_1206_, sizeof(void*)*6);
v_failures_1209_ = lean_ctor_get(v_snd_1206_, 2);
lean_inc_ref(v_failures_1209_);
lean_dec(v_snd_1206_);
v___x_1210_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1210_, 0, v_failures_1209_);
lean_ctor_set(v___x_1210_, 1, v_totalJobs_1207_);
lean_ctor_set_uint8(v___x_1210_, sizeof(void*)*2, v_wantsRebuild_1208_);
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJobs_x27___boxed(lean_object* v_ctx_1211_, lean_object* v_initJobs_1212_, lean_object* v_initFailures_1213_, lean_object* v_resetCtrl_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v_ctx_1211_, v_initJobs_1212_, v_initFailures_1213_, v_resetCtrl_1214_);
lean_dec_ref(v_ctx_1211_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_Lake_monitorJobs(lean_object* v_initJobs_1217_, lean_object* v_jobs_1218_, lean_object* v_out_1219_, uint8_t v_failLv_1220_, uint8_t v_outLv_1221_, uint8_t v_minAction_1222_, uint8_t v_showOptional_1223_, uint8_t v_useAnsi_1224_, uint8_t v_showProgress_1225_, uint8_t v_showTime_1226_, lean_object* v_resetCtrl_1227_, lean_object* v_initFailures_1228_, lean_object* v_updateFrequency_1229_){
_start:
{
uint8_t v___x_1231_; lean_object* v___x_1232_; lean_object* v_ctx_1233_; lean_object* v___x_1234_; 
v___x_1231_ = 0;
v___x_1232_ = lean_box(0);
v_ctx_1233_ = lean_alloc_ctor(0, 4, 8);
lean_ctor_set(v_ctx_1233_, 0, v_jobs_1218_);
lean_ctor_set(v_ctx_1233_, 1, v_out_1219_);
lean_ctor_set(v_ctx_1233_, 2, v_updateFrequency_1229_);
lean_ctor_set(v_ctx_1233_, 3, v___x_1232_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4, v_outLv_1221_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 1, v_failLv_1220_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 2, v_minAction_1222_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 3, v_showOptional_1223_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 4, v_useAnsi_1224_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 5, v_showProgress_1225_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 6, v_showTime_1226_);
lean_ctor_set_uint8(v_ctx_1233_, sizeof(void*)*4 + 7, v___x_1231_);
v___x_1234_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v_ctx_1233_, v_initJobs_1217_, v_initFailures_1228_, v_resetCtrl_1227_);
lean_dec_ref_known(v_ctx_1233_, 4);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l_Lake_monitorJobs___boxed(lean_object* v_initJobs_1235_, lean_object* v_jobs_1236_, lean_object* v_out_1237_, lean_object* v_failLv_1238_, lean_object* v_outLv_1239_, lean_object* v_minAction_1240_, lean_object* v_showOptional_1241_, lean_object* v_useAnsi_1242_, lean_object* v_showProgress_1243_, lean_object* v_showTime_1244_, lean_object* v_resetCtrl_1245_, lean_object* v_initFailures_1246_, lean_object* v_updateFrequency_1247_, lean_object* v_a_1248_){
_start:
{
uint8_t v_failLv_boxed_1249_; uint8_t v_outLv_boxed_1250_; uint8_t v_minAction_boxed_1251_; uint8_t v_showOptional_boxed_1252_; uint8_t v_useAnsi_boxed_1253_; uint8_t v_showProgress_boxed_1254_; uint8_t v_showTime_boxed_1255_; lean_object* v_res_1256_; 
v_failLv_boxed_1249_ = lean_unbox(v_failLv_1238_);
v_outLv_boxed_1250_ = lean_unbox(v_outLv_1239_);
v_minAction_boxed_1251_ = lean_unbox(v_minAction_1240_);
v_showOptional_boxed_1252_ = lean_unbox(v_showOptional_1241_);
v_useAnsi_boxed_1253_ = lean_unbox(v_useAnsi_1242_);
v_showProgress_boxed_1254_ = lean_unbox(v_showProgress_1243_);
v_showTime_boxed_1255_ = lean_unbox(v_showTime_1244_);
v_res_1256_ = l_Lake_monitorJobs(v_initJobs_1235_, v_jobs_1236_, v_out_1237_, v_failLv_boxed_1249_, v_outLv_boxed_1250_, v_minAction_boxed_1251_, v_showOptional_boxed_1252_, v_useAnsi_boxed_1253_, v_showProgress_boxed_1254_, v_showTime_boxed_1255_, v_resetCtrl_1245_, v_initFailures_1246_, v_updateFrequency_1247_);
return v_res_1256_;
}
}
static uint32_t _init_l_Lake_noBuildCode(void){
_start:
{
uint32_t v___x_1257_; 
v___x_1257_ = 3;
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(lean_object* v_logger_1258_, lean_object* v_x_1259_, lean_object* v___y_1260_){
_start:
{
lean_object* v___x_1262_; 
v___x_1262_ = lean_apply_2(v_logger_1258_, v___y_1260_, lean_box(0));
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed(lean_object* v_logger_1263_, lean_object* v_x_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0(v_logger_1263_, v_x_1264_, v___y_1265_);
return v_res_1267_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1(void){
_start:
{
lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1269_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_1270_ = l_String_quote(v___x_1269_);
return v___x_1270_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2(void){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1271_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__1);
v___x_1272_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1271_);
return v___x_1272_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3(void){
_start:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; 
v___x_1273_ = lean_unsigned_to_nat(0u);
v___x_1274_ = l_Std_Format_defWidth;
v___x_1275_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__2);
v___x_1276_ = l_Std_Format_pretty(v___x_1275_, v___x_1274_, v___x_1273_, v___x_1273_);
return v___x_1276_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8(void){
_start:
{
lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1283_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_1284_ = l_String_quote(v___x_1283_);
return v___x_1284_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9(void){
_start:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1285_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__8);
v___x_1286_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1285_);
return v___x_1286_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10(void){
_start:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1287_ = lean_unsigned_to_nat(0u);
v___x_1288_ = l_Std_Format_defWidth;
v___x_1289_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__9);
v___x_1290_ = l_Std_Format_pretty(v___x_1289_, v___x_1288_, v___x_1287_, v___x_1287_);
return v___x_1290_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12(void){
_start:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; 
v___x_1292_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_1293_ = l_String_quote(v___x_1292_);
return v___x_1293_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13(void){
_start:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1294_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__12);
v___x_1295_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1294_);
return v___x_1295_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14(void){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1296_ = lean_unsigned_to_nat(0u);
v___x_1297_ = l_Std_Format_defWidth;
v___x_1298_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__13);
v___x_1299_ = l_Std_Format_pretty(v___x_1298_, v___x_1297_, v___x_1296_, v___x_1296_);
return v___x_1299_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17(void){
_start:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1302_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_1303_ = l_String_quote(v___x_1302_);
return v___x_1303_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18(void){
_start:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1304_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__17);
v___x_1305_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1305_, 0, v___x_1304_);
return v___x_1305_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19(void){
_start:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = l_Std_Format_defWidth;
v___x_1308_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__18);
v___x_1309_ = l_Std_Format_pretty(v___x_1308_, v___x_1307_, v___x_1306_, v___x_1306_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(lean_object* v_logger_1310_, lean_object* v_bctx_1311_, lean_object* v_out_1312_, lean_object* v_outputsFile_1313_){
_start:
{
lean_object* v___x_1315_; lean_object* v_outputsRef_x3f_1316_; 
v___x_1315_ = l_instMonadBaseIO;
v_outputsRef_x3f_1316_ = lean_ctor_get(v_bctx_1311_, 5);
lean_inc(v_outputsRef_x3f_1316_);
if (lean_obj_tag(v_outputsRef_x3f_1316_) == 1)
{
lean_object* v_toContext_1317_; lean_object* v_toBuildConfig_1318_; lean_object* v_val_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1469_; 
v_toContext_1317_ = lean_ctor_get(v_bctx_1311_, 1);
lean_inc(v_toContext_1317_);
v_toBuildConfig_1318_ = lean_ctor_get(v_bctx_1311_, 0);
lean_inc_ref(v_toBuildConfig_1318_);
lean_dec_ref(v_bctx_1311_);
v_val_1319_ = lean_ctor_get(v_outputsRef_x3f_1316_, 0);
v_isSharedCheck_1469_ = !lean_is_exclusive(v_outputsRef_x3f_1316_);
if (v_isSharedCheck_1469_ == 0)
{
v___x_1321_ = v_outputsRef_x3f_1316_;
v_isShared_1322_ = v_isSharedCheck_1469_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_val_1319_);
lean_dec(v_outputsRef_x3f_1316_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1469_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v_lakeEnv_1323_; lean_object* v_packages_1324_; uint8_t v_verbosity_1325_; lean_object* v_outputsIdx_1326_; lean_object* v___x_1327_; uint8_t v___x_1328_; 
v_lakeEnv_1323_ = lean_ctor_get(v_toContext_1317_, 0);
lean_inc_ref(v_lakeEnv_1323_);
v_packages_1324_ = lean_ctor_get(v_toContext_1317_, 4);
lean_inc_ref(v_packages_1324_);
lean_dec(v_toContext_1317_);
v_verbosity_1325_ = lean_ctor_get_uint8(v_toBuildConfig_1318_, sizeof(void*)*6 + 4);
v_outputsIdx_1326_ = lean_ctor_get(v_toBuildConfig_1318_, 2);
lean_inc(v_outputsIdx_1326_);
lean_dec_ref(v_toBuildConfig_1318_);
v___x_1327_ = lean_array_get_size(v_packages_1324_);
v___x_1328_ = lean_nat_dec_lt(v_outputsIdx_1326_, v___x_1327_);
if (v___x_1328_ == 0)
{
lean_object* v_putStr_1329_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
lean_dec(v_outputsIdx_1326_);
lean_dec_ref(v_packages_1324_);
lean_dec_ref(v_lakeEnv_1323_);
lean_del_object(v___x_1321_);
lean_dec(v_val_1319_);
lean_dec_ref(v_outputsFile_1313_);
lean_dec_ref(v_logger_1310_);
v_putStr_1329_ = lean_ctor_get(v_out_1312_, 4);
lean_inc_ref(v_putStr_1329_);
lean_dec_ref(v_out_1312_);
v___x_1332_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_1333_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1334_ = lean_apply_2(v_putStr_1329_, v___x_1332_, lean_box(0));
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_dec_ref_known(v___x_1334_, 1);
goto v___jp_1330_;
}
else
{
lean_object* v_a_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_2543__overap_1348_; lean_object* v___x_1349_; 
v_a_1335_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_a_1335_);
lean_dec_ref_known(v___x_1334_, 1);
v___x_1336_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1337_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1338_ = lean_unsigned_to_nat(82u);
v___x_1339_ = lean_unsigned_to_nat(4u);
v___x_1340_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1341_ = lean_io_error_to_string(v_a_1335_);
v___x_1342_ = lean_string_append(v___x_1340_, v___x_1341_);
lean_dec_ref(v___x_1341_);
v___x_1343_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1344_ = lean_string_append(v___x_1342_, v___x_1343_);
v___x_1345_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3);
v___x_1346_ = lean_string_append(v___x_1344_, v___x_1345_);
v___x_1347_ = l_mkPanicMessageWithDecl(v___x_1336_, v___x_1337_, v___x_1338_, v___x_1339_, v___x_1346_);
lean_dec_ref(v___x_1346_);
v___x_2543__overap_1348_ = l_panic___redArg(v___x_1333_, v___x_1347_);
v___x_1349_ = lean_apply_1(v___x_2543__overap_1348_, lean_box(0));
lean_dec(v___x_1349_);
goto v___jp_1330_;
}
v___jp_1330_:
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_box(0);
return v___x_1331_;
}
}
else
{
lean_object* v___x_1350_; lean_object* v_config_1351_; lean_object* v_baseName_1352_; lean_object* v_toLeanConfig_1353_; lean_object* v_enableArtifactCache_x3f_1354_; lean_object* v___f_1357_; lean_object* v___y_1359_; uint8_t v___y_1360_; lean_object* v___y_1361_; lean_object* v___y_1371_; lean_object* v___y_1372_; uint8_t v___y_1381_; uint8_t v___y_1448_; uint8_t v___y_1456_; 
v___x_1350_ = lean_array_fget_borrowed(v_packages_1324_, v_outputsIdx_1326_);
lean_dec(v_outputsIdx_1326_);
v_config_1351_ = lean_ctor_get(v___x_1350_, 6);
v_baseName_1352_ = lean_ctor_get(v___x_1350_, 1);
lean_inc(v_baseName_1352_);
v_toLeanConfig_1353_ = lean_ctor_get(v_config_1351_, 1);
lean_inc_ref(v_toLeanConfig_1353_);
v_enableArtifactCache_x3f_1354_ = lean_ctor_get(v_config_1351_, 25);
lean_inc_ref(v_logger_1310_);
v___f_1357_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1357_, 0, v_logger_1310_);
if (lean_obj_tag(v_enableArtifactCache_x3f_1354_) == 0)
{
lean_object* v_enableArtifactCache_x3f_1457_; 
v_enableArtifactCache_x3f_1457_ = lean_ctor_get(v_lakeEnv_1323_, 6);
lean_inc(v_enableArtifactCache_x3f_1457_);
lean_dec_ref(v_lakeEnv_1323_);
if (lean_obj_tag(v_enableArtifactCache_x3f_1457_) == 0)
{
lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v_config_1460_; lean_object* v_enableArtifactCache_x3f_1461_; 
v___x_1458_ = lean_unsigned_to_nat(0u);
v___x_1459_ = lean_array_fget(v_packages_1324_, v___x_1458_);
lean_dec_ref(v_packages_1324_);
v_config_1460_ = lean_ctor_get(v___x_1459_, 6);
lean_inc_ref(v_config_1460_);
lean_dec(v___x_1459_);
v_enableArtifactCache_x3f_1461_ = lean_ctor_get(v_config_1460_, 25);
lean_inc(v_enableArtifactCache_x3f_1461_);
lean_dec_ref(v_config_1460_);
if (lean_obj_tag(v_enableArtifactCache_x3f_1461_) == 0)
{
uint8_t v___x_1462_; 
v___x_1462_ = 0;
v___y_1448_ = v___x_1462_;
goto v___jp_1447_;
}
else
{
lean_object* v_val_1463_; uint8_t v___x_1464_; 
v_val_1463_ = lean_ctor_get(v_enableArtifactCache_x3f_1461_, 0);
lean_inc(v_val_1463_);
lean_dec_ref_known(v_enableArtifactCache_x3f_1461_, 1);
v___x_1464_ = lean_unbox(v_val_1463_);
lean_dec(v_val_1463_);
v___y_1456_ = v___x_1464_;
goto v___jp_1455_;
}
}
else
{
lean_object* v_val_1465_; uint8_t v___x_1466_; 
lean_dec_ref(v_packages_1324_);
v_val_1465_ = lean_ctor_get(v_enableArtifactCache_x3f_1457_, 0);
lean_inc(v_val_1465_);
lean_dec_ref_known(v_enableArtifactCache_x3f_1457_, 1);
v___x_1466_ = lean_unbox(v_val_1465_);
lean_dec(v_val_1465_);
v___y_1456_ = v___x_1466_;
goto v___jp_1455_;
}
}
else
{
lean_object* v_val_1467_; uint8_t v___x_1468_; 
lean_inc_ref(v_enableArtifactCache_x3f_1354_);
lean_dec_ref(v_packages_1324_);
lean_dec_ref(v_lakeEnv_1323_);
v_val_1467_ = lean_ctor_get(v_enableArtifactCache_x3f_1354_, 0);
lean_inc(v_val_1467_);
lean_dec_ref_known(v_enableArtifactCache_x3f_1354_, 1);
v___x_1468_ = lean_unbox(v_val_1467_);
lean_dec(v_val_1467_);
v___y_1456_ = v___x_1468_;
goto v___jp_1455_;
}
v___jp_1355_:
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_box(0);
return v___x_1356_;
}
v___jp_1358_:
{
if (v___y_1360_ == 0)
{
lean_object* v___x_1362_; 
lean_dec_ref(v___y_1359_);
lean_dec_ref(v___f_1357_);
v___x_1362_ = lean_box(0);
return v___x_1362_;
}
else
{
lean_object* v___x_1363_; lean_object* v___x_1364_; uint8_t v___x_1365_; 
v___x_1363_ = lean_array_get_size(v___y_1359_);
v___x_1364_ = lean_box(0);
v___x_1365_ = lean_nat_dec_lt(v___y_1361_, v___x_1363_);
if (v___x_1365_ == 0)
{
lean_dec_ref(v___y_1359_);
lean_dec_ref(v___f_1357_);
return v___x_1364_;
}
else
{
size_t v___x_1366_; size_t v___x_1367_; lean_object* v___x_2357__overap_1368_; lean_object* v___x_1369_; 
v___x_1366_ = ((size_t)0ULL);
v___x_1367_ = lean_usize_of_nat(v___x_1363_);
v___x_2357__overap_1368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1315_, v___f_1357_, v___y_1359_, v___x_1366_, v___x_1367_, v___x_1364_);
v___x_1369_ = lean_apply_1(v___x_2357__overap_1368_, lean_box(0));
return v___x_1369_;
}
}
}
v___jp_1370_:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; uint8_t v___x_1375_; 
v___x_1373_ = lean_array_get_size(v___y_1372_);
v___x_1374_ = lean_box(0);
v___x_1375_ = lean_nat_dec_lt(v___y_1371_, v___x_1373_);
if (v___x_1375_ == 0)
{
lean_dec_ref(v___y_1372_);
lean_dec_ref(v___f_1357_);
return v___x_1374_;
}
else
{
size_t v___x_1376_; size_t v___x_1377_; lean_object* v___x_2287__overap_1378_; lean_object* v___x_1379_; 
v___x_1376_ = ((size_t)0ULL);
v___x_1377_ = lean_usize_of_nat(v___x_1373_);
v___x_2287__overap_1378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1315_, v___f_1357_, v___y_1372_, v___x_1376_, v___x_1377_, v___x_1374_);
v___x_1379_ = lean_apply_1(v___x_2287__overap_1378_, lean_box(0));
return v___x_1379_;
}
}
v___jp_1380_:
{
lean_object* v___x_1382_; lean_object* v_platformIndependent_1383_; lean_object* v___f_1384_; lean_object* v___x_1385_; lean_object* v___x_1387_; 
v___x_1382_ = lean_st_ref_get(v_val_1319_);
lean_dec(v_val_1319_);
v_platformIndependent_1383_ = lean_ctor_get(v_toLeanConfig_1353_, 10);
lean_inc(v_platformIndependent_1383_);
lean_dec_ref(v_toLeanConfig_1353_);
v___f_1384_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__5));
v___x_1385_ = lean_box(v___x_1328_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v___x_1385_);
v___x_1387_ = v___x_1321_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v___x_1385_);
v___x_1387_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
uint8_t v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
v___x_1388_ = l_instBEqOption_beq___redArg(v___f_1384_, v_platformIndependent_1383_, v___x_1387_);
v___x_1389_ = lean_unsigned_to_nat(0u);
v___x_1390_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_1391_ = l_Lake_CacheMap_writeFile(v_outputsFile_1313_, v___x_1382_, v___x_1388_, v___x_1390_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v_a_1392_; lean_object* v___x_1393_; uint8_t v___x_1394_; 
v_a_1392_ = lean_ctor_get(v___x_1391_, 1);
lean_inc(v_a_1392_);
lean_dec_ref_known(v___x_1391_, 2);
v___x_1393_ = lean_array_get_size(v_a_1392_);
v___x_1394_ = lean_nat_dec_eq(v___x_1393_, v___x_1389_);
if (v___x_1394_ == 0)
{
if (v___y_1381_ == 0)
{
lean_dec(v_a_1392_);
lean_dec_ref(v___f_1357_);
lean_dec_ref(v_out_1312_);
goto v___jp_1355_;
}
else
{
lean_object* v_putStr_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
v_putStr_1395_ = lean_ctor_get(v_out_1312_, 4);
lean_inc_ref(v_putStr_1395_);
lean_dec_ref(v_out_1312_);
v___x_1396_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_1397_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1398_ = lean_apply_2(v_putStr_1395_, v___x_1396_, lean_box(0));
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_dec_ref_known(v___x_1398_, 1);
v___y_1371_ = v___x_1389_;
v___y_1372_ = v_a_1392_;
goto v___jp_1370_;
}
else
{
lean_object* v_a_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_2551__overap_1417_; lean_object* v___x_1418_; 
v_a_1399_ = lean_ctor_get(v___x_1398_, 0);
lean_inc(v_a_1399_);
lean_dec_ref_known(v___x_1398_, 1);
v___x_1400_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1401_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1402_ = lean_unsigned_to_nat(82u);
v___x_1403_ = lean_unsigned_to_nat(4u);
v___x_1404_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1405_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1406_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1405_, v___y_1381_);
v___x_1407_ = lean_string_append(v___x_1404_, v___x_1406_);
lean_dec_ref(v___x_1406_);
v___x_1408_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1409_ = lean_string_append(v___x_1407_, v___x_1408_);
v___x_1410_ = lean_io_error_to_string(v_a_1399_);
v___x_1411_ = lean_string_append(v___x_1409_, v___x_1410_);
lean_dec_ref(v___x_1410_);
v___x_1412_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1413_ = lean_string_append(v___x_1411_, v___x_1412_);
v___x_1414_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10);
v___x_1415_ = lean_string_append(v___x_1413_, v___x_1414_);
v___x_1416_ = l_mkPanicMessageWithDecl(v___x_1400_, v___x_1401_, v___x_1402_, v___x_1403_, v___x_1415_);
lean_dec_ref(v___x_1415_);
v___x_2551__overap_1417_ = l_panic___redArg(v___x_1397_, v___x_1416_);
v___x_1418_ = lean_apply_1(v___x_2551__overap_1417_, lean_box(0));
lean_dec(v___x_1418_);
v___y_1371_ = v___x_1389_;
v___y_1372_ = v_a_1392_;
goto v___jp_1370_;
}
}
}
else
{
lean_dec(v_a_1392_);
lean_dec_ref(v___f_1357_);
lean_dec_ref(v_out_1312_);
goto v___jp_1355_;
}
}
else
{
lean_object* v_a_1419_; lean_object* v_putStr_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v_a_1419_ = lean_ctor_get(v___x_1391_, 1);
lean_inc(v_a_1419_);
lean_dec_ref_known(v___x_1391_, 2);
v_putStr_1420_ = lean_ctor_get(v_out_1312_, 4);
lean_inc_ref(v_putStr_1420_);
lean_dec_ref(v_out_1312_);
v___x_1421_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_1422_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1423_ = lean_apply_2(v_putStr_1420_, v___x_1421_, lean_box(0));
if (lean_obj_tag(v___x_1423_) == 0)
{
lean_dec_ref_known(v___x_1423_, 1);
v___y_1359_ = v_a_1419_;
v___y_1360_ = v___y_1381_;
v___y_1361_ = v___x_1389_;
goto v___jp_1358_;
}
else
{
lean_object* v_a_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_2556__overap_1442_; lean_object* v___x_1443_; 
v_a_1424_ = lean_ctor_get(v___x_1423_, 0);
lean_inc(v_a_1424_);
lean_dec_ref_known(v___x_1423_, 1);
v___x_1425_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1426_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1427_ = lean_unsigned_to_nat(82u);
v___x_1428_ = lean_unsigned_to_nat(4u);
v___x_1429_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1430_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1431_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1430_, v___x_1328_);
v___x_1432_ = lean_string_append(v___x_1429_, v___x_1431_);
lean_dec_ref(v___x_1431_);
v___x_1433_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1434_ = lean_string_append(v___x_1432_, v___x_1433_);
v___x_1435_ = lean_io_error_to_string(v_a_1424_);
v___x_1436_ = lean_string_append(v___x_1434_, v___x_1435_);
lean_dec_ref(v___x_1435_);
v___x_1437_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1438_ = lean_string_append(v___x_1436_, v___x_1437_);
v___x_1439_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14);
v___x_1440_ = lean_string_append(v___x_1438_, v___x_1439_);
v___x_1441_ = l_mkPanicMessageWithDecl(v___x_1425_, v___x_1426_, v___x_1427_, v___x_1428_, v___x_1440_);
lean_dec_ref(v___x_1440_);
v___x_2556__overap_1442_ = l_panic___redArg(v___x_1422_, v___x_1441_);
v___x_1443_ = lean_apply_1(v___x_2556__overap_1442_, lean_box(0));
lean_dec(v___x_1443_);
v___y_1359_ = v_a_1419_;
v___y_1360_ = v___y_1381_;
v___y_1361_ = v___x_1389_;
goto v___jp_1358_;
}
}
}
}
v___jp_1445_:
{
if (v_verbosity_1325_ == 2)
{
v___y_1381_ = v___x_1328_;
goto v___jp_1380_;
}
else
{
uint8_t v___x_1446_; 
v___x_1446_ = 0;
v___y_1381_ = v___x_1446_;
goto v___jp_1380_;
}
}
v___jp_1447_:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; uint8_t v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1449_ = l_Lean_Name_toString(v_baseName_1352_, v___y_1448_);
v___x_1450_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15));
v___x_1451_ = lean_string_append(v___x_1449_, v___x_1450_);
v___x_1452_ = 2;
v___x_1453_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1453_, 0, v___x_1451_);
lean_ctor_set_uint8(v___x_1453_, sizeof(void*)*1, v___x_1452_);
v___x_1454_ = lean_apply_2(v_logger_1310_, v___x_1453_, lean_box(0));
goto v___jp_1445_;
}
v___jp_1455_:
{
if (v___y_1456_ == 0)
{
v___y_1448_ = v___y_1456_;
goto v___jp_1447_;
}
else
{
lean_dec(v_baseName_1352_);
lean_dec_ref(v_logger_1310_);
goto v___jp_1445_;
}
}
}
}
}
else
{
lean_object* v_putStr_1470_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
lean_dec(v_outputsRef_x3f_1316_);
lean_dec_ref(v_outputsFile_1313_);
lean_dec_ref(v_bctx_1311_);
lean_dec_ref(v_logger_1310_);
v_putStr_1470_ = lean_ctor_get(v_out_1312_, 4);
lean_inc_ref(v_putStr_1470_);
lean_dec_ref(v_out_1312_);
v___x_1473_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_1474_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__0, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__0_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__0);
v___x_1475_ = lean_apply_2(v_putStr_1470_, v___x_1473_, lean_box(0));
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_dec_ref_known(v___x_1475_, 1);
goto v___jp_1471_;
}
else
{
lean_object* v_a_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_2561__overap_1489_; lean_object* v___x_1490_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1476_);
lean_dec_ref_known(v___x_1475_, 1);
v___x_1477_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1478_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1479_ = lean_unsigned_to_nat(82u);
v___x_1480_ = lean_unsigned_to_nat(4u);
v___x_1481_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1482_ = lean_io_error_to_string(v_a_1476_);
v___x_1483_ = lean_string_append(v___x_1481_, v___x_1482_);
lean_dec_ref(v___x_1482_);
v___x_1484_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1485_ = lean_string_append(v___x_1483_, v___x_1484_);
v___x_1486_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19);
v___x_1487_ = lean_string_append(v___x_1485_, v___x_1486_);
v___x_1488_ = l_mkPanicMessageWithDecl(v___x_1477_, v___x_1478_, v___x_1479_, v___x_1480_, v___x_1487_);
lean_dec_ref(v___x_1487_);
v___x_2561__overap_1489_ = l_panic___redArg(v___x_1474_, v___x_1488_);
v___x_1490_ = lean_apply_1(v___x_2561__overap_1489_, lean_box(0));
lean_dec(v___x_1490_);
goto v___jp_1471_;
}
v___jp_1471_:
{
lean_object* v___x_1472_; 
v___x_1472_ = lean_box(0);
return v___x_1472_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___boxed(lean_object* v_logger_1491_, lean_object* v_bctx_1492_, lean_object* v_out_1493_, lean_object* v_outputsFile_1494_, lean_object* v_a_1495_){
_start:
{
lean_object* v_res_1496_; 
v_res_1496_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs(v_logger_1491_, v_bctx_1492_, v_out_1493_, v_outputsFile_1494_);
return v_res_1496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat(lean_object* v_flush_1498_, lean_object* v_read_1499_, lean_object* v_write_1500_, lean_object* v_getLine_1501_, lean_object* v_putStr_1502_, lean_object* v_isTty_1503_, lean_object* v_as_1504_, size_t v_i_1505_, size_t v_stop_1506_, lean_object* v_b_1507_){
_start:
{
uint8_t v___x_1509_; 
v___x_1509_ = lean_usize_dec_eq(v_i_1505_, v_stop_1506_);
if (v___x_1509_ == 0)
{
lean_object* v_val_1511_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; 
v___x_1515_ = lean_array_uget_borrowed(v_as_1504_, v_i_1505_);
v___x_1516_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___closed__0));
v___x_1517_ = lean_string_append(v___x_1516_, v___x_1515_);
v___x_1518_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_reportJob___closed__0));
v___x_1519_ = lean_string_append(v___x_1517_, v___x_1518_);
lean_inc_ref(v_putStr_1502_);
lean_inc_ref(v___x_1519_);
v___x_1520_ = lean_apply_2(v_putStr_1502_, v___x_1519_, lean_box(0));
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; 
lean_dec_ref(v___x_1519_);
v_a_1521_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1520_, 1);
v_val_1511_ = v_a_1521_;
goto v___jp_1510_;
}
else
{
lean_object* v_a_1522_; lean_object* v___x_1524_; uint8_t v_isShared_1525_; uint8_t v_isSharedCheck_1545_; 
v_a_1522_ = lean_ctor_get(v___x_1520_, 0);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1520_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1524_ = v___x_1520_;
v_isShared_1525_ = v_isSharedCheck_1545_;
goto v_resetjp_1523_;
}
else
{
lean_inc(v_a_1522_);
lean_dec(v___x_1520_);
v___x_1524_ = lean_box(0);
v_isShared_1525_ = v_isSharedCheck_1545_;
goto v_resetjp_1523_;
}
v_resetjp_1523_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1538_; 
v___x_1526_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1527_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1528_ = lean_unsigned_to_nat(82u);
v___x_1529_ = lean_unsigned_to_nat(4u);
v___x_1530_ = lean_unsigned_to_nat(0u);
v___x_1531_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1532_ = lean_io_error_to_string(v_a_1522_);
v___x_1533_ = lean_string_append(v___x_1531_, v___x_1532_);
lean_dec_ref(v___x_1532_);
v___x_1534_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1535_ = lean_string_append(v___x_1533_, v___x_1534_);
v___x_1536_ = l_String_quote(v___x_1519_);
if (v_isShared_1525_ == 0)
{
lean_ctor_set_tag(v___x_1524_, 3);
lean_ctor_set(v___x_1524_, 0, v___x_1536_);
v___x_1538_ = v___x_1524_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v___x_1536_);
v___x_1538_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1539_ = l_Std_Format_defWidth;
v___x_1540_ = l_Std_Format_pretty(v___x_1538_, v___x_1539_, v___x_1530_, v___x_1530_);
v___x_1541_ = lean_string_append(v___x_1535_, v___x_1540_);
lean_dec_ref(v___x_1540_);
v___x_1542_ = l_mkPanicMessageWithDecl(v___x_1526_, v___x_1527_, v___x_1528_, v___x_1529_, v___x_1541_);
lean_dec_ref(v___x_1541_);
v___x_1543_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1542_);
v_val_1511_ = v___x_1543_;
goto v___jp_1510_;
}
}
}
v___jp_1510_:
{
size_t v___x_1512_; size_t v___x_1513_; 
v___x_1512_ = ((size_t)1ULL);
v___x_1513_ = lean_usize_add(v_i_1505_, v___x_1512_);
v_i_1505_ = v___x_1513_;
v_b_1507_ = v_val_1511_;
goto _start;
}
}
else
{
lean_dec_ref(v_putStr_1502_);
return v_b_1507_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat___boxed(lean_object* v_flush_1546_, lean_object* v_read_1547_, lean_object* v_write_1548_, lean_object* v_getLine_1549_, lean_object* v_putStr_1550_, lean_object* v_isTty_1551_, lean_object* v_as_1552_, lean_object* v_i_1553_, lean_object* v_stop_1554_, lean_object* v_b_1555_, lean_object* v___y_1556_){
_start:
{
size_t v_i_boxed_1557_; size_t v_stop_boxed_1558_; lean_object* v_res_1559_; 
v_i_boxed_1557_ = lean_unbox_usize(v_i_1553_);
lean_dec(v_i_1553_);
v_stop_boxed_1558_ = lean_unbox_usize(v_stop_1554_);
lean_dec(v_stop_1554_);
v_res_1559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat(v_flush_1546_, v_read_1547_, v_write_1548_, v_getLine_1549_, v_putStr_1550_, v_isTty_1551_, v_as_1552_, v_i_boxed_1557_, v_stop_boxed_1558_, v_b_1555_);
lean_dec_ref(v_as_1552_);
lean_dec_ref(v_isTty_1551_);
lean_dec_ref(v_getLine_1549_);
lean_dec_ref(v_write_1548_);
lean_dec_ref(v_read_1547_);
lean_dec_ref(v_flush_1546_);
return v_res_1559_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__1(void){
_start:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1561_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__0));
v___x_1562_ = l_String_quote(v___x_1561_);
return v___x_1562_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__2(void){
_start:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1563_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__1, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__1);
v___x_1564_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1564_, 0, v___x_1563_);
return v___x_1564_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__3(void){
_start:
{
lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v___x_1565_ = lean_unsigned_to_nat(0u);
v___x_1566_ = l_Std_Format_defWidth;
v___x_1567_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__2, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__2_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__2);
v___x_1568_ = l_Std_Format_pretty(v___x_1567_, v___x_1566_, v___x_1565_, v___x_1565_);
return v___x_1568_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__10(void){
_start:
{
lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___x_1575_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__9));
v___x_1576_ = l_String_quote(v___x_1575_);
return v___x_1576_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__11(void){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1577_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__10, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__10);
v___x_1578_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1578_, 0, v___x_1577_);
return v___x_1578_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__12(void){
_start:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1579_ = lean_unsigned_to_nat(0u);
v___x_1580_ = l_Std_Format_defWidth;
v___x_1581_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__11, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__11_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__11);
v___x_1582_ = l_Std_Format_pretty(v___x_1581_, v___x_1580_, v___x_1579_, v___x_1579_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult(lean_object* v_cfg_1583_, lean_object* v_out_1584_, lean_object* v_result_1585_){
_start:
{
lean_object* v_failures_1587_; lean_object* v_numJobs_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; uint8_t v___x_1591_; 
v_failures_1587_ = lean_ctor_get(v_result_1585_, 0);
lean_inc_ref(v_failures_1587_);
v_numJobs_1588_ = lean_ctor_get(v_result_1585_, 1);
lean_inc(v_numJobs_1588_);
lean_dec_ref(v_result_1585_);
v___x_1589_ = lean_array_get_size(v_failures_1587_);
v___x_1590_ = lean_unsigned_to_nat(0u);
v___x_1591_ = lean_nat_dec_eq(v___x_1589_, v___x_1590_);
if (v___x_1591_ == 0)
{
lean_object* v_flush_1592_; lean_object* v_read_1593_; lean_object* v_write_1594_; lean_object* v_getLine_1595_; lean_object* v_putStr_1596_; lean_object* v_isTty_1597_; lean_object* v___x_1608_; lean_object* v___x_1609_; 
lean_dec(v_numJobs_1588_);
v_flush_1592_ = lean_ctor_get(v_out_1584_, 0);
lean_inc_ref(v_flush_1592_);
v_read_1593_ = lean_ctor_get(v_out_1584_, 1);
lean_inc_ref(v_read_1593_);
v_write_1594_ = lean_ctor_get(v_out_1584_, 2);
lean_inc_ref(v_write_1594_);
v_getLine_1595_ = lean_ctor_get(v_out_1584_, 3);
lean_inc_ref(v_getLine_1595_);
v_putStr_1596_ = lean_ctor_get(v_out_1584_, 4);
lean_inc_ref_n(v_putStr_1596_, 2);
v_isTty_1597_ = lean_ctor_get(v_out_1584_, 5);
lean_inc_ref(v_isTty_1597_);
lean_dec_ref(v_out_1584_);
v___x_1608_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__0));
v___x_1609_ = lean_apply_2(v_putStr_1596_, v___x_1608_, lean_box(0));
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_dec_ref_known(v___x_1609_, 1);
goto v___jp_1602_;
}
else
{
lean_object* v_a_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; 
v_a_1610_ = lean_ctor_get(v___x_1609_, 0);
lean_inc(v_a_1610_);
lean_dec_ref_known(v___x_1609_, 1);
v___x_1611_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1612_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1613_ = lean_unsigned_to_nat(82u);
v___x_1614_ = lean_unsigned_to_nat(4u);
v___x_1615_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_1616_ = lean_io_error_to_string(v_a_1610_);
v___x_1617_ = lean_string_append(v___x_1615_, v___x_1616_);
lean_dec_ref(v___x_1616_);
v___x_1618_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1619_ = lean_string_append(v___x_1617_, v___x_1618_);
v___x_1620_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__3, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__3);
v___x_1621_ = lean_string_append(v___x_1619_, v___x_1620_);
v___x_1622_ = l_mkPanicMessageWithDecl(v___x_1611_, v___x_1612_, v___x_1613_, v___x_1614_, v___x_1621_);
lean_dec_ref(v___x_1621_);
v___x_1623_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1622_);
goto v___jp_1602_;
}
v___jp_1598_:
{
lean_object* v___x_1599_; 
v___x_1599_ = lean_apply_1(v_flush_1592_, lean_box(0));
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_object* v_a_1600_; 
v_a_1600_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_a_1600_);
lean_dec_ref_known(v___x_1599_, 1);
return v_a_1600_;
}
else
{
lean_object* v___x_1601_; 
lean_dec_ref_known(v___x_1599_, 1);
v___x_1601_ = lean_box(0);
return v___x_1601_;
}
}
v___jp_1602_:
{
uint8_t v___x_1603_; 
v___x_1603_ = lean_nat_dec_lt(v___x_1590_, v___x_1589_);
if (v___x_1603_ == 0)
{
lean_dec_ref(v_isTty_1597_);
lean_dec_ref(v_putStr_1596_);
lean_dec_ref(v_getLine_1595_);
lean_dec_ref(v_write_1594_);
lean_dec_ref(v_read_1593_);
lean_dec_ref(v_failures_1587_);
goto v___jp_1598_;
}
else
{
lean_object* v___x_1604_; size_t v___x_1605_; size_t v___x_1606_; lean_object* v___x_1607_; 
v___x_1604_ = lean_box(0);
v___x_1605_ = ((size_t)0ULL);
v___x_1606_ = lean_usize_of_nat(v___x_1589_);
v___x_1607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat(v_flush_1592_, v_read_1593_, v_write_1594_, v_getLine_1595_, v_putStr_1596_, v_isTty_1597_, v_failures_1587_, v___x_1605_, v___x_1606_, v___x_1604_);
lean_dec_ref(v_failures_1587_);
lean_dec_ref(v_isTty_1597_);
lean_dec_ref(v_getLine_1595_);
lean_dec_ref(v_write_1594_);
lean_dec_ref(v_read_1593_);
goto v___jp_1598_;
}
}
}
else
{
uint8_t v___x_1626_; 
lean_dec_ref(v_failures_1587_);
v___x_1626_ = l_Lake_BuildConfig_showProgress(v_cfg_1583_);
if (v___x_1626_ == 0)
{
lean_dec(v_numJobs_1588_);
lean_dec_ref(v_out_1584_);
goto v___jp_1624_;
}
else
{
uint8_t v_showSuccess_1627_; 
v_showSuccess_1627_ = lean_ctor_get_uint8(v_cfg_1583_, sizeof(void*)*6 + 5);
if (v_showSuccess_1627_ == 0)
{
lean_dec(v_numJobs_1588_);
lean_dec_ref(v_out_1584_);
goto v___jp_1624_;
}
else
{
uint8_t v_noBuild_1628_; uint8_t v___x_1629_; 
v_noBuild_1628_ = lean_ctor_get_uint8(v_cfg_1583_, sizeof(void*)*6 + 2);
v___x_1629_ = lean_nat_dec_eq(v_numJobs_1588_, v___x_1590_);
if (v___x_1629_ == 0)
{
lean_object* v___y_1631_; lean_object* v___x_1702_; uint8_t v___x_1703_; 
v___x_1702_ = lean_unsigned_to_nat(1u);
v___x_1703_ = lean_nat_dec_eq(v_numJobs_1588_, v___x_1702_);
if (v___x_1703_ == 0)
{
lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1704_ = l_Nat_reprFast(v_numJobs_1588_);
v___x_1705_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__7));
v___x_1706_ = lean_string_append(v___x_1704_, v___x_1705_);
v___y_1631_ = v___x_1706_;
goto v___jp_1630_;
}
else
{
lean_object* v___x_1707_; 
lean_dec(v_numJobs_1588_);
v___x_1707_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__8));
v___y_1631_ = v___x_1707_;
goto v___jp_1630_;
}
v___jp_1630_:
{
if (v_noBuild_1628_ == 0)
{
lean_object* v_putStr_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
v_putStr_1632_ = lean_ctor_get(v_out_1584_, 4);
lean_inc_ref(v_putStr_1632_);
lean_dec_ref(v_out_1584_);
v___x_1633_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__4));
v___x_1634_ = lean_string_append(v___x_1633_, v___y_1631_);
lean_dec_ref(v___y_1631_);
v___x_1635_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__5));
v___x_1636_ = lean_string_append(v___x_1634_, v___x_1635_);
lean_inc_ref(v___x_1636_);
v___x_1637_ = lean_apply_2(v_putStr_1632_, v___x_1636_, lean_box(0));
if (lean_obj_tag(v___x_1637_) == 0)
{
lean_object* v_a_1638_; 
lean_dec_ref(v___x_1636_);
v_a_1638_ = lean_ctor_get(v___x_1637_, 0);
lean_inc(v_a_1638_);
lean_dec_ref_known(v___x_1637_, 1);
return v_a_1638_;
}
else
{
lean_object* v_a_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1666_; 
v_a_1639_ = lean_ctor_get(v___x_1637_, 0);
v_isSharedCheck_1666_ = !lean_is_exclusive(v___x_1637_);
if (v_isSharedCheck_1666_ == 0)
{
v___x_1641_ = v___x_1637_;
v_isShared_1642_ = v_isSharedCheck_1666_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_a_1639_);
lean_dec(v___x_1637_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1666_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1659_; 
v___x_1643_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1644_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1645_ = lean_unsigned_to_nat(82u);
v___x_1646_ = lean_unsigned_to_nat(4u);
v___x_1647_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1648_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1649_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1648_, v_showSuccess_1627_);
v___x_1650_ = lean_string_append(v___x_1647_, v___x_1649_);
lean_dec_ref(v___x_1649_);
v___x_1651_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1652_ = lean_string_append(v___x_1650_, v___x_1651_);
v___x_1653_ = lean_io_error_to_string(v_a_1639_);
v___x_1654_ = lean_string_append(v___x_1652_, v___x_1653_);
lean_dec_ref(v___x_1653_);
v___x_1655_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1656_ = lean_string_append(v___x_1654_, v___x_1655_);
v___x_1657_ = l_String_quote(v___x_1636_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set_tag(v___x_1641_, 3);
lean_ctor_set(v___x_1641_, 0, v___x_1657_);
v___x_1659_ = v___x_1641_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v___x_1657_);
v___x_1659_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1660_ = l_Std_Format_defWidth;
v___x_1661_ = l_Std_Format_pretty(v___x_1659_, v___x_1660_, v___x_1590_, v___x_1590_);
v___x_1662_ = lean_string_append(v___x_1656_, v___x_1661_);
lean_dec_ref(v___x_1661_);
v___x_1663_ = l_mkPanicMessageWithDecl(v___x_1643_, v___x_1644_, v___x_1645_, v___x_1646_, v___x_1662_);
lean_dec_ref(v___x_1662_);
v___x_1664_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1663_);
return v___x_1664_;
}
}
}
}
else
{
lean_object* v_putStr_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v_putStr_1667_ = lean_ctor_get(v_out_1584_, 4);
lean_inc_ref(v_putStr_1667_);
lean_dec_ref(v_out_1584_);
v___x_1668_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__6));
v___x_1669_ = lean_string_append(v___x_1668_, v___y_1631_);
lean_dec_ref(v___y_1631_);
v___x_1670_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__5));
v___x_1671_ = lean_string_append(v___x_1669_, v___x_1670_);
lean_inc_ref(v___x_1671_);
v___x_1672_ = lean_apply_2(v_putStr_1667_, v___x_1671_, lean_box(0));
if (lean_obj_tag(v___x_1672_) == 0)
{
lean_object* v_a_1673_; 
lean_dec_ref(v___x_1671_);
v_a_1673_ = lean_ctor_get(v___x_1672_, 0);
lean_inc(v_a_1673_);
lean_dec_ref_known(v___x_1672_, 1);
return v_a_1673_;
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1701_; 
v_a_1674_ = lean_ctor_get(v___x_1672_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1672_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1676_ = v___x_1672_;
v_isShared_1677_ = v_isSharedCheck_1701_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1672_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1701_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1694_; 
v___x_1678_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1679_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1680_ = lean_unsigned_to_nat(82u);
v___x_1681_ = lean_unsigned_to_nat(4u);
v___x_1682_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1683_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1684_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1683_, v_noBuild_1628_);
v___x_1685_ = lean_string_append(v___x_1682_, v___x_1684_);
lean_dec_ref(v___x_1684_);
v___x_1686_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1687_ = lean_string_append(v___x_1685_, v___x_1686_);
v___x_1688_ = lean_io_error_to_string(v_a_1674_);
v___x_1689_ = lean_string_append(v___x_1687_, v___x_1688_);
lean_dec_ref(v___x_1688_);
v___x_1690_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1691_ = lean_string_append(v___x_1689_, v___x_1690_);
v___x_1692_ = l_String_quote(v___x_1671_);
if (v_isShared_1677_ == 0)
{
lean_ctor_set_tag(v___x_1676_, 3);
lean_ctor_set(v___x_1676_, 0, v___x_1692_);
v___x_1694_ = v___x_1676_;
goto v_reusejp_1693_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v___x_1692_);
v___x_1694_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1693_;
}
v_reusejp_1693_:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
v___x_1695_ = l_Std_Format_defWidth;
v___x_1696_ = l_Std_Format_pretty(v___x_1694_, v___x_1695_, v___x_1590_, v___x_1590_);
v___x_1697_ = lean_string_append(v___x_1691_, v___x_1696_);
lean_dec_ref(v___x_1696_);
v___x_1698_ = l_mkPanicMessageWithDecl(v___x_1678_, v___x_1679_, v___x_1680_, v___x_1681_, v___x_1697_);
lean_dec_ref(v___x_1697_);
v___x_1699_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1698_);
return v___x_1699_;
}
}
}
}
}
}
else
{
lean_object* v_putStr_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; 
lean_dec(v_numJobs_1588_);
v_putStr_1708_ = lean_ctor_get(v_out_1584_, 4);
lean_inc_ref(v_putStr_1708_);
lean_dec_ref(v_out_1584_);
v___x_1709_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_reportResult___closed__9));
v___x_1710_ = lean_apply_2(v_putStr_1708_, v___x_1709_, lean_box(0));
if (lean_obj_tag(v___x_1710_) == 0)
{
lean_object* v_a_1711_; 
v_a_1711_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1711_);
lean_dec_ref_known(v___x_1710_, 1);
return v_a_1711_;
}
else
{
lean_object* v_a_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; 
v_a_1712_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1712_);
lean_dec_ref_known(v___x_1710_, 1);
v___x_1713_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_1714_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_1715_ = lean_unsigned_to_nat(82u);
v___x_1716_ = lean_unsigned_to_nat(4u);
v___x_1717_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_1718_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_1719_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1718_, v___x_1629_);
v___x_1720_ = lean_string_append(v___x_1717_, v___x_1719_);
lean_dec_ref(v___x_1719_);
v___x_1721_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_1722_ = lean_string_append(v___x_1720_, v___x_1721_);
v___x_1723_ = lean_io_error_to_string(v_a_1712_);
v___x_1724_ = lean_string_append(v___x_1722_, v___x_1723_);
lean_dec_ref(v___x_1723_);
v___x_1725_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_1726_ = lean_string_append(v___x_1724_, v___x_1725_);
v___x_1727_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_reportResult___closed__12, &l___private_Lake_Build_Run_0__Lake_reportResult___closed__12_once, _init_l___private_Lake_Build_Run_0__Lake_reportResult___closed__12);
v___x_1728_ = lean_string_append(v___x_1726_, v___x_1727_);
v___x_1729_ = l_mkPanicMessageWithDecl(v___x_1713_, v___x_1714_, v___x_1715_, v___x_1716_, v___x_1728_);
lean_dec_ref(v___x_1728_);
v___x_1730_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_1729_);
return v___x_1730_;
}
}
}
}
v___jp_1624_:
{
lean_object* v___x_1625_; 
v___x_1625_ = lean_box(0);
return v___x_1625_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_reportResult___boxed(lean_object* v_cfg_1731_, lean_object* v_out_1732_, lean_object* v_result_1733_, lean_object* v_a_1734_){
_start:
{
lean_object* v_res_1735_; 
v_res_1735_ = l___private_Lake_Build_Run_0__Lake_reportResult(v_cfg_1731_, v_out_1732_, v_result_1733_);
lean_dec_ref(v_cfg_1731_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(lean_object* v_out_1736_, lean_object* v_as_1737_, size_t v_i_1738_, size_t v_stop_1739_, lean_object* v_b_1740_){
_start:
{
lean_object* v___f_1742_; lean_object* v___f_1743_; lean_object* v___f_1744_; lean_object* v___f_1745_; lean_object* v___f_1746_; lean_object* v___f_1747_; lean_object* v___x_1748_; 
v___f_1742_ = lean_ctor_get(v_out_1736_, 0);
lean_inc_ref(v___f_1742_);
v___f_1743_ = lean_ctor_get(v_out_1736_, 1);
lean_inc_ref(v___f_1743_);
v___f_1744_ = lean_ctor_get(v_out_1736_, 2);
lean_inc_ref(v___f_1744_);
v___f_1745_ = lean_ctor_get(v_out_1736_, 3);
lean_inc_ref(v___f_1745_);
v___f_1746_ = lean_ctor_get(v_out_1736_, 4);
lean_inc_ref(v___f_1746_);
v___f_1747_ = lean_ctor_get(v_out_1736_, 5);
lean_inc_ref(v___f_1747_);
lean_dec_ref(v_out_1736_);
v___x_1748_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___flat(v___f_1742_, v___f_1743_, v___f_1744_, v___f_1745_, v___f_1746_, v___f_1747_, v_as_1737_, v_i_1738_, v_stop_1739_, v_b_1740_);
lean_dec_ref(v___f_1747_);
lean_dec_ref(v___f_1745_);
lean_dec_ref(v___f_1744_);
lean_dec_ref(v___f_1743_);
lean_dec_ref(v___f_1742_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0___boxed(lean_object* v_out_1749_, lean_object* v_as_1750_, lean_object* v_i_1751_, lean_object* v_stop_1752_, lean_object* v_b_1753_, lean_object* v___y_1754_){
_start:
{
size_t v_i_boxed_1755_; size_t v_stop_boxed_1756_; lean_object* v_res_1757_; 
v_i_boxed_1755_ = lean_unbox_usize(v_i_1751_);
lean_dec(v_i_1751_);
v_stop_boxed_1756_ = lean_unbox_usize(v_stop_1752_);
lean_dec(v_stop_1752_);
v_res_1757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_reportResult_spec__0(v_out_1749_, v_as_1750_, v_i_boxed_1755_, v_stop_boxed_1756_, v_b_1753_);
lean_dec_ref(v_as_1750_);
return v_res_1757_;
}
}
LEAN_EXPORT lean_struct_u8_o_o l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed(lean_object* v_self_1758_){
_start:
{
lean_object* v_toMonitorResult_1759_; uint8_t v___f_1760_; lean_object* v___f_1761_; lean_object* v___f_1762_; lean_struct_u8_o_o v___s_1763_; 
v_toMonitorResult_1759_ = lean_ctor_get(v_self_1758_, 0);
v___f_1760_ = lean_ctor_get_uint8(v_toMonitorResult_1759_, sizeof(void*)*2);
v___f_1761_ = lean_ctor_get(v_toMonitorResult_1759_, 0);
v___f_1762_ = lean_ctor_get(v_toMonitorResult_1759_, 1);
lean_inc(v___f_1762_);
lean_inc_ref(v___f_1761_);
v___s_1763_.f0 = v___f_1760_;
v___s_1763_.f1 = v___f_1761_;
v___s_1763_.f2 = v___f_1762_;
return v___s_1763_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(lean_object* v_self_1764_){
_start:
{
lean_struct_u8_o_o v___r_1765_; uint8_t v___f_1766_; lean_object* v___f_1767_; lean_object* v___f_1768_; lean_object* v___y_1769_; 
v___r_1765_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed(v_self_1764_);
v___f_1766_ = v___r_1765_.f0;
v___f_1767_ = v___r_1765_.f1;
v___f_1768_ = v___r_1765_.f2;
v___y_1769_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_1769_, 0, v___f_1767_);
lean_ctor_set(v___y_1769_, 1, v___f_1768_);
lean_ctor_set_uint8(v___y_1769_, sizeof(void*)*2, v___f_1766_);
return v___y_1769_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed___boxed(lean_object* v_self_1770_){
_start:
{
lean_struct_u8_o_o v_res_1771_; lean_object* v_r_1772_; 
v_res_1771_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___unboxed(v_self_1770_);
lean_dec_ref(v_self_1770_);
v_r_1772_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1772_, 0, lean_box(v_res_1771_.f0));
lean_ctor_set(v_r_1772_, 1, v_res_1771_.f1);
lean_ctor_set(v_r_1772_, 2, v_res_1771_.f2);
return v_r_1772_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0___boxed(lean_object* v_self_1773_){
_start:
{
lean_object* v_res_1774_; 
v_res_1774_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___lam__0(v_self_1773_);
lean_dec_ref(v_self_1773_);
return v_res_1774_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg(){
_start:
{
lean_object* v___f_1777_; 
v___f_1777_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0));
return v___f_1777_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___boxed(lean_object* v___dummy_1778_){
_start:
{
lean_object* v_res_1779_; 
v_res_1779_ = l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg();
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult(lean_object* v_00_u03b1_1780_){
_start:
{
lean_object* v___f_1781_; 
v___f_1781_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_instCoeOutBuildResultMonitorResult___redArg___closed__0));
return v___f_1781_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(lean_object* v_self_1782_){
_start:
{
lean_object* v_out_1783_; 
v_out_1783_ = lean_ctor_get(v_self_1782_, 1);
if (lean_obj_tag(v_out_1783_) == 0)
{
uint8_t v___x_1784_; 
v___x_1784_ = 0;
return v___x_1784_;
}
else
{
uint8_t v___x_1785_; 
v___x_1785_ = 1;
return v___x_1785_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg___boxed(lean_object* v_self_1786_){
_start:
{
uint8_t v_res_1787_; lean_object* v_r_1788_; 
v_res_1787_ = l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___redArg(v_self_1786_);
lean_dec_ref(v_self_1786_);
v_r_1788_ = lean_box(v_res_1787_);
return v_r_1788_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(lean_object* v_00_u03b1_1789_, lean_object* v_self_1790_){
_start:
{
lean_object* v_out_1791_; 
v_out_1791_ = lean_ctor_get(v_self_1790_, 1);
if (lean_obj_tag(v_out_1791_) == 0)
{
uint8_t v___x_1792_; 
v___x_1792_ = 0;
return v___x_1792_;
}
else
{
uint8_t v___x_1793_; 
v___x_1793_ = 1;
return v___x_1793_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildResult_isOk___boxed(lean_object* v_00_u03b1_1794_, lean_object* v_self_1795_){
_start:
{
uint8_t v_res_1796_; lean_object* v_r_1797_; 
v_res_1796_ = l___private_Lake_Build_Run_0__Lake_BuildResult_isOk(v_00_u03b1_1794_, v_self_1795_);
lean_dec_ref(v_self_1795_);
v_r_1797_ = lean_box(v_res_1796_);
return v_r_1797_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(lean_object* v_ctx_1806_, lean_object* v_job_1807_){
_start:
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v_failures_1817_; lean_object* v___x_1818_; uint8_t v___x_1819_; 
lean_inc_ref(v_job_1807_);
v___x_1809_ = l_Lake_Job_toOpaque___redArg(v_job_1807_);
v___x_1810_ = lean_unsigned_to_nat(1u);
v___x_1811_ = lean_mk_empty_array_with_capacity(v___x_1810_);
v___x_1812_ = lean_array_push(v___x_1811_, v___x_1809_);
v___x_1813_ = lean_unsigned_to_nat(0u);
v___x_1814_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__0));
v___x_1815_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_renderProgress___redArg___closed__1));
v___x_1816_ = l___private_Lake_Build_Run_0__Lake_monitorJobs_x27(v_ctx_1806_, v___x_1812_, v___x_1814_, v___x_1815_);
v_failures_1817_ = lean_ctor_get(v___x_1816_, 0);
v___x_1818_ = lean_array_get_size(v_failures_1817_);
v___x_1819_ = lean_nat_dec_eq(v___x_1818_, v___x_1813_);
if (v___x_1819_ == 0)
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
lean_dec_ref(v_job_1807_);
v___x_1820_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__2));
v___x_1821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1816_);
lean_ctor_set(v___x_1821_, 1, v___x_1820_);
return v___x_1821_;
}
else
{
lean_object* v_task_1822_; lean_object* v___x_1823_; 
v_task_1822_ = lean_ctor_get(v_job_1807_, 0);
lean_inc_ref(v_task_1822_);
lean_dec_ref(v_job_1807_);
v___x_1823_ = lean_io_wait(v_task_1822_);
if (lean_obj_tag(v___x_1823_) == 0)
{
lean_object* v_a_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1832_; 
v_a_1824_ = lean_ctor_get(v___x_1823_, 0);
v_isSharedCheck_1832_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1832_ == 0)
{
lean_object* v_unused_1833_; 
v_unused_1833_ = lean_ctor_get(v___x_1823_, 1);
lean_dec(v_unused_1833_);
v___x_1826_ = v___x_1823_;
v_isShared_1827_ = v_isSharedCheck_1832_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_a_1824_);
lean_dec(v___x_1823_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1832_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v___x_1828_; lean_object* v___x_1830_; 
v___x_1828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1828_, 0, v_a_1824_);
if (v_isShared_1827_ == 0)
{
lean_ctor_set(v___x_1826_, 1, v___x_1828_);
lean_ctor_set(v___x_1826_, 0, v___x_1816_);
v___x_1830_ = v___x_1826_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1831_; 
v_reuseFailAlloc_1831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1831_, 0, v___x_1816_);
lean_ctor_set(v_reuseFailAlloc_1831_, 1, v___x_1828_);
v___x_1830_ = v_reuseFailAlloc_1831_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
return v___x_1830_;
}
}
}
else
{
lean_object* v___x_1835_; uint8_t v_isShared_1836_; uint8_t v_isSharedCheck_1841_; 
v_isSharedCheck_1841_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1841_ == 0)
{
lean_object* v_unused_1842_; lean_object* v_unused_1843_; 
v_unused_1842_ = lean_ctor_get(v___x_1823_, 1);
lean_dec(v_unused_1842_);
v_unused_1843_ = lean_ctor_get(v___x_1823_, 0);
lean_dec(v_unused_1843_);
v___x_1835_ = v___x_1823_;
v_isShared_1836_ = v_isSharedCheck_1841_;
goto v_resetjp_1834_;
}
else
{
lean_dec(v___x_1823_);
v___x_1835_ = lean_box(0);
v_isShared_1836_ = v_isSharedCheck_1841_;
goto v_resetjp_1834_;
}
v_resetjp_1834_:
{
lean_object* v___x_1837_; lean_object* v___x_1839_; 
v___x_1837_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___closed__4));
if (v_isShared_1836_ == 0)
{
lean_ctor_set_tag(v___x_1835_, 0);
lean_ctor_set(v___x_1835_, 1, v___x_1837_);
lean_ctor_set(v___x_1835_, 0, v___x_1816_);
v___x_1839_ = v___x_1835_;
goto v_reusejp_1838_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v___x_1816_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v___x_1837_);
v___x_1839_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1838_;
}
v_reusejp_1838_:
{
return v___x_1839_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___redArg___boxed(lean_object* v_ctx_1844_, lean_object* v_job_1845_, lean_object* v_a_1846_){
_start:
{
lean_object* v_res_1847_; 
v_res_1847_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_ctx_1844_, v_job_1845_);
lean_dec_ref(v_ctx_1844_);
return v_res_1847_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob(lean_object* v_00_u03b1_1848_, lean_object* v_ctx_1849_, lean_object* v_job_1850_){
_start:
{
lean_object* v___x_1852_; 
v___x_1852_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_ctx_1849_, v_job_1850_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorJob___boxed(lean_object* v_00_u03b1_1853_, lean_object* v_ctx_1854_, lean_object* v_job_1855_, lean_object* v_a_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l___private_Lake_Build_Run_0__Lake_monitorJob(v_00_u03b1_1853_, v_ctx_1854_, v_job_1855_);
lean_dec_ref(v_ctx_1854_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(lean_object* v_info_1858_){
_start:
{
lean_object* v___x_1860_; 
v___x_1860_ = l_Lake_computeTextFileHash(v_info_1858_);
if (lean_obj_tag(v___x_1860_) == 0)
{
lean_object* v_a_1861_; lean_object* v___x_1862_; 
v_a_1861_ = lean_ctor_get(v___x_1860_, 0);
lean_inc(v_a_1861_);
lean_dec_ref_known(v___x_1860_, 1);
v___x_1862_ = lean_io_metadata(v_info_1858_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v_a_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1874_; 
v_a_1863_ = lean_ctor_get(v___x_1862_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1865_ = v___x_1862_;
v_isShared_1866_ = v_isSharedCheck_1874_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_a_1863_);
lean_dec(v___x_1862_);
v___x_1865_ = lean_box(0);
v_isShared_1866_ = v_isSharedCheck_1874_;
goto v_resetjp_1864_;
}
v_resetjp_1864_:
{
lean_object* v_modified_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; uint64_t v___x_1870_; lean_object* v___x_1872_; 
v_modified_1867_ = lean_ctor_get(v_a_1863_, 1);
lean_inc_ref(v_modified_1867_);
lean_dec(v_a_1863_);
v___x_1868_ = lean_box(0);
v___x_1869_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1869_, 0, v_info_1858_);
lean_ctor_set(v___x_1869_, 1, v___x_1868_);
lean_ctor_set(v___x_1869_, 2, v_modified_1867_);
v___x_1870_ = lean_unbox_uint64(v_a_1861_);
lean_dec(v_a_1861_);
lean_ctor_set_uint64(v___x_1869_, sizeof(void*)*3, v___x_1870_);
if (v_isShared_1866_ == 0)
{
lean_ctor_set(v___x_1865_, 0, v___x_1869_);
v___x_1872_ = v___x_1865_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1869_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
return v___x_1872_;
}
}
}
else
{
lean_object* v_a_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1882_; 
lean_dec(v_a_1861_);
lean_dec_ref(v_info_1858_);
v_a_1875_ = lean_ctor_get(v___x_1862_, 0);
v_isSharedCheck_1882_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1882_ == 0)
{
v___x_1877_ = v___x_1862_;
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_a_1875_);
lean_dec(v___x_1862_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1880_; 
if (v_isShared_1878_ == 0)
{
v___x_1880_ = v___x_1877_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v_a_1875_);
v___x_1880_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
return v___x_1880_;
}
}
}
}
else
{
lean_object* v_a_1883_; lean_object* v___x_1885_; uint8_t v_isShared_1886_; uint8_t v_isSharedCheck_1890_; 
lean_dec_ref(v_info_1858_);
v_a_1883_ = lean_ctor_get(v___x_1860_, 0);
v_isSharedCheck_1890_ = !lean_is_exclusive(v___x_1860_);
if (v_isSharedCheck_1890_ == 0)
{
v___x_1885_ = v___x_1860_;
v_isShared_1886_ = v_isSharedCheck_1890_;
goto v_resetjp_1884_;
}
else
{
lean_inc(v_a_1883_);
lean_dec(v___x_1860_);
v___x_1885_ = lean_box(0);
v_isShared_1886_ = v_isSharedCheck_1890_;
goto v_resetjp_1884_;
}
v_resetjp_1884_:
{
lean_object* v___x_1888_; 
if (v_isShared_1886_ == 0)
{
v___x_1888_ = v___x_1885_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v_a_1883_);
v___x_1888_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
return v___x_1888_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0___boxed(lean_object* v_info_1891_, lean_object* v_a_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v_info_1891_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(lean_object* v___x_1897_, lean_object* v_as_1898_, size_t v_sz_1899_, size_t v_i_1900_, lean_object* v_b_1901_){
_start:
{
uint8_t v___x_1903_; 
v___x_1903_ = lean_usize_dec_lt(v_i_1900_, v_sz_1899_);
if (v___x_1903_ == 0)
{
lean_dec_ref(v___x_1897_);
return v_b_1901_;
}
else
{
lean_object* v_snd_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1932_; 
v_snd_1904_ = lean_ctor_get(v_b_1901_, 1);
v_isSharedCheck_1932_ = !lean_is_exclusive(v_b_1901_);
if (v_isSharedCheck_1932_ == 0)
{
lean_object* v_unused_1933_; 
v_unused_1933_ = lean_ctor_get(v_b_1901_, 0);
lean_dec(v_unused_1933_);
v___x_1906_ = v_b_1901_;
v_isShared_1907_ = v_isSharedCheck_1932_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_snd_1904_);
lean_dec(v_b_1901_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1932_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v_a_1909_; lean_object* v___x_1913_; lean_object* v_a_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1913_ = lean_box(0);
v_a_1914_ = lean_array_uget_borrowed(v_as_1898_, v_i_1900_);
v___x_1915_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__0));
lean_inc_ref(v___x_1897_);
v___x_1916_ = l_Lake_joinRelative(v___x_1897_, v___x_1915_);
lean_inc(v_a_1914_);
v___x_1917_ = l_Lake_joinRelative(v___x_1916_, v_a_1914_);
v___x_1918_ = l_Lake_BuildTrace_compute___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__0(v___x_1917_);
if (lean_obj_tag(v___x_1918_) == 0)
{
lean_object* v_a_1919_; lean_object* v___x_1920_; lean_object* v___x_1922_; 
v_a_1919_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_a_1919_);
lean_dec_ref_known(v___x_1918_, 1);
v___x_1920_ = l_Lake_BuildTrace_mix(v_snd_1904_, v_a_1919_);
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 1, v___x_1920_);
lean_ctor_set(v___x_1906_, 0, v___x_1913_);
v___x_1922_ = v___x_1906_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v___x_1913_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
v_a_1909_ = v___x_1922_;
goto v___jp_1908_;
}
}
else
{
lean_object* v_a_1924_; 
v_a_1924_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_a_1924_);
lean_dec_ref_known(v___x_1918_, 1);
if (lean_obj_tag(v_a_1924_) == 11)
{
lean_object* v___x_1926_; 
lean_dec_ref_known(v_a_1924_, 2);
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 0, v___x_1913_);
v___x_1926_ = v___x_1906_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1913_);
lean_ctor_set(v_reuseFailAlloc_1927_, 1, v_snd_1904_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
v_a_1909_ = v___x_1926_;
goto v___jp_1908_;
}
}
else
{
lean_object* v___x_1928_; lean_object* v___x_1930_; 
lean_dec(v_a_1924_);
lean_dec_ref(v___x_1897_);
v___x_1928_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___closed__1));
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 0, v___x_1928_);
v___x_1930_ = v___x_1906_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1928_);
lean_ctor_set(v_reuseFailAlloc_1931_, 1, v_snd_1904_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
v___jp_1908_:
{
size_t v___x_1910_; size_t v___x_1911_; 
v___x_1910_ = ((size_t)1ULL);
v___x_1911_ = lean_usize_add(v_i_1900_, v___x_1910_);
v_i_1900_ = v___x_1911_;
v_b_1901_ = v_a_1909_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1___boxed(lean_object* v___x_1934_, lean_object* v_as_1935_, lean_object* v_sz_1936_, lean_object* v_i_1937_, lean_object* v_b_1938_, lean_object* v___y_1939_){
_start:
{
size_t v_sz_boxed_1940_; size_t v_i_boxed_1941_; lean_object* v_res_1942_; 
v_sz_boxed_1940_ = lean_unbox_usize(v_sz_1936_);
lean_dec(v_sz_1936_);
v_i_boxed_1941_ = lean_unbox_usize(v_i_1937_);
lean_dec(v_i_1937_);
v_res_1942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_1934_, v_as_1935_, v_sz_boxed_1940_, v_i_boxed_1941_, v_b_1938_);
lean_dec_ref(v_as_1935_);
return v_res_1942_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2(void){
_start:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; 
v___x_1945_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__1));
v___x_1946_ = l_Lake_BuildTrace_nil(v___x_1945_);
return v___x_1946_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8(void){
_start:
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; 
v___x_1961_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__2);
v___x_1962_ = lean_box(0);
v___x_1963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1962_);
lean_ctor_set(v___x_1963_, 1, v___x_1961_);
return v___x_1963_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9(void){
_start:
{
lean_object* v___x_1964_; size_t v_sz_1965_; 
v___x_1964_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v_sz_1965_ = lean_array_size(v___x_1964_);
return v_sz_1965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(size_t v_sz_1966_, size_t v_i_1967_, lean_object* v_bs_1968_){
_start:
{
uint8_t v___x_1970_; 
v___x_1970_ = lean_usize_dec_lt(v_i_1967_, v_sz_1966_);
if (v___x_1970_ == 0)
{
return v_bs_1968_;
}
else
{
lean_object* v_v_1971_; lean_object* v_config_1972_; lean_object* v_dir_1973_; uint8_t v_bootstrap_1974_; lean_object* v_buildDir_1975_; lean_object* v___x_1976_; lean_object* v_bs_x27_1977_; lean_object* v_val_1979_; 
v_v_1971_ = lean_array_uget_borrowed(v_bs_1968_, v_i_1967_);
v_config_1972_ = lean_ctor_get(v_v_1971_, 6);
v_dir_1973_ = lean_ctor_get(v_v_1971_, 4);
lean_inc_ref(v_dir_1973_);
v_bootstrap_1974_ = lean_ctor_get_uint8(v_config_1972_, sizeof(void*)*29);
v_buildDir_1975_ = lean_ctor_get(v_config_1972_, 5);
lean_inc_ref(v_buildDir_1975_);
v___x_1976_ = lean_unsigned_to_nat(0u);
v_bs_x27_1977_ = lean_array_uset(v_bs_1968_, v_i_1967_, v___x_1976_);
if (v_bootstrap_1974_ == 0)
{
lean_object* v___x_1984_; 
lean_dec_ref(v_buildDir_1975_);
lean_dec_ref(v_dir_1973_);
v___x_1984_ = lean_box(0);
v_val_1979_ = v___x_1984_;
goto v___jp_1978_;
}
else
{
lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; size_t v_sz_1991_; size_t v___x_1992_; lean_object* v___x_1993_; lean_object* v_fst_1994_; 
v___x_1985_ = l_System_FilePath_normalize(v_buildDir_1975_);
v___x_1986_ = l_Lake_joinRelative(v_dir_1973_, v___x_1985_);
v___x_1987_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__0));
v___x_1988_ = l_Lake_joinRelative(v___x_1986_, v___x_1987_);
v___x_1989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__7));
v___x_1990_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__8);
v_sz_1991_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___closed__9);
v___x_1992_ = ((size_t)0ULL);
lean_inc_ref(v___x_1988_);
v___x_1993_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__1(v___x_1988_, v___x_1989_, v_sz_1991_, v___x_1992_, v___x_1990_);
v_fst_1994_ = lean_ctor_get(v___x_1993_, 0);
if (lean_obj_tag(v_fst_1994_) == 0)
{
lean_object* v_snd_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2003_; 
v_snd_1995_ = lean_ctor_get(v___x_1993_, 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1993_);
if (v_isSharedCheck_2003_ == 0)
{
lean_object* v_unused_2004_; 
v_unused_2004_ = lean_ctor_get(v___x_1993_, 0);
lean_dec(v_unused_2004_);
v___x_1997_ = v___x_1993_;
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_snd_1995_);
lean_dec(v___x_1993_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_2000_; 
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 0, v___x_1988_);
v___x_2000_ = v___x_1997_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1988_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_snd_1995_);
v___x_2000_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
lean_object* v___x_2001_; 
v___x_2001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
v_val_1979_ = v___x_2001_;
goto v___jp_1978_;
}
}
}
else
{
lean_object* v_val_2005_; 
lean_inc_ref(v_fst_1994_);
lean_dec_ref(v___x_1993_);
lean_dec_ref(v___x_1988_);
v_val_2005_ = lean_ctor_get(v_fst_1994_, 0);
lean_inc(v_val_2005_);
lean_dec_ref_known(v_fst_1994_, 1);
v_val_1979_ = v_val_2005_;
goto v___jp_1978_;
}
}
v___jp_1978_:
{
size_t v___x_1980_; size_t v___x_1981_; lean_object* v___x_1982_; 
v___x_1980_ = ((size_t)1ULL);
v___x_1981_ = lean_usize_add(v_i_1967_, v___x_1980_);
v___x_1982_ = lean_array_uset(v_bs_x27_1977_, v_i_1967_, v_val_1979_);
v_i_1967_ = v___x_1981_;
v_bs_1968_ = v___x_1982_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2___boxed(lean_object* v_sz_2006_, lean_object* v_i_2007_, lean_object* v_bs_2008_, lean_object* v___y_2009_){
_start:
{
size_t v_sz_boxed_2010_; size_t v_i_boxed_2011_; lean_object* v_res_2012_; 
v_sz_boxed_2010_ = lean_unbox_usize(v_sz_2006_);
lean_dec(v_sz_2006_);
v_i_boxed_2011_ = lean_unbox_usize(v_i_2007_);
lean_dec(v_i_2007_);
v_res_2012_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_boxed_2010_, v_i_boxed_2011_, v_bs_2008_);
return v_res_2012_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1(void){
_start:
{
lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; 
v___x_2014_ = l_Lean_versionStringCore;
v___x_2015_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__0));
v___x_2016_ = lean_string_append(v___x_2015_, v___x_2014_);
return v___x_2016_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3(void){
_start:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; 
v___x_2018_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__2));
v___x_2019_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__1);
v___x_2020_ = lean_string_append(v___x_2019_, v___x_2018_);
return v___x_2020_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4(void){
_start:
{
lean_object* v___x_2021_; lean_object* v___x_2022_; 
v___x_2021_ = lean_unsigned_to_nat(0u);
v___x_2022_ = lean_nat_to_int(v___x_2021_);
return v___x_2022_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5(void){
_start:
{
uint32_t v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; 
v___x_2023_ = 0;
v___x_2024_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__4);
v___x_2025_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
lean_ctor_set_uint32(v___x_2025_, sizeof(void*)*1, v___x_2023_);
return v___x_2025_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6(void){
_start:
{
lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; 
v___x_2026_ = lean_box(0);
v___x_2027_ = lean_unsigned_to_nat(16u);
v___x_2028_ = lean_mk_array(v___x_2027_, v___x_2026_);
return v___x_2028_;
}
}
static lean_object* _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7(void){
_start:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2029_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__6);
v___x_2030_ = lean_unsigned_to_nat(0u);
v___x_2031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2030_);
lean_ctor_set(v___x_2031_, 1, v___x_2029_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext(lean_object* v_ws_2034_, lean_object* v_cfg_2035_, lean_object* v_jobs_2036_, lean_object* v_cancelTk_x3f_2037_){
_start:
{
uint8_t v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; uint8_t v___y_2045_; lean_object* v___y_2046_; uint8_t v___y_2047_; lean_object* v___y_2048_; uint8_t v___y_2049_; uint8_t v___y_2050_; uint8_t v___y_2051_; lean_object* v_val_2052_; uint8_t v___y_2070_; lean_object* v___y_2071_; lean_object* v___y_2072_; uint8_t v___y_2073_; uint8_t v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; uint8_t v___y_2079_; uint8_t v___y_2080_; uint8_t v___y_2081_; lean_object* v_val_2084_; uint8_t v___x_2112_; 
v___x_2112_ = l_System_Platform_isOSX;
if (v___x_2112_ == 0)
{
lean_object* v_macosxDeploymentTarget_x3f_2113_; 
v_macosxDeploymentTarget_x3f_2113_ = lean_ctor_get(v_cfg_2035_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_2113_);
v_val_2084_ = v_macosxDeploymentTarget_x3f_2113_;
goto v___jp_2083_;
}
else
{
lean_object* v_macosxDeploymentTarget_x3f_2114_; 
v_macosxDeploymentTarget_x3f_2114_ = lean_ctor_get(v_cfg_2035_, 4);
if (lean_obj_tag(v_macosxDeploymentTarget_x3f_2114_) == 0)
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___y_2118_; 
v___x_2115_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__8));
v___x_2116_ = lean_io_getenv(v___x_2115_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v___x_2120_; 
v___x_2120_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__9));
v___y_2118_ = v___x_2120_;
goto v___jp_2117_;
}
else
{
lean_object* v_val_2121_; 
v_val_2121_ = lean_ctor_get(v___x_2116_, 0);
lean_inc(v_val_2121_);
lean_dec_ref_known(v___x_2116_, 1);
v___y_2118_ = v_val_2121_;
goto v___jp_2117_;
}
v___jp_2117_:
{
lean_object* v___x_2119_; 
v___x_2119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2119_, 0, v___y_2118_);
v_val_2084_ = v___x_2119_;
goto v___jp_2083_;
}
}
else
{
lean_inc_ref(v_macosxDeploymentTarget_x3f_2114_);
v_val_2084_ = v_macosxDeploymentTarget_x3f_2114_;
goto v___jp_2083_;
}
}
v___jp_2039_:
{
lean_object* v_lakeEnv_2053_; lean_object* v_packages_2054_; size_t v_sz_2055_; size_t v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; uint64_t v___x_2060_; uint64_t v___x_2061_; uint64_t v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
v_lakeEnv_2053_ = lean_ctor_get(v_ws_2034_, 0);
v_packages_2054_ = lean_ctor_get(v_ws_2034_, 4);
v_sz_2055_ = lean_array_size(v_packages_2054_);
v___x_2056_ = ((size_t)0ULL);
lean_inc_ref(v_packages_2054_);
v___x_2057_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Run_0__Lake_mkBuildContext_spec__2(v_sz_2055_, v___x_2056_, v_packages_2054_);
v___x_2058_ = lean_alloc_ctor(0, 6, 6);
lean_ctor_set(v___x_2058_, 0, v___y_2043_);
lean_ctor_set(v___x_2058_, 1, v___y_2041_);
lean_ctor_set(v___x_2058_, 2, v___y_2044_);
lean_ctor_set(v___x_2058_, 3, v___y_2042_);
lean_ctor_set(v___x_2058_, 4, v___y_2046_);
lean_ctor_set(v___x_2058_, 5, v___y_2048_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6, v___y_2050_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6 + 1, v___y_2051_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6 + 2, v___y_2049_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6 + 3, v___y_2045_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6 + 4, v___y_2040_);
lean_ctor_set_uint8(v___x_2058_, sizeof(void*)*6 + 5, v___y_2047_);
v___x_2059_ = l_Lake_Env_leanGithash(v_lakeEnv_2053_);
v___x_2060_ = l_Lake_Hash_nil;
v___x_2061_ = lean_string_hash(v___x_2059_);
v___x_2062_ = lean_uint64_mix_hash(v___x_2060_, v___x_2061_);
v___x_2063_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__3);
v___x_2064_ = lean_string_append(v___x_2063_, v___x_2059_);
lean_dec_ref(v___x_2059_);
v___x_2065_ = lean_box(0);
v___x_2066_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__5);
v___x_2067_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_2067_, 0, v___x_2064_);
lean_ctor_set(v___x_2067_, 1, v___x_2065_);
lean_ctor_set(v___x_2067_, 2, v___x_2066_);
lean_ctor_set_uint64(v___x_2067_, sizeof(void*)*3, v___x_2062_);
v___x_2068_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2058_);
lean_ctor_set(v___x_2068_, 1, v_ws_2034_);
lean_ctor_set(v___x_2068_, 2, v___x_2067_);
lean_ctor_set(v___x_2068_, 3, v___x_2057_);
lean_ctor_set(v___x_2068_, 4, v_jobs_2036_);
lean_ctor_set(v___x_2068_, 5, v_val_2052_);
lean_ctor_set(v___x_2068_, 6, v_cancelTk_x3f_2037_);
return v___x_2068_;
}
v___jp_2069_:
{
lean_object* v___x_2082_; 
v___x_2082_ = lean_box(0);
v___y_2040_ = v___y_2070_;
v___y_2041_ = v___y_2075_;
v___y_2042_ = v___y_2071_;
v___y_2043_ = v___y_2072_;
v___y_2044_ = v___y_2076_;
v___y_2045_ = v___y_2073_;
v___y_2046_ = v___y_2077_;
v___y_2047_ = v___y_2074_;
v___y_2048_ = v___y_2078_;
v___y_2049_ = v___y_2079_;
v___y_2050_ = v___y_2080_;
v___y_2051_ = v___y_2081_;
v_val_2052_ = v___x_2082_;
goto v___jp_2039_;
}
v___jp_2083_:
{
lean_object* v_outputsFile_x3f_2085_; 
v_outputsFile_x3f_2085_ = lean_ctor_get(v_cfg_2035_, 1);
lean_inc(v_outputsFile_x3f_2085_);
if (lean_obj_tag(v_outputsFile_x3f_2085_) == 0)
{
lean_object* v_toLogConfig_2086_; uint8_t v_oldMode_2087_; uint8_t v_trustHash_2088_; uint8_t v_noBuild_2089_; uint8_t v_failFast_2090_; uint8_t v_verbosity_2091_; uint8_t v_showSuccess_2092_; lean_object* v_outputsIdx_2093_; lean_object* v_leanOptOverrides_2094_; lean_object* v_maxRevs_2095_; 
v_toLogConfig_2086_ = lean_ctor_get(v_cfg_2035_, 0);
lean_inc_ref(v_toLogConfig_2086_);
v_oldMode_2087_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6);
v_trustHash_2088_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 1);
v_noBuild_2089_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 2);
v_failFast_2090_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 3);
v_verbosity_2091_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 4);
v_showSuccess_2092_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 5);
v_outputsIdx_2093_ = lean_ctor_get(v_cfg_2035_, 2);
lean_inc(v_outputsIdx_2093_);
v_leanOptOverrides_2094_ = lean_ctor_get(v_cfg_2035_, 3);
lean_inc(v_leanOptOverrides_2094_);
v_maxRevs_2095_ = lean_ctor_get(v_cfg_2035_, 5);
lean_inc(v_maxRevs_2095_);
lean_dec_ref(v_cfg_2035_);
v___y_2070_ = v_verbosity_2091_;
v___y_2071_ = v_leanOptOverrides_2094_;
v___y_2072_ = v_toLogConfig_2086_;
v___y_2073_ = v_failFast_2090_;
v___y_2074_ = v_showSuccess_2092_;
v___y_2075_ = v_outputsFile_x3f_2085_;
v___y_2076_ = v_outputsIdx_2093_;
v___y_2077_ = v_val_2084_;
v___y_2078_ = v_maxRevs_2095_;
v___y_2079_ = v_noBuild_2089_;
v___y_2080_ = v_oldMode_2087_;
v___y_2081_ = v_trustHash_2088_;
goto v___jp_2069_;
}
else
{
lean_object* v_toLogConfig_2096_; uint8_t v_oldMode_2097_; uint8_t v_trustHash_2098_; uint8_t v_noBuild_2099_; uint8_t v_failFast_2100_; uint8_t v_verbosity_2101_; uint8_t v_showSuccess_2102_; lean_object* v_outputsIdx_2103_; lean_object* v_leanOptOverrides_2104_; lean_object* v_maxRevs_2105_; lean_object* v_packages_2106_; lean_object* v___x_2107_; uint8_t v___x_2108_; 
v_toLogConfig_2096_ = lean_ctor_get(v_cfg_2035_, 0);
lean_inc_ref(v_toLogConfig_2096_);
v_oldMode_2097_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6);
v_trustHash_2098_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 1);
v_noBuild_2099_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 2);
v_failFast_2100_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 3);
v_verbosity_2101_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 4);
v_showSuccess_2102_ = lean_ctor_get_uint8(v_cfg_2035_, sizeof(void*)*6 + 5);
v_outputsIdx_2103_ = lean_ctor_get(v_cfg_2035_, 2);
lean_inc(v_outputsIdx_2103_);
v_leanOptOverrides_2104_ = lean_ctor_get(v_cfg_2035_, 3);
lean_inc(v_leanOptOverrides_2104_);
v_maxRevs_2105_ = lean_ctor_get(v_cfg_2035_, 5);
lean_inc(v_maxRevs_2105_);
lean_dec_ref(v_cfg_2035_);
v_packages_2106_ = lean_ctor_get(v_ws_2034_, 4);
v___x_2107_ = lean_array_get_size(v_packages_2106_);
v___x_2108_ = lean_nat_dec_lt(v_outputsIdx_2103_, v___x_2107_);
if (v___x_2108_ == 0)
{
v___y_2070_ = v_verbosity_2101_;
v___y_2071_ = v_leanOptOverrides_2104_;
v___y_2072_ = v_toLogConfig_2096_;
v___y_2073_ = v_failFast_2100_;
v___y_2074_ = v_showSuccess_2102_;
v___y_2075_ = v_outputsFile_x3f_2085_;
v___y_2076_ = v_outputsIdx_2103_;
v___y_2077_ = v_val_2084_;
v___y_2078_ = v_maxRevs_2105_;
v___y_2079_ = v_noBuild_2099_;
v___y_2080_ = v_oldMode_2097_;
v___y_2081_ = v_trustHash_2098_;
goto v___jp_2069_;
}
else
{
lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2109_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7, &l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7_once, _init_l___private_Lake_Build_Run_0__Lake_mkBuildContext___closed__7);
v___x_2110_ = lean_st_mk_ref(v___x_2109_);
v___x_2111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2110_);
v___y_2040_ = v_verbosity_2101_;
v___y_2041_ = v_outputsFile_x3f_2085_;
v___y_2042_ = v_leanOptOverrides_2104_;
v___y_2043_ = v_toLogConfig_2096_;
v___y_2044_ = v_outputsIdx_2103_;
v___y_2045_ = v_failFast_2100_;
v___y_2046_ = v_val_2084_;
v___y_2047_ = v_showSuccess_2102_;
v___y_2048_ = v_maxRevs_2105_;
v___y_2049_ = v_noBuild_2099_;
v___y_2050_ = v_oldMode_2097_;
v___y_2051_ = v_trustHash_2098_;
v_val_2052_ = v___x_2111_;
goto v___jp_2039_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_mkBuildContext___boxed(lean_object* v_ws_2122_, lean_object* v_cfg_2123_, lean_object* v_jobs_2124_, lean_object* v_cancelTk_x3f_2125_, lean_object* v_a_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_2122_, v_cfg_2123_, v_jobs_2124_, v_cancelTk_x3f_2125_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg(lean_object* v_mutex_2128_, lean_object* v_k_2129_){
_start:
{
lean_object* v_ref_2131_; lean_object* v_mutex_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; 
v_ref_2131_ = lean_ctor_get(v_mutex_2128_, 0);
lean_inc(v_ref_2131_);
v_mutex_2132_ = lean_ctor_get(v_mutex_2128_, 1);
lean_inc(v_mutex_2132_);
lean_dec_ref(v_mutex_2128_);
v___x_2133_ = lean_io_basemutex_lock(v_mutex_2132_);
v___x_2134_ = lean_apply_2(v_k_2129_, v_ref_2131_, lean_box(0));
v___x_2135_ = lean_io_basemutex_unlock(v_mutex_2132_);
lean_dec(v_mutex_2132_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg___boxed(lean_object* v_mutex_2136_, lean_object* v_k_2137_, lean_object* v___y_2138_){
_start:
{
lean_object* v_res_2139_; 
v_res_2139_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg(v_mutex_2136_, v_k_2137_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(lean_object* v_00_u03b1_2140_, lean_object* v_00_u03b2_2141_, lean_object* v_mutex_2142_, lean_object* v_k_2143_){
_start:
{
lean_object* v___x_2145_; 
v___x_2145_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg(v_mutex_2142_, v_k_2143_);
return v___x_2145_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___boxed(lean_object* v_00_u03b1_2146_, lean_object* v_00_u03b2_2147_, lean_object* v_mutex_2148_, lean_object* v_k_2149_, lean_object* v___y_2150_){
_start:
{
lean_object* v_res_2151_; 
v_res_2151_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0(v_00_u03b1_2146_, v_00_u03b2_2147_, v_mutex_2148_, v_k_2149_);
return v_res_2151_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(lean_object* v_x_2152_){
_start:
{
lean_object* v___x_2154_; 
v___x_2154_ = lean_st_ref_get(v_x_2152_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0___boxed(lean_object* v_x_2155_, lean_object* v___y_2156_){
_start:
{
lean_object* v_res_2157_; 
v_res_2157_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__0(v_x_2155_);
lean_dec(v_x_2155_);
return v_res_2157_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1(lean_object* v_build_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_){
_start:
{
lean_object* v_log_2166_; uint8_t v_action_2167_; uint8_t v_wantsRebuild_2168_; uint8_t v_canceled_2169_; lean_object* v_trace_2170_; lean_object* v_buildTime_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2200_; 
v_log_2166_ = lean_ctor_get(v___y_2164_, 0);
v_action_2167_ = lean_ctor_get_uint8(v___y_2164_, sizeof(void*)*3);
v_wantsRebuild_2168_ = lean_ctor_get_uint8(v___y_2164_, sizeof(void*)*3 + 1);
v_canceled_2169_ = lean_ctor_get_uint8(v___y_2164_, sizeof(void*)*3 + 2);
v_trace_2170_ = lean_ctor_get(v___y_2164_, 1);
v_buildTime_2171_ = lean_ctor_get(v___y_2164_, 2);
v_isSharedCheck_2200_ = !lean_is_exclusive(v___y_2164_);
if (v_isSharedCheck_2200_ == 0)
{
v___x_2173_ = v___y_2164_;
v_isShared_2174_ = v_isSharedCheck_2200_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_buildTime_2171_);
lean_inc(v_trace_2170_);
lean_inc(v_log_2166_);
lean_dec(v___y_2164_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2200_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
lean_object* v___x_2175_; 
v___x_2175_ = lean_apply_7(v_build_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v_log_2166_, lean_box(0));
if (lean_obj_tag(v___x_2175_) == 0)
{
lean_object* v_a_2176_; lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2187_; 
v_a_2176_ = lean_ctor_get(v___x_2175_, 0);
v_a_2177_ = lean_ctor_get(v___x_2175_, 1);
v_isSharedCheck_2187_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2187_ == 0)
{
v___x_2179_ = v___x_2175_;
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_inc(v_a_2176_);
lean_dec(v___x_2175_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2182_; 
if (v_isShared_2174_ == 0)
{
lean_ctor_set(v___x_2173_, 0, v_a_2177_);
v___x_2182_ = v___x_2173_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v_a_2177_);
lean_ctor_set(v_reuseFailAlloc_2186_, 1, v_trace_2170_);
lean_ctor_set(v_reuseFailAlloc_2186_, 2, v_buildTime_2171_);
lean_ctor_set_uint8(v_reuseFailAlloc_2186_, sizeof(void*)*3, v_action_2167_);
lean_ctor_set_uint8(v_reuseFailAlloc_2186_, sizeof(void*)*3 + 1, v_wantsRebuild_2168_);
lean_ctor_set_uint8(v_reuseFailAlloc_2186_, sizeof(void*)*3 + 2, v_canceled_2169_);
v___x_2182_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
lean_object* v___x_2184_; 
if (v_isShared_2180_ == 0)
{
lean_ctor_set(v___x_2179_, 1, v___x_2182_);
v___x_2184_ = v___x_2179_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2185_; 
v_reuseFailAlloc_2185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2185_, 0, v_a_2176_);
lean_ctor_set(v_reuseFailAlloc_2185_, 1, v___x_2182_);
v___x_2184_ = v_reuseFailAlloc_2185_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
return v___x_2184_;
}
}
}
}
else
{
lean_object* v_a_2188_; lean_object* v_a_2189_; lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2199_; 
v_a_2188_ = lean_ctor_get(v___x_2175_, 0);
v_a_2189_ = lean_ctor_get(v___x_2175_, 1);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2191_ = v___x_2175_;
v_isShared_2192_ = v_isSharedCheck_2199_;
goto v_resetjp_2190_;
}
else
{
lean_inc(v_a_2189_);
lean_inc(v_a_2188_);
lean_dec(v___x_2175_);
v___x_2191_ = lean_box(0);
v_isShared_2192_ = v_isSharedCheck_2199_;
goto v_resetjp_2190_;
}
v_resetjp_2190_:
{
lean_object* v___x_2194_; 
if (v_isShared_2174_ == 0)
{
lean_ctor_set(v___x_2173_, 0, v_a_2189_);
v___x_2194_ = v___x_2173_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2189_);
lean_ctor_set(v_reuseFailAlloc_2198_, 1, v_trace_2170_);
lean_ctor_set(v_reuseFailAlloc_2198_, 2, v_buildTime_2171_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*3, v_action_2167_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*3 + 1, v_wantsRebuild_2168_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*3 + 2, v_canceled_2169_);
v___x_2194_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
lean_object* v___x_2196_; 
if (v_isShared_2192_ == 0)
{
lean_ctor_set(v___x_2191_, 1, v___x_2194_);
v___x_2196_ = v___x_2191_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2197_; 
v_reuseFailAlloc_2197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2197_, 0, v_a_2188_);
lean_ctor_set(v_reuseFailAlloc_2197_, 1, v___x_2194_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1___boxed(lean_object* v_build_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_, lean_object* v___y_2207_, lean_object* v___y_2208_){
_start:
{
lean_object* v_res_2209_; 
v_res_2209_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1(v_build_2201_, v___y_2202_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_, v___y_2207_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(lean_object* v_bctx_2212_, lean_object* v_build_2213_, lean_object* v_caption_2214_){
_start:
{
lean_object* v___f_2216_; lean_object* v___f_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
v___f_2216_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__0));
v___f_2217_ = lean_alloc_closure((void*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___lam__1___boxed), 8, 1);
lean_closure_set(v___f_2217_, 0, v_build_2213_);
v___x_2218_ = lean_box(0);
v___x_2219_ = lean_unsigned_to_nat(0u);
v___x_2220_ = lean_box(0);
v___x_2221_ = lean_box(1);
v___x_2222_ = lean_box(0);
v___x_2223_ = l_Std_Mutex_new___redArg(v___x_2221_);
v___x_2224_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___closed__1));
v___x_2225_ = l_Lake_Job_async___redArg(v___x_2218_, v___f_2217_, v___x_2219_, v_caption_2214_, v___x_2224_, v___x_2222_, v___x_2220_, v___x_2223_, v_bctx_2212_);
v___x_2226_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Run_0__Lake_Workspace_startBuild_spec__0___redArg(v___x_2223_, v___f_2216_);
lean_dec(v___x_2226_);
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg___boxed(lean_object* v_bctx_2227_, lean_object* v_build_2228_, lean_object* v_caption_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v_res_2231_; 
v_res_2231_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_2227_, v_build_2228_, v_caption_2229_);
lean_dec_ref(v_bctx_2227_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(lean_object* v_00_u03b1_2232_, lean_object* v_bctx_2233_, lean_object* v_build_2234_, lean_object* v_caption_2235_){
_start:
{
lean_object* v___x_2237_; 
v___x_2237_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v_bctx_2233_, v_build_2234_, v_caption_2235_);
return v___x_2237_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___boxed(lean_object* v_00_u03b1_2238_, lean_object* v_bctx_2239_, lean_object* v_build_2240_, lean_object* v_caption_2241_, lean_object* v_a_2242_){
_start:
{
lean_object* v_res_2243_; 
v_res_2243_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild(v_00_u03b1_2238_, v_bctx_2239_, v_build_2240_, v_caption_2241_);
lean_dec_ref(v_bctx_2239_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1(lean_object* v___x_2244_, uint8_t v___x_2245_, uint8_t v___x_2246_, lean_object* v_as_2247_, size_t v_i_2248_, size_t v_stop_2249_, lean_object* v_b_2250_){
_start:
{
uint8_t v___x_2252_; 
v___x_2252_ = lean_usize_dec_eq(v_i_2248_, v_stop_2249_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; lean_object* v___x_2254_; size_t v___x_2255_; size_t v___x_2256_; 
v___x_2253_ = lean_array_uget_borrowed(v_as_2247_, v_i_2248_);
lean_inc_ref(v___x_2244_);
v___x_2254_ = l_Lake_logToStream(v___x_2253_, v___x_2244_, v___x_2245_, v___x_2246_);
v___x_2255_ = ((size_t)1ULL);
v___x_2256_ = lean_usize_add(v_i_2248_, v___x_2255_);
v_i_2248_ = v___x_2256_;
v_b_2250_ = v___x_2254_;
goto _start;
}
else
{
lean_dec_ref(v___x_2244_);
return v_b_2250_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1___boxed(lean_object* v___x_2258_, lean_object* v___x_2259_, lean_object* v___x_2260_, lean_object* v_as_2261_, lean_object* v_i_2262_, lean_object* v_stop_2263_, lean_object* v_b_2264_, lean_object* v___y_2265_){
_start:
{
uint8_t v___x_1088__boxed_2266_; uint8_t v___x_1089__boxed_2267_; size_t v_i_boxed_2268_; size_t v_stop_boxed_2269_; lean_object* v_res_2270_; 
v___x_1088__boxed_2266_ = lean_unbox(v___x_2259_);
v___x_1089__boxed_2267_ = lean_unbox(v___x_2260_);
v_i_boxed_2268_ = lean_unbox_usize(v_i_2262_);
lean_dec(v_i_2262_);
v_stop_boxed_2269_ = lean_unbox_usize(v_stop_2263_);
lean_dec(v_stop_2263_);
v_res_2270_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1(v___x_2258_, v___x_1088__boxed_2266_, v___x_1089__boxed_2267_, v_as_2261_, v_i_boxed_2268_, v_stop_boxed_2269_, v_b_2264_);
lean_dec_ref(v_as_2261_);
return v_res_2270_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0(lean_object* v___x_2271_, lean_object* v___x_2272_, lean_object* v_x_2273_, lean_object* v_x_2274_){
_start:
{
if (lean_obj_tag(v_x_2273_) == 0)
{
if (lean_obj_tag(v_x_2274_) == 0)
{
uint8_t v___x_2275_; 
v___x_2275_ = 1;
return v___x_2275_;
}
else
{
uint8_t v___x_2276_; 
v___x_2276_ = 0;
return v___x_2276_;
}
}
else
{
if (lean_obj_tag(v_x_2274_) == 0)
{
uint8_t v___x_2277_; 
v___x_2277_ = 0;
return v___x_2277_;
}
else
{
lean_object* v_val_2278_; uint8_t v___x_2279_; 
v_val_2278_ = lean_ctor_get(v_x_2274_, 0);
v___x_2279_ = lean_unbox(v_val_2278_);
if (v___x_2279_ == 0)
{
lean_object* v_val_2280_; uint8_t v___x_2281_; 
v_val_2280_ = lean_ctor_get(v_x_2273_, 0);
v___x_2281_ = lean_unbox(v_val_2280_);
if (v___x_2281_ == 0)
{
uint8_t v___x_2282_; 
v___x_2282_ = lean_nat_dec_lt(v___x_2271_, v___x_2272_);
return v___x_2282_;
}
else
{
uint8_t v___x_2283_; 
v___x_2283_ = lean_unbox(v_val_2278_);
return v___x_2283_;
}
}
else
{
lean_object* v_val_2284_; uint8_t v___x_2285_; 
v_val_2284_ = lean_ctor_get(v_x_2273_, 0);
v___x_2285_ = lean_unbox(v_val_2284_);
return v___x_2285_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0___boxed(lean_object* v___x_2286_, lean_object* v___x_2287_, lean_object* v_x_2288_, lean_object* v_x_2289_){
_start:
{
uint8_t v_res_2290_; lean_object* v_r_2291_; 
v_res_2290_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0(v___x_2286_, v___x_2287_, v_x_2288_, v_x_2289_);
lean_dec(v_x_2289_);
lean_dec(v_x_2288_);
lean_dec(v___x_2287_);
lean_dec(v___x_2286_);
v_r_2291_ = lean_box(v_res_2290_);
return v_r_2291_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(lean_object* v___x_2292_, uint8_t v___x_2293_, uint8_t v___x_2294_, lean_object* v_bctx_2295_, lean_object* v_out_2296_, lean_object* v_outputsFile_2297_){
_start:
{
lean_object* v_outputsRef_x3f_2299_; 
v_outputsRef_x3f_2299_ = lean_ctor_get(v_bctx_2295_, 5);
lean_inc(v_outputsRef_x3f_2299_);
if (lean_obj_tag(v_outputsRef_x3f_2299_) == 1)
{
lean_object* v_toContext_2300_; lean_object* v_toBuildConfig_2301_; lean_object* v_val_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2442_; 
v_toContext_2300_ = lean_ctor_get(v_bctx_2295_, 1);
lean_inc(v_toContext_2300_);
v_toBuildConfig_2301_ = lean_ctor_get(v_bctx_2295_, 0);
lean_inc_ref(v_toBuildConfig_2301_);
lean_dec_ref(v_bctx_2295_);
v_val_2302_ = lean_ctor_get(v_outputsRef_x3f_2299_, 0);
v_isSharedCheck_2442_ = !lean_is_exclusive(v_outputsRef_x3f_2299_);
if (v_isSharedCheck_2442_ == 0)
{
v___x_2304_ = v_outputsRef_x3f_2299_;
v_isShared_2305_ = v_isSharedCheck_2442_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_val_2302_);
lean_dec(v_outputsRef_x3f_2299_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2442_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v_lakeEnv_2306_; lean_object* v_packages_2307_; uint8_t v_verbosity_2308_; lean_object* v_outputsIdx_2309_; lean_object* v___x_2310_; uint8_t v___x_2311_; 
v_lakeEnv_2306_ = lean_ctor_get(v_toContext_2300_, 0);
lean_inc_ref(v_lakeEnv_2306_);
v_packages_2307_ = lean_ctor_get(v_toContext_2300_, 4);
lean_inc_ref(v_packages_2307_);
lean_dec(v_toContext_2300_);
v_verbosity_2308_ = lean_ctor_get_uint8(v_toBuildConfig_2301_, sizeof(void*)*6 + 4);
v_outputsIdx_2309_ = lean_ctor_get(v_toBuildConfig_2301_, 2);
lean_inc(v_outputsIdx_2309_);
lean_dec_ref(v_toBuildConfig_2301_);
v___x_2310_ = lean_array_get_size(v_packages_2307_);
v___x_2311_ = lean_nat_dec_lt(v_outputsIdx_2309_, v___x_2310_);
if (v___x_2311_ == 0)
{
lean_object* v_putStr_2312_; lean_object* v___x_2315_; lean_object* v___x_2316_; 
lean_dec(v_outputsIdx_2309_);
lean_dec_ref(v_packages_2307_);
lean_dec_ref(v_lakeEnv_2306_);
lean_del_object(v___x_2304_);
lean_dec(v_val_2302_);
lean_dec_ref(v_outputsFile_2297_);
lean_dec_ref(v___x_2292_);
v_putStr_2312_ = lean_ctor_get(v_out_2296_, 4);
lean_inc_ref(v_putStr_2312_);
lean_dec_ref(v_out_2296_);
v___x_2315_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__0));
v___x_2316_ = lean_apply_2(v_putStr_2312_, v___x_2315_, lean_box(0));
if (lean_obj_tag(v___x_2316_) == 0)
{
lean_dec_ref_known(v___x_2316_, 1);
goto v___jp_2313_;
}
else
{
lean_object* v_a_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v_a_2317_ = lean_ctor_get(v___x_2316_, 0);
lean_inc(v_a_2317_);
lean_dec_ref_known(v___x_2316_, 1);
v___x_2318_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2319_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2320_ = lean_unsigned_to_nat(82u);
v___x_2321_ = lean_unsigned_to_nat(4u);
v___x_2322_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_2323_ = lean_io_error_to_string(v_a_2317_);
v___x_2324_ = lean_string_append(v___x_2322_, v___x_2323_);
lean_dec_ref(v___x_2323_);
v___x_2325_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2326_ = lean_string_append(v___x_2324_, v___x_2325_);
v___x_2327_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__3);
v___x_2328_ = lean_string_append(v___x_2326_, v___x_2327_);
v___x_2329_ = l_mkPanicMessageWithDecl(v___x_2318_, v___x_2319_, v___x_2320_, v___x_2321_, v___x_2328_);
lean_dec_ref(v___x_2328_);
v___x_2330_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2329_);
goto v___jp_2313_;
}
v___jp_2313_:
{
lean_object* v___x_2314_; 
v___x_2314_ = lean_box(0);
return v___x_2314_;
}
}
else
{
lean_object* v___x_2331_; lean_object* v_config_2332_; lean_object* v_baseName_2333_; lean_object* v_toLeanConfig_2334_; lean_object* v_enableArtifactCache_x3f_2335_; lean_object* v___y_2339_; lean_object* v___y_2340_; lean_object* v___y_2348_; uint8_t v___y_2349_; lean_object* v___y_2350_; uint8_t v___y_2359_; uint8_t v___y_2421_; uint8_t v___y_2429_; 
v___x_2331_ = lean_array_fget_borrowed(v_packages_2307_, v_outputsIdx_2309_);
v_config_2332_ = lean_ctor_get(v___x_2331_, 6);
v_baseName_2333_ = lean_ctor_get(v___x_2331_, 1);
lean_inc(v_baseName_2333_);
v_toLeanConfig_2334_ = lean_ctor_get(v_config_2332_, 1);
lean_inc_ref(v_toLeanConfig_2334_);
v_enableArtifactCache_x3f_2335_ = lean_ctor_get(v_config_2332_, 25);
if (lean_obj_tag(v_enableArtifactCache_x3f_2335_) == 0)
{
lean_object* v_enableArtifactCache_x3f_2430_; 
v_enableArtifactCache_x3f_2430_ = lean_ctor_get(v_lakeEnv_2306_, 6);
lean_inc(v_enableArtifactCache_x3f_2430_);
lean_dec_ref(v_lakeEnv_2306_);
if (lean_obj_tag(v_enableArtifactCache_x3f_2430_) == 0)
{
lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v_config_2433_; lean_object* v_enableArtifactCache_x3f_2434_; 
v___x_2431_ = lean_unsigned_to_nat(0u);
v___x_2432_ = lean_array_fget(v_packages_2307_, v___x_2431_);
lean_dec_ref(v_packages_2307_);
v_config_2433_ = lean_ctor_get(v___x_2432_, 6);
lean_inc_ref(v_config_2433_);
lean_dec(v___x_2432_);
v_enableArtifactCache_x3f_2434_ = lean_ctor_get(v_config_2433_, 25);
lean_inc(v_enableArtifactCache_x3f_2434_);
lean_dec_ref(v_config_2433_);
if (lean_obj_tag(v_enableArtifactCache_x3f_2434_) == 0)
{
uint8_t v___x_2435_; 
v___x_2435_ = 0;
v___y_2421_ = v___x_2435_;
goto v___jp_2420_;
}
else
{
lean_object* v_val_2436_; uint8_t v___x_2437_; 
v_val_2436_ = lean_ctor_get(v_enableArtifactCache_x3f_2434_, 0);
lean_inc(v_val_2436_);
lean_dec_ref_known(v_enableArtifactCache_x3f_2434_, 1);
v___x_2437_ = lean_unbox(v_val_2436_);
lean_dec(v_val_2436_);
v___y_2429_ = v___x_2437_;
goto v___jp_2428_;
}
}
else
{
lean_object* v_val_2438_; uint8_t v___x_2439_; 
lean_dec_ref(v_packages_2307_);
v_val_2438_ = lean_ctor_get(v_enableArtifactCache_x3f_2430_, 0);
lean_inc(v_val_2438_);
lean_dec_ref_known(v_enableArtifactCache_x3f_2430_, 1);
v___x_2439_ = lean_unbox(v_val_2438_);
lean_dec(v_val_2438_);
v___y_2429_ = v___x_2439_;
goto v___jp_2428_;
}
}
else
{
lean_object* v_val_2440_; uint8_t v___x_2441_; 
lean_inc_ref(v_enableArtifactCache_x3f_2335_);
lean_dec_ref(v_packages_2307_);
lean_dec_ref(v_lakeEnv_2306_);
v_val_2440_ = lean_ctor_get(v_enableArtifactCache_x3f_2335_, 0);
lean_inc(v_val_2440_);
lean_dec_ref_known(v_enableArtifactCache_x3f_2335_, 1);
v___x_2441_ = lean_unbox(v_val_2440_);
lean_dec(v_val_2440_);
v___y_2429_ = v___x_2441_;
goto v___jp_2428_;
}
v___jp_2336_:
{
lean_object* v___x_2337_; 
v___x_2337_ = lean_box(0);
return v___x_2337_;
}
v___jp_2338_:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; uint8_t v___x_2343_; 
v___x_2341_ = lean_array_get_size(v___y_2340_);
v___x_2342_ = lean_box(0);
v___x_2343_ = lean_nat_dec_lt(v___y_2339_, v___x_2341_);
if (v___x_2343_ == 0)
{
lean_dec_ref(v___y_2340_);
lean_dec_ref(v___x_2292_);
return v___x_2342_;
}
else
{
size_t v___x_2344_; size_t v___x_2345_; lean_object* v___x_2346_; 
v___x_2344_ = ((size_t)0ULL);
v___x_2345_ = lean_usize_of_nat(v___x_2341_);
v___x_2346_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1(v___x_2292_, v___x_2293_, v___x_2294_, v___y_2340_, v___x_2344_, v___x_2345_, v___x_2342_);
lean_dec_ref(v___y_2340_);
return v___x_2346_;
}
}
v___jp_2347_:
{
if (v___y_2349_ == 0)
{
lean_object* v___x_2351_; 
lean_dec_ref(v___y_2350_);
lean_dec_ref(v___x_2292_);
v___x_2351_ = lean_box(0);
return v___x_2351_;
}
else
{
lean_object* v___x_2352_; lean_object* v___x_2353_; uint8_t v___x_2354_; 
v___x_2352_ = lean_array_get_size(v___y_2350_);
v___x_2353_ = lean_box(0);
v___x_2354_ = lean_nat_dec_lt(v___y_2348_, v___x_2352_);
if (v___x_2354_ == 0)
{
lean_dec_ref(v___y_2350_);
lean_dec_ref(v___x_2292_);
return v___x_2353_;
}
else
{
size_t v___x_2355_; size_t v___x_2356_; lean_object* v___x_2357_; 
v___x_2355_ = ((size_t)0ULL);
v___x_2356_ = lean_usize_of_nat(v___x_2352_);
v___x_2357_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__1(v___x_2292_, v___x_2293_, v___x_2294_, v___y_2350_, v___x_2355_, v___x_2356_, v___x_2353_);
lean_dec_ref(v___y_2350_);
return v___x_2357_;
}
}
}
v___jp_2358_:
{
lean_object* v___x_2360_; lean_object* v_platformIndependent_2361_; lean_object* v___x_2362_; lean_object* v___x_2364_; 
v___x_2360_ = lean_st_ref_get(v_val_2302_);
lean_dec(v_val_2302_);
v_platformIndependent_2361_ = lean_ctor_get(v_toLeanConfig_2334_, 10);
lean_inc(v_platformIndependent_2361_);
lean_dec_ref(v_toLeanConfig_2334_);
v___x_2362_ = lean_box(v___x_2311_);
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 0, v___x_2362_);
v___x_2364_ = v___x_2304_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v___x_2362_);
v___x_2364_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
uint8_t v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; 
v___x_2365_ = l_instBEqOption_beq___at___00__private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0_spec__0(v_outputsIdx_2309_, v___x_2310_, v_platformIndependent_2361_, v___x_2364_);
lean_dec_ref(v___x_2364_);
lean_dec(v_platformIndependent_2361_);
lean_dec(v_outputsIdx_2309_);
v___x_2366_ = lean_unsigned_to_nat(0u);
v___x_2367_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__6));
v___x_2368_ = l_Lake_CacheMap_writeFile(v_outputsFile_2297_, v___x_2360_, v___x_2365_, v___x_2367_);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_object* v_a_2369_; lean_object* v___x_2370_; uint8_t v___x_2371_; 
v_a_2369_ = lean_ctor_get(v___x_2368_, 1);
lean_inc(v_a_2369_);
lean_dec_ref_known(v___x_2368_, 2);
v___x_2370_ = lean_array_get_size(v_a_2369_);
v___x_2371_ = lean_nat_dec_eq(v___x_2370_, v___x_2366_);
if (v___x_2371_ == 0)
{
if (v___y_2359_ == 0)
{
lean_dec(v_a_2369_);
lean_dec_ref(v_out_2296_);
lean_dec_ref(v___x_2292_);
goto v___jp_2336_;
}
else
{
lean_object* v_putStr_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
v_putStr_2372_ = lean_ctor_get(v_out_2296_, 4);
lean_inc_ref(v_putStr_2372_);
lean_dec_ref(v_out_2296_);
v___x_2373_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__7));
v___x_2374_ = lean_apply_2(v_putStr_2372_, v___x_2373_, lean_box(0));
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_dec_ref_known(v___x_2374_, 1);
v___y_2339_ = v___x_2366_;
v___y_2340_ = v_a_2369_;
goto v___jp_2338_;
}
else
{
lean_object* v_a_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v_a_2375_ = lean_ctor_get(v___x_2374_, 0);
lean_inc(v_a_2375_);
lean_dec_ref_known(v___x_2374_, 1);
v___x_2376_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2377_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2378_ = lean_unsigned_to_nat(82u);
v___x_2379_ = lean_unsigned_to_nat(4u);
v___x_2380_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2381_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2382_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2381_, v___y_2359_);
v___x_2383_ = lean_string_append(v___x_2380_, v___x_2382_);
lean_dec_ref(v___x_2382_);
v___x_2384_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2385_ = lean_string_append(v___x_2383_, v___x_2384_);
v___x_2386_ = lean_io_error_to_string(v_a_2375_);
v___x_2387_ = lean_string_append(v___x_2385_, v___x_2386_);
lean_dec_ref(v___x_2386_);
v___x_2388_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2389_ = lean_string_append(v___x_2387_, v___x_2388_);
v___x_2390_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__10);
v___x_2391_ = lean_string_append(v___x_2389_, v___x_2390_);
v___x_2392_ = l_mkPanicMessageWithDecl(v___x_2376_, v___x_2377_, v___x_2378_, v___x_2379_, v___x_2391_);
lean_dec_ref(v___x_2391_);
v___x_2393_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2392_);
v___y_2339_ = v___x_2366_;
v___y_2340_ = v_a_2369_;
goto v___jp_2338_;
}
}
}
else
{
lean_dec(v_a_2369_);
lean_dec_ref(v_out_2296_);
lean_dec_ref(v___x_2292_);
goto v___jp_2336_;
}
}
else
{
lean_object* v_a_2394_; lean_object* v_putStr_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; 
v_a_2394_ = lean_ctor_get(v___x_2368_, 1);
lean_inc(v_a_2394_);
lean_dec_ref_known(v___x_2368_, 2);
v_putStr_2395_ = lean_ctor_get(v_out_2296_, 4);
lean_inc_ref(v_putStr_2395_);
lean_dec_ref(v_out_2296_);
v___x_2396_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__11));
v___x_2397_ = lean_apply_2(v_putStr_2395_, v___x_2396_, lean_box(0));
if (lean_obj_tag(v___x_2397_) == 0)
{
lean_dec_ref_known(v___x_2397_, 1);
v___y_2348_ = v___x_2366_;
v___y_2349_ = v___y_2359_;
v___y_2350_ = v_a_2394_;
goto v___jp_2347_;
}
else
{
lean_object* v_a_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v_a_2398_ = lean_ctor_get(v___x_2397_, 0);
lean_inc(v_a_2398_);
lean_dec_ref_known(v___x_2397_, 1);
v___x_2399_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2400_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2401_ = lean_unsigned_to_nat(82u);
v___x_2402_ = lean_unsigned_to_nat(4u);
v___x_2403_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__3));
v___x_2404_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__15));
v___x_2405_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2404_, v___x_2311_);
v___x_2406_ = lean_string_append(v___x_2403_, v___x_2405_);
lean_dec_ref(v___x_2405_);
v___x_2407_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__18));
v___x_2408_ = lean_string_append(v___x_2406_, v___x_2407_);
v___x_2409_ = lean_io_error_to_string(v_a_2398_);
v___x_2410_ = lean_string_append(v___x_2408_, v___x_2409_);
lean_dec_ref(v___x_2409_);
v___x_2411_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2412_ = lean_string_append(v___x_2410_, v___x_2411_);
v___x_2413_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__14);
v___x_2414_ = lean_string_append(v___x_2412_, v___x_2413_);
v___x_2415_ = l_mkPanicMessageWithDecl(v___x_2399_, v___x_2400_, v___x_2401_, v___x_2402_, v___x_2414_);
lean_dec_ref(v___x_2414_);
v___x_2416_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2415_);
v___y_2348_ = v___x_2366_;
v___y_2349_ = v___y_2359_;
v___y_2350_ = v_a_2394_;
goto v___jp_2347_;
}
}
}
}
v___jp_2418_:
{
if (v_verbosity_2308_ == 2)
{
v___y_2359_ = v___x_2311_;
goto v___jp_2358_;
}
else
{
uint8_t v___x_2419_; 
v___x_2419_ = 0;
v___y_2359_ = v___x_2419_;
goto v___jp_2358_;
}
}
v___jp_2420_:
{
lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; uint8_t v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; 
v___x_2422_ = l_Lean_Name_toString(v_baseName_2333_, v___y_2421_);
v___x_2423_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__15));
v___x_2424_ = lean_string_append(v___x_2422_, v___x_2423_);
v___x_2425_ = 2;
v___x_2426_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2426_, 0, v___x_2424_);
lean_ctor_set_uint8(v___x_2426_, sizeof(void*)*1, v___x_2425_);
lean_inc_ref(v___x_2292_);
v___x_2427_ = l_Lake_logToStream(v___x_2426_, v___x_2292_, v___x_2293_, v___x_2294_);
lean_dec_ref_known(v___x_2426_, 1);
goto v___jp_2418_;
}
v___jp_2428_:
{
if (v___y_2429_ == 0)
{
v___y_2421_ = v___y_2429_;
goto v___jp_2420_;
}
else
{
lean_dec(v_baseName_2333_);
goto v___jp_2418_;
}
}
}
}
}
else
{
lean_object* v_putStr_2443_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_dec(v_outputsRef_x3f_2299_);
lean_dec_ref(v_outputsFile_2297_);
lean_dec_ref(v_bctx_2295_);
lean_dec_ref(v___x_2292_);
v_putStr_2443_ = lean_ctor_get(v_out_2296_, 4);
lean_inc_ref(v_putStr_2443_);
lean_dec_ref(v_out_2296_);
v___x_2446_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__16));
v___x_2447_ = lean_apply_2(v_putStr_2443_, v___x_2446_, lean_box(0));
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_dec_ref_known(v___x_2447_, 1);
goto v___jp_2444_;
}
else
{
lean_object* v_a_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; 
v_a_2448_ = lean_ctor_get(v___x_2447_, 0);
lean_inc(v_a_2448_);
lean_dec_ref_known(v___x_2447_, 1);
v___x_2449_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__1));
v___x_2450_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__2));
v___x_2451_ = lean_unsigned_to_nat(82u);
v___x_2452_ = lean_unsigned_to_nat(4u);
v___x_2453_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_print_x21___closed__19, &l___private_Lake_Build_Run_0__Lake_print_x21___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_print_x21___closed__19);
v___x_2454_ = lean_io_error_to_string(v_a_2448_);
v___x_2455_ = lean_string_append(v___x_2453_, v___x_2454_);
lean_dec_ref(v___x_2454_);
v___x_2456_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_print_x21___closed__20));
v___x_2457_ = lean_string_append(v___x_2455_, v___x_2456_);
v___x_2458_ = lean_obj_once(&l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19, &l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19_once, _init_l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___closed__19);
v___x_2459_ = lean_string_append(v___x_2457_, v___x_2458_);
v___x_2460_ = l_mkPanicMessageWithDecl(v___x_2449_, v___x_2450_, v___x_2451_, v___x_2452_, v___x_2459_);
lean_dec_ref(v___x_2459_);
v___x_2461_ = l_panic___at___00__private_Lake_Build_Run_0__Lake_Monitor_renderProgress_spec__0(v___x_2460_);
goto v___jp_2444_;
}
v___jp_2444_:
{
lean_object* v___x_2445_; 
v___x_2445_ = lean_box(0);
return v___x_2445_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0___boxed(lean_object* v___x_2462_, lean_object* v___x_2463_, lean_object* v___x_2464_, lean_object* v_bctx_2465_, lean_object* v_out_2466_, lean_object* v_outputsFile_2467_, lean_object* v_a_2468_){
_start:
{
uint8_t v___x_1332__boxed_2469_; uint8_t v___x_1333__boxed_2470_; lean_object* v_res_2471_; 
v___x_1332__boxed_2469_ = lean_unbox(v___x_2463_);
v___x_1333__boxed_2470_ = lean_unbox(v___x_2464_);
v_res_2471_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v___x_2462_, v___x_1332__boxed_2469_, v___x_1333__boxed_2470_, v_bctx_2465_, v_out_2466_, v_outputsFile_2467_);
return v_res_2471_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(lean_object* v_cfg_2472_, lean_object* v_bctx_2473_, lean_object* v_mctx_2474_, lean_object* v_result_2475_){
_start:
{
lean_object* v_out_2477_; uint8_t v_outLv_2478_; uint8_t v_useAnsi_2479_; lean_object* v_toMonitorResult_2480_; lean_object* v_out_2481_; lean_object* v___y_2483_; lean_object* v___x_2501_; lean_object* v_outputsFile_x3f_2502_; 
v_out_2477_ = lean_ctor_get(v_mctx_2474_, 1);
lean_inc_ref_n(v_out_2477_, 2);
v_outLv_2478_ = lean_ctor_get_uint8(v_mctx_2474_, sizeof(void*)*4);
v_useAnsi_2479_ = lean_ctor_get_uint8(v_mctx_2474_, sizeof(void*)*4 + 4);
lean_dec_ref(v_mctx_2474_);
v_toMonitorResult_2480_ = lean_ctor_get(v_result_2475_, 0);
lean_inc_ref_n(v_toMonitorResult_2480_, 2);
v_out_2481_ = lean_ctor_get(v_result_2475_, 1);
lean_inc_ref(v_out_2481_);
lean_dec_ref(v_result_2475_);
v___x_2501_ = l___private_Lake_Build_Run_0__Lake_reportResult(v_cfg_2472_, v_out_2477_, v_toMonitorResult_2480_);
v_outputsFile_x3f_2502_ = lean_ctor_get(v_cfg_2472_, 1);
if (lean_obj_tag(v_outputsFile_x3f_2502_) == 1)
{
lean_object* v_val_2503_; lean_object* v___x_2504_; 
v_val_2503_ = lean_ctor_get(v_outputsFile_x3f_2502_, 0);
lean_inc(v_val_2503_);
lean_inc_ref(v_out_2477_);
v___x_2504_ = l___private_Lake_Build_Run_0__Lake_BuildContext_saveOutputs___at___00__private_Lake_Build_Run_0__Lake_finalizeBuild_spec__0(v_out_2477_, v_outLv_2478_, v_useAnsi_2479_, v_bctx_2473_, v_out_2477_, v_val_2503_);
goto v___jp_2486_;
}
else
{
lean_dec_ref(v_out_2477_);
lean_dec_ref(v_bctx_2473_);
goto v___jp_2486_;
}
v___jp_2482_:
{
lean_object* v___x_2484_; lean_object* v___x_2485_; 
v___x_2484_ = lean_mk_io_user_error(v___y_2483_);
v___x_2485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2484_);
return v___x_2485_;
}
v___jp_2486_:
{
if (lean_obj_tag(v_out_2481_) == 0)
{
uint8_t v_noBuild_2487_; 
v_noBuild_2487_ = lean_ctor_get_uint8(v_cfg_2472_, sizeof(void*)*6 + 2);
lean_dec_ref(v_cfg_2472_);
if (v_noBuild_2487_ == 0)
{
lean_object* v_a_2488_; 
lean_dec_ref(v_toMonitorResult_2480_);
v_a_2488_ = lean_ctor_get(v_out_2481_, 0);
lean_inc(v_a_2488_);
lean_dec_ref_known(v_out_2481_, 1);
v___y_2483_ = v_a_2488_;
goto v___jp_2482_;
}
else
{
uint8_t v_wantsRebuild_2489_; 
v_wantsRebuild_2489_ = lean_ctor_get_uint8(v_toMonitorResult_2480_, sizeof(void*)*2);
lean_dec_ref(v_toMonitorResult_2480_);
if (v_wantsRebuild_2489_ == 0)
{
lean_object* v_a_2490_; 
v_a_2490_ = lean_ctor_get(v_out_2481_, 0);
lean_inc(v_a_2490_);
lean_dec_ref_known(v_out_2481_, 1);
v___y_2483_ = v_a_2490_;
goto v___jp_2482_;
}
else
{
uint8_t v___x_2491_; lean_object* v___x_2492_; 
lean_dec_ref_known(v_out_2481_, 1);
v___x_2491_ = 3;
v___x_2492_ = lean_io_exit(v___x_2491_);
return v___x_2492_;
}
}
}
else
{
lean_object* v_a_2493_; lean_object* v___x_2495_; uint8_t v_isShared_2496_; uint8_t v_isSharedCheck_2500_; 
lean_dec_ref(v_toMonitorResult_2480_);
lean_dec_ref(v_cfg_2472_);
v_a_2493_ = lean_ctor_get(v_out_2481_, 0);
v_isSharedCheck_2500_ = !lean_is_exclusive(v_out_2481_);
if (v_isSharedCheck_2500_ == 0)
{
v___x_2495_ = v_out_2481_;
v_isShared_2496_ = v_isSharedCheck_2500_;
goto v_resetjp_2494_;
}
else
{
lean_inc(v_a_2493_);
lean_dec(v_out_2481_);
v___x_2495_ = lean_box(0);
v_isShared_2496_ = v_isSharedCheck_2500_;
goto v_resetjp_2494_;
}
v_resetjp_2494_:
{
lean_object* v___x_2498_; 
if (v_isShared_2496_ == 0)
{
lean_ctor_set_tag(v___x_2495_, 0);
v___x_2498_ = v___x_2495_;
goto v_reusejp_2497_;
}
else
{
lean_object* v_reuseFailAlloc_2499_; 
v_reuseFailAlloc_2499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2499_, 0, v_a_2493_);
v___x_2498_ = v_reuseFailAlloc_2499_;
goto v_reusejp_2497_;
}
v_reusejp_2497_:
{
return v___x_2498_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg___boxed(lean_object* v_cfg_2505_, lean_object* v_bctx_2506_, lean_object* v_mctx_2507_, lean_object* v_result_2508_, lean_object* v_a_2509_){
_start:
{
lean_object* v_res_2510_; 
v_res_2510_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_2505_, v_bctx_2506_, v_mctx_2507_, v_result_2508_);
return v_res_2510_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild(lean_object* v_00_u03b1_2511_, lean_object* v_cfg_2512_, lean_object* v_bctx_2513_, lean_object* v_mctx_2514_, lean_object* v_result_2515_){
_start:
{
lean_object* v___x_2517_; 
v___x_2517_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_2512_, v_bctx_2513_, v_mctx_2514_, v_result_2515_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_finalizeBuild___boxed(lean_object* v_00_u03b1_2518_, lean_object* v_cfg_2519_, lean_object* v_bctx_2520_, lean_object* v_mctx_2521_, lean_object* v_result_2522_, lean_object* v_a_2523_){
_start:
{
lean_object* v_res_2524_; 
v_res_2524_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild(v_00_u03b1_2518_, v_cfg_2519_, v_bctx_2520_, v_mctx_2521_, v_result_2522_);
return v_res_2524_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg(lean_object* v_ws_2525_, lean_object* v_build_2526_, lean_object* v_cfg_2527_, lean_object* v_caption_2528_){
_start:
{
lean_object* v___x_2530_; lean_object* v___x_2531_; uint8_t v_failFast_2532_; lean_object* v_cancelTk_x3f_2534_; 
v___x_2530_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0));
v___x_2531_ = lean_st_mk_ref(v___x_2530_);
v_failFast_2532_ = lean_ctor_get_uint8(v_cfg_2527_, sizeof(void*)*6 + 3);
if (v_failFast_2532_ == 0)
{
lean_object* v___x_2540_; 
v___x_2540_ = lean_box(0);
v_cancelTk_x3f_2534_ = v___x_2540_;
goto v___jp_2533_;
}
else
{
lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = l_IO_CancelToken_new();
v___x_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2542_, 0, v___x_2541_);
v_cancelTk_x3f_2534_ = v___x_2542_;
goto v___jp_2533_;
}
v___jp_2533_:
{
lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; 
lean_inc(v_cancelTk_x3f_2534_);
lean_inc(v___x_2531_);
v___x_2535_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_2527_, v___x_2531_, v_cancelTk_x3f_2534_);
lean_inc_ref(v_cfg_2527_);
v___x_2536_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_2525_, v_cfg_2527_, v___x_2531_, v_cancelTk_x3f_2534_);
v___x_2537_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_2536_, v_build_2526_, v_caption_2528_);
v___x_2538_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v___x_2535_, v___x_2537_);
v___x_2539_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_2527_, v___x_2536_, v___x_2535_, v___x_2538_);
return v___x_2539_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___redArg___boxed(lean_object* v_ws_2543_, lean_object* v_build_2544_, lean_object* v_cfg_2545_, lean_object* v_caption_2546_, lean_object* v_a_2547_){
_start:
{
lean_object* v_res_2548_; 
v_res_2548_ = l_Lake_Workspace_runFetchM___redArg(v_ws_2543_, v_build_2544_, v_cfg_2545_, v_caption_2546_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM(lean_object* v_00_u03b1_2549_, lean_object* v_ws_2550_, lean_object* v_build_2551_, lean_object* v_cfg_2552_, lean_object* v_caption_2553_){
_start:
{
lean_object* v___x_2555_; 
v___x_2555_ = l_Lake_Workspace_runFetchM___redArg(v_ws_2550_, v_build_2551_, v_cfg_2552_, v_caption_2553_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runFetchM___boxed(lean_object* v_00_u03b1_2556_, lean_object* v_ws_2557_, lean_object* v_build_2558_, lean_object* v_cfg_2559_, lean_object* v_caption_2560_, lean_object* v_a_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l_Lake_Workspace_runFetchM(v_00_u03b1_2556_, v_ws_2557_, v_build_2558_, v_cfg_2559_, v_caption_2560_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(lean_object* v_mctx_2566_, lean_object* v_job_2567_){
_start:
{
lean_object* v___x_2569_; lean_object* v_out_2570_; 
v___x_2569_ = l___private_Lake_Build_Run_0__Lake_monitorJob___redArg(v_mctx_2566_, v_job_2567_);
v_out_2570_ = lean_ctor_get(v___x_2569_, 1);
lean_inc_ref(v_out_2570_);
if (lean_obj_tag(v_out_2570_) == 0)
{
lean_object* v_toMonitorResult_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2586_; 
v_toMonitorResult_2571_ = lean_ctor_get(v___x_2569_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2569_);
if (v_isSharedCheck_2586_ == 0)
{
lean_object* v_unused_2587_; 
v_unused_2587_ = lean_ctor_get(v___x_2569_, 1);
lean_dec(v_unused_2587_);
v___x_2573_ = v___x_2569_;
v_isShared_2574_ = v_isSharedCheck_2586_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_toMonitorResult_2571_);
lean_dec(v___x_2569_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2586_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2585_; 
v_a_2575_ = lean_ctor_get(v_out_2570_, 0);
v_isSharedCheck_2585_ = !lean_is_exclusive(v_out_2570_);
if (v_isSharedCheck_2585_ == 0)
{
v___x_2577_ = v_out_2570_;
v_isShared_2578_ = v_isSharedCheck_2585_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_dec(v_out_2570_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2585_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v___x_2580_; 
if (v_isShared_2578_ == 0)
{
v___x_2580_ = v___x_2577_;
goto v_reusejp_2579_;
}
else
{
lean_object* v_reuseFailAlloc_2584_; 
v_reuseFailAlloc_2584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2584_, 0, v_a_2575_);
v___x_2580_ = v_reuseFailAlloc_2584_;
goto v_reusejp_2579_;
}
v_reusejp_2579_:
{
lean_object* v___x_2582_; 
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v___x_2580_);
v___x_2582_ = v___x_2573_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v_toMonitorResult_2571_);
lean_ctor_set(v_reuseFailAlloc_2583_, 1, v___x_2580_);
v___x_2582_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
return v___x_2582_;
}
}
}
}
}
else
{
lean_object* v_a_2588_; lean_object* v___x_2590_; uint8_t v_isShared_2591_; uint8_t v_isSharedCheck_2611_; 
v_a_2588_ = lean_ctor_get(v_out_2570_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v_out_2570_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2590_ = v_out_2570_;
v_isShared_2591_ = v_isSharedCheck_2611_;
goto v_resetjp_2589_;
}
else
{
lean_inc(v_a_2588_);
lean_dec(v_out_2570_);
v___x_2590_ = lean_box(0);
v_isShared_2591_ = v_isSharedCheck_2611_;
goto v_resetjp_2589_;
}
v_resetjp_2589_:
{
lean_object* v_toMonitorResult_2592_; lean_object* v___x_2594_; uint8_t v_isShared_2595_; uint8_t v_isSharedCheck_2609_; 
v_toMonitorResult_2592_ = lean_ctor_get(v___x_2569_, 0);
v_isSharedCheck_2609_ = !lean_is_exclusive(v___x_2569_);
if (v_isSharedCheck_2609_ == 0)
{
lean_object* v_unused_2610_; 
v_unused_2610_ = lean_ctor_get(v___x_2569_, 1);
lean_dec(v_unused_2610_);
v___x_2594_ = v___x_2569_;
v_isShared_2595_ = v_isSharedCheck_2609_;
goto v_resetjp_2593_;
}
else
{
lean_inc(v_toMonitorResult_2592_);
lean_dec(v___x_2569_);
v___x_2594_ = lean_box(0);
v_isShared_2595_ = v_isSharedCheck_2609_;
goto v_resetjp_2593_;
}
v_resetjp_2593_:
{
lean_object* v_task_2596_; lean_object* v___x_2597_; 
v_task_2596_ = lean_ctor_get(v_a_2588_, 0);
lean_inc_ref(v_task_2596_);
lean_dec(v_a_2588_);
v___x_2597_ = lean_io_wait(v_task_2596_);
if (lean_obj_tag(v___x_2597_) == 0)
{
lean_object* v_a_2598_; lean_object* v___x_2600_; 
v_a_2598_ = lean_ctor_get(v___x_2597_, 0);
lean_inc(v_a_2598_);
lean_dec_ref_known(v___x_2597_, 2);
if (v_isShared_2591_ == 0)
{
lean_ctor_set(v___x_2590_, 0, v_a_2598_);
v___x_2600_ = v___x_2590_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2604_; 
v_reuseFailAlloc_2604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2604_, 0, v_a_2598_);
v___x_2600_ = v_reuseFailAlloc_2604_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
lean_object* v___x_2602_; 
if (v_isShared_2595_ == 0)
{
lean_ctor_set(v___x_2594_, 1, v___x_2600_);
v___x_2602_ = v___x_2594_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_toMonitorResult_2592_);
lean_ctor_set(v_reuseFailAlloc_2603_, 1, v___x_2600_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
return v___x_2602_;
}
}
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2607_; 
lean_dec_ref_known(v___x_2597_, 2);
lean_del_object(v___x_2590_);
v___x_2605_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___closed__1));
if (v_isShared_2595_ == 0)
{
lean_ctor_set(v___x_2594_, 1, v___x_2605_);
v___x_2607_ = v___x_2594_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_toMonitorResult_2592_);
lean_ctor_set(v_reuseFailAlloc_2608_, 1, v___x_2605_);
v___x_2607_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
return v___x_2607_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg___boxed(lean_object* v_mctx_2612_, lean_object* v_job_2613_, lean_object* v_a_2614_){
_start:
{
lean_object* v_res_2615_; 
v_res_2615_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_2612_, v_job_2613_);
lean_dec_ref(v_mctx_2612_);
return v_res_2615_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild(lean_object* v_00_u03b1_2616_, lean_object* v_mctx_2617_, lean_object* v_job_2618_){
_start:
{
lean_object* v___x_2620_; 
v___x_2620_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v_mctx_2617_, v_job_2618_);
return v___x_2620_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Run_0__Lake_monitorBuild___boxed(lean_object* v_00_u03b1_2621_, lean_object* v_mctx_2622_, lean_object* v_job_2623_, lean_object* v_a_2624_){
_start:
{
lean_object* v_res_2625_; 
v_res_2625_ = l___private_Lake_Build_Run_0__Lake_monitorBuild(v_00_u03b1_2621_, v_mctx_2622_, v_job_2623_);
lean_dec_ref(v_mctx_2622_);
return v_res_2625_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_checkNoBuild___redArg(lean_object* v_ws_2641_, lean_object* v_build_2642_){
_start:
{
lean_object* v___x_2644_; lean_object* v___x_2645_; uint8_t v___x_2646_; uint8_t v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v_out_2655_; 
v___x_2644_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0));
v___x_2645_ = lean_st_mk_ref(v___x_2644_);
v___x_2646_ = 0;
v___x_2647_ = 1;
v___x_2648_ = lean_box(0);
v___x_2649_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__1));
lean_inc(v___x_2645_);
v___x_2650_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v___x_2649_, v___x_2645_, v___x_2648_);
v___x_2651_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_2641_, v___x_2649_, v___x_2645_, v___x_2648_);
v___x_2652_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__2));
v___x_2653_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_2651_, v_build_2642_, v___x_2652_);
lean_dec_ref(v___x_2651_);
v___x_2654_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_2650_, v___x_2653_);
lean_dec_ref(v___x_2650_);
v_out_2655_ = lean_ctor_get(v___x_2654_, 1);
lean_inc_ref(v_out_2655_);
lean_dec_ref(v___x_2654_);
if (lean_obj_tag(v_out_2655_) == 0)
{
lean_dec_ref_known(v_out_2655_, 1);
return v___x_2646_;
}
else
{
lean_dec_ref_known(v_out_2655_, 1);
return v___x_2647_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___redArg___boxed(lean_object* v_ws_2656_, lean_object* v_build_2657_, lean_object* v_a_2658_){
_start:
{
uint8_t v_res_2659_; lean_object* v_r_2660_; 
v_res_2659_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_2656_, v_build_2657_);
v_r_2660_ = lean_box(v_res_2659_);
return v_r_2660_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_checkNoBuild(lean_object* v_00_u03b1_2661_, lean_object* v_ws_2662_, lean_object* v_build_2663_){
_start:
{
uint8_t v___x_2665_; 
v___x_2665_ = l_Lake_Workspace_checkNoBuild___redArg(v_ws_2662_, v_build_2663_);
return v___x_2665_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_checkNoBuild___boxed(lean_object* v_00_u03b1_2666_, lean_object* v_ws_2667_, lean_object* v_build_2668_, lean_object* v_a_2669_){
_start:
{
uint8_t v_res_2670_; lean_object* v_r_2671_; 
v_res_2670_ = l_Lake_Workspace_checkNoBuild(v_00_u03b1_2666_, v_ws_2667_, v_build_2668_);
v_r_2671_ = lean_box(v_res_2670_);
return v_r_2671_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg(lean_object* v_ws_2672_, lean_object* v_build_2673_, lean_object* v_cfg_2674_){
_start:
{
lean_object* v___x_2676_; lean_object* v___x_2677_; uint8_t v_failFast_2678_; lean_object* v_cancelTk_x3f_2680_; 
v___x_2676_ = ((lean_object*)(l___private_Lake_Build_Run_0__Lake_Monitor_drainQueue___closed__0));
v___x_2677_ = lean_st_mk_ref(v___x_2676_);
v_failFast_2678_ = lean_ctor_get_uint8(v_cfg_2674_, sizeof(void*)*6 + 3);
if (v_failFast_2678_ == 0)
{
lean_object* v___x_2687_; 
v___x_2687_ = lean_box(0);
v_cancelTk_x3f_2680_ = v___x_2687_;
goto v___jp_2679_;
}
else
{
lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2688_ = l_IO_CancelToken_new();
v___x_2689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2689_, 0, v___x_2688_);
v_cancelTk_x3f_2680_ = v___x_2689_;
goto v___jp_2679_;
}
v___jp_2679_:
{
lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
lean_inc(v_cancelTk_x3f_2680_);
lean_inc(v___x_2677_);
v___x_2681_ = l___private_Lake_Build_Run_0__Lake_mkMonitorContext(v_cfg_2674_, v___x_2677_, v_cancelTk_x3f_2680_);
lean_inc_ref(v_cfg_2674_);
v___x_2682_ = l___private_Lake_Build_Run_0__Lake_mkBuildContext(v_ws_2672_, v_cfg_2674_, v___x_2677_, v_cancelTk_x3f_2680_);
v___x_2683_ = ((lean_object*)(l_Lake_Workspace_checkNoBuild___redArg___closed__2));
v___x_2684_ = l___private_Lake_Build_Run_0__Lake_Workspace_startBuild___redArg(v___x_2682_, v_build_2673_, v___x_2683_);
v___x_2685_ = l___private_Lake_Build_Run_0__Lake_monitorBuild___redArg(v___x_2681_, v___x_2684_);
v___x_2686_ = l___private_Lake_Build_Run_0__Lake_finalizeBuild___redArg(v_cfg_2674_, v___x_2682_, v___x_2681_, v___x_2685_);
return v___x_2686_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___redArg___boxed(lean_object* v_ws_2690_, lean_object* v_build_2691_, lean_object* v_cfg_2692_, lean_object* v_a_2693_){
_start:
{
lean_object* v_res_2694_; 
v_res_2694_ = l_Lake_Workspace_runBuild___redArg(v_ws_2690_, v_build_2691_, v_cfg_2692_);
return v_res_2694_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild(lean_object* v_00_u03b1_2695_, lean_object* v_ws_2696_, lean_object* v_build_2697_, lean_object* v_cfg_2698_){
_start:
{
lean_object* v___x_2700_; 
v___x_2700_ = l_Lake_Workspace_runBuild___redArg(v_ws_2696_, v_build_2697_, v_cfg_2698_);
return v___x_2700_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_runBuild___boxed(lean_object* v_00_u03b1_2701_, lean_object* v_ws_2702_, lean_object* v_build_2703_, lean_object* v_cfg_2704_, lean_object* v_a_2705_){
_start:
{
lean_object* v_res_2706_; 
v_res_2706_ = l_Lake_Workspace_runBuild(v_00_u03b1_2701_, v_ws_2702_, v_build_2703_, v_cfg_2704_);
return v_res_2706_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg(lean_object* v_build_2707_, lean_object* v_cfg_2708_, lean_object* v_a_2709_){
_start:
{
lean_object* v___x_2711_; 
lean_inc(v_a_2709_);
v___x_2711_ = l_Lake_Workspace_runBuild___redArg(v_a_2709_, v_build_2707_, v_cfg_2708_);
return v___x_2711_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___redArg___boxed(lean_object* v_build_2712_, lean_object* v_cfg_2713_, lean_object* v_a_2714_, lean_object* v_a_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l_Lake_runBuild___redArg(v_build_2712_, v_cfg_2713_, v_a_2714_);
lean_dec(v_a_2714_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild(lean_object* v_00_u03b1_2717_, lean_object* v_build_2718_, lean_object* v_cfg_2719_, lean_object* v_a_2720_){
_start:
{
lean_object* v___x_2722_; 
lean_inc(v_a_2720_);
v___x_2722_ = l_Lake_Workspace_runBuild___redArg(v_a_2720_, v_build_2718_, v_cfg_2719_);
return v___x_2722_;
}
}
LEAN_EXPORT lean_object* l_Lake_runBuild___boxed(lean_object* v_00_u03b1_2723_, lean_object* v_build_2724_, lean_object* v_cfg_2725_, lean_object* v_a_2726_, lean_object* v_a_2727_){
_start:
{
lean_object* v_res_2728_; 
v_res_2728_ = l_Lake_runBuild(v_00_u03b1_2723_, v_build_2724_, v_cfg_2725_, v_a_2726_);
lean_dec(v_a_2726_);
return v_res_2728_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Index(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__1);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__2);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__3);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__4);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__5);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__6);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__7);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8 = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames___closed__0___boxed__const__8);
l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames = _init_l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames();
lean_mark_persistent(l___private_Lake_Build_Run_0__Lake_Monitor_spinnerFrames);
l_Lake_noBuildCode = _init_l_Lake_noBuildCode();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Index(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Run(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Run(builtin);
}
#ifdef __cplusplus
}
#endif
