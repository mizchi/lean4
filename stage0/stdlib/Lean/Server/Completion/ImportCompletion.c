// Lean compiler output
// Module: Lean.Server.Completion.ImportCompletion
// Imports: public import Lean.Util.LakePath public import Lean.Data.Lsp public import Lean.Parser.Module meta import Lean.Parser.Module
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_Lean_NameTrie_matchingToArray___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_PrefixTreeNode_empty___redArg();
lean_object* l_Lean_NameTrie_insert___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
lean_object* l_Lean_determineLakePath();
lean_object* lean_io_process_spawn(lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_getSrcSearchPath();
lean_object* l_Lean_FileMap_lspPosToUtf8Pos(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_NameTrie_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0;
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Module"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__3 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__3_value;
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_0),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_1),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value_aux_2),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 173, 92, 3, 94, 219, 131, 202)}};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prelude"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__5 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__5_value;
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_0),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_1),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value_aux_2),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__5_value),LEAN_SCALAR_PTR_LITERAL(182, 6, 18, 235, 50, 88, 101, 248)}};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "moduleTk"};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__7 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__7_value;
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_0),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_1),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value_aux_2),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__7_value),LEAN_SCALAR_PTR_LITERAL(198, 239, 28, 252, 21, 233, 71, 221)}};
static const lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8_value;
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__0(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Server.Completion.ImportCompletion"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "Lean.Lsp.ImportCompletion.computePartialImportCompletions"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_0),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_1),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(177, 219, 158, 40, 50, 143, 61, 44)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_0),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_1),((lean_object*)&l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__3_value),LEAN_SCALAR_PTR_LITERAL(198, 166, 14, 39, 152, 190, 236, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computePartialImportCompletions(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportCompletionRequest(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportCompletionRequest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0(lean_object*);
static const lean_ctor_object l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__0 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__0_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "available-imports"};
static const lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__1 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__1_value;
static const lean_array_object l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__1_value)}};
static const lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__2 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__2_value;
static const lean_array_object l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__3 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__3_value;
static const lean_string_object l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "invalid output from `lake available-imports`:\n"};
static const lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__4 = (const lean_object*)&l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake();
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath();
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImports();
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImports___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_addCompletionItemData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "import "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Lsp_ImportCompletion_find___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computeCompletions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computeCompletions___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0(lean_object* v_as_1_, size_t v_sz_2_, size_t v_i_3_, lean_object* v_b_4_){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_usize_dec_lt(v_i_3_, v_sz_2_);
if (v___x_5_ == 0)
{
return v_b_4_;
}
else
{
lean_object* v_a_6_; lean_object* v___x_7_; size_t v___x_8_; size_t v___x_9_; 
v_a_6_ = lean_array_uget_borrowed(v_as_1_, v_i_3_);
lean_inc(v_a_6_);
v___x_7_ = l_Lean_NameTrie_insert___redArg(v_b_4_, v_a_6_, v_a_6_);
v___x_8_ = ((size_t)1ULL);
v___x_9_ = lean_usize_add(v_i_3_, v___x_8_);
v_i_3_ = v___x_9_;
v_b_4_ = v___x_7_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0___boxed(lean_object* v_as_11_, lean_object* v_sz_12_, lean_object* v_i_13_, lean_object* v_b_14_){
_start:
{
size_t v_sz_boxed_15_; size_t v_i_boxed_16_; lean_object* v_res_17_; 
v_sz_boxed_15_ = lean_unbox_usize(v_sz_12_);
lean_dec(v_sz_12_);
v_i_boxed_16_ = lean_unbox_usize(v_i_13_);
lean_dec(v_i_13_);
v_res_17_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0(v_as_11_, v_sz_boxed_15_, v_i_boxed_16_, v_b_14_);
lean_dec_ref(v_as_11_);
return v_res_17_;
}
}
static lean_object* _init_l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0(void){
_start:
{
lean_object* v_importTrie_18_; 
v_importTrie_18_ = l_Lean_PrefixTreeNode_empty___redArg();
return v_importTrie_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie(lean_object* v_imports_19_){
_start:
{
lean_object* v_importTrie_20_; size_t v_sz_21_; size_t v___x_22_; lean_object* v___x_23_; 
v_importTrie_20_ = lean_obj_once(&l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0, &l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0_once, _init_l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___closed__0);
v_sz_21_ = lean_array_size(v_imports_19_);
v___x_22_ = ((size_t)0ULL);
v___x_23_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie_spec__0(v_imports_19_, v_sz_21_, v___x_22_, v_importTrie_20_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie___boxed(lean_object* v_imports_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie(v_imports_24_);
lean_dec_ref(v_imports_24_);
return v_res_25_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0(lean_object* v_completionPos_26_, lean_object* v_as_27_, size_t v_i_28_, size_t v_stop_29_){
_start:
{
uint8_t v___x_30_; 
v___x_30_ = lean_usize_dec_eq(v_i_28_, v_stop_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_35_; uint8_t v___x_36_; lean_object* v_importStx_37_; lean_object* v_importCmd_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v_allTk_x3f_41_; lean_object* v___x_42_; lean_object* v_importId_43_; lean_object* v___y_45_; 
v___x_35_ = lean_unsigned_to_nat(2u);
v___x_36_ = 1;
v_importStx_37_ = lean_array_uget_borrowed(v_as_27_, v_i_28_);
v_importCmd_38_ = l_Lean_Syntax_getArg(v_importStx_37_, v___x_35_);
v___x_39_ = lean_unsigned_to_nat(3u);
v___x_40_ = l_Lean_Syntax_getArg(v_importStx_37_, v___x_39_);
v_allTk_x3f_41_ = l_Lean_Syntax_getOptional_x3f(v___x_40_);
lean_dec(v___x_40_);
v___x_42_ = lean_unsigned_to_nat(4u);
v_importId_43_ = l_Lean_Syntax_getArg(v_importStx_37_, v___x_42_);
if (lean_obj_tag(v_allTk_x3f_41_) == 0)
{
goto v___jp_51_;
}
else
{
lean_object* v_val_53_; lean_object* v___x_54_; 
v_val_53_ = lean_ctor_get(v_allTk_x3f_41_, 0);
lean_inc(v_val_53_);
lean_dec_ref_known(v_allTk_x3f_41_, 1);
v___x_54_ = l_Lean_Syntax_getTailPos_x3f(v_val_53_, v___x_30_);
lean_dec(v_val_53_);
if (lean_obj_tag(v___x_54_) == 0)
{
goto v___jp_51_;
}
else
{
lean_dec(v_importCmd_38_);
v___y_45_ = v___x_54_;
goto v___jp_44_;
}
}
v___jp_31_:
{
size_t v___x_32_; size_t v___x_33_; 
v___x_32_ = ((size_t)1ULL);
v___x_33_ = lean_usize_add(v_i_28_, v___x_32_);
v_i_28_ = v___x_33_;
goto _start;
}
v___jp_44_:
{
uint8_t v___x_46_; 
v___x_46_ = l_Lean_Syntax_isMissing(v_importId_43_);
lean_dec(v_importId_43_);
if (v___x_46_ == 0)
{
lean_dec(v___y_45_);
goto v___jp_31_;
}
else
{
if (lean_obj_tag(v___y_45_) == 0)
{
goto v___jp_31_;
}
else
{
lean_object* v_val_47_; lean_object* v___x_48_; lean_object* v___x_49_; uint8_t v_decide_50_; 
v_val_47_ = lean_ctor_get(v___y_45_, 0);
lean_inc(v_val_47_);
lean_dec_ref_known(v___y_45_, 1);
v___x_48_ = lean_unsigned_to_nat(1u);
v___x_49_ = lean_nat_add(v_val_47_, v___x_48_);
lean_dec(v_val_47_);
v_decide_50_ = lean_nat_dec_eq(v_completionPos_26_, v___x_49_);
lean_dec(v___x_49_);
if (v_decide_50_ == 0)
{
goto v___jp_31_;
}
else
{
return v___x_36_;
}
}
}
}
v___jp_51_:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_Syntax_getTailPos_x3f(v_importCmd_38_, v___x_30_);
lean_dec(v_importCmd_38_);
v___y_45_ = v___x_52_;
goto v___jp_44_;
}
}
else
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0___boxed(lean_object* v_completionPos_56_, lean_object* v_as_57_, lean_object* v_i_58_, lean_object* v_stop_59_){
_start:
{
size_t v_i_boxed_60_; size_t v_stop_boxed_61_; uint8_t v_res_62_; lean_object* v_r_63_; 
v_i_boxed_60_ = lean_unbox_usize(v_i_58_);
lean_dec(v_i_58_);
v_stop_boxed_61_ = lean_unbox_usize(v_stop_59_);
lean_dec(v_stop_59_);
v_res_62_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0(v_completionPos_56_, v_as_57_, v_i_boxed_60_, v_stop_boxed_61_);
lean_dec_ref(v_as_57_);
lean_dec(v_completionPos_56_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest(lean_object* v_headerStx_85_, lean_object* v_completionPos_86_){
_start:
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4));
lean_inc(v_headerStx_85_);
v___x_88_ = l_Lean_Syntax_isOfKind(v_headerStx_85_, v___x_87_);
if (v___x_88_ == 0)
{
lean_dec(v_headerStx_85_);
return v___x_88_;
}
else
{
lean_object* v___x_89_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_89_ = lean_unsigned_to_nat(0u);
v___x_110_ = l_Lean_Syntax_getArg(v_headerStx_85_, v___x_89_);
v___x_111_ = l_Lean_Syntax_isNone(v___x_110_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_110_);
v___x_113_ = l_Lean_Syntax_matchesNull(v___x_110_, v___x_112_);
if (v___x_113_ == 0)
{
lean_dec(v___x_110_);
lean_dec(v_headerStx_85_);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_114_ = l_Lean_Syntax_getArg(v___x_110_, v___x_89_);
lean_dec(v___x_110_);
v___x_115_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8));
v___x_116_ = l_Lean_Syntax_isOfKind(v___x_114_, v___x_115_);
if (v___x_116_ == 0)
{
lean_dec(v_headerStx_85_);
return v___x_116_;
}
else
{
goto v___jp_102_;
}
}
}
else
{
lean_dec(v___x_110_);
goto v___jp_102_;
}
v___jp_90_:
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v_importsStx_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_91_ = lean_unsigned_to_nat(2u);
v___x_92_ = l_Lean_Syntax_getArg(v_headerStx_85_, v___x_91_);
lean_dec(v_headerStx_85_);
v_importsStx_93_ = l_Lean_Syntax_getArgs(v___x_92_);
lean_dec(v___x_92_);
v___x_94_ = lean_array_get_size(v_importsStx_93_);
v___x_95_ = lean_nat_dec_lt(v___x_89_, v___x_94_);
if (v___x_95_ == 0)
{
if (v___x_95_ == 0)
{
lean_dec_ref(v_importsStx_93_);
return v___x_95_;
}
else
{
if (v___x_95_ == 0)
{
lean_dec_ref(v_importsStx_93_);
return v___x_95_;
}
else
{
size_t v___x_96_; size_t v___x_97_; uint8_t v___x_98_; 
v___x_96_ = ((size_t)0ULL);
v___x_97_ = lean_usize_of_nat(v___x_94_);
v___x_98_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0(v_completionPos_86_, v_importsStx_93_, v___x_96_, v___x_97_);
lean_dec_ref(v_importsStx_93_);
return v___x_98_;
}
}
}
else
{
size_t v___x_99_; size_t v___x_100_; uint8_t v___x_101_; 
v___x_99_ = ((size_t)0ULL);
v___x_100_ = lean_usize_of_nat(v___x_94_);
v___x_101_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportNameCompletionRequest_spec__0(v_completionPos_86_, v_importsStx_93_, v___x_99_, v___x_100_);
lean_dec_ref(v_importsStx_93_);
return v___x_101_;
}
}
v___jp_102_:
{
lean_object* v___x_103_; lean_object* v___x_104_; uint8_t v___x_105_; 
v___x_103_ = lean_unsigned_to_nat(1u);
v___x_104_ = l_Lean_Syntax_getArg(v_headerStx_85_, v___x_103_);
v___x_105_ = l_Lean_Syntax_isNone(v___x_104_);
if (v___x_105_ == 0)
{
uint8_t v___x_106_; 
lean_inc(v___x_104_);
v___x_106_ = l_Lean_Syntax_matchesNull(v___x_104_, v___x_103_);
if (v___x_106_ == 0)
{
lean_dec(v___x_104_);
lean_dec(v_headerStx_85_);
return v___x_106_;
}
else
{
lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_107_ = l_Lean_Syntax_getArg(v___x_104_, v___x_89_);
lean_dec(v___x_104_);
v___x_108_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6));
v___x_109_ = l_Lean_Syntax_isOfKind(v___x_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_dec(v_headerStx_85_);
return v___x_109_;
}
else
{
goto v___jp_90_;
}
}
}
else
{
lean_dec(v___x_104_);
goto v___jp_90_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___boxed(lean_object* v_headerStx_117_, lean_object* v_completionPos_118_){
_start:
{
uint8_t v_res_119_; lean_object* v_r_120_; 
v_res_119_ = l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest(v_headerStx_117_, v_completionPos_118_);
lean_dec(v_completionPos_118_);
v_r_120_ = lean_box(v_res_119_);
return v_r_120_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__0(lean_object* v_msg_121_){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = lean_panic_fn_borrowed(v___x_122_, v_msg_121_);
return v___x_123_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3(void){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_127_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__2));
v___x_128_ = lean_unsigned_to_nat(14u);
v___x_129_ = lean_unsigned_to_nat(22u);
v___x_130_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__1));
v___x_131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__0));
v___x_132_ = l_mkPanicMessageWithDecl(v___x_131_, v___x_130_, v___x_129_, v___x_128_, v___x_127_);
return v___x_132_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1(lean_object* v_completionPos_133_, lean_object* v_as_134_, size_t v_i_135_, size_t v_stop_136_){
_start:
{
uint8_t v___x_137_; 
v___x_137_ = lean_usize_dec_eq(v_i_135_, v_stop_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_142_ = lean_array_uget_borrowed(v_as_134_, v_i_135_);
v___x_143_ = l_Lean_Syntax_getPos_x3f(v___x_142_, v___x_137_);
if (lean_obj_tag(v___x_143_) == 0)
{
goto v___jp_138_;
}
else
{
lean_object* v_val_144_; lean_object* v___x_145_; 
v_val_144_ = lean_ctor_get(v___x_143_, 0);
lean_inc(v_val_144_);
lean_dec_ref_known(v___x_143_, 1);
v___x_145_ = l_Lean_Syntax_getTailPos_x3f(v___x_142_, v___x_137_);
if (lean_obj_tag(v___x_145_) == 0)
{
lean_dec(v_val_144_);
goto v___jp_138_;
}
else
{
uint8_t v___x_146_; 
v___x_146_ = lean_nat_dec_le(v_val_144_, v_completionPos_133_);
lean_dec(v_val_144_);
if (v___x_146_ == 0)
{
lean_dec_ref_known(v___x_145_, 1);
goto v___jp_138_;
}
else
{
lean_object* v___y_148_; 
if (lean_obj_tag(v___x_145_) == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___closed__3);
v___x_151_ = l_panic___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__0(v___x_150_);
v___y_148_ = v___x_151_;
goto v___jp_147_;
}
else
{
lean_object* v_val_152_; 
v_val_152_ = lean_ctor_get(v___x_145_, 0);
lean_inc(v_val_152_);
lean_dec_ref_known(v___x_145_, 1);
v___y_148_ = v_val_152_;
goto v___jp_147_;
}
v___jp_147_:
{
uint8_t v___x_149_; 
v___x_149_ = lean_nat_dec_le(v_completionPos_133_, v___y_148_);
lean_dec(v___y_148_);
if (v___x_149_ == 0)
{
goto v___jp_138_;
}
else
{
return v___x_146_;
}
}
}
}
}
v___jp_138_:
{
size_t v___x_139_; size_t v___x_140_; 
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_add(v_i_135_, v___x_139_);
v_i_135_ = v___x_140_;
goto _start;
}
}
else
{
uint8_t v___x_153_; 
v___x_153_ = 0;
return v___x_153_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1___boxed(lean_object* v_completionPos_154_, lean_object* v_as_155_, lean_object* v_i_156_, lean_object* v_stop_157_){
_start:
{
size_t v_i_boxed_158_; size_t v_stop_boxed_159_; uint8_t v_res_160_; lean_object* v_r_161_; 
v_i_boxed_158_ = lean_unbox_usize(v_i_156_);
lean_dec(v_i_156_);
v_stop_boxed_159_ = lean_unbox_usize(v_stop_157_);
lean_dec(v_stop_157_);
v_res_160_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1(v_completionPos_154_, v_as_155_, v_i_boxed_158_, v_stop_boxed_159_);
lean_dec_ref(v_as_155_);
lean_dec(v_completionPos_154_);
v_r_161_ = lean_box(v_res_160_);
return v_r_161_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2(lean_object* v_completionPos_162_, lean_object* v_as_163_, size_t v_i_164_, size_t v_stop_165_){
_start:
{
uint8_t v___x_166_; 
v___x_166_ = lean_usize_dec_eq(v_i_164_, v_stop_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_171_ = lean_unsigned_to_nat(0u);
v___x_172_ = lean_array_uget_borrowed(v_as_163_, v_i_164_);
v___x_173_ = l_Lean_Syntax_getArgs(v___x_172_);
v___x_174_ = lean_array_get_size(v___x_173_);
v___x_175_ = lean_nat_dec_lt(v___x_171_, v___x_174_);
if (v___x_175_ == 0)
{
if (v___x_175_ == 0)
{
lean_dec_ref(v___x_173_);
goto v___jp_167_;
}
else
{
if (v___x_175_ == 0)
{
lean_dec_ref(v___x_173_);
goto v___jp_167_;
}
else
{
size_t v___x_176_; size_t v___x_177_; uint8_t v___x_178_; 
v___x_176_ = ((size_t)0ULL);
v___x_177_ = lean_usize_of_nat(v___x_174_);
v___x_178_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1(v_completionPos_162_, v___x_173_, v___x_176_, v___x_177_);
lean_dec_ref(v___x_173_);
if (v___x_178_ == 0)
{
goto v___jp_167_;
}
else
{
return v___x_178_;
}
}
}
}
else
{
size_t v___x_179_; size_t v___x_180_; uint8_t v___x_181_; 
v___x_179_ = ((size_t)0ULL);
v___x_180_ = lean_usize_of_nat(v___x_174_);
v___x_181_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__1(v_completionPos_162_, v___x_173_, v___x_179_, v___x_180_);
lean_dec_ref(v___x_173_);
if (v___x_181_ == 0)
{
goto v___jp_167_;
}
else
{
return v___x_181_;
}
}
v___jp_167_:
{
size_t v___x_168_; size_t v___x_169_; 
v___x_168_ = ((size_t)1ULL);
v___x_169_ = lean_usize_add(v_i_164_, v___x_168_);
v_i_164_ = v___x_169_;
goto _start;
}
}
else
{
uint8_t v___x_182_; 
v___x_182_ = 0;
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2___boxed(lean_object* v_completionPos_183_, lean_object* v_as_184_, lean_object* v_i_185_, lean_object* v_stop_186_){
_start:
{
size_t v_i_boxed_187_; size_t v_stop_boxed_188_; uint8_t v_res_189_; lean_object* v_r_190_; 
v_i_boxed_187_ = lean_unbox_usize(v_i_185_);
lean_dec(v_i_185_);
v_stop_boxed_188_ = lean_unbox_usize(v_stop_186_);
lean_dec(v_stop_186_);
v_res_189_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2(v_completionPos_183_, v_as_184_, v_i_boxed_187_, v_stop_boxed_188_);
lean_dec_ref(v_as_184_);
lean_dec(v_completionPos_183_);
v_r_190_ = lean_box(v_res_189_);
return v_r_190_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest(lean_object* v_headerStx_191_, lean_object* v_completionPos_192_){
_start:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4));
lean_inc(v_headerStx_191_);
v___x_194_ = l_Lean_Syntax_isOfKind(v_headerStx_191_, v___x_193_);
if (v___x_194_ == 0)
{
lean_dec(v_headerStx_191_);
return v___x_194_;
}
else
{
lean_object* v___x_195_; lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_217_ = l_Lean_Syntax_getArg(v_headerStx_191_, v___x_195_);
v___x_218_ = l_Lean_Syntax_isNone(v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_219_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_217_);
v___x_220_ = l_Lean_Syntax_matchesNull(v___x_217_, v___x_219_);
if (v___x_220_ == 0)
{
lean_dec(v___x_217_);
lean_dec(v_headerStx_191_);
return v___x_220_;
}
else
{
lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_221_ = l_Lean_Syntax_getArg(v___x_217_, v___x_195_);
lean_dec(v___x_217_);
v___x_222_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8));
v___x_223_ = l_Lean_Syntax_isOfKind(v___x_221_, v___x_222_);
if (v___x_223_ == 0)
{
lean_dec(v_headerStx_191_);
return v___x_223_;
}
else
{
goto v___jp_209_;
}
}
}
else
{
lean_dec(v___x_217_);
goto v___jp_209_;
}
v___jp_196_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v_importsStx_199_; lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_197_ = lean_unsigned_to_nat(2u);
v___x_198_ = l_Lean_Syntax_getArg(v_headerStx_191_, v___x_197_);
lean_dec(v_headerStx_191_);
v_importsStx_199_ = l_Lean_Syntax_getArgs(v___x_198_);
lean_dec(v___x_198_);
v___x_200_ = lean_array_get_size(v_importsStx_199_);
v___x_201_ = lean_nat_dec_lt(v___x_195_, v___x_200_);
if (v___x_201_ == 0)
{
if (v___x_201_ == 0)
{
lean_dec_ref(v_importsStx_199_);
return v___x_194_;
}
else
{
if (v___x_201_ == 0)
{
lean_dec_ref(v_importsStx_199_);
return v___x_194_;
}
else
{
size_t v___x_202_; size_t v___x_203_; uint8_t v___x_204_; 
v___x_202_ = ((size_t)0ULL);
v___x_203_ = lean_usize_of_nat(v___x_200_);
v___x_204_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2(v_completionPos_192_, v_importsStx_199_, v___x_202_, v___x_203_);
lean_dec_ref(v_importsStx_199_);
if (v___x_204_ == 0)
{
return v___x_194_;
}
else
{
return v___x_201_;
}
}
}
}
else
{
size_t v___x_205_; size_t v___x_206_; uint8_t v___x_207_; 
v___x_205_ = ((size_t)0ULL);
v___x_206_ = lean_usize_of_nat(v___x_200_);
v___x_207_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest_spec__2(v_completionPos_192_, v_importsStx_199_, v___x_205_, v___x_206_);
lean_dec_ref(v_importsStx_199_);
if (v___x_207_ == 0)
{
return v___x_194_;
}
else
{
uint8_t v___x_208_; 
v___x_208_ = 0;
return v___x_208_;
}
}
}
v___jp_209_:
{
lean_object* v___x_210_; lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_210_ = lean_unsigned_to_nat(1u);
v___x_211_ = l_Lean_Syntax_getArg(v_headerStx_191_, v___x_210_);
v___x_212_ = l_Lean_Syntax_isNone(v___x_211_);
if (v___x_212_ == 0)
{
uint8_t v___x_213_; 
lean_inc(v___x_211_);
v___x_213_ = l_Lean_Syntax_matchesNull(v___x_211_, v___x_210_);
if (v___x_213_ == 0)
{
lean_dec(v___x_211_);
lean_dec(v_headerStx_191_);
return v___x_213_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = l_Lean_Syntax_getArg(v___x_211_, v___x_195_);
lean_dec(v___x_211_);
v___x_215_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6));
v___x_216_ = l_Lean_Syntax_isOfKind(v___x_214_, v___x_215_);
if (v___x_216_ == 0)
{
lean_dec(v_headerStx_191_);
return v___x_216_;
}
else
{
goto v___jp_196_;
}
}
}
else
{
lean_dec(v___x_211_);
goto v___jp_196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest___boxed(lean_object* v_headerStx_224_, lean_object* v_completionPos_225_){
_start:
{
uint8_t v_res_226_; lean_object* v_r_227_; 
v_res_226_ = l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest(v_headerStx_224_, v_completionPos_225_);
lean_dec(v_completionPos_225_);
v_r_227_ = lean_box(v_res_226_);
return v_r_227_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(lean_object* v_msg_228_){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_229_ = lean_box(0);
v___x_230_ = lean_panic_fn_borrowed(v___x_229_, v_msg_228_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize(size_t v_hi_231_, lean_object* v_pivot_232_, lean_object* v_as_233_, lean_object* v_i_234_, size_t v_k_235_){
_start:
{
lean_object* v_hi_236_; lean_object* v_k_237_; uint8_t v___x_238_; 
v_hi_236_ = lean_usize_to_nat(v_hi_231_);
v_k_237_ = lean_usize_to_nat(v_k_235_);
v___x_238_ = lean_usize_dec_lt(v_k_235_, v_hi_231_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; 
lean_dec(v_k_237_);
v___x_239_ = lean_array_fswap(v_as_233_, v_i_234_, v_hi_236_);
lean_dec(v_hi_236_);
v___x_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_240_, 0, v_i_234_);
lean_ctor_set(v___x_240_, 1, v___x_239_);
return v___x_240_;
}
else
{
lean_object* v___x_241_; uint8_t v___x_242_; 
lean_dec(v_hi_236_);
v___x_241_ = lean_array_uget_borrowed(v_as_233_, v_k_235_);
v___x_242_ = l_Lean_Name_quickLt(v___x_241_, v_pivot_232_);
if (v___x_242_ == 0)
{
size_t v___x_243_; size_t v___x_244_; 
lean_dec(v_k_237_);
v___x_243_ = ((size_t)1ULL);
v___x_244_ = lean_usize_add(v_k_235_, v___x_243_);
v_k_235_ = v___x_244_;
goto _start;
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; size_t v___x_249_; size_t v___x_250_; 
v___x_246_ = lean_array_fswap(v_as_233_, v_i_234_, v_k_237_);
lean_dec(v_k_237_);
v___x_247_ = lean_unsigned_to_nat(1u);
v___x_248_ = lean_nat_add(v_i_234_, v___x_247_);
lean_dec(v_i_234_);
v___x_249_ = ((size_t)1ULL);
v___x_250_ = lean_usize_add(v_k_235_, v___x_249_);
v_as_233_ = v___x_246_;
v_i_234_ = v___x_248_;
v_k_235_ = v___x_250_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg(lean_object* v_hi_252_, lean_object* v_pivot_253_, lean_object* v_as_254_, lean_object* v_i_255_, lean_object* v_k_256_){
_start:
{
uint8_t v___x_271_; 
v___x_271_ = lean_is_scalar(v_hi_252_);
if (v___x_271_ == 0)
{
goto v___jp_257_;
}
else
{
uint8_t v___x_272_; 
v___x_272_ = lean_is_scalar(v_k_256_);
if (v___x_272_ == 0)
{
goto v___jp_257_;
}
else
{
size_t v___x_273_; size_t v___x_274_; lean_object* v___x_275_; 
v___x_273_ = lean_usize_of_nat(v_hi_252_);
v___x_274_ = lean_usize_of_nat(v_k_256_);
lean_dec(v_k_256_);
v___x_275_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize(v___x_273_, v_pivot_253_, v_as_254_, v_i_255_, v___x_274_);
return v___x_275_;
}
}
v___jp_257_:
{
uint8_t v___x_258_; 
v___x_258_ = lean_nat_dec_lt(v_k_256_, v_hi_252_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec(v_k_256_);
v___x_259_ = lean_array_fswap(v_as_254_, v_i_255_, v_hi_252_);
v___x_260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_260_, 0, v_i_255_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
return v___x_260_;
}
else
{
lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_array_fget_borrowed(v_as_254_, v_k_256_);
v___x_262_ = l_Lean_Name_quickLt(v___x_261_, v_pivot_253_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_263_ = lean_unsigned_to_nat(1u);
v___x_264_ = lean_nat_add(v_k_256_, v___x_263_);
lean_dec(v_k_256_);
v_k_256_ = v___x_264_;
goto _start;
}
else
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = lean_array_fswap(v_as_254_, v_i_255_, v_k_256_);
v___x_267_ = lean_unsigned_to_nat(1u);
v___x_268_ = lean_nat_add(v_i_255_, v___x_267_);
lean_dec(v_i_255_);
v___x_269_ = lean_nat_add(v_k_256_, v___x_267_);
lean_dec(v_k_256_);
v_as_254_ = v___x_266_;
v_i_255_ = v___x_268_;
v_k_256_ = v___x_269_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize___boxed(lean_object* v_hi_276_, lean_object* v_pivot_277_, lean_object* v_as_278_, lean_object* v_i_279_, lean_object* v_k_280_){
_start:
{
size_t v_hi_boxed_281_; size_t v_k_boxed_282_; lean_object* v_res_283_; 
v_hi_boxed_281_ = lean_unbox_usize(v_hi_276_);
lean_dec(v_hi_276_);
v_k_boxed_282_ = lean_unbox_usize(v_k_280_);
lean_dec(v_k_280_);
v_res_283_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___usize(v_hi_boxed_281_, v_pivot_277_, v_as_278_, v_i_279_, v_k_boxed_282_);
lean_dec(v_pivot_277_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg___boxed(lean_object* v_hi_284_, lean_object* v_pivot_285_, lean_object* v_as_286_, lean_object* v_i_287_, lean_object* v_k_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg(v_hi_284_, v_pivot_285_, v_as_286_, v_i_287_, v_k_288_);
lean_dec(v_pivot_285_);
lean_dec(v_hi_284_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(lean_object* v_n_290_, lean_object* v_as_291_, lean_object* v_lo_292_, lean_object* v_hi_293_){
_start:
{
uint8_t v___x_294_; 
v___x_294_ = lean_nat_dec_lt(v_lo_292_, v_hi_293_);
if (v___x_294_ == 0)
{
lean_dec(v_lo_292_);
return v_as_291_;
}
else
{
lean_object* v___y_296_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v_mid_308_; lean_object* v___y_310_; lean_object* v___y_316_; lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; 
v___x_306_ = lean_nat_add(v_lo_292_, v_hi_293_);
v___x_307_ = lean_unsigned_to_nat(1u);
v_mid_308_ = lean_nat_shiftr(v___x_306_, v___x_307_);
lean_dec(v___x_306_);
v___x_321_ = lean_array_fget_borrowed(v_as_291_, v_mid_308_);
v___x_322_ = lean_array_fget_borrowed(v_as_291_, v_lo_292_);
v___x_323_ = l_Lean_Name_quickLt(v___x_321_, v___x_322_);
if (v___x_323_ == 0)
{
v___y_316_ = v_as_291_;
goto v___jp_315_;
}
else
{
lean_object* v___x_324_; 
v___x_324_ = lean_array_fswap(v_as_291_, v_lo_292_, v_mid_308_);
v___y_316_ = v___x_324_;
goto v___jp_315_;
}
v___jp_295_:
{
lean_object* v_pivot_297_; lean_object* v___x_298_; lean_object* v_fst_299_; lean_object* v_snd_300_; uint8_t v___x_301_; 
v_pivot_297_ = lean_array_fget(v___y_296_, v_hi_293_);
lean_inc_n(v_lo_292_, 2);
v___x_298_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg(v_hi_293_, v_pivot_297_, v___y_296_, v_lo_292_, v_lo_292_);
lean_dec(v_pivot_297_);
v_fst_299_ = lean_ctor_get(v___x_298_, 0);
lean_inc(v_fst_299_);
v_snd_300_ = lean_ctor_get(v___x_298_, 1);
lean_inc(v_snd_300_);
lean_dec_ref(v___x_298_);
v___x_301_ = lean_nat_dec_le(v_hi_293_, v_fst_299_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_302_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(v_n_290_, v_snd_300_, v_lo_292_, v_fst_299_);
v___x_303_ = lean_unsigned_to_nat(1u);
v___x_304_ = lean_nat_add(v_fst_299_, v___x_303_);
lean_dec(v_fst_299_);
v_as_291_ = v___x_302_;
v_lo_292_ = v___x_304_;
goto _start;
}
else
{
lean_dec(v_fst_299_);
lean_dec(v_lo_292_);
return v_snd_300_;
}
}
v___jp_309_:
{
lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_311_ = lean_array_fget_borrowed(v___y_310_, v_mid_308_);
v___x_312_ = lean_array_fget_borrowed(v___y_310_, v_hi_293_);
v___x_313_ = l_Lean_Name_quickLt(v___x_311_, v___x_312_);
if (v___x_313_ == 0)
{
lean_dec(v_mid_308_);
v___y_296_ = v___y_310_;
goto v___jp_295_;
}
else
{
lean_object* v___x_314_; 
v___x_314_ = lean_array_fswap(v___y_310_, v_mid_308_, v_hi_293_);
lean_dec(v_mid_308_);
v___y_296_ = v___x_314_;
goto v___jp_295_;
}
}
v___jp_315_:
{
lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; 
v___x_317_ = lean_array_fget_borrowed(v___y_316_, v_hi_293_);
v___x_318_ = lean_array_fget_borrowed(v___y_316_, v_lo_292_);
v___x_319_ = l_Lean_Name_quickLt(v___x_317_, v___x_318_);
if (v___x_319_ == 0)
{
v___y_310_ = v___y_316_;
goto v___jp_309_;
}
else
{
lean_object* v___x_320_; 
v___x_320_ = lean_array_fswap(v___y_316_, v_lo_292_, v_hi_293_);
v___y_310_ = v___x_320_;
goto v___jp_309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg___boxed(lean_object* v_n_325_, lean_object* v_as_326_, lean_object* v_lo_327_, lean_object* v_hi_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(v_n_325_, v_as_326_, v_lo_327_, v_hi_328_);
lean_dec(v_hi_328_);
lean_dec(v_n_325_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5(uint8_t v___x_330_, lean_object* v_snd_331_, lean_object* v_as_332_, size_t v_i_333_, size_t v_stop_334_, lean_object* v_b_335_){
_start:
{
uint8_t v___x_336_; 
v___x_336_ = lean_usize_dec_eq(v_i_333_, v_stop_334_);
if (v___x_336_ == 0)
{
lean_object* v___y_338_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_342_ = lean_array_uget_borrowed(v_as_332_, v_i_333_);
lean_inc(v___x_342_);
v___x_343_ = l_Lean_Name_toString(v___x_342_, v___x_330_);
v___x_344_ = lean_string_utf8_byte_size(v___x_343_);
v___x_345_ = lean_string_utf8_byte_size(v_snd_331_);
v___x_346_ = lean_nat_dec_le(v___x_345_, v___x_344_);
if (v___x_346_ == 0)
{
lean_dec_ref(v___x_343_);
v___y_338_ = v_b_335_;
goto v___jp_337_;
}
else
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = lean_unsigned_to_nat(0u);
v___x_348_ = lean_string_memcmp(v___x_343_, v_snd_331_, v___x_347_, v___x_347_, v___x_345_);
lean_dec_ref(v___x_343_);
if (v___x_348_ == 0)
{
v___y_338_ = v_b_335_;
goto v___jp_337_;
}
else
{
lean_object* v___x_349_; 
lean_inc(v___x_342_);
v___x_349_ = lean_array_push(v_b_335_, v___x_342_);
v___y_338_ = v___x_349_;
goto v___jp_337_;
}
}
v___jp_337_:
{
size_t v___x_339_; size_t v___x_340_; 
v___x_339_ = ((size_t)1ULL);
v___x_340_ = lean_usize_add(v_i_333_, v___x_339_);
v_i_333_ = v___x_340_;
v_b_335_ = v___y_338_;
goto _start;
}
}
else
{
return v_b_335_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5___boxed(lean_object* v___x_350_, lean_object* v_snd_351_, lean_object* v_as_352_, lean_object* v_i_353_, lean_object* v_stop_354_, lean_object* v_b_355_){
_start:
{
uint8_t v___x_3475__boxed_356_; size_t v_i_boxed_357_; size_t v_stop_boxed_358_; lean_object* v_res_359_; 
v___x_3475__boxed_356_ = lean_unbox(v___x_350_);
v_i_boxed_357_ = lean_unbox_usize(v_i_353_);
lean_dec(v_i_353_);
v_stop_boxed_358_ = lean_unbox_usize(v_stop_354_);
lean_dec(v_stop_354_);
v_res_359_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5(v___x_3475__boxed_356_, v_snd_351_, v_as_352_, v_i_boxed_357_, v_stop_boxed_358_, v_b_355_);
lean_dec_ref(v_as_352_);
lean_dec_ref(v_snd_351_);
return v_res_359_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_363_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__2));
v___x_364_ = lean_unsigned_to_nat(10u);
v___x_365_ = lean_unsigned_to_nat(60u);
v___x_366_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__1));
v___x_367_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__0));
v___x_368_ = l_mkPanicMessageWithDecl(v___x_367_, v___x_366_, v___x_365_, v___x_364_, v___x_363_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0(lean_object* v_a_372_, lean_object* v___x_373_, lean_object* v___x_374_, lean_object* v_completionPos_375_, lean_object* v___x_376_, lean_object* v___x_377_, lean_object* v___x_378_, lean_object* v___x_379_, lean_object* v_x_380_){
_start:
{
lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_437_ = l_Lean_Syntax_getArg(v_a_372_, v___x_376_);
v___x_438_ = l_Lean_Syntax_isNone(v___x_437_);
if (v___x_438_ == 0)
{
uint8_t v___x_439_; 
lean_inc(v___x_437_);
v___x_439_ = l_Lean_Syntax_matchesNull(v___x_437_, v___x_376_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; lean_object* v___x_441_; 
lean_dec(v___x_437_);
lean_dec_ref(v___x_379_);
lean_dec_ref(v___x_378_);
lean_dec_ref(v___x_377_);
v___x_440_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_441_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_440_);
return v___x_441_;
}
else
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; uint8_t v___x_445_; 
v___x_442_ = l_Lean_Syntax_getArg(v___x_437_, v___x_374_);
lean_dec(v___x_437_);
v___x_443_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__6));
lean_inc_ref(v___x_379_);
lean_inc_ref(v___x_378_);
lean_inc_ref(v___x_377_);
v___x_444_ = l_Lean_Name_mkStr4(v___x_377_, v___x_378_, v___x_379_, v___x_443_);
v___x_445_ = l_Lean_Syntax_isOfKind(v___x_442_, v___x_444_);
lean_dec(v___x_444_);
if (v___x_445_ == 0)
{
lean_object* v___x_446_; lean_object* v___x_447_; 
lean_dec_ref(v___x_379_);
lean_dec_ref(v___x_378_);
lean_dec_ref(v___x_377_);
v___x_446_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_447_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_446_);
return v___x_447_;
}
else
{
goto v___jp_424_;
}
}
}
else
{
lean_dec(v___x_437_);
goto v___jp_424_;
}
v___jp_381_:
{
lean_object* v___x_382_; lean_object* v_importId_383_; lean_object* v___x_384_; lean_object* v___x_385_; uint8_t v___x_386_; 
v___x_382_ = lean_unsigned_to_nat(4u);
v_importId_383_ = l_Lean_Syntax_getArg(v_a_372_, v___x_382_);
v___x_384_ = lean_unsigned_to_nat(5u);
v___x_385_ = l_Lean_Syntax_getArg(v_a_372_, v___x_384_);
v___x_386_ = l_Lean_Syntax_isNone(v___x_385_);
if (v___x_386_ == 0)
{
uint8_t v___x_387_; 
lean_inc(v___x_385_);
v___x_387_ = l_Lean_Syntax_matchesNull(v___x_385_, v___x_373_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; 
lean_dec(v___x_385_);
lean_dec(v_importId_383_);
v___x_388_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_389_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_388_);
return v___x_389_;
}
else
{
lean_object* v_trailingDotTk_x3f_390_; lean_object* v___x_391_; 
v_trailingDotTk_x3f_390_ = l_Lean_Syntax_getArg(v___x_385_, v___x_374_);
lean_dec(v___x_385_);
v___x_391_ = l_Lean_Syntax_getTailPos_x3f(v_trailingDotTk_x3f_390_, v___x_386_);
lean_dec(v_trailingDotTk_x3f_390_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v___x_392_; 
lean_dec(v_importId_383_);
v___x_392_ = lean_box(0);
return v___x_392_;
}
else
{
lean_object* v_val_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_405_; 
v_val_393_ = lean_ctor_get(v___x_391_, 0);
v_isSharedCheck_405_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_405_ == 0)
{
v___x_395_ = v___x_391_;
v_isShared_396_ = v_isSharedCheck_405_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_val_393_);
lean_dec(v___x_391_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_405_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
uint8_t v_decide_397_; 
v_decide_397_ = lean_nat_dec_eq(v_val_393_, v_completionPos_375_);
lean_dec(v_val_393_);
if (v_decide_397_ == 0)
{
lean_object* v___x_398_; 
lean_del_object(v___x_395_);
lean_dec(v_importId_383_);
v___x_398_ = lean_box(0);
return v___x_398_;
}
else
{
lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_399_ = l_Lean_TSyntax_getId(v_importId_383_);
lean_dec(v_importId_383_);
v___x_400_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__4));
v___x_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_401_, 0, v___x_399_);
lean_ctor_set(v___x_401_, 1, v___x_400_);
if (v_isShared_396_ == 0)
{
lean_ctor_set(v___x_395_, 0, v___x_401_);
v___x_403_ = v___x_395_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v___x_401_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
}
}
}
}
else
{
uint8_t v___x_406_; lean_object* v___x_407_; 
lean_dec(v___x_385_);
v___x_406_ = 0;
v___x_407_ = l_Lean_Syntax_getTailPos_x3f(v_importId_383_, v___x_406_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v___x_408_; 
lean_dec(v_importId_383_);
v___x_408_ = lean_box(0);
return v___x_408_;
}
else
{
lean_object* v_val_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_423_; 
v_val_409_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_423_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_423_ == 0)
{
v___x_411_ = v___x_407_;
v_isShared_412_ = v_isSharedCheck_423_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_val_409_);
lean_dec(v___x_407_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_423_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
uint8_t v_decide_413_; 
v_decide_413_ = lean_nat_dec_eq(v_val_409_, v_completionPos_375_);
lean_dec(v_val_409_);
if (v_decide_413_ == 0)
{
lean_object* v___x_414_; 
lean_del_object(v___x_411_);
lean_dec(v_importId_383_);
v___x_414_ = lean_box(0);
return v___x_414_;
}
else
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_TSyntax_getId(v_importId_383_);
lean_dec(v_importId_383_);
if (lean_obj_tag(v___x_415_) == 1)
{
lean_object* v_pre_416_; lean_object* v_str_417_; lean_object* v___x_418_; lean_object* v___x_420_; 
v_pre_416_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_pre_416_);
v_str_417_ = lean_ctor_get(v___x_415_, 1);
lean_inc_ref(v_str_417_);
lean_dec_ref_known(v___x_415_, 2);
v___x_418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_418_, 0, v_pre_416_);
lean_ctor_set(v___x_418_, 1, v_str_417_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 0, v___x_418_);
v___x_420_ = v___x_411_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v___x_418_);
v___x_420_ = v_reuseFailAlloc_421_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
return v___x_420_;
}
}
else
{
lean_object* v___x_422_; 
lean_dec(v___x_415_);
lean_del_object(v___x_411_);
v___x_422_ = lean_box(0);
return v___x_422_;
}
}
}
}
}
}
v___jp_424_:
{
lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_425_ = lean_unsigned_to_nat(3u);
v___x_426_ = l_Lean_Syntax_getArg(v_a_372_, v___x_425_);
v___x_427_ = l_Lean_Syntax_isNone(v___x_426_);
if (v___x_427_ == 0)
{
uint8_t v___x_428_; 
lean_inc(v___x_426_);
v___x_428_ = l_Lean_Syntax_matchesNull(v___x_426_, v___x_376_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; lean_object* v___x_430_; 
lean_dec(v___x_426_);
lean_dec_ref(v___x_379_);
lean_dec_ref(v___x_378_);
lean_dec_ref(v___x_377_);
v___x_429_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_430_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_429_);
return v___x_430_;
}
else
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
v___x_431_ = l_Lean_Syntax_getArg(v___x_426_, v___x_374_);
lean_dec(v___x_426_);
v___x_432_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__5));
v___x_433_ = l_Lean_Name_mkStr4(v___x_377_, v___x_378_, v___x_379_, v___x_432_);
v___x_434_ = l_Lean_Syntax_isOfKind(v___x_431_, v___x_433_);
lean_dec(v___x_433_);
if (v___x_434_ == 0)
{
lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_435_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_436_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_435_);
return v___x_436_;
}
else
{
goto v___jp_381_;
}
}
}
else
{
lean_dec(v___x_426_);
lean_dec_ref(v___x_379_);
lean_dec_ref(v___x_378_);
lean_dec_ref(v___x_377_);
goto v___jp_381_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___boxed(lean_object* v_a_448_, lean_object* v___x_449_, lean_object* v___x_450_, lean_object* v_completionPos_451_, lean_object* v___x_452_, lean_object* v___x_453_, lean_object* v___x_454_, lean_object* v___x_455_, lean_object* v_x_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0(v_a_448_, v___x_449_, v___x_450_, v_completionPos_451_, v___x_452_, v___x_453_, v___x_454_, v___x_455_, v_x_456_);
lean_dec(v___x_452_);
lean_dec(v_completionPos_451_);
lean_dec(v___x_450_);
lean_dec(v___x_449_);
lean_dec(v_a_448_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3(lean_object* v_completionPos_473_, lean_object* v_as_474_, size_t v_sz_475_, size_t v_i_476_, lean_object* v_b_477_){
_start:
{
uint8_t v___x_478_; 
v___x_478_ = lean_usize_dec_lt(v_i_476_, v_sz_475_);
if (v___x_478_ == 0)
{
lean_inc_ref(v_b_477_);
return v_b_477_;
}
else
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___y_482_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v_a_492_; uint8_t v___x_493_; 
v___x_479_ = lean_box(0);
v___x_480_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__0));
v___x_488_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__0));
v___x_489_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__1));
v___x_490_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__2));
v___x_491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__2));
v_a_492_ = lean_array_uget_borrowed(v_as_474_, v_i_476_);
lean_inc(v_a_492_);
v___x_493_ = l_Lean_Syntax_isOfKind(v_a_492_, v___x_491_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_495_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_494_);
v___y_482_ = v___x_495_;
goto v___jp_481_;
}
else
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; uint8_t v___x_500_; 
v___x_496_ = lean_unsigned_to_nat(2u);
v___x_497_ = lean_unsigned_to_nat(0u);
v___x_498_ = lean_unsigned_to_nat(1u);
v___x_499_ = l_Lean_Syntax_getArg(v_a_492_, v___x_497_);
v___x_500_ = l_Lean_Syntax_isNone(v___x_499_);
if (v___x_500_ == 0)
{
uint8_t v___x_501_; 
lean_inc(v___x_499_);
v___x_501_ = l_Lean_Syntax_matchesNull(v___x_499_, v___x_498_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; lean_object* v___x_503_; 
lean_dec(v___x_499_);
v___x_502_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_503_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_502_);
v___y_482_ = v___x_503_;
goto v___jp_481_;
}
else
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_504_ = l_Lean_Syntax_getArg(v___x_499_, v___x_497_);
lean_dec(v___x_499_);
v___x_505_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__4));
v___x_506_ = l_Lean_Syntax_isOfKind(v___x_504_, v___x_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__3);
v___x_508_ = l_panic___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__2(v___x_507_);
v___y_482_ = v___x_508_;
goto v___jp_481_;
}
else
{
lean_object* v___x_509_; 
v___x_509_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0(v_a_492_, v___x_496_, v___x_497_, v_completionPos_473_, v___x_498_, v___x_488_, v___x_489_, v___x_490_, v___x_479_);
v___y_482_ = v___x_509_;
goto v___jp_481_;
}
}
}
else
{
lean_object* v___x_510_; 
lean_dec(v___x_499_);
v___x_510_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0(v_a_492_, v___x_496_, v___x_497_, v_completionPos_473_, v___x_498_, v___x_488_, v___x_489_, v___x_490_, v___x_479_);
v___y_482_ = v___x_510_;
goto v___jp_481_;
}
}
v___jp_481_:
{
if (lean_obj_tag(v___y_482_) == 1)
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_483_, 0, v___y_482_);
v___x_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___x_479_);
return v___x_484_;
}
else
{
size_t v___x_485_; size_t v___x_486_; 
lean_dec(v___y_482_);
v___x_485_ = ((size_t)1ULL);
v___x_486_ = lean_usize_add(v_i_476_, v___x_485_);
v_i_476_ = v___x_486_;
v_b_477_ = v___x_480_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___boxed(lean_object* v_completionPos_511_, lean_object* v_as_512_, lean_object* v_sz_513_, lean_object* v_i_514_, lean_object* v_b_515_){
_start:
{
size_t v_sz_boxed_516_; size_t v_i_boxed_517_; lean_object* v_res_518_; 
v_sz_boxed_516_ = lean_unbox_usize(v_sz_513_);
lean_dec(v_sz_513_);
v_i_boxed_517_ = lean_unbox_usize(v_i_514_);
lean_dec(v_i_514_);
v_res_518_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3(v_completionPos_511_, v_as_512_, v_sz_boxed_516_, v_i_boxed_517_, v_b_515_);
lean_dec_ref(v_b_515_);
lean_dec_ref(v_as_512_);
lean_dec(v_completionPos_511_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4(lean_object* v_fst_519_, size_t v_sz_520_, size_t v_i_521_, lean_object* v_bs_522_){
_start:
{
uint8_t v___x_523_; 
v___x_523_ = lean_usize_dec_lt(v_i_521_, v_sz_520_);
if (v___x_523_ == 0)
{
return v_bs_522_;
}
else
{
lean_object* v_v_524_; lean_object* v___x_525_; lean_object* v_bs_x27_526_; lean_object* v___x_527_; lean_object* v___x_528_; size_t v___x_529_; size_t v___x_530_; lean_object* v___x_531_; 
v_v_524_ = lean_array_uget(v_bs_522_, v_i_521_);
v___x_525_ = lean_unsigned_to_nat(0u);
v_bs_x27_526_ = lean_array_uset(v_bs_522_, v_i_521_, v___x_525_);
v___x_527_ = lean_box(0);
v___x_528_ = l_Lean_Name_replacePrefix(v_v_524_, v_fst_519_, v___x_527_);
v___x_529_ = ((size_t)1ULL);
v___x_530_ = lean_usize_add(v_i_521_, v___x_529_);
v___x_531_ = lean_array_uset(v_bs_x27_526_, v_i_521_, v___x_528_);
v_i_521_ = v___x_530_;
v_bs_522_ = v___x_531_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4___boxed(lean_object* v_fst_533_, lean_object* v_sz_534_, lean_object* v_i_535_, lean_object* v_bs_536_){
_start:
{
size_t v_sz_boxed_537_; size_t v_i_boxed_538_; lean_object* v_res_539_; 
v_sz_boxed_537_ = lean_unbox_usize(v_sz_534_);
lean_dec(v_sz_534_);
v_i_boxed_538_ = lean_unbox_usize(v_i_535_);
lean_dec(v_i_535_);
v_res_539_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4(v_fst_533_, v_sz_boxed_537_, v_i_boxed_538_, v_bs_536_);
lean_dec(v_fst_533_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1(lean_object* v_as_540_, size_t v_i_541_, size_t v_stop_542_, lean_object* v_b_543_){
_start:
{
uint8_t v___x_544_; 
v___x_544_ = lean_usize_dec_eq(v_i_541_, v_stop_542_);
if (v___x_544_ == 0)
{
lean_object* v___y_546_; lean_object* v___x_550_; uint8_t v___x_551_; 
v___x_550_ = lean_array_uget_borrowed(v_as_540_, v_i_541_);
v___x_551_ = l_Lean_Name_isAnonymous(v___x_550_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; 
lean_inc(v___x_550_);
v___x_552_ = lean_array_push(v_b_543_, v___x_550_);
v___y_546_ = v___x_552_;
goto v___jp_545_;
}
else
{
v___y_546_ = v_b_543_;
goto v___jp_545_;
}
v___jp_545_:
{
size_t v___x_547_; size_t v___x_548_; 
v___x_547_ = ((size_t)1ULL);
v___x_548_ = lean_usize_add(v_i_541_, v___x_547_);
v_i_541_ = v___x_548_;
v_b_543_ = v___y_546_;
goto _start;
}
}
else
{
return v_b_543_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1___boxed(lean_object* v_as_553_, lean_object* v_i_554_, lean_object* v_stop_555_, lean_object* v_b_556_){
_start:
{
size_t v_i_boxed_557_; size_t v_stop_boxed_558_; lean_object* v_res_559_; 
v_i_boxed_557_ = lean_unbox_usize(v_i_554_);
lean_dec(v_i_554_);
v_stop_boxed_558_ = lean_unbox_usize(v_stop_555_);
lean_dec(v_stop_555_);
v_res_559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1(v_as_553_, v_i_boxed_557_, v_stop_boxed_558_, v_b_556_);
lean_dec_ref(v_as_553_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computePartialImportCompletions(lean_object* v_headerStx_562_, lean_object* v_completionPos_563_, lean_object* v_availableImports_564_){
_start:
{
lean_object* v___x_565_; uint8_t v___x_566_; 
v___x_565_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__4));
lean_inc(v_headerStx_562_);
v___x_566_ = l_Lean_Syntax_isOfKind(v_headerStx_562_, v___x_565_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; 
lean_dec_ref(v_availableImports_564_);
lean_dec(v_headerStx_562_);
v___x_567_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_567_;
}
else
{
lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___y_573_; lean_object* v___y_574_; lean_object* v___x_578_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_587_; lean_object* v___y_588_; lean_object* v___y_596_; lean_object* v___x_627_; uint8_t v___x_628_; 
v___x_578_ = lean_unsigned_to_nat(0u);
v___x_627_ = l_Lean_Syntax_getArg(v_headerStx_562_, v___x_578_);
v___x_628_ = l_Lean_Syntax_isNone(v___x_627_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; uint8_t v___x_630_; 
v___x_629_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_627_);
v___x_630_ = l_Lean_Syntax_matchesNull(v___x_627_, v___x_629_);
if (v___x_630_ == 0)
{
lean_object* v___x_631_; 
lean_dec(v___x_627_);
lean_dec_ref(v_availableImports_564_);
lean_dec(v_headerStx_562_);
v___x_631_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_631_;
}
else
{
lean_object* v___x_632_; lean_object* v___x_633_; uint8_t v___x_634_; 
v___x_632_ = l_Lean_Syntax_getArg(v___x_627_, v___x_578_);
lean_dec(v___x_627_);
v___x_633_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__8));
v___x_634_ = l_Lean_Syntax_isOfKind(v___x_632_, v___x_633_);
if (v___x_634_ == 0)
{
lean_object* v___x_635_; 
lean_dec_ref(v_availableImports_564_);
lean_dec(v_headerStx_562_);
v___x_635_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_635_;
}
else
{
goto v___jp_617_;
}
}
}
else
{
lean_dec(v___x_627_);
goto v___jp_617_;
}
v___jp_568_:
{
lean_object* v___x_569_; 
v___x_569_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_569_;
}
v___jp_570_:
{
uint8_t v___x_575_; 
v___x_575_ = lean_nat_dec_le(v___y_574_, v___y_573_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; 
lean_dec(v___y_573_);
lean_inc(v___y_574_);
v___x_576_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(v___y_572_, v___y_571_, v___y_574_, v___y_574_);
lean_dec(v___y_574_);
lean_dec(v___y_572_);
return v___x_576_;
}
else
{
lean_object* v___x_577_; 
v___x_577_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(v___y_572_, v___y_571_, v___y_574_, v___y_573_);
lean_dec(v___y_573_);
lean_dec(v___y_572_);
return v___x_577_;
}
}
v___jp_579_:
{
lean_object* v___x_582_; uint8_t v___x_583_; 
v___x_582_ = lean_array_get_size(v___y_581_);
v___x_583_ = lean_nat_dec_eq(v___x_582_, v___x_578_);
if (v___x_583_ == 0)
{
lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_584_ = lean_nat_sub(v___x_582_, v___y_580_);
v___x_585_ = lean_nat_dec_le(v___x_578_, v___x_584_);
if (v___x_585_ == 0)
{
lean_inc(v___x_584_);
v___y_571_ = v___y_581_;
v___y_572_ = v___x_582_;
v___y_573_ = v___x_584_;
v___y_574_ = v___x_584_;
goto v___jp_570_;
}
else
{
v___y_571_ = v___y_581_;
v___y_572_ = v___x_582_;
v___y_573_ = v___x_584_;
v___y_574_ = v___x_578_;
goto v___jp_570_;
}
}
else
{
return v___y_581_;
}
}
v___jp_586_:
{
lean_object* v___x_589_; lean_object* v___x_590_; uint8_t v___x_591_; 
v___x_589_ = lean_array_get_size(v___y_588_);
v___x_590_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
v___x_591_ = lean_nat_dec_lt(v___x_578_, v___x_589_);
if (v___x_591_ == 0)
{
lean_dec_ref(v___y_588_);
v___y_580_ = v___y_587_;
v___y_581_ = v___x_590_;
goto v___jp_579_;
}
else
{
size_t v___x_592_; size_t v___x_593_; lean_object* v___x_594_; 
v___x_592_ = ((size_t)0ULL);
v___x_593_ = lean_usize_of_nat(v___x_589_);
v___x_594_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__1(v___y_588_, v___x_592_, v___x_593_, v___x_590_);
lean_dec_ref(v___y_588_);
v___y_580_ = v___y_587_;
v___y_581_ = v___x_594_;
goto v___jp_579_;
}
}
v___jp_595_:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v_importsStx_599_; lean_object* v___x_600_; size_t v_sz_601_; size_t v___x_602_; lean_object* v___x_603_; lean_object* v_fst_604_; 
v___x_597_ = lean_unsigned_to_nat(2u);
v___x_598_ = l_Lean_Syntax_getArg(v_headerStx_562_, v___x_597_);
lean_dec(v_headerStx_562_);
v_importsStx_599_ = l_Lean_Syntax_getArgs(v___x_598_);
lean_dec(v___x_598_);
v___x_600_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___closed__0));
v_sz_601_ = lean_array_size(v_importsStx_599_);
v___x_602_ = ((size_t)0ULL);
v___x_603_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3(v_completionPos_563_, v_importsStx_599_, v_sz_601_, v___x_602_, v___x_600_);
lean_dec_ref(v_importsStx_599_);
v_fst_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_fst_604_);
lean_dec_ref(v___x_603_);
if (lean_obj_tag(v_fst_604_) == 0)
{
lean_dec_ref(v_availableImports_564_);
goto v___jp_568_;
}
else
{
lean_object* v_val_605_; 
v_val_605_ = lean_ctor_get(v_fst_604_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v_fst_604_, 1);
if (lean_obj_tag(v_val_605_) == 1)
{
lean_object* v_val_606_; lean_object* v_fst_607_; lean_object* v_snd_608_; lean_object* v___x_609_; size_t v_sz_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; uint8_t v___x_614_; 
v_val_606_ = lean_ctor_get(v_val_605_, 0);
lean_inc(v_val_606_);
lean_dec_ref_known(v_val_605_, 1);
v_fst_607_ = lean_ctor_get(v_val_606_, 0);
lean_inc(v_fst_607_);
v_snd_608_ = lean_ctor_get(v_val_606_, 1);
lean_inc(v_snd_608_);
lean_dec(v_val_606_);
v___x_609_ = l_Lean_NameTrie_matchingToArray___redArg(v_availableImports_564_, v_fst_607_);
v_sz_610_ = lean_array_size(v___x_609_);
v___x_611_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__4(v_fst_607_, v_sz_610_, v___x_602_, v___x_609_);
lean_dec(v_fst_607_);
v___x_612_ = lean_array_get_size(v___x_611_);
v___x_613_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
v___x_614_ = lean_nat_dec_lt(v___x_578_, v___x_612_);
if (v___x_614_ == 0)
{
lean_dec_ref(v___x_611_);
lean_dec(v_snd_608_);
v___y_587_ = v___y_596_;
v___y_588_ = v___x_613_;
goto v___jp_586_;
}
else
{
size_t v___x_615_; lean_object* v___x_616_; 
v___x_615_ = lean_usize_of_nat(v___x_612_);
v___x_616_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__5(v___x_566_, v_snd_608_, v___x_611_, v___x_602_, v___x_615_, v___x_613_);
lean_dec_ref(v___x_611_);
lean_dec(v_snd_608_);
v___y_587_ = v___y_596_;
v___y_588_ = v___x_616_;
goto v___jp_586_;
}
}
else
{
lean_dec(v_val_605_);
lean_dec_ref(v_availableImports_564_);
goto v___jp_568_;
}
}
}
v___jp_617_:
{
lean_object* v___x_618_; lean_object* v___x_619_; uint8_t v___x_620_; 
v___x_618_ = lean_unsigned_to_nat(1u);
v___x_619_ = l_Lean_Syntax_getArg(v_headerStx_562_, v___x_618_);
v___x_620_ = l_Lean_Syntax_isNone(v___x_619_);
if (v___x_620_ == 0)
{
uint8_t v___x_621_; 
lean_inc(v___x_619_);
v___x_621_ = l_Lean_Syntax_matchesNull(v___x_619_, v___x_618_);
if (v___x_621_ == 0)
{
lean_object* v___x_622_; 
lean_dec(v___x_619_);
lean_dec_ref(v_availableImports_564_);
lean_dec(v_headerStx_562_);
v___x_622_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_622_;
}
else
{
lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_623_ = l_Lean_Syntax_getArg(v___x_619_, v___x_578_);
lean_dec(v___x_619_);
v___x_624_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest___closed__6));
v___x_625_ = l_Lean_Syntax_isOfKind(v___x_623_, v___x_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; 
lean_dec_ref(v_availableImports_564_);
lean_dec(v_headerStx_562_);
v___x_626_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
return v___x_626_;
}
else
{
v___y_596_ = v___x_618_;
goto v___jp_595_;
}
}
}
else
{
lean_dec(v___x_619_);
v___y_596_ = v___x_618_;
goto v___jp_595_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___boxed(lean_object* v_headerStx_636_, lean_object* v_completionPos_637_, lean_object* v_availableImports_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l_Lean_Lsp_ImportCompletion_computePartialImportCompletions(v_headerStx_636_, v_completionPos_637_, v_availableImports_638_);
lean_dec(v_completionPos_637_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0(lean_object* v_n_640_, lean_object* v_as_641_, lean_object* v_lo_642_, lean_object* v_hi_643_, lean_object* v_w_644_, lean_object* v_hlo_645_, lean_object* v_hhi_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___redArg(v_n_640_, v_as_641_, v_lo_642_, v_hi_643_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0___boxed(lean_object* v_n_648_, lean_object* v_as_649_, lean_object* v_lo_650_, lean_object* v_hi_651_, lean_object* v_w_652_, lean_object* v_hlo_653_, lean_object* v_hhi_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0(v_n_648_, v_as_649_, v_lo_650_, v_hi_651_, v_w_652_, v_hlo_653_, v_hhi_654_);
lean_dec(v_hi_651_);
lean_dec(v_n_648_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0(lean_object* v_n_656_, lean_object* v_lo_657_, lean_object* v_hi_658_, lean_object* v_hhi_659_, lean_object* v_pivot_660_, lean_object* v_as_661_, lean_object* v_i_662_, lean_object* v_k_663_, lean_object* v_ilo_664_, lean_object* v_ik_665_, lean_object* v_w_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___redArg(v_hi_658_, v_pivot_660_, v_as_661_, v_i_662_, v_k_663_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0___boxed(lean_object* v_n_668_, lean_object* v_lo_669_, lean_object* v_hi_670_, lean_object* v_hhi_671_, lean_object* v_pivot_672_, lean_object* v_as_673_, lean_object* v_i_674_, lean_object* v_k_675_, lean_object* v_ilo_676_, lean_object* v_ik_677_, lean_object* v_w_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__0_spec__0(v_n_668_, v_lo_669_, v_hi_670_, v_hhi_671_, v_pivot_672_, v_as_673_, v_i_674_, v_k_675_, v_ilo_676_, v_ik_677_, v_w_678_);
lean_dec(v_pivot_672_);
lean_dec(v_hi_670_);
lean_dec(v_lo_669_);
lean_dec(v_n_668_);
return v_res_679_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_ImportCompletion_isImportCompletionRequest(lean_object* v_text_680_, lean_object* v_headerStx_681_, lean_object* v_params_682_){
_start:
{
lean_object* v_position_683_; lean_object* v_completionPos_684_; lean_object* v___y_686_; uint8_t v___x_691_; lean_object* v___y_693_; lean_object* v___x_696_; 
v_position_683_ = lean_ctor_get(v_params_682_, 1);
lean_inc_ref(v_position_683_);
lean_dec_ref(v_params_682_);
v_completionPos_684_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_680_, v_position_683_);
v___x_691_ = 0;
v___x_696_ = l_Lean_Syntax_getPos_x3f(v_headerStx_681_, v___x_691_);
if (lean_obj_tag(v___x_696_) == 0)
{
lean_object* v___x_697_; 
v___x_697_ = lean_unsigned_to_nat(0u);
v___y_693_ = v___x_697_;
goto v___jp_692_;
}
else
{
lean_object* v_val_698_; 
v_val_698_ = lean_ctor_get(v___x_696_, 0);
lean_inc(v_val_698_);
lean_dec_ref_known(v___x_696_, 1);
v___y_693_ = v_val_698_;
goto v___jp_692_;
}
v___jp_685_:
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_687_ = lean_unsigned_to_nat(1u);
v___x_688_ = lean_nat_add(v___y_686_, v___x_687_);
lean_dec(v___y_686_);
v___x_689_ = lean_nat_add(v___x_688_, v___x_687_);
lean_dec(v___x_688_);
v___x_690_ = lean_nat_dec_le(v_completionPos_684_, v___x_689_);
lean_dec(v___x_689_);
lean_dec(v_completionPos_684_);
return v___x_690_;
}
v___jp_692_:
{
lean_object* v___x_694_; 
v___x_694_ = l_Lean_Syntax_getTailPos_x3f(v_headerStx_681_, v___x_691_);
if (lean_obj_tag(v___x_694_) == 0)
{
v___y_686_ = v___y_693_;
goto v___jp_685_;
}
else
{
lean_object* v_val_695_; 
lean_dec(v___y_693_);
v_val_695_ = lean_ctor_get(v___x_694_, 0);
lean_inc(v_val_695_);
lean_dec_ref_known(v___x_694_, 1);
v___y_686_ = v_val_695_;
goto v___jp_685_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_isImportCompletionRequest___boxed(lean_object* v_text_699_, lean_object* v_headerStx_700_, lean_object* v_params_701_){
_start:
{
uint8_t v_res_702_; lean_object* v_r_703_; 
v_res_702_ = l_Lean_Lsp_ImportCompletion_isImportCompletionRequest(v_text_699_, v_headerStx_700_, v_params_701_);
lean_dec(v_headerStx_700_);
lean_dec_ref(v_text_699_);
v_r_703_ = lean_box(v_res_702_);
return v_r_703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0(size_t v_sz_704_, size_t v_i_705_, lean_object* v_bs_706_){
_start:
{
uint8_t v___x_707_; 
v___x_707_ = lean_usize_dec_lt(v_i_705_, v_sz_704_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; 
v___x_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_708_, 0, v_bs_706_);
return v___x_708_;
}
else
{
lean_object* v_v_709_; lean_object* v___x_710_; 
v_v_709_ = lean_array_uget_borrowed(v_bs_706_, v_i_705_);
lean_inc(v_v_709_);
v___x_710_ = l_Lean_Name_fromJson_x3f(v_v_709_);
if (lean_obj_tag(v___x_710_) == 0)
{
lean_object* v_a_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_718_; 
lean_dec_ref(v_bs_706_);
v_a_711_ = lean_ctor_get(v___x_710_, 0);
v_isSharedCheck_718_ = !lean_is_exclusive(v___x_710_);
if (v_isSharedCheck_718_ == 0)
{
v___x_713_ = v___x_710_;
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_a_711_);
lean_dec(v___x_710_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_716_; 
if (v_isShared_714_ == 0)
{
v___x_716_ = v___x_713_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_a_711_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
else
{
lean_object* v_a_719_; lean_object* v___x_720_; lean_object* v_bs_x27_721_; size_t v___x_722_; size_t v___x_723_; lean_object* v___x_724_; 
v_a_719_ = lean_ctor_get(v___x_710_, 0);
lean_inc(v_a_719_);
lean_dec_ref_known(v___x_710_, 1);
v___x_720_ = lean_unsigned_to_nat(0u);
v_bs_x27_721_ = lean_array_uset(v_bs_706_, v_i_705_, v___x_720_);
v___x_722_ = ((size_t)1ULL);
v___x_723_ = lean_usize_add(v_i_705_, v___x_722_);
v___x_724_ = lean_array_uset(v_bs_x27_721_, v_i_705_, v_a_719_);
v_i_705_ = v___x_723_;
v_bs_706_ = v___x_724_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0___boxed(lean_object* v_sz_726_, lean_object* v_i_727_, lean_object* v_bs_728_){
_start:
{
size_t v_sz_boxed_729_; size_t v_i_boxed_730_; lean_object* v_res_731_; 
v_sz_boxed_729_ = lean_unbox_usize(v_sz_726_);
lean_dec(v_sz_726_);
v_i_boxed_730_ = lean_unbox_usize(v_i_727_);
lean_dec(v_i_727_);
v_res_731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0(v_sz_boxed_729_, v_i_boxed_730_, v_bs_728_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0(lean_object* v_x_734_){
_start:
{
if (lean_obj_tag(v_x_734_) == 4)
{
lean_object* v_elems_735_; size_t v_sz_736_; size_t v___x_737_; lean_object* v___x_738_; 
v_elems_735_ = lean_ctor_get(v_x_734_, 0);
lean_inc_ref(v_elems_735_);
lean_dec_ref_known(v_x_734_, 1);
v_sz_736_ = lean_array_size(v_elems_735_);
v___x_737_ = ((size_t)0ULL);
v___x_738_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0_spec__0(v_sz_736_, v___x_737_, v_elems_735_);
return v___x_738_;
}
else
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_739_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__0));
v___x_740_ = lean_unsigned_to_nat(80u);
v___x_741_ = l_Lean_Json_pretty(v_x_734_, v___x_740_);
v___x_742_ = lean_string_append(v___x_739_, v___x_741_);
lean_dec_ref(v___x_741_);
v___x_743_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0___closed__1));
v___x_744_ = lean_string_append(v___x_742_, v___x_743_);
v___x_745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
return v___x_745_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake(){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Lean_determineLakePath();
if (lean_obj_tag(v___x_758_) == 0)
{
lean_object* v_a_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; uint8_t v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
v_a_759_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_a_759_);
lean_dec_ref_known(v___x_758_, 1);
v___x_760_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__0));
v___x_761_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__2));
v___x_762_ = lean_box(0);
v___x_763_ = lean_unsigned_to_nat(0u);
v___x_764_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__3));
v___x_765_ = 1;
v___x_766_ = 0;
v___x_767_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_767_, 0, v___x_760_);
lean_ctor_set(v___x_767_, 1, v_a_759_);
lean_ctor_set(v___x_767_, 2, v___x_761_);
lean_ctor_set(v___x_767_, 3, v___x_762_);
lean_ctor_set(v___x_767_, 4, v___x_764_);
lean_ctor_set_uint8(v___x_767_, sizeof(void*)*5, v___x_765_);
lean_ctor_set_uint8(v___x_767_, sizeof(void*)*5 + 1, v___x_766_);
v___x_768_ = lean_io_process_spawn(v___x_767_);
if (lean_obj_tag(v___x_768_) == 0)
{
lean_object* v_a_769_; lean_object* v_stdout_770_; lean_object* v___x_771_; 
v_a_769_ = lean_ctor_get(v___x_768_, 0);
lean_inc(v_a_769_);
lean_dec_ref_known(v___x_768_, 1);
v_stdout_770_ = lean_ctor_get(v_a_769_, 1);
v___x_771_ = l_IO_FS_Handle_readToEnd(v_stdout_770_);
if (lean_obj_tag(v___x_771_) == 0)
{
lean_object* v_a_772_; lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_824_; 
v_a_772_ = lean_ctor_get(v___x_771_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v___x_771_);
if (v_isSharedCheck_824_ == 0)
{
v___x_774_ = v___x_771_;
v_isShared_775_ = v_isSharedCheck_824_;
goto v_resetjp_773_;
}
else
{
lean_inc(v_a_772_);
lean_dec(v___x_771_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_824_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v_str_779_; lean_object* v_startInclusive_780_; lean_object* v_endExclusive_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_776_ = lean_string_utf8_byte_size(v_a_772_);
v___x_777_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_777_, 0, v_a_772_);
lean_ctor_set(v___x_777_, 1, v___x_763_);
lean_ctor_set(v___x_777_, 2, v___x_776_);
v___x_778_ = l_String_Slice_trimAscii(v___x_777_);
v_str_779_ = lean_ctor_get(v___x_778_, 0);
lean_inc_ref(v_str_779_);
v_startInclusive_780_ = lean_ctor_get(v___x_778_, 1);
lean_inc(v_startInclusive_780_);
v_endExclusive_781_ = lean_ctor_get(v___x_778_, 2);
lean_inc(v_endExclusive_781_);
lean_dec_ref(v___x_778_);
v___x_782_ = lean_string_utf8_extract_fast(v_str_779_, v_startInclusive_780_, v_endExclusive_781_);
lean_dec(v_endExclusive_781_);
lean_dec(v_startInclusive_780_);
lean_dec_ref(v_str_779_);
v___x_783_ = lean_io_process_child_wait(v___x_760_, v_a_769_);
lean_dec(v_a_769_);
if (lean_obj_tag(v___x_783_) == 0)
{
lean_object* v_a_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_815_; 
v_a_784_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_815_ == 0)
{
v___x_786_ = v___x_783_;
v_isShared_787_ = v_isSharedCheck_815_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_a_784_);
lean_dec(v___x_783_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_815_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
uint32_t v___x_788_; uint32_t v___x_789_; uint8_t v___x_790_; 
v___x_788_ = 0;
v___x_789_ = lean_unbox_uint32(v_a_784_);
lean_dec(v_a_784_);
v___x_790_ = lean_uint32_dec_eq(v___x_789_, v___x_788_);
if (v___x_790_ == 0)
{
lean_object* v___x_792_; 
lean_dec_ref(v___x_782_);
lean_del_object(v___x_774_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_762_);
v___x_792_ = v___x_786_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v___x_762_);
v___x_792_ = v_reuseFailAlloc_793_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
return v___x_792_;
}
}
else
{
lean_object* v___x_801_; 
lean_inc_ref(v___x_782_);
v___x_801_ = l_Lean_Json_parse(v___x_782_);
if (lean_obj_tag(v___x_801_) == 0)
{
lean_dec_ref_known(v___x_801_, 1);
lean_del_object(v___x_774_);
goto v___jp_794_;
}
else
{
lean_object* v_a_802_; lean_object* v___x_803_; 
v_a_802_ = lean_ctor_get(v___x_801_, 0);
lean_inc(v_a_802_);
lean_dec_ref_known(v___x_801_, 1);
v___x_803_ = l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake_spec__0(v_a_802_);
if (lean_obj_tag(v___x_803_) == 1)
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_814_; 
lean_del_object(v___x_786_);
lean_dec_ref(v___x_782_);
v_a_804_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_814_ == 0)
{
v___x_806_ = v___x_803_;
v_isShared_807_ = v_isSharedCheck_814_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_803_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_814_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_809_; 
if (v_isShared_807_ == 0)
{
v___x_809_ = v___x_806_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_a_804_);
v___x_809_ = v_reuseFailAlloc_813_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_811_; 
if (v_isShared_775_ == 0)
{
lean_ctor_set(v___x_774_, 0, v___x_809_);
v___x_811_ = v___x_774_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_809_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
}
}
else
{
lean_dec_ref(v___x_803_);
lean_del_object(v___x_774_);
goto v___jp_794_;
}
}
v___jp_794_:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_795_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___closed__4));
v___x_796_ = lean_string_append(v___x_795_, v___x_782_);
lean_dec_ref(v___x_782_);
v___x_797_ = lean_mk_io_user_error(v___x_796_);
if (v_isShared_787_ == 0)
{
lean_ctor_set_tag(v___x_786_, 1);
lean_ctor_set(v___x_786_, 0, v___x_797_);
v___x_799_ = v___x_786_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v___x_797_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
}
}
else
{
lean_object* v_a_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_823_; 
lean_dec_ref(v___x_782_);
lean_del_object(v___x_774_);
v_a_816_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_823_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_823_ == 0)
{
v___x_818_ = v___x_783_;
v_isShared_819_ = v_isSharedCheck_823_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_a_816_);
lean_dec(v___x_783_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_823_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v___x_821_; 
if (v_isShared_819_ == 0)
{
v___x_821_ = v___x_818_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_822_; 
v_reuseFailAlloc_822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_822_, 0, v_a_816_);
v___x_821_ = v_reuseFailAlloc_822_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
return v___x_821_;
}
}
}
}
}
else
{
lean_object* v_a_825_; lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_832_; 
lean_dec(v_a_769_);
v_a_825_ = lean_ctor_get(v___x_771_, 0);
v_isSharedCheck_832_ = !lean_is_exclusive(v___x_771_);
if (v_isSharedCheck_832_ == 0)
{
v___x_827_ = v___x_771_;
v_isShared_828_ = v_isSharedCheck_832_;
goto v_resetjp_826_;
}
else
{
lean_inc(v_a_825_);
lean_dec(v___x_771_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_832_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
lean_object* v___x_830_; 
if (v_isShared_828_ == 0)
{
v___x_830_ = v___x_827_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v_a_825_);
v___x_830_ = v_reuseFailAlloc_831_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
return v___x_830_;
}
}
}
}
else
{
lean_object* v_a_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_840_; 
v_a_833_ = lean_ctor_get(v___x_768_, 0);
v_isSharedCheck_840_ = !lean_is_exclusive(v___x_768_);
if (v_isSharedCheck_840_ == 0)
{
v___x_835_ = v___x_768_;
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_a_833_);
lean_dec(v___x_768_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_838_; 
if (v_isShared_836_ == 0)
{
v___x_838_ = v___x_835_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_a_833_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
return v___x_838_;
}
}
}
}
else
{
lean_object* v_a_841_; lean_object* v___x_843_; uint8_t v_isShared_844_; uint8_t v_isSharedCheck_848_; 
v_a_841_ = lean_ctor_get(v___x_758_, 0);
v_isSharedCheck_848_ = !lean_is_exclusive(v___x_758_);
if (v_isSharedCheck_848_ == 0)
{
v___x_843_ = v___x_758_;
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
else
{
lean_inc(v_a_841_);
lean_dec(v___x_758_);
v___x_843_ = lean_box(0);
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
v_resetjp_842_:
{
lean_object* v___x_846_; 
if (v_isShared_844_ == 0)
{
v___x_846_ = v___x_843_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_a_841_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
return v___x_846_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake___boxed(lean_object* v_a_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake();
return v_res_850_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0(lean_object* v_x_851_, lean_object* v_x_852_){
_start:
{
if (lean_obj_tag(v_x_851_) == 0)
{
if (lean_obj_tag(v_x_852_) == 0)
{
uint8_t v___x_853_; 
v___x_853_ = 1;
return v___x_853_;
}
else
{
uint8_t v___x_854_; 
v___x_854_ = 0;
return v___x_854_;
}
}
else
{
if (lean_obj_tag(v_x_852_) == 0)
{
uint8_t v___x_855_; 
v___x_855_ = 0;
return v___x_855_;
}
else
{
lean_object* v_val_856_; lean_object* v_val_857_; uint8_t v___x_858_; 
v_val_856_ = lean_ctor_get(v_x_851_, 0);
v_val_857_ = lean_ctor_get(v_x_852_, 0);
v___x_858_ = lean_string_dec_eq(v_val_856_, v_val_857_);
return v___x_858_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0___boxed(lean_object* v_x_859_, lean_object* v_x_860_){
_start:
{
uint8_t v_res_861_; lean_object* v_r_862_; 
v_res_861_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0(v_x_859_, v_x_860_);
lean_dec(v_x_860_);
lean_dec(v_x_859_);
v_r_862_ = lean_box(v_res_861_);
return v_r_862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0(lean_object* v___x_863_, lean_object* v_f_864_, lean_object* v_x_865_, lean_object* v___y_866_){
_start:
{
lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_868_ = l_Lean_Name_append(v___x_863_, v_x_865_);
v___x_869_ = lean_apply_3(v_f_864_, v___x_868_, v___y_866_, lean_box(0));
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0___boxed(lean_object* v___x_870_, lean_object* v_f_871_, lean_object* v_x_872_, lean_object* v___y_873_, lean_object* v___y_874_){
_start:
{
lean_object* v_res_875_; 
v_res_875_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0(v___x_870_, v_f_871_, v_x_872_, v___y_873_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1(lean_object* v_f_879_, lean_object* v_as_880_, size_t v_sz_881_, size_t v_i_882_, lean_object* v_b_883_, lean_object* v___y_884_){
_start:
{
uint8_t v___x_886_; 
v___x_886_ = lean_usize_dec_lt(v_i_882_, v_sz_881_);
if (v___x_886_ == 0)
{
lean_object* v___x_887_; lean_object* v___x_888_; 
lean_dec_ref(v_f_879_);
v___x_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_887_, 0, v_b_883_);
lean_ctor_set(v___x_887_, 1, v___y_884_);
v___x_888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_888_, 0, v___x_887_);
return v___x_888_;
}
else
{
lean_object* v_a_890_; lean_object* v_snd_891_; lean_object* v___x_895_; lean_object* v_a_896_; lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_895_ = lean_box(0);
v_a_896_ = lean_array_uget_borrowed(v_as_880_, v_i_882_);
lean_inc(v_a_896_);
v___x_897_ = l_IO_FS_DirEntry_path(v_a_896_);
v___x_898_ = l_System_FilePath_isDir(v___x_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v___x_900_; uint8_t v___x_901_; 
v___x_899_ = l_System_FilePath_extension(v___x_897_);
v___x_900_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___closed__1));
v___x_901_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__0(v___x_899_, v___x_900_);
lean_dec(v___x_899_);
if (v___x_901_ == 0)
{
v_a_890_ = v___x_895_;
v_snd_891_ = v___y_884_;
goto v___jp_889_;
}
else
{
lean_object* v_fileName_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v_fileName_902_ = lean_ctor_get(v_a_896_, 1);
v___x_903_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_ImportCompletion_computePartialImportCompletions_spec__3___lam__0___closed__4));
lean_inc_ref(v_fileName_902_);
v___x_904_ = l_System_FilePath_withExtension(v_fileName_902_, v___x_903_);
v___x_905_ = lean_box(0);
v___x_906_ = l_Lean_Name_str___override(v___x_905_, v___x_904_);
lean_inc_ref(v_f_879_);
v___x_907_ = lean_apply_3(v_f_879_, v___x_906_, v___y_884_, lean_box(0));
if (lean_obj_tag(v___x_907_) == 0)
{
lean_object* v_a_908_; lean_object* v_snd_909_; 
v_a_908_ = lean_ctor_get(v___x_907_, 0);
lean_inc(v_a_908_);
lean_dec_ref_known(v___x_907_, 1);
v_snd_909_ = lean_ctor_get(v_a_908_, 1);
lean_inc(v_snd_909_);
lean_dec(v_a_908_);
v_a_890_ = v___x_895_;
v_snd_891_ = v_snd_909_;
goto v___jp_889_;
}
else
{
lean_dec_ref(v_f_879_);
return v___x_907_;
}
}
}
else
{
lean_object* v_fileName_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___f_913_; lean_object* v___x_914_; 
v_fileName_910_ = lean_ctor_get(v_a_896_, 1);
v___x_911_ = lean_box(0);
lean_inc_ref(v_fileName_910_);
v___x_912_ = l_Lean_Name_str___override(v___x_911_, v_fileName_910_);
lean_inc_ref(v_f_879_);
v___f_913_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___lam__0___boxed), 5, 2);
lean_closure_set(v___f_913_, 0, v___x_912_);
lean_closure_set(v___f_913_, 1, v_f_879_);
v___x_914_ = l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0(v___x_897_, v___f_913_, v___y_884_);
lean_dec_ref(v___x_897_);
if (lean_obj_tag(v___x_914_) == 0)
{
lean_object* v_a_915_; lean_object* v_snd_916_; 
v_a_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_a_915_);
lean_dec_ref_known(v___x_914_, 1);
v_snd_916_ = lean_ctor_get(v_a_915_, 1);
lean_inc(v_snd_916_);
lean_dec(v_a_915_);
v_a_890_ = v___x_895_;
v_snd_891_ = v_snd_916_;
goto v___jp_889_;
}
else
{
lean_dec_ref(v_f_879_);
return v___x_914_;
}
}
v___jp_889_:
{
size_t v___x_892_; size_t v___x_893_; 
v___x_892_ = ((size_t)1ULL);
v___x_893_ = lean_usize_add(v_i_882_, v___x_892_);
v_i_882_ = v___x_893_;
v_b_883_ = v_a_890_;
v___y_884_ = v_snd_891_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0(lean_object* v_dir_917_, lean_object* v_f_918_, lean_object* v___y_919_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = lean_io_read_dir(v_dir_917_);
if (lean_obj_tag(v___x_921_) == 0)
{
lean_object* v_a_922_; lean_object* v___x_923_; size_t v_sz_924_; size_t v___x_925_; lean_object* v___x_926_; 
v_a_922_ = lean_ctor_get(v___x_921_, 0);
lean_inc(v_a_922_);
lean_dec_ref_known(v___x_921_, 1);
v___x_923_ = lean_box(0);
v_sz_924_ = lean_array_size(v_a_922_);
v___x_925_ = ((size_t)0ULL);
v___x_926_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1(v_f_918_, v_a_922_, v_sz_924_, v___x_925_, v___x_923_, v___y_919_);
lean_dec(v_a_922_);
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v_a_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_943_; 
v_a_927_ = lean_ctor_get(v___x_926_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v___x_926_);
if (v_isSharedCheck_943_ == 0)
{
v___x_929_ = v___x_926_;
v_isShared_930_ = v_isSharedCheck_943_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_a_927_);
lean_dec(v___x_926_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_943_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v_snd_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_941_; 
v_snd_931_ = lean_ctor_get(v_a_927_, 1);
v_isSharedCheck_941_ = !lean_is_exclusive(v_a_927_);
if (v_isSharedCheck_941_ == 0)
{
lean_object* v_unused_942_; 
v_unused_942_ = lean_ctor_get(v_a_927_, 0);
lean_dec(v_unused_942_);
v___x_933_ = v_a_927_;
v_isShared_934_ = v_isSharedCheck_941_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_snd_931_);
lean_dec(v_a_927_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_941_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_936_; 
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 0, v___x_923_);
v___x_936_ = v___x_933_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v___x_923_);
lean_ctor_set(v_reuseFailAlloc_940_, 1, v_snd_931_);
v___x_936_ = v_reuseFailAlloc_940_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
lean_object* v___x_938_; 
if (v_isShared_930_ == 0)
{
lean_ctor_set(v___x_929_, 0, v___x_936_);
v___x_938_ = v___x_929_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v___x_936_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
}
}
else
{
return v___x_926_;
}
}
else
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_951_; 
lean_dec_ref(v___y_919_);
lean_dec_ref(v_f_918_);
v_a_944_ = lean_ctor_get(v___x_921_, 0);
v_isSharedCheck_951_ = !lean_is_exclusive(v___x_921_);
if (v_isSharedCheck_951_ == 0)
{
v___x_946_ = v___x_921_;
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_921_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_949_; 
if (v_isShared_947_ == 0)
{
v___x_949_ = v___x_946_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v_a_944_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0___boxed(lean_object* v_dir_952_, lean_object* v_f_953_, lean_object* v___y_954_, lean_object* v___y_955_){
_start:
{
lean_object* v_res_956_; 
v_res_956_ = l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0(v_dir_952_, v_f_953_, v___y_954_);
lean_dec_ref(v_dir_952_);
return v_res_956_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1___boxed(lean_object* v_f_957_, lean_object* v_as_958_, lean_object* v_sz_959_, lean_object* v_i_960_, lean_object* v_b_961_, lean_object* v___y_962_, lean_object* v___y_963_){
_start:
{
size_t v_sz_boxed_964_; size_t v_i_boxed_965_; lean_object* v_res_966_; 
v_sz_boxed_964_ = lean_unbox_usize(v_sz_959_);
lean_dec(v_sz_959_);
v_i_boxed_965_ = lean_unbox_usize(v_i_960_);
lean_dec(v_i_960_);
v_res_966_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0_spec__1(v_f_957_, v_as_958_, v_sz_boxed_964_, v_i_boxed_965_, v_b_961_, v___y_962_);
lean_dec_ref(v_as_958_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0(lean_object* v___x_967_, lean_object* v_mod_968_, lean_object* v___y_969_){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v___x_971_ = lean_array_push(v___y_969_, v_mod_968_);
v___x_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_967_);
lean_ctor_set(v___x_972_, 1, v___x_971_);
v___x_973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0___boxed(lean_object* v___x_974_, lean_object* v_mod_975_, lean_object* v___y_976_, lean_object* v___y_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___lam__0(v___x_974_, v_mod_975_, v___y_976_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg(lean_object* v_as_x27_981_, lean_object* v_b_982_, lean_object* v___y_983_){
_start:
{
if (lean_obj_tag(v_as_x27_981_) == 0)
{
lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_985_, 0, v_b_982_);
lean_ctor_set(v___x_985_, 1, v___y_983_);
v___x_986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_986_, 0, v___x_985_);
return v___x_986_;
}
else
{
lean_object* v_head_987_; lean_object* v_tail_988_; lean_object* v___x_989_; lean_object* v___f_990_; uint8_t v___x_991_; 
v_head_987_ = lean_ctor_get(v_as_x27_981_, 0);
v_tail_988_ = lean_ctor_get(v_as_x27_981_, 1);
v___x_989_ = lean_box(0);
v___f_990_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___closed__0));
v___x_991_ = l_System_FilePath_isDir(v_head_987_);
if (v___x_991_ == 0)
{
v_as_x27_981_ = v_tail_988_;
v_b_982_ = v___x_989_;
goto _start;
}
else
{
lean_object* v___x_993_; 
v___x_993_ = l_Lean_forEachModuleInDir___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__0(v_head_987_, v___f_990_, v___y_983_);
if (lean_obj_tag(v___x_993_) == 0)
{
lean_object* v_a_994_; lean_object* v_snd_995_; 
v_a_994_ = lean_ctor_get(v___x_993_, 0);
lean_inc(v_a_994_);
lean_dec_ref_known(v___x_993_, 1);
v_snd_995_ = lean_ctor_get(v_a_994_, 1);
lean_inc(v_snd_995_);
lean_dec(v_a_994_);
v_as_x27_981_ = v_tail_988_;
v_b_982_ = v___x_989_;
v___y_983_ = v_snd_995_;
goto _start;
}
else
{
return v___x_993_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg___boxed(lean_object* v_as_x27_997_, lean_object* v_b_998_, lean_object* v___y_999_, lean_object* v___y_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg(v_as_x27_997_, v_b_998_, v___y_999_);
lean_dec(v_as_x27_997_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath(){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = ((lean_object*)(l_Lean_Lsp_ImportCompletion_computePartialImportCompletions___closed__0));
v___x_1004_ = l_Lean_getSrcSearchPath();
if (lean_obj_tag(v___x_1004_) == 0)
{
lean_object* v_a_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_a_1005_ = lean_ctor_get(v___x_1004_, 0);
lean_inc(v_a_1005_);
lean_dec_ref_known(v___x_1004_, 1);
v___x_1006_ = lean_box(0);
v___x_1007_ = l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg(v_a_1005_, v___x_1006_, v___x_1003_);
lean_dec(v_a_1005_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v_a_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1016_; 
v_a_1008_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1010_ = v___x_1007_;
v_isShared_1011_ = v_isSharedCheck_1016_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_a_1008_);
lean_dec(v___x_1007_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1016_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
lean_object* v_snd_1012_; lean_object* v___x_1014_; 
v_snd_1012_ = lean_ctor_get(v_a_1008_, 1);
lean_inc(v_snd_1012_);
lean_dec(v_a_1008_);
if (v_isShared_1011_ == 0)
{
lean_ctor_set(v___x_1010_, 0, v_snd_1012_);
v___x_1014_ = v___x_1010_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_snd_1012_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
else
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
v_a_1017_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1007_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1007_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_a_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
else
{
lean_object* v_a_1025_; lean_object* v___x_1027_; uint8_t v_isShared_1028_; uint8_t v_isSharedCheck_1032_; 
v_a_1025_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1032_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1032_ == 0)
{
v___x_1027_ = v___x_1004_;
v_isShared_1028_ = v_isSharedCheck_1032_;
goto v_resetjp_1026_;
}
else
{
lean_inc(v_a_1025_);
lean_dec(v___x_1004_);
v___x_1027_ = lean_box(0);
v_isShared_1028_ = v_isSharedCheck_1032_;
goto v_resetjp_1026_;
}
v_resetjp_1026_:
{
lean_object* v___x_1030_; 
if (v_isShared_1028_ == 0)
{
v___x_1030_ = v___x_1027_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v_a_1025_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
return v___x_1030_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath___boxed(lean_object* v_a_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath();
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1(lean_object* v_as_1035_, lean_object* v_as_x27_1036_, lean_object* v_b_1037_, lean_object* v_a_1038_, lean_object* v___y_1039_){
_start:
{
lean_object* v___x_1041_; 
v___x_1041_ = l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___redArg(v_as_x27_1036_, v_b_1037_, v___y_1039_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1___boxed(lean_object* v_as_1042_, lean_object* v_as_x27_1043_, lean_object* v_b_1044_, lean_object* v_a_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_List_forIn_x27_loop___at___00Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath_spec__1(v_as_1042_, v_as_x27_1043_, v_b_1044_, v_a_1045_, v___y_1046_);
lean_dec(v_as_x27_1043_);
lean_dec(v_as_1042_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImports(){
_start:
{
lean_object* v___x_1050_; 
v___x_1050_ = l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromLake();
if (lean_obj_tag(v___x_1050_) == 0)
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1060_; 
v_a_1051_ = lean_ctor_get(v___x_1050_, 0);
v_isSharedCheck_1060_ = !lean_is_exclusive(v___x_1050_);
if (v_isSharedCheck_1060_ == 0)
{
v___x_1053_ = v___x_1050_;
v_isShared_1054_ = v_isSharedCheck_1060_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1050_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1060_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
if (lean_obj_tag(v_a_1051_) == 0)
{
lean_object* v___x_1055_; 
lean_del_object(v___x_1053_);
v___x_1055_ = l_Lean_Lsp_ImportCompletion_collectAvailableImportsFromSrcSearchPath();
return v___x_1055_;
}
else
{
lean_object* v_val_1056_; lean_object* v___x_1058_; 
v_val_1056_ = lean_ctor_get(v_a_1051_, 0);
lean_inc(v_val_1056_);
lean_dec_ref_known(v_a_1051_, 1);
if (v_isShared_1054_ == 0)
{
lean_ctor_set(v___x_1053_, 0, v_val_1056_);
v___x_1058_ = v___x_1053_;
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
v_a_1061_ = lean_ctor_get(v___x_1050_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1050_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1063_ = v___x_1050_;
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v___x_1050_);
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
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_collectAvailableImports___boxed(lean_object* v_a_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l_Lean_Lsp_ImportCompletion_collectAvailableImports();
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat(lean_object* v_uri_1071_, lean_object* v_line_1072_, lean_object* v_character_1073_, size_t v_sz_1074_, size_t v_i_1075_, lean_object* v_bs_1076_){
_start:
{
uint8_t v___x_1077_; 
v___x_1077_ = lean_usize_dec_lt(v_i_1075_, v_sz_1074_);
if (v___x_1077_ == 0)
{
lean_dec(v_character_1073_);
lean_dec(v_line_1072_);
lean_dec_ref(v_uri_1071_);
return v_bs_1076_;
}
else
{
lean_object* v_v_1078_; lean_object* v_label_1079_; lean_object* v_detail_x3f_1080_; lean_object* v_documentation_x3f_1081_; lean_object* v_kind_x3f_1082_; lean_object* v_textEdit_x3f_1083_; lean_object* v_sortText_x3f_1084_; lean_object* v_tags_x3f_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1110_; 
v_v_1078_ = lean_array_uget(v_bs_1076_, v_i_1075_);
v_label_1079_ = lean_ctor_get(v_v_1078_, 0);
v_detail_x3f_1080_ = lean_ctor_get(v_v_1078_, 1);
v_documentation_x3f_1081_ = lean_ctor_get(v_v_1078_, 2);
v_kind_x3f_1082_ = lean_ctor_get(v_v_1078_, 3);
v_textEdit_x3f_1083_ = lean_ctor_get(v_v_1078_, 4);
v_sortText_x3f_1084_ = lean_ctor_get(v_v_1078_, 5);
v_tags_x3f_1085_ = lean_ctor_get(v_v_1078_, 7);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_v_1078_);
if (v_isSharedCheck_1110_ == 0)
{
lean_object* v_unused_1111_; 
v_unused_1111_ = lean_ctor_get(v_v_1078_, 6);
lean_dec(v_unused_1111_);
v___x_1087_ = v_v_1078_;
v_isShared_1088_ = v_isSharedCheck_1110_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_tags_x3f_1085_);
lean_inc(v_sortText_x3f_1084_);
lean_inc(v_textEdit_x3f_1083_);
lean_inc(v_kind_x3f_1082_);
lean_inc(v_documentation_x3f_1081_);
lean_inc(v_detail_x3f_1080_);
lean_inc(v_label_1079_);
lean_dec(v_v_1078_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1110_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; lean_object* v_bs_x27_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v_arr_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1104_; 
v___x_1089_ = lean_unsigned_to_nat(0u);
v_bs_x27_1090_ = lean_array_uset(v_bs_1076_, v_i_1075_, v___x_1089_);
lean_inc_ref(v_uri_1071_);
v___x_1091_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1091_, 0, v_uri_1071_);
lean_inc(v_line_1072_);
v___x_1092_ = l_Lean_JsonNumber_fromNat(v_line_1072_);
v___x_1093_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1092_);
lean_inc(v_character_1073_);
v___x_1094_ = l_Lean_JsonNumber_fromNat(v_character_1073_);
v___x_1095_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
v___x_1096_ = lean_unsigned_to_nat(3u);
v___x_1097_ = lean_mk_empty_array_with_capacity(v___x_1096_);
v___x_1098_ = lean_array_push(v___x_1097_, v___x_1091_);
v___x_1099_ = lean_array_push(v___x_1098_, v___x_1093_);
v_arr_1100_ = lean_array_push(v___x_1099_, v___x_1095_);
v___x_1101_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1101_, 0, v_arr_1100_);
v___x_1102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1101_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 6, v___x_1102_);
v___x_1104_ = v___x_1087_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_label_1079_);
lean_ctor_set(v_reuseFailAlloc_1109_, 1, v_detail_x3f_1080_);
lean_ctor_set(v_reuseFailAlloc_1109_, 2, v_documentation_x3f_1081_);
lean_ctor_set(v_reuseFailAlloc_1109_, 3, v_kind_x3f_1082_);
lean_ctor_set(v_reuseFailAlloc_1109_, 4, v_textEdit_x3f_1083_);
lean_ctor_set(v_reuseFailAlloc_1109_, 5, v_sortText_x3f_1084_);
lean_ctor_set(v_reuseFailAlloc_1109_, 6, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1109_, 7, v_tags_x3f_1085_);
v___x_1104_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
size_t v___x_1105_; size_t v___x_1106_; lean_object* v___x_1107_; 
v___x_1105_ = ((size_t)1ULL);
v___x_1106_ = lean_usize_add(v_i_1075_, v___x_1105_);
v___x_1107_ = lean_array_uset(v_bs_x27_1090_, v_i_1075_, v___x_1104_);
v_i_1075_ = v___x_1106_;
v_bs_1076_ = v___x_1107_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat___boxed(lean_object* v_uri_1112_, lean_object* v_line_1113_, lean_object* v_character_1114_, lean_object* v_sz_1115_, lean_object* v_i_1116_, lean_object* v_bs_1117_){
_start:
{
size_t v_sz_boxed_1118_; size_t v_i_boxed_1119_; lean_object* v_res_1120_; 
v_sz_boxed_1118_ = lean_unbox_usize(v_sz_1115_);
lean_dec(v_sz_1115_);
v_i_boxed_1119_ = lean_unbox_usize(v_i_1116_);
lean_dec(v_i_1116_);
v_res_1120_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat(v_uri_1112_, v_line_1113_, v_character_1114_, v_sz_boxed_1118_, v_i_boxed_1119_, v_bs_1117_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_addCompletionItemData(lean_object* v_uri_1121_, lean_object* v_pos_1122_, lean_object* v_completionList_1123_){
_start:
{
uint8_t v_isIncomplete_1124_; lean_object* v_items_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1137_; 
v_isIncomplete_1124_ = lean_ctor_get_uint8(v_completionList_1123_, sizeof(void*)*1);
v_items_1125_ = lean_ctor_get(v_completionList_1123_, 0);
v_isSharedCheck_1137_ = !lean_is_exclusive(v_completionList_1123_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1127_ = v_completionList_1123_;
v_isShared_1128_ = v_isSharedCheck_1137_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_items_1125_);
lean_dec(v_completionList_1123_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1137_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v___f_1129_; lean_object* v___f_1130_; size_t v_sz_1131_; size_t v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1135_; 
v___f_1129_ = lean_ctor_get(v_pos_1122_, 0);
lean_inc(v___f_1129_);
v___f_1130_ = lean_ctor_get(v_pos_1122_, 1);
lean_inc(v___f_1130_);
lean_dec_ref(v_pos_1122_);
v_sz_1131_ = lean_array_size(v_items_1125_);
v___x_1132_ = ((size_t)0ULL);
v___x_1133_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat(v_uri_1121_, v___f_1129_, v___f_1130_, v_sz_1131_, v___x_1132_, v_items_1125_);
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 0, v___x_1133_);
v___x_1135_ = v___x_1127_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v___x_1133_);
lean_ctor_set_uint8(v_reuseFailAlloc_1136_, sizeof(void*)*1, v_isIncomplete_1124_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
return v___x_1135_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0(lean_object* v_uri_1138_, lean_object* v_pos_1139_, size_t v_sz_1140_, size_t v_i_1141_, lean_object* v_bs_1142_){
_start:
{
lean_object* v___f_1143_; lean_object* v___f_1144_; lean_object* v___x_1145_; 
v___f_1143_ = lean_ctor_get(v_pos_1139_, 0);
lean_inc(v___f_1143_);
v___f_1144_ = lean_ctor_get(v_pos_1139_, 1);
lean_inc(v___f_1144_);
lean_dec_ref(v_pos_1139_);
v___x_1145_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___flat(v_uri_1138_, v___f_1143_, v___f_1144_, v_sz_1140_, v_i_1141_, v_bs_1142_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0___boxed(lean_object* v_uri_1146_, lean_object* v_pos_1147_, lean_object* v_sz_1148_, lean_object* v_i_1149_, lean_object* v_bs_1150_){
_start:
{
size_t v_sz_boxed_1151_; size_t v_i_boxed_1152_; lean_object* v_res_1153_; 
v_sz_boxed_1151_ = lean_unbox_usize(v_sz_1148_);
lean_dec(v_sz_1148_);
v_i_boxed_1152_ = lean_unbox_usize(v_i_1149_);
lean_dec(v_i_1149_);
v_res_1153_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_addCompletionItemData_spec__0(v_uri_1146_, v_pos_1147_, v_sz_boxed_1151_, v_i_boxed_1152_, v_bs_1150_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0(size_t v_sz_1154_, size_t v_i_1155_, lean_object* v_bs_1156_){
_start:
{
uint8_t v___x_1157_; 
v___x_1157_ = lean_usize_dec_lt(v_i_1155_, v_sz_1154_);
if (v___x_1157_ == 0)
{
return v_bs_1156_;
}
else
{
lean_object* v_v_1158_; lean_object* v___x_1159_; lean_object* v_bs_x27_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; size_t v___x_1164_; size_t v___x_1165_; lean_object* v___x_1166_; 
v_v_1158_ = lean_array_uget(v_bs_1156_, v_i_1155_);
v___x_1159_ = lean_unsigned_to_nat(0u);
v_bs_x27_1160_ = lean_array_uset(v_bs_1156_, v_i_1155_, v___x_1159_);
v___x_1161_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1158_, v___x_1157_);
v___x_1162_ = lean_box(0);
v___x_1163_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1161_);
lean_ctor_set(v___x_1163_, 1, v___x_1162_);
lean_ctor_set(v___x_1163_, 2, v___x_1162_);
lean_ctor_set(v___x_1163_, 3, v___x_1162_);
lean_ctor_set(v___x_1163_, 4, v___x_1162_);
lean_ctor_set(v___x_1163_, 5, v___x_1162_);
lean_ctor_set(v___x_1163_, 6, v___x_1162_);
lean_ctor_set(v___x_1163_, 7, v___x_1162_);
v___x_1164_ = ((size_t)1ULL);
v___x_1165_ = lean_usize_add(v_i_1155_, v___x_1164_);
v___x_1166_ = lean_array_uset(v_bs_x27_1160_, v_i_1155_, v___x_1163_);
v_i_1155_ = v___x_1165_;
v_bs_1156_ = v___x_1166_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0___boxed(lean_object* v_sz_1168_, lean_object* v_i_1169_, lean_object* v_bs_1170_){
_start:
{
size_t v_sz_boxed_1171_; size_t v_i_boxed_1172_; lean_object* v_res_1173_; 
v_sz_boxed_1171_ = lean_unbox_usize(v_sz_1168_);
lean_dec(v_sz_1168_);
v_i_boxed_1172_ = lean_unbox_usize(v_i_1169_);
lean_dec(v_i_1169_);
v_res_1173_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0(v_sz_boxed_1171_, v_i_boxed_1172_, v_bs_1170_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2(uint8_t v___x_1174_, size_t v_sz_1175_, size_t v_i_1176_, lean_object* v_bs_1177_){
_start:
{
uint8_t v___x_1178_; 
v___x_1178_ = lean_usize_dec_lt(v_i_1176_, v_sz_1175_);
if (v___x_1178_ == 0)
{
return v_bs_1177_;
}
else
{
lean_object* v_v_1179_; lean_object* v___x_1180_; lean_object* v_bs_x27_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; size_t v___x_1185_; size_t v___x_1186_; lean_object* v___x_1187_; 
v_v_1179_ = lean_array_uget(v_bs_1177_, v_i_1176_);
v___x_1180_ = lean_unsigned_to_nat(0u);
v_bs_x27_1181_ = lean_array_uset(v_bs_1177_, v_i_1176_, v___x_1180_);
v___x_1182_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1179_, v___x_1174_);
v___x_1183_ = lean_box(0);
v___x_1184_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1182_);
lean_ctor_set(v___x_1184_, 1, v___x_1183_);
lean_ctor_set(v___x_1184_, 2, v___x_1183_);
lean_ctor_set(v___x_1184_, 3, v___x_1183_);
lean_ctor_set(v___x_1184_, 4, v___x_1183_);
lean_ctor_set(v___x_1184_, 5, v___x_1183_);
lean_ctor_set(v___x_1184_, 6, v___x_1183_);
lean_ctor_set(v___x_1184_, 7, v___x_1183_);
v___x_1185_ = ((size_t)1ULL);
v___x_1186_ = lean_usize_add(v_i_1176_, v___x_1185_);
v___x_1187_ = lean_array_uset(v_bs_x27_1181_, v_i_1176_, v___x_1184_);
v_i_1176_ = v___x_1186_;
v_bs_1177_ = v___x_1187_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2___boxed(lean_object* v___x_1189_, lean_object* v_sz_1190_, lean_object* v_i_1191_, lean_object* v_bs_1192_){
_start:
{
uint8_t v___x_579__boxed_1193_; size_t v_sz_boxed_1194_; size_t v_i_boxed_1195_; lean_object* v_res_1196_; 
v___x_579__boxed_1193_ = lean_unbox(v___x_1189_);
v_sz_boxed_1194_ = lean_unbox_usize(v_sz_1190_);
lean_dec(v_sz_1190_);
v_i_boxed_1195_ = lean_unbox_usize(v_i_1191_);
lean_dec(v_i_1191_);
v_res_1196_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2(v___x_579__boxed_1193_, v_sz_boxed_1194_, v_i_boxed_1195_, v_bs_1192_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1(uint8_t v___x_1198_, size_t v_sz_1199_, size_t v_i_1200_, lean_object* v_bs_1201_){
_start:
{
uint8_t v___x_1202_; 
v___x_1202_ = lean_usize_dec_lt(v_i_1200_, v_sz_1199_);
if (v___x_1202_ == 0)
{
return v_bs_1201_;
}
else
{
lean_object* v_v_1203_; lean_object* v___x_1204_; lean_object* v_bs_x27_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; size_t v___x_1211_; size_t v___x_1212_; lean_object* v___x_1213_; 
v_v_1203_ = lean_array_uget(v_bs_1201_, v_i_1200_);
v___x_1204_ = lean_unsigned_to_nat(0u);
v_bs_x27_1205_ = lean_array_uset(v_bs_1201_, v_i_1200_, v___x_1204_);
v___x_1206_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___closed__0));
v___x_1207_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1203_, v___x_1198_);
v___x_1208_ = lean_string_append(v___x_1206_, v___x_1207_);
lean_dec_ref(v___x_1207_);
v___x_1209_ = lean_box(0);
v___x_1210_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1208_);
lean_ctor_set(v___x_1210_, 1, v___x_1209_);
lean_ctor_set(v___x_1210_, 2, v___x_1209_);
lean_ctor_set(v___x_1210_, 3, v___x_1209_);
lean_ctor_set(v___x_1210_, 4, v___x_1209_);
lean_ctor_set(v___x_1210_, 5, v___x_1209_);
lean_ctor_set(v___x_1210_, 6, v___x_1209_);
lean_ctor_set(v___x_1210_, 7, v___x_1209_);
v___x_1211_ = ((size_t)1ULL);
v___x_1212_ = lean_usize_add(v_i_1200_, v___x_1211_);
v___x_1213_ = lean_array_uset(v_bs_x27_1205_, v_i_1200_, v___x_1210_);
v_i_1200_ = v___x_1212_;
v_bs_1201_ = v___x_1213_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1___boxed(lean_object* v___x_1215_, lean_object* v_sz_1216_, lean_object* v_i_1217_, lean_object* v_bs_1218_){
_start:
{
uint8_t v___x_602__boxed_1219_; size_t v_sz_boxed_1220_; size_t v_i_boxed_1221_; lean_object* v_res_1222_; 
v___x_602__boxed_1219_ = lean_unbox(v___x_1215_);
v_sz_boxed_1220_ = lean_unbox_usize(v_sz_1216_);
lean_dec(v_sz_1216_);
v_i_boxed_1221_ = lean_unbox_usize(v_i_1217_);
lean_dec(v_i_1217_);
v_res_1222_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1(v___x_602__boxed_1219_, v_sz_boxed_1220_, v_i_boxed_1221_, v_bs_1218_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Lsp_ImportCompletion_find___unboxed(lean_object* v_uri_1223_, lean_object* v_pos_1224_, lean_object* v_text_1225_, lean_object* v_headerStx_1226_, lean_object* v_availableImports_1227_){
_start:
{
lean_object* v_availableImports_1228_; lean_object* v_completionPos_1229_; uint8_t v___x_1230_; 
v_availableImports_1228_ = l_Lean_Lsp_ImportCompletion_AvailableImports_toImportTrie(v_availableImports_1227_);
lean_inc_ref(v_pos_1224_);
v_completionPos_1229_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_1225_, v_pos_1224_);
lean_inc(v_headerStx_1226_);
v___x_1230_ = l_Lean_Lsp_ImportCompletion_isImportNameCompletionRequest(v_headerStx_1226_, v_completionPos_1229_);
if (v___x_1230_ == 0)
{
uint8_t v___x_1231_; 
lean_inc(v_headerStx_1226_);
v___x_1231_ = l_Lean_Lsp_ImportCompletion_isImportCmdCompletionRequest(v_headerStx_1226_, v_completionPos_1229_);
if (v___x_1231_ == 0)
{
lean_object* v_completionNames_1232_; size_t v_sz_1233_; size_t v___x_1234_; lean_object* v_completions_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; uint8_t v___f_1238_; lean_object* v___f_1239_; lean_struct_u8_o v___s_1240_; 
v_completionNames_1232_ = l_Lean_Lsp_ImportCompletion_computePartialImportCompletions(v_headerStx_1226_, v_completionPos_1229_, v_availableImports_1228_);
lean_dec(v_completionPos_1229_);
v_sz_1233_ = lean_array_size(v_completionNames_1232_);
v___x_1234_ = ((size_t)0ULL);
v_completions_1235_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__0(v_sz_1233_, v___x_1234_, v_completionNames_1232_);
v___x_1236_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1236_, 0, v_completions_1235_);
lean_ctor_set_uint8(v___x_1236_, sizeof(void*)*1, v___x_1231_);
v___x_1237_ = l_Lean_Lsp_ImportCompletion_addCompletionItemData(v_uri_1223_, v_pos_1224_, v___x_1236_);
v___f_1238_ = lean_ctor_get_uint8(v___x_1237_, sizeof(void*)*1);
v___f_1239_ = lean_ctor_get(v___x_1237_, 0);
lean_inc_ref(v___f_1239_);
lean_dec_ref(v___x_1237_);
v___s_1240_.f0 = v___f_1238_;
v___s_1240_.f1 = v___f_1239_;
return v___s_1240_;
}
else
{
lean_object* v___x_1241_; size_t v_sz_1242_; size_t v___x_1243_; lean_object* v_allAvailableFullImportCompletions_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___f_1247_; lean_object* v___f_1248_; lean_struct_u8_o v___s_1249_; 
lean_dec(v_completionPos_1229_);
lean_dec(v_headerStx_1226_);
v___x_1241_ = l_Lean_NameTrie_toArray___redArg(v_availableImports_1228_);
v_sz_1242_ = lean_array_size(v___x_1241_);
v___x_1243_ = ((size_t)0ULL);
v_allAvailableFullImportCompletions_1244_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__1(v___x_1231_, v_sz_1242_, v___x_1243_, v___x_1241_);
v___x_1245_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1245_, 0, v_allAvailableFullImportCompletions_1244_);
lean_ctor_set_uint8(v___x_1245_, sizeof(void*)*1, v___x_1230_);
v___x_1246_ = l_Lean_Lsp_ImportCompletion_addCompletionItemData(v_uri_1223_, v_pos_1224_, v___x_1245_);
v___f_1247_ = lean_ctor_get_uint8(v___x_1246_, sizeof(void*)*1);
v___f_1248_ = lean_ctor_get(v___x_1246_, 0);
lean_inc_ref(v___f_1248_);
lean_dec_ref(v___x_1246_);
v___s_1249_.f0 = v___f_1247_;
v___s_1249_.f1 = v___f_1248_;
return v___s_1249_;
}
}
else
{
lean_object* v___x_1250_; size_t v_sz_1251_; size_t v___x_1252_; lean_object* v_allAvailableImportNameCompletions_1253_; uint8_t v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; uint8_t v___f_1257_; lean_object* v___f_1258_; lean_struct_u8_o v___s_1259_; 
lean_dec(v_completionPos_1229_);
lean_dec(v_headerStx_1226_);
v___x_1250_ = l_Lean_NameTrie_toArray___redArg(v_availableImports_1228_);
v_sz_1251_ = lean_array_size(v___x_1250_);
v___x_1252_ = ((size_t)0ULL);
v_allAvailableImportNameCompletions_1253_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Lsp_ImportCompletion_find_spec__2(v___x_1230_, v_sz_1251_, v___x_1252_, v___x_1250_);
v___x_1254_ = 0;
v___x_1255_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1255_, 0, v_allAvailableImportNameCompletions_1253_);
lean_ctor_set_uint8(v___x_1255_, sizeof(void*)*1, v___x_1254_);
v___x_1256_ = l_Lean_Lsp_ImportCompletion_addCompletionItemData(v_uri_1223_, v_pos_1224_, v___x_1255_);
v___f_1257_ = lean_ctor_get_uint8(v___x_1256_, sizeof(void*)*1);
v___f_1258_ = lean_ctor_get(v___x_1256_, 0);
lean_inc_ref(v___f_1258_);
lean_dec_ref(v___x_1256_);
v___s_1259_.f0 = v___f_1257_;
v___s_1259_.f1 = v___f_1258_;
return v___s_1259_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find(lean_object* v_uri_1260_, lean_object* v_pos_1261_, lean_object* v_text_1262_, lean_object* v_headerStx_1263_, lean_object* v_availableImports_1264_){
_start:
{
lean_struct_u8_o v___r_1265_; uint8_t v___f_1266_; lean_object* v___f_1267_; lean_object* v___y_1268_; 
v___r_1265_ = l_Lean_Lsp_ImportCompletion_find___unboxed(v_uri_1260_, v_pos_1261_, v_text_1262_, v_headerStx_1263_, v_availableImports_1264_);
v___f_1266_ = v___r_1265_.f0;
v___f_1267_ = v___r_1265_.f1;
v___y_1268_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_1268_, 0, v___f_1267_);
lean_ctor_set_uint8(v___y_1268_, sizeof(void*)*1, v___f_1266_);
return v___y_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find___unboxed___boxed(lean_object* v_uri_1269_, lean_object* v_pos_1270_, lean_object* v_text_1271_, lean_object* v_headerStx_1272_, lean_object* v_availableImports_1273_){
_start:
{
lean_struct_u8_o v_res_1274_; lean_object* v_r_1275_; 
v_res_1274_ = l_Lean_Lsp_ImportCompletion_find___unboxed(v_uri_1269_, v_pos_1270_, v_text_1271_, v_headerStx_1272_, v_availableImports_1273_);
lean_dec_ref(v_availableImports_1273_);
lean_dec_ref(v_text_1271_);
v_r_1275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1275_, 0, lean_box(v_res_1274_.f0));
lean_ctor_set(v_r_1275_, 1, v_res_1274_.f1);
return v_r_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_find___boxed(lean_object* v_uri_1276_, lean_object* v_pos_1277_, lean_object* v_text_1278_, lean_object* v_headerStx_1279_, lean_object* v_availableImports_1280_){
_start:
{
lean_object* v_res_1281_; 
v_res_1281_ = l_Lean_Lsp_ImportCompletion_find(v_uri_1276_, v_pos_1277_, v_text_1278_, v_headerStx_1279_, v_availableImports_1280_);
lean_dec_ref(v_availableImports_1280_);
lean_dec_ref(v_text_1278_);
return v_res_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computeCompletions(lean_object* v_uri_1282_, lean_object* v_pos_1283_, lean_object* v_text_1284_, lean_object* v_headerStx_1285_){
_start:
{
lean_object* v___x_1287_; 
v___x_1287_ = l_Lean_Lsp_ImportCompletion_collectAvailableImports();
if (lean_obj_tag(v___x_1287_) == 0)
{
lean_object* v_a_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1297_; 
v_a_1288_ = lean_ctor_get(v___x_1287_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1287_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1290_ = v___x_1287_;
v_isShared_1291_ = v_isSharedCheck_1297_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_a_1288_);
lean_dec(v___x_1287_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1297_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1295_; 
lean_inc_ref(v_pos_1283_);
lean_inc_ref(v_uri_1282_);
v___x_1292_ = l_Lean_Lsp_ImportCompletion_find(v_uri_1282_, v_pos_1283_, v_text_1284_, v_headerStx_1285_, v_a_1288_);
lean_dec(v_a_1288_);
v___x_1293_ = l_Lean_Lsp_ImportCompletion_addCompletionItemData(v_uri_1282_, v_pos_1283_, v___x_1292_);
if (v_isShared_1291_ == 0)
{
lean_ctor_set(v___x_1290_, 0, v___x_1293_);
v___x_1295_ = v___x_1290_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
else
{
lean_object* v_a_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1305_; 
lean_dec(v_headerStx_1285_);
lean_dec_ref(v_pos_1283_);
lean_dec_ref(v_uri_1282_);
v_a_1298_ = lean_ctor_get(v___x_1287_, 0);
v_isSharedCheck_1305_ = !lean_is_exclusive(v___x_1287_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1300_ = v___x_1287_;
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_a_1298_);
lean_dec(v___x_1287_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v___x_1303_; 
if (v_isShared_1301_ == 0)
{
v___x_1303_ = v___x_1300_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v_a_1298_);
v___x_1303_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
return v___x_1303_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ImportCompletion_computeCompletions___boxed(lean_object* v_uri_1306_, lean_object* v_pos_1307_, lean_object* v_text_1308_, lean_object* v_headerStx_1309_, lean_object* v_a_1310_){
_start:
{
lean_object* v_res_1311_; 
v_res_1311_ = l_Lean_Lsp_ImportCompletion_computeCompletions(v_uri_1306_, v_pos_1307_, v_text_1308_, v_headerStx_1309_);
lean_dec_ref(v_text_1308_);
return v_res_1311_;
}
}
lean_object* runtime_initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Lsp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Completion_ImportCompletion(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Completion_ImportCompletion(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* initialize_Lean_Data_Lsp(uint8_t builtin);
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Completion_ImportCompletion(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Lsp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_ImportCompletion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Completion_ImportCompletion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Completion_ImportCompletion(builtin);
}
#ifdef __cplusplus
}
#endif
