// Lean compiler output
// Module: Lake.CLI.Actions
// Imports: public import Lake.Config.Workspace import Lake.Build.Run import Lake.Build.Actions import Lake.Build.Targets import Lake.Build.Module import Lake.Util.Proc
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
extern lean_object* l_Lake_LeanExe_exeFacet;
extern lean_object* l_Lake_LeanExe_keyword;
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_toName(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Script_run(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
extern lean_object* l_Lake_LeanLib_defaultFacet;
lean_object* l_Lake_Workspace_runBuild___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_tar(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_untar(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lake_prepareLeanCommand___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
static const lean_ctor_object l_Lake_env___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_env___closed__0 = (const lean_object*)&l_Lake_env___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_env(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_env___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_exe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unknown executable `"};
static const lean_object* l_Lake_exe___closed__0 = (const lean_object*)&l_Lake_exe___closed__0_value;
static const lean_string_object l_Lake_exe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lake_exe___closed__1 = (const lean_object*)&l_Lake_exe___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_exe(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_pack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "packing "};
static const lean_object* l_Lake_Package_pack___closed__0 = (const lean_object*)&l_Lake_Package_pack___closed__0_value;
static const lean_array_object l_Lake_Package_pack___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_pack___closed__1 = (const lean_object*)&l_Lake_Package_pack___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Package_pack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_pack___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_unpack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unpacking "};
static const lean_object* l_Lake_Package_unpack___closed__0 = (const lean_object*)&l_Lake_Package_unpack___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_unpack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_unpack___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_uploadRelease___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gh"};
static const lean_object* l_Lake_Package_uploadRelease___closed__0 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__0_value;
static const lean_array_object l_Lake_Package_uploadRelease___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_uploadRelease___closed__1 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__1_value;
static const lean_string_object l_Lake_Package_uploadRelease___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "uploading "};
static const lean_object* l_Lake_Package_uploadRelease___closed__2 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__2_value;
static const lean_string_object l_Lake_Package_uploadRelease___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Package_uploadRelease___closed__3 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__3_value;
static const lean_string_object l_Lake_Package_uploadRelease___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "release"};
static const lean_object* l_Lake_Package_uploadRelease___closed__4 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__4_value;
static const lean_string_object l_Lake_Package_uploadRelease___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "upload"};
static const lean_object* l_Lake_Package_uploadRelease___closed__5 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__5_value;
static const lean_string_object l_Lake_Package_uploadRelease___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--clobber"};
static const lean_object* l_Lake_Package_uploadRelease___closed__6 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__6_value;
static lean_once_cell_t l_Lake_Package_uploadRelease___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadRelease___closed__7;
static lean_once_cell_t l_Lake_Package_uploadRelease___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadRelease___closed__8;
static const lean_string_object l_Lake_Package_uploadRelease___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-R"};
static const lean_object* l_Lake_Package_uploadRelease___closed__9 = (const lean_object*)&l_Lake_Package_uploadRelease___closed__9_value;
static lean_once_cell_t l_Lake_Package_uploadRelease___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadRelease___closed__10;
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_resolveDriver___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": invalid "};
static const lean_object* l_Lake_Package_resolveDriver___closed__0 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__0_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " driver '"};
static const lean_object* l_Lake_Package_resolveDriver___closed__1 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__1_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' (too many '/')"};
static const lean_object* l_Lake_Package_resolveDriver___closed__2 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__2_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": unknown "};
static const lean_object* l_Lake_Package_resolveDriver___closed__3 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__3_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " driver package '"};
static const lean_object* l_Lake_Package_resolveDriver___closed__4 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__4_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_Package_resolveDriver___closed__5 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__5_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ": no "};
static const lean_object* l_Lake_Package_resolveDriver___closed__6 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__6_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " driver configured"};
static const lean_object* l_Lake_Package_resolveDriver___closed__7 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_test___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "test"};
static const lean_object* l_Lake_Package_test___closed__0 = (const lean_object*)&l_Lake_Package_test___closed__0_value;
static const lean_string_object l_Lake_Package_test___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = ": invalid test driver: unknown script, executable, or library '"};
static const lean_object* l_Lake_Package_test___closed__1 = (const lean_object*)&l_Lake_Package_test___closed__1_value;
static const lean_string_object l_Lake_Package_test___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = ": arguments cannot be passed to a library test driver"};
static const lean_object* l_Lake_Package_test___closed__2 = (const lean_object*)&l_Lake_Package_test___closed__2_value;
static const lean_string_object l_Lake_Package_test___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l_Lake_Package_test___closed__3 = (const lean_object*)&l_Lake_Package_test___closed__3_value;
static const lean_ctor_object l_Lake_Package_test___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Package_test___closed__3_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l_Lake_Package_test___closed__4 = (const lean_object*)&l_Lake_Package_test___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_Package_test(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_lint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lint"};
static const lean_object* l_Lake_Package_lint___closed__0 = (const lean_object*)&l_Lake_Package_lint___closed__0_value;
static const lean_string_object l_Lake_Package_lint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = ": invalid lint driver: unknown script or executable '"};
static const lean_object* l_Lake_Package_lint___closed__1 = (const lean_object*)&l_Lake_Package_lint___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Package_lint(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_lint___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_env(lean_object* v_cmd_3_, lean_object* v_args_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
lean_inc(v_a_5_);
v___x_7_ = l_Lake_Workspace_augmentedEnvVars(v_a_5_);
v___x_8_ = ((lean_object*)(l_Lake_env___closed__0));
v___x_9_ = lean_box(0);
v___x_10_ = 1;
v___x_11_ = 0;
v___x_12_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_12_, 0, v___x_8_);
lean_ctor_set(v___x_12_, 1, v_cmd_3_);
lean_ctor_set(v___x_12_, 2, v_args_4_);
lean_ctor_set(v___x_12_, 3, v___x_9_);
lean_ctor_set(v___x_12_, 4, v___x_7_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*5, v___x_10_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*5 + 1, v___x_11_);
v___x_13_ = lean_io_process_spawn(v___x_12_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; lean_object* v___x_15_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
lean_inc(v_a_14_);
lean_dec_ref_known(v___x_13_, 1);
v___x_15_ = lean_io_process_child_wait(v___x_8_, v_a_14_);
lean_dec(v_a_14_);
return v___x_15_;
}
else
{
lean_object* v_a_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_23_; 
v_a_16_ = lean_ctor_get(v___x_13_, 0);
v_isSharedCheck_23_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_23_ == 0)
{
v___x_18_ = v___x_13_;
v_isShared_19_ = v_isSharedCheck_23_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_a_16_);
lean_dec(v___x_13_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_23_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
lean_object* v___x_21_; 
if (v_isShared_19_ == 0)
{
v___x_21_ = v___x_18_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_a_16_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_env___boxed(lean_object* v_cmd_24_, lean_object* v_args_25_, lean_object* v_a_26_, lean_object* v_a_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lake_env(v_cmd_24_, v_args_25_, v_a_26_);
lean_dec(v_a_26_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe___lam__0(lean_object* v_val_29_, lean_object* v___y_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_){
_start:
{
lean_object* v_pkg_37_; lean_object* v_name_38_; lean_object* v_keyName_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v_pkg_37_ = lean_ctor_get(v_val_29_, 0);
v_name_38_ = lean_ctor_get(v_val_29_, 1);
v_keyName_39_ = lean_ctor_get(v_pkg_37_, 2);
v___x_40_ = l_Lake_LeanExe_exeFacet;
lean_inc(v_name_38_);
lean_inc(v_keyName_39_);
v___x_41_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_41_, 0, v_keyName_39_);
lean_ctor_set(v___x_41_, 1, v_name_38_);
v___x_42_ = l_Lake_LeanExe_keyword;
v___x_43_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_43_, 0, v___x_41_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
lean_ctor_set(v___x_43_, 2, v_val_29_);
lean_ctor_set(v___x_43_, 3, v___x_40_);
v___x_44_ = lean_apply_7(v___y_30_, v___x_43_, v___y_31_, v___y_32_, v___y_33_, v___y_34_, v___y_35_, lean_box(0));
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe___lam__0___boxed(lean_object* v_val_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_, lean_object* v___y_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Lake_exe___lam__0(v_val_45_, v___y_46_, v___y_47_, v___y_48_, v___y_49_, v___y_50_, v___y_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe(lean_object* v_name_56_, lean_object* v_args_57_, lean_object* v_buildConfig_58_, lean_object* v_a_59_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lake_Workspace_findLeanExe_x3f(v_name_56_, v_a_59_);
if (lean_obj_tag(v___x_61_) == 1)
{
lean_object* v_val_62_; lean_object* v___f_63_; lean_object* v___x_64_; 
lean_dec(v_name_56_);
v_val_62_ = lean_ctor_get(v___x_61_, 0);
lean_inc(v_val_62_);
lean_dec_ref_known(v___x_61_, 1);
v___f_63_ = lean_alloc_closure((void*)(l_Lake_exe___lam__0___boxed), 8, 1);
lean_closure_set(v___f_63_, 0, v_val_62_);
lean_inc(v_a_59_);
v___x_64_ = l_Lake_Workspace_runBuild___redArg(v_a_59_, v___f_63_, v_buildConfig_58_);
if (lean_obj_tag(v___x_64_) == 0)
{
lean_object* v_a_65_; lean_object* v___x_66_; 
v_a_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_a_65_);
lean_dec_ref_known(v___x_64_, 1);
v___x_66_ = l_Lake_env(v_a_65_, v_args_57_, v_a_59_);
return v___x_66_;
}
else
{
lean_object* v_a_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_74_; 
lean_dec_ref(v_args_57_);
v_a_67_ = lean_ctor_get(v___x_64_, 0);
v_isSharedCheck_74_ = !lean_is_exclusive(v___x_64_);
if (v_isSharedCheck_74_ == 0)
{
v___x_69_ = v___x_64_;
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_a_67_);
lean_dec(v___x_64_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
lean_object* v___x_72_; 
if (v_isShared_70_ == 0)
{
v___x_72_ = v___x_69_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v_a_67_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
}
else
{
lean_object* v___x_75_; uint8_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
lean_dec(v___x_61_);
lean_dec_ref(v_buildConfig_58_);
lean_dec_ref(v_args_57_);
v___x_75_ = ((lean_object*)(l_Lake_exe___closed__0));
v___x_76_ = 1;
v___x_77_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_56_, v___x_76_);
v___x_78_ = lean_string_append(v___x_75_, v___x_77_);
lean_dec_ref(v___x_77_);
v___x_79_ = ((lean_object*)(l_Lake_exe___closed__1));
v___x_80_ = lean_string_append(v___x_78_, v___x_79_);
v___x_81_ = lean_mk_io_user_error(v___x_80_);
v___x_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_exe___boxed(lean_object* v_name_83_, lean_object* v_args_84_, lean_object* v_buildConfig_85_, lean_object* v_a_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lake_exe(v_name_83_, v_args_84_, v_buildConfig_85_, v_a_86_);
lean_dec(v_a_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_pack(lean_object* v_pkg_92_, lean_object* v_file_93_, lean_object* v_a_94_){
_start:
{
lean_object* v_config_96_; lean_object* v_dir_97_; lean_object* v_buildDir_98_; lean_object* v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; uint8_t v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v_config_96_ = lean_ctor_get(v_pkg_92_, 6);
lean_inc_ref(v_config_96_);
v_dir_97_ = lean_ctor_get(v_pkg_92_, 4);
lean_inc_ref(v_dir_97_);
lean_dec_ref(v_pkg_92_);
v_buildDir_98_ = lean_ctor_get(v_config_96_, 5);
lean_inc_ref(v_buildDir_98_);
lean_dec_ref(v_config_96_);
v___x_99_ = ((lean_object*)(l_Lake_Package_pack___closed__0));
v___x_100_ = lean_string_append(v___x_99_, v_file_93_);
v___x_101_ = 1;
v___x_102_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1, v___x_101_);
v___x_103_ = lean_array_push(v_a_94_, v___x_102_);
v___x_104_ = l_System_FilePath_normalize(v_buildDir_98_);
v___x_105_ = l_Lake_joinRelative(v_dir_97_, v___x_104_);
v___x_106_ = 1;
v___x_107_ = ((lean_object*)(l_Lake_Package_pack___closed__1));
v___x_108_ = l_Lake_tar(v___x_105_, v_file_93_, v___x_106_, v___x_107_, v___x_103_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_pack___boxed(lean_object* v_pkg_109_, lean_object* v_file_110_, lean_object* v_a_111_, lean_object* v_a_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Lake_Package_pack(v_pkg_109_, v_file_110_, v_a_111_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpack(lean_object* v_pkg_115_, lean_object* v_file_116_, lean_object* v_a_117_){
_start:
{
lean_object* v_config_119_; lean_object* v_dir_120_; lean_object* v_buildDir_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; lean_object* v___x_130_; 
v_config_119_ = lean_ctor_get(v_pkg_115_, 6);
lean_inc_ref(v_config_119_);
v_dir_120_ = lean_ctor_get(v_pkg_115_, 4);
lean_inc_ref(v_dir_120_);
lean_dec_ref(v_pkg_115_);
v_buildDir_121_ = lean_ctor_get(v_config_119_, 5);
lean_inc_ref(v_buildDir_121_);
lean_dec_ref(v_config_119_);
v___x_122_ = ((lean_object*)(l_Lake_Package_unpack___closed__0));
v___x_123_ = lean_string_append(v___x_122_, v_file_116_);
v___x_124_ = 1;
v___x_125_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set_uint8(v___x_125_, sizeof(void*)*1, v___x_124_);
v___x_126_ = lean_array_push(v_a_117_, v___x_125_);
v___x_127_ = l_System_FilePath_normalize(v_buildDir_121_);
v___x_128_ = l_Lake_joinRelative(v_dir_120_, v___x_127_);
v___x_129_ = 1;
v___x_130_ = l_Lake_untar(v_file_116_, v___x_128_, v___x_129_, v___x_126_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpack___boxed(lean_object* v_pkg_131_, lean_object* v_file_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Lake_Package_unpack(v_pkg_131_, v_file_132_, v_a_133_);
return v_res_135_;
}
}
static lean_object* _init_l_Lake_Package_uploadRelease___closed__7(void){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_144_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__4));
v___x_145_ = lean_unsigned_to_nat(5u);
v___x_146_ = lean_mk_empty_array_with_capacity(v___x_145_);
v___x_147_ = lean_array_push(v___x_146_, v___x_144_);
return v___x_147_;
}
}
static lean_object* _init_l_Lake_Package_uploadRelease___closed__8(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_148_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__5));
v___x_149_ = lean_obj_once(&l_Lake_Package_uploadRelease___closed__7, &l_Lake_Package_uploadRelease___closed__7_once, _init_l_Lake_Package_uploadRelease___closed__7);
v___x_150_ = lean_array_push(v___x_149_, v___x_148_);
return v___x_150_;
}
}
static lean_object* _init_l_Lake_Package_uploadRelease___closed__10(void){
_start:
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_152_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__9));
v___x_153_ = lean_unsigned_to_nat(2u);
v___x_154_ = lean_mk_empty_array_with_capacity(v___x_153_);
v___x_155_ = lean_array_push(v___x_154_, v___x_152_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease(lean_object* v_pkg_156_, lean_object* v_tag_157_, lean_object* v_a_158_){
_start:
{
lean_object* v_dir_160_; lean_object* v_config_161_; lean_object* v_buildArchive_162_; lean_object* v_args_164_; lean_object* v___y_165_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v_dir_160_ = lean_ctor_get(v_pkg_156_, 4);
v_config_161_ = lean_ctor_get(v_pkg_156_, 6);
lean_inc_ref(v_config_161_);
v_buildArchive_162_ = lean_ctor_get(v_pkg_156_, 22);
lean_inc_ref_n(v_buildArchive_162_, 2);
v___x_174_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_160_);
v___x_175_ = l_Lake_joinRelative(v_dir_160_, v___x_174_);
v___x_176_ = l_Lake_joinRelative(v___x_175_, v_buildArchive_162_);
lean_inc_ref(v___x_176_);
v___x_177_ = l_Lake_Package_pack(v_pkg_156_, v___x_176_, v_a_158_);
if (lean_obj_tag(v___x_177_) == 0)
{
lean_object* v_a_178_; lean_object* v_releaseRepo_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v_a_178_ = lean_ctor_get(v___x_177_, 1);
lean_inc(v_a_178_);
lean_dec_ref_known(v___x_177_, 2);
v_releaseRepo_179_ = lean_ctor_get(v_config_161_, 10);
lean_inc(v_releaseRepo_179_);
lean_dec_ref(v_config_161_);
v___x_180_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__2));
v___x_181_ = lean_string_append(v___x_180_, v_tag_157_);
v___x_182_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__3));
v___x_183_ = lean_string_append(v___x_181_, v___x_182_);
v___x_184_ = lean_string_append(v___x_183_, v_buildArchive_162_);
lean_dec_ref(v_buildArchive_162_);
v___x_185_ = 1;
v___x_186_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set_uint8(v___x_186_, sizeof(void*)*1, v___x_185_);
v___x_187_ = lean_array_push(v_a_178_, v___x_186_);
v___x_188_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__6));
v___x_189_ = lean_obj_once(&l_Lake_Package_uploadRelease___closed__8, &l_Lake_Package_uploadRelease___closed__8_once, _init_l_Lake_Package_uploadRelease___closed__8);
v___x_190_ = lean_array_push(v___x_189_, v_tag_157_);
v___x_191_ = lean_array_push(v___x_190_, v___x_176_);
v___x_192_ = lean_array_push(v___x_191_, v___x_188_);
if (lean_obj_tag(v_releaseRepo_179_) == 1)
{
lean_object* v_val_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v_val_193_ = lean_ctor_get(v_releaseRepo_179_, 0);
lean_inc(v_val_193_);
lean_dec_ref_known(v_releaseRepo_179_, 1);
v___x_194_ = lean_obj_once(&l_Lake_Package_uploadRelease___closed__10, &l_Lake_Package_uploadRelease___closed__10_once, _init_l_Lake_Package_uploadRelease___closed__10);
v___x_195_ = lean_array_push(v___x_194_, v_val_193_);
v___x_196_ = l_Array_append___redArg(v___x_192_, v___x_195_);
lean_dec_ref(v___x_195_);
v_args_164_ = v___x_196_;
v___y_165_ = v___x_187_;
goto v___jp_163_;
}
else
{
lean_dec(v_releaseRepo_179_);
v_args_164_ = v___x_192_;
v___y_165_ = v___x_187_;
goto v___jp_163_;
}
}
else
{
lean_dec_ref(v___x_176_);
lean_dec_ref(v_buildArchive_162_);
lean_dec_ref(v_config_161_);
lean_dec_ref(v_tag_157_);
return v___x_177_;
}
v___jp_163_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; uint8_t v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_166_ = ((lean_object*)(l_Lake_env___closed__0));
v___x_167_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__0));
v___x_168_ = lean_box(0);
v___x_169_ = ((lean_object*)(l_Lake_Package_uploadRelease___closed__1));
v___x_170_ = 1;
v___x_171_ = 0;
v___x_172_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_172_, 0, v___x_166_);
lean_ctor_set(v___x_172_, 1, v___x_167_);
lean_ctor_set(v___x_172_, 2, v_args_164_);
lean_ctor_set(v___x_172_, 3, v___x_168_);
lean_ctor_set(v___x_172_, 4, v___x_169_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*5, v___x_170_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*5 + 1, v___x_171_);
v___x_173_ = l_Lake_proc(v___x_172_, v___x_171_, v___x_168_, v___y_165_);
return v___x_173_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease___boxed(lean_object* v_pkg_197_, lean_object* v_tag_198_, lean_object* v_a_199_, lean_object* v_a_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_Lake_Package_uploadRelease(v_pkg_197_, v_tag_198_, v_a_199_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg(){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0));
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___boxed(lean_object* v___dummy_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
return v_res_207_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0(void){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(lean_object* v_s_209_){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___boxed(lean_object* v_s_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(v_s_211_);
lean_dec_ref(v_s_211_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(lean_object* v___x_216_, lean_object* v_as_217_, size_t v_sz_218_, size_t v_i_219_, lean_object* v_b_220_){
_start:
{
uint8_t v___x_221_; 
v___x_221_ = lean_usize_dec_lt(v_i_219_, v_sz_218_);
if (v___x_221_ == 0)
{
lean_inc_ref(v_b_220_);
return v_b_220_;
}
else
{
lean_object* v_a_222_; lean_object* v_baseName_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v_a_222_ = lean_array_uget_borrowed(v_as_217_, v_i_219_);
v_baseName_223_ = lean_ctor_get(v_a_222_, 1);
v___x_224_ = lean_box(0);
v___x_225_ = lean_name_eq(v_baseName_223_, v___x_216_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; size_t v___x_227_; size_t v___x_228_; 
v___x_226_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0));
v___x_227_ = ((size_t)1ULL);
v___x_228_ = lean_usize_add(v_i_219_, v___x_227_);
v_i_219_ = v___x_228_;
v_b_220_ = v___x_226_;
goto _start;
}
else
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
lean_inc(v_a_222_);
v___x_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_230_, 0, v_a_222_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
v___x_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_231_);
lean_ctor_set(v___x_232_, 1, v___x_224_);
return v___x_232_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___boxed(lean_object* v___x_233_, lean_object* v_as_234_, lean_object* v_sz_235_, lean_object* v_i_236_, lean_object* v_b_237_){
_start:
{
size_t v_sz_boxed_238_; size_t v_i_boxed_239_; lean_object* v_res_240_; 
v_sz_boxed_238_ = lean_unbox_usize(v_sz_235_);
lean_dec(v_sz_235_);
v_i_boxed_239_ = lean_unbox_usize(v_i_236_);
lean_dec(v_i_236_);
v_res_240_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(v___x_233_, v_as_234_, v_sz_boxed_238_, v_i_boxed_239_, v_b_237_);
lean_dec_ref(v_b_237_);
lean_dec_ref(v_as_234_);
lean_dec(v___x_233_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(lean_object* v_driver_241_, lean_object* v___x_242_, lean_object* v___x_243_, lean_object* v_a_244_, lean_object* v_b_245_){
_start:
{
if (lean_obj_tag(v_a_244_) == 0)
{
lean_object* v_currPos_246_; lean_object* v_searcher_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_278_; 
v_currPos_246_ = lean_ctor_get(v_a_244_, 0);
v_searcher_247_ = lean_ctor_get(v_a_244_, 1);
v_isSharedCheck_278_ = !lean_is_exclusive(v_a_244_);
if (v_isSharedCheck_278_ == 0)
{
v___x_249_ = v_a_244_;
v_isShared_250_ = v_isSharedCheck_278_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_searcher_247_);
lean_inc(v_currPos_246_);
lean_dec(v_a_244_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_278_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v_it_252_; lean_object* v_startInclusive_253_; lean_object* v_endExclusive_254_; uint8_t v_decide_259_; 
v_decide_259_ = lean_nat_dec_eq(v_searcher_247_, v___x_243_);
if (v_decide_259_ == 0)
{
uint32_t v___x_260_; uint32_t v___x_261_; uint8_t v___x_262_; 
v___x_260_ = 47;
v___x_261_ = lean_string_utf8_get_fast(v_driver_241_, v_searcher_247_);
v___x_262_ = lean_uint32_dec_eq(v___x_261_, v___x_260_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_263_ = lean_string_utf8_next_fast(v_driver_241_, v_searcher_247_);
lean_dec(v_searcher_247_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 1, v___x_263_);
v___x_265_ = v___x_249_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_currPos_246_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v___x_263_);
v___x_265_ = v_reuseFailAlloc_267_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
v_a_244_ = v___x_265_;
goto _start;
}
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v_slice_271_; lean_object* v_nextIt_273_; 
v___x_268_ = lean_string_utf8_next_fast(v_driver_241_, v_searcher_247_);
v___x_269_ = lean_nat_sub(v___x_268_, v_searcher_247_);
v___x_270_ = lean_nat_add(v_searcher_247_, v___x_269_);
lean_dec(v___x_269_);
v_slice_271_ = l_String_Slice_subslice_x21(v___x_242_, v_currPos_246_, v_searcher_247_);
lean_inc(v___x_270_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 1, v___x_270_);
lean_ctor_set(v___x_249_, 0, v___x_270_);
v_nextIt_273_ = v___x_249_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_270_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v___x_270_);
v_nextIt_273_ = v_reuseFailAlloc_276_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
lean_object* v_startInclusive_274_; lean_object* v_endExclusive_275_; 
v_startInclusive_274_ = lean_ctor_get(v_slice_271_, 0);
lean_inc(v_startInclusive_274_);
v_endExclusive_275_ = lean_ctor_get(v_slice_271_, 1);
lean_inc(v_endExclusive_275_);
lean_dec_ref(v_slice_271_);
v_it_252_ = v_nextIt_273_;
v_startInclusive_253_ = v_startInclusive_274_;
v_endExclusive_254_ = v_endExclusive_275_;
goto v___jp_251_;
}
}
}
else
{
lean_object* v___x_277_; 
lean_del_object(v___x_249_);
lean_dec(v_searcher_247_);
v___x_277_ = lean_box(1);
lean_inc(v___x_243_);
v_it_252_ = v___x_277_;
v_startInclusive_253_ = v_currPos_246_;
v_endExclusive_254_ = v___x_243_;
goto v___jp_251_;
}
v___jp_251_:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
lean_inc_ref(v_driver_241_);
v___x_255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_255_, 0, v_driver_241_);
lean_ctor_set(v___x_255_, 1, v_startInclusive_253_);
lean_ctor_set(v___x_255_, 2, v_endExclusive_254_);
v___x_256_ = l_String_Slice_toString(v___x_255_);
lean_dec_ref_known(v___x_255_, 3);
v___x_257_ = lean_array_push(v_b_245_, v___x_256_);
v_a_244_ = v_it_252_;
v_b_245_ = v___x_257_;
goto _start;
}
}
}
else
{
lean_dec(v___x_243_);
lean_dec_ref(v_driver_241_);
return v_b_245_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg___boxed(lean_object* v_driver_279_, lean_object* v___x_280_, lean_object* v___x_281_, lean_object* v_a_282_, lean_object* v_b_283_){
_start:
{
lean_object* v_res_284_; 
v_res_284_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_279_, v___x_280_, v___x_281_, v_a_282_, v_b_283_);
lean_dec_ref(v___x_280_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver(lean_object* v_pkg_293_, lean_object* v_kind_294_, lean_object* v_driver_295_, lean_object* v_a_296_){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_298_ = lean_string_utf8_byte_size(v_driver_295_);
v___x_299_ = lean_unsigned_to_nat(0u);
v___x_300_ = lean_nat_dec_eq(v___x_298_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
lean_inc_ref_n(v_driver_295_, 2);
v___x_314_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_314_, 0, v_driver_295_);
lean_ctor_set(v___x_314_, 1, v___x_299_);
lean_ctor_set(v___x_314_, 2, v___x_298_);
v___x_315_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0);
v___x_316_ = ((lean_object*)(l_Lake_Package_pack___closed__1));
v___x_317_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_295_, v___x_314_, v___x_298_, v___x_315_, v___x_316_);
lean_dec_ref_known(v___x_314_, 3);
v___x_318_ = lean_array_to_list(v___x_317_);
if (lean_obj_tag(v___x_318_) == 1)
{
lean_object* v_tail_319_; 
v_tail_319_ = lean_ctor_get(v___x_318_, 1);
if (lean_obj_tag(v_tail_319_) == 0)
{
lean_object* v_head_320_; lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_328_; 
lean_dec_ref(v_driver_295_);
v_head_320_ = lean_ctor_get(v___x_318_, 0);
v_isSharedCheck_328_ = !lean_is_exclusive(v___x_318_);
if (v_isSharedCheck_328_ == 0)
{
lean_object* v_unused_329_; 
v_unused_329_ = lean_ctor_get(v___x_318_, 1);
lean_dec(v_unused_329_);
v___x_322_ = v___x_318_;
v_isShared_323_ = v_isSharedCheck_328_;
goto v_resetjp_321_;
}
else
{
lean_inc(v_head_320_);
lean_dec(v___x_318_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_328_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_325_; 
if (v_isShared_323_ == 0)
{
lean_ctor_set_tag(v___x_322_, 0);
lean_ctor_set(v___x_322_, 1, v_head_320_);
lean_ctor_set(v___x_322_, 0, v_pkg_293_);
v___x_325_ = v___x_322_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_pkg_293_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v_head_320_);
v___x_325_ = v_reuseFailAlloc_327_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
lean_object* v___x_326_; 
v___x_326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_326_, 0, v___x_325_);
return v___x_326_;
}
}
}
else
{
lean_object* v_tail_330_; 
lean_inc_ref(v_tail_319_);
v_tail_330_ = lean_ctor_get(v_tail_319_, 1);
if (lean_obj_tag(v_tail_330_) == 0)
{
lean_object* v_head_331_; lean_object* v_head_332_; lean_object* v_packages_333_; lean_object* v___x_334_; lean_object* v___x_335_; size_t v_sz_336_; size_t v___x_337_; lean_object* v___x_338_; lean_object* v_fst_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_368_; 
lean_dec_ref(v_driver_295_);
v_head_331_ = lean_ctor_get(v___x_318_, 0);
lean_inc_n(v_head_331_, 2);
lean_dec_ref_known(v___x_318_, 2);
v_head_332_ = lean_ctor_get(v_tail_319_, 0);
lean_inc(v_head_332_);
lean_dec_ref_known(v_tail_319_, 2);
v_packages_333_ = lean_ctor_get(v_a_296_, 4);
v___x_334_ = l_String_toName(v_head_331_);
v___x_335_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0));
v_sz_336_ = lean_array_size(v_packages_333_);
v___x_337_ = ((size_t)0ULL);
v___x_338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(v___x_334_, v_packages_333_, v_sz_336_, v___x_337_, v___x_335_);
lean_dec(v___x_334_);
v_fst_339_ = lean_ctor_get(v___x_338_, 0);
v_isSharedCheck_368_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_368_ == 0)
{
lean_object* v_unused_369_; 
v_unused_369_ = lean_ctor_get(v___x_338_, 1);
lean_dec(v_unused_369_);
v___x_341_ = v___x_338_;
v_isShared_342_ = v_isSharedCheck_368_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_fst_339_);
lean_dec(v___x_338_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_368_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
if (lean_obj_tag(v_fst_339_) == 0)
{
lean_del_object(v___x_341_);
lean_dec(v_head_332_);
goto v___jp_343_;
}
else
{
lean_object* v_val_356_; 
v_val_356_ = lean_ctor_get(v_fst_339_, 0);
lean_inc(v_val_356_);
lean_dec_ref_known(v_fst_339_, 1);
if (lean_obj_tag(v_val_356_) == 1)
{
lean_object* v_val_357_; lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_367_; 
lean_dec(v_head_331_);
lean_dec_ref(v_pkg_293_);
v_val_357_ = lean_ctor_get(v_val_356_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v_val_356_);
if (v_isSharedCheck_367_ == 0)
{
v___x_359_ = v_val_356_;
v_isShared_360_ = v_isSharedCheck_367_;
goto v_resetjp_358_;
}
else
{
lean_inc(v_val_357_);
lean_dec(v_val_356_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_367_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
lean_object* v___x_362_; 
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v_head_332_);
lean_ctor_set(v___x_341_, 0, v_val_357_);
v___x_362_ = v___x_341_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_val_357_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_head_332_);
v___x_362_ = v_reuseFailAlloc_366_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
lean_object* v___x_364_; 
if (v_isShared_360_ == 0)
{
lean_ctor_set_tag(v___x_359_, 0);
lean_ctor_set(v___x_359_, 0, v___x_362_);
v___x_364_ = v___x_359_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
else
{
lean_dec(v_val_356_);
lean_del_object(v___x_341_);
lean_dec(v_head_332_);
goto v___jp_343_;
}
}
v___jp_343_:
{
lean_object* v_baseName_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v_baseName_344_ = lean_ctor_get(v_pkg_293_, 1);
lean_inc(v_baseName_344_);
lean_dec_ref(v_pkg_293_);
v___x_345_ = l_Lean_Name_toString(v_baseName_344_, v___x_300_);
v___x_346_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__3));
v___x_347_ = lean_string_append(v___x_345_, v___x_346_);
v___x_348_ = lean_string_append(v___x_347_, v_kind_294_);
v___x_349_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__4));
v___x_350_ = lean_string_append(v___x_348_, v___x_349_);
v___x_351_ = lean_string_append(v___x_350_, v_head_331_);
lean_dec(v_head_331_);
v___x_352_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_353_ = lean_string_append(v___x_351_, v___x_352_);
v___x_354_ = lean_mk_io_user_error(v___x_353_);
v___x_355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
return v___x_355_;
}
}
}
else
{
lean_dec_ref_known(v_tail_319_, 2);
lean_dec_ref_known(v___x_318_, 2);
goto v___jp_301_;
}
}
}
else
{
lean_dec(v___x_318_);
goto v___jp_301_;
}
v___jp_301_:
{
lean_object* v_baseName_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v_baseName_302_ = lean_ctor_get(v_pkg_293_, 1);
lean_inc(v_baseName_302_);
lean_dec_ref(v_pkg_293_);
v___x_303_ = l_Lean_Name_toString(v_baseName_302_, v___x_300_);
v___x_304_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__0));
v___x_305_ = lean_string_append(v___x_303_, v___x_304_);
v___x_306_ = lean_string_append(v___x_305_, v_kind_294_);
v___x_307_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__1));
v___x_308_ = lean_string_append(v___x_306_, v___x_307_);
v___x_309_ = lean_string_append(v___x_308_, v_driver_295_);
lean_dec_ref(v_driver_295_);
v___x_310_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__2));
v___x_311_ = lean_string_append(v___x_309_, v___x_310_);
v___x_312_ = lean_mk_io_user_error(v___x_311_);
v___x_313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_313_, 0, v___x_312_);
return v___x_313_;
}
}
else
{
lean_object* v_baseName_370_; uint8_t v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
lean_dec_ref(v_driver_295_);
v_baseName_370_ = lean_ctor_get(v_pkg_293_, 1);
lean_inc(v_baseName_370_);
lean_dec_ref(v_pkg_293_);
v___x_371_ = 0;
v___x_372_ = l_Lean_Name_toString(v_baseName_370_, v___x_371_);
v___x_373_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__6));
v___x_374_ = lean_string_append(v___x_372_, v___x_373_);
v___x_375_ = lean_string_append(v___x_374_, v_kind_294_);
v___x_376_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__7));
v___x_377_ = lean_string_append(v___x_375_, v___x_376_);
v___x_378_ = lean_mk_io_user_error(v___x_377_);
v___x_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
return v___x_379_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver___boxed(lean_object* v_pkg_380_, lean_object* v_kind_381_, lean_object* v_driver_382_, lean_object* v_a_383_, lean_object* v_a_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Lake_Package_resolveDriver(v_pkg_380_, v_kind_381_, v_driver_382_, v_a_383_);
lean_dec(v_a_383_);
lean_dec_ref(v_kind_381_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(lean_object* v_driver_386_, lean_object* v___x_387_, lean_object* v___x_388_, lean_object* v_inst_389_, lean_object* v_R_390_, lean_object* v_a_391_, lean_object* v_b_392_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_386_, v___x_387_, v___x_388_, v_a_391_, v_b_392_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___boxed(lean_object* v_driver_394_, lean_object* v___x_395_, lean_object* v___x_396_, lean_object* v_inst_397_, lean_object* v_R_398_, lean_object* v_a_399_, lean_object* v_b_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(v_driver_394_, v___x_395_, v___x_396_, v_inst_397_, v_R_398_, v_a_399_, v_b_400_);
lean_dec_ref(v___x_395_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0(lean_object* v_keyName_402_, lean_object* v_name_403_, lean_object* v___x_404_, lean_object* v___x_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_413_ = l_Lake_LeanLib_defaultFacet;
v___x_414_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_414_, 0, v_keyName_402_);
lean_ctor_set(v___x_414_, 1, v_name_403_);
v___x_415_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_415_, 0, v___x_414_);
lean_ctor_set(v___x_415_, 1, v___x_404_);
lean_ctor_set(v___x_415_, 2, v___x_405_);
lean_ctor_set(v___x_415_, 3, v___x_413_);
v___x_416_ = lean_apply_7(v___y_406_, v___x_415_, v___y_407_, v___y_408_, v___y_409_, v___y_410_, v___y_411_, lean_box(0));
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0___boxed(lean_object* v_keyName_417_, lean_object* v_name_418_, lean_object* v___x_419_, lean_object* v___x_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_Lake_Package_test___lam__0(v_keyName_417_, v_name_418_, v___x_419_, v___x_420_, v___y_421_, v___y_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1(lean_object* v_keyName_429_, lean_object* v_name_430_, lean_object* v___x_431_, lean_object* v___x_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_440_ = l_Lake_LeanExe_exeFacet;
v___x_441_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_441_, 0, v_keyName_429_);
lean_ctor_set(v___x_441_, 1, v_name_430_);
v___x_442_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
lean_ctor_set(v___x_442_, 1, v___x_431_);
lean_ctor_set(v___x_442_, 2, v___x_432_);
lean_ctor_set(v___x_442_, 3, v___x_440_);
v___x_443_ = lean_apply_7(v___y_433_, v___x_442_, v___y_434_, v___y_435_, v___y_436_, v___y_437_, v___y_438_, lean_box(0));
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1___boxed(lean_object* v_keyName_444_, lean_object* v_name_445_, lean_object* v___x_446_, lean_object* v___x_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v___y_453_, lean_object* v___y_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Lake_Package_test___lam__1(v_keyName_444_, v_name_445_, v___x_446_, v___x_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_, v___y_452_, v___y_453_);
return v_res_455_;
}
}
static lean_object* _init_l_Lake_Package_test___boxed__const__1(void){
_start:
{
uint32_t v___x_462_; lean_object* v___x_463_; 
v___x_462_ = 0;
v___x_463_ = lean_box_uint32(v___x_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test(lean_object* v_pkg_464_, lean_object* v_args_465_, lean_object* v_buildConfig_466_, lean_object* v_a_467_){
_start:
{
lean_object* v_config_469_; lean_object* v_testDriver_470_; lean_object* v_testDriverArgs_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_config_469_ = lean_ctor_get(v_pkg_464_, 6);
v_testDriver_470_ = lean_ctor_get(v_pkg_464_, 23);
lean_inc_ref(v_testDriver_470_);
v_testDriverArgs_471_ = lean_ctor_get(v_config_469_, 14);
lean_inc_ref(v_testDriverArgs_471_);
v___x_472_ = ((lean_object*)(l_Lake_Package_test___closed__0));
v___x_473_ = l_Lake_Package_resolveDriver(v_pkg_464_, v___x_472_, v_testDriver_470_, v_a_467_);
if (lean_obj_tag(v___x_473_) == 0)
{
lean_object* v_a_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_593_; 
v_a_474_ = lean_ctor_get(v___x_473_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_473_);
if (v_isSharedCheck_593_ == 0)
{
v___x_476_ = v___x_473_;
v_isShared_477_ = v_isSharedCheck_593_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_a_474_);
lean_dec(v___x_473_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_593_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v_fst_478_; lean_object* v_snd_479_; lean_object* v_baseName_480_; lean_object* v_keyName_481_; lean_object* v_scripts_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v_fst_478_ = lean_ctor_get(v_a_474_, 0);
lean_inc(v_fst_478_);
v_snd_479_ = lean_ctor_get(v_a_474_, 1);
lean_inc_n(v_snd_479_, 2);
lean_dec(v_a_474_);
v_baseName_480_ = lean_ctor_get(v_fst_478_, 1);
v_keyName_481_ = lean_ctor_get(v_fst_478_, 2);
lean_inc(v_keyName_481_);
v_scripts_482_ = lean_ctor_get(v_fst_478_, 19);
v___x_483_ = l_String_toName(v_snd_479_);
v___x_484_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_482_, v___x_483_);
if (lean_obj_tag(v___x_484_) == 1)
{
lean_object* v_val_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
lean_dec(v___x_483_);
lean_dec(v_keyName_481_);
lean_dec(v_snd_479_);
lean_dec(v_fst_478_);
lean_del_object(v___x_476_);
lean_dec_ref(v_buildConfig_466_);
v_val_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_val_485_);
lean_dec_ref_known(v___x_484_, 1);
v___x_486_ = lean_array_to_list(v_testDriverArgs_471_);
v___x_487_ = l_List_appendTR___redArg(v___x_486_, v_args_465_);
v___x_488_ = l_Lake_Script_run(v___x_487_, v_val_485_, v_a_467_);
return v___x_488_;
}
else
{
uint8_t v___y_502_; lean_object* v___x_571_; 
lean_dec(v___x_484_);
v___x_571_ = l_Lake_Package_findTargetDecl_x3f(v___x_483_, v_fst_478_);
if (lean_obj_tag(v___x_571_) == 0)
{
goto v___jp_508_;
}
else
{
lean_object* v_val_572_; lean_object* v_name_573_; lean_object* v_kind_574_; lean_object* v_config_575_; lean_object* v___x_576_; uint8_t v___x_577_; 
v_val_572_ = lean_ctor_get(v___x_571_, 0);
lean_inc(v_val_572_);
lean_dec_ref_known(v___x_571_, 1);
v_name_573_ = lean_ctor_get(v_val_572_, 1);
lean_inc(v_name_573_);
v_kind_574_ = lean_ctor_get(v_val_572_, 2);
lean_inc(v_kind_574_);
v_config_575_ = lean_ctor_get(v_val_572_, 3);
lean_inc(v_config_575_);
lean_dec(v_val_572_);
v___x_576_ = l_Lake_LeanExe_keyword;
v___x_577_ = lean_name_eq(v_kind_574_, v___x_576_);
lean_dec(v_kind_574_);
if (v___x_577_ == 0)
{
lean_dec(v_config_575_);
lean_dec(v_name_573_);
goto v___jp_508_;
}
else
{
lean_object* v___x_578_; lean_object* v___f_579_; lean_object* v___x_580_; 
lean_dec(v___x_483_);
lean_dec(v_snd_479_);
lean_del_object(v___x_476_);
lean_inc(v_name_573_);
v___x_578_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_578_, 0, v_fst_478_);
lean_ctor_set(v___x_578_, 1, v_name_573_);
lean_ctor_set(v___x_578_, 2, v_config_575_);
v___f_579_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__1___boxed), 11, 4);
lean_closure_set(v___f_579_, 0, v_keyName_481_);
lean_closure_set(v___f_579_, 1, v_name_573_);
lean_closure_set(v___f_579_, 2, v___x_576_);
lean_closure_set(v___f_579_, 3, v___x_578_);
lean_inc(v_a_467_);
v___x_580_ = l_Lake_Workspace_runBuild___redArg(v_a_467_, v___f_579_, v_buildConfig_466_);
if (lean_obj_tag(v___x_580_) == 0)
{
lean_object* v_a_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v_a_581_ = lean_ctor_get(v___x_580_, 0);
lean_inc(v_a_581_);
lean_dec_ref_known(v___x_580_, 1);
v___x_582_ = lean_array_mk(v_args_465_);
v___x_583_ = l_Array_append___redArg(v_testDriverArgs_471_, v___x_582_);
lean_dec_ref(v___x_582_);
v___x_584_ = l_Lake_env(v_a_581_, v___x_583_, v_a_467_);
return v___x_584_;
}
else
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_592_; 
lean_dec_ref(v_testDriverArgs_471_);
lean_dec(v_args_465_);
v_a_585_ = lean_ctor_get(v___x_580_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_580_);
if (v_isSharedCheck_592_ == 0)
{
v___x_587_ = v___x_580_;
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v___x_580_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_590_; 
if (v_isShared_588_ == 0)
{
v___x_590_ = v___x_587_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_a_585_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
}
}
v___jp_489_:
{
uint8_t v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_490_ = 0;
v___x_491_ = l_Lean_Name_toString(v_baseName_480_, v___x_490_);
v___x_492_ = ((lean_object*)(l_Lake_Package_test___closed__1));
v___x_493_ = lean_string_append(v___x_491_, v___x_492_);
v___x_494_ = lean_string_append(v___x_493_, v_snd_479_);
lean_dec(v_snd_479_);
v___x_495_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_496_ = lean_string_append(v___x_494_, v___x_495_);
v___x_497_ = lean_mk_io_user_error(v___x_496_);
if (v_isShared_477_ == 0)
{
lean_ctor_set_tag(v___x_476_, 1);
lean_ctor_set(v___x_476_, 0, v___x_497_);
v___x_499_ = v___x_476_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_497_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
v___jp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_503_ = l_Lean_Name_toString(v_baseName_480_, v___y_502_);
v___x_504_ = ((lean_object*)(l_Lake_Package_test___closed__2));
v___x_505_ = lean_string_append(v___x_503_, v___x_504_);
v___x_506_ = lean_mk_io_user_error(v___x_505_);
v___x_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_507_, 0, v___x_506_);
return v___x_507_;
}
v___jp_508_:
{
lean_object* v___x_509_; 
v___x_509_ = l_Lake_Package_findTargetDecl_x3f(v___x_483_, v_fst_478_);
lean_dec(v___x_483_);
if (lean_obj_tag(v___x_509_) == 0)
{
lean_inc(v_baseName_480_);
lean_dec(v_keyName_481_);
lean_dec(v_fst_478_);
lean_dec_ref(v_testDriverArgs_471_);
lean_dec_ref(v_buildConfig_466_);
lean_dec(v_args_465_);
goto v___jp_489_;
}
else
{
lean_object* v_val_510_; lean_object* v_name_511_; lean_object* v_kind_512_; lean_object* v_config_513_; lean_object* v___x_514_; uint8_t v___x_515_; 
v_val_510_ = lean_ctor_get(v___x_509_, 0);
lean_inc(v_val_510_);
lean_dec_ref_known(v___x_509_, 1);
v_name_511_ = lean_ctor_get(v_val_510_, 1);
lean_inc(v_name_511_);
v_kind_512_ = lean_ctor_get(v_val_510_, 2);
lean_inc(v_kind_512_);
v_config_513_ = lean_ctor_get(v_val_510_, 3);
lean_inc(v_config_513_);
lean_dec(v_val_510_);
v___x_514_ = ((lean_object*)(l_Lake_Package_test___closed__4));
v___x_515_ = lean_name_eq(v_kind_512_, v___x_514_);
lean_dec(v_kind_512_);
if (v___x_515_ == 0)
{
lean_inc(v_baseName_480_);
lean_dec(v_config_513_);
lean_dec(v_name_511_);
lean_dec(v_keyName_481_);
lean_dec(v_fst_478_);
lean_dec_ref(v_testDriverArgs_471_);
lean_dec_ref(v_buildConfig_466_);
lean_dec(v_args_465_);
goto v___jp_489_;
}
else
{
lean_object* v___x_516_; lean_object* v___x_517_; uint8_t v___x_518_; 
lean_dec(v_snd_479_);
lean_del_object(v___x_476_);
v___x_516_ = lean_array_get_size(v_testDriverArgs_471_);
lean_dec_ref(v_testDriverArgs_471_);
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = lean_nat_dec_eq(v___x_516_, v___x_517_);
if (v___x_518_ == 0)
{
lean_inc(v_baseName_480_);
lean_dec(v_config_513_);
lean_dec(v_name_511_);
lean_dec(v_keyName_481_);
lean_dec(v_fst_478_);
lean_dec_ref(v_buildConfig_466_);
lean_dec(v_args_465_);
v___y_502_ = v___x_518_;
goto v___jp_501_;
}
else
{
uint8_t v___x_519_; 
v___x_519_ = l_List_isEmpty___redArg(v_args_465_);
lean_dec(v_args_465_);
if (v___x_519_ == 0)
{
lean_inc(v_baseName_480_);
lean_dec(v_config_513_);
lean_dec(v_name_511_);
lean_dec(v_keyName_481_);
lean_dec(v_fst_478_);
lean_dec_ref(v_buildConfig_466_);
v___y_502_ = v___x_519_;
goto v___jp_501_;
}
else
{
lean_object* v_toLogConfig_520_; uint8_t v_oldMode_521_; uint8_t v_trustHash_522_; uint8_t v_noBuild_523_; uint8_t v_failFast_524_; uint8_t v_verbosity_525_; uint8_t v_showSuccess_526_; lean_object* v_outputsFile_x3f_527_; lean_object* v_outputsIdx_528_; lean_object* v_leanOptOverrides_529_; lean_object* v_macosxDeploymentTarget_x3f_530_; lean_object* v_maxRevs_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_570_; 
v_toLogConfig_520_ = lean_ctor_get(v_buildConfig_466_, 0);
v_oldMode_521_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6);
v_trustHash_522_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6 + 1);
v_noBuild_523_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6 + 2);
v_failFast_524_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6 + 3);
v_verbosity_525_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6 + 4);
v_showSuccess_526_ = lean_ctor_get_uint8(v_buildConfig_466_, sizeof(void*)*6 + 5);
v_outputsFile_x3f_527_ = lean_ctor_get(v_buildConfig_466_, 1);
v_outputsIdx_528_ = lean_ctor_get(v_buildConfig_466_, 2);
v_leanOptOverrides_529_ = lean_ctor_get(v_buildConfig_466_, 3);
v_macosxDeploymentTarget_x3f_530_ = lean_ctor_get(v_buildConfig_466_, 4);
v_maxRevs_531_ = lean_ctor_get(v_buildConfig_466_, 5);
v_isSharedCheck_570_ = !lean_is_exclusive(v_buildConfig_466_);
if (v_isSharedCheck_570_ == 0)
{
v___x_533_ = v_buildConfig_466_;
v_isShared_534_ = v_isSharedCheck_570_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_maxRevs_531_);
lean_inc(v_macosxDeploymentTarget_x3f_530_);
lean_inc(v_leanOptOverrides_529_);
lean_inc(v_outputsIdx_528_);
lean_inc(v_outputsFile_x3f_527_);
lean_inc(v_toLogConfig_520_);
lean_dec(v_buildConfig_466_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_570_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
uint8_t v_failLv_535_; uint8_t v_outLv_536_; uint8_t v_ansiMode_537_; lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_568_; 
v_failLv_535_ = lean_ctor_get_uint8(v_toLogConfig_520_, sizeof(void*)*1);
v_outLv_536_ = lean_ctor_get_uint8(v_toLogConfig_520_, sizeof(void*)*1 + 1);
v_ansiMode_537_ = lean_ctor_get_uint8(v_toLogConfig_520_, sizeof(void*)*1 + 2);
v_isSharedCheck_568_ = !lean_is_exclusive(v_toLogConfig_520_);
if (v_isSharedCheck_568_ == 0)
{
lean_object* v_unused_569_; 
v_unused_569_ = lean_ctor_get(v_toLogConfig_520_, 0);
lean_dec(v_unused_569_);
v___x_539_ = v_toLogConfig_520_;
v_isShared_540_ = v_isSharedCheck_568_;
goto v_resetjp_538_;
}
else
{
lean_dec(v_toLogConfig_520_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_568_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_541_; lean_object* v___f_542_; lean_object* v___x_543_; lean_object* v___x_545_; 
lean_inc(v_name_511_);
v___x_541_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_541_, 0, v_fst_478_);
lean_ctor_set(v___x_541_, 1, v_name_511_);
lean_ctor_set(v___x_541_, 2, v_config_513_);
v___f_542_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__0___boxed), 11, 4);
lean_closure_set(v___f_542_, 0, v_keyName_481_);
lean_closure_set(v___f_542_, 1, v_name_511_);
lean_closure_set(v___f_542_, 2, v___x_514_);
lean_closure_set(v___f_542_, 3, v___x_541_);
v___x_543_ = lean_box(0);
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 0, v___x_543_);
v___x_545_ = v___x_539_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_543_);
lean_ctor_set_uint8(v_reuseFailAlloc_567_, sizeof(void*)*1, v_failLv_535_);
lean_ctor_set_uint8(v_reuseFailAlloc_567_, sizeof(void*)*1 + 1, v_outLv_536_);
lean_ctor_set_uint8(v_reuseFailAlloc_567_, sizeof(void*)*1 + 2, v_ansiMode_537_);
v___x_545_ = v_reuseFailAlloc_567_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
lean_object* v___x_547_; 
if (v_isShared_534_ == 0)
{
lean_ctor_set(v___x_533_, 0, v___x_545_);
v___x_547_ = v___x_533_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(0, 6, 6);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v___x_545_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v_outputsFile_x3f_527_);
lean_ctor_set(v_reuseFailAlloc_566_, 2, v_outputsIdx_528_);
lean_ctor_set(v_reuseFailAlloc_566_, 3, v_leanOptOverrides_529_);
lean_ctor_set(v_reuseFailAlloc_566_, 4, v_macosxDeploymentTarget_x3f_530_);
lean_ctor_set(v_reuseFailAlloc_566_, 5, v_maxRevs_531_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6, v_oldMode_521_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6 + 1, v_trustHash_522_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6 + 2, v_noBuild_523_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6 + 3, v_failFast_524_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6 + 4, v_verbosity_525_);
lean_ctor_set_uint8(v_reuseFailAlloc_566_, sizeof(void*)*6 + 5, v_showSuccess_526_);
v___x_547_ = v_reuseFailAlloc_566_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
lean_object* v___x_548_; 
lean_inc(v_a_467_);
v___x_548_ = l_Lake_Workspace_runBuild___redArg(v_a_467_, v___f_542_, v___x_547_);
if (lean_obj_tag(v___x_548_) == 0)
{
lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_556_; 
v_isSharedCheck_556_ = !lean_is_exclusive(v___x_548_);
if (v_isSharedCheck_556_ == 0)
{
lean_object* v_unused_557_; 
v_unused_557_ = lean_ctor_get(v___x_548_, 0);
lean_dec(v_unused_557_);
v___x_550_ = v___x_548_;
v_isShared_551_ = v_isSharedCheck_556_;
goto v_resetjp_549_;
}
else
{
lean_dec(v___x_548_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_556_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; lean_object* v___x_554_; 
v___x_552_ = l_Lake_Package_test___boxed__const__1;
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 0, v___x_552_);
v___x_554_ = v___x_550_;
goto v_reusejp_553_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v___x_552_);
v___x_554_ = v_reuseFailAlloc_555_;
goto v_reusejp_553_;
}
v_reusejp_553_:
{
return v___x_554_;
}
}
}
else
{
lean_object* v_a_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_565_; 
v_a_558_ = lean_ctor_get(v___x_548_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v___x_548_);
if (v_isSharedCheck_565_ == 0)
{
v___x_560_ = v___x_548_;
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_a_558_);
lean_dec(v___x_548_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v___x_563_; 
if (v_isShared_561_ == 0)
{
v___x_563_ = v___x_560_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v_a_558_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
return v___x_563_;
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
}
else
{
lean_object* v_a_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_601_; 
lean_dec_ref(v_testDriverArgs_471_);
lean_dec_ref(v_buildConfig_466_);
lean_dec(v_args_465_);
v_a_594_ = lean_ctor_get(v___x_473_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_473_);
if (v_isSharedCheck_601_ == 0)
{
v___x_596_ = v___x_473_;
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_a_594_);
lean_dec(v___x_473_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_599_; 
if (v_isShared_597_ == 0)
{
v___x_599_ = v___x_596_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_a_594_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed(lean_object* v_pkg_602_, lean_object* v_args_603_, lean_object* v_buildConfig_604_, lean_object* v_a_605_, lean_object* v_a_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l_Lake_Package_test(v_pkg_602_, v_args_603_, v_buildConfig_604_, v_a_605_);
lean_dec(v_a_605_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_lint(lean_object* v_pkg_610_, lean_object* v_args_611_, lean_object* v_buildConfig_612_, lean_object* v_a_613_){
_start:
{
lean_object* v_config_615_; lean_object* v_lintDriver_616_; lean_object* v_lintDriverArgs_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v_config_615_ = lean_ctor_get(v_pkg_610_, 6);
v_lintDriver_616_ = lean_ctor_get(v_pkg_610_, 24);
lean_inc_ref(v_lintDriver_616_);
v_lintDriverArgs_617_ = lean_ctor_get(v_config_615_, 16);
lean_inc_ref(v_lintDriverArgs_617_);
v___x_618_ = ((lean_object*)(l_Lake_Package_lint___closed__0));
v___x_619_ = l_Lake_Package_resolveDriver(v_pkg_610_, v___x_618_, v_lintDriver_616_, v_a_613_);
if (lean_obj_tag(v___x_619_) == 0)
{
lean_object* v_a_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_669_; 
v_a_620_ = lean_ctor_get(v___x_619_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_619_);
if (v_isSharedCheck_669_ == 0)
{
v___x_622_ = v___x_619_;
v_isShared_623_ = v_isSharedCheck_669_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_a_620_);
lean_dec(v___x_619_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_669_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v_fst_624_; lean_object* v_snd_625_; lean_object* v_baseName_626_; lean_object* v_keyName_627_; lean_object* v_scripts_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v_fst_624_ = lean_ctor_get(v_a_620_, 0);
lean_inc(v_fst_624_);
v_snd_625_ = lean_ctor_get(v_a_620_, 1);
lean_inc_n(v_snd_625_, 2);
lean_dec(v_a_620_);
v_baseName_626_ = lean_ctor_get(v_fst_624_, 1);
v_keyName_627_ = lean_ctor_get(v_fst_624_, 2);
lean_inc(v_keyName_627_);
v_scripts_628_ = lean_ctor_get(v_fst_624_, 19);
v___x_629_ = l_String_toName(v_snd_625_);
v___x_630_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_628_, v___x_629_);
if (lean_obj_tag(v___x_630_) == 1)
{
lean_object* v_val_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
lean_dec(v___x_629_);
lean_dec(v_keyName_627_);
lean_dec(v_snd_625_);
lean_dec(v_fst_624_);
lean_del_object(v___x_622_);
lean_dec_ref(v_buildConfig_612_);
v_val_631_ = lean_ctor_get(v___x_630_, 0);
lean_inc(v_val_631_);
lean_dec_ref_known(v___x_630_, 1);
v___x_632_ = lean_array_to_list(v_lintDriverArgs_617_);
v___x_633_ = l_List_appendTR___redArg(v___x_632_, v_args_611_);
v___x_634_ = l_Lake_Script_run(v___x_633_, v_val_631_, v_a_613_);
return v___x_634_;
}
else
{
lean_object* v___x_647_; 
lean_dec(v___x_630_);
v___x_647_ = l_Lake_Package_findTargetDecl_x3f(v___x_629_, v_fst_624_);
lean_dec(v___x_629_);
if (lean_obj_tag(v___x_647_) == 0)
{
lean_inc(v_baseName_626_);
lean_dec(v_keyName_627_);
lean_dec(v_fst_624_);
lean_dec_ref(v_lintDriverArgs_617_);
lean_dec_ref(v_buildConfig_612_);
lean_dec(v_args_611_);
goto v___jp_635_;
}
else
{
lean_object* v_val_648_; lean_object* v_name_649_; lean_object* v_kind_650_; lean_object* v_config_651_; lean_object* v___x_652_; uint8_t v___x_653_; 
v_val_648_ = lean_ctor_get(v___x_647_, 0);
lean_inc(v_val_648_);
lean_dec_ref_known(v___x_647_, 1);
v_name_649_ = lean_ctor_get(v_val_648_, 1);
lean_inc(v_name_649_);
v_kind_650_ = lean_ctor_get(v_val_648_, 2);
lean_inc(v_kind_650_);
v_config_651_ = lean_ctor_get(v_val_648_, 3);
lean_inc(v_config_651_);
lean_dec(v_val_648_);
v___x_652_ = l_Lake_LeanExe_keyword;
v___x_653_ = lean_name_eq(v_kind_650_, v___x_652_);
lean_dec(v_kind_650_);
if (v___x_653_ == 0)
{
lean_inc(v_baseName_626_);
lean_dec(v_config_651_);
lean_dec(v_name_649_);
lean_dec(v_keyName_627_);
lean_dec(v_fst_624_);
lean_dec_ref(v_lintDriverArgs_617_);
lean_dec_ref(v_buildConfig_612_);
lean_dec(v_args_611_);
goto v___jp_635_;
}
else
{
lean_object* v___x_654_; lean_object* v___f_655_; lean_object* v___x_656_; 
lean_dec(v_snd_625_);
lean_del_object(v___x_622_);
lean_inc(v_name_649_);
v___x_654_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_654_, 0, v_fst_624_);
lean_ctor_set(v___x_654_, 1, v_name_649_);
lean_ctor_set(v___x_654_, 2, v_config_651_);
v___f_655_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__1___boxed), 11, 4);
lean_closure_set(v___f_655_, 0, v_keyName_627_);
lean_closure_set(v___f_655_, 1, v_name_649_);
lean_closure_set(v___f_655_, 2, v___x_652_);
lean_closure_set(v___f_655_, 3, v___x_654_);
lean_inc(v_a_613_);
v___x_656_ = l_Lake_Workspace_runBuild___redArg(v_a_613_, v___f_655_, v_buildConfig_612_);
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v_a_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v_a_657_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_a_657_);
lean_dec_ref_known(v___x_656_, 1);
v___x_658_ = lean_array_mk(v_args_611_);
v___x_659_ = l_Array_append___redArg(v_lintDriverArgs_617_, v___x_658_);
lean_dec_ref(v___x_658_);
v___x_660_ = l_Lake_env(v_a_657_, v___x_659_, v_a_613_);
return v___x_660_;
}
else
{
lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_668_; 
lean_dec_ref(v_lintDriverArgs_617_);
lean_dec(v_args_611_);
v_a_661_ = lean_ctor_get(v___x_656_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v___x_656_);
if (v_isSharedCheck_668_ == 0)
{
v___x_663_ = v___x_656_;
v_isShared_664_ = v_isSharedCheck_668_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_656_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_668_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_666_; 
if (v_isShared_664_ == 0)
{
v___x_666_ = v___x_663_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_a_661_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
}
}
v___jp_635_:
{
uint8_t v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_636_ = 0;
v___x_637_ = l_Lean_Name_toString(v_baseName_626_, v___x_636_);
v___x_638_ = ((lean_object*)(l_Lake_Package_lint___closed__1));
v___x_639_ = lean_string_append(v___x_637_, v___x_638_);
v___x_640_ = lean_string_append(v___x_639_, v_snd_625_);
lean_dec(v_snd_625_);
v___x_641_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_642_ = lean_string_append(v___x_640_, v___x_641_);
v___x_643_ = lean_mk_io_user_error(v___x_642_);
if (v_isShared_623_ == 0)
{
lean_ctor_set_tag(v___x_622_, 1);
lean_ctor_set(v___x_622_, 0, v___x_643_);
v___x_645_ = v___x_622_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
}
else
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_677_; 
lean_dec_ref(v_lintDriverArgs_617_);
lean_dec_ref(v_buildConfig_612_);
lean_dec(v_args_611_);
v_a_670_ = lean_ctor_get(v___x_619_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_619_);
if (v_isSharedCheck_677_ == 0)
{
v___x_672_ = v___x_619_;
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_619_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_675_; 
if (v_isShared_673_ == 0)
{
v___x_675_ = v___x_672_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_a_670_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_lint___boxed(lean_object* v_pkg_678_, lean_object* v_args_679_, lean_object* v_buildConfig_680_, lean_object* v_a_681_, lean_object* v_a_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_Lake_Package_lint(v_pkg_678_, v_args_679_, v_buildConfig_680_, v_a_681_);
lean_dec(v_a_681_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile(lean_object* v_ws_684_, lean_object* v_leanFile_685_, lean_object* v_moreArgs_686_, lean_object* v_buildConfig_687_){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_689_ = lean_alloc_closure((void*)(l_Lake_prepareLeanCommand___boxed), 9, 2);
lean_closure_set(v___x_689_, 0, v_leanFile_685_);
lean_closure_set(v___x_689_, 1, v_moreArgs_686_);
v___x_690_ = l_Lake_Workspace_runBuild___redArg(v_ws_684_, v___x_689_, v_buildConfig_687_);
if (lean_obj_tag(v___x_690_) == 0)
{
lean_object* v_a_691_; lean_object* v___x_692_; 
v_a_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc_n(v_a_691_, 2);
lean_dec_ref_known(v___x_690_, 1);
v___x_692_ = lean_io_process_spawn(v_a_691_);
if (lean_obj_tag(v___x_692_) == 0)
{
lean_object* v_a_693_; lean_object* v_toStdioConfig_694_; lean_object* v___x_695_; 
v_a_693_ = lean_ctor_get(v___x_692_, 0);
lean_inc(v_a_693_);
lean_dec_ref_known(v___x_692_, 1);
v_toStdioConfig_694_ = lean_ctor_get(v_a_691_, 0);
lean_inc_ref(v_toStdioConfig_694_);
lean_dec(v_a_691_);
v___x_695_ = lean_io_process_child_wait(v_toStdioConfig_694_, v_a_693_);
lean_dec(v_a_693_);
lean_dec_ref(v_toStdioConfig_694_);
return v___x_695_;
}
else
{
lean_object* v_a_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_703_; 
lean_dec(v_a_691_);
v_a_696_ = lean_ctor_get(v___x_692_, 0);
v_isSharedCheck_703_ = !lean_is_exclusive(v___x_692_);
if (v_isSharedCheck_703_ == 0)
{
v___x_698_ = v___x_692_;
v_isShared_699_ = v_isSharedCheck_703_;
goto v_resetjp_697_;
}
else
{
lean_inc(v_a_696_);
lean_dec(v___x_692_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_703_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v___x_701_; 
if (v_isShared_699_ == 0)
{
v___x_701_ = v___x_698_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_a_696_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
}
}
else
{
lean_object* v_a_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_711_; 
v_a_704_ = lean_ctor_get(v___x_690_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_690_);
if (v_isSharedCheck_711_ == 0)
{
v___x_706_ = v___x_690_;
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_a_704_);
lean_dec(v___x_690_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_709_; 
if (v_isShared_707_ == 0)
{
v___x_709_ = v___x_706_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_a_704_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile___boxed(lean_object* v_ws_712_, lean_object* v_leanFile_713_, lean_object* v_moreArgs_714_, lean_object* v_buildConfig_715_, lean_object* v_a_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Lake_Workspace_evalLeanFile(v_ws_712_, v_leanFile_713_, v_moreArgs_714_, v_buildConfig_715_);
return v_res_717_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Run(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Module(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Package_test___boxed__const__1 = _init_l_Lake_Package_test___boxed__const__1();
lean_mark_persistent(l_Lake_Package_test___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Build_Run(uint8_t builtin);
lean_object* initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Module(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Actions(builtin);
}
#ifdef __cplusplus
}
#endif
