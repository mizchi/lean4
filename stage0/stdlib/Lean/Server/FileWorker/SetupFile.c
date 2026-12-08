// Lean compiler output
// Module: Lean.Server.FileWorker.SetupFile
// Imports: public import Lean.Server.Utils public import Lean.Util.LakePath public import Lean.Server.ServerTask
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
lean_object* l_System_Uri_fileUriToPath_x3f(lean_object*);
lean_object* l_Lean_determineLakePath();
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* lean_io_process_child_take_stdin(lean_object*, lean_object*);
lean_object* l_Lean_instToJsonModuleHeader_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_get_line(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_IO_asTask___redArg(lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_instFromJsonModuleSetup_fromJson(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_load_dynlib(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
static const lean_string_object l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___closed__0 = (const lean_object*)&l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__0 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__0_value;
static const lean_array_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__1 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__1_value;
static const lean_ctor_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__2 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__2_value;
static const lean_string_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "setup-file"};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__3 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__3_value;
static const lean_string_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__4 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__4_value;
static lean_once_cell_t l_Lean_Server_FileWorker_runLakeSetupFile___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__5;
static const lean_string_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-build"};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__6 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__6_value;
static const lean_string_object l_Lean_Server_FileWorker_runLakeSetupFile___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-cache"};
static const lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___closed__7 = (const lean_object*)&l_Lean_Server_FileWorker_runLakeSetupFile___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_runLakeSetupFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_success_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_success_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_noLakefile_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_noLakefile_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_importsOutOfDate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_importsOutOfDate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_error_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_error_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__0 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__0_value;
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__1 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__1_value;
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` failed:\n"};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__2 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__2_value;
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "\nstderr:\n"};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__3 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__3_value;
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Invalid output from `"};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__4 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__4_value;
static const lean_string_object l_Lean_Server_FileWorker_setupFile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "`:\n"};
static const lean_object* l_Lean_Server_FileWorker_setupFile___closed__5 = (const lean_object*)&l_Lean_Server_FileWorker_setupFile___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_setupFile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_setupFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat(lean_object* v_lakePath_2_, lean_object* v_handleStderr_3_, lean_object* v_args_4_, lean_object* v_stdin_5_, lean_object* v_stdout_6_, lean_object* v_stderr_7_, lean_object* v_acc_8_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_io_prim_handle_get_line(v_stderr_7_);
if (lean_obj_tag(v___x_10_) == 0)
{
lean_object* v_a_11_; lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_31_; 
v_a_11_ = lean_ctor_get(v___x_10_, 0);
v_isSharedCheck_31_ = !lean_is_exclusive(v___x_10_);
if (v_isSharedCheck_31_ == 0)
{
v___x_13_ = v___x_10_;
v_isShared_14_ = v_isSharedCheck_31_;
goto v_resetjp_12_;
}
else
{
lean_inc(v_a_11_);
lean_dec(v___x_10_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_31_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; uint8_t v___x_16_; 
v___x_15_ = ((lean_object*)(l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___closed__0));
v___x_16_ = lean_string_dec_eq(v_a_11_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; 
lean_del_object(v___x_13_);
lean_inc_ref(v_handleStderr_3_);
lean_inc(v_a_11_);
v___x_17_ = lean_apply_2(v_handleStderr_3_, v_a_11_, lean_box(0));
if (lean_obj_tag(v___x_17_) == 0)
{
lean_object* v___x_18_; 
lean_dec_ref_known(v___x_17_, 1);
v___x_18_ = lean_string_append(v_acc_8_, v_a_11_);
lean_dec(v_a_11_);
v_acc_8_ = v___x_18_;
goto _start;
}
else
{
lean_object* v_a_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_27_; 
lean_dec(v_a_11_);
lean_dec_ref(v_acc_8_);
lean_dec_ref(v_handleStderr_3_);
v_a_20_ = lean_ctor_get(v___x_17_, 0);
v_isSharedCheck_27_ = !lean_is_exclusive(v___x_17_);
if (v_isSharedCheck_27_ == 0)
{
v___x_22_ = v___x_17_;
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_a_20_);
lean_dec(v___x_17_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v___x_25_; 
if (v_isShared_23_ == 0)
{
v___x_25_ = v___x_22_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_a_20_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
else
{
lean_object* v___x_29_; 
lean_dec(v_a_11_);
lean_dec_ref(v_handleStderr_3_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 0, v_acc_8_);
v___x_29_ = v___x_13_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v_acc_8_);
v___x_29_ = v_reuseFailAlloc_30_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
return v___x_29_;
}
}
}
}
else
{
lean_dec_ref(v_acc_8_);
lean_dec_ref(v_handleStderr_3_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___boxed(lean_object* v_lakePath_32_, lean_object* v_handleStderr_33_, lean_object* v_args_34_, lean_object* v_stdin_35_, lean_object* v_stdout_36_, lean_object* v_stderr_37_, lean_object* v_acc_38_, lean_object* v_a_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat(v_lakePath_32_, v_handleStderr_33_, v_args_34_, v_stdin_35_, v_stdout_36_, v_stderr_37_, v_acc_38_);
lean_dec(v_stderr_37_);
lean_dec(v_stdout_36_);
lean_dec(v_stdin_35_);
lean_dec_ref(v_args_34_);
lean_dec_ref(v_lakePath_32_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr(lean_object* v_lakePath_41_, lean_object* v_handleStderr_42_, lean_object* v_args_43_, lean_object* v_lakeProc_44_, lean_object* v_acc_45_){
_start:
{
lean_object* v___f_47_; lean_object* v___f_48_; lean_object* v___f_49_; lean_object* v___x_50_; 
v___f_47_ = lean_ctor_get(v_lakeProc_44_, 0);
v___f_48_ = lean_ctor_get(v_lakeProc_44_, 1);
v___f_49_ = lean_ctor_get(v_lakeProc_44_, 2);
v___x_50_ = l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat(v_lakePath_41_, v_handleStderr_42_, v_args_43_, v___f_47_, v___f_48_, v___f_49_, v_acc_45_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___boxed(lean_object* v_lakePath_51_, lean_object* v_handleStderr_52_, lean_object* v_args_53_, lean_object* v_lakeProc_54_, lean_object* v_acc_55_, lean_object* v_a_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr(v_lakePath_51_, v_handleStderr_52_, v_args_53_, v_lakeProc_54_, v_acc_55_);
lean_dec_ref(v_lakeProc_54_);
lean_dec_ref(v_args_53_);
lean_dec_ref(v_lakePath_51_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg(lean_object* v_e_58_){
_start:
{
if (lean_obj_tag(v_e_58_) == 0)
{
lean_object* v_a_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_69_; 
v_a_60_ = lean_ctor_get(v_e_58_, 0);
v_isSharedCheck_69_ = !lean_is_exclusive(v_e_58_);
if (v_isSharedCheck_69_ == 0)
{
v___x_62_ = v_e_58_;
v_isShared_63_ = v_isSharedCheck_69_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_a_60_);
lean_dec(v_e_58_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_69_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_64_ = lean_io_error_to_string(v_a_60_);
v___x_65_ = lean_mk_io_user_error(v___x_64_);
if (v_isShared_63_ == 0)
{
lean_ctor_set_tag(v___x_62_, 1);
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
lean_object* v_a_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_77_; 
v_a_70_ = lean_ctor_get(v_e_58_, 0);
v_isSharedCheck_77_ = !lean_is_exclusive(v_e_58_);
if (v_isSharedCheck_77_ == 0)
{
v___x_72_ = v_e_58_;
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
else
{
lean_inc(v_a_70_);
lean_dec(v_e_58_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_75_; 
if (v_isShared_73_ == 0)
{
lean_ctor_set_tag(v___x_72_, 0);
v___x_75_ = v___x_72_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v_a_70_);
v___x_75_ = v_reuseFailAlloc_76_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
return v___x_75_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg___boxed(lean_object* v_e_78_, lean_object* v_a_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg(v_e_78_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0(lean_object* v_00_u03b1_81_, lean_object* v_e_82_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg(v_e_82_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___boxed(lean_object* v_00_u03b1_85_, lean_object* v_e_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0(v_00_u03b1_85_, v_e_86_);
return v_res_88_;
}
}
static lean_object* _init_l_Lean_Server_FileWorker_runLakeSetupFile___closed__5(void){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_98_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__3));
v___x_99_ = lean_unsigned_to_nat(3u);
v___x_100_ = lean_mk_empty_array_with_capacity(v___x_99_);
v___x_101_ = lean_array_push(v___x_100_, v___x_98_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_runLakeSetupFile(lean_object* v_m_104_, lean_object* v_lakePath_105_, lean_object* v_filePath_106_, lean_object* v_header_107_, lean_object* v_handleStderr_108_){
_start:
{
uint8_t v_dependencyBuildMode_110_; lean_object* v_args_112_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v_args_208_; 
v_dependencyBuildMode_110_ = lean_ctor_get_uint8(v_m_104_, sizeof(void*)*4);
v___x_205_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__4));
v___x_206_ = lean_obj_once(&l_Lean_Server_FileWorker_runLakeSetupFile___closed__5, &l_Lean_Server_FileWorker_runLakeSetupFile___closed__5_once, _init_l_Lean_Server_FileWorker_runLakeSetupFile___closed__5);
v___x_207_ = lean_array_push(v___x_206_, v_filePath_106_);
v_args_208_ = lean_array_push(v___x_207_, v___x_205_);
if (v_dependencyBuildMode_110_ == 2)
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v_args_212_; 
v___x_209_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__6));
v___x_210_ = lean_array_push(v_args_208_, v___x_209_);
v___x_211_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__7));
v_args_212_ = lean_array_push(v___x_210_, v___x_211_);
v_args_112_ = v_args_212_;
goto v___jp_111_;
}
else
{
v_args_112_ = v_args_208_;
goto v___jp_111_;
}
v___jp_111_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; uint8_t v___x_118_; lean_object* v_spawnArgs_119_; lean_object* v___x_120_; 
v___x_113_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__0));
v___x_114_ = lean_box(0);
v___x_115_ = lean_unsigned_to_nat(0u);
v___x_116_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__1));
v___x_117_ = 1;
v___x_118_ = 0;
lean_inc_ref(v_args_112_);
lean_inc_ref(v_lakePath_105_);
v_spawnArgs_119_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_spawnArgs_119_, 0, v___x_113_);
lean_ctor_set(v_spawnArgs_119_, 1, v_lakePath_105_);
lean_ctor_set(v_spawnArgs_119_, 2, v_args_112_);
lean_ctor_set(v_spawnArgs_119_, 3, v___x_114_);
lean_ctor_set(v_spawnArgs_119_, 4, v___x_116_);
lean_ctor_set_uint8(v_spawnArgs_119_, sizeof(void*)*5, v___x_117_);
lean_ctor_set_uint8(v_spawnArgs_119_, sizeof(void*)*5 + 1, v___x_118_);
lean_inc_ref(v_spawnArgs_119_);
v___x_120_ = lean_io_process_spawn(v_spawnArgs_119_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v_a_121_; lean_object* v___x_122_; 
v_a_121_ = lean_ctor_get(v___x_120_, 0);
lean_inc(v_a_121_);
lean_dec_ref_known(v___x_120_, 1);
v___x_122_ = lean_io_process_child_take_stdin(v___x_113_, v_a_121_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_object* v_a_123_; lean_object* v_fst_124_; lean_object* v_snd_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v_a_123_ = lean_ctor_get(v___x_122_, 0);
lean_inc(v_a_123_);
lean_dec_ref_known(v___x_122_, 1);
v_fst_124_ = lean_ctor_get(v_a_123_, 0);
lean_inc(v_fst_124_);
v_snd_125_ = lean_ctor_get(v_a_123_, 1);
lean_inc(v_snd_125_);
lean_dec(v_a_123_);
v___x_126_ = l_Lean_instToJsonModuleHeader_toJson(v_header_107_);
v___x_127_ = l_Lean_Json_compress(v___x_126_);
v___x_128_ = l_IO_FS_Handle_putStrLn(v_fst_124_, v___x_127_);
lean_dec(v_fst_124_);
if (lean_obj_tag(v___x_128_) == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v_stdout_132_; lean_object* v___x_133_; 
lean_dec_ref_known(v___x_128_, 1);
v___x_129_ = ((lean_object*)(l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___flat___closed__0));
lean_inc(v_snd_125_);
v___x_130_ = lean_alloc_closure((void*)(l___private_Lean_Server_FileWorker_SetupFile_0__Lean_Server_FileWorker_runLakeSetupFile_processStderr___boxed), 6, 5);
lean_closure_set(v___x_130_, 0, v_lakePath_105_);
lean_closure_set(v___x_130_, 1, v_handleStderr_108_);
lean_closure_set(v___x_130_, 2, v_args_112_);
lean_closure_set(v___x_130_, 3, v_snd_125_);
lean_closure_set(v___x_130_, 4, v___x_129_);
v___x_131_ = l_Lean_Server_ServerTask_IO_asTask___redArg(v___x_130_);
v_stdout_132_ = lean_ctor_get(v_snd_125_, 1);
v___x_133_ = l_IO_FS_Handle_readToEnd(v_stdout_132_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v_str_138_; lean_object* v_startInclusive_139_; lean_object* v_endExclusive_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc(v_a_134_);
lean_dec_ref_known(v___x_133_, 1);
v___x_135_ = lean_string_utf8_byte_size(v_a_134_);
v___x_136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_136_, 0, v_a_134_);
lean_ctor_set(v___x_136_, 1, v___x_115_);
lean_ctor_set(v___x_136_, 2, v___x_135_);
v___x_137_ = l_String_Slice_trimAscii(v___x_136_);
v_str_138_ = lean_ctor_get(v___x_137_, 0);
lean_inc_ref(v_str_138_);
v_startInclusive_139_ = lean_ctor_get(v___x_137_, 1);
lean_inc(v_startInclusive_139_);
v_endExclusive_140_ = lean_ctor_get(v___x_137_, 2);
lean_inc(v_endExclusive_140_);
lean_dec_ref(v___x_137_);
v___x_141_ = lean_string_utf8_extract_fast(v_str_138_, v_startInclusive_139_, v_endExclusive_140_);
lean_dec(v_endExclusive_140_);
lean_dec(v_startInclusive_139_);
lean_dec_ref(v_str_138_);
v___x_142_ = lean_task_get_own(v___x_131_);
v___x_143_ = l_IO_ofExcept___at___00Lean_Server_FileWorker_runLakeSetupFile_spec__0___redArg(v___x_142_);
if (lean_obj_tag(v___x_143_) == 0)
{
lean_object* v_a_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
v_a_144_ = lean_ctor_get(v___x_143_, 0);
lean_inc(v_a_144_);
lean_dec_ref_known(v___x_143_, 1);
v___x_145_ = ((lean_object*)(l_Lean_Server_FileWorker_runLakeSetupFile___closed__2));
v___x_146_ = lean_io_process_child_wait(v___x_145_, v_snd_125_);
lean_dec(v_snd_125_);
if (lean_obj_tag(v___x_146_) == 0)
{
lean_object* v_a_147_; lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_156_; 
v_a_147_ = lean_ctor_get(v___x_146_, 0);
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_146_);
if (v_isSharedCheck_156_ == 0)
{
v___x_149_ = v___x_146_;
v_isShared_150_ = v_isSharedCheck_156_;
goto v_resetjp_148_;
}
else
{
lean_inc(v_a_147_);
lean_dec(v___x_146_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_156_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_151_; uint32_t v___x_152_; lean_object* v___x_154_; 
v___x_151_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_151_, 0, v_spawnArgs_119_);
lean_ctor_set(v___x_151_, 1, v___x_141_);
lean_ctor_set(v___x_151_, 2, v_a_144_);
v___x_152_ = lean_unbox_uint32(v_a_147_);
lean_dec(v_a_147_);
lean_ctor_set_uint32(v___x_151_, sizeof(void*)*3, v___x_152_);
if (v_isShared_150_ == 0)
{
lean_ctor_set(v___x_149_, 0, v___x_151_);
v___x_154_ = v___x_149_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_151_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
}
else
{
lean_object* v_a_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_164_; 
lean_dec(v_a_144_);
lean_dec_ref(v___x_141_);
lean_dec_ref_known(v_spawnArgs_119_, 5);
v_a_157_ = lean_ctor_get(v___x_146_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v___x_146_);
if (v_isSharedCheck_164_ == 0)
{
v___x_159_ = v___x_146_;
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_a_157_);
lean_dec(v___x_146_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_162_; 
if (v_isShared_160_ == 0)
{
v___x_162_ = v___x_159_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_a_157_);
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
else
{
lean_object* v_a_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_172_; 
lean_dec_ref(v___x_141_);
lean_dec(v_snd_125_);
lean_dec_ref_known(v_spawnArgs_119_, 5);
v_a_165_ = lean_ctor_get(v___x_143_, 0);
v_isSharedCheck_172_ = !lean_is_exclusive(v___x_143_);
if (v_isSharedCheck_172_ == 0)
{
v___x_167_ = v___x_143_;
v_isShared_168_ = v_isSharedCheck_172_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_a_165_);
lean_dec(v___x_143_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_172_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_170_; 
if (v_isShared_168_ == 0)
{
v___x_170_ = v___x_167_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v_a_165_);
v___x_170_ = v_reuseFailAlloc_171_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
return v___x_170_;
}
}
}
}
else
{
lean_object* v_a_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_180_; 
lean_dec_ref(v___x_131_);
lean_dec(v_snd_125_);
lean_dec_ref_known(v_spawnArgs_119_, 5);
v_a_173_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_180_ == 0)
{
v___x_175_ = v___x_133_;
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_a_173_);
lean_dec(v___x_133_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_178_; 
if (v_isShared_176_ == 0)
{
v___x_178_ = v___x_175_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_a_173_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
else
{
lean_object* v_a_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_188_; 
lean_dec(v_snd_125_);
lean_dec_ref_known(v_spawnArgs_119_, 5);
lean_dec_ref(v_args_112_);
lean_dec_ref(v_handleStderr_108_);
lean_dec_ref(v_lakePath_105_);
v_a_181_ = lean_ctor_get(v___x_128_, 0);
v_isSharedCheck_188_ = !lean_is_exclusive(v___x_128_);
if (v_isSharedCheck_188_ == 0)
{
v___x_183_ = v___x_128_;
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_a_181_);
lean_dec(v___x_128_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_186_; 
if (v_isShared_184_ == 0)
{
v___x_186_ = v___x_183_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_a_181_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
}
}
else
{
lean_object* v_a_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_196_; 
lean_dec_ref_known(v_spawnArgs_119_, 5);
lean_dec_ref(v_args_112_);
lean_dec_ref(v_handleStderr_108_);
lean_dec_ref(v_header_107_);
lean_dec_ref(v_lakePath_105_);
v_a_189_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_196_ == 0)
{
v___x_191_ = v___x_122_;
v_isShared_192_ = v_isSharedCheck_196_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_a_189_);
lean_dec(v___x_122_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_196_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_194_; 
if (v_isShared_192_ == 0)
{
v___x_194_ = v___x_191_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_a_189_);
v___x_194_ = v_reuseFailAlloc_195_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
return v___x_194_;
}
}
}
}
else
{
lean_object* v_a_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_204_; 
lean_dec_ref_known(v_spawnArgs_119_, 5);
lean_dec_ref(v_args_112_);
lean_dec_ref(v_handleStderr_108_);
lean_dec_ref(v_header_107_);
lean_dec_ref(v_lakePath_105_);
v_a_197_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_204_ == 0)
{
v___x_199_ = v___x_120_;
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_a_197_);
lean_dec(v___x_120_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_202_; 
if (v_isShared_200_ == 0)
{
v___x_202_ = v___x_199_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_a_197_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_runLakeSetupFile___boxed(lean_object* v_m_213_, lean_object* v_lakePath_214_, lean_object* v_filePath_215_, lean_object* v_header_216_, lean_object* v_handleStderr_217_, lean_object* v_a_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lean_Server_FileWorker_runLakeSetupFile(v_m_213_, v_lakePath_214_, v_filePath_215_, v_header_216_, v_handleStderr_217_);
lean_dec_ref(v_m_213_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorIdx___impl(lean_object* v_x_220_){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = lean_obj_tag_nat(v_x_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorIdx___impl___boxed(lean_object* v_x_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Lean_Server_FileWorker_FileSetupResult_ctorIdx___impl(v_x_222_);
lean_dec(v_x_222_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(lean_object* v_t_224_, lean_object* v_k_225_){
_start:
{
switch(lean_obj_tag(v_t_224_))
{
case 0:
{
lean_object* v_setup_226_; lean_object* v___x_227_; 
v_setup_226_ = lean_ctor_get(v_t_224_, 0);
lean_inc_ref(v_setup_226_);
lean_dec_ref_known(v_t_224_, 1);
v___x_227_ = lean_apply_1(v_k_225_, v_setup_226_);
return v___x_227_;
}
case 3:
{
lean_object* v_msg_228_; lean_object* v___x_229_; 
v_msg_228_ = lean_ctor_get(v_t_224_, 0);
lean_inc_ref(v_msg_228_);
lean_dec_ref_known(v_t_224_, 1);
v___x_229_ = lean_apply_1(v_k_225_, v_msg_228_);
return v___x_229_;
}
default: 
{
lean_dec(v_t_224_);
return v_k_225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim(lean_object* v_motive_230_, lean_object* v_ctorIdx_231_, lean_object* v_t_232_, lean_object* v_h_233_, lean_object* v_k_234_){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_232_, v_k_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_ctorElim___boxed(lean_object* v_motive_236_, lean_object* v_ctorIdx_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_k_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim(v_motive_236_, v_ctorIdx_237_, v_t_238_, v_h_239_, v_k_240_);
lean_dec(v_ctorIdx_237_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_success_elim___redArg(lean_object* v_t_242_, lean_object* v_success_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_242_, v_success_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_success_elim(lean_object* v_motive_245_, lean_object* v_t_246_, lean_object* v_h_247_, lean_object* v_success_248_){
_start:
{
lean_object* v___x_249_; 
v___x_249_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_246_, v_success_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_noLakefile_elim___redArg(lean_object* v_t_250_, lean_object* v_noLakefile_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_250_, v_noLakefile_251_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_noLakefile_elim(lean_object* v_motive_253_, lean_object* v_t_254_, lean_object* v_h_255_, lean_object* v_noLakefile_256_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_254_, v_noLakefile_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_importsOutOfDate_elim___redArg(lean_object* v_t_258_, lean_object* v_importsOutOfDate_259_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_258_, v_importsOutOfDate_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_importsOutOfDate_elim(lean_object* v_motive_261_, lean_object* v_t_262_, lean_object* v_h_263_, lean_object* v_importsOutOfDate_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_262_, v_importsOutOfDate_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_error_elim___redArg(lean_object* v_t_266_, lean_object* v_error_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_266_, v_error_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_FileSetupResult_error_elim(lean_object* v_motive_269_, lean_object* v_t_270_, lean_object* v_h_271_, lean_object* v_error_272_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l_Lean_Server_FileWorker_FileSetupResult_ctorElim___redArg(v_t_270_, v_error_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0(lean_object* v_as_274_, size_t v_i_275_, size_t v_stop_276_, lean_object* v_b_277_){
_start:
{
uint8_t v___x_279_; 
v___x_279_ = lean_usize_dec_eq(v_i_275_, v_stop_276_);
if (v___x_279_ == 0)
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_array_uget_borrowed(v_as_274_, v_i_275_);
lean_inc(v___x_280_);
v___x_281_ = lean_load_dynlib(v___x_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v_a_282_; size_t v___x_283_; size_t v___x_284_; 
v_a_282_ = lean_ctor_get(v___x_281_, 0);
lean_inc(v_a_282_);
lean_dec_ref_known(v___x_281_, 1);
v___x_283_ = ((size_t)1ULL);
v___x_284_ = lean_usize_add(v_i_275_, v___x_283_);
v_i_275_ = v___x_284_;
v_b_277_ = v_a_282_;
goto _start;
}
else
{
return v___x_281_;
}
}
else
{
lean_object* v___x_286_; 
v___x_286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_286_, 0, v_b_277_);
return v___x_286_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0___boxed(lean_object* v_as_287_, lean_object* v_i_288_, lean_object* v_stop_289_, lean_object* v_b_290_, lean_object* v___y_291_){
_start:
{
size_t v_i_boxed_292_; size_t v_stop_boxed_293_; lean_object* v_res_294_; 
v_i_boxed_292_ = lean_unbox_usize(v_i_288_);
lean_dec(v_i_288_);
v_stop_boxed_293_ = lean_unbox_usize(v_stop_289_);
lean_dec(v_stop_289_);
v_res_294_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0(v_as_287_, v_i_boxed_292_, v_stop_boxed_293_, v_b_290_);
lean_dec_ref(v_as_287_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_setupFile(lean_object* v_m_301_, lean_object* v_header_302_, lean_object* v_handleStderr_303_){
_start:
{
lean_object* v_uri_305_; lean_object* v___x_306_; 
v_uri_305_ = lean_ctor_get(v_m_301_, 0);
lean_inc_ref(v_uri_305_);
v___x_306_ = l_System_Uri_fileUriToPath_x3f(v_uri_305_);
if (lean_obj_tag(v___x_306_) == 1)
{
lean_object* v_val_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_428_; 
v_val_307_ = lean_ctor_get(v___x_306_, 0);
v_isSharedCheck_428_ = !lean_is_exclusive(v___x_306_);
if (v_isSharedCheck_428_ == 0)
{
v___x_309_ = v___x_306_;
v_isShared_310_ = v_isSharedCheck_428_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_val_307_);
lean_dec(v___x_306_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_428_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_311_; 
v___x_311_ = l_Lean_determineLakePath();
if (lean_obj_tag(v___x_311_) == 0)
{
lean_object* v_a_312_; lean_object* v___x_314_; uint8_t v_isShared_315_; uint8_t v_isSharedCheck_419_; 
v_a_312_ = lean_ctor_get(v___x_311_, 0);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_311_);
if (v_isSharedCheck_419_ == 0)
{
v___x_314_ = v___x_311_;
v_isShared_315_ = v_isSharedCheck_419_;
goto v_resetjp_313_;
}
else
{
lean_inc(v_a_312_);
lean_dec(v___x_311_);
v___x_314_ = lean_box(0);
v_isShared_315_ = v_isSharedCheck_419_;
goto v_resetjp_313_;
}
v_resetjp_313_:
{
uint8_t v___x_316_; 
v___x_316_ = l_System_FilePath_pathExists(v_a_312_);
if (v___x_316_ == 0)
{
lean_object* v___x_317_; lean_object* v___x_319_; 
lean_dec(v_a_312_);
lean_del_object(v___x_309_);
lean_dec(v_val_307_);
lean_dec_ref(v_handleStderr_303_);
lean_dec_ref(v_header_302_);
lean_dec_ref(v_m_301_);
v___x_317_ = lean_box(1);
if (v_isShared_315_ == 0)
{
lean_ctor_set(v___x_314_, 0, v___x_317_);
v___x_319_ = v___x_314_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v___x_317_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
else
{
lean_object* v___x_321_; 
v___x_321_ = l_Lean_Server_FileWorker_runLakeSetupFile(v_m_301_, v_a_312_, v_val_307_, v_header_302_, v_handleStderr_303_);
lean_dec_ref(v_m_301_);
if (lean_obj_tag(v___x_321_) == 0)
{
lean_object* v_a_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_410_; 
v_a_322_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_410_ == 0)
{
v___x_324_ = v___x_321_;
v_isShared_325_ = v_isSharedCheck_410_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_a_322_);
lean_dec(v___x_321_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_410_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v_spawnArgs_326_; uint32_t v_exitCode_327_; lean_object* v_stdout_328_; lean_object* v_stderr_329_; lean_object* v_cmd_330_; lean_object* v_args_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; uint32_t v___x_336_; uint8_t v___x_337_; 
v_spawnArgs_326_ = lean_ctor_get(v_a_322_, 0);
lean_inc_ref(v_spawnArgs_326_);
v_exitCode_327_ = lean_ctor_get_uint32(v_a_322_, sizeof(void*)*3);
v_stdout_328_ = lean_ctor_get(v_a_322_, 1);
lean_inc_ref(v_stdout_328_);
v_stderr_329_ = lean_ctor_get(v_a_322_, 2);
lean_inc_ref(v_stderr_329_);
lean_dec(v_a_322_);
v_cmd_330_ = lean_ctor_get(v_spawnArgs_326_, 1);
lean_inc_ref(v_cmd_330_);
v_args_331_ = lean_ctor_get(v_spawnArgs_326_, 2);
lean_inc_ref(v_args_331_);
lean_dec_ref(v_spawnArgs_326_);
v___x_332_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__0));
v___x_333_ = lean_array_to_list(v_args_331_);
v___x_334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_334_, 0, v_cmd_330_);
lean_ctor_set(v___x_334_, 1, v___x_333_);
v___x_335_ = l_String_intercalate(v___x_332_, v___x_334_);
v___x_336_ = 0;
v___x_337_ = lean_uint32_dec_eq(v_exitCode_327_, v___x_336_);
if (v___x_337_ == 0)
{
uint32_t v___x_338_; uint8_t v___x_339_; 
lean_del_object(v___x_314_);
v___x_338_ = 2;
v___x_339_ = lean_uint32_dec_eq(v_exitCode_327_, v___x_338_);
if (v___x_339_ == 0)
{
uint32_t v___x_340_; uint8_t v___x_341_; 
v___x_340_ = 3;
v___x_341_ = lean_uint32_dec_eq(v_exitCode_327_, v___x_340_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_351_; 
v___x_342_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__1));
v___x_343_ = lean_string_append(v___x_342_, v___x_335_);
lean_dec_ref(v___x_335_);
v___x_344_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__2));
v___x_345_ = lean_string_append(v___x_343_, v___x_344_);
v___x_346_ = lean_string_append(v___x_345_, v_stdout_328_);
lean_dec_ref(v_stdout_328_);
v___x_347_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__3));
v___x_348_ = lean_string_append(v___x_346_, v___x_347_);
v___x_349_ = lean_string_append(v___x_348_, v_stderr_329_);
lean_dec_ref(v_stderr_329_);
if (v_isShared_310_ == 0)
{
lean_ctor_set_tag(v___x_309_, 3);
lean_ctor_set(v___x_309_, 0, v___x_349_);
v___x_351_ = v___x_309_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v___x_349_);
v___x_351_ = v_reuseFailAlloc_355_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_353_; 
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_351_);
v___x_353_ = v___x_324_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_351_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
}
else
{
lean_object* v___x_356_; lean_object* v___x_358_; 
lean_dec_ref(v___x_335_);
lean_dec_ref(v_stderr_329_);
lean_dec_ref(v_stdout_328_);
lean_del_object(v___x_309_);
v___x_356_ = lean_box(2);
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_356_);
v___x_358_ = v___x_324_;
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
else
{
lean_object* v___x_360_; lean_object* v___x_362_; 
lean_dec_ref(v___x_335_);
lean_dec_ref(v_stderr_329_);
lean_dec_ref(v_stdout_328_);
lean_del_object(v___x_309_);
v___x_360_ = lean_box(1);
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_360_);
v___x_362_ = v___x_324_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v___x_360_);
v___x_362_ = v_reuseFailAlloc_363_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
return v___x_362_;
}
}
}
else
{
lean_object* v___x_379_; 
lean_inc_ref(v_stdout_328_);
v___x_379_ = l_Lean_Json_parse(v_stdout_328_);
if (lean_obj_tag(v___x_379_) == 0)
{
lean_dec_ref_known(v___x_379_, 1);
lean_del_object(v___x_314_);
goto v___jp_364_;
}
else
{
lean_object* v_a_380_; lean_object* v___x_381_; 
v_a_380_ = lean_ctor_get(v___x_379_, 0);
lean_inc(v_a_380_);
lean_dec_ref_known(v___x_379_, 1);
v___x_381_ = l_Lean_instFromJsonModuleSetup_fromJson(v_a_380_);
if (lean_obj_tag(v___x_381_) == 1)
{
lean_object* v_a_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_409_; 
lean_dec_ref(v___x_335_);
lean_dec_ref(v_stderr_329_);
lean_dec_ref(v_stdout_328_);
lean_del_object(v___x_324_);
lean_del_object(v___x_309_);
v_a_382_ = lean_ctor_get(v___x_381_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_381_);
if (v_isSharedCheck_409_ == 0)
{
v___x_384_ = v___x_381_;
v_isShared_385_ = v_isSharedCheck_409_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_a_382_);
lean_dec(v___x_381_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_409_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v_dynlibs_386_; lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v_dynlibs_386_ = lean_ctor_get(v_a_382_, 4);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_array_get_size(v_dynlibs_386_);
v___x_396_ = lean_nat_dec_lt(v___x_394_, v___x_395_);
if (v___x_396_ == 0)
{
goto v___jp_387_;
}
else
{
lean_object* v___x_397_; size_t v___x_398_; size_t v___x_399_; lean_object* v___x_400_; 
v___x_397_ = lean_box(0);
v___x_398_ = ((size_t)0ULL);
v___x_399_ = lean_usize_of_nat(v___x_395_);
v___x_400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_setupFile_spec__0(v_dynlibs_386_, v___x_398_, v___x_399_, v___x_397_);
if (lean_obj_tag(v___x_400_) == 0)
{
lean_dec_ref_known(v___x_400_, 1);
goto v___jp_387_;
}
else
{
lean_object* v_a_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_408_; 
lean_del_object(v___x_384_);
lean_dec(v_a_382_);
lean_del_object(v___x_314_);
v_a_401_ = lean_ctor_get(v___x_400_, 0);
v_isSharedCheck_408_ = !lean_is_exclusive(v___x_400_);
if (v_isSharedCheck_408_ == 0)
{
v___x_403_ = v___x_400_;
v_isShared_404_ = v_isSharedCheck_408_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_a_401_);
lean_dec(v___x_400_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_408_;
goto v_resetjp_402_;
}
v_resetjp_402_:
{
lean_object* v___x_406_; 
if (v_isShared_404_ == 0)
{
v___x_406_ = v___x_403_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_a_401_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
}
v___jp_387_:
{
lean_object* v___x_389_; 
if (v_isShared_385_ == 0)
{
lean_ctor_set_tag(v___x_384_, 0);
v___x_389_ = v___x_384_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v_a_382_);
v___x_389_ = v_reuseFailAlloc_393_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
lean_object* v___x_391_; 
if (v_isShared_315_ == 0)
{
lean_ctor_set(v___x_314_, 0, v___x_389_);
v___x_391_ = v___x_314_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_389_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_381_);
lean_del_object(v___x_314_);
goto v___jp_364_;
}
}
v___jp_364_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_374_; 
v___x_365_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__4));
v___x_366_ = lean_string_append(v___x_365_, v___x_335_);
lean_dec_ref(v___x_335_);
v___x_367_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__5));
v___x_368_ = lean_string_append(v___x_366_, v___x_367_);
v___x_369_ = lean_string_append(v___x_368_, v_stdout_328_);
lean_dec_ref(v_stdout_328_);
v___x_370_ = ((lean_object*)(l_Lean_Server_FileWorker_setupFile___closed__3));
v___x_371_ = lean_string_append(v___x_369_, v___x_370_);
v___x_372_ = lean_string_append(v___x_371_, v_stderr_329_);
lean_dec_ref(v_stderr_329_);
if (v_isShared_310_ == 0)
{
lean_ctor_set_tag(v___x_309_, 3);
lean_ctor_set(v___x_309_, 0, v___x_372_);
v___x_374_ = v___x_309_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v___x_372_);
v___x_374_ = v_reuseFailAlloc_378_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
lean_object* v___x_376_; 
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_374_);
v___x_376_ = v___x_324_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v___x_374_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
}
}
}
else
{
lean_object* v_a_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_418_; 
lean_del_object(v___x_314_);
lean_del_object(v___x_309_);
v_a_411_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_418_ == 0)
{
v___x_413_ = v___x_321_;
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_a_411_);
lean_dec(v___x_321_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_416_; 
if (v_isShared_414_ == 0)
{
v___x_416_ = v___x_413_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_a_411_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
}
}
}
else
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_427_; 
lean_del_object(v___x_309_);
lean_dec(v_val_307_);
lean_dec_ref(v_handleStderr_303_);
lean_dec_ref(v_header_302_);
lean_dec_ref(v_m_301_);
v_a_420_ = lean_ctor_get(v___x_311_, 0);
v_isSharedCheck_427_ = !lean_is_exclusive(v___x_311_);
if (v_isSharedCheck_427_ == 0)
{
v___x_422_ = v___x_311_;
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_311_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v___x_425_; 
if (v_isShared_423_ == 0)
{
v___x_425_ = v___x_422_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v_a_420_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
}
}
}
else
{
lean_object* v___x_429_; lean_object* v___x_430_; 
lean_dec(v___x_306_);
lean_dec_ref(v_handleStderr_303_);
lean_dec_ref(v_header_302_);
lean_dec_ref(v_m_301_);
v___x_429_ = lean_box(1);
v___x_430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
return v___x_430_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_setupFile___boxed(lean_object* v_m_431_, lean_object* v_header_432_, lean_object* v_handleStderr_433_, lean_object* v_a_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l_Lean_Server_FileWorker_setupFile(v_m_431_, v_header_432_, v_handleStderr_433_);
return v_res_435_;
}
}
lean_object* runtime_initialize_Lean_Server_Utils(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_ServerTask(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_FileWorker_SetupFile(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Server_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_ServerTask(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_FileWorker_SetupFile(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Server_Utils(uint8_t builtin);
lean_object* initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* initialize_Lean_Server_ServerTask(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_FileWorker_SetupFile(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Server_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_ServerTask(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker_SetupFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_FileWorker_SetupFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_FileWorker_SetupFile(builtin);
}
#ifdef __cplusplus
}
#endif
