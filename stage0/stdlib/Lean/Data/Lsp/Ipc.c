// Lean compiler output
// Module: Lean.Data.Lsp.Ipc
// Imports: public import Lean.Data.Lsp.Communication public import Lean.Data.Lsp.Diagnostics public import Lean.Data.Lsp.Extra import Init.Data.List.Sort.Impl public import Lean.Data.Lsp.LanguageFeatures import Init.While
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_stream_of_handle(lean_object*);
lean_object* l_Lean_IO_FS_Stream_writeLspMessage(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instToJsonCallHierarchyOutgoingCallsParams_toJson(lean_object*);
lean_object* l_Lean_Json_Structured_fromJson_x3f(lean_object*);
lean_object* l_Lean_IO_FS_Stream_readLspMessage(lean_object*);
uint8_t l_Lean_JsonRpc_instBEqRequestID_beq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_JsonNumber_toString(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonCallHierarchyOutgoingCall_fromJson(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instFromJsonLeanImport_fromJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonCallHierarchyIncomingCallsParams_toJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonLeanPrepareModuleHierarchyParams_toJson(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonRange_fromJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonLeanModuleHierarchyImportedByParams_toJson(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instFromJsonCallHierarchyItem_fromJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonCallHierarchyPrepareParams_toJson(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonLeanModule_fromJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonLeanModuleHierarchyImportsParams_toJson(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Lsp_instToJsonLeanImport_toJson(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Json_isNull(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonCallHierarchyIncomingCall_fromJson(lean_object*);
lean_object* l_Lean_IO_FS_Stream_readLspRequestAs___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instToJsonWaitForILeansParams_toJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonWaitForDiagnosticsParams_toJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonCallHierarchyItem_toJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonRange_toJson(lean_object*);
lean_object* l_Lean_IO_FS_Stream_writeLspRequest___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Json_opt___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Lsp_DiagnosticWith_fullRange___redArg(lean_object*);
uint8_t l_Lean_Lsp_instOrdRange_ord(lean_object*, lean_object*);
lean_object* l_Lean_IO_FS_Stream_writeLspNotification___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_MergeSort_Internal_mergeSortTR_u2082___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_Structured_toJson(lean_object*);
lean_object* l_Lean_Lsp_instFromJsonPublishDiagnosticsParams_fromJson(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Lsp_Ipc_ipcStdioConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Lsp_Ipc_ipcStdioConfig___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_ipcStdioConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_Ipc_ipcStdioConfig = (const lean_object*)&l_Lean_Lsp_Ipc_ipcStdioConfig___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdin(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdin___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdout(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdout___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Data.Lsp.Ipc"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Lsp.Ipc.shutdown"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "assertion violation: result.isNull\n      "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Expected id "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", got id "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "exit"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__8 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__8_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__9 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__9_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_shutdown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "shutdown"};
static const lean_object* l_Lean_Lsp_Ipc_shutdown___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_shutdown___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_shutdown(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_shutdown___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readMessage___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unexpected result '"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'\n"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Expected JSON-RPC response, got: '"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2_value;
static const lean_closure_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__3 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__3_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "jsonrpc"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__4 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__4_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "2.0"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__5 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__5_value)}};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__6 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__4_value),((lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__6_value)}};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "message"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12_value;
static const lean_string_object l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13 = (const lean_object*)&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60;
static lean_once_cell_t l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForExit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForExit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams(lean_object*);
static const lean_ctor_object l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "textDocument/publishDiagnostics"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__0 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__0_value;
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Waiting for diagnostics failed: "};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__1 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__1_value;
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Cannot decode publishDiagnostics parameters\n"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__2 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_collectDiagnostics___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "textDocument/waitForDiagnostics"};
static const lean_object* l_Lean_Lsp_Ipc_collectDiagnostics___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_collectDiagnostics___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_collectDiagnostics(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_collectDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Waiting for ILeans failed: "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_waitForILeans___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "$/lean/waitForILeans"};
static const lean_object* l_Lean_Lsp_Ipc_waitForILeans___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_waitForILeans___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForILeans(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForILeans___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Lsp_Ipc_waitForWatchdogILeans___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Lsp_Ipc_waitForWatchdogILeans___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_waitForWatchdogILeans___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForWatchdogILeans(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForWatchdogILeans___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "item"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0_value;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(189, 25, 3, 135, 237, 12, 111, 54)}};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__9 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__9_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__7 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__7_value;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "CallHierarchy"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__4 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__4_value;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Ipc"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__3 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__3_value;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Lsp"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__2_value;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_0),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_1),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(35, 217, 114, 230, 122, 150, 157, 83)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value_aux_2),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(200, 239, 250, 28, 105, 0, 0, 121)}};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fromRanges"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14_value),LEAN_SCALAR_PTR_LITERAL(22, 83, 65, 87, 105, 214, 49, 248)}};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__15 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__15_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18;
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "children"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19_value),LEAN_SCALAR_PTR_LITERAL(207, 29, 161, 81, 49, 98, 4, 106)}};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__20 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__20_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_Ipc_instFromJsonCallHierarchy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0(lean_object*);
static const lean_array_object l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_Ipc_instToJsonCallHierarchy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_Ipc_instToJsonCallHierarchy___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instToJsonCallHierarchy___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_Ipc_instToJsonCallHierarchy = (const lean_object*)&l_Lean_Lsp_Ipc_instToJsonCallHierarchy___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "callHierarchy/incomingCalls"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__0 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__0_value;
static const lean_array_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1_value;
static const lean_array_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__2 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__2_value;
static const lean_array_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "textDocument/prepareCallHierarchy"};
static const lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__0_value;
static const lean_array_object l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__1 = (const lean_object*)&l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "callHierarchy/outgoingCalls"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__0 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__0_value;
static const lean_array_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__1 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandOutgoingCallHierarchy(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandOutgoingCallHierarchy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "ModuleHierarchy"};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(210, 104, 224, 237, 184, 44, 1, 94)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_1),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(35, 217, 114, 230, 122, 150, 157, 83)}};
static const lean_ctor_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value_aux_2),((lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 116, 164, 77, 111, 32, 93, 177)}};
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6;
static lean_once_cell_t l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy = (const lean_object*)&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_Ipc_instToJsonModuleHierarchy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_Ipc_instToJsonModuleHierarchy___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_instToJsonModuleHierarchy___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_Ipc_instToJsonModuleHierarchy = (const lean_object*)&l_Lean_Lsp_Ipc_instToJsonModuleHierarchy___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "$/lean/moduleHierarchy/imports"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__0 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__0_value;
static const lean_array_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "$/lean/prepareModuleHierarchy"};
static const lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__1 = (const lean_object*)&l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "$/lean/moduleHierarchy/importedBy"};
static const lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___closed__0 = (const lean_object*)&l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImportedBy(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImportedBy___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_Ipc_runWith___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_Ipc_runWith___redArg___closed__0 = (const lean_object*)&l_Lean_Lsp_Ipc_runWith___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdin(lean_object* v_a_5_){
_start:
{
lean_object* v_stdin_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_stdin_7_ = lean_ctor_get(v_a_5_, 0);
lean_inc(v_stdin_7_);
v___x_8_ = lean_stream_of_handle(v_stdin_7_);
v___x_9_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdin___boxed(lean_object* v_a_10_, lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_Lsp_Ipc_stdin(v_a_10_);
lean_dec_ref(v_a_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdout(lean_object* v_a_13_){
_start:
{
lean_object* v_stdout_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v_stdout_15_ = lean_ctor_get(v_a_13_, 1);
lean_inc(v_stdout_15_);
v___x_16_ = lean_stream_of_handle(v_stdout_15_);
v___x_17_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_17_, 0, v___x_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_stdout___boxed(lean_object* v_a_18_, lean_object* v_a_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_Lsp_Ipc_stdout(v_a_18_);
lean_dec_ref(v_a_18_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___redArg(lean_object* v_inst_21_, lean_object* v_r_22_, lean_object* v_a_23_){
_start:
{
lean_object* v___x_25_; lean_object* v_a_26_; lean_object* v___x_27_; 
v___x_25_ = l_Lean_Lsp_Ipc_stdin(v_a_23_);
v_a_26_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_a_26_);
lean_dec_ref(v___x_25_);
v___x_27_ = l_Lean_IO_FS_Stream_writeLspRequest___redArg(v_inst_21_, v_a_26_, v_r_22_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___redArg___boxed(lean_object* v_inst_28_, lean_object* v_r_29_, lean_object* v_a_30_, lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Lsp_Ipc_writeRequest___redArg(v_inst_28_, v_r_29_, v_a_30_);
lean_dec_ref(v_a_30_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest(lean_object* v_00_u03b1_33_, lean_object* v_inst_34_, lean_object* v_r_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Lean_Lsp_Ipc_writeRequest___redArg(v_inst_34_, v_r_35_, v_a_36_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___boxed(lean_object* v_00_u03b1_39_, lean_object* v_inst_40_, lean_object* v_r_41_, lean_object* v_a_42_, lean_object* v_a_43_){
_start:
{
lean_object* v_res_44_; 
v_res_44_ = l_Lean_Lsp_Ipc_writeRequest(v_00_u03b1_39_, v_inst_40_, v_r_41_, v_a_42_);
lean_dec_ref(v_a_42_);
return v_res_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___redArg(lean_object* v_inst_45_, lean_object* v_n_46_, lean_object* v_a_47_){
_start:
{
lean_object* v___x_49_; lean_object* v_a_50_; lean_object* v___x_51_; 
v___x_49_ = l_Lean_Lsp_Ipc_stdin(v_a_47_);
v_a_50_ = lean_ctor_get(v___x_49_, 0);
lean_inc(v_a_50_);
lean_dec_ref(v___x_49_);
v___x_51_ = l_Lean_IO_FS_Stream_writeLspNotification___redArg(v_inst_45_, v_a_50_, v_n_46_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___redArg___boxed(lean_object* v_inst_52_, lean_object* v_n_53_, lean_object* v_a_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Lsp_Ipc_writeNotification___redArg(v_inst_52_, v_n_53_, v_a_54_);
lean_dec_ref(v_a_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification(lean_object* v_00_u03b1_57_, lean_object* v_inst_58_, lean_object* v_n_59_, lean_object* v_a_60_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = l_Lean_Lsp_Ipc_writeNotification___redArg(v_inst_58_, v_n_59_, v_a_60_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeNotification___boxed(lean_object* v_00_u03b1_63_, lean_object* v_inst_64_, lean_object* v_n_65_, lean_object* v_a_66_, lean_object* v_a_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Lean_Lsp_Ipc_writeNotification(v_00_u03b1_63_, v_inst_64_, v_n_65_, v_a_66_);
lean_dec_ref(v_a_66_);
return v_res_68_;
}
}
static lean_object* _init_l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0(void){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_69_ = l_instInhabitedError;
v___x_70_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_70_, 0, lean_box(0));
lean_closure_set(v___x_70_, 1, lean_box(0));
lean_closure_set(v___x_70_, 2, v___x_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1(lean_object* v_msg_71_, lean_object* v___y_72_){
_start:
{
lean_object* v___x_74_; lean_object* v___f_75_; lean_object* v___x_3067__overap_76_; lean_object* v___x_77_; 
v___x_74_ = lean_obj_once(&l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0, &l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0_once, _init_l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___closed__0);
v___f_75_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_75_, 0, v___x_74_);
v___x_3067__overap_76_ = lean_panic_fn_borrowed(v___f_75_, v_msg_71_);
lean_dec_ref(v___f_75_);
lean_inc_ref(v___y_72_);
v___x_77_ = lean_apply_2(v___x_3067__overap_76_, v___y_72_, lean_box(0));
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1___boxed(lean_object* v_msg_78_, lean_object* v___y_79_, lean_object* v___y_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1(v_msg_78_, v___y_79_);
lean_dec_ref(v___y_79_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2(lean_object* v_h_82_, lean_object* v_n_83_){
_start:
{
lean_object* v_method_85_; lean_object* v_param_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_106_; 
v_method_85_ = lean_ctor_get(v_n_83_, 0);
v_param_86_ = lean_ctor_get(v_n_83_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_n_83_);
if (v_isSharedCheck_106_ == 0)
{
v___x_88_ = v_n_83_;
v_isShared_89_ = v_isSharedCheck_106_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_param_86_);
lean_inc(v_method_85_);
lean_dec(v_n_83_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_106_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___y_91_; lean_object* v___x_96_; 
v___x_96_ = l_Lean_Json_Structured_fromJson_x3f(v_param_86_);
if (lean_obj_tag(v___x_96_) == 0)
{
lean_object* v___x_97_; 
lean_dec_ref_known(v___x_96_, 1);
v___x_97_ = lean_box(0);
v___y_91_ = v___x_97_;
goto v___jp_90_;
}
else
{
lean_object* v_a_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_105_; 
v_a_98_ = lean_ctor_get(v___x_96_, 0);
v_isSharedCheck_105_ = !lean_is_exclusive(v___x_96_);
if (v_isSharedCheck_105_ == 0)
{
v___x_100_ = v___x_96_;
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_a_98_);
lean_dec(v___x_96_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___x_103_; 
if (v_isShared_101_ == 0)
{
v___x_103_ = v___x_100_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_a_98_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
v___y_91_ = v___x_103_;
goto v___jp_90_;
}
}
}
v___jp_90_:
{
lean_object* v___x_93_; 
if (v_isShared_89_ == 0)
{
lean_ctor_set_tag(v___x_88_, 1);
lean_ctor_set(v___x_88_, 1, v___y_91_);
v___x_93_ = v___x_88_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v_method_85_);
lean_ctor_set(v_reuseFailAlloc_95_, 1, v___y_91_);
v___x_93_ = v_reuseFailAlloc_95_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_82_, v___x_93_);
return v___x_94_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2___boxed(lean_object* v_h_107_, lean_object* v_n_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2(v_h_107_, v_n_108_);
return v_res_110_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3(void){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_114_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__2));
v___x_115_ = lean_unsigned_to_nat(6u);
v___x_116_ = lean_unsigned_to_nat(57u);
v___x_117_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__1));
v___x_118_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__0));
v___x_119_ = l_mkPanicMessageWithDecl(v___x_118_, v___x_117_, v___x_116_, v___x_115_, v___x_114_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg(lean_object* v_a_128_, lean_object* v___x_129_, lean_object* v_requestNo_130_, lean_object* v_a_131_, lean_object* v___y_132_){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_box(0);
lean_inc_ref(v_a_128_);
v___x_135_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_128_);
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v_a_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_194_; 
v_a_136_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_194_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_194_ == 0)
{
v___x_138_ = v___x_135_;
v_isShared_139_ = v_isSharedCheck_194_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_a_136_);
lean_dec(v___x_135_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_194_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
if (lean_obj_tag(v_a_136_) == 2)
{
lean_object* v_id_140_; lean_object* v_result_141_; uint8_t v___x_142_; 
v_id_140_ = lean_ctor_get(v_a_136_, 0);
lean_inc(v_id_140_);
v_result_141_ = lean_ctor_get(v_a_136_, 1);
lean_inc(v_result_141_);
lean_dec_ref_known(v_a_136_, 2);
v___x_142_ = l_Lean_Json_isNull(v_result_141_);
lean_dec(v_result_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec(v_id_140_);
lean_del_object(v___x_138_);
v___x_143_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3, &l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__3);
v___x_144_ = l_panic___at___00Lean_Lsp_Ipc_shutdown_spec__1(v___x_143_, v___y_132_);
if (lean_obj_tag(v___x_144_) == 0)
{
lean_object* v_a_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_154_; 
v_a_145_ = lean_ctor_get(v___x_144_, 0);
v_isSharedCheck_154_ = !lean_is_exclusive(v___x_144_);
if (v_isSharedCheck_154_ == 0)
{
v___x_147_ = v___x_144_;
v_isShared_148_ = v_isSharedCheck_154_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_a_145_);
lean_dec(v___x_144_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_154_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
if (lean_obj_tag(v_a_145_) == 0)
{
lean_object* v_a_149_; lean_object* v___x_151_; 
lean_dec_ref(v_a_131_);
lean_dec(v_requestNo_130_);
lean_dec_ref(v_a_128_);
v_a_149_ = lean_ctor_get(v_a_145_, 0);
lean_inc(v_a_149_);
lean_dec_ref_known(v_a_145_, 1);
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 0, v_a_149_);
v___x_151_ = v___x_147_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_a_149_);
v___x_151_ = v_reuseFailAlloc_152_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
return v___x_151_;
}
}
else
{
lean_dec_ref_known(v_a_145_, 1);
lean_del_object(v___x_147_);
goto _start;
}
}
}
else
{
lean_object* v_a_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_162_; 
lean_dec_ref(v_a_131_);
lean_dec(v_requestNo_130_);
lean_dec_ref(v_a_128_);
v_a_155_ = lean_ctor_get(v___x_144_, 0);
v_isSharedCheck_162_ = !lean_is_exclusive(v___x_144_);
if (v_isSharedCheck_162_ == 0)
{
v___x_157_ = v___x_144_;
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_a_155_);
lean_dec(v___x_144_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_160_; 
if (v_isShared_158_ == 0)
{
v___x_160_ = v___x_157_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v_a_155_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
return v___x_160_;
}
}
}
}
else
{
uint8_t v___x_163_; 
lean_dec_ref(v_a_128_);
v___x_163_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_140_, v___x_129_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___y_170_; 
lean_dec_ref(v_a_131_);
v___x_164_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
v___x_165_ = l_Nat_reprFast(v_requestNo_130_);
v___x_166_ = lean_string_append(v___x_164_, v___x_165_);
lean_dec_ref(v___x_165_);
v___x_167_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_168_ = lean_string_append(v___x_166_, v___x_167_);
switch(lean_obj_tag(v_id_140_))
{
case 0:
{
lean_object* v_s_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v_s_176_ = lean_ctor_get(v_id_140_, 0);
lean_inc_ref(v_s_176_);
lean_dec_ref_known(v_id_140_, 1);
v___x_177_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_178_ = lean_string_append(v___x_177_, v_s_176_);
lean_dec_ref(v_s_176_);
v___x_179_ = lean_string_append(v___x_178_, v___x_177_);
v___y_170_ = v___x_179_;
goto v___jp_169_;
}
case 1:
{
lean_object* v_n_180_; lean_object* v___x_181_; 
v_n_180_ = lean_ctor_get(v_id_140_, 0);
lean_inc_ref(v_n_180_);
lean_dec_ref_known(v_id_140_, 1);
v___x_181_ = l_Lean_JsonNumber_toString(v_n_180_);
v___y_170_ = v___x_181_;
goto v___jp_169_;
}
default: 
{
lean_object* v___x_182_; 
v___x_182_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_170_ = v___x_182_;
goto v___jp_169_;
}
}
v___jp_169_:
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_174_; 
v___x_171_ = lean_string_append(v___x_168_, v___y_170_);
lean_dec_ref(v___y_170_);
v___x_172_ = lean_mk_io_user_error(v___x_171_);
if (v_isShared_139_ == 0)
{
lean_ctor_set_tag(v___x_138_, 1);
lean_ctor_set(v___x_138_, 0, v___x_172_);
v___x_174_ = v___x_138_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v___x_172_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; 
lean_dec(v_id_140_);
lean_del_object(v___x_138_);
lean_dec(v_requestNo_130_);
v___x_183_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__9));
v___x_184_ = l_Lean_IO_FS_Stream_writeLspNotification___at___00Lean_Lsp_Ipc_shutdown_spec__2(v_a_131_, v___x_183_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_191_; 
v_isSharedCheck_191_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_191_ == 0)
{
lean_object* v_unused_192_; 
v_unused_192_ = lean_ctor_get(v___x_184_, 0);
lean_dec(v_unused_192_);
v___x_186_ = v___x_184_;
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
else
{
lean_dec(v___x_184_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v___x_189_; 
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 0, v___x_134_);
v___x_189_ = v___x_186_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_134_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
}
else
{
return v___x_184_;
}
}
}
}
else
{
lean_del_object(v___x_138_);
lean_dec(v_a_136_);
goto _start;
}
}
}
else
{
lean_object* v_a_195_; lean_object* v___x_197_; uint8_t v_isShared_198_; uint8_t v_isSharedCheck_202_; 
lean_dec_ref(v_a_131_);
lean_dec(v_requestNo_130_);
lean_dec_ref(v_a_128_);
v_a_195_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_202_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_202_ == 0)
{
v___x_197_ = v___x_135_;
v_isShared_198_ = v_isSharedCheck_202_;
goto v_resetjp_196_;
}
else
{
lean_inc(v_a_195_);
lean_dec(v___x_135_);
v___x_197_ = lean_box(0);
v_isShared_198_ = v_isSharedCheck_202_;
goto v_resetjp_196_;
}
v_resetjp_196_:
{
lean_object* v___x_200_; 
if (v_isShared_198_ == 0)
{
v___x_200_ = v___x_197_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v_a_195_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
return v___x_200_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___boxed(lean_object* v_a_203_, lean_object* v___x_204_, lean_object* v_requestNo_205_, lean_object* v_a_206_, lean_object* v___y_207_, lean_object* v___y_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg(v_a_203_, v___x_204_, v_requestNo_205_, v_a_206_, v___y_207_);
lean_dec_ref(v___y_207_);
lean_dec(v___x_204_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0(lean_object* v_h_210_, lean_object* v_r_211_){
_start:
{
lean_object* v_id_213_; lean_object* v_method_214_; lean_object* v_param_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_235_; 
v_id_213_ = lean_ctor_get(v_r_211_, 0);
v_method_214_ = lean_ctor_get(v_r_211_, 1);
v_param_215_ = lean_ctor_get(v_r_211_, 2);
v_isSharedCheck_235_ = !lean_is_exclusive(v_r_211_);
if (v_isSharedCheck_235_ == 0)
{
v___x_217_ = v_r_211_;
v_isShared_218_ = v_isSharedCheck_235_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_param_215_);
lean_inc(v_method_214_);
lean_inc(v_id_213_);
lean_dec(v_r_211_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_235_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___y_220_; lean_object* v___x_225_; 
v___x_225_ = l_Lean_Json_Structured_fromJson_x3f(v_param_215_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v___x_226_; 
lean_dec_ref_known(v___x_225_, 1);
v___x_226_ = lean_box(0);
v___y_220_ = v___x_226_;
goto v___jp_219_;
}
else
{
lean_object* v_a_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_234_; 
v_a_227_ = lean_ctor_get(v___x_225_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_234_ == 0)
{
v___x_229_ = v___x_225_;
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_a_227_);
lean_dec(v___x_225_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_232_; 
if (v_isShared_230_ == 0)
{
v___x_232_ = v___x_229_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_a_227_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
v___y_220_ = v___x_232_;
goto v___jp_219_;
}
}
}
v___jp_219_:
{
lean_object* v___x_222_; 
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 2, v___y_220_);
v___x_222_ = v___x_217_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_id_213_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v_method_214_);
lean_ctor_set(v_reuseFailAlloc_224_, 2, v___y_220_);
v___x_222_ = v_reuseFailAlloc_224_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
lean_object* v___x_223_; 
v___x_223_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_210_, v___x_222_);
return v___x_223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0___boxed(lean_object* v_h_236_, lean_object* v_r_237_, lean_object* v_a_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0(v_h_236_, v_r_237_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_shutdown(lean_object* v_requestNo_241_, lean_object* v_a_242_){
_start:
{
lean_object* v___x_244_; lean_object* v_a_245_; lean_object* v___x_246_; lean_object* v_a_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_269_; 
v___x_244_ = l_Lean_Lsp_Ipc_stdout(v_a_242_);
v_a_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_a_245_);
lean_dec_ref(v___x_244_);
v___x_246_ = l_Lean_Lsp_Ipc_stdin(v_a_242_);
v_a_247_ = lean_ctor_get(v___x_246_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v___x_246_);
if (v_isSharedCheck_269_ == 0)
{
v___x_249_ = v___x_246_;
v_isShared_250_ = v_isSharedCheck_269_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_a_247_);
lean_dec(v___x_246_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_269_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_253_; 
lean_inc(v_requestNo_241_);
v___x_251_ = l_Lean_JsonNumber_fromNat(v_requestNo_241_);
if (v_isShared_250_ == 0)
{
lean_ctor_set_tag(v___x_249_, 1);
lean_ctor_set(v___x_249_, 0, v___x_251_);
v___x_253_ = v___x_249_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_251_);
v___x_253_ = v_reuseFailAlloc_268_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_254_ = ((lean_object*)(l_Lean_Lsp_Ipc_shutdown___closed__0));
v___x_255_ = lean_box(0);
lean_inc_ref(v___x_253_);
v___x_256_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_256_, 0, v___x_253_);
lean_ctor_set(v___x_256_, 1, v___x_254_);
lean_ctor_set(v___x_256_, 2, v___x_255_);
lean_inc(v_a_247_);
v___x_257_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0(v_a_247_, v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec_ref_known(v___x_257_, 1);
v___x_258_ = lean_box(0);
v___x_259_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg(v_a_245_, v___x_253_, v_requestNo_241_, v_a_247_, v_a_242_);
lean_dec_ref(v___x_253_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_266_; 
v_isSharedCheck_266_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_266_ == 0)
{
lean_object* v_unused_267_; 
v_unused_267_ = lean_ctor_get(v___x_259_, 0);
lean_dec(v_unused_267_);
v___x_261_ = v___x_259_;
v_isShared_262_ = v_isSharedCheck_266_;
goto v_resetjp_260_;
}
else
{
lean_dec(v___x_259_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_266_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_264_; 
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 0, v___x_258_);
v___x_264_ = v___x_261_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_258_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
}
else
{
return v___x_259_;
}
}
else
{
lean_dec_ref(v___x_253_);
lean_dec(v_a_247_);
lean_dec(v_a_245_);
lean_dec(v_requestNo_241_);
return v___x_257_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_shutdown___boxed(lean_object* v_requestNo_270_, lean_object* v_a_271_, lean_object* v_a_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Lsp_Ipc_shutdown(v_requestNo_270_, v_a_271_);
lean_dec_ref(v_a_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_shutdown_spec__0_spec__0(lean_object* v_v_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = l_Lean_Json_Structured_fromJson_x3f(v_v_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3(lean_object* v_a_276_, lean_object* v___x_277_, lean_object* v_requestNo_278_, lean_object* v_a_279_, lean_object* v_inst_280_, lean_object* v_a_281_, lean_object* v___y_282_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg(v_a_276_, v___x_277_, v_requestNo_278_, v_a_279_, v___y_282_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___boxed(lean_object* v_a_285_, lean_object* v___x_286_, lean_object* v_requestNo_287_, lean_object* v_a_288_, lean_object* v_inst_289_, lean_object* v_a_290_, lean_object* v___y_291_, lean_object* v___y_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3(v_a_285_, v___x_286_, v_requestNo_287_, v_a_288_, v_inst_289_, v_a_290_, v___y_291_);
lean_dec_ref(v___y_291_);
lean_dec(v___x_286_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readMessage(lean_object* v_a_294_){
_start:
{
lean_object* v___x_296_; lean_object* v_a_297_; lean_object* v___x_298_; 
v___x_296_ = l_Lean_Lsp_Ipc_stdout(v_a_294_);
v_a_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_a_297_);
lean_dec_ref(v___x_296_);
v___x_298_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readMessage___boxed(lean_object* v_a_299_, lean_object* v_a_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Lean_Lsp_Ipc_readMessage(v_a_299_);
lean_dec_ref(v_a_299_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___redArg(lean_object* v_expectedMethod_302_, lean_object* v_inst_303_, lean_object* v_a_304_){
_start:
{
lean_object* v___x_306_; lean_object* v_a_307_; lean_object* v___x_308_; 
v___x_306_ = l_Lean_Lsp_Ipc_stdout(v_a_304_);
v_a_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_a_307_);
lean_dec_ref(v___x_306_);
v___x_308_ = l_Lean_IO_FS_Stream_readLspRequestAs___redArg(v_a_307_, v_expectedMethod_302_, v_inst_303_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___redArg___boxed(lean_object* v_expectedMethod_309_, lean_object* v_inst_310_, lean_object* v_a_311_, lean_object* v_a_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l_Lean_Lsp_Ipc_readRequestAs___redArg(v_expectedMethod_309_, v_inst_310_, v_a_311_);
lean_dec_ref(v_a_311_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs(lean_object* v_expectedMethod_314_, lean_object* v_00_u03b1_315_, lean_object* v_inst_316_, lean_object* v_a_317_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_Lsp_Ipc_readRequestAs___redArg(v_expectedMethod_314_, v_inst_316_, v_a_317_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readRequestAs___boxed(lean_object* v_expectedMethod_320_, lean_object* v_00_u03b1_321_, lean_object* v_inst_322_, lean_object* v_a_323_, lean_object* v_a_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lean_Lsp_Ipc_readRequestAs(v_expectedMethod_320_, v_00_u03b1_321_, v_inst_322_, v_a_323_);
lean_dec_ref(v_a_323_);
return v_res_325_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14(void){
_start:
{
lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_343_ = lean_unsigned_to_nat(32700u);
v___x_344_ = lean_nat_to_int(v___x_343_);
return v___x_344_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__14);
v___x_346_ = lean_int_neg(v___x_345_);
return v___x_346_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16(void){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__15);
v___x_348_ = l_Lean_JsonNumber_fromInt(v___x_347_);
return v___x_348_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17(void){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_349_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__16);
v___x_350_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
return v___x_350_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18(void){
_start:
{
lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_351_ = lean_unsigned_to_nat(32600u);
v___x_352_ = lean_nat_to_int(v___x_351_);
return v___x_352_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19(void){
_start:
{
lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_353_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__18);
v___x_354_ = lean_int_neg(v___x_353_);
return v___x_354_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20(void){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_355_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__19);
v___x_356_ = l_Lean_JsonNumber_fromInt(v___x_355_);
return v___x_356_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21(void){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__20);
v___x_358_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
return v___x_358_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = lean_unsigned_to_nat(32601u);
v___x_360_ = lean_nat_to_int(v___x_359_);
return v___x_360_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23(void){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_361_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__22);
v___x_362_ = lean_int_neg(v___x_361_);
return v___x_362_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__23);
v___x_364_ = l_Lean_JsonNumber_fromInt(v___x_363_);
return v___x_364_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25(void){
_start:
{
lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_365_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__24);
v___x_366_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
return v___x_366_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26(void){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_367_ = lean_unsigned_to_nat(32602u);
v___x_368_ = lean_nat_to_int(v___x_367_);
return v___x_368_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_369_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__26);
v___x_370_ = lean_int_neg(v___x_369_);
return v___x_370_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__27);
v___x_372_ = l_Lean_JsonNumber_fromInt(v___x_371_);
return v___x_372_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29(void){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__28);
v___x_374_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
return v___x_374_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_unsigned_to_nat(32603u);
v___x_376_ = lean_nat_to_int(v___x_375_);
return v___x_376_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31(void){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_377_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__30);
v___x_378_ = lean_int_neg(v___x_377_);
return v___x_378_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__31);
v___x_380_ = l_Lean_JsonNumber_fromInt(v___x_379_);
return v___x_380_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_381_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__32);
v___x_382_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_382_, 0, v___x_381_);
return v___x_382_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34(void){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = lean_unsigned_to_nat(32002u);
v___x_384_ = lean_nat_to_int(v___x_383_);
return v___x_384_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__34);
v___x_386_ = lean_int_neg(v___x_385_);
return v___x_386_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36(void){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__35);
v___x_388_ = l_Lean_JsonNumber_fromInt(v___x_387_);
return v___x_388_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__36);
v___x_390_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
return v___x_390_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = lean_unsigned_to_nat(32001u);
v___x_392_ = lean_nat_to_int(v___x_391_);
return v___x_392_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__38);
v___x_394_ = lean_int_neg(v___x_393_);
return v___x_394_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__39);
v___x_396_ = l_Lean_JsonNumber_fromInt(v___x_395_);
return v___x_396_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41(void){
_start:
{
lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_397_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__40);
v___x_398_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_398_, 0, v___x_397_);
return v___x_398_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42(void){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = lean_unsigned_to_nat(32801u);
v___x_400_ = lean_nat_to_int(v___x_399_);
return v___x_400_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__42);
v___x_402_ = lean_int_neg(v___x_401_);
return v___x_402_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44(void){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__43);
v___x_404_ = l_Lean_JsonNumber_fromInt(v___x_403_);
return v___x_404_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45(void){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_405_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__44);
v___x_406_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
return v___x_406_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46(void){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_407_ = lean_unsigned_to_nat(32800u);
v___x_408_ = lean_nat_to_int(v___x_407_);
return v___x_408_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__46);
v___x_410_ = lean_int_neg(v___x_409_);
return v___x_410_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48(void){
_start:
{
lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_411_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__47);
v___x_412_ = l_Lean_JsonNumber_fromInt(v___x_411_);
return v___x_412_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49(void){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__48);
v___x_414_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
return v___x_414_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = lean_unsigned_to_nat(32900u);
v___x_416_ = lean_nat_to_int(v___x_415_);
return v___x_416_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51(void){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; 
v___x_417_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__50);
v___x_418_ = lean_int_neg(v___x_417_);
return v___x_418_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52(void){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_419_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__51);
v___x_420_ = l_Lean_JsonNumber_fromInt(v___x_419_);
return v___x_420_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53(void){
_start:
{
lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_421_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__52);
v___x_422_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_422_, 0, v___x_421_);
return v___x_422_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54(void){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_unsigned_to_nat(32901u);
v___x_424_ = lean_nat_to_int(v___x_423_);
return v___x_424_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55(void){
_start:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__54);
v___x_426_ = lean_int_neg(v___x_425_);
return v___x_426_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56(void){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__55);
v___x_428_ = l_Lean_JsonNumber_fromInt(v___x_427_);
return v___x_428_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__56);
v___x_430_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
return v___x_430_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58(void){
_start:
{
lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_431_ = lean_unsigned_to_nat(32902u);
v___x_432_ = lean_nat_to_int(v___x_431_);
return v___x_432_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59(void){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_433_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__58);
v___x_434_ = lean_int_neg(v___x_433_);
return v___x_434_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_435_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__59);
v___x_436_ = l_Lean_JsonNumber_fromInt(v___x_435_);
return v___x_436_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61(void){
_start:
{
lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_437_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__60);
v___x_438_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
return v___x_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg(lean_object* v_expectedID_439_, lean_object* v_inst_440_, lean_object* v_a_441_){
_start:
{
lean_object* v___x_443_; 
v___x_443_ = l_Lean_Lsp_Ipc_stdout(v_a_441_);
if (lean_obj_tag(v___x_443_) == 0)
{
lean_object* v_a_444_; lean_object* v___x_445_; 
v_a_444_ = lean_ctor_get(v___x_443_, 0);
lean_inc(v_a_444_);
lean_dec_ref_known(v___x_443_, 1);
v___x_445_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_444_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_576_; 
v_a_446_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_576_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_576_ == 0)
{
v___x_448_ = v___x_445_;
v_isShared_449_ = v_isSharedCheck_576_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_a_446_);
lean_dec(v___x_445_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_576_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
switch(lean_obj_tag(v_a_446_))
{
case 2:
{
lean_object* v_id_450_; lean_object* v_result_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_503_; 
v_id_450_ = lean_ctor_get(v_a_446_, 0);
v_result_451_ = lean_ctor_get(v_a_446_, 1);
v_isSharedCheck_503_ = !lean_is_exclusive(v_a_446_);
if (v_isSharedCheck_503_ == 0)
{
v___x_453_ = v_a_446_;
v_isShared_454_ = v_isSharedCheck_503_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_result_451_);
lean_inc(v_id_450_);
lean_dec(v_a_446_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_503_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
uint8_t v___x_455_; 
v___x_455_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_450_, v_expectedID_439_);
if (v___x_455_ == 0)
{
lean_object* v___y_457_; lean_object* v___y_458_; lean_object* v___x_464_; lean_object* v___y_466_; 
lean_del_object(v___x_453_);
lean_dec(v_result_451_);
lean_dec_ref(v_inst_440_);
v___x_464_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_439_))
{
case 0:
{
lean_object* v_s_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v_s_477_ = lean_ctor_get(v_expectedID_439_, 0);
lean_inc_ref(v_s_477_);
lean_dec_ref_known(v_expectedID_439_, 1);
v___x_478_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_479_ = lean_string_append(v___x_478_, v_s_477_);
lean_dec_ref(v_s_477_);
v___x_480_ = lean_string_append(v___x_479_, v___x_478_);
v___y_466_ = v___x_480_;
goto v___jp_465_;
}
case 1:
{
lean_object* v_n_481_; lean_object* v___x_482_; 
v_n_481_ = lean_ctor_get(v_expectedID_439_, 0);
lean_inc_ref(v_n_481_);
lean_dec_ref_known(v_expectedID_439_, 1);
v___x_482_ = l_Lean_JsonNumber_toString(v_n_481_);
v___y_466_ = v___x_482_;
goto v___jp_465_;
}
default: 
{
lean_object* v___x_483_; 
v___x_483_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_466_ = v___x_483_;
goto v___jp_465_;
}
}
v___jp_456_:
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_459_ = lean_string_append(v___y_457_, v___y_458_);
lean_dec_ref(v___y_458_);
v___x_460_ = lean_mk_io_user_error(v___x_459_);
if (v_isShared_449_ == 0)
{
lean_ctor_set_tag(v___x_448_, 1);
lean_ctor_set(v___x_448_, 0, v___x_460_);
v___x_462_ = v___x_448_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_460_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
v___jp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_467_ = lean_string_append(v___x_464_, v___y_466_);
lean_dec_ref(v___y_466_);
v___x_468_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_469_ = lean_string_append(v___x_467_, v___x_468_);
switch(lean_obj_tag(v_id_450_))
{
case 0:
{
lean_object* v_s_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_s_470_ = lean_ctor_get(v_id_450_, 0);
lean_inc_ref(v_s_470_);
lean_dec_ref_known(v_id_450_, 1);
v___x_471_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_472_ = lean_string_append(v___x_471_, v_s_470_);
lean_dec_ref(v_s_470_);
v___x_473_ = lean_string_append(v___x_472_, v___x_471_);
v___y_457_ = v___x_469_;
v___y_458_ = v___x_473_;
goto v___jp_456_;
}
case 1:
{
lean_object* v_n_474_; lean_object* v___x_475_; 
v_n_474_ = lean_ctor_get(v_id_450_, 0);
lean_inc_ref(v_n_474_);
lean_dec_ref_known(v_id_450_, 1);
v___x_475_ = l_Lean_JsonNumber_toString(v_n_474_);
v___y_457_ = v___x_469_;
v___y_458_ = v___x_475_;
goto v___jp_456_;
}
default: 
{
lean_object* v___x_476_; 
v___x_476_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_457_ = v___x_469_;
v___y_458_ = v___x_476_;
goto v___jp_456_;
}
}
}
}
else
{
lean_object* v___x_484_; 
lean_dec(v_id_450_);
lean_inc(v_result_451_);
v___x_484_ = lean_apply_1(v_inst_440_, v_result_451_);
if (lean_obj_tag(v___x_484_) == 0)
{
lean_object* v_a_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_494_; 
lean_del_object(v___x_453_);
lean_dec(v_expectedID_439_);
v_a_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_a_485_);
lean_dec_ref_known(v___x_484_, 1);
v___x_486_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_487_ = l_Lean_Json_compress(v_result_451_);
v___x_488_ = lean_string_append(v___x_486_, v___x_487_);
lean_dec_ref(v___x_487_);
v___x_489_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_490_ = lean_string_append(v___x_488_, v___x_489_);
v___x_491_ = lean_string_append(v___x_490_, v_a_485_);
lean_dec(v_a_485_);
v___x_492_ = lean_mk_io_user_error(v___x_491_);
if (v_isShared_449_ == 0)
{
lean_ctor_set_tag(v___x_448_, 1);
lean_ctor_set(v___x_448_, 0, v___x_492_);
v___x_494_ = v___x_448_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v___x_492_);
v___x_494_ = v_reuseFailAlloc_495_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
return v___x_494_;
}
}
else
{
lean_object* v_a_496_; lean_object* v___x_498_; 
lean_dec(v_result_451_);
v_a_496_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_a_496_);
lean_dec_ref_known(v___x_484_, 1);
if (v_isShared_454_ == 0)
{
lean_ctor_set_tag(v___x_453_, 0);
lean_ctor_set(v___x_453_, 1, v_a_496_);
lean_ctor_set(v___x_453_, 0, v_expectedID_439_);
v___x_498_ = v___x_453_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v_expectedID_439_);
lean_ctor_set(v_reuseFailAlloc_502_, 1, v_a_496_);
v___x_498_ = v_reuseFailAlloc_502_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_500_; 
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_498_);
v___x_500_ = v___x_448_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_498_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_504_; uint8_t v_code_505_; lean_object* v_message_506_; lean_object* v_data_x3f_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_514_; lean_object* v___y_515_; lean_object* v___x_540_; lean_object* v___y_542_; 
lean_dec_ref(v_inst_440_);
lean_dec(v_expectedID_439_);
v_id_504_ = lean_ctor_get(v_a_446_, 0);
lean_inc(v_id_504_);
v_code_505_ = lean_ctor_get_uint8(v_a_446_, sizeof(void*)*3);
v_message_506_ = lean_ctor_get(v_a_446_, 1);
lean_inc_ref(v_message_506_);
v_data_x3f_507_ = lean_ctor_get(v_a_446_, 2);
lean_inc(v_data_x3f_507_);
lean_dec_ref_known(v_a_446_, 3);
v___x_508_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_509_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__3));
v___x_510_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_540_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_504_))
{
case 0:
{
lean_object* v_s_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_565_; 
v_s_558_ = lean_ctor_get(v_id_504_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v_id_504_);
if (v_isSharedCheck_565_ == 0)
{
v___x_560_ = v_id_504_;
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_s_558_);
lean_dec(v_id_504_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v___x_563_; 
if (v_isShared_561_ == 0)
{
lean_ctor_set_tag(v___x_560_, 3);
v___x_563_ = v___x_560_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v_s_558_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
v___y_542_ = v___x_563_;
goto v___jp_541_;
}
}
}
case 1:
{
lean_object* v_n_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_573_; 
v_n_566_ = lean_ctor_get(v_id_504_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v_id_504_);
if (v_isSharedCheck_573_ == 0)
{
v___x_568_ = v_id_504_;
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_n_566_);
lean_dec(v_id_504_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_571_; 
if (v_isShared_569_ == 0)
{
lean_ctor_set_tag(v___x_568_, 2);
v___x_571_ = v___x_568_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_n_566_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
v___y_542_ = v___x_571_;
goto v___jp_541_;
}
}
}
default: 
{
lean_object* v___x_574_; 
v___x_574_ = lean_box(0);
v___y_542_ = v___x_574_;
goto v___jp_541_;
}
}
v___jp_511_:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_538_; 
lean_inc(v___y_515_);
lean_inc_ref(v___y_514_);
v___x_516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_516_, 0, v___y_514_);
lean_ctor_set(v___x_516_, 1, v___y_515_);
v___x_517_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_518_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_518_, 0, v_message_506_);
v___x_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_517_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = lean_box(0);
v___x_521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_522_, 0, v___x_516_);
lean_ctor_set(v___x_522_, 1, v___x_521_);
v___x_523_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_524_ = l_Lean_Json_opt___redArg(v___x_509_, v___x_523_, v_data_x3f_507_);
v___x_525_ = l_List_appendTR___redArg(v___x_522_, v___x_524_);
v___x_526_ = l_Lean_Json_mkObj(v___x_525_);
lean_dec(v___x_525_);
lean_inc_ref(v___y_513_);
v___x_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_527_, 0, v___y_513_);
lean_ctor_set(v___x_527_, 1, v___x_526_);
v___x_528_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_528_, 0, v___x_527_);
lean_ctor_set(v___x_528_, 1, v___x_520_);
v___x_529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_529_, 0, v___y_512_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_510_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
v___x_531_ = l_Lean_Json_mkObj(v___x_530_);
lean_dec_ref_known(v___x_530_, 2);
v___x_532_ = l_Lean_Json_compress(v___x_531_);
v___x_533_ = lean_string_append(v___x_508_, v___x_532_);
lean_dec_ref(v___x_532_);
v___x_534_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_535_ = lean_string_append(v___x_533_, v___x_534_);
v___x_536_ = lean_mk_io_user_error(v___x_535_);
if (v_isShared_449_ == 0)
{
lean_ctor_set_tag(v___x_448_, 1);
lean_ctor_set(v___x_448_, 0, v___x_536_);
v___x_538_ = v___x_448_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_536_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
return v___x_538_;
}
}
v___jp_541_:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_543_, 0, v___x_540_);
lean_ctor_set(v___x_543_, 1, v___y_542_);
v___x_544_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_545_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_505_)
{
case 0:
{
lean_object* v___x_546_; 
v___x_546_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_546_;
goto v___jp_511_;
}
case 1:
{
lean_object* v___x_547_; 
v___x_547_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_547_;
goto v___jp_511_;
}
case 2:
{
lean_object* v___x_548_; 
v___x_548_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_548_;
goto v___jp_511_;
}
case 3:
{
lean_object* v___x_549_; 
v___x_549_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_549_;
goto v___jp_511_;
}
case 4:
{
lean_object* v___x_550_; 
v___x_550_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_550_;
goto v___jp_511_;
}
case 5:
{
lean_object* v___x_551_; 
v___x_551_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_551_;
goto v___jp_511_;
}
case 6:
{
lean_object* v___x_552_; 
v___x_552_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_552_;
goto v___jp_511_;
}
case 7:
{
lean_object* v___x_553_; 
v___x_553_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_553_;
goto v___jp_511_;
}
case 8:
{
lean_object* v___x_554_; 
v___x_554_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_554_;
goto v___jp_511_;
}
case 9:
{
lean_object* v___x_555_; 
v___x_555_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_555_;
goto v___jp_511_;
}
case 10:
{
lean_object* v___x_556_; 
v___x_556_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_556_;
goto v___jp_511_;
}
default: 
{
lean_object* v___x_557_; 
v___x_557_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_512_ = v___x_543_;
v___y_513_ = v___x_544_;
v___y_514_ = v___x_545_;
v___y_515_ = v___x_557_;
goto v___jp_511_;
}
}
}
}
default: 
{
lean_del_object(v___x_448_);
lean_dec(v_a_446_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_584_; 
lean_dec_ref(v_inst_440_);
lean_dec(v_expectedID_439_);
v_a_577_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_584_ == 0)
{
v___x_579_ = v___x_445_;
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_a_577_);
lean_dec(v___x_445_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v___x_582_; 
if (v_isShared_580_ == 0)
{
v___x_582_ = v___x_579_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_a_577_);
v___x_582_ = v_reuseFailAlloc_583_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
return v___x_582_;
}
}
}
}
else
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_592_; 
lean_dec_ref(v_inst_440_);
lean_dec(v_expectedID_439_);
v_a_585_ = lean_ctor_get(v___x_443_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_443_);
if (v_isSharedCheck_592_ == 0)
{
v___x_587_ = v___x_443_;
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v___x_443_);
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
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___redArg___boxed(lean_object* v_expectedID_593_, lean_object* v_inst_594_, lean_object* v_a_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Lean_Lsp_Ipc_readResponseAs___redArg(v_expectedID_593_, v_inst_594_, v_a_595_);
lean_dec_ref(v_a_595_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs(lean_object* v_expectedID_598_, lean_object* v_00_u03b1_599_, lean_object* v_inst_600_, lean_object* v_a_601_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Lean_Lsp_Ipc_readResponseAs___redArg(v_expectedID_598_, v_inst_600_, v_a_601_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___boxed(lean_object* v_expectedID_604_, lean_object* v_00_u03b1_605_, lean_object* v_inst_606_, lean_object* v_a_607_, lean_object* v_a_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l_Lean_Lsp_Ipc_readResponseAs(v_expectedID_604_, v_00_u03b1_605_, v_inst_606_, v_a_607_);
lean_dec_ref(v_a_607_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForExit(lean_object* v_a_610_){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_612_ = ((lean_object*)(l_Lean_Lsp_Ipc_ipcStdioConfig));
v___x_613_ = lean_io_process_child_wait(v___x_612_, v_a_610_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForExit___boxed(lean_object* v_a_614_, lean_object* v_a_615_){
_start:
{
lean_object* v_res_616_; 
v_res_616_ = l_Lean_Lsp_Ipc_waitForExit(v_a_614_);
lean_dec_ref(v_a_614_);
return v_res_616_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0(lean_object* v_d1_617_, lean_object* v_d2_618_){
_start:
{
uint8_t v___y_620_; lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_623_ = l_Lean_Lsp_DiagnosticWith_fullRange___redArg(v_d1_617_);
v___x_624_ = l_Lean_Lsp_DiagnosticWith_fullRange___redArg(v_d2_618_);
v___x_625_ = l_Lean_Lsp_instOrdRange_ord(v___x_623_, v___x_624_);
lean_dec_ref(v___x_624_);
lean_dec_ref(v___x_623_);
if (v___x_625_ == 1)
{
lean_object* v_message_626_; lean_object* v_message_627_; uint8_t v___x_628_; 
v_message_626_ = lean_ctor_get(v_d1_617_, 6);
v_message_627_ = lean_ctor_get(v_d2_618_, 6);
v___x_628_ = lean_string_compare(v_message_626_, v_message_627_);
v___y_620_ = v___x_628_;
goto v___jp_619_;
}
else
{
v___y_620_ = v___x_625_;
goto v___jp_619_;
}
v___jp_619_:
{
if (v___y_620_ == 2)
{
uint8_t v___x_621_; 
v___x_621_ = 0;
return v___x_621_;
}
else
{
uint8_t v___x_622_; 
v___x_622_ = 1;
return v___x_622_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0___boxed(lean_object* v_d1_629_, lean_object* v_d2_630_){
_start:
{
uint8_t v_res_631_; lean_object* v_r_632_; 
v_res_631_ = l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___lam__0(v_d1_629_, v_d2_630_);
lean_dec_ref(v_d2_630_);
lean_dec_ref(v_d1_629_);
v_r_632_ = lean_box(v_res_631_);
return v_r_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams(lean_object* v_p_634_){
_start:
{
lean_object* v_uri_635_; lean_object* v_version_x3f_636_; lean_object* v_isIncremental_x3f_637_; lean_object* v_diagnostics_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_649_; 
v_uri_635_ = lean_ctor_get(v_p_634_, 0);
v_version_x3f_636_ = lean_ctor_get(v_p_634_, 1);
v_isIncremental_x3f_637_ = lean_ctor_get(v_p_634_, 2);
v_diagnostics_638_ = lean_ctor_get(v_p_634_, 3);
v_isSharedCheck_649_ = !lean_is_exclusive(v_p_634_);
if (v_isSharedCheck_649_ == 0)
{
v___x_640_ = v_p_634_;
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_diagnostics_638_);
lean_inc(v_isIncremental_x3f_637_);
lean_inc(v_version_x3f_636_);
lean_inc(v_uri_635_);
lean_dec(v_p_634_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___f_642_; lean_object* v___x_643_; lean_object* v_sorted_644_; lean_object* v___x_645_; lean_object* v___x_647_; 
v___f_642_ = ((lean_object*)(l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams___closed__0));
v___x_643_ = lean_array_to_list(v_diagnostics_638_);
v_sorted_644_ = l_List_MergeSort_Internal_mergeSortTR_u2082___redArg(v___x_643_, v___f_642_);
v___x_645_ = lean_array_mk(v_sorted_644_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 3, v___x_645_);
v___x_647_ = v___x_640_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_uri_635_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_version_x3f_636_);
lean_ctor_set(v_reuseFailAlloc_648_, 2, v_isIncremental_x3f_637_);
lean_ctor_set(v_reuseFailAlloc_648_, 3, v___x_645_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams(lean_object* v_prev_x3f_653_, lean_object* v_next_654_){
_start:
{
lean_object* v_uri_655_; lean_object* v_version_x3f_656_; lean_object* v_isIncremental_x3f_657_; lean_object* v_diagnostics_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_681_; 
v_uri_655_ = lean_ctor_get(v_next_654_, 0);
v_version_x3f_656_ = lean_ctor_get(v_next_654_, 1);
v_isIncremental_x3f_657_ = lean_ctor_get(v_next_654_, 2);
v_diagnostics_658_ = lean_ctor_get(v_next_654_, 3);
v_isSharedCheck_681_ = !lean_is_exclusive(v_next_654_);
if (v_isSharedCheck_681_ == 0)
{
v___x_660_ = v_next_654_;
v_isShared_661_ = v_isSharedCheck_681_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_diagnostics_658_);
lean_inc(v_isIncremental_x3f_657_);
lean_inc(v_version_x3f_656_);
lean_inc(v_uri_655_);
lean_dec(v_next_654_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_681_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___x_662_; lean_object* v_replace_664_; 
v___x_662_ = ((lean_object*)(l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams___closed__0));
lean_inc_ref(v_diagnostics_658_);
lean_inc(v_version_x3f_656_);
lean_inc_ref(v_uri_655_);
if (v_isShared_661_ == 0)
{
lean_ctor_set(v___x_660_, 2, v___x_662_);
v_replace_664_ = v___x_660_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_uri_655_);
lean_ctor_set(v_reuseFailAlloc_680_, 1, v_version_x3f_656_);
lean_ctor_set(v_reuseFailAlloc_680_, 2, v___x_662_);
lean_ctor_set(v_reuseFailAlloc_680_, 3, v_diagnostics_658_);
v_replace_664_ = v_reuseFailAlloc_680_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
if (lean_obj_tag(v_prev_x3f_653_) == 1)
{
if (lean_obj_tag(v_isIncremental_x3f_657_) == 0)
{
lean_dec_ref_known(v_prev_x3f_653_, 1);
lean_dec_ref(v_diagnostics_658_);
lean_dec(v_version_x3f_656_);
lean_dec_ref(v_uri_655_);
return v_replace_664_;
}
else
{
lean_object* v_val_665_; uint8_t v___x_666_; 
v_val_665_ = lean_ctor_get(v_isIncremental_x3f_657_, 0);
lean_inc(v_val_665_);
lean_dec_ref_known(v_isIncremental_x3f_657_, 1);
v___x_666_ = lean_unbox(v_val_665_);
lean_dec(v_val_665_);
if (v___x_666_ == 0)
{
lean_dec_ref_known(v_prev_x3f_653_, 1);
lean_dec_ref(v_diagnostics_658_);
lean_dec(v_version_x3f_656_);
lean_dec_ref(v_uri_655_);
return v_replace_664_;
}
else
{
lean_object* v_val_667_; lean_object* v_diagnostics_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_676_; 
lean_dec_ref(v_replace_664_);
v_val_667_ = lean_ctor_get(v_prev_x3f_653_, 0);
lean_inc(v_val_667_);
lean_dec_ref_known(v_prev_x3f_653_, 1);
v_diagnostics_668_ = lean_ctor_get(v_val_667_, 3);
v_isSharedCheck_676_ = !lean_is_exclusive(v_val_667_);
if (v_isSharedCheck_676_ == 0)
{
lean_object* v_unused_677_; lean_object* v_unused_678_; lean_object* v_unused_679_; 
v_unused_677_ = lean_ctor_get(v_val_667_, 2);
lean_dec(v_unused_677_);
v_unused_678_ = lean_ctor_get(v_val_667_, 1);
lean_dec(v_unused_678_);
v_unused_679_ = lean_ctor_get(v_val_667_, 0);
lean_dec(v_unused_679_);
v___x_670_ = v_val_667_;
v_isShared_671_ = v_isSharedCheck_676_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_diagnostics_668_);
lean_dec(v_val_667_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_676_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_672_; lean_object* v___x_674_; 
v___x_672_ = l_Array_append___redArg(v_diagnostics_668_, v_diagnostics_658_);
lean_dec_ref(v_diagnostics_658_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 3, v___x_672_);
lean_ctor_set(v___x_670_, 2, v___x_662_);
lean_ctor_set(v___x_670_, 1, v_version_x3f_656_);
lean_ctor_set(v___x_670_, 0, v_uri_655_);
v___x_674_ = v___x_670_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v_uri_655_);
lean_ctor_set(v_reuseFailAlloc_675_, 1, v_version_x3f_656_);
lean_ctor_set(v_reuseFailAlloc_675_, 2, v___x_662_);
lean_ctor_set(v_reuseFailAlloc_675_, 3, v___x_672_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
return v___x_674_;
}
}
}
}
}
else
{
lean_dec_ref(v_diagnostics_658_);
lean_dec(v_isIncremental_x3f_657_);
lean_dec(v_version_x3f_656_);
lean_dec_ref(v_uri_655_);
lean_dec(v_prev_x3f_653_);
return v_replace_664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop(lean_object* v_waitForDiagnosticsId_685_, lean_object* v_accumulated_x3f_686_, lean_object* v_a_687_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l_Lean_Lsp_Ipc_readMessage(v_a_687_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v_a_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_759_; 
v_a_690_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_759_ == 0)
{
v___x_692_ = v___x_689_;
v_isShared_693_ = v_isSharedCheck_759_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_a_690_);
lean_dec(v___x_689_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_759_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
switch(lean_obj_tag(v_a_690_))
{
case 2:
{
lean_object* v_id_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_720_; 
v_id_694_ = lean_ctor_get(v_a_690_, 0);
v_isSharedCheck_720_ = !lean_is_exclusive(v_a_690_);
if (v_isSharedCheck_720_ == 0)
{
lean_object* v_unused_721_; 
v_unused_721_ = lean_ctor_get(v_a_690_, 1);
lean_dec(v_unused_721_);
v___x_696_ = v_a_690_;
v_isShared_697_ = v_isSharedCheck_720_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_id_694_);
lean_dec(v_a_690_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_720_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
uint8_t v___x_698_; 
v___x_698_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_694_, v_waitForDiagnosticsId_685_);
lean_dec(v_id_694_);
if (v___x_698_ == 0)
{
lean_del_object(v___x_696_);
lean_del_object(v___x_692_);
goto _start;
}
else
{
if (lean_obj_tag(v_accumulated_x3f_686_) == 0)
{
lean_object* v___x_700_; lean_object* v___x_702_; 
lean_del_object(v___x_696_);
v___x_700_ = lean_box(0);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 0, v___x_700_);
v___x_702_ = v___x_692_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_700_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
return v___x_702_;
}
}
else
{
lean_object* v_val_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_719_; 
v_val_704_ = lean_ctor_get(v_accumulated_x3f_686_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v_accumulated_x3f_686_);
if (v_isSharedCheck_719_ == 0)
{
v___x_706_ = v_accumulated_x3f_686_;
v_isShared_707_ = v_isSharedCheck_719_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_val_704_);
lean_dec(v_accumulated_x3f_686_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_719_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_711_; 
v___x_708_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__0));
v___x_709_ = l_Lean_Lsp_Ipc_normalizePublishDiagnosticsParams(v_val_704_);
if (v_isShared_697_ == 0)
{
lean_ctor_set_tag(v___x_696_, 0);
lean_ctor_set(v___x_696_, 1, v___x_709_);
lean_ctor_set(v___x_696_, 0, v___x_708_);
v___x_711_ = v___x_696_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v___x_708_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v___x_709_);
v___x_711_ = v_reuseFailAlloc_718_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
lean_object* v___x_713_; 
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 0, v___x_711_);
v___x_713_ = v___x_706_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v___x_711_);
v___x_713_ = v_reuseFailAlloc_717_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
lean_object* v___x_715_; 
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 0, v___x_713_);
v___x_715_ = v___x_692_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v___x_713_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
return v___x_715_;
}
}
}
}
}
}
}
}
case 3:
{
lean_object* v_id_722_; lean_object* v_message_723_; uint8_t v___x_724_; 
v_id_722_ = lean_ctor_get(v_a_690_, 0);
lean_inc(v_id_722_);
v_message_723_ = lean_ctor_get(v_a_690_, 1);
lean_inc_ref(v_message_723_);
lean_dec_ref_known(v_a_690_, 3);
v___x_724_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_722_, v_waitForDiagnosticsId_685_);
lean_dec(v_id_722_);
if (v___x_724_ == 0)
{
lean_dec_ref(v_message_723_);
lean_del_object(v___x_692_);
goto _start;
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_730_; 
lean_dec(v_accumulated_x3f_686_);
v___x_726_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__1));
v___x_727_ = lean_string_append(v___x_726_, v_message_723_);
lean_dec_ref(v_message_723_);
v___x_728_ = lean_mk_io_user_error(v___x_727_);
if (v_isShared_693_ == 0)
{
lean_ctor_set_tag(v___x_692_, 1);
lean_ctor_set(v___x_692_, 0, v___x_728_);
v___x_730_ = v___x_692_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v___x_728_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
case 1:
{
lean_object* v_method_732_; lean_object* v_params_x3f_733_; lean_object* v___x_734_; uint8_t v___x_735_; 
v_method_732_ = lean_ctor_get(v_a_690_, 0);
lean_inc_ref(v_method_732_);
v_params_x3f_733_ = lean_ctor_get(v_a_690_, 1);
lean_inc(v_params_x3f_733_);
lean_dec_ref_known(v_a_690_, 2);
v___x_734_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__0));
v___x_735_ = lean_string_dec_eq(v_method_732_, v___x_734_);
lean_dec_ref(v_method_732_);
if (v___x_735_ == 0)
{
lean_dec(v_params_x3f_733_);
lean_del_object(v___x_692_);
goto _start;
}
else
{
if (lean_obj_tag(v_params_x3f_733_) == 1)
{
lean_object* v_val_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_756_; 
v_val_737_ = lean_ctor_get(v_params_x3f_733_, 0);
v_isSharedCheck_756_ = !lean_is_exclusive(v_params_x3f_733_);
if (v_isSharedCheck_756_ == 0)
{
v___x_739_ = v_params_x3f_733_;
v_isShared_740_ = v_isSharedCheck_756_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_val_737_);
lean_dec(v_params_x3f_733_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_756_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_742_; 
v___x_741_ = l_Lean_Json_Structured_toJson(v_val_737_);
v___x_742_ = l_Lean_Lsp_instFromJsonPublishDiagnosticsParams_fromJson(v___x_741_);
if (lean_obj_tag(v___x_742_) == 0)
{
lean_object* v_a_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_748_; 
lean_del_object(v___x_739_);
lean_dec(v_accumulated_x3f_686_);
v_a_743_ = lean_ctor_get(v___x_742_, 0);
lean_inc(v_a_743_);
lean_dec_ref_known(v___x_742_, 1);
v___x_744_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___closed__2));
v___x_745_ = lean_string_append(v___x_744_, v_a_743_);
lean_dec(v_a_743_);
v___x_746_ = lean_mk_io_user_error(v___x_745_);
if (v_isShared_693_ == 0)
{
lean_ctor_set_tag(v___x_692_, 1);
lean_ctor_set(v___x_692_, 0, v___x_746_);
v___x_748_ = v___x_692_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v___x_746_);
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
lean_object* v_a_750_; lean_object* v___x_751_; lean_object* v___x_753_; 
lean_del_object(v___x_692_);
v_a_750_ = lean_ctor_get(v___x_742_, 0);
lean_inc(v_a_750_);
lean_dec_ref_known(v___x_742_, 1);
v___x_751_ = l_Lean_Lsp_Ipc_mergePublishDiagnosticsParams(v_accumulated_x3f_686_, v_a_750_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 0, v___x_751_);
v___x_753_ = v___x_739_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v___x_751_);
v___x_753_ = v_reuseFailAlloc_755_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
v_accumulated_x3f_686_ = v___x_753_;
goto _start;
}
}
}
}
else
{
lean_dec(v_params_x3f_733_);
lean_del_object(v___x_692_);
goto _start;
}
}
}
default: 
{
lean_del_object(v___x_692_);
lean_dec(v_a_690_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_767_; 
lean_dec(v_accumulated_x3f_686_);
v_a_760_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_767_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_767_ == 0)
{
v___x_762_ = v___x_689_;
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_a_760_);
lean_dec(v___x_689_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_767_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
lean_object* v___x_765_; 
if (v_isShared_763_ == 0)
{
v___x_765_ = v___x_762_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_a_760_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop___boxed(lean_object* v_waitForDiagnosticsId_768_, lean_object* v_accumulated_x3f_769_, lean_object* v_a_770_, lean_object* v_a_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop(v_waitForDiagnosticsId_768_, v_accumulated_x3f_769_, v_a_770_);
lean_dec_ref(v_a_770_);
lean_dec(v_waitForDiagnosticsId_768_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0_spec__1(lean_object* v_v_773_){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = l_Lean_Lsp_instToJsonWaitForDiagnosticsParams_toJson(v_v_773_);
v___x_775_ = l_Lean_Json_Structured_fromJson_x3f(v___x_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0(lean_object* v_h_776_, lean_object* v_r_777_){
_start:
{
lean_object* v_id_779_; lean_object* v_method_780_; lean_object* v_param_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_801_; 
v_id_779_ = lean_ctor_get(v_r_777_, 0);
v_method_780_ = lean_ctor_get(v_r_777_, 1);
v_param_781_ = lean_ctor_get(v_r_777_, 2);
v_isSharedCheck_801_ = !lean_is_exclusive(v_r_777_);
if (v_isSharedCheck_801_ == 0)
{
v___x_783_ = v_r_777_;
v_isShared_784_ = v_isSharedCheck_801_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_param_781_);
lean_inc(v_method_780_);
lean_inc(v_id_779_);
lean_dec(v_r_777_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_801_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v___y_786_; lean_object* v___x_791_; 
v___x_791_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0_spec__1(v_param_781_);
if (lean_obj_tag(v___x_791_) == 0)
{
lean_object* v___x_792_; 
lean_dec_ref_known(v___x_791_, 1);
v___x_792_ = lean_box(0);
v___y_786_ = v___x_792_;
goto v___jp_785_;
}
else
{
lean_object* v_a_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_800_; 
v_a_793_ = lean_ctor_get(v___x_791_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_791_);
if (v_isSharedCheck_800_ == 0)
{
v___x_795_ = v___x_791_;
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_a_793_);
lean_dec(v___x_791_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_800_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_798_; 
if (v_isShared_796_ == 0)
{
v___x_798_ = v___x_795_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_a_793_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
v___y_786_ = v___x_798_;
goto v___jp_785_;
}
}
}
v___jp_785_:
{
lean_object* v___x_788_; 
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 2, v___y_786_);
v___x_788_ = v___x_783_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_790_; 
v_reuseFailAlloc_790_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_790_, 0, v_id_779_);
lean_ctor_set(v_reuseFailAlloc_790_, 1, v_method_780_);
lean_ctor_set(v_reuseFailAlloc_790_, 2, v___y_786_);
v___x_788_ = v_reuseFailAlloc_790_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_789_; 
v___x_789_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_776_, v___x_788_);
return v___x_789_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0___boxed(lean_object* v_h_802_, lean_object* v_r_803_, lean_object* v_a_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0(v_h_802_, v_r_803_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0(lean_object* v_r_806_, lean_object* v_a_807_){
_start:
{
lean_object* v___x_809_; lean_object* v_a_810_; lean_object* v___x_811_; 
v___x_809_ = l_Lean_Lsp_Ipc_stdin(v_a_807_);
v_a_810_ = lean_ctor_get(v___x_809_, 0);
lean_inc(v_a_810_);
lean_dec_ref(v___x_809_);
v___x_811_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0_spec__0(v_a_810_, v_r_806_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0___boxed(lean_object* v_r_812_, lean_object* v_a_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0(v_r_812_, v_a_813_);
lean_dec_ref(v_a_813_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_collectDiagnostics(lean_object* v_waitForDiagnosticsId_817_, lean_object* v_target_818_, lean_object* v_version_819_, lean_object* v_a_820_){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_822_ = ((lean_object*)(l_Lean_Lsp_Ipc_collectDiagnostics___closed__0));
v___x_823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_823_, 0, v_target_818_);
lean_ctor_set(v___x_823_, 1, v_version_819_);
lean_inc(v_waitForDiagnosticsId_817_);
v___x_824_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_824_, 0, v_waitForDiagnosticsId_817_);
lean_ctor_set(v___x_824_, 1, v___x_822_);
lean_ctor_set(v___x_824_, 2, v___x_823_);
v___x_825_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_collectDiagnostics_spec__0(v___x_824_, v_a_820_);
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v___x_826_; lean_object* v___x_827_; 
lean_dec_ref_known(v___x_825_, 1);
v___x_826_ = lean_box(0);
v___x_827_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_collectDiagnostics_loop(v_waitForDiagnosticsId_817_, v___x_826_, v_a_820_);
lean_dec(v_waitForDiagnosticsId_817_);
return v___x_827_;
}
else
{
lean_object* v_a_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_835_; 
lean_dec(v_waitForDiagnosticsId_817_);
v_a_828_ = lean_ctor_get(v___x_825_, 0);
v_isSharedCheck_835_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_835_ == 0)
{
v___x_830_ = v___x_825_;
v_isShared_831_ = v_isSharedCheck_835_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_a_828_);
lean_dec(v___x_825_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_835_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v___x_833_; 
if (v_isShared_831_ == 0)
{
v___x_833_ = v___x_830_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v_a_828_);
v___x_833_ = v_reuseFailAlloc_834_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
return v___x_833_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_collectDiagnostics___boxed(lean_object* v_waitForDiagnosticsId_836_, lean_object* v_target_837_, lean_object* v_version_838_, lean_object* v_a_839_, lean_object* v_a_840_){
_start:
{
lean_object* v_res_841_; 
v_res_841_ = l_Lean_Lsp_Ipc_collectDiagnostics(v_waitForDiagnosticsId_836_, v_target_837_, v_version_838_, v_a_839_);
lean_dec_ref(v_a_839_);
return v_res_841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0_spec__1(lean_object* v_v_842_){
_start:
{
lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_843_ = l_Lean_Lsp_instToJsonWaitForILeansParams_toJson(v_v_842_);
v___x_844_ = l_Lean_Json_Structured_fromJson_x3f(v___x_843_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0(lean_object* v_h_845_, lean_object* v_r_846_){
_start:
{
lean_object* v_id_848_; lean_object* v_method_849_; lean_object* v_param_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_870_; 
v_id_848_ = lean_ctor_get(v_r_846_, 0);
v_method_849_ = lean_ctor_get(v_r_846_, 1);
v_param_850_ = lean_ctor_get(v_r_846_, 2);
v_isSharedCheck_870_ = !lean_is_exclusive(v_r_846_);
if (v_isSharedCheck_870_ == 0)
{
v___x_852_ = v_r_846_;
v_isShared_853_ = v_isSharedCheck_870_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_param_850_);
lean_inc(v_method_849_);
lean_inc(v_id_848_);
lean_dec(v_r_846_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_870_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___y_855_; lean_object* v___x_860_; 
v___x_860_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0_spec__1(v_param_850_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v___x_861_; 
lean_dec_ref_known(v___x_860_, 1);
v___x_861_ = lean_box(0);
v___y_855_ = v___x_861_;
goto v___jp_854_;
}
else
{
lean_object* v_a_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_869_; 
v_a_862_ = lean_ctor_get(v___x_860_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_869_ == 0)
{
v___x_864_ = v___x_860_;
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_a_862_);
lean_dec(v___x_860_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_867_; 
if (v_isShared_865_ == 0)
{
v___x_867_ = v___x_864_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_a_862_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
v___y_855_ = v___x_867_;
goto v___jp_854_;
}
}
}
v___jp_854_:
{
lean_object* v___x_857_; 
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 2, v___y_855_);
v___x_857_ = v___x_852_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_id_848_);
lean_ctor_set(v_reuseFailAlloc_859_, 1, v_method_849_);
lean_ctor_set(v_reuseFailAlloc_859_, 2, v___y_855_);
v___x_857_ = v_reuseFailAlloc_859_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_845_, v___x_857_);
return v___x_858_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0___boxed(lean_object* v_h_871_, lean_object* v_r_872_, lean_object* v_a_873_){
_start:
{
lean_object* v_res_874_; 
v_res_874_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0(v_h_871_, v_r_872_);
return v_res_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0(lean_object* v_r_875_, lean_object* v_a_876_){
_start:
{
lean_object* v___x_878_; lean_object* v_a_879_; lean_object* v___x_880_; 
v___x_878_ = l_Lean_Lsp_Ipc_stdin(v_a_876_);
v_a_879_ = lean_ctor_get(v___x_878_, 0);
lean_inc(v_a_879_);
lean_dec_ref(v___x_878_);
v___x_880_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0_spec__0(v_a_879_, v_r_875_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0___boxed(lean_object* v_r_881_, lean_object* v_a_882_, lean_object* v_a_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0(v_r_881_, v_a_882_);
lean_dec_ref(v_a_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(lean_object* v_waitForILeansId_891_, lean_object* v___y_892_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Lean_Lsp_Ipc_readMessage(v___y_892_);
if (lean_obj_tag(v___x_894_) == 0)
{
lean_object* v_a_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_917_; 
v_a_895_ = lean_ctor_get(v___x_894_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v___x_894_);
if (v_isSharedCheck_917_ == 0)
{
v___x_897_ = v___x_894_;
v_isShared_898_ = v_isSharedCheck_917_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_a_895_);
lean_dec(v___x_894_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_917_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
switch(lean_obj_tag(v_a_895_))
{
case 2:
{
lean_object* v_id_899_; uint8_t v___x_900_; 
v_id_899_ = lean_ctor_get(v_a_895_, 0);
lean_inc(v_id_899_);
lean_dec_ref_known(v_a_895_, 2);
v___x_900_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_899_, v_waitForILeansId_891_);
lean_dec(v_id_899_);
if (v___x_900_ == 0)
{
lean_del_object(v___x_897_);
goto _start;
}
else
{
lean_object* v___x_902_; lean_object* v___x_904_; 
v___x_902_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__1));
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 0, v___x_902_);
v___x_904_ = v___x_897_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v___x_902_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
}
case 3:
{
lean_object* v_id_906_; lean_object* v_message_907_; uint8_t v___x_908_; 
v_id_906_ = lean_ctor_get(v_a_895_, 0);
lean_inc(v_id_906_);
v_message_907_ = lean_ctor_get(v_a_895_, 1);
lean_inc_ref(v_message_907_);
lean_dec_ref_known(v_a_895_, 3);
v___x_908_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_906_, v_waitForILeansId_891_);
lean_dec(v_id_906_);
if (v___x_908_ == 0)
{
lean_dec_ref(v_message_907_);
lean_del_object(v___x_897_);
goto _start;
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_914_; 
v___x_910_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___closed__2));
v___x_911_ = lean_string_append(v___x_910_, v_message_907_);
lean_dec_ref(v_message_907_);
v___x_912_ = lean_mk_io_user_error(v___x_911_);
if (v_isShared_898_ == 0)
{
lean_ctor_set_tag(v___x_897_, 1);
lean_ctor_set(v___x_897_, 0, v___x_912_);
v___x_914_ = v___x_897_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
}
default: 
{
lean_del_object(v___x_897_);
lean_dec(v_a_895_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_925_; 
v_a_918_ = lean_ctor_get(v___x_894_, 0);
v_isSharedCheck_925_ = !lean_is_exclusive(v___x_894_);
if (v_isSharedCheck_925_ == 0)
{
v___x_920_ = v___x_894_;
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_a_918_);
lean_dec(v___x_894_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_925_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_923_; 
if (v_isShared_921_ == 0)
{
v___x_923_ = v___x_920_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v_a_918_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg___boxed(lean_object* v_waitForILeansId_926_, lean_object* v___y_927_, lean_object* v___y_928_){
_start:
{
lean_object* v_res_929_; 
v_res_929_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(v_waitForILeansId_926_, v___y_927_);
lean_dec_ref(v___y_927_);
lean_dec(v_waitForILeansId_926_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForILeans(lean_object* v_waitForILeansId_931_, lean_object* v_target_932_, lean_object* v_version_933_, lean_object* v_a_934_){
_start:
{
lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_936_ = ((lean_object*)(l_Lean_Lsp_Ipc_waitForILeans___closed__0));
v___x_937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_937_, 0, v_target_932_);
v___x_938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_938_, 0, v_version_933_);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_937_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
lean_inc(v_waitForILeansId_931_);
v___x_940_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_940_, 0, v_waitForILeansId_931_);
lean_ctor_set(v___x_940_, 1, v___x_936_);
lean_ctor_set(v___x_940_, 2, v___x_939_);
v___x_941_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0(v___x_940_, v_a_934_);
if (lean_obj_tag(v___x_941_) == 0)
{
lean_object* v___x_942_; lean_object* v___x_943_; 
lean_dec_ref_known(v___x_941_, 1);
v___x_942_ = lean_box(0);
v___x_943_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(v_waitForILeansId_931_, v_a_934_);
lean_dec(v_waitForILeansId_931_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_956_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_956_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_956_ == 0)
{
v___x_946_ = v___x_943_;
v_isShared_947_ = v_isSharedCheck_956_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_943_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_956_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v_fst_948_; 
v_fst_948_ = lean_ctor_get(v_a_944_, 0);
lean_inc(v_fst_948_);
lean_dec(v_a_944_);
if (lean_obj_tag(v_fst_948_) == 0)
{
lean_object* v___x_950_; 
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 0, v___x_942_);
v___x_950_ = v___x_946_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_942_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
else
{
lean_object* v_val_952_; lean_object* v___x_954_; 
v_val_952_ = lean_ctor_get(v_fst_948_, 0);
lean_inc(v_val_952_);
lean_dec_ref_known(v_fst_948_, 1);
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 0, v_val_952_);
v___x_954_ = v___x_946_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_val_952_);
v___x_954_ = v_reuseFailAlloc_955_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
return v___x_954_;
}
}
}
}
else
{
lean_object* v_a_957_; lean_object* v___x_959_; uint8_t v_isShared_960_; uint8_t v_isSharedCheck_964_; 
v_a_957_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_964_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_964_ == 0)
{
v___x_959_ = v___x_943_;
v_isShared_960_ = v_isSharedCheck_964_;
goto v_resetjp_958_;
}
else
{
lean_inc(v_a_957_);
lean_dec(v___x_943_);
v___x_959_ = lean_box(0);
v_isShared_960_ = v_isSharedCheck_964_;
goto v_resetjp_958_;
}
v_resetjp_958_:
{
lean_object* v___x_962_; 
if (v_isShared_960_ == 0)
{
v___x_962_ = v___x_959_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_a_957_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
return v___x_962_;
}
}
}
}
else
{
lean_dec(v_waitForILeansId_931_);
return v___x_941_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForILeans___boxed(lean_object* v_waitForILeansId_965_, lean_object* v_target_966_, lean_object* v_version_967_, lean_object* v_a_968_, lean_object* v_a_969_){
_start:
{
lean_object* v_res_970_; 
v_res_970_ = l_Lean_Lsp_Ipc_waitForILeans(v_waitForILeansId_965_, v_target_966_, v_version_967_, v_a_968_);
lean_dec_ref(v_a_968_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1(lean_object* v_waitForILeansId_971_, lean_object* v_inst_972_, lean_object* v_a_973_, lean_object* v___y_974_){
_start:
{
lean_object* v___x_976_; 
v___x_976_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(v_waitForILeansId_971_, v___y_974_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___boxed(lean_object* v_waitForILeansId_977_, lean_object* v_inst_978_, lean_object* v_a_979_, lean_object* v___y_980_, lean_object* v___y_981_){
_start:
{
lean_object* v_res_982_; 
v_res_982_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1(v_waitForILeansId_977_, v_inst_978_, v_a_979_, v___y_980_);
lean_dec_ref(v___y_980_);
lean_dec_ref(v_a_979_);
lean_dec(v_waitForILeansId_977_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForWatchdogILeans(lean_object* v_waitForILeansId_985_, lean_object* v_a_986_){
_start:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_988_ = ((lean_object*)(l_Lean_Lsp_Ipc_waitForILeans___closed__0));
v___x_989_ = ((lean_object*)(l_Lean_Lsp_Ipc_waitForWatchdogILeans___closed__0));
lean_inc(v_waitForILeansId_985_);
v___x_990_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_990_, 0, v_waitForILeansId_985_);
lean_ctor_set(v___x_990_, 1, v___x_988_);
lean_ctor_set(v___x_990_, 2, v___x_989_);
v___x_991_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_waitForILeans_spec__0(v___x_990_, v_a_986_);
if (lean_obj_tag(v___x_991_) == 0)
{
lean_object* v___x_992_; lean_object* v___x_993_; 
lean_dec_ref_known(v___x_991_, 1);
v___x_992_ = lean_box(0);
v___x_993_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_waitForILeans_spec__1___redArg(v_waitForILeansId_985_, v_a_986_);
lean_dec(v_waitForILeansId_985_);
if (lean_obj_tag(v___x_993_) == 0)
{
lean_object* v_a_994_; lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1006_; 
v_a_994_ = lean_ctor_get(v___x_993_, 0);
v_isSharedCheck_1006_ = !lean_is_exclusive(v___x_993_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_996_ = v___x_993_;
v_isShared_997_ = v_isSharedCheck_1006_;
goto v_resetjp_995_;
}
else
{
lean_inc(v_a_994_);
lean_dec(v___x_993_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1006_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v_fst_998_; 
v_fst_998_ = lean_ctor_get(v_a_994_, 0);
lean_inc(v_fst_998_);
lean_dec(v_a_994_);
if (lean_obj_tag(v_fst_998_) == 0)
{
lean_object* v___x_1000_; 
if (v_isShared_997_ == 0)
{
lean_ctor_set(v___x_996_, 0, v___x_992_);
v___x_1000_ = v___x_996_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v___x_992_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
}
}
else
{
lean_object* v_val_1002_; lean_object* v___x_1004_; 
v_val_1002_ = lean_ctor_get(v_fst_998_, 0);
lean_inc(v_val_1002_);
lean_dec_ref_known(v_fst_998_, 1);
if (v_isShared_997_ == 0)
{
lean_ctor_set(v___x_996_, 0, v_val_1002_);
v___x_1004_ = v___x_996_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v_val_1002_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
return v___x_1004_;
}
}
}
}
else
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1014_; 
v_a_1007_ = lean_ctor_get(v___x_993_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_993_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1009_ = v___x_993_;
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_993_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1012_; 
if (v_isShared_1010_ == 0)
{
v___x_1012_ = v___x_1009_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1007_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
else
{
lean_dec(v_waitForILeansId_985_);
return v___x_991_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_waitForWatchdogILeans___boxed(lean_object* v_waitForILeansId_1015_, lean_object* v_a_1016_, lean_object* v_a_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_Lean_Lsp_Ipc_waitForWatchdogILeans(v_waitForILeansId_1015_, v_a_1016_);
lean_dec_ref(v_a_1016_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0(lean_object* v_j_1019_, lean_object* v_k_1020_){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = l_Lean_Json_getObjValD(v_j_1019_, v_k_1020_);
v___x_1022_ = l_Lean_Lsp_instFromJsonCallHierarchyItem_fromJson(v___x_1021_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0___boxed(lean_object* v_j_1023_, lean_object* v_k_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0(v_j_1023_, v_k_1024_);
lean_dec_ref(v_k_1024_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2(size_t v_sz_1026_, size_t v_i_1027_, lean_object* v_bs_1028_){
_start:
{
uint8_t v___x_1029_; 
v___x_1029_ = lean_usize_dec_lt(v_i_1027_, v_sz_1026_);
if (v___x_1029_ == 0)
{
lean_object* v___x_1030_; 
v___x_1030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1030_, 0, v_bs_1028_);
return v___x_1030_;
}
else
{
lean_object* v_v_1031_; lean_object* v___x_1032_; 
v_v_1031_ = lean_array_uget_borrowed(v_bs_1028_, v_i_1027_);
lean_inc(v_v_1031_);
v___x_1032_ = l_Lean_Lsp_instFromJsonRange_fromJson(v_v_1031_);
if (lean_obj_tag(v___x_1032_) == 0)
{
lean_object* v_a_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1040_; 
lean_dec_ref(v_bs_1028_);
v_a_1033_ = lean_ctor_get(v___x_1032_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1035_ = v___x_1032_;
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_a_1033_);
lean_dec(v___x_1032_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1040_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1038_; 
if (v_isShared_1036_ == 0)
{
v___x_1038_ = v___x_1035_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v_a_1033_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1042_; lean_object* v_bs_x27_1043_; size_t v___x_1044_; size_t v___x_1045_; lean_object* v___x_1046_; 
v_a_1041_ = lean_ctor_get(v___x_1032_, 0);
lean_inc(v_a_1041_);
lean_dec_ref_known(v___x_1032_, 1);
v___x_1042_ = lean_unsigned_to_nat(0u);
v_bs_x27_1043_ = lean_array_uset(v_bs_1028_, v_i_1027_, v___x_1042_);
v___x_1044_ = ((size_t)1ULL);
v___x_1045_ = lean_usize_add(v_i_1027_, v___x_1044_);
v___x_1046_ = lean_array_uset(v_bs_x27_1043_, v_i_1027_, v_a_1041_);
v_i_1027_ = v___x_1045_;
v_bs_1028_ = v___x_1046_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_1048_, lean_object* v_i_1049_, lean_object* v_bs_1050_){
_start:
{
size_t v_sz_boxed_1051_; size_t v_i_boxed_1052_; lean_object* v_res_1053_; 
v_sz_boxed_1051_ = lean_unbox_usize(v_sz_1048_);
lean_dec(v_sz_1048_);
v_i_boxed_1052_ = lean_unbox_usize(v_i_1049_);
lean_dec(v_i_1049_);
v_res_1053_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2(v_sz_boxed_1051_, v_i_boxed_1052_, v_bs_1050_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1(lean_object* v_x_1055_){
_start:
{
if (lean_obj_tag(v_x_1055_) == 4)
{
lean_object* v_elems_1056_; size_t v_sz_1057_; size_t v___x_1058_; lean_object* v___x_1059_; 
v_elems_1056_ = lean_ctor_get(v_x_1055_, 0);
lean_inc_ref(v_elems_1056_);
lean_dec_ref_known(v_x_1055_, 1);
v_sz_1057_ = lean_array_size(v_elems_1056_);
v___x_1058_ = ((size_t)0ULL);
v___x_1059_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1_spec__2(v_sz_1057_, v___x_1058_, v_elems_1056_);
return v___x_1059_;
}
else
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1060_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_1061_ = lean_unsigned_to_nat(80u);
v___x_1062_ = l_Lean_Json_pretty(v_x_1055_, v___x_1061_);
v___x_1063_ = lean_string_append(v___x_1060_, v___x_1062_);
lean_dec_ref(v___x_1062_);
v___x_1064_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_1065_ = lean_string_append(v___x_1063_, v___x_1064_);
v___x_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
return v___x_1066_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1(lean_object* v_j_1067_, lean_object* v_k_1068_){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1069_ = l_Lean_Json_getObjValD(v_j_1067_, v_k_1068_);
v___x_1070_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1(v___x_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1___boxed(lean_object* v_j_1071_, lean_object* v_k_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1(v_j_1071_, v_k_1072_);
lean_dec_ref(v_k_1072_);
return v_res_1073_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10(void){
_start:
{
uint8_t v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1078_ = 1;
v___x_1079_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__9));
v___x_1080_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1079_, v___x_1078_);
return v___x_1080_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6(void){
_start:
{
uint8_t v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1091_ = 1;
v___x_1092_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__5));
v___x_1093_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1092_, v___x_1091_);
return v___x_1093_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8(void){
_start:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1094_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__7));
v___x_1095_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__6);
v___x_1096_ = lean_string_append(v___x_1095_, v___x_1094_);
return v___x_1096_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11(void){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___x_1097_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10);
v___x_1098_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8);
v___x_1099_ = lean_string_append(v___x_1098_, v___x_1097_);
return v___x_1099_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13(void){
_start:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1100_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12));
v___x_1101_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__11);
v___x_1102_ = lean_string_append(v___x_1101_, v___x_1100_);
return v___x_1102_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16(void){
_start:
{
uint8_t v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1106_ = 1;
v___x_1107_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__15));
v___x_1108_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1107_, v___x_1106_);
return v___x_1108_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17(void){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1109_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__16);
v___x_1110_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8);
v___x_1111_ = lean_string_append(v___x_1110_, v___x_1109_);
return v___x_1111_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18(void){
_start:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1112_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12));
v___x_1113_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__17);
v___x_1114_ = lean_string_append(v___x_1113_, v___x_1112_);
return v___x_1114_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21(void){
_start:
{
uint8_t v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1118_ = 1;
v___x_1119_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__20));
v___x_1120_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1119_, v___x_1118_);
return v___x_1120_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22(void){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1121_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21);
v___x_1122_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__8);
v___x_1123_ = lean_string_append(v___x_1122_, v___x_1121_);
return v___x_1123_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23(void){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1124_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12));
v___x_1125_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__22);
v___x_1126_ = lean_string_append(v___x_1125_, v___x_1124_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson(lean_object* v_json_1127_){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0));
lean_inc(v_json_1127_);
v___x_1129_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__0(v_json_1127_, v___x_1128_);
if (lean_obj_tag(v___x_1129_) == 0)
{
lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1139_; 
lean_dec(v_json_1127_);
v_a_1130_ = lean_ctor_get(v___x_1129_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1129_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1132_ = v___x_1129_;
v_isShared_1133_ = v_isSharedCheck_1139_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_dec(v___x_1129_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1139_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1137_; 
v___x_1134_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__13);
v___x_1135_ = lean_string_append(v___x_1134_, v_a_1130_);
lean_dec(v_a_1130_);
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 0, v___x_1135_);
v___x_1137_ = v___x_1132_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v___x_1135_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
else
{
lean_object* v_a_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v_a_1140_ = lean_ctor_get(v___x_1129_, 0);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1129_, 1);
v___x_1141_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14));
lean_inc(v_json_1127_);
v___x_1142_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1(v_json_1127_, v___x_1141_);
if (lean_obj_tag(v___x_1142_) == 0)
{
lean_object* v_a_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1152_; 
lean_dec(v_a_1140_);
lean_dec(v_json_1127_);
v_a_1143_ = lean_ctor_get(v___x_1142_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v___x_1142_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1145_ = v___x_1142_;
v_isShared_1146_ = v_isSharedCheck_1152_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_a_1143_);
lean_dec(v___x_1142_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1152_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1150_; 
v___x_1147_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__18);
v___x_1148_ = lean_string_append(v___x_1147_, v_a_1143_);
lean_dec(v_a_1143_);
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 0, v___x_1148_);
v___x_1150_ = v___x_1145_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v___x_1148_);
v___x_1150_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
return v___x_1150_;
}
}
}
else
{
lean_object* v_a_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v_a_1153_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_a_1153_);
lean_dec_ref_known(v___x_1142_, 1);
v___x_1154_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19));
v___x_1155_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2(v_json_1127_, v___x_1154_);
if (lean_obj_tag(v___x_1155_) == 0)
{
lean_object* v_a_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1165_; 
lean_dec(v_a_1153_);
lean_dec(v_a_1140_);
v_a_1156_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1158_ = v___x_1155_;
v_isShared_1159_ = v_isSharedCheck_1165_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_a_1156_);
lean_dec(v___x_1155_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1165_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1163_; 
v___x_1160_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__23);
v___x_1161_ = lean_string_append(v___x_1160_, v_a_1156_);
lean_dec(v_a_1156_);
if (v_isShared_1159_ == 0)
{
lean_ctor_set(v___x_1158_, 0, v___x_1161_);
v___x_1163_ = v___x_1158_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v___x_1161_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
else
{
lean_object* v_a_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1174_; 
v_a_1166_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1174_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1174_ == 0)
{
v___x_1168_ = v___x_1155_;
v_isShared_1169_ = v_isSharedCheck_1174_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_a_1166_);
lean_dec(v___x_1155_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1174_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v___x_1170_; lean_object* v___x_1172_; 
v___x_1170_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1170_, 0, v_a_1140_);
lean_ctor_set(v___x_1170_, 1, v_a_1153_);
lean_ctor_set(v___x_1170_, 2, v_a_1166_);
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 0, v___x_1170_);
v___x_1172_ = v___x_1168_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v___x_1170_);
v___x_1172_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
return v___x_1172_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5(size_t v_sz_1175_, size_t v_i_1176_, lean_object* v_bs_1177_){
_start:
{
uint8_t v___x_1178_; 
v___x_1178_ = lean_usize_dec_lt(v_i_1176_, v_sz_1175_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1179_, 0, v_bs_1177_);
return v___x_1179_;
}
else
{
lean_object* v_v_1180_; lean_object* v___x_1181_; 
v_v_1180_ = lean_array_uget_borrowed(v_bs_1177_, v_i_1176_);
lean_inc(v_v_1180_);
v___x_1181_ = l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson(v_v_1180_);
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec_ref(v_bs_1177_);
v_a_1182_ = lean_ctor_get(v___x_1181_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1181_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1181_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
else
{
lean_object* v_a_1190_; lean_object* v___x_1191_; lean_object* v_bs_x27_1192_; size_t v___x_1193_; size_t v___x_1194_; lean_object* v___x_1195_; 
v_a_1190_ = lean_ctor_get(v___x_1181_, 0);
lean_inc(v_a_1190_);
lean_dec_ref_known(v___x_1181_, 1);
v___x_1191_ = lean_unsigned_to_nat(0u);
v_bs_x27_1192_ = lean_array_uset(v_bs_1177_, v_i_1176_, v___x_1191_);
v___x_1193_ = ((size_t)1ULL);
v___x_1194_ = lean_usize_add(v_i_1176_, v___x_1193_);
v___x_1195_ = lean_array_uset(v_bs_x27_1192_, v_i_1176_, v_a_1190_);
v_i_1176_ = v___x_1194_;
v_bs_1177_ = v___x_1195_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3(lean_object* v_x_1197_){
_start:
{
if (lean_obj_tag(v_x_1197_) == 4)
{
lean_object* v_elems_1198_; size_t v_sz_1199_; size_t v___x_1200_; lean_object* v___x_1201_; 
v_elems_1198_ = lean_ctor_get(v_x_1197_, 0);
lean_inc_ref(v_elems_1198_);
lean_dec_ref_known(v_x_1197_, 1);
v_sz_1199_ = lean_array_size(v_elems_1198_);
v___x_1200_ = ((size_t)0ULL);
v___x_1201_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5(v_sz_1199_, v___x_1200_, v_elems_1198_);
return v___x_1201_;
}
else
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1202_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_1203_ = lean_unsigned_to_nat(80u);
v___x_1204_ = l_Lean_Json_pretty(v_x_1197_, v___x_1203_);
v___x_1205_ = lean_string_append(v___x_1202_, v___x_1204_);
lean_dec_ref(v___x_1204_);
v___x_1206_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_1207_ = lean_string_append(v___x_1205_, v___x_1206_);
v___x_1208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
return v___x_1208_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2(lean_object* v_j_1209_, lean_object* v_k_1210_){
_start:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; 
v___x_1211_ = l_Lean_Json_getObjValD(v_j_1209_, v_k_1210_);
v___x_1212_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3(v___x_1211_);
return v___x_1212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2___boxed(lean_object* v_j_1213_, lean_object* v_k_1214_){
_start:
{
lean_object* v_res_1215_; 
v_res_1215_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2(v_j_1213_, v_k_1214_);
lean_dec_ref(v_k_1214_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5___boxed(lean_object* v_sz_1216_, lean_object* v_i_1217_, lean_object* v_bs_1218_){
_start:
{
size_t v_sz_boxed_1219_; size_t v_i_boxed_1220_; lean_object* v_res_1221_; 
v_sz_boxed_1219_ = lean_unbox_usize(v_sz_1216_);
lean_dec(v_sz_1216_);
v_i_boxed_1220_ = lean_unbox_usize(v_i_1217_);
lean_dec(v_i_1217_);
v_res_1221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__2_spec__3_spec__5(v_sz_boxed_1219_, v_i_boxed_1220_, v_bs_1218_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__2(lean_object* v_a_1224_, lean_object* v_a_1225_){
_start:
{
if (lean_obj_tag(v_a_1224_) == 0)
{
lean_object* v___x_1226_; 
v___x_1226_ = lean_array_to_list(v_a_1225_);
return v___x_1226_;
}
else
{
lean_object* v_head_1227_; lean_object* v_tail_1228_; lean_object* v___x_1229_; 
v_head_1227_ = lean_ctor_get(v_a_1224_, 0);
lean_inc(v_head_1227_);
v_tail_1228_ = lean_ctor_get(v_a_1224_, 1);
lean_inc(v_tail_1228_);
lean_dec_ref_known(v_a_1224_, 2);
v___x_1229_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1225_, v_head_1227_);
v_a_1224_ = v_tail_1228_;
v_a_1225_ = v___x_1229_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0(size_t v_sz_1231_, size_t v_i_1232_, lean_object* v_bs_1233_){
_start:
{
uint8_t v___x_1234_; 
v___x_1234_ = lean_usize_dec_lt(v_i_1232_, v_sz_1231_);
if (v___x_1234_ == 0)
{
return v_bs_1233_;
}
else
{
lean_object* v_v_1235_; lean_object* v___x_1236_; lean_object* v_bs_x27_1237_; lean_object* v___x_1238_; size_t v___x_1239_; size_t v___x_1240_; lean_object* v___x_1241_; 
v_v_1235_ = lean_array_uget(v_bs_1233_, v_i_1232_);
v___x_1236_ = lean_unsigned_to_nat(0u);
v_bs_x27_1237_ = lean_array_uset(v_bs_1233_, v_i_1232_, v___x_1236_);
v___x_1238_ = l_Lean_Lsp_instToJsonRange_toJson(v_v_1235_);
v___x_1239_ = ((size_t)1ULL);
v___x_1240_ = lean_usize_add(v_i_1232_, v___x_1239_);
v___x_1241_ = lean_array_uset(v_bs_x27_1237_, v_i_1232_, v___x_1238_);
v_i_1232_ = v___x_1240_;
v_bs_1233_ = v___x_1241_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0___boxed(lean_object* v_sz_1243_, lean_object* v_i_1244_, lean_object* v_bs_1245_){
_start:
{
size_t v_sz_boxed_1246_; size_t v_i_boxed_1247_; lean_object* v_res_1248_; 
v_sz_boxed_1246_ = lean_unbox_usize(v_sz_1243_);
lean_dec(v_sz_1243_);
v_i_boxed_1247_ = lean_unbox_usize(v_i_1244_);
lean_dec(v_i_1244_);
v_res_1248_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0(v_sz_boxed_1246_, v_i_boxed_1247_, v_bs_1245_);
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0(lean_object* v_a_1249_){
_start:
{
size_t v_sz_1250_; size_t v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; 
v_sz_1250_ = lean_array_size(v_a_1249_);
v___x_1251_ = ((size_t)0ULL);
v___x_1252_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0_spec__0(v_sz_1250_, v___x_1251_, v_a_1249_);
v___x_1253_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
return v___x_1253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson(lean_object* v_x_1256_){
_start:
{
lean_object* v_item_1257_; lean_object* v_fromRanges_1258_; lean_object* v_children_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v_item_1257_ = lean_ctor_get(v_x_1256_, 0);
lean_inc_ref(v_item_1257_);
v_fromRanges_1258_ = lean_ctor_get(v_x_1256_, 1);
lean_inc_ref(v_fromRanges_1258_);
v_children_1259_ = lean_ctor_get(v_x_1256_, 2);
lean_inc_ref(v_children_1259_);
lean_dec_ref(v_x_1256_);
v___x_1260_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0));
v___x_1261_ = l_Lean_Lsp_instToJsonCallHierarchyItem_toJson(v_item_1257_);
v___x_1262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1260_);
lean_ctor_set(v___x_1262_, 1, v___x_1261_);
v___x_1263_ = lean_box(0);
v___x_1264_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1262_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
v___x_1265_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__14));
v___x_1266_ = l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__0(v_fromRanges_1258_);
v___x_1267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1267_, 0, v___x_1265_);
lean_ctor_set(v___x_1267_, 1, v___x_1266_);
v___x_1268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1268_, 0, v___x_1267_);
lean_ctor_set(v___x_1268_, 1, v___x_1263_);
v___x_1269_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19));
v___x_1270_ = l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1(v_children_1259_);
v___x_1271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1271_, 0, v___x_1269_);
lean_ctor_set(v___x_1271_, 1, v___x_1270_);
v___x_1272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1271_);
lean_ctor_set(v___x_1272_, 1, v___x_1263_);
v___x_1273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1273_, 0, v___x_1272_);
lean_ctor_set(v___x_1273_, 1, v___x_1263_);
v___x_1274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1268_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
v___x_1275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1264_);
lean_ctor_set(v___x_1275_, 1, v___x_1274_);
v___x_1276_ = ((lean_object*)(l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson___closed__0));
v___x_1277_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__2(v___x_1275_, v___x_1276_);
v___x_1278_ = l_Lean_Json_mkObj(v___x_1277_);
lean_dec(v___x_1277_);
return v___x_1278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2(size_t v_sz_1279_, size_t v_i_1280_, lean_object* v_bs_1281_){
_start:
{
uint8_t v___x_1282_; 
v___x_1282_ = lean_usize_dec_lt(v_i_1280_, v_sz_1279_);
if (v___x_1282_ == 0)
{
return v_bs_1281_;
}
else
{
lean_object* v_v_1283_; lean_object* v___x_1284_; lean_object* v_bs_x27_1285_; lean_object* v___x_1286_; size_t v___x_1287_; size_t v___x_1288_; lean_object* v___x_1289_; 
v_v_1283_ = lean_array_uget(v_bs_1281_, v_i_1280_);
v___x_1284_ = lean_unsigned_to_nat(0u);
v_bs_x27_1285_ = lean_array_uset(v_bs_1281_, v_i_1280_, v___x_1284_);
v___x_1286_ = l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson(v_v_1283_);
v___x_1287_ = ((size_t)1ULL);
v___x_1288_ = lean_usize_add(v_i_1280_, v___x_1287_);
v___x_1289_ = lean_array_uset(v_bs_x27_1285_, v_i_1280_, v___x_1286_);
v_i_1280_ = v___x_1288_;
v_bs_1281_ = v___x_1289_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1(lean_object* v_a_1291_){
_start:
{
size_t v_sz_1292_; size_t v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; 
v_sz_1292_ = lean_array_size(v_a_1291_);
v___x_1293_ = ((size_t)0ULL);
v___x_1294_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2(v_sz_1292_, v___x_1293_, v_a_1291_);
v___x_1295_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1294_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2___boxed(lean_object* v_sz_1296_, lean_object* v_i_1297_, lean_object* v_bs_1298_){
_start:
{
size_t v_sz_boxed_1299_; size_t v_i_boxed_1300_; lean_object* v_res_1301_; 
v_sz_boxed_1299_ = lean_unbox_usize(v_sz_1296_);
lean_dec(v_sz_1296_);
v_i_boxed_1300_ = lean_unbox_usize(v_i_1297_);
lean_dec(v_i_1297_);
v_res_1301_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__1_spec__2(v_sz_boxed_1299_, v_i_boxed_1300_, v_bs_1298_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(lean_object* v_k_1304_, lean_object* v_v_1305_, lean_object* v_t_1306_){
_start:
{
if (lean_obj_tag(v_t_1306_) == 0)
{
lean_object* v_size_1307_; lean_object* v_k_1308_; lean_object* v_v_1309_; lean_object* v_l_1310_; lean_object* v_r_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1591_; 
v_size_1307_ = lean_ctor_get(v_t_1306_, 0);
v_k_1308_ = lean_ctor_get(v_t_1306_, 1);
v_v_1309_ = lean_ctor_get(v_t_1306_, 2);
v_l_1310_ = lean_ctor_get(v_t_1306_, 3);
v_r_1311_ = lean_ctor_get(v_t_1306_, 4);
v_isSharedCheck_1591_ = !lean_is_exclusive(v_t_1306_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1313_ = v_t_1306_;
v_isShared_1314_ = v_isSharedCheck_1591_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_r_1311_);
lean_inc(v_l_1310_);
lean_inc(v_v_1309_);
lean_inc(v_k_1308_);
lean_inc(v_size_1307_);
lean_dec(v_t_1306_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1591_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
uint8_t v___x_1315_; 
v___x_1315_ = lean_string_compare(v_k_1304_, v_k_1308_);
switch(v___x_1315_)
{
case 0:
{
lean_object* v_impl_1316_; lean_object* v___x_1317_; 
lean_dec(v_size_1307_);
v_impl_1316_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_k_1304_, v_v_1305_, v_l_1310_);
v___x_1317_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1311_) == 0)
{
lean_object* v_size_1318_; lean_object* v_size_1319_; lean_object* v_k_1320_; lean_object* v_v_1321_; lean_object* v_l_1322_; lean_object* v_r_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; uint8_t v___x_1326_; 
v_size_1318_ = lean_ctor_get(v_r_1311_, 0);
v_size_1319_ = lean_ctor_get(v_impl_1316_, 0);
v_k_1320_ = lean_ctor_get(v_impl_1316_, 1);
v_v_1321_ = lean_ctor_get(v_impl_1316_, 2);
v_l_1322_ = lean_ctor_get(v_impl_1316_, 3);
v_r_1323_ = lean_ctor_get(v_impl_1316_, 4);
lean_inc(v_r_1323_);
v___x_1324_ = lean_unsigned_to_nat(3u);
v___x_1325_ = lean_nat_mul(v___x_1324_, v_size_1318_);
v___x_1326_ = lean_nat_dec_lt(v___x_1325_, v_size_1319_);
lean_dec(v___x_1325_);
if (v___x_1326_ == 0)
{
lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1330_; 
lean_dec(v_r_1323_);
v___x_1327_ = lean_nat_add(v___x_1317_, v_size_1319_);
v___x_1328_ = lean_nat_add(v___x_1327_, v_size_1318_);
lean_dec(v___x_1327_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 3, v_impl_1316_);
lean_ctor_set(v___x_1313_, 0, v___x_1328_);
v___x_1330_ = v___x_1313_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v___x_1328_);
lean_ctor_set(v_reuseFailAlloc_1331_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1331_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1331_, 3, v_impl_1316_);
lean_ctor_set(v_reuseFailAlloc_1331_, 4, v_r_1311_);
v___x_1330_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
return v___x_1330_;
}
}
else
{
lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1397_; 
lean_inc(v_l_1322_);
lean_inc(v_v_1321_);
lean_inc(v_k_1320_);
lean_inc(v_size_1319_);
v_isSharedCheck_1397_ = !lean_is_exclusive(v_impl_1316_);
if (v_isSharedCheck_1397_ == 0)
{
lean_object* v_unused_1398_; lean_object* v_unused_1399_; lean_object* v_unused_1400_; lean_object* v_unused_1401_; lean_object* v_unused_1402_; 
v_unused_1398_ = lean_ctor_get(v_impl_1316_, 4);
lean_dec(v_unused_1398_);
v_unused_1399_ = lean_ctor_get(v_impl_1316_, 3);
lean_dec(v_unused_1399_);
v_unused_1400_ = lean_ctor_get(v_impl_1316_, 2);
lean_dec(v_unused_1400_);
v_unused_1401_ = lean_ctor_get(v_impl_1316_, 1);
lean_dec(v_unused_1401_);
v_unused_1402_ = lean_ctor_get(v_impl_1316_, 0);
lean_dec(v_unused_1402_);
v___x_1333_ = v_impl_1316_;
v_isShared_1334_ = v_isSharedCheck_1397_;
goto v_resetjp_1332_;
}
else
{
lean_dec(v_impl_1316_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1397_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v_size_1335_; lean_object* v_size_1336_; lean_object* v_k_1337_; lean_object* v_v_1338_; lean_object* v_l_1339_; lean_object* v_r_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; uint8_t v___x_1343_; 
v_size_1335_ = lean_ctor_get(v_l_1322_, 0);
v_size_1336_ = lean_ctor_get(v_r_1323_, 0);
v_k_1337_ = lean_ctor_get(v_r_1323_, 1);
v_v_1338_ = lean_ctor_get(v_r_1323_, 2);
v_l_1339_ = lean_ctor_get(v_r_1323_, 3);
v_r_1340_ = lean_ctor_get(v_r_1323_, 4);
v___x_1341_ = lean_unsigned_to_nat(2u);
v___x_1342_ = lean_nat_mul(v___x_1341_, v_size_1335_);
v___x_1343_ = lean_nat_dec_lt(v_size_1336_, v___x_1342_);
lean_dec(v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1345_; uint8_t v_isShared_1346_; uint8_t v_isSharedCheck_1372_; 
lean_inc(v_r_1340_);
lean_inc(v_l_1339_);
lean_inc(v_v_1338_);
lean_inc(v_k_1337_);
v_isSharedCheck_1372_ = !lean_is_exclusive(v_r_1323_);
if (v_isSharedCheck_1372_ == 0)
{
lean_object* v_unused_1373_; lean_object* v_unused_1374_; lean_object* v_unused_1375_; lean_object* v_unused_1376_; lean_object* v_unused_1377_; 
v_unused_1373_ = lean_ctor_get(v_r_1323_, 4);
lean_dec(v_unused_1373_);
v_unused_1374_ = lean_ctor_get(v_r_1323_, 3);
lean_dec(v_unused_1374_);
v_unused_1375_ = lean_ctor_get(v_r_1323_, 2);
lean_dec(v_unused_1375_);
v_unused_1376_ = lean_ctor_get(v_r_1323_, 1);
lean_dec(v_unused_1376_);
v_unused_1377_ = lean_ctor_get(v_r_1323_, 0);
lean_dec(v_unused_1377_);
v___x_1345_ = v_r_1323_;
v_isShared_1346_ = v_isSharedCheck_1372_;
goto v_resetjp_1344_;
}
else
{
lean_dec(v_r_1323_);
v___x_1345_ = lean_box(0);
v_isShared_1346_ = v_isSharedCheck_1372_;
goto v_resetjp_1344_;
}
v_resetjp_1344_:
{
lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___y_1350_; lean_object* v___y_1351_; lean_object* v___y_1352_; lean_object* v___x_1360_; lean_object* v___y_1362_; 
v___x_1347_ = lean_nat_add(v___x_1317_, v_size_1319_);
lean_dec(v_size_1319_);
v___x_1348_ = lean_nat_add(v___x_1347_, v_size_1318_);
lean_dec(v___x_1347_);
v___x_1360_ = lean_nat_add(v___x_1317_, v_size_1335_);
if (lean_obj_tag(v_l_1339_) == 0)
{
lean_object* v_size_1370_; 
v_size_1370_ = lean_ctor_get(v_l_1339_, 0);
lean_inc(v_size_1370_);
v___y_1362_ = v_size_1370_;
goto v___jp_1361_;
}
else
{
lean_object* v___x_1371_; 
v___x_1371_ = lean_unsigned_to_nat(0u);
v___y_1362_ = v___x_1371_;
goto v___jp_1361_;
}
v___jp_1349_:
{
lean_object* v___x_1353_; lean_object* v___x_1355_; 
v___x_1353_ = lean_nat_add(v___y_1350_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec(v___y_1350_);
if (v_isShared_1346_ == 0)
{
lean_ctor_set(v___x_1345_, 4, v_r_1311_);
lean_ctor_set(v___x_1345_, 3, v_r_1340_);
lean_ctor_set(v___x_1345_, 2, v_v_1309_);
lean_ctor_set(v___x_1345_, 1, v_k_1308_);
lean_ctor_set(v___x_1345_, 0, v___x_1353_);
v___x_1355_ = v___x_1345_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___x_1353_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1359_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1359_, 3, v_r_1340_);
lean_ctor_set(v_reuseFailAlloc_1359_, 4, v_r_1311_);
v___x_1355_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
lean_object* v___x_1357_; 
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 4, v___x_1355_);
lean_ctor_set(v___x_1333_, 3, v___y_1351_);
lean_ctor_set(v___x_1333_, 2, v_v_1338_);
lean_ctor_set(v___x_1333_, 1, v_k_1337_);
lean_ctor_set(v___x_1333_, 0, v___x_1348_);
v___x_1357_ = v___x_1333_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1348_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_k_1337_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v_v_1338_);
lean_ctor_set(v_reuseFailAlloc_1358_, 3, v___y_1351_);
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
v___jp_1361_:
{
lean_object* v___x_1363_; lean_object* v___x_1365_; 
v___x_1363_ = lean_nat_add(v___x_1360_, v___y_1362_);
lean_dec(v___y_1362_);
lean_dec(v___x_1360_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_l_1339_);
lean_ctor_set(v___x_1313_, 3, v_l_1322_);
lean_ctor_set(v___x_1313_, 2, v_v_1321_);
lean_ctor_set(v___x_1313_, 1, v_k_1320_);
lean_ctor_set(v___x_1313_, 0, v___x_1363_);
v___x_1365_ = v___x_1313_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v___x_1363_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1369_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1369_, 3, v_l_1322_);
lean_ctor_set(v_reuseFailAlloc_1369_, 4, v_l_1339_);
v___x_1365_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
lean_object* v___x_1366_; 
v___x_1366_ = lean_nat_add(v___x_1317_, v_size_1318_);
if (lean_obj_tag(v_r_1340_) == 0)
{
lean_object* v_size_1367_; 
v_size_1367_ = lean_ctor_get(v_r_1340_, 0);
lean_inc(v_size_1367_);
v___y_1350_ = v___x_1366_;
v___y_1351_ = v___x_1365_;
v___y_1352_ = v_size_1367_;
goto v___jp_1349_;
}
else
{
lean_object* v___x_1368_; 
v___x_1368_ = lean_unsigned_to_nat(0u);
v___y_1350_ = v___x_1366_;
v___y_1351_ = v___x_1365_;
v___y_1352_ = v___x_1368_;
goto v___jp_1349_;
}
}
}
}
}
else
{
lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1383_; 
lean_del_object(v___x_1313_);
v___x_1378_ = lean_nat_add(v___x_1317_, v_size_1319_);
lean_dec(v_size_1319_);
v___x_1379_ = lean_nat_add(v___x_1378_, v_size_1318_);
lean_dec(v___x_1378_);
v___x_1380_ = lean_nat_add(v___x_1317_, v_size_1318_);
v___x_1381_ = lean_nat_add(v___x_1380_, v_size_1336_);
lean_dec(v___x_1380_);
lean_inc_ref(v_r_1311_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 4, v_r_1311_);
lean_ctor_set(v___x_1333_, 3, v_r_1323_);
lean_ctor_set(v___x_1333_, 2, v_v_1309_);
lean_ctor_set(v___x_1333_, 1, v_k_1308_);
lean_ctor_set(v___x_1333_, 0, v___x_1381_);
v___x_1383_ = v___x_1333_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v___x_1381_);
lean_ctor_set(v_reuseFailAlloc_1396_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1396_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1396_, 3, v_r_1323_);
lean_ctor_set(v_reuseFailAlloc_1396_, 4, v_r_1311_);
v___x_1383_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
v_isSharedCheck_1390_ = !lean_is_exclusive(v_r_1311_);
if (v_isSharedCheck_1390_ == 0)
{
lean_object* v_unused_1391_; lean_object* v_unused_1392_; lean_object* v_unused_1393_; lean_object* v_unused_1394_; lean_object* v_unused_1395_; 
v_unused_1391_ = lean_ctor_get(v_r_1311_, 4);
lean_dec(v_unused_1391_);
v_unused_1392_ = lean_ctor_get(v_r_1311_, 3);
lean_dec(v_unused_1392_);
v_unused_1393_ = lean_ctor_get(v_r_1311_, 2);
lean_dec(v_unused_1393_);
v_unused_1394_ = lean_ctor_get(v_r_1311_, 1);
lean_dec(v_unused_1394_);
v_unused_1395_ = lean_ctor_get(v_r_1311_, 0);
lean_dec(v_unused_1395_);
v___x_1385_ = v_r_1311_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_dec(v_r_1311_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
lean_ctor_set(v___x_1385_, 4, v___x_1383_);
lean_ctor_set(v___x_1385_, 3, v_l_1322_);
lean_ctor_set(v___x_1385_, 2, v_v_1321_);
lean_ctor_set(v___x_1385_, 1, v_k_1320_);
lean_ctor_set(v___x_1385_, 0, v___x_1379_);
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v___x_1379_);
lean_ctor_set(v_reuseFailAlloc_1389_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1389_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1389_, 3, v_l_1322_);
lean_ctor_set(v_reuseFailAlloc_1389_, 4, v___x_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1403_; 
v_l_1403_ = lean_ctor_get(v_impl_1316_, 3);
if (lean_obj_tag(v_l_1403_) == 0)
{
lean_object* v_r_1404_; lean_object* v_k_1405_; lean_object* v_v_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1417_; 
lean_inc_ref(v_l_1403_);
v_r_1404_ = lean_ctor_get(v_impl_1316_, 4);
v_k_1405_ = lean_ctor_get(v_impl_1316_, 1);
v_v_1406_ = lean_ctor_get(v_impl_1316_, 2);
v_isSharedCheck_1417_ = !lean_is_exclusive(v_impl_1316_);
if (v_isSharedCheck_1417_ == 0)
{
lean_object* v_unused_1418_; lean_object* v_unused_1419_; 
v_unused_1418_ = lean_ctor_get(v_impl_1316_, 3);
lean_dec(v_unused_1418_);
v_unused_1419_ = lean_ctor_get(v_impl_1316_, 0);
lean_dec(v_unused_1419_);
v___x_1408_ = v_impl_1316_;
v_isShared_1409_ = v_isSharedCheck_1417_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_r_1404_);
lean_inc(v_v_1406_);
lean_inc(v_k_1405_);
lean_dec(v_impl_1316_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1417_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1410_; lean_object* v___x_1412_; 
v___x_1410_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1404_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 3, v_r_1404_);
lean_ctor_set(v___x_1408_, 2, v_v_1309_);
lean_ctor_set(v___x_1408_, 1, v_k_1308_);
lean_ctor_set(v___x_1408_, 0, v___x_1317_);
v___x_1412_ = v___x_1408_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1416_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1416_, 3, v_r_1404_);
lean_ctor_set(v_reuseFailAlloc_1416_, 4, v_r_1404_);
v___x_1412_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
lean_object* v___x_1414_; 
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v___x_1412_);
lean_ctor_set(v___x_1313_, 3, v_l_1403_);
lean_ctor_set(v___x_1313_, 2, v_v_1406_);
lean_ctor_set(v___x_1313_, 1, v_k_1405_);
lean_ctor_set(v___x_1313_, 0, v___x_1410_);
v___x_1414_ = v___x_1313_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1410_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_k_1405_);
lean_ctor_set(v_reuseFailAlloc_1415_, 2, v_v_1406_);
lean_ctor_set(v_reuseFailAlloc_1415_, 3, v_l_1403_);
lean_ctor_set(v_reuseFailAlloc_1415_, 4, v___x_1412_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
}
else
{
lean_object* v_r_1420_; 
v_r_1420_ = lean_ctor_get(v_impl_1316_, 4);
lean_inc(v_r_1420_);
if (lean_obj_tag(v_r_1420_) == 0)
{
lean_object* v_k_1421_; lean_object* v_v_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1445_; 
lean_inc(v_l_1403_);
v_k_1421_ = lean_ctor_get(v_impl_1316_, 1);
v_v_1422_ = lean_ctor_get(v_impl_1316_, 2);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_impl_1316_);
if (v_isSharedCheck_1445_ == 0)
{
lean_object* v_unused_1446_; lean_object* v_unused_1447_; lean_object* v_unused_1448_; 
v_unused_1446_ = lean_ctor_get(v_impl_1316_, 4);
lean_dec(v_unused_1446_);
v_unused_1447_ = lean_ctor_get(v_impl_1316_, 3);
lean_dec(v_unused_1447_);
v_unused_1448_ = lean_ctor_get(v_impl_1316_, 0);
lean_dec(v_unused_1448_);
v___x_1424_ = v_impl_1316_;
v_isShared_1425_ = v_isSharedCheck_1445_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_v_1422_);
lean_inc(v_k_1421_);
lean_dec(v_impl_1316_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1445_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v_k_1426_; lean_object* v_v_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1441_; 
v_k_1426_ = lean_ctor_get(v_r_1420_, 1);
v_v_1427_ = lean_ctor_get(v_r_1420_, 2);
v_isSharedCheck_1441_ = !lean_is_exclusive(v_r_1420_);
if (v_isSharedCheck_1441_ == 0)
{
lean_object* v_unused_1442_; lean_object* v_unused_1443_; lean_object* v_unused_1444_; 
v_unused_1442_ = lean_ctor_get(v_r_1420_, 4);
lean_dec(v_unused_1442_);
v_unused_1443_ = lean_ctor_get(v_r_1420_, 3);
lean_dec(v_unused_1443_);
v_unused_1444_ = lean_ctor_get(v_r_1420_, 0);
lean_dec(v_unused_1444_);
v___x_1429_ = v_r_1420_;
v_isShared_1430_ = v_isSharedCheck_1441_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_v_1427_);
lean_inc(v_k_1426_);
lean_dec(v_r_1420_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1441_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; lean_object* v___x_1433_; 
v___x_1431_ = lean_unsigned_to_nat(3u);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 4, v_l_1403_);
lean_ctor_set(v___x_1429_, 3, v_l_1403_);
lean_ctor_set(v___x_1429_, 2, v_v_1422_);
lean_ctor_set(v___x_1429_, 1, v_k_1421_);
lean_ctor_set(v___x_1429_, 0, v___x_1317_);
v___x_1433_ = v___x_1429_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1440_, 1, v_k_1421_);
lean_ctor_set(v_reuseFailAlloc_1440_, 2, v_v_1422_);
lean_ctor_set(v_reuseFailAlloc_1440_, 3, v_l_1403_);
lean_ctor_set(v_reuseFailAlloc_1440_, 4, v_l_1403_);
v___x_1433_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1435_; 
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 4, v_l_1403_);
lean_ctor_set(v___x_1424_, 2, v_v_1309_);
lean_ctor_set(v___x_1424_, 1, v_k_1308_);
lean_ctor_set(v___x_1424_, 0, v___x_1317_);
v___x_1435_ = v___x_1424_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1439_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1439_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1439_, 3, v_l_1403_);
lean_ctor_set(v_reuseFailAlloc_1439_, 4, v_l_1403_);
v___x_1435_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
lean_object* v___x_1437_; 
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v___x_1435_);
lean_ctor_set(v___x_1313_, 3, v___x_1433_);
lean_ctor_set(v___x_1313_, 2, v_v_1427_);
lean_ctor_set(v___x_1313_, 1, v_k_1426_);
lean_ctor_set(v___x_1313_, 0, v___x_1431_);
v___x_1437_ = v___x_1313_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1431_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v_k_1426_);
lean_ctor_set(v_reuseFailAlloc_1438_, 2, v_v_1427_);
lean_ctor_set(v_reuseFailAlloc_1438_, 3, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1438_, 4, v___x_1435_);
v___x_1437_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
return v___x_1437_;
}
}
}
}
}
}
else
{
lean_object* v___x_1449_; lean_object* v___x_1451_; 
v___x_1449_ = lean_unsigned_to_nat(2u);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_r_1420_);
lean_ctor_set(v___x_1313_, 3, v_impl_1316_);
lean_ctor_set(v___x_1313_, 0, v___x_1449_);
v___x_1451_ = v___x_1313_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v___x_1449_);
lean_ctor_set(v_reuseFailAlloc_1452_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1452_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1452_, 3, v_impl_1316_);
lean_ctor_set(v_reuseFailAlloc_1452_, 4, v_r_1420_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1454_; 
lean_dec(v_v_1309_);
lean_dec(v_k_1308_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 2, v_v_1305_);
lean_ctor_set(v___x_1313_, 1, v_k_1304_);
v___x_1454_ = v___x_1313_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_size_1307_);
lean_ctor_set(v_reuseFailAlloc_1455_, 1, v_k_1304_);
lean_ctor_set(v_reuseFailAlloc_1455_, 2, v_v_1305_);
lean_ctor_set(v_reuseFailAlloc_1455_, 3, v_l_1310_);
lean_ctor_set(v_reuseFailAlloc_1455_, 4, v_r_1311_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
return v___x_1454_;
}
}
default: 
{
lean_object* v_impl_1456_; lean_object* v___x_1457_; 
lean_dec(v_size_1307_);
v_impl_1456_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_k_1304_, v_v_1305_, v_r_1311_);
v___x_1457_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1310_) == 0)
{
lean_object* v_size_1458_; lean_object* v_size_1459_; lean_object* v_k_1460_; lean_object* v_v_1461_; lean_object* v_l_1462_; lean_object* v_r_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; uint8_t v___x_1466_; 
v_size_1458_ = lean_ctor_get(v_l_1310_, 0);
v_size_1459_ = lean_ctor_get(v_impl_1456_, 0);
v_k_1460_ = lean_ctor_get(v_impl_1456_, 1);
v_v_1461_ = lean_ctor_get(v_impl_1456_, 2);
v_l_1462_ = lean_ctor_get(v_impl_1456_, 3);
lean_inc(v_l_1462_);
v_r_1463_ = lean_ctor_get(v_impl_1456_, 4);
v___x_1464_ = lean_unsigned_to_nat(3u);
v___x_1465_ = lean_nat_mul(v___x_1464_, v_size_1458_);
v___x_1466_ = lean_nat_dec_lt(v___x_1465_, v_size_1459_);
lean_dec(v___x_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1470_; 
lean_dec(v_l_1462_);
v___x_1467_ = lean_nat_add(v___x_1457_, v_size_1458_);
v___x_1468_ = lean_nat_add(v___x_1467_, v_size_1459_);
lean_dec(v___x_1467_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_impl_1456_);
lean_ctor_set(v___x_1313_, 0, v___x_1468_);
v___x_1470_ = v___x_1313_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1471_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1471_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1471_, 3, v_l_1310_);
lean_ctor_set(v_reuseFailAlloc_1471_, 4, v_impl_1456_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
else
{
lean_object* v___x_1473_; uint8_t v_isShared_1474_; uint8_t v_isSharedCheck_1535_; 
lean_inc(v_r_1463_);
lean_inc(v_v_1461_);
lean_inc(v_k_1460_);
lean_inc(v_size_1459_);
v_isSharedCheck_1535_ = !lean_is_exclusive(v_impl_1456_);
if (v_isSharedCheck_1535_ == 0)
{
lean_object* v_unused_1536_; lean_object* v_unused_1537_; lean_object* v_unused_1538_; lean_object* v_unused_1539_; lean_object* v_unused_1540_; 
v_unused_1536_ = lean_ctor_get(v_impl_1456_, 4);
lean_dec(v_unused_1536_);
v_unused_1537_ = lean_ctor_get(v_impl_1456_, 3);
lean_dec(v_unused_1537_);
v_unused_1538_ = lean_ctor_get(v_impl_1456_, 2);
lean_dec(v_unused_1538_);
v_unused_1539_ = lean_ctor_get(v_impl_1456_, 1);
lean_dec(v_unused_1539_);
v_unused_1540_ = lean_ctor_get(v_impl_1456_, 0);
lean_dec(v_unused_1540_);
v___x_1473_ = v_impl_1456_;
v_isShared_1474_ = v_isSharedCheck_1535_;
goto v_resetjp_1472_;
}
else
{
lean_dec(v_impl_1456_);
v___x_1473_ = lean_box(0);
v_isShared_1474_ = v_isSharedCheck_1535_;
goto v_resetjp_1472_;
}
v_resetjp_1472_:
{
lean_object* v_size_1475_; lean_object* v_k_1476_; lean_object* v_v_1477_; lean_object* v_l_1478_; lean_object* v_r_1479_; lean_object* v_size_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; uint8_t v___x_1483_; 
v_size_1475_ = lean_ctor_get(v_l_1462_, 0);
v_k_1476_ = lean_ctor_get(v_l_1462_, 1);
v_v_1477_ = lean_ctor_get(v_l_1462_, 2);
v_l_1478_ = lean_ctor_get(v_l_1462_, 3);
v_r_1479_ = lean_ctor_get(v_l_1462_, 4);
v_size_1480_ = lean_ctor_get(v_r_1463_, 0);
v___x_1481_ = lean_unsigned_to_nat(2u);
v___x_1482_ = lean_nat_mul(v___x_1481_, v_size_1480_);
v___x_1483_ = lean_nat_dec_lt(v_size_1475_, v___x_1482_);
lean_dec(v___x_1482_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1511_; 
lean_inc(v_r_1479_);
lean_inc(v_l_1478_);
lean_inc(v_v_1477_);
lean_inc(v_k_1476_);
v_isSharedCheck_1511_ = !lean_is_exclusive(v_l_1462_);
if (v_isSharedCheck_1511_ == 0)
{
lean_object* v_unused_1512_; lean_object* v_unused_1513_; lean_object* v_unused_1514_; lean_object* v_unused_1515_; lean_object* v_unused_1516_; 
v_unused_1512_ = lean_ctor_get(v_l_1462_, 4);
lean_dec(v_unused_1512_);
v_unused_1513_ = lean_ctor_get(v_l_1462_, 3);
lean_dec(v_unused_1513_);
v_unused_1514_ = lean_ctor_get(v_l_1462_, 2);
lean_dec(v_unused_1514_);
v_unused_1515_ = lean_ctor_get(v_l_1462_, 1);
lean_dec(v_unused_1515_);
v_unused_1516_ = lean_ctor_get(v_l_1462_, 0);
lean_dec(v_unused_1516_);
v___x_1485_ = v_l_1462_;
v_isShared_1486_ = v_isSharedCheck_1511_;
goto v_resetjp_1484_;
}
else
{
lean_dec(v_l_1462_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1511_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___y_1490_; lean_object* v___y_1491_; lean_object* v___y_1492_; lean_object* v___y_1501_; 
v___x_1487_ = lean_nat_add(v___x_1457_, v_size_1458_);
v___x_1488_ = lean_nat_add(v___x_1487_, v_size_1459_);
lean_dec(v_size_1459_);
if (lean_obj_tag(v_l_1478_) == 0)
{
lean_object* v_size_1509_; 
v_size_1509_ = lean_ctor_get(v_l_1478_, 0);
lean_inc(v_size_1509_);
v___y_1501_ = v_size_1509_;
goto v___jp_1500_;
}
else
{
lean_object* v___x_1510_; 
v___x_1510_ = lean_unsigned_to_nat(0u);
v___y_1501_ = v___x_1510_;
goto v___jp_1500_;
}
v___jp_1489_:
{
lean_object* v___x_1493_; lean_object* v___x_1495_; 
v___x_1493_ = lean_nat_add(v___y_1491_, v___y_1492_);
lean_dec(v___y_1492_);
lean_dec(v___y_1491_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 4, v_r_1463_);
lean_ctor_set(v___x_1485_, 3, v_r_1479_);
lean_ctor_set(v___x_1485_, 2, v_v_1461_);
lean_ctor_set(v___x_1485_, 1, v_k_1460_);
lean_ctor_set(v___x_1485_, 0, v___x_1493_);
v___x_1495_ = v___x_1485_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1493_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_k_1460_);
lean_ctor_set(v_reuseFailAlloc_1499_, 2, v_v_1461_);
lean_ctor_set(v_reuseFailAlloc_1499_, 3, v_r_1479_);
lean_ctor_set(v_reuseFailAlloc_1499_, 4, v_r_1463_);
v___x_1495_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
lean_object* v___x_1497_; 
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 4, v___x_1495_);
lean_ctor_set(v___x_1473_, 3, v___y_1490_);
lean_ctor_set(v___x_1473_, 2, v_v_1477_);
lean_ctor_set(v___x_1473_, 1, v_k_1476_);
lean_ctor_set(v___x_1473_, 0, v___x_1488_);
v___x_1497_ = v___x_1473_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1488_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v_k_1476_);
lean_ctor_set(v_reuseFailAlloc_1498_, 2, v_v_1477_);
lean_ctor_set(v_reuseFailAlloc_1498_, 3, v___y_1490_);
lean_ctor_set(v_reuseFailAlloc_1498_, 4, v___x_1495_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
v___jp_1500_:
{
lean_object* v___x_1502_; lean_object* v___x_1504_; 
v___x_1502_ = lean_nat_add(v___x_1487_, v___y_1501_);
lean_dec(v___y_1501_);
lean_dec(v___x_1487_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_l_1478_);
lean_ctor_set(v___x_1313_, 0, v___x_1502_);
v___x_1504_ = v___x_1313_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v___x_1502_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1508_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1508_, 3, v_l_1310_);
lean_ctor_set(v_reuseFailAlloc_1508_, 4, v_l_1478_);
v___x_1504_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
lean_object* v___x_1505_; 
v___x_1505_ = lean_nat_add(v___x_1457_, v_size_1480_);
if (lean_obj_tag(v_r_1479_) == 0)
{
lean_object* v_size_1506_; 
v_size_1506_ = lean_ctor_get(v_r_1479_, 0);
lean_inc(v_size_1506_);
v___y_1490_ = v___x_1504_;
v___y_1491_ = v___x_1505_;
v___y_1492_ = v_size_1506_;
goto v___jp_1489_;
}
else
{
lean_object* v___x_1507_; 
v___x_1507_ = lean_unsigned_to_nat(0u);
v___y_1490_ = v___x_1504_;
v___y_1491_ = v___x_1505_;
v___y_1492_ = v___x_1507_;
goto v___jp_1489_;
}
}
}
}
}
else
{
lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1521_; 
lean_del_object(v___x_1313_);
v___x_1517_ = lean_nat_add(v___x_1457_, v_size_1458_);
v___x_1518_ = lean_nat_add(v___x_1517_, v_size_1459_);
lean_dec(v_size_1459_);
v___x_1519_ = lean_nat_add(v___x_1517_, v_size_1475_);
lean_dec(v___x_1517_);
lean_inc_ref(v_l_1310_);
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 4, v_l_1462_);
lean_ctor_set(v___x_1473_, 3, v_l_1310_);
lean_ctor_set(v___x_1473_, 2, v_v_1309_);
lean_ctor_set(v___x_1473_, 1, v_k_1308_);
lean_ctor_set(v___x_1473_, 0, v___x_1519_);
v___x_1521_ = v___x_1473_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v___x_1519_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1534_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1534_, 3, v_l_1310_);
lean_ctor_set(v_reuseFailAlloc_1534_, 4, v_l_1462_);
v___x_1521_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
lean_object* v___x_1523_; uint8_t v_isShared_1524_; uint8_t v_isSharedCheck_1528_; 
v_isSharedCheck_1528_ = !lean_is_exclusive(v_l_1310_);
if (v_isSharedCheck_1528_ == 0)
{
lean_object* v_unused_1529_; lean_object* v_unused_1530_; lean_object* v_unused_1531_; lean_object* v_unused_1532_; lean_object* v_unused_1533_; 
v_unused_1529_ = lean_ctor_get(v_l_1310_, 4);
lean_dec(v_unused_1529_);
v_unused_1530_ = lean_ctor_get(v_l_1310_, 3);
lean_dec(v_unused_1530_);
v_unused_1531_ = lean_ctor_get(v_l_1310_, 2);
lean_dec(v_unused_1531_);
v_unused_1532_ = lean_ctor_get(v_l_1310_, 1);
lean_dec(v_unused_1532_);
v_unused_1533_ = lean_ctor_get(v_l_1310_, 0);
lean_dec(v_unused_1533_);
v___x_1523_ = v_l_1310_;
v_isShared_1524_ = v_isSharedCheck_1528_;
goto v_resetjp_1522_;
}
else
{
lean_dec(v_l_1310_);
v___x_1523_ = lean_box(0);
v_isShared_1524_ = v_isSharedCheck_1528_;
goto v_resetjp_1522_;
}
v_resetjp_1522_:
{
lean_object* v___x_1526_; 
if (v_isShared_1524_ == 0)
{
lean_ctor_set(v___x_1523_, 4, v_r_1463_);
lean_ctor_set(v___x_1523_, 3, v___x_1521_);
lean_ctor_set(v___x_1523_, 2, v_v_1461_);
lean_ctor_set(v___x_1523_, 1, v_k_1460_);
lean_ctor_set(v___x_1523_, 0, v___x_1518_);
v___x_1526_ = v___x_1523_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v___x_1518_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v_k_1460_);
lean_ctor_set(v_reuseFailAlloc_1527_, 2, v_v_1461_);
lean_ctor_set(v_reuseFailAlloc_1527_, 3, v___x_1521_);
lean_ctor_set(v_reuseFailAlloc_1527_, 4, v_r_1463_);
v___x_1526_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
return v___x_1526_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1541_; 
v_l_1541_ = lean_ctor_get(v_impl_1456_, 3);
lean_inc(v_l_1541_);
if (lean_obj_tag(v_l_1541_) == 0)
{
lean_object* v_r_1542_; lean_object* v_k_1543_; lean_object* v_v_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1567_; 
v_r_1542_ = lean_ctor_get(v_impl_1456_, 4);
v_k_1543_ = lean_ctor_get(v_impl_1456_, 1);
v_v_1544_ = lean_ctor_get(v_impl_1456_, 2);
v_isSharedCheck_1567_ = !lean_is_exclusive(v_impl_1456_);
if (v_isSharedCheck_1567_ == 0)
{
lean_object* v_unused_1568_; lean_object* v_unused_1569_; 
v_unused_1568_ = lean_ctor_get(v_impl_1456_, 3);
lean_dec(v_unused_1568_);
v_unused_1569_ = lean_ctor_get(v_impl_1456_, 0);
lean_dec(v_unused_1569_);
v___x_1546_ = v_impl_1456_;
v_isShared_1547_ = v_isSharedCheck_1567_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_r_1542_);
lean_inc(v_v_1544_);
lean_inc(v_k_1543_);
lean_dec(v_impl_1456_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1567_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v_k_1548_; lean_object* v_v_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1563_; 
v_k_1548_ = lean_ctor_get(v_l_1541_, 1);
v_v_1549_ = lean_ctor_get(v_l_1541_, 2);
v_isSharedCheck_1563_ = !lean_is_exclusive(v_l_1541_);
if (v_isSharedCheck_1563_ == 0)
{
lean_object* v_unused_1564_; lean_object* v_unused_1565_; lean_object* v_unused_1566_; 
v_unused_1564_ = lean_ctor_get(v_l_1541_, 4);
lean_dec(v_unused_1564_);
v_unused_1565_ = lean_ctor_get(v_l_1541_, 3);
lean_dec(v_unused_1565_);
v_unused_1566_ = lean_ctor_get(v_l_1541_, 0);
lean_dec(v_unused_1566_);
v___x_1551_ = v_l_1541_;
v_isShared_1552_ = v_isSharedCheck_1563_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_v_1549_);
lean_inc(v_k_1548_);
lean_dec(v_l_1541_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1563_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1553_; lean_object* v___x_1555_; 
v___x_1553_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1542_, 2);
if (v_isShared_1552_ == 0)
{
lean_ctor_set(v___x_1551_, 4, v_r_1542_);
lean_ctor_set(v___x_1551_, 3, v_r_1542_);
lean_ctor_set(v___x_1551_, 2, v_v_1309_);
lean_ctor_set(v___x_1551_, 1, v_k_1308_);
lean_ctor_set(v___x_1551_, 0, v___x_1457_);
v___x_1555_ = v___x_1551_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1562_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1562_, 3, v_r_1542_);
lean_ctor_set(v_reuseFailAlloc_1562_, 4, v_r_1542_);
v___x_1555_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
lean_object* v___x_1557_; 
lean_inc(v_r_1542_);
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 3, v_r_1542_);
lean_ctor_set(v___x_1546_, 0, v___x_1457_);
v___x_1557_ = v___x_1546_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1561_, 1, v_k_1543_);
lean_ctor_set(v_reuseFailAlloc_1561_, 2, v_v_1544_);
lean_ctor_set(v_reuseFailAlloc_1561_, 3, v_r_1542_);
lean_ctor_set(v_reuseFailAlloc_1561_, 4, v_r_1542_);
v___x_1557_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
lean_object* v___x_1559_; 
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v___x_1557_);
lean_ctor_set(v___x_1313_, 3, v___x_1555_);
lean_ctor_set(v___x_1313_, 2, v_v_1549_);
lean_ctor_set(v___x_1313_, 1, v_k_1548_);
lean_ctor_set(v___x_1313_, 0, v___x_1553_);
v___x_1559_ = v___x_1313_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v___x_1553_);
lean_ctor_set(v_reuseFailAlloc_1560_, 1, v_k_1548_);
lean_ctor_set(v_reuseFailAlloc_1560_, 2, v_v_1549_);
lean_ctor_set(v_reuseFailAlloc_1560_, 3, v___x_1555_);
lean_ctor_set(v_reuseFailAlloc_1560_, 4, v___x_1557_);
v___x_1559_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
return v___x_1559_;
}
}
}
}
}
}
else
{
lean_object* v_r_1570_; 
v_r_1570_ = lean_ctor_get(v_impl_1456_, 4);
lean_inc(v_r_1570_);
if (lean_obj_tag(v_r_1570_) == 0)
{
lean_object* v_k_1571_; lean_object* v_v_1572_; lean_object* v___x_1574_; uint8_t v_isShared_1575_; uint8_t v_isSharedCheck_1583_; 
v_k_1571_ = lean_ctor_get(v_impl_1456_, 1);
v_v_1572_ = lean_ctor_get(v_impl_1456_, 2);
v_isSharedCheck_1583_ = !lean_is_exclusive(v_impl_1456_);
if (v_isSharedCheck_1583_ == 0)
{
lean_object* v_unused_1584_; lean_object* v_unused_1585_; lean_object* v_unused_1586_; 
v_unused_1584_ = lean_ctor_get(v_impl_1456_, 4);
lean_dec(v_unused_1584_);
v_unused_1585_ = lean_ctor_get(v_impl_1456_, 3);
lean_dec(v_unused_1585_);
v_unused_1586_ = lean_ctor_get(v_impl_1456_, 0);
lean_dec(v_unused_1586_);
v___x_1574_ = v_impl_1456_;
v_isShared_1575_ = v_isSharedCheck_1583_;
goto v_resetjp_1573_;
}
else
{
lean_inc(v_v_1572_);
lean_inc(v_k_1571_);
lean_dec(v_impl_1456_);
v___x_1574_ = lean_box(0);
v_isShared_1575_ = v_isSharedCheck_1583_;
goto v_resetjp_1573_;
}
v_resetjp_1573_:
{
lean_object* v___x_1576_; lean_object* v___x_1578_; 
v___x_1576_ = lean_unsigned_to_nat(3u);
if (v_isShared_1575_ == 0)
{
lean_ctor_set(v___x_1574_, 4, v_l_1541_);
lean_ctor_set(v___x_1574_, 2, v_v_1309_);
lean_ctor_set(v___x_1574_, 1, v_k_1308_);
lean_ctor_set(v___x_1574_, 0, v___x_1457_);
v___x_1578_ = v___x_1574_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1582_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1582_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1582_, 3, v_l_1541_);
lean_ctor_set(v_reuseFailAlloc_1582_, 4, v_l_1541_);
v___x_1578_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
lean_object* v___x_1580_; 
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_r_1570_);
lean_ctor_set(v___x_1313_, 3, v___x_1578_);
lean_ctor_set(v___x_1313_, 2, v_v_1572_);
lean_ctor_set(v___x_1313_, 1, v_k_1571_);
lean_ctor_set(v___x_1313_, 0, v___x_1576_);
v___x_1580_ = v___x_1313_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v___x_1576_);
lean_ctor_set(v_reuseFailAlloc_1581_, 1, v_k_1571_);
lean_ctor_set(v_reuseFailAlloc_1581_, 2, v_v_1572_);
lean_ctor_set(v_reuseFailAlloc_1581_, 3, v___x_1578_);
lean_ctor_set(v_reuseFailAlloc_1581_, 4, v_r_1570_);
v___x_1580_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
return v___x_1580_;
}
}
}
}
else
{
lean_object* v___x_1587_; lean_object* v___x_1589_; 
v___x_1587_ = lean_unsigned_to_nat(2u);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 4, v_impl_1456_);
lean_ctor_set(v___x_1313_, 3, v_r_1570_);
lean_ctor_set(v___x_1313_, 0, v___x_1587_);
v___x_1589_ = v___x_1313_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1587_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v_k_1308_);
lean_ctor_set(v_reuseFailAlloc_1590_, 2, v_v_1309_);
lean_ctor_set(v_reuseFailAlloc_1590_, 3, v_r_1570_);
lean_ctor_set(v_reuseFailAlloc_1590_, 4, v_impl_1456_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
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
lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1592_ = lean_unsigned_to_nat(1u);
v___x_1593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
lean_ctor_set(v___x_1593_, 1, v_k_1304_);
lean_ctor_set(v___x_1593_, 2, v_v_1305_);
lean_ctor_set(v___x_1593_, 3, v_t_1306_);
lean_ctor_set(v___x_1593_, 4, v_t_1306_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(lean_object* v_k_1594_, lean_object* v_x_1595_){
_start:
{
if (lean_obj_tag(v_x_1595_) == 0)
{
lean_object* v___x_1596_; 
lean_dec_ref(v_k_1594_);
v___x_1596_ = lean_box(0);
return v___x_1596_;
}
else
{
lean_object* v_val_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
v_val_1597_ = lean_ctor_get(v_x_1595_, 0);
lean_inc(v_val_1597_);
v___x_1598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1598_, 0, v_k_1594_);
lean_ctor_set(v___x_1598_, 1, v_val_1597_);
v___x_1599_ = lean_box(0);
v___x_1600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1598_);
lean_ctor_set(v___x_1600_, 1, v___x_1599_);
return v___x_1600_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4___boxed(lean_object* v_k_1601_, lean_object* v_x_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v_k_1601_, v_x_1602_);
lean_dec(v_x_1602_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9(size_t v_sz_1604_, size_t v_i_1605_, lean_object* v_bs_1606_){
_start:
{
uint8_t v___x_1607_; 
v___x_1607_ = lean_usize_dec_lt(v_i_1605_, v_sz_1604_);
if (v___x_1607_ == 0)
{
lean_object* v___x_1608_; 
v___x_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1608_, 0, v_bs_1606_);
return v___x_1608_;
}
else
{
lean_object* v_v_1609_; lean_object* v___x_1610_; 
v_v_1609_ = lean_array_uget_borrowed(v_bs_1606_, v_i_1605_);
lean_inc(v_v_1609_);
v___x_1610_ = l_Lean_Lsp_instFromJsonCallHierarchyIncomingCall_fromJson(v_v_1609_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
lean_dec_ref(v_bs_1606_);
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1613_ = v___x_1610_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1610_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1616_; 
if (v_isShared_1614_ == 0)
{
v___x_1616_ = v___x_1613_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v_a_1611_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
else
{
lean_object* v_a_1619_; lean_object* v___x_1620_; lean_object* v_bs_x27_1621_; size_t v___x_1622_; size_t v___x_1623_; lean_object* v___x_1624_; 
v_a_1619_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_a_1619_);
lean_dec_ref_known(v___x_1610_, 1);
v___x_1620_ = lean_unsigned_to_nat(0u);
v_bs_x27_1621_ = lean_array_uset(v_bs_1606_, v_i_1605_, v___x_1620_);
v___x_1622_ = ((size_t)1ULL);
v___x_1623_ = lean_usize_add(v_i_1605_, v___x_1622_);
v___x_1624_ = lean_array_uset(v_bs_x27_1621_, v_i_1605_, v_a_1619_);
v_i_1605_ = v___x_1623_;
v_bs_1606_ = v___x_1624_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9___boxed(lean_object* v_sz_1626_, lean_object* v_i_1627_, lean_object* v_bs_1628_){
_start:
{
size_t v_sz_boxed_1629_; size_t v_i_boxed_1630_; lean_object* v_res_1631_; 
v_sz_boxed_1629_ = lean_unbox_usize(v_sz_1626_);
lean_dec(v_sz_1626_);
v_i_boxed_1630_ = lean_unbox_usize(v_i_1627_);
lean_dec(v_i_1627_);
v_res_1631_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9(v_sz_boxed_1629_, v_i_boxed_1630_, v_bs_1628_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5(lean_object* v_x_1632_){
_start:
{
if (lean_obj_tag(v_x_1632_) == 4)
{
lean_object* v_elems_1633_; size_t v_sz_1634_; size_t v___x_1635_; lean_object* v___x_1636_; 
v_elems_1633_ = lean_ctor_get(v_x_1632_, 0);
lean_inc_ref(v_elems_1633_);
lean_dec_ref_known(v_x_1632_, 1);
v_sz_1634_ = lean_array_size(v_elems_1633_);
v___x_1635_ = ((size_t)0ULL);
v___x_1636_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5_spec__9(v_sz_1634_, v___x_1635_, v_elems_1633_);
return v___x_1636_;
}
else
{
lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___x_1637_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_1638_ = lean_unsigned_to_nat(80u);
v___x_1639_ = l_Lean_Json_pretty(v_x_1632_, v___x_1638_);
v___x_1640_ = lean_string_append(v___x_1637_, v___x_1639_);
lean_dec_ref(v___x_1639_);
v___x_1641_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_1642_ = lean_string_append(v___x_1640_, v___x_1641_);
v___x_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
return v___x_1643_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3(lean_object* v_x_1646_){
_start:
{
if (lean_obj_tag(v_x_1646_) == 0)
{
lean_object* v___x_1647_; 
v___x_1647_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3___closed__0));
return v___x_1647_;
}
else
{
lean_object* v___x_1648_; 
v___x_1648_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3_spec__5(v_x_1646_);
if (lean_obj_tag(v___x_1648_) == 0)
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
v_a_1649_ = lean_ctor_get(v___x_1648_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1648_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1648_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1648_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
else
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1665_; 
v_a_1657_ = lean_ctor_get(v___x_1648_, 0);
v_isSharedCheck_1665_ = !lean_is_exclusive(v___x_1648_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1659_ = v___x_1648_;
v_isShared_1660_ = v_isSharedCheck_1665_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1648_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1665_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1661_; lean_object* v___x_1663_; 
v___x_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1661_, 0, v_a_1657_);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 0, v___x_1661_);
v___x_1663_ = v___x_1659_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1661_);
v___x_1663_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
return v___x_1663_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2(lean_object* v_expectedID_1666_, lean_object* v_a_1667_){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = l_Lean_Lsp_Ipc_stdout(v_a_1667_);
if (lean_obj_tag(v___x_1669_) == 0)
{
lean_object* v_a_1670_; lean_object* v___x_1671_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
lean_inc(v_a_1670_);
lean_dec_ref_known(v___x_1669_, 1);
v___x_1671_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_1670_);
if (lean_obj_tag(v___x_1671_) == 0)
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1801_; 
v_a_1672_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1674_ = v___x_1671_;
v_isShared_1675_ = v_isSharedCheck_1801_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1671_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1801_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
switch(lean_obj_tag(v_a_1672_))
{
case 2:
{
lean_object* v_id_1676_; lean_object* v_result_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1729_; 
v_id_1676_ = lean_ctor_get(v_a_1672_, 0);
v_result_1677_ = lean_ctor_get(v_a_1672_, 1);
v_isSharedCheck_1729_ = !lean_is_exclusive(v_a_1672_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1679_ = v_a_1672_;
v_isShared_1680_ = v_isSharedCheck_1729_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_result_1677_);
lean_inc(v_id_1676_);
lean_dec(v_a_1672_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1729_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
uint8_t v___x_1681_; 
v___x_1681_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_1676_, v_expectedID_1666_);
if (v___x_1681_ == 0)
{
lean_object* v___y_1683_; lean_object* v___y_1684_; lean_object* v___x_1690_; lean_object* v___y_1692_; 
lean_del_object(v___x_1679_);
lean_dec(v_result_1677_);
v___x_1690_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_1666_))
{
case 0:
{
lean_object* v_s_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
v_s_1703_ = lean_ctor_get(v_expectedID_1666_, 0);
lean_inc_ref(v_s_1703_);
lean_dec_ref_known(v_expectedID_1666_, 1);
v___x_1704_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_1705_ = lean_string_append(v___x_1704_, v_s_1703_);
lean_dec_ref(v_s_1703_);
v___x_1706_ = lean_string_append(v___x_1705_, v___x_1704_);
v___y_1692_ = v___x_1706_;
goto v___jp_1691_;
}
case 1:
{
lean_object* v_n_1707_; lean_object* v___x_1708_; 
v_n_1707_ = lean_ctor_get(v_expectedID_1666_, 0);
lean_inc_ref(v_n_1707_);
lean_dec_ref_known(v_expectedID_1666_, 1);
v___x_1708_ = l_Lean_JsonNumber_toString(v_n_1707_);
v___y_1692_ = v___x_1708_;
goto v___jp_1691_;
}
default: 
{
lean_object* v___x_1709_; 
v___x_1709_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_1692_ = v___x_1709_;
goto v___jp_1691_;
}
}
v___jp_1682_:
{
lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1688_; 
v___x_1685_ = lean_string_append(v___y_1683_, v___y_1684_);
lean_dec_ref(v___y_1684_);
v___x_1686_ = lean_mk_io_user_error(v___x_1685_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set_tag(v___x_1674_, 1);
lean_ctor_set(v___x_1674_, 0, v___x_1686_);
v___x_1688_ = v___x_1674_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v___x_1686_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
v___jp_1691_:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; 
v___x_1693_ = lean_string_append(v___x_1690_, v___y_1692_);
lean_dec_ref(v___y_1692_);
v___x_1694_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_1695_ = lean_string_append(v___x_1693_, v___x_1694_);
switch(lean_obj_tag(v_id_1676_))
{
case 0:
{
lean_object* v_s_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
v_s_1696_ = lean_ctor_get(v_id_1676_, 0);
lean_inc_ref(v_s_1696_);
lean_dec_ref_known(v_id_1676_, 1);
v___x_1697_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_1698_ = lean_string_append(v___x_1697_, v_s_1696_);
lean_dec_ref(v_s_1696_);
v___x_1699_ = lean_string_append(v___x_1698_, v___x_1697_);
v___y_1683_ = v___x_1695_;
v___y_1684_ = v___x_1699_;
goto v___jp_1682_;
}
case 1:
{
lean_object* v_n_1700_; lean_object* v___x_1701_; 
v_n_1700_ = lean_ctor_get(v_id_1676_, 0);
lean_inc_ref(v_n_1700_);
lean_dec_ref_known(v_id_1676_, 1);
v___x_1701_ = l_Lean_JsonNumber_toString(v_n_1700_);
v___y_1683_ = v___x_1695_;
v___y_1684_ = v___x_1701_;
goto v___jp_1682_;
}
default: 
{
lean_object* v___x_1702_; 
v___x_1702_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_1683_ = v___x_1695_;
v___y_1684_ = v___x_1702_;
goto v___jp_1682_;
}
}
}
}
else
{
lean_object* v___x_1710_; 
lean_dec(v_id_1676_);
lean_inc(v_result_1677_);
v___x_1710_ = l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__3(v_result_1677_);
if (lean_obj_tag(v___x_1710_) == 0)
{
lean_object* v_a_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1720_; 
lean_del_object(v___x_1679_);
lean_dec(v_expectedID_1666_);
v_a_1711_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1711_);
lean_dec_ref_known(v___x_1710_, 1);
v___x_1712_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_1713_ = l_Lean_Json_compress(v_result_1677_);
v___x_1714_ = lean_string_append(v___x_1712_, v___x_1713_);
lean_dec_ref(v___x_1713_);
v___x_1715_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_1716_ = lean_string_append(v___x_1714_, v___x_1715_);
v___x_1717_ = lean_string_append(v___x_1716_, v_a_1711_);
lean_dec(v_a_1711_);
v___x_1718_ = lean_mk_io_user_error(v___x_1717_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set_tag(v___x_1674_, 1);
lean_ctor_set(v___x_1674_, 0, v___x_1718_);
v___x_1720_ = v___x_1674_;
goto v_reusejp_1719_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v___x_1718_);
v___x_1720_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1719_;
}
v_reusejp_1719_:
{
return v___x_1720_;
}
}
else
{
lean_object* v_a_1722_; lean_object* v___x_1724_; 
lean_dec(v_result_1677_);
v_a_1722_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1722_);
lean_dec_ref_known(v___x_1710_, 1);
if (v_isShared_1680_ == 0)
{
lean_ctor_set_tag(v___x_1679_, 0);
lean_ctor_set(v___x_1679_, 1, v_a_1722_);
lean_ctor_set(v___x_1679_, 0, v_expectedID_1666_);
v___x_1724_ = v___x_1679_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v_expectedID_1666_);
lean_ctor_set(v_reuseFailAlloc_1728_, 1, v_a_1722_);
v___x_1724_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1726_; 
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1724_);
v___x_1726_ = v___x_1674_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1724_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_1730_; uint8_t v_code_1731_; lean_object* v_message_1732_; lean_object* v_data_x3f_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___y_1737_; lean_object* v___y_1738_; lean_object* v___y_1739_; lean_object* v___y_1740_; lean_object* v___x_1765_; lean_object* v___y_1767_; 
lean_dec(v_expectedID_1666_);
v_id_1730_ = lean_ctor_get(v_a_1672_, 0);
lean_inc(v_id_1730_);
v_code_1731_ = lean_ctor_get_uint8(v_a_1672_, sizeof(void*)*3);
v_message_1732_ = lean_ctor_get(v_a_1672_, 1);
lean_inc_ref(v_message_1732_);
v_data_x3f_1733_ = lean_ctor_get(v_a_1672_, 2);
lean_inc(v_data_x3f_1733_);
lean_dec_ref_known(v_a_1672_, 3);
v___x_1734_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_1735_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_1765_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_1730_))
{
case 0:
{
lean_object* v_s_1783_; lean_object* v___x_1785_; uint8_t v_isShared_1786_; uint8_t v_isSharedCheck_1790_; 
v_s_1783_ = lean_ctor_get(v_id_1730_, 0);
v_isSharedCheck_1790_ = !lean_is_exclusive(v_id_1730_);
if (v_isSharedCheck_1790_ == 0)
{
v___x_1785_ = v_id_1730_;
v_isShared_1786_ = v_isSharedCheck_1790_;
goto v_resetjp_1784_;
}
else
{
lean_inc(v_s_1783_);
lean_dec(v_id_1730_);
v___x_1785_ = lean_box(0);
v_isShared_1786_ = v_isSharedCheck_1790_;
goto v_resetjp_1784_;
}
v_resetjp_1784_:
{
lean_object* v___x_1788_; 
if (v_isShared_1786_ == 0)
{
lean_ctor_set_tag(v___x_1785_, 3);
v___x_1788_ = v___x_1785_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1789_; 
v_reuseFailAlloc_1789_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1789_, 0, v_s_1783_);
v___x_1788_ = v_reuseFailAlloc_1789_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
v___y_1767_ = v___x_1788_;
goto v___jp_1766_;
}
}
}
case 1:
{
lean_object* v_n_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1798_; 
v_n_1791_ = lean_ctor_get(v_id_1730_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v_id_1730_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1793_ = v_id_1730_;
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_n_1791_);
lean_dec(v_id_1730_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1798_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v___x_1796_; 
if (v_isShared_1794_ == 0)
{
lean_ctor_set_tag(v___x_1793_, 2);
v___x_1796_ = v___x_1793_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v_n_1791_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
v___y_1767_ = v___x_1796_;
goto v___jp_1766_;
}
}
}
default: 
{
lean_object* v___x_1799_; 
v___x_1799_ = lean_box(0);
v___y_1767_ = v___x_1799_;
goto v___jp_1766_;
}
}
v___jp_1736_:
{
lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1763_; 
lean_inc(v___y_1740_);
lean_inc_ref(v___y_1737_);
v___x_1741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1741_, 0, v___y_1737_);
lean_ctor_set(v___x_1741_, 1, v___y_1740_);
v___x_1742_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_1743_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1743_, 0, v_message_1732_);
v___x_1744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1744_, 0, v___x_1742_);
lean_ctor_set(v___x_1744_, 1, v___x_1743_);
v___x_1745_ = lean_box(0);
v___x_1746_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1746_, 0, v___x_1744_);
lean_ctor_set(v___x_1746_, 1, v___x_1745_);
v___x_1747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1747_, 0, v___x_1741_);
lean_ctor_set(v___x_1747_, 1, v___x_1746_);
v___x_1748_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_1749_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v___x_1748_, v_data_x3f_1733_);
lean_dec(v_data_x3f_1733_);
v___x_1750_ = l_List_appendTR___redArg(v___x_1747_, v___x_1749_);
v___x_1751_ = l_Lean_Json_mkObj(v___x_1750_);
lean_dec(v___x_1750_);
lean_inc_ref(v___y_1739_);
v___x_1752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1752_, 0, v___y_1739_);
lean_ctor_set(v___x_1752_, 1, v___x_1751_);
v___x_1753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1753_, 0, v___x_1752_);
lean_ctor_set(v___x_1753_, 1, v___x_1745_);
v___x_1754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1754_, 0, v___y_1738_);
lean_ctor_set(v___x_1754_, 1, v___x_1753_);
v___x_1755_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1755_, 0, v___x_1735_);
lean_ctor_set(v___x_1755_, 1, v___x_1754_);
v___x_1756_ = l_Lean_Json_mkObj(v___x_1755_);
lean_dec_ref_known(v___x_1755_, 2);
v___x_1757_ = l_Lean_Json_compress(v___x_1756_);
v___x_1758_ = lean_string_append(v___x_1734_, v___x_1757_);
lean_dec_ref(v___x_1757_);
v___x_1759_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_1760_ = lean_string_append(v___x_1758_, v___x_1759_);
v___x_1761_ = lean_mk_io_user_error(v___x_1760_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set_tag(v___x_1674_, 1);
lean_ctor_set(v___x_1674_, 0, v___x_1761_);
v___x_1763_ = v___x_1674_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v___x_1761_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
return v___x_1763_;
}
}
v___jp_1766_:
{
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1768_, 0, v___x_1765_);
lean_ctor_set(v___x_1768_, 1, v___y_1767_);
v___x_1769_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_1770_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_1731_)
{
case 0:
{
lean_object* v___x_1771_; 
v___x_1771_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1771_;
goto v___jp_1736_;
}
case 1:
{
lean_object* v___x_1772_; 
v___x_1772_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1772_;
goto v___jp_1736_;
}
case 2:
{
lean_object* v___x_1773_; 
v___x_1773_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1773_;
goto v___jp_1736_;
}
case 3:
{
lean_object* v___x_1774_; 
v___x_1774_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1774_;
goto v___jp_1736_;
}
case 4:
{
lean_object* v___x_1775_; 
v___x_1775_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1775_;
goto v___jp_1736_;
}
case 5:
{
lean_object* v___x_1776_; 
v___x_1776_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1776_;
goto v___jp_1736_;
}
case 6:
{
lean_object* v___x_1777_; 
v___x_1777_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1777_;
goto v___jp_1736_;
}
case 7:
{
lean_object* v___x_1778_; 
v___x_1778_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1778_;
goto v___jp_1736_;
}
case 8:
{
lean_object* v___x_1779_; 
v___x_1779_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1779_;
goto v___jp_1736_;
}
case 9:
{
lean_object* v___x_1780_; 
v___x_1780_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1780_;
goto v___jp_1736_;
}
case 10:
{
lean_object* v___x_1781_; 
v___x_1781_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1781_;
goto v___jp_1736_;
}
default: 
{
lean_object* v___x_1782_; 
v___x_1782_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_1737_ = v___x_1770_;
v___y_1738_ = v___x_1768_;
v___y_1739_ = v___x_1769_;
v___y_1740_ = v___x_1782_;
goto v___jp_1736_;
}
}
}
}
default: 
{
lean_del_object(v___x_1674_);
lean_dec(v_a_1672_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1809_; 
lean_dec(v_expectedID_1666_);
v_a_1802_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1809_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1804_ = v___x_1671_;
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_a_1802_);
lean_dec(v___x_1671_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1807_; 
if (v_isShared_1805_ == 0)
{
v___x_1807_ = v___x_1804_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v_a_1802_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
}
}
else
{
lean_object* v_a_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1817_; 
lean_dec(v_expectedID_1666_);
v_a_1810_ = lean_ctor_get(v___x_1669_, 0);
v_isSharedCheck_1817_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1817_ == 0)
{
v___x_1812_ = v___x_1669_;
v_isShared_1813_ = v_isSharedCheck_1817_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_a_1810_);
lean_dec(v___x_1669_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1817_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v___x_1815_; 
if (v_isShared_1813_ == 0)
{
v___x_1815_ = v___x_1812_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1816_; 
v_reuseFailAlloc_1816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1816_, 0, v_a_1810_);
v___x_1815_ = v_reuseFailAlloc_1816_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
return v___x_1815_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2___boxed(lean_object* v_expectedID_1818_, lean_object* v_a_1819_, lean_object* v_a_1820_){
_start:
{
lean_object* v_res_1821_; 
v_res_1821_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2(v_expectedID_1818_, v_a_1819_);
lean_dec_ref(v_a_1819_);
return v_res_1821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1_spec__2(lean_object* v_v_1822_){
_start:
{
lean_object* v___x_1823_; lean_object* v___x_1824_; 
v___x_1823_ = l_Lean_Lsp_instToJsonCallHierarchyIncomingCallsParams_toJson(v_v_1822_);
v___x_1824_ = l_Lean_Json_Structured_fromJson_x3f(v___x_1823_);
return v___x_1824_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1(lean_object* v_h_1825_, lean_object* v_r_1826_){
_start:
{
lean_object* v_id_1828_; lean_object* v_method_1829_; lean_object* v_param_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1850_; 
v_id_1828_ = lean_ctor_get(v_r_1826_, 0);
v_method_1829_ = lean_ctor_get(v_r_1826_, 1);
v_param_1830_ = lean_ctor_get(v_r_1826_, 2);
v_isSharedCheck_1850_ = !lean_is_exclusive(v_r_1826_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1832_ = v_r_1826_;
v_isShared_1833_ = v_isSharedCheck_1850_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_param_1830_);
lean_inc(v_method_1829_);
lean_inc(v_id_1828_);
lean_dec(v_r_1826_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1850_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___y_1835_; lean_object* v___x_1840_; 
v___x_1840_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1_spec__2(v_param_1830_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v___x_1841_; 
lean_dec_ref_known(v___x_1840_, 1);
v___x_1841_ = lean_box(0);
v___y_1835_ = v___x_1841_;
goto v___jp_1834_;
}
else
{
lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1849_; 
v_a_1842_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1844_ = v___x_1840_;
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1840_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1847_; 
if (v_isShared_1845_ == 0)
{
v___x_1847_ = v___x_1844_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_a_1842_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
v___y_1835_ = v___x_1847_;
goto v___jp_1834_;
}
}
}
v___jp_1834_:
{
lean_object* v___x_1837_; 
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 2, v___y_1835_);
v___x_1837_ = v___x_1832_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v_id_1828_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v_method_1829_);
lean_ctor_set(v_reuseFailAlloc_1839_, 2, v___y_1835_);
v___x_1837_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
lean_object* v___x_1838_; 
v___x_1838_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_1825_, v___x_1837_);
return v___x_1838_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1___boxed(lean_object* v_h_1851_, lean_object* v_r_1852_, lean_object* v_a_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1(v_h_1851_, v_r_1852_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1(lean_object* v_r_1855_, lean_object* v_a_1856_){
_start:
{
lean_object* v___x_1858_; lean_object* v_a_1859_; lean_object* v___x_1860_; 
v___x_1858_ = l_Lean_Lsp_Ipc_stdin(v_a_1856_);
v_a_1859_ = lean_ctor_get(v___x_1858_, 0);
lean_inc(v_a_1859_);
lean_dec_ref(v___x_1858_);
v___x_1860_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1_spec__1(v_a_1859_, v_r_1855_);
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1___boxed(lean_object* v_r_1861_, lean_object* v_a_1862_, lean_object* v_a_1863_){
_start:
{
lean_object* v_res_1864_; 
v_res_1864_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1(v_r_1861_, v_a_1862_);
lean_dec_ref(v_a_1862_);
return v_res_1864_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(lean_object* v_k_1865_, lean_object* v_t_1866_){
_start:
{
if (lean_obj_tag(v_t_1866_) == 0)
{
lean_object* v_k_1867_; lean_object* v_l_1868_; lean_object* v_r_1869_; uint8_t v___x_1870_; 
v_k_1867_ = lean_ctor_get(v_t_1866_, 1);
v_l_1868_ = lean_ctor_get(v_t_1866_, 3);
v_r_1869_ = lean_ctor_get(v_t_1866_, 4);
v___x_1870_ = lean_string_compare(v_k_1865_, v_k_1867_);
switch(v___x_1870_)
{
case 0:
{
v_t_1866_ = v_l_1868_;
goto _start;
}
case 1:
{
uint8_t v___x_1872_; 
v___x_1872_ = 1;
return v___x_1872_;
}
default: 
{
v_t_1866_ = v_r_1869_;
goto _start;
}
}
}
else
{
uint8_t v___x_1874_; 
v___x_1874_ = 0;
return v___x_1874_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg___boxed(lean_object* v_k_1875_, lean_object* v_t_1876_){
_start:
{
uint8_t v_res_1877_; lean_object* v_r_1878_; 
v_res_1877_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_k_1875_, v_t_1876_);
lean_dec(v_t_1876_);
lean_dec_ref(v_k_1875_);
v_r_1878_ = lean_box(v_res_1877_);
return v_r_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go(lean_object* v_requestNo_1886_, lean_object* v_item_1887_, lean_object* v_fromRanges_1888_, lean_object* v_visited_1889_, lean_object* v_a_1890_){
_start:
{
lean_object* v_name_1892_; uint8_t v___x_1893_; 
v_name_1892_ = lean_ctor_get(v_item_1887_, 0);
v___x_1893_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_name_1892_, v_visited_1889_);
if (v___x_1893_ == 0)
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; 
lean_inc(v_requestNo_1886_);
v___x_1894_ = l_Lean_JsonNumber_fromNat(v_requestNo_1886_);
v___x_1895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1894_);
v___x_1896_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__0));
lean_inc_ref(v_item_1887_);
lean_inc_ref(v___x_1895_);
v___x_1897_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1895_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
lean_ctor_set(v___x_1897_, 2, v_item_1887_);
v___x_1898_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__1(v___x_1897_, v_a_1890_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v___x_1899_; 
lean_dec_ref_known(v___x_1898_, 1);
v___x_1899_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2(v___x_1895_, v_a_1890_);
if (lean_obj_tag(v___x_1899_) == 0)
{
lean_object* v_a_1900_; lean_object* v_result_1901_; lean_object* v___x_1903_; uint8_t v_isShared_1904_; uint8_t v_isSharedCheck_1946_; 
v_a_1900_ = lean_ctor_get(v___x_1899_, 0);
lean_inc(v_a_1900_);
lean_dec_ref_known(v___x_1899_, 1);
v_result_1901_ = lean_ctor_get(v_a_1900_, 1);
v_isSharedCheck_1946_ = !lean_is_exclusive(v_a_1900_);
if (v_isSharedCheck_1946_ == 0)
{
lean_object* v_unused_1947_; 
v_unused_1947_ = lean_ctor_get(v_a_1900_, 0);
lean_dec(v_unused_1947_);
v___x_1903_ = v_a_1900_;
v_isShared_1904_ = v_isSharedCheck_1946_;
goto v_resetjp_1902_;
}
else
{
lean_inc(v_result_1901_);
lean_dec(v_a_1900_);
v___x_1903_ = lean_box(0);
v_isShared_1904_ = v_isSharedCheck_1946_;
goto v_resetjp_1902_;
}
v_resetjp_1902_:
{
lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___y_1910_; 
v___x_1905_ = lean_box(0);
lean_inc_ref(v_name_1892_);
v___x_1906_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_name_1892_, v___x_1905_, v_visited_1889_);
v___x_1907_ = lean_unsigned_to_nat(1u);
v___x_1908_ = lean_nat_add(v_requestNo_1886_, v___x_1907_);
lean_dec(v_requestNo_1886_);
if (lean_obj_tag(v_result_1901_) == 0)
{
lean_object* v___x_1944_; 
v___x_1944_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__2));
v___y_1910_ = v___x_1944_;
goto v___jp_1909_;
}
else
{
lean_object* v_val_1945_; 
v_val_1945_ = lean_ctor_get(v_result_1901_, 0);
lean_inc(v_val_1945_);
lean_dec_ref_known(v_result_1901_, 1);
v___y_1910_ = v_val_1945_;
goto v___jp_1909_;
}
v___jp_1909_:
{
lean_object* v___x_1911_; lean_object* v___x_1913_; 
v___x_1911_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1));
if (v_isShared_1904_ == 0)
{
lean_ctor_set(v___x_1903_, 1, v___x_1911_);
lean_ctor_set(v___x_1903_, 0, v___x_1908_);
v___x_1913_ = v___x_1903_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_1943_, 1, v___x_1911_);
v___x_1913_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
size_t v_sz_1914_; size_t v___x_1915_; lean_object* v___x_1916_; 
v_sz_1914_ = lean_array_size(v___y_1910_);
v___x_1915_ = ((size_t)0ULL);
v___x_1916_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3(v___x_1906_, v___y_1910_, v_sz_1914_, v___x_1915_, v___x_1913_, v_a_1890_);
lean_dec_ref(v___y_1910_);
if (lean_obj_tag(v___x_1916_) == 0)
{
lean_object* v_a_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1934_; 
v_a_1917_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1934_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1934_ == 0)
{
v___x_1919_ = v___x_1916_;
v_isShared_1920_ = v_isSharedCheck_1934_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_a_1917_);
lean_dec(v___x_1916_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1934_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v_fst_1921_; lean_object* v_snd_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1933_; 
v_fst_1921_ = lean_ctor_get(v_a_1917_, 0);
v_snd_1922_ = lean_ctor_get(v_a_1917_, 1);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_a_1917_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1924_ = v_a_1917_;
v_isShared_1925_ = v_isSharedCheck_1933_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_snd_1922_);
lean_inc(v_fst_1921_);
lean_dec(v_a_1917_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1933_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v___x_1926_; lean_object* v___x_1928_; 
v___x_1926_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1926_, 0, v_item_1887_);
lean_ctor_set(v___x_1926_, 1, v_fromRanges_1888_);
lean_ctor_set(v___x_1926_, 2, v_snd_1922_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 1, v_fst_1921_);
lean_ctor_set(v___x_1924_, 0, v___x_1926_);
v___x_1928_ = v___x_1924_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v___x_1926_);
lean_ctor_set(v_reuseFailAlloc_1932_, 1, v_fst_1921_);
v___x_1928_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
lean_object* v___x_1930_; 
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 0, v___x_1928_);
v___x_1930_ = v___x_1919_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
}
}
else
{
lean_object* v_a_1935_; lean_object* v___x_1937_; uint8_t v_isShared_1938_; uint8_t v_isSharedCheck_1942_; 
lean_dec_ref(v_fromRanges_1888_);
lean_dec_ref(v_item_1887_);
v_a_1935_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1942_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1937_ = v___x_1916_;
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
else
{
lean_inc(v_a_1935_);
lean_dec(v___x_1916_);
v___x_1937_ = lean_box(0);
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
v_resetjp_1936_:
{
lean_object* v___x_1940_; 
if (v_isShared_1938_ == 0)
{
v___x_1940_ = v___x_1937_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_a_1935_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
return v___x_1940_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1948_; lean_object* v___x_1950_; uint8_t v_isShared_1951_; uint8_t v_isSharedCheck_1955_; 
lean_dec(v_visited_1889_);
lean_dec_ref(v_fromRanges_1888_);
lean_dec_ref(v_item_1887_);
lean_dec(v_requestNo_1886_);
v_a_1948_ = lean_ctor_get(v___x_1899_, 0);
v_isSharedCheck_1955_ = !lean_is_exclusive(v___x_1899_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1950_ = v___x_1899_;
v_isShared_1951_ = v_isSharedCheck_1955_;
goto v_resetjp_1949_;
}
else
{
lean_inc(v_a_1948_);
lean_dec(v___x_1899_);
v___x_1950_ = lean_box(0);
v_isShared_1951_ = v_isSharedCheck_1955_;
goto v_resetjp_1949_;
}
v_resetjp_1949_:
{
lean_object* v___x_1953_; 
if (v_isShared_1951_ == 0)
{
v___x_1953_ = v___x_1950_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v_a_1948_);
v___x_1953_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
return v___x_1953_;
}
}
}
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1963_; 
lean_dec_ref_known(v___x_1895_, 1);
lean_dec(v_visited_1889_);
lean_dec_ref(v_fromRanges_1888_);
lean_dec_ref(v_item_1887_);
lean_dec(v_requestNo_1886_);
v_a_1956_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1963_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1963_ == 0)
{
v___x_1958_ = v___x_1898_;
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1898_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1963_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1961_; 
if (v_isShared_1959_ == 0)
{
v___x_1961_ = v___x_1958_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v_a_1956_);
v___x_1961_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
return v___x_1961_;
}
}
}
}
else
{
lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; 
lean_dec(v_visited_1889_);
lean_dec_ref(v_fromRanges_1888_);
v___x_1964_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3));
v___x_1965_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1965_, 0, v_item_1887_);
lean_ctor_set(v___x_1965_, 1, v___x_1964_);
lean_ctor_set(v___x_1965_, 2, v___x_1964_);
v___x_1966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1965_);
lean_ctor_set(v___x_1966_, 1, v_requestNo_1886_);
v___x_1967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1966_);
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3(lean_object* v___x_1968_, lean_object* v_as_1969_, size_t v_sz_1970_, size_t v_i_1971_, lean_object* v_b_1972_, lean_object* v___y_1973_){
_start:
{
uint8_t v___x_1975_; 
v___x_1975_ = lean_usize_dec_lt(v_i_1971_, v_sz_1970_);
if (v___x_1975_ == 0)
{
lean_object* v___x_1976_; 
lean_dec(v___x_1968_);
v___x_1976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1976_, 0, v_b_1972_);
return v___x_1976_;
}
else
{
lean_object* v_fst_1977_; lean_object* v_snd_1978_; lean_object* v_a_1979_; lean_object* v_from_1980_; lean_object* v_fromRanges_1981_; lean_object* v___x_1982_; 
v_fst_1977_ = lean_ctor_get(v_b_1972_, 0);
lean_inc(v_fst_1977_);
v_snd_1978_ = lean_ctor_get(v_b_1972_, 1);
lean_inc(v_snd_1978_);
lean_dec_ref(v_b_1972_);
v_a_1979_ = lean_array_uget_borrowed(v_as_1969_, v_i_1971_);
v_from_1980_ = lean_ctor_get(v_a_1979_, 0);
v_fromRanges_1981_ = lean_ctor_get(v_a_1979_, 1);
lean_inc(v___x_1968_);
lean_inc_ref(v_fromRanges_1981_);
lean_inc_ref(v_from_1980_);
v___x_1982_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go(v_fst_1977_, v_from_1980_, v_fromRanges_1981_, v___x_1968_, v___y_1973_);
if (lean_obj_tag(v___x_1982_) == 0)
{
lean_object* v_a_1983_; lean_object* v_fst_1984_; lean_object* v_snd_1985_; lean_object* v___x_1987_; uint8_t v_isShared_1988_; uint8_t v_isSharedCheck_1996_; 
v_a_1983_ = lean_ctor_get(v___x_1982_, 0);
lean_inc(v_a_1983_);
lean_dec_ref_known(v___x_1982_, 1);
v_fst_1984_ = lean_ctor_get(v_a_1983_, 0);
v_snd_1985_ = lean_ctor_get(v_a_1983_, 1);
v_isSharedCheck_1996_ = !lean_is_exclusive(v_a_1983_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1987_ = v_a_1983_;
v_isShared_1988_ = v_isSharedCheck_1996_;
goto v_resetjp_1986_;
}
else
{
lean_inc(v_snd_1985_);
lean_inc(v_fst_1984_);
lean_dec(v_a_1983_);
v___x_1987_ = lean_box(0);
v_isShared_1988_ = v_isSharedCheck_1996_;
goto v_resetjp_1986_;
}
v_resetjp_1986_:
{
lean_object* v___x_1989_; lean_object* v___x_1991_; 
v___x_1989_ = lean_array_push(v_snd_1978_, v_fst_1984_);
if (v_isShared_1988_ == 0)
{
lean_ctor_set(v___x_1987_, 1, v___x_1989_);
lean_ctor_set(v___x_1987_, 0, v_snd_1985_);
v___x_1991_ = v___x_1987_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_snd_1985_);
lean_ctor_set(v_reuseFailAlloc_1995_, 1, v___x_1989_);
v___x_1991_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
size_t v___x_1992_; size_t v___x_1993_; 
v___x_1992_ = ((size_t)1ULL);
v___x_1993_ = lean_usize_add(v_i_1971_, v___x_1992_);
v_i_1971_ = v___x_1993_;
v_b_1972_ = v___x_1991_;
goto _start;
}
}
}
else
{
lean_object* v_a_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2004_; 
lean_dec(v_snd_1978_);
lean_dec(v___x_1968_);
v_a_1997_ = lean_ctor_get(v___x_1982_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1982_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1999_ = v___x_1982_;
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_a_1997_);
lean_dec(v___x_1982_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v___x_2002_; 
if (v_isShared_2000_ == 0)
{
v___x_2002_ = v___x_1999_;
goto v_reusejp_2001_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_a_1997_);
v___x_2002_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2001_;
}
v_reusejp_2001_:
{
return v___x_2002_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3___boxed(lean_object* v___x_2005_, lean_object* v_as_2006_, lean_object* v_sz_2007_, lean_object* v_i_2008_, lean_object* v_b_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_){
_start:
{
size_t v_sz_boxed_2012_; size_t v_i_boxed_2013_; lean_object* v_res_2014_; 
v_sz_boxed_2012_ = lean_unbox_usize(v_sz_2007_);
lean_dec(v_sz_2007_);
v_i_boxed_2013_ = lean_unbox_usize(v_i_2008_);
lean_dec(v_i_2008_);
v_res_2014_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__3(v___x_2005_, v_as_2006_, v_sz_boxed_2012_, v_i_boxed_2013_, v_b_2009_, v___y_2010_);
lean_dec_ref(v___y_2010_);
lean_dec_ref(v_as_2006_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___boxed(lean_object* v_requestNo_2015_, lean_object* v_item_2016_, lean_object* v_fromRanges_2017_, lean_object* v_visited_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_){
_start:
{
lean_object* v_res_2021_; 
v_res_2021_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go(v_requestNo_2015_, v_item_2016_, v_fromRanges_2017_, v_visited_2018_, v_a_2019_);
lean_dec_ref(v_a_2019_);
return v_res_2021_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0(lean_object* v_00_u03b2_2022_, lean_object* v_k_2023_, lean_object* v_t_2024_){
_start:
{
uint8_t v___x_2025_; 
v___x_2025_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_k_2023_, v_t_2024_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___boxed(lean_object* v_00_u03b2_2026_, lean_object* v_k_2027_, lean_object* v_t_2028_){
_start:
{
uint8_t v_res_2029_; lean_object* v_r_2030_; 
v_res_2029_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0(v_00_u03b2_2026_, v_k_2027_, v_t_2028_);
lean_dec(v_t_2028_);
lean_dec_ref(v_k_2027_);
v_r_2030_ = lean_box(v_res_2029_);
return v_r_2030_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4(lean_object* v_00_u03b2_2031_, lean_object* v_k_2032_, lean_object* v_v_2033_, lean_object* v_t_2034_, lean_object* v_hl_2035_){
_start:
{
lean_object* v___x_2036_; 
v___x_2036_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_k_2032_, v_v_2033_, v_t_2034_);
return v___x_2036_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6(size_t v_sz_2037_, size_t v_i_2038_, lean_object* v_bs_2039_){
_start:
{
uint8_t v___x_2040_; 
v___x_2040_ = lean_usize_dec_lt(v_i_2038_, v_sz_2037_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; 
v___x_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_bs_2039_);
return v___x_2041_;
}
else
{
lean_object* v_v_2042_; lean_object* v___x_2043_; 
v_v_2042_ = lean_array_uget_borrowed(v_bs_2039_, v_i_2038_);
lean_inc(v_v_2042_);
v___x_2043_ = l_Lean_Lsp_instFromJsonCallHierarchyItem_fromJson(v_v_2042_);
if (lean_obj_tag(v___x_2043_) == 0)
{
lean_object* v_a_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2051_; 
lean_dec_ref(v_bs_2039_);
v_a_2044_ = lean_ctor_get(v___x_2043_, 0);
v_isSharedCheck_2051_ = !lean_is_exclusive(v___x_2043_);
if (v_isSharedCheck_2051_ == 0)
{
v___x_2046_ = v___x_2043_;
v_isShared_2047_ = v_isSharedCheck_2051_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_a_2044_);
lean_dec(v___x_2043_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2051_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2049_; 
if (v_isShared_2047_ == 0)
{
v___x_2049_ = v___x_2046_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v_a_2044_);
v___x_2049_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2048_;
}
v_reusejp_2048_:
{
return v___x_2049_;
}
}
}
else
{
lean_object* v_a_2052_; lean_object* v___x_2053_; lean_object* v_bs_x27_2054_; size_t v___x_2055_; size_t v___x_2056_; lean_object* v___x_2057_; 
v_a_2052_ = lean_ctor_get(v___x_2043_, 0);
lean_inc(v_a_2052_);
lean_dec_ref_known(v___x_2043_, 1);
v___x_2053_ = lean_unsigned_to_nat(0u);
v_bs_x27_2054_ = lean_array_uset(v_bs_2039_, v_i_2038_, v___x_2053_);
v___x_2055_ = ((size_t)1ULL);
v___x_2056_ = lean_usize_add(v_i_2038_, v___x_2055_);
v___x_2057_ = lean_array_uset(v_bs_x27_2054_, v_i_2038_, v_a_2052_);
v_i_2038_ = v___x_2056_;
v_bs_2039_ = v___x_2057_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6___boxed(lean_object* v_sz_2059_, lean_object* v_i_2060_, lean_object* v_bs_2061_){
_start:
{
size_t v_sz_boxed_2062_; size_t v_i_boxed_2063_; lean_object* v_res_2064_; 
v_sz_boxed_2062_ = lean_unbox_usize(v_sz_2059_);
lean_dec(v_sz_2059_);
v_i_boxed_2063_ = lean_unbox_usize(v_i_2060_);
lean_dec(v_i_2060_);
v_res_2064_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6(v_sz_boxed_2062_, v_i_boxed_2063_, v_bs_2061_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4(lean_object* v_x_2065_){
_start:
{
if (lean_obj_tag(v_x_2065_) == 4)
{
lean_object* v_elems_2066_; size_t v_sz_2067_; size_t v___x_2068_; lean_object* v___x_2069_; 
v_elems_2066_ = lean_ctor_get(v_x_2065_, 0);
lean_inc_ref(v_elems_2066_);
lean_dec_ref_known(v_x_2065_, 1);
v_sz_2067_ = lean_array_size(v_elems_2066_);
v___x_2068_ = ((size_t)0ULL);
v___x_2069_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4_spec__6(v_sz_2067_, v___x_2068_, v_elems_2066_);
return v___x_2069_;
}
else
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; 
v___x_2070_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_2071_ = lean_unsigned_to_nat(80u);
v___x_2072_ = l_Lean_Json_pretty(v_x_2065_, v___x_2071_);
v___x_2073_ = lean_string_append(v___x_2070_, v___x_2072_);
lean_dec_ref(v___x_2072_);
v___x_2074_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_2075_ = lean_string_append(v___x_2073_, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2075_);
return v___x_2076_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2(lean_object* v_x_2079_){
_start:
{
if (lean_obj_tag(v_x_2079_) == 0)
{
lean_object* v___x_2080_; 
v___x_2080_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2___closed__0));
return v___x_2080_;
}
else
{
lean_object* v___x_2081_; 
v___x_2081_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2_spec__4(v_x_2079_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v___x_2084_; uint8_t v_isShared_2085_; uint8_t v_isSharedCheck_2089_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2089_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2089_ == 0)
{
v___x_2084_ = v___x_2081_;
v_isShared_2085_ = v_isSharedCheck_2089_;
goto v_resetjp_2083_;
}
else
{
lean_inc(v_a_2082_);
lean_dec(v___x_2081_);
v___x_2084_ = lean_box(0);
v_isShared_2085_ = v_isSharedCheck_2089_;
goto v_resetjp_2083_;
}
v_resetjp_2083_:
{
lean_object* v___x_2087_; 
if (v_isShared_2085_ == 0)
{
v___x_2087_ = v___x_2084_;
goto v_reusejp_2086_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v_a_2082_);
v___x_2087_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2086_;
}
v_reusejp_2086_:
{
return v___x_2087_;
}
}
}
else
{
lean_object* v_a_2090_; lean_object* v___x_2092_; uint8_t v_isShared_2093_; uint8_t v_isSharedCheck_2098_; 
v_a_2090_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2098_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2092_ = v___x_2081_;
v_isShared_2093_ = v_isSharedCheck_2098_;
goto v_resetjp_2091_;
}
else
{
lean_inc(v_a_2090_);
lean_dec(v___x_2081_);
v___x_2092_ = lean_box(0);
v_isShared_2093_ = v_isSharedCheck_2098_;
goto v_resetjp_2091_;
}
v_resetjp_2091_:
{
lean_object* v___x_2094_; lean_object* v___x_2096_; 
v___x_2094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2094_, 0, v_a_2090_);
if (v_isShared_2093_ == 0)
{
lean_ctor_set(v___x_2092_, 0, v___x_2094_);
v___x_2096_ = v___x_2092_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v___x_2094_);
v___x_2096_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
return v___x_2096_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1(lean_object* v_expectedID_2099_, lean_object* v_a_2100_){
_start:
{
lean_object* v___x_2102_; 
v___x_2102_ = l_Lean_Lsp_Ipc_stdout(v_a_2100_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_a_2103_; lean_object* v___x_2104_; 
v_a_2103_ = lean_ctor_get(v___x_2102_, 0);
lean_inc(v_a_2103_);
lean_dec_ref_known(v___x_2102_, 1);
v___x_2104_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_2103_);
if (lean_obj_tag(v___x_2104_) == 0)
{
lean_object* v_a_2105_; lean_object* v___x_2107_; uint8_t v_isShared_2108_; uint8_t v_isSharedCheck_2234_; 
v_a_2105_ = lean_ctor_get(v___x_2104_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2107_ = v___x_2104_;
v_isShared_2108_ = v_isSharedCheck_2234_;
goto v_resetjp_2106_;
}
else
{
lean_inc(v_a_2105_);
lean_dec(v___x_2104_);
v___x_2107_ = lean_box(0);
v_isShared_2108_ = v_isSharedCheck_2234_;
goto v_resetjp_2106_;
}
v_resetjp_2106_:
{
switch(lean_obj_tag(v_a_2105_))
{
case 2:
{
lean_object* v_id_2109_; lean_object* v_result_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2162_; 
v_id_2109_ = lean_ctor_get(v_a_2105_, 0);
v_result_2110_ = lean_ctor_get(v_a_2105_, 1);
v_isSharedCheck_2162_ = !lean_is_exclusive(v_a_2105_);
if (v_isSharedCheck_2162_ == 0)
{
v___x_2112_ = v_a_2105_;
v_isShared_2113_ = v_isSharedCheck_2162_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_result_2110_);
lean_inc(v_id_2109_);
lean_dec(v_a_2105_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2162_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
uint8_t v___x_2114_; 
v___x_2114_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_2109_, v_expectedID_2099_);
if (v___x_2114_ == 0)
{
lean_object* v___y_2116_; lean_object* v___y_2117_; lean_object* v___x_2123_; lean_object* v___y_2125_; 
lean_del_object(v___x_2112_);
lean_dec(v_result_2110_);
v___x_2123_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_2099_))
{
case 0:
{
lean_object* v_s_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; 
v_s_2136_ = lean_ctor_get(v_expectedID_2099_, 0);
lean_inc_ref(v_s_2136_);
lean_dec_ref_known(v_expectedID_2099_, 1);
v___x_2137_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_2138_ = lean_string_append(v___x_2137_, v_s_2136_);
lean_dec_ref(v_s_2136_);
v___x_2139_ = lean_string_append(v___x_2138_, v___x_2137_);
v___y_2125_ = v___x_2139_;
goto v___jp_2124_;
}
case 1:
{
lean_object* v_n_2140_; lean_object* v___x_2141_; 
v_n_2140_ = lean_ctor_get(v_expectedID_2099_, 0);
lean_inc_ref(v_n_2140_);
lean_dec_ref_known(v_expectedID_2099_, 1);
v___x_2141_ = l_Lean_JsonNumber_toString(v_n_2140_);
v___y_2125_ = v___x_2141_;
goto v___jp_2124_;
}
default: 
{
lean_object* v___x_2142_; 
v___x_2142_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_2125_ = v___x_2142_;
goto v___jp_2124_;
}
}
v___jp_2115_:
{
lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2121_; 
v___x_2118_ = lean_string_append(v___y_2116_, v___y_2117_);
lean_dec_ref(v___y_2117_);
v___x_2119_ = lean_mk_io_user_error(v___x_2118_);
if (v_isShared_2108_ == 0)
{
lean_ctor_set_tag(v___x_2107_, 1);
lean_ctor_set(v___x_2107_, 0, v___x_2119_);
v___x_2121_ = v___x_2107_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v___x_2119_);
v___x_2121_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
return v___x_2121_;
}
}
v___jp_2124_:
{
lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2126_ = lean_string_append(v___x_2123_, v___y_2125_);
lean_dec_ref(v___y_2125_);
v___x_2127_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_2128_ = lean_string_append(v___x_2126_, v___x_2127_);
switch(lean_obj_tag(v_id_2109_))
{
case 0:
{
lean_object* v_s_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; 
v_s_2129_ = lean_ctor_get(v_id_2109_, 0);
lean_inc_ref(v_s_2129_);
lean_dec_ref_known(v_id_2109_, 1);
v___x_2130_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_2131_ = lean_string_append(v___x_2130_, v_s_2129_);
lean_dec_ref(v_s_2129_);
v___x_2132_ = lean_string_append(v___x_2131_, v___x_2130_);
v___y_2116_ = v___x_2128_;
v___y_2117_ = v___x_2132_;
goto v___jp_2115_;
}
case 1:
{
lean_object* v_n_2133_; lean_object* v___x_2134_; 
v_n_2133_ = lean_ctor_get(v_id_2109_, 0);
lean_inc_ref(v_n_2133_);
lean_dec_ref_known(v_id_2109_, 1);
v___x_2134_ = l_Lean_JsonNumber_toString(v_n_2133_);
v___y_2116_ = v___x_2128_;
v___y_2117_ = v___x_2134_;
goto v___jp_2115_;
}
default: 
{
lean_object* v___x_2135_; 
v___x_2135_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_2116_ = v___x_2128_;
v___y_2117_ = v___x_2135_;
goto v___jp_2115_;
}
}
}
}
else
{
lean_object* v___x_2143_; 
lean_dec(v_id_2109_);
lean_inc(v_result_2110_);
v___x_2143_ = l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1_spec__2(v_result_2110_);
if (lean_obj_tag(v___x_2143_) == 0)
{
lean_object* v_a_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2153_; 
lean_del_object(v___x_2112_);
lean_dec(v_expectedID_2099_);
v_a_2144_ = lean_ctor_get(v___x_2143_, 0);
lean_inc(v_a_2144_);
lean_dec_ref_known(v___x_2143_, 1);
v___x_2145_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_2146_ = l_Lean_Json_compress(v_result_2110_);
v___x_2147_ = lean_string_append(v___x_2145_, v___x_2146_);
lean_dec_ref(v___x_2146_);
v___x_2148_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_2149_ = lean_string_append(v___x_2147_, v___x_2148_);
v___x_2150_ = lean_string_append(v___x_2149_, v_a_2144_);
lean_dec(v_a_2144_);
v___x_2151_ = lean_mk_io_user_error(v___x_2150_);
if (v_isShared_2108_ == 0)
{
lean_ctor_set_tag(v___x_2107_, 1);
lean_ctor_set(v___x_2107_, 0, v___x_2151_);
v___x_2153_ = v___x_2107_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v___x_2151_);
v___x_2153_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
return v___x_2153_;
}
}
else
{
lean_object* v_a_2155_; lean_object* v___x_2157_; 
lean_dec(v_result_2110_);
v_a_2155_ = lean_ctor_get(v___x_2143_, 0);
lean_inc(v_a_2155_);
lean_dec_ref_known(v___x_2143_, 1);
if (v_isShared_2113_ == 0)
{
lean_ctor_set_tag(v___x_2112_, 0);
lean_ctor_set(v___x_2112_, 1, v_a_2155_);
lean_ctor_set(v___x_2112_, 0, v_expectedID_2099_);
v___x_2157_ = v___x_2112_;
goto v_reusejp_2156_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_expectedID_2099_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v_a_2155_);
v___x_2157_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2156_;
}
v_reusejp_2156_:
{
lean_object* v___x_2159_; 
if (v_isShared_2108_ == 0)
{
lean_ctor_set(v___x_2107_, 0, v___x_2157_);
v___x_2159_ = v___x_2107_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v___x_2157_);
v___x_2159_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
return v___x_2159_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_2163_; uint8_t v_code_2164_; lean_object* v_message_2165_; lean_object* v_data_x3f_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___y_2170_; lean_object* v___y_2171_; lean_object* v___y_2172_; lean_object* v___y_2173_; lean_object* v___x_2198_; lean_object* v___y_2200_; 
lean_dec(v_expectedID_2099_);
v_id_2163_ = lean_ctor_get(v_a_2105_, 0);
lean_inc(v_id_2163_);
v_code_2164_ = lean_ctor_get_uint8(v_a_2105_, sizeof(void*)*3);
v_message_2165_ = lean_ctor_get(v_a_2105_, 1);
lean_inc_ref(v_message_2165_);
v_data_x3f_2166_ = lean_ctor_get(v_a_2105_, 2);
lean_inc(v_data_x3f_2166_);
lean_dec_ref_known(v_a_2105_, 3);
v___x_2167_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_2168_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_2198_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_2163_))
{
case 0:
{
lean_object* v_s_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2223_; 
v_s_2216_ = lean_ctor_get(v_id_2163_, 0);
v_isSharedCheck_2223_ = !lean_is_exclusive(v_id_2163_);
if (v_isSharedCheck_2223_ == 0)
{
v___x_2218_ = v_id_2163_;
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_s_2216_);
lean_dec(v_id_2163_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2223_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2221_; 
if (v_isShared_2219_ == 0)
{
lean_ctor_set_tag(v___x_2218_, 3);
v___x_2221_ = v___x_2218_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v_s_2216_);
v___x_2221_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
v___y_2200_ = v___x_2221_;
goto v___jp_2199_;
}
}
}
case 1:
{
lean_object* v_n_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2231_; 
v_n_2224_ = lean_ctor_get(v_id_2163_, 0);
v_isSharedCheck_2231_ = !lean_is_exclusive(v_id_2163_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2226_ = v_id_2163_;
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_n_2224_);
lean_dec(v_id_2163_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
v_resetjp_2225_:
{
lean_object* v___x_2229_; 
if (v_isShared_2227_ == 0)
{
lean_ctor_set_tag(v___x_2226_, 2);
v___x_2229_ = v___x_2226_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_n_2224_);
v___x_2229_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2228_;
}
v_reusejp_2228_:
{
v___y_2200_ = v___x_2229_;
goto v___jp_2199_;
}
}
}
default: 
{
lean_object* v___x_2232_; 
v___x_2232_ = lean_box(0);
v___y_2200_ = v___x_2232_;
goto v___jp_2199_;
}
}
v___jp_2169_:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2196_; 
lean_inc(v___y_2173_);
lean_inc_ref(v___y_2171_);
v___x_2174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2174_, 0, v___y_2171_);
lean_ctor_set(v___x_2174_, 1, v___y_2173_);
v___x_2175_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_2176_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2176_, 0, v_message_2165_);
v___x_2177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2177_, 0, v___x_2175_);
lean_ctor_set(v___x_2177_, 1, v___x_2176_);
v___x_2178_ = lean_box(0);
v___x_2179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2177_);
lean_ctor_set(v___x_2179_, 1, v___x_2178_);
v___x_2180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2174_);
lean_ctor_set(v___x_2180_, 1, v___x_2179_);
v___x_2181_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_2182_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v___x_2181_, v_data_x3f_2166_);
lean_dec(v_data_x3f_2166_);
v___x_2183_ = l_List_appendTR___redArg(v___x_2180_, v___x_2182_);
v___x_2184_ = l_Lean_Json_mkObj(v___x_2183_);
lean_dec(v___x_2183_);
lean_inc_ref(v___y_2172_);
v___x_2185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2185_, 0, v___y_2172_);
lean_ctor_set(v___x_2185_, 1, v___x_2184_);
v___x_2186_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2186_, 0, v___x_2185_);
lean_ctor_set(v___x_2186_, 1, v___x_2178_);
v___x_2187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2187_, 0, v___y_2170_);
lean_ctor_set(v___x_2187_, 1, v___x_2186_);
v___x_2188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2168_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = l_Lean_Json_mkObj(v___x_2188_);
lean_dec_ref_known(v___x_2188_, 2);
v___x_2190_ = l_Lean_Json_compress(v___x_2189_);
v___x_2191_ = lean_string_append(v___x_2167_, v___x_2190_);
lean_dec_ref(v___x_2190_);
v___x_2192_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_2193_ = lean_string_append(v___x_2191_, v___x_2192_);
v___x_2194_ = lean_mk_io_user_error(v___x_2193_);
if (v_isShared_2108_ == 0)
{
lean_ctor_set_tag(v___x_2107_, 1);
lean_ctor_set(v___x_2107_, 0, v___x_2194_);
v___x_2196_ = v___x_2107_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2197_; 
v_reuseFailAlloc_2197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2197_, 0, v___x_2194_);
v___x_2196_ = v_reuseFailAlloc_2197_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
return v___x_2196_;
}
}
v___jp_2199_:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2198_);
lean_ctor_set(v___x_2201_, 1, v___y_2200_);
v___x_2202_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_2203_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_2164_)
{
case 0:
{
lean_object* v___x_2204_; 
v___x_2204_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2204_;
goto v___jp_2169_;
}
case 1:
{
lean_object* v___x_2205_; 
v___x_2205_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2205_;
goto v___jp_2169_;
}
case 2:
{
lean_object* v___x_2206_; 
v___x_2206_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2206_;
goto v___jp_2169_;
}
case 3:
{
lean_object* v___x_2207_; 
v___x_2207_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2207_;
goto v___jp_2169_;
}
case 4:
{
lean_object* v___x_2208_; 
v___x_2208_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2208_;
goto v___jp_2169_;
}
case 5:
{
lean_object* v___x_2209_; 
v___x_2209_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2209_;
goto v___jp_2169_;
}
case 6:
{
lean_object* v___x_2210_; 
v___x_2210_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2210_;
goto v___jp_2169_;
}
case 7:
{
lean_object* v___x_2211_; 
v___x_2211_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2211_;
goto v___jp_2169_;
}
case 8:
{
lean_object* v___x_2212_; 
v___x_2212_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2212_;
goto v___jp_2169_;
}
case 9:
{
lean_object* v___x_2213_; 
v___x_2213_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2213_;
goto v___jp_2169_;
}
case 10:
{
lean_object* v___x_2214_; 
v___x_2214_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2214_;
goto v___jp_2169_;
}
default: 
{
lean_object* v___x_2215_; 
v___x_2215_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_2170_ = v___x_2201_;
v___y_2171_ = v___x_2203_;
v___y_2172_ = v___x_2202_;
v___y_2173_ = v___x_2215_;
goto v___jp_2169_;
}
}
}
}
default: 
{
lean_del_object(v___x_2107_);
lean_dec(v_a_2105_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec(v_expectedID_2099_);
v_a_2235_ = lean_ctor_get(v___x_2104_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2104_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2104_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2104_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
else
{
lean_object* v_a_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2250_; 
lean_dec(v_expectedID_2099_);
v_a_2243_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2250_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2245_ = v___x_2102_;
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_a_2243_);
lean_dec(v___x_2102_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2248_; 
if (v_isShared_2246_ == 0)
{
v___x_2248_ = v___x_2245_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_a_2243_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1___boxed(lean_object* v_expectedID_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_){
_start:
{
lean_object* v_res_2254_; 
v_res_2254_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1(v_expectedID_2251_, v_a_2252_);
lean_dec_ref(v_a_2252_);
return v_res_2254_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2(lean_object* v_as_2255_, size_t v_sz_2256_, size_t v_i_2257_, lean_object* v_b_2258_, lean_object* v___y_2259_){
_start:
{
uint8_t v___x_2261_; 
v___x_2261_ = lean_usize_dec_lt(v_i_2257_, v_sz_2256_);
if (v___x_2261_ == 0)
{
lean_object* v___x_2262_; 
v___x_2262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2262_, 0, v_b_2258_);
return v___x_2262_;
}
else
{
lean_object* v_fst_2263_; lean_object* v_snd_2264_; lean_object* v_a_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
v_fst_2263_ = lean_ctor_get(v_b_2258_, 0);
lean_inc(v_fst_2263_);
v_snd_2264_ = lean_ctor_get(v_b_2258_, 1);
lean_inc(v_snd_2264_);
lean_dec_ref(v_b_2258_);
v_a_2265_ = lean_array_uget_borrowed(v_as_2255_, v_i_2257_);
v___x_2266_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3));
v___x_2267_ = lean_box(1);
lean_inc(v_a_2265_);
v___x_2268_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go(v_fst_2263_, v_a_2265_, v___x_2266_, v___x_2267_, v___y_2259_);
if (lean_obj_tag(v___x_2268_) == 0)
{
lean_object* v_a_2269_; lean_object* v_fst_2270_; lean_object* v_snd_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2282_; 
v_a_2269_ = lean_ctor_get(v___x_2268_, 0);
lean_inc(v_a_2269_);
lean_dec_ref_known(v___x_2268_, 1);
v_fst_2270_ = lean_ctor_get(v_a_2269_, 0);
v_snd_2271_ = lean_ctor_get(v_a_2269_, 1);
v_isSharedCheck_2282_ = !lean_is_exclusive(v_a_2269_);
if (v_isSharedCheck_2282_ == 0)
{
v___x_2273_ = v_a_2269_;
v_isShared_2274_ = v_isSharedCheck_2282_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_snd_2271_);
lean_inc(v_fst_2270_);
lean_dec(v_a_2269_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2282_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2275_; lean_object* v___x_2277_; 
v___x_2275_ = lean_array_push(v_snd_2264_, v_fst_2270_);
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 1, v___x_2275_);
lean_ctor_set(v___x_2273_, 0, v_snd_2271_);
v___x_2277_ = v___x_2273_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v_snd_2271_);
lean_ctor_set(v_reuseFailAlloc_2281_, 1, v___x_2275_);
v___x_2277_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
size_t v___x_2278_; size_t v___x_2279_; 
v___x_2278_ = ((size_t)1ULL);
v___x_2279_ = lean_usize_add(v_i_2257_, v___x_2278_);
v_i_2257_ = v___x_2279_;
v_b_2258_ = v___x_2277_;
goto _start;
}
}
}
else
{
lean_object* v_a_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2290_; 
lean_dec(v_snd_2264_);
v_a_2283_ = lean_ctor_get(v___x_2268_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2268_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2285_ = v___x_2268_;
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_a_2283_);
lean_dec(v___x_2268_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2288_; 
if (v_isShared_2286_ == 0)
{
v___x_2288_ = v___x_2285_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_a_2283_);
v___x_2288_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
return v___x_2288_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2___boxed(lean_object* v_as_2291_, lean_object* v_sz_2292_, lean_object* v_i_2293_, lean_object* v_b_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_){
_start:
{
size_t v_sz_boxed_2297_; size_t v_i_boxed_2298_; lean_object* v_res_2299_; 
v_sz_boxed_2297_ = lean_unbox_usize(v_sz_2292_);
lean_dec(v_sz_2292_);
v_i_boxed_2298_ = lean_unbox_usize(v_i_2293_);
lean_dec(v_i_2293_);
v_res_2299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2(v_as_2291_, v_sz_boxed_2297_, v_i_boxed_2298_, v_b_2294_, v___y_2295_);
lean_dec_ref(v___y_2295_);
lean_dec_ref(v_as_2291_);
return v_res_2299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0_spec__1(lean_object* v_v_2300_){
_start:
{
lean_object* v___x_2301_; lean_object* v___x_2302_; 
v___x_2301_ = l_Lean_Lsp_instToJsonCallHierarchyPrepareParams_toJson(v_v_2300_);
v___x_2302_ = l_Lean_Json_Structured_fromJson_x3f(v___x_2301_);
return v___x_2302_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0(lean_object* v_h_2303_, lean_object* v_r_2304_){
_start:
{
lean_object* v_id_2306_; lean_object* v_method_2307_; lean_object* v_param_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2328_; 
v_id_2306_ = lean_ctor_get(v_r_2304_, 0);
v_method_2307_ = lean_ctor_get(v_r_2304_, 1);
v_param_2308_ = lean_ctor_get(v_r_2304_, 2);
v_isSharedCheck_2328_ = !lean_is_exclusive(v_r_2304_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2310_ = v_r_2304_;
v_isShared_2311_ = v_isSharedCheck_2328_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_param_2308_);
lean_inc(v_method_2307_);
lean_inc(v_id_2306_);
lean_dec(v_r_2304_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2328_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___y_2313_; lean_object* v___x_2318_; 
v___x_2318_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0_spec__1(v_param_2308_);
if (lean_obj_tag(v___x_2318_) == 0)
{
lean_object* v___x_2319_; 
lean_dec_ref_known(v___x_2318_, 1);
v___x_2319_ = lean_box(0);
v___y_2313_ = v___x_2319_;
goto v___jp_2312_;
}
else
{
lean_object* v_a_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
v_a_2320_ = lean_ctor_get(v___x_2318_, 0);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2318_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2318_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_a_2320_);
lean_dec(v___x_2318_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2320_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
v___y_2313_ = v___x_2325_;
goto v___jp_2312_;
}
}
}
v___jp_2312_:
{
lean_object* v___x_2315_; 
if (v_isShared_2311_ == 0)
{
lean_ctor_set(v___x_2310_, 2, v___y_2313_);
v___x_2315_ = v___x_2310_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_id_2306_);
lean_ctor_set(v_reuseFailAlloc_2317_, 1, v_method_2307_);
lean_ctor_set(v_reuseFailAlloc_2317_, 2, v___y_2313_);
v___x_2315_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2316_; 
v___x_2316_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_2303_, v___x_2315_);
return v___x_2316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0___boxed(lean_object* v_h_2329_, lean_object* v_r_2330_, lean_object* v_a_2331_){
_start:
{
lean_object* v_res_2332_; 
v_res_2332_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0(v_h_2329_, v_r_2330_);
return v_res_2332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0(lean_object* v_r_2333_, lean_object* v_a_2334_){
_start:
{
lean_object* v___x_2336_; lean_object* v_a_2337_; lean_object* v___x_2338_; 
v___x_2336_ = l_Lean_Lsp_Ipc_stdin(v_a_2334_);
v_a_2337_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_a_2337_);
lean_dec_ref(v___x_2336_);
v___x_2338_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0_spec__0(v_a_2337_, v_r_2333_);
return v___x_2338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0___boxed(lean_object* v_r_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
lean_object* v_res_2342_; 
v_res_2342_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0(v_r_2339_, v_a_2340_);
lean_dec_ref(v_a_2340_);
return v_res_2342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy(lean_object* v_requestNo_2346_, lean_object* v_uri_2347_, lean_object* v_pos_2348_, lean_object* v_a_2349_){
_start:
{
lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; 
lean_inc(v_requestNo_2346_);
v___x_2351_ = l_Lean_JsonNumber_fromNat(v_requestNo_2346_);
v___x_2352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2352_, 0, v___x_2351_);
v___x_2353_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__0));
v___x_2354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2354_, 0, v_uri_2347_);
lean_ctor_set(v___x_2354_, 1, v_pos_2348_);
lean_inc_ref(v___x_2352_);
v___x_2355_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2352_);
lean_ctor_set(v___x_2355_, 1, v___x_2353_);
lean_ctor_set(v___x_2355_, 2, v___x_2354_);
v___x_2356_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0(v___x_2355_, v_a_2349_);
if (lean_obj_tag(v___x_2356_) == 0)
{
lean_object* v___x_2357_; 
lean_dec_ref_known(v___x_2356_, 1);
v___x_2357_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1(v___x_2352_, v_a_2349_);
if (lean_obj_tag(v___x_2357_) == 0)
{
lean_object* v_a_2358_; lean_object* v_result_2359_; lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2401_; 
v_a_2358_ = lean_ctor_get(v___x_2357_, 0);
lean_inc(v_a_2358_);
lean_dec_ref_known(v___x_2357_, 1);
v_result_2359_ = lean_ctor_get(v_a_2358_, 1);
v_isSharedCheck_2401_ = !lean_is_exclusive(v_a_2358_);
if (v_isSharedCheck_2401_ == 0)
{
lean_object* v_unused_2402_; 
v_unused_2402_ = lean_ctor_get(v_a_2358_, 0);
lean_dec(v_unused_2402_);
v___x_2361_ = v_a_2358_;
v_isShared_2362_ = v_isSharedCheck_2401_;
goto v_resetjp_2360_;
}
else
{
lean_inc(v_result_2359_);
lean_dec(v_a_2358_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2401_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___y_2366_; 
v___x_2363_ = lean_unsigned_to_nat(1u);
v___x_2364_ = lean_nat_add(v_requestNo_2346_, v___x_2363_);
lean_dec(v_requestNo_2346_);
if (lean_obj_tag(v_result_2359_) == 0)
{
lean_object* v___x_2399_; 
v___x_2399_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__1));
v___y_2366_ = v___x_2399_;
goto v___jp_2365_;
}
else
{
lean_object* v_val_2400_; 
v_val_2400_ = lean_ctor_get(v_result_2359_, 0);
lean_inc(v_val_2400_);
lean_dec_ref_known(v_result_2359_, 1);
v___y_2366_ = v_val_2400_;
goto v___jp_2365_;
}
v___jp_2365_:
{
lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2367_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1));
if (v_isShared_2362_ == 0)
{
lean_ctor_set(v___x_2361_, 1, v___x_2367_);
lean_ctor_set(v___x_2361_, 0, v___x_2364_);
v___x_2369_ = v___x_2361_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2398_; 
v_reuseFailAlloc_2398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2398_, 0, v___x_2364_);
lean_ctor_set(v_reuseFailAlloc_2398_, 1, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2398_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
size_t v_sz_2370_; size_t v___x_2371_; lean_object* v___x_2372_; 
v_sz_2370_ = lean_array_size(v___y_2366_);
v___x_2371_ = ((size_t)0ULL);
v___x_2372_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__2(v___y_2366_, v_sz_2370_, v___x_2371_, v___x_2369_, v_a_2349_);
lean_dec_ref(v___y_2366_);
if (lean_obj_tag(v___x_2372_) == 0)
{
lean_object* v_a_2373_; lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2389_; 
v_a_2373_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2375_ = v___x_2372_;
v_isShared_2376_ = v_isSharedCheck_2389_;
goto v_resetjp_2374_;
}
else
{
lean_inc(v_a_2373_);
lean_dec(v___x_2372_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2389_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v_fst_2377_; lean_object* v_snd_2378_; lean_object* v___x_2380_; uint8_t v_isShared_2381_; uint8_t v_isSharedCheck_2388_; 
v_fst_2377_ = lean_ctor_get(v_a_2373_, 0);
v_snd_2378_ = lean_ctor_get(v_a_2373_, 1);
v_isSharedCheck_2388_ = !lean_is_exclusive(v_a_2373_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2380_ = v_a_2373_;
v_isShared_2381_ = v_isSharedCheck_2388_;
goto v_resetjp_2379_;
}
else
{
lean_inc(v_snd_2378_);
lean_inc(v_fst_2377_);
lean_dec(v_a_2373_);
v___x_2380_ = lean_box(0);
v_isShared_2381_ = v_isSharedCheck_2388_;
goto v_resetjp_2379_;
}
v_resetjp_2379_:
{
lean_object* v___x_2383_; 
if (v_isShared_2381_ == 0)
{
lean_ctor_set(v___x_2380_, 1, v_fst_2377_);
lean_ctor_set(v___x_2380_, 0, v_snd_2378_);
v___x_2383_ = v___x_2380_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v_snd_2378_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v_fst_2377_);
v___x_2383_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2385_; 
if (v_isShared_2376_ == 0)
{
lean_ctor_set(v___x_2375_, 0, v___x_2383_);
v___x_2385_ = v___x_2375_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v___x_2383_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
}
}
else
{
lean_object* v_a_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2397_; 
v_a_2390_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2397_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2397_ == 0)
{
v___x_2392_ = v___x_2372_;
v_isShared_2393_ = v_isSharedCheck_2397_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_a_2390_);
lean_dec(v___x_2372_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2397_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2395_; 
if (v_isShared_2393_ == 0)
{
v___x_2395_ = v___x_2392_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v_a_2390_);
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
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2410_; 
lean_dec(v_requestNo_2346_);
v_a_2403_ = lean_ctor_get(v___x_2357_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2357_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2405_ = v___x_2357_;
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_a_2403_);
lean_dec(v___x_2357_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v___x_2408_; 
if (v_isShared_2406_ == 0)
{
v___x_2408_ = v___x_2405_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_a_2403_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2418_; 
lean_dec_ref_known(v___x_2352_, 1);
lean_dec(v_requestNo_2346_);
v_a_2411_ = lean_ctor_get(v___x_2356_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2356_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2413_ = v___x_2356_;
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v___x_2356_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
lean_object* v___x_2416_; 
if (v_isShared_2414_ == 0)
{
v___x_2416_ = v___x_2413_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_a_2411_);
v___x_2416_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
return v___x_2416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___boxed(lean_object* v_requestNo_2419_, lean_object* v_uri_2420_, lean_object* v_pos_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l_Lean_Lsp_Ipc_expandIncomingCallHierarchy(v_requestNo_2419_, v_uri_2420_, v_pos_2421_, v_a_2422_);
lean_dec_ref(v_a_2422_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6(size_t v_sz_2425_, size_t v_i_2426_, lean_object* v_bs_2427_){
_start:
{
uint8_t v___x_2428_; 
v___x_2428_ = lean_usize_dec_lt(v_i_2426_, v_sz_2425_);
if (v___x_2428_ == 0)
{
lean_object* v___x_2429_; 
v___x_2429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2429_, 0, v_bs_2427_);
return v___x_2429_;
}
else
{
lean_object* v_v_2430_; lean_object* v___x_2431_; 
v_v_2430_ = lean_array_uget_borrowed(v_bs_2427_, v_i_2426_);
lean_inc(v_v_2430_);
v___x_2431_ = l_Lean_Lsp_instFromJsonCallHierarchyOutgoingCall_fromJson(v_v_2430_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2439_; 
lean_dec_ref(v_bs_2427_);
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2439_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
if (v_isShared_2435_ == 0)
{
v___x_2437_ = v___x_2434_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_a_2432_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
}
else
{
lean_object* v_a_2440_; lean_object* v___x_2441_; lean_object* v_bs_x27_2442_; size_t v___x_2443_; size_t v___x_2444_; lean_object* v___x_2445_; 
v_a_2440_ = lean_ctor_get(v___x_2431_, 0);
lean_inc(v_a_2440_);
lean_dec_ref_known(v___x_2431_, 1);
v___x_2441_ = lean_unsigned_to_nat(0u);
v_bs_x27_2442_ = lean_array_uset(v_bs_2427_, v_i_2426_, v___x_2441_);
v___x_2443_ = ((size_t)1ULL);
v___x_2444_ = lean_usize_add(v_i_2426_, v___x_2443_);
v___x_2445_ = lean_array_uset(v_bs_x27_2442_, v_i_2426_, v_a_2440_);
v_i_2426_ = v___x_2444_;
v_bs_2427_ = v___x_2445_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6___boxed(lean_object* v_sz_2447_, lean_object* v_i_2448_, lean_object* v_bs_2449_){
_start:
{
size_t v_sz_boxed_2450_; size_t v_i_boxed_2451_; lean_object* v_res_2452_; 
v_sz_boxed_2450_ = lean_unbox_usize(v_sz_2447_);
lean_dec(v_sz_2447_);
v_i_boxed_2451_ = lean_unbox_usize(v_i_2448_);
lean_dec(v_i_2448_);
v_res_2452_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6(v_sz_boxed_2450_, v_i_boxed_2451_, v_bs_2449_);
return v_res_2452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4(lean_object* v_x_2453_){
_start:
{
if (lean_obj_tag(v_x_2453_) == 4)
{
lean_object* v_elems_2454_; size_t v_sz_2455_; size_t v___x_2456_; lean_object* v___x_2457_; 
v_elems_2454_ = lean_ctor_get(v_x_2453_, 0);
lean_inc_ref(v_elems_2454_);
lean_dec_ref_known(v_x_2453_, 1);
v_sz_2455_ = lean_array_size(v_elems_2454_);
v___x_2456_ = ((size_t)0ULL);
v___x_2457_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4_spec__6(v_sz_2455_, v___x_2456_, v_elems_2454_);
return v___x_2457_;
}
else
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2458_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_2459_ = lean_unsigned_to_nat(80u);
v___x_2460_ = l_Lean_Json_pretty(v_x_2453_, v___x_2459_);
v___x_2461_ = lean_string_append(v___x_2458_, v___x_2460_);
lean_dec_ref(v___x_2460_);
v___x_2462_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_2463_ = lean_string_append(v___x_2461_, v___x_2462_);
v___x_2464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
return v___x_2464_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2(lean_object* v_x_2467_){
_start:
{
if (lean_obj_tag(v_x_2467_) == 0)
{
lean_object* v___x_2468_; 
v___x_2468_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2___closed__0));
return v___x_2468_;
}
else
{
lean_object* v___x_2469_; 
v___x_2469_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2_spec__4(v_x_2467_);
if (lean_obj_tag(v___x_2469_) == 0)
{
lean_object* v_a_2470_; lean_object* v___x_2472_; uint8_t v_isShared_2473_; uint8_t v_isSharedCheck_2477_; 
v_a_2470_ = lean_ctor_get(v___x_2469_, 0);
v_isSharedCheck_2477_ = !lean_is_exclusive(v___x_2469_);
if (v_isSharedCheck_2477_ == 0)
{
v___x_2472_ = v___x_2469_;
v_isShared_2473_ = v_isSharedCheck_2477_;
goto v_resetjp_2471_;
}
else
{
lean_inc(v_a_2470_);
lean_dec(v___x_2469_);
v___x_2472_ = lean_box(0);
v_isShared_2473_ = v_isSharedCheck_2477_;
goto v_resetjp_2471_;
}
v_resetjp_2471_:
{
lean_object* v___x_2475_; 
if (v_isShared_2473_ == 0)
{
v___x_2475_ = v___x_2472_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v_a_2470_);
v___x_2475_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
return v___x_2475_;
}
}
}
else
{
lean_object* v_a_2478_; lean_object* v___x_2480_; uint8_t v_isShared_2481_; uint8_t v_isSharedCheck_2486_; 
v_a_2478_ = lean_ctor_get(v___x_2469_, 0);
v_isSharedCheck_2486_ = !lean_is_exclusive(v___x_2469_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2480_ = v___x_2469_;
v_isShared_2481_ = v_isSharedCheck_2486_;
goto v_resetjp_2479_;
}
else
{
lean_inc(v_a_2478_);
lean_dec(v___x_2469_);
v___x_2480_ = lean_box(0);
v_isShared_2481_ = v_isSharedCheck_2486_;
goto v_resetjp_2479_;
}
v_resetjp_2479_:
{
lean_object* v___x_2482_; lean_object* v___x_2484_; 
v___x_2482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2482_, 0, v_a_2478_);
if (v_isShared_2481_ == 0)
{
lean_ctor_set(v___x_2480_, 0, v___x_2482_);
v___x_2484_ = v___x_2480_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v___x_2482_);
v___x_2484_ = v_reuseFailAlloc_2485_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
return v___x_2484_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1(lean_object* v_expectedID_2487_, lean_object* v_a_2488_){
_start:
{
lean_object* v___x_2490_; 
v___x_2490_ = l_Lean_Lsp_Ipc_stdout(v_a_2488_);
if (lean_obj_tag(v___x_2490_) == 0)
{
lean_object* v_a_2491_; lean_object* v___x_2492_; 
v_a_2491_ = lean_ctor_get(v___x_2490_, 0);
lean_inc(v_a_2491_);
lean_dec_ref_known(v___x_2490_, 1);
v___x_2492_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_2491_);
if (lean_obj_tag(v___x_2492_) == 0)
{
lean_object* v_a_2493_; lean_object* v___x_2495_; uint8_t v_isShared_2496_; uint8_t v_isSharedCheck_2622_; 
v_a_2493_ = lean_ctor_get(v___x_2492_, 0);
v_isSharedCheck_2622_ = !lean_is_exclusive(v___x_2492_);
if (v_isSharedCheck_2622_ == 0)
{
v___x_2495_ = v___x_2492_;
v_isShared_2496_ = v_isSharedCheck_2622_;
goto v_resetjp_2494_;
}
else
{
lean_inc(v_a_2493_);
lean_dec(v___x_2492_);
v___x_2495_ = lean_box(0);
v_isShared_2496_ = v_isSharedCheck_2622_;
goto v_resetjp_2494_;
}
v_resetjp_2494_:
{
switch(lean_obj_tag(v_a_2493_))
{
case 2:
{
lean_object* v_id_2497_; lean_object* v_result_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2550_; 
v_id_2497_ = lean_ctor_get(v_a_2493_, 0);
v_result_2498_ = lean_ctor_get(v_a_2493_, 1);
v_isSharedCheck_2550_ = !lean_is_exclusive(v_a_2493_);
if (v_isSharedCheck_2550_ == 0)
{
v___x_2500_ = v_a_2493_;
v_isShared_2501_ = v_isSharedCheck_2550_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_result_2498_);
lean_inc(v_id_2497_);
lean_dec(v_a_2493_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2550_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
uint8_t v___x_2502_; 
v___x_2502_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_2497_, v_expectedID_2487_);
if (v___x_2502_ == 0)
{
lean_object* v___y_2504_; lean_object* v___y_2505_; lean_object* v___x_2511_; lean_object* v___y_2513_; 
lean_del_object(v___x_2500_);
lean_dec(v_result_2498_);
v___x_2511_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_2487_))
{
case 0:
{
lean_object* v_s_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; 
v_s_2524_ = lean_ctor_get(v_expectedID_2487_, 0);
lean_inc_ref(v_s_2524_);
lean_dec_ref_known(v_expectedID_2487_, 1);
v___x_2525_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_2526_ = lean_string_append(v___x_2525_, v_s_2524_);
lean_dec_ref(v_s_2524_);
v___x_2527_ = lean_string_append(v___x_2526_, v___x_2525_);
v___y_2513_ = v___x_2527_;
goto v___jp_2512_;
}
case 1:
{
lean_object* v_n_2528_; lean_object* v___x_2529_; 
v_n_2528_ = lean_ctor_get(v_expectedID_2487_, 0);
lean_inc_ref(v_n_2528_);
lean_dec_ref_known(v_expectedID_2487_, 1);
v___x_2529_ = l_Lean_JsonNumber_toString(v_n_2528_);
v___y_2513_ = v___x_2529_;
goto v___jp_2512_;
}
default: 
{
lean_object* v___x_2530_; 
v___x_2530_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_2513_ = v___x_2530_;
goto v___jp_2512_;
}
}
v___jp_2503_:
{
lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2509_; 
v___x_2506_ = lean_string_append(v___y_2504_, v___y_2505_);
lean_dec_ref(v___y_2505_);
v___x_2507_ = lean_mk_io_user_error(v___x_2506_);
if (v_isShared_2496_ == 0)
{
lean_ctor_set_tag(v___x_2495_, 1);
lean_ctor_set(v___x_2495_, 0, v___x_2507_);
v___x_2509_ = v___x_2495_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v___x_2507_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
v___jp_2512_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; 
v___x_2514_ = lean_string_append(v___x_2511_, v___y_2513_);
lean_dec_ref(v___y_2513_);
v___x_2515_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_2516_ = lean_string_append(v___x_2514_, v___x_2515_);
switch(lean_obj_tag(v_id_2497_))
{
case 0:
{
lean_object* v_s_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v_s_2517_ = lean_ctor_get(v_id_2497_, 0);
lean_inc_ref(v_s_2517_);
lean_dec_ref_known(v_id_2497_, 1);
v___x_2518_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_2519_ = lean_string_append(v___x_2518_, v_s_2517_);
lean_dec_ref(v_s_2517_);
v___x_2520_ = lean_string_append(v___x_2519_, v___x_2518_);
v___y_2504_ = v___x_2516_;
v___y_2505_ = v___x_2520_;
goto v___jp_2503_;
}
case 1:
{
lean_object* v_n_2521_; lean_object* v___x_2522_; 
v_n_2521_ = lean_ctor_get(v_id_2497_, 0);
lean_inc_ref(v_n_2521_);
lean_dec_ref_known(v_id_2497_, 1);
v___x_2522_ = l_Lean_JsonNumber_toString(v_n_2521_);
v___y_2504_ = v___x_2516_;
v___y_2505_ = v___x_2522_;
goto v___jp_2503_;
}
default: 
{
lean_object* v___x_2523_; 
v___x_2523_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_2504_ = v___x_2516_;
v___y_2505_ = v___x_2523_;
goto v___jp_2503_;
}
}
}
}
else
{
lean_object* v___x_2531_; 
lean_dec(v_id_2497_);
lean_inc(v_result_2498_);
v___x_2531_ = l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1_spec__2(v_result_2498_);
if (lean_obj_tag(v___x_2531_) == 0)
{
lean_object* v_a_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2541_; 
lean_del_object(v___x_2500_);
lean_dec(v_expectedID_2487_);
v_a_2532_ = lean_ctor_get(v___x_2531_, 0);
lean_inc(v_a_2532_);
lean_dec_ref_known(v___x_2531_, 1);
v___x_2533_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_2534_ = l_Lean_Json_compress(v_result_2498_);
v___x_2535_ = lean_string_append(v___x_2533_, v___x_2534_);
lean_dec_ref(v___x_2534_);
v___x_2536_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_2537_ = lean_string_append(v___x_2535_, v___x_2536_);
v___x_2538_ = lean_string_append(v___x_2537_, v_a_2532_);
lean_dec(v_a_2532_);
v___x_2539_ = lean_mk_io_user_error(v___x_2538_);
if (v_isShared_2496_ == 0)
{
lean_ctor_set_tag(v___x_2495_, 1);
lean_ctor_set(v___x_2495_, 0, v___x_2539_);
v___x_2541_ = v___x_2495_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v___x_2539_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
else
{
lean_object* v_a_2543_; lean_object* v___x_2545_; 
lean_dec(v_result_2498_);
v_a_2543_ = lean_ctor_get(v___x_2531_, 0);
lean_inc(v_a_2543_);
lean_dec_ref_known(v___x_2531_, 1);
if (v_isShared_2501_ == 0)
{
lean_ctor_set_tag(v___x_2500_, 0);
lean_ctor_set(v___x_2500_, 1, v_a_2543_);
lean_ctor_set(v___x_2500_, 0, v_expectedID_2487_);
v___x_2545_ = v___x_2500_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v_expectedID_2487_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v_a_2543_);
v___x_2545_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
lean_object* v___x_2547_; 
if (v_isShared_2496_ == 0)
{
lean_ctor_set(v___x_2495_, 0, v___x_2545_);
v___x_2547_ = v___x_2495_;
goto v_reusejp_2546_;
}
else
{
lean_object* v_reuseFailAlloc_2548_; 
v_reuseFailAlloc_2548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2548_, 0, v___x_2545_);
v___x_2547_ = v_reuseFailAlloc_2548_;
goto v_reusejp_2546_;
}
v_reusejp_2546_:
{
return v___x_2547_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_2551_; uint8_t v_code_2552_; lean_object* v_message_2553_; lean_object* v_data_x3f_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___y_2558_; lean_object* v___y_2559_; lean_object* v___y_2560_; lean_object* v___y_2561_; lean_object* v___x_2586_; lean_object* v___y_2588_; 
lean_dec(v_expectedID_2487_);
v_id_2551_ = lean_ctor_get(v_a_2493_, 0);
lean_inc(v_id_2551_);
v_code_2552_ = lean_ctor_get_uint8(v_a_2493_, sizeof(void*)*3);
v_message_2553_ = lean_ctor_get(v_a_2493_, 1);
lean_inc_ref(v_message_2553_);
v_data_x3f_2554_ = lean_ctor_get(v_a_2493_, 2);
lean_inc(v_data_x3f_2554_);
lean_dec_ref_known(v_a_2493_, 3);
v___x_2555_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_2556_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_2586_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_2551_))
{
case 0:
{
lean_object* v_s_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
v_s_2604_ = lean_ctor_get(v_id_2551_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v_id_2551_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v_id_2551_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_s_2604_);
lean_dec(v_id_2551_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
lean_ctor_set_tag(v___x_2606_, 3);
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_s_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
v___y_2588_ = v___x_2609_;
goto v___jp_2587_;
}
}
}
case 1:
{
lean_object* v_n_2612_; lean_object* v___x_2614_; uint8_t v_isShared_2615_; uint8_t v_isSharedCheck_2619_; 
v_n_2612_ = lean_ctor_get(v_id_2551_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v_id_2551_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2614_ = v_id_2551_;
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
else
{
lean_inc(v_n_2612_);
lean_dec(v_id_2551_);
v___x_2614_ = lean_box(0);
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
v_resetjp_2613_:
{
lean_object* v___x_2617_; 
if (v_isShared_2615_ == 0)
{
lean_ctor_set_tag(v___x_2614_, 2);
v___x_2617_ = v___x_2614_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v_n_2612_);
v___x_2617_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
v___y_2588_ = v___x_2617_;
goto v___jp_2587_;
}
}
}
default: 
{
lean_object* v___x_2620_; 
v___x_2620_ = lean_box(0);
v___y_2588_ = v___x_2620_;
goto v___jp_2587_;
}
}
v___jp_2557_:
{
lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2584_; 
lean_inc(v___y_2561_);
lean_inc_ref(v___y_2560_);
v___x_2562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2562_, 0, v___y_2560_);
lean_ctor_set(v___x_2562_, 1, v___y_2561_);
v___x_2563_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_2564_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2564_, 0, v_message_2553_);
v___x_2565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2563_);
lean_ctor_set(v___x_2565_, 1, v___x_2564_);
v___x_2566_ = lean_box(0);
v___x_2567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2567_, 0, v___x_2565_);
lean_ctor_set(v___x_2567_, 1, v___x_2566_);
v___x_2568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2568_, 0, v___x_2562_);
lean_ctor_set(v___x_2568_, 1, v___x_2567_);
v___x_2569_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_2570_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v___x_2569_, v_data_x3f_2554_);
lean_dec(v_data_x3f_2554_);
v___x_2571_ = l_List_appendTR___redArg(v___x_2568_, v___x_2570_);
v___x_2572_ = l_Lean_Json_mkObj(v___x_2571_);
lean_dec(v___x_2571_);
lean_inc_ref(v___y_2558_);
v___x_2573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2573_, 0, v___y_2558_);
lean_ctor_set(v___x_2573_, 1, v___x_2572_);
v___x_2574_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2574_, 0, v___x_2573_);
lean_ctor_set(v___x_2574_, 1, v___x_2566_);
v___x_2575_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2575_, 0, v___y_2559_);
lean_ctor_set(v___x_2575_, 1, v___x_2574_);
v___x_2576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2576_, 0, v___x_2556_);
lean_ctor_set(v___x_2576_, 1, v___x_2575_);
v___x_2577_ = l_Lean_Json_mkObj(v___x_2576_);
lean_dec_ref_known(v___x_2576_, 2);
v___x_2578_ = l_Lean_Json_compress(v___x_2577_);
v___x_2579_ = lean_string_append(v___x_2555_, v___x_2578_);
lean_dec_ref(v___x_2578_);
v___x_2580_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_2581_ = lean_string_append(v___x_2579_, v___x_2580_);
v___x_2582_ = lean_mk_io_user_error(v___x_2581_);
if (v_isShared_2496_ == 0)
{
lean_ctor_set_tag(v___x_2495_, 1);
lean_ctor_set(v___x_2495_, 0, v___x_2582_);
v___x_2584_ = v___x_2495_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v___x_2582_);
v___x_2584_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
return v___x_2584_;
}
}
v___jp_2587_:
{
lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; 
v___x_2589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2589_, 0, v___x_2586_);
lean_ctor_set(v___x_2589_, 1, v___y_2588_);
v___x_2590_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_2591_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_2552_)
{
case 0:
{
lean_object* v___x_2592_; 
v___x_2592_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2592_;
goto v___jp_2557_;
}
case 1:
{
lean_object* v___x_2593_; 
v___x_2593_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2593_;
goto v___jp_2557_;
}
case 2:
{
lean_object* v___x_2594_; 
v___x_2594_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2594_;
goto v___jp_2557_;
}
case 3:
{
lean_object* v___x_2595_; 
v___x_2595_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2595_;
goto v___jp_2557_;
}
case 4:
{
lean_object* v___x_2596_; 
v___x_2596_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2596_;
goto v___jp_2557_;
}
case 5:
{
lean_object* v___x_2597_; 
v___x_2597_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2597_;
goto v___jp_2557_;
}
case 6:
{
lean_object* v___x_2598_; 
v___x_2598_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2598_;
goto v___jp_2557_;
}
case 7:
{
lean_object* v___x_2599_; 
v___x_2599_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2599_;
goto v___jp_2557_;
}
case 8:
{
lean_object* v___x_2600_; 
v___x_2600_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2600_;
goto v___jp_2557_;
}
case 9:
{
lean_object* v___x_2601_; 
v___x_2601_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2601_;
goto v___jp_2557_;
}
case 10:
{
lean_object* v___x_2602_; 
v___x_2602_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2602_;
goto v___jp_2557_;
}
default: 
{
lean_object* v___x_2603_; 
v___x_2603_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_2558_ = v___x_2590_;
v___y_2559_ = v___x_2589_;
v___y_2560_ = v___x_2591_;
v___y_2561_ = v___x_2603_;
goto v___jp_2557_;
}
}
}
}
default: 
{
lean_del_object(v___x_2495_);
lean_dec(v_a_2493_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_2623_; lean_object* v___x_2625_; uint8_t v_isShared_2626_; uint8_t v_isSharedCheck_2630_; 
lean_dec(v_expectedID_2487_);
v_a_2623_ = lean_ctor_get(v___x_2492_, 0);
v_isSharedCheck_2630_ = !lean_is_exclusive(v___x_2492_);
if (v_isSharedCheck_2630_ == 0)
{
v___x_2625_ = v___x_2492_;
v_isShared_2626_ = v_isSharedCheck_2630_;
goto v_resetjp_2624_;
}
else
{
lean_inc(v_a_2623_);
lean_dec(v___x_2492_);
v___x_2625_ = lean_box(0);
v_isShared_2626_ = v_isSharedCheck_2630_;
goto v_resetjp_2624_;
}
v_resetjp_2624_:
{
lean_object* v___x_2628_; 
if (v_isShared_2626_ == 0)
{
v___x_2628_ = v___x_2625_;
goto v_reusejp_2627_;
}
else
{
lean_object* v_reuseFailAlloc_2629_; 
v_reuseFailAlloc_2629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2629_, 0, v_a_2623_);
v___x_2628_ = v_reuseFailAlloc_2629_;
goto v_reusejp_2627_;
}
v_reusejp_2627_:
{
return v___x_2628_;
}
}
}
}
else
{
lean_object* v_a_2631_; lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2638_; 
lean_dec(v_expectedID_2487_);
v_a_2631_ = lean_ctor_get(v___x_2490_, 0);
v_isSharedCheck_2638_ = !lean_is_exclusive(v___x_2490_);
if (v_isSharedCheck_2638_ == 0)
{
v___x_2633_ = v___x_2490_;
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
else
{
lean_inc(v_a_2631_);
lean_dec(v___x_2490_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v___x_2636_; 
if (v_isShared_2634_ == 0)
{
v___x_2636_ = v___x_2633_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v_a_2631_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1___boxed(lean_object* v_expectedID_2639_, lean_object* v_a_2640_, lean_object* v_a_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1(v_expectedID_2639_, v_a_2640_);
lean_dec_ref(v_a_2640_);
return v_res_2642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0_spec__1(lean_object* v_v_2643_){
_start:
{
lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2644_ = l_Lean_Lsp_instToJsonCallHierarchyOutgoingCallsParams_toJson(v_v_2643_);
v___x_2645_ = l_Lean_Json_Structured_fromJson_x3f(v___x_2644_);
return v___x_2645_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0(lean_object* v_h_2646_, lean_object* v_r_2647_){
_start:
{
lean_object* v_id_2649_; lean_object* v_method_2650_; lean_object* v_param_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2671_; 
v_id_2649_ = lean_ctor_get(v_r_2647_, 0);
v_method_2650_ = lean_ctor_get(v_r_2647_, 1);
v_param_2651_ = lean_ctor_get(v_r_2647_, 2);
v_isSharedCheck_2671_ = !lean_is_exclusive(v_r_2647_);
if (v_isSharedCheck_2671_ == 0)
{
v___x_2653_ = v_r_2647_;
v_isShared_2654_ = v_isSharedCheck_2671_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_param_2651_);
lean_inc(v_method_2650_);
lean_inc(v_id_2649_);
lean_dec(v_r_2647_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2671_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v___y_2656_; lean_object* v___x_2661_; 
v___x_2661_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0_spec__1(v_param_2651_);
if (lean_obj_tag(v___x_2661_) == 0)
{
lean_object* v___x_2662_; 
lean_dec_ref_known(v___x_2661_, 1);
v___x_2662_ = lean_box(0);
v___y_2656_ = v___x_2662_;
goto v___jp_2655_;
}
else
{
lean_object* v_a_2663_; lean_object* v___x_2665_; uint8_t v_isShared_2666_; uint8_t v_isSharedCheck_2670_; 
v_a_2663_ = lean_ctor_get(v___x_2661_, 0);
v_isSharedCheck_2670_ = !lean_is_exclusive(v___x_2661_);
if (v_isSharedCheck_2670_ == 0)
{
v___x_2665_ = v___x_2661_;
v_isShared_2666_ = v_isSharedCheck_2670_;
goto v_resetjp_2664_;
}
else
{
lean_inc(v_a_2663_);
lean_dec(v___x_2661_);
v___x_2665_ = lean_box(0);
v_isShared_2666_ = v_isSharedCheck_2670_;
goto v_resetjp_2664_;
}
v_resetjp_2664_:
{
lean_object* v___x_2668_; 
if (v_isShared_2666_ == 0)
{
v___x_2668_ = v___x_2665_;
goto v_reusejp_2667_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v_a_2663_);
v___x_2668_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2667_;
}
v_reusejp_2667_:
{
v___y_2656_ = v___x_2668_;
goto v___jp_2655_;
}
}
}
v___jp_2655_:
{
lean_object* v___x_2658_; 
if (v_isShared_2654_ == 0)
{
lean_ctor_set(v___x_2653_, 2, v___y_2656_);
v___x_2658_ = v___x_2653_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v_id_2649_);
lean_ctor_set(v_reuseFailAlloc_2660_, 1, v_method_2650_);
lean_ctor_set(v_reuseFailAlloc_2660_, 2, v___y_2656_);
v___x_2658_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
lean_object* v___x_2659_; 
v___x_2659_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_2646_, v___x_2658_);
return v___x_2659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0___boxed(lean_object* v_h_2672_, lean_object* v_r_2673_, lean_object* v_a_2674_){
_start:
{
lean_object* v_res_2675_; 
v_res_2675_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0(v_h_2672_, v_r_2673_);
return v_res_2675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0(lean_object* v_r_2676_, lean_object* v_a_2677_){
_start:
{
lean_object* v___x_2679_; lean_object* v_a_2680_; lean_object* v___x_2681_; 
v___x_2679_ = l_Lean_Lsp_Ipc_stdin(v_a_2677_);
v_a_2680_ = lean_ctor_get(v___x_2679_, 0);
lean_inc(v_a_2680_);
lean_dec_ref(v___x_2679_);
v___x_2681_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0_spec__0(v_a_2680_, v_r_2676_);
return v___x_2681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0___boxed(lean_object* v_r_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_){
_start:
{
lean_object* v_res_2685_; 
v_res_2685_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0(v_r_2682_, v_a_2683_);
lean_dec_ref(v_a_2683_);
return v_res_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go(lean_object* v_requestNo_2689_, lean_object* v_item_2690_, lean_object* v_fromRanges_2691_, lean_object* v_visited_2692_, lean_object* v_a_2693_){
_start:
{
lean_object* v_name_2695_; uint8_t v___x_2696_; 
v_name_2695_ = lean_ctor_get(v_item_2690_, 0);
v___x_2696_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_name_2695_, v_visited_2692_);
if (v___x_2696_ == 0)
{
lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
lean_inc(v_requestNo_2689_);
v___x_2697_ = l_Lean_JsonNumber_fromNat(v_requestNo_2689_);
v___x_2698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2698_, 0, v___x_2697_);
v___x_2699_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__0));
lean_inc_ref(v_item_2690_);
lean_inc_ref(v___x_2698_);
v___x_2700_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2698_);
lean_ctor_set(v___x_2700_, 1, v___x_2699_);
lean_ctor_set(v___x_2700_, 2, v_item_2690_);
v___x_2701_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__0(v___x_2700_, v_a_2693_);
if (lean_obj_tag(v___x_2701_) == 0)
{
lean_object* v___x_2702_; 
lean_dec_ref_known(v___x_2701_, 1);
v___x_2702_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__1(v___x_2698_, v_a_2693_);
if (lean_obj_tag(v___x_2702_) == 0)
{
lean_object* v_a_2703_; lean_object* v_result_2704_; lean_object* v___x_2706_; uint8_t v_isShared_2707_; uint8_t v_isSharedCheck_2749_; 
v_a_2703_ = lean_ctor_get(v___x_2702_, 0);
lean_inc(v_a_2703_);
lean_dec_ref_known(v___x_2702_, 1);
v_result_2704_ = lean_ctor_get(v_a_2703_, 1);
v_isSharedCheck_2749_ = !lean_is_exclusive(v_a_2703_);
if (v_isSharedCheck_2749_ == 0)
{
lean_object* v_unused_2750_; 
v_unused_2750_ = lean_ctor_get(v_a_2703_, 0);
lean_dec(v_unused_2750_);
v___x_2706_ = v_a_2703_;
v_isShared_2707_ = v_isSharedCheck_2749_;
goto v_resetjp_2705_;
}
else
{
lean_inc(v_result_2704_);
lean_dec(v_a_2703_);
v___x_2706_ = lean_box(0);
v_isShared_2707_ = v_isSharedCheck_2749_;
goto v_resetjp_2705_;
}
v_resetjp_2705_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___y_2713_; 
v___x_2708_ = lean_box(0);
lean_inc_ref(v_name_2695_);
v___x_2709_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_name_2695_, v___x_2708_, v_visited_2692_);
v___x_2710_ = lean_unsigned_to_nat(1u);
v___x_2711_ = lean_nat_add(v_requestNo_2689_, v___x_2710_);
lean_dec(v_requestNo_2689_);
if (lean_obj_tag(v_result_2704_) == 0)
{
lean_object* v___x_2747_; 
v___x_2747_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___closed__1));
v___y_2713_ = v___x_2747_;
goto v___jp_2712_;
}
else
{
lean_object* v_val_2748_; 
v_val_2748_ = lean_ctor_get(v_result_2704_, 0);
lean_inc(v_val_2748_);
lean_dec_ref_known(v_result_2704_, 1);
v___y_2713_ = v_val_2748_;
goto v___jp_2712_;
}
v___jp_2712_:
{
lean_object* v___x_2714_; lean_object* v___x_2716_; 
v___x_2714_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1));
if (v_isShared_2707_ == 0)
{
lean_ctor_set(v___x_2706_, 1, v___x_2714_);
lean_ctor_set(v___x_2706_, 0, v___x_2711_);
v___x_2716_ = v___x_2706_;
goto v_reusejp_2715_;
}
else
{
lean_object* v_reuseFailAlloc_2746_; 
v_reuseFailAlloc_2746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2746_, 0, v___x_2711_);
lean_ctor_set(v_reuseFailAlloc_2746_, 1, v___x_2714_);
v___x_2716_ = v_reuseFailAlloc_2746_;
goto v_reusejp_2715_;
}
v_reusejp_2715_:
{
size_t v_sz_2717_; size_t v___x_2718_; lean_object* v___x_2719_; 
v_sz_2717_ = lean_array_size(v___y_2713_);
v___x_2718_ = ((size_t)0ULL);
v___x_2719_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2(v___x_2709_, v___y_2713_, v_sz_2717_, v___x_2718_, v___x_2716_, v_a_2693_);
lean_dec_ref(v___y_2713_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v_a_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2737_; 
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2737_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2737_ == 0)
{
v___x_2722_ = v___x_2719_;
v_isShared_2723_ = v_isSharedCheck_2737_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_a_2720_);
lean_dec(v___x_2719_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2737_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v_fst_2724_; lean_object* v_snd_2725_; lean_object* v___x_2727_; uint8_t v_isShared_2728_; uint8_t v_isSharedCheck_2736_; 
v_fst_2724_ = lean_ctor_get(v_a_2720_, 0);
v_snd_2725_ = lean_ctor_get(v_a_2720_, 1);
v_isSharedCheck_2736_ = !lean_is_exclusive(v_a_2720_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2727_ = v_a_2720_;
v_isShared_2728_ = v_isSharedCheck_2736_;
goto v_resetjp_2726_;
}
else
{
lean_inc(v_snd_2725_);
lean_inc(v_fst_2724_);
lean_dec(v_a_2720_);
v___x_2727_ = lean_box(0);
v_isShared_2728_ = v_isSharedCheck_2736_;
goto v_resetjp_2726_;
}
v_resetjp_2726_:
{
lean_object* v___x_2729_; lean_object* v___x_2731_; 
v___x_2729_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2729_, 0, v_item_2690_);
lean_ctor_set(v___x_2729_, 1, v_fromRanges_2691_);
lean_ctor_set(v___x_2729_, 2, v_snd_2725_);
if (v_isShared_2728_ == 0)
{
lean_ctor_set(v___x_2727_, 1, v_fst_2724_);
lean_ctor_set(v___x_2727_, 0, v___x_2729_);
v___x_2731_ = v___x_2727_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v___x_2729_);
lean_ctor_set(v_reuseFailAlloc_2735_, 1, v_fst_2724_);
v___x_2731_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
lean_object* v___x_2733_; 
if (v_isShared_2723_ == 0)
{
lean_ctor_set(v___x_2722_, 0, v___x_2731_);
v___x_2733_ = v___x_2722_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v___x_2731_);
v___x_2733_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
return v___x_2733_;
}
}
}
}
}
else
{
lean_object* v_a_2738_; lean_object* v___x_2740_; uint8_t v_isShared_2741_; uint8_t v_isSharedCheck_2745_; 
lean_dec_ref(v_fromRanges_2691_);
lean_dec_ref(v_item_2690_);
v_a_2738_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2745_ == 0)
{
v___x_2740_ = v___x_2719_;
v_isShared_2741_ = v_isSharedCheck_2745_;
goto v_resetjp_2739_;
}
else
{
lean_inc(v_a_2738_);
lean_dec(v___x_2719_);
v___x_2740_ = lean_box(0);
v_isShared_2741_ = v_isSharedCheck_2745_;
goto v_resetjp_2739_;
}
v_resetjp_2739_:
{
lean_object* v___x_2743_; 
if (v_isShared_2741_ == 0)
{
v___x_2743_ = v___x_2740_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v_a_2738_);
v___x_2743_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
return v___x_2743_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2751_; lean_object* v___x_2753_; uint8_t v_isShared_2754_; uint8_t v_isSharedCheck_2758_; 
lean_dec(v_visited_2692_);
lean_dec_ref(v_fromRanges_2691_);
lean_dec_ref(v_item_2690_);
lean_dec(v_requestNo_2689_);
v_a_2751_ = lean_ctor_get(v___x_2702_, 0);
v_isSharedCheck_2758_ = !lean_is_exclusive(v___x_2702_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2753_ = v___x_2702_;
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
else
{
lean_inc(v_a_2751_);
lean_dec(v___x_2702_);
v___x_2753_ = lean_box(0);
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
v_resetjp_2752_:
{
lean_object* v___x_2756_; 
if (v_isShared_2754_ == 0)
{
v___x_2756_ = v___x_2753_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v_a_2751_);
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
lean_dec_ref_known(v___x_2698_, 1);
lean_dec(v_visited_2692_);
lean_dec_ref(v_fromRanges_2691_);
lean_dec_ref(v_item_2690_);
lean_dec(v_requestNo_2689_);
v_a_2759_ = lean_ctor_get(v___x_2701_, 0);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2766_ == 0)
{
v___x_2761_ = v___x_2701_;
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2701_);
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
else
{
lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; 
lean_dec(v_visited_2692_);
lean_dec_ref(v_fromRanges_2691_);
v___x_2767_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3));
v___x_2768_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2768_, 0, v_item_2690_);
lean_ctor_set(v___x_2768_, 1, v___x_2767_);
lean_ctor_set(v___x_2768_, 2, v___x_2767_);
v___x_2769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2768_);
lean_ctor_set(v___x_2769_, 1, v_requestNo_2689_);
v___x_2770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2769_);
return v___x_2770_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2(lean_object* v___x_2771_, lean_object* v_as_2772_, size_t v_sz_2773_, size_t v_i_2774_, lean_object* v_b_2775_, lean_object* v___y_2776_){
_start:
{
uint8_t v___x_2778_; 
v___x_2778_ = lean_usize_dec_lt(v_i_2774_, v_sz_2773_);
if (v___x_2778_ == 0)
{
lean_object* v___x_2779_; 
lean_dec(v___x_2771_);
v___x_2779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2779_, 0, v_b_2775_);
return v___x_2779_;
}
else
{
lean_object* v_fst_2780_; lean_object* v_snd_2781_; lean_object* v_a_2782_; lean_object* v_to_2783_; lean_object* v_fromRanges_2784_; lean_object* v___x_2785_; 
v_fst_2780_ = lean_ctor_get(v_b_2775_, 0);
lean_inc(v_fst_2780_);
v_snd_2781_ = lean_ctor_get(v_b_2775_, 1);
lean_inc(v_snd_2781_);
lean_dec_ref(v_b_2775_);
v_a_2782_ = lean_array_uget_borrowed(v_as_2772_, v_i_2774_);
v_to_2783_ = lean_ctor_get(v_a_2782_, 0);
v_fromRanges_2784_ = lean_ctor_get(v_a_2782_, 1);
lean_inc(v___x_2771_);
lean_inc_ref(v_fromRanges_2784_);
lean_inc_ref(v_to_2783_);
v___x_2785_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go(v_fst_2780_, v_to_2783_, v_fromRanges_2784_, v___x_2771_, v___y_2776_);
if (lean_obj_tag(v___x_2785_) == 0)
{
lean_object* v_a_2786_; lean_object* v_fst_2787_; lean_object* v_snd_2788_; lean_object* v___x_2790_; uint8_t v_isShared_2791_; uint8_t v_isSharedCheck_2799_; 
v_a_2786_ = lean_ctor_get(v___x_2785_, 0);
lean_inc(v_a_2786_);
lean_dec_ref_known(v___x_2785_, 1);
v_fst_2787_ = lean_ctor_get(v_a_2786_, 0);
v_snd_2788_ = lean_ctor_get(v_a_2786_, 1);
v_isSharedCheck_2799_ = !lean_is_exclusive(v_a_2786_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2790_ = v_a_2786_;
v_isShared_2791_ = v_isSharedCheck_2799_;
goto v_resetjp_2789_;
}
else
{
lean_inc(v_snd_2788_);
lean_inc(v_fst_2787_);
lean_dec(v_a_2786_);
v___x_2790_ = lean_box(0);
v_isShared_2791_ = v_isSharedCheck_2799_;
goto v_resetjp_2789_;
}
v_resetjp_2789_:
{
lean_object* v___x_2792_; lean_object* v___x_2794_; 
v___x_2792_ = lean_array_push(v_snd_2781_, v_fst_2787_);
if (v_isShared_2791_ == 0)
{
lean_ctor_set(v___x_2790_, 1, v___x_2792_);
lean_ctor_set(v___x_2790_, 0, v_snd_2788_);
v___x_2794_ = v___x_2790_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v_snd_2788_);
lean_ctor_set(v_reuseFailAlloc_2798_, 1, v___x_2792_);
v___x_2794_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
size_t v___x_2795_; size_t v___x_2796_; 
v___x_2795_ = ((size_t)1ULL);
v___x_2796_ = lean_usize_add(v_i_2774_, v___x_2795_);
v_i_2774_ = v___x_2796_;
v_b_2775_ = v___x_2794_;
goto _start;
}
}
}
else
{
lean_object* v_a_2800_; lean_object* v___x_2802_; uint8_t v_isShared_2803_; uint8_t v_isSharedCheck_2807_; 
lean_dec(v_snd_2781_);
lean_dec(v___x_2771_);
v_a_2800_ = lean_ctor_get(v___x_2785_, 0);
v_isSharedCheck_2807_ = !lean_is_exclusive(v___x_2785_);
if (v_isSharedCheck_2807_ == 0)
{
v___x_2802_ = v___x_2785_;
v_isShared_2803_ = v_isSharedCheck_2807_;
goto v_resetjp_2801_;
}
else
{
lean_inc(v_a_2800_);
lean_dec(v___x_2785_);
v___x_2802_ = lean_box(0);
v_isShared_2803_ = v_isSharedCheck_2807_;
goto v_resetjp_2801_;
}
v_resetjp_2801_:
{
lean_object* v___x_2805_; 
if (v_isShared_2803_ == 0)
{
v___x_2805_ = v___x_2802_;
goto v_reusejp_2804_;
}
else
{
lean_object* v_reuseFailAlloc_2806_; 
v_reuseFailAlloc_2806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2806_, 0, v_a_2800_);
v___x_2805_ = v_reuseFailAlloc_2806_;
goto v_reusejp_2804_;
}
v_reusejp_2804_:
{
return v___x_2805_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2___boxed(lean_object* v___x_2808_, lean_object* v_as_2809_, lean_object* v_sz_2810_, lean_object* v_i_2811_, lean_object* v_b_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_){
_start:
{
size_t v_sz_boxed_2815_; size_t v_i_boxed_2816_; lean_object* v_res_2817_; 
v_sz_boxed_2815_ = lean_unbox_usize(v_sz_2810_);
lean_dec(v_sz_2810_);
v_i_boxed_2816_ = lean_unbox_usize(v_i_2811_);
lean_dec(v_i_2811_);
v_res_2817_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go_spec__2(v___x_2808_, v_as_2809_, v_sz_boxed_2815_, v_i_boxed_2816_, v_b_2812_, v___y_2813_);
lean_dec_ref(v___y_2813_);
lean_dec_ref(v_as_2809_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go___boxed(lean_object* v_requestNo_2818_, lean_object* v_item_2819_, lean_object* v_fromRanges_2820_, lean_object* v_visited_2821_, lean_object* v_a_2822_, lean_object* v_a_2823_){
_start:
{
lean_object* v_res_2824_; 
v_res_2824_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go(v_requestNo_2818_, v_item_2819_, v_fromRanges_2820_, v_visited_2821_, v_a_2822_);
lean_dec_ref(v_a_2822_);
return v_res_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0(lean_object* v_as_2825_, size_t v_sz_2826_, size_t v_i_2827_, lean_object* v_b_2828_, lean_object* v___y_2829_){
_start:
{
uint8_t v___x_2831_; 
v___x_2831_ = lean_usize_dec_lt(v_i_2827_, v_sz_2826_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2832_, 0, v_b_2828_);
return v___x_2832_;
}
else
{
lean_object* v_fst_2833_; lean_object* v_snd_2834_; lean_object* v_a_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; 
v_fst_2833_ = lean_ctor_get(v_b_2828_, 0);
lean_inc(v_fst_2833_);
v_snd_2834_ = lean_ctor_get(v_b_2828_, 1);
lean_inc(v_snd_2834_);
lean_dec_ref(v_b_2828_);
v_a_2835_ = lean_array_uget_borrowed(v_as_2825_, v_i_2827_);
v___x_2836_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__3));
v___x_2837_ = lean_box(1);
lean_inc(v_a_2835_);
v___x_2838_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandOutgoingCallHierarchy_go(v_fst_2833_, v_a_2835_, v___x_2836_, v___x_2837_, v___y_2829_);
if (lean_obj_tag(v___x_2838_) == 0)
{
lean_object* v_a_2839_; lean_object* v_fst_2840_; lean_object* v_snd_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2852_; 
v_a_2839_ = lean_ctor_get(v___x_2838_, 0);
lean_inc(v_a_2839_);
lean_dec_ref_known(v___x_2838_, 1);
v_fst_2840_ = lean_ctor_get(v_a_2839_, 0);
v_snd_2841_ = lean_ctor_get(v_a_2839_, 1);
v_isSharedCheck_2852_ = !lean_is_exclusive(v_a_2839_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2843_ = v_a_2839_;
v_isShared_2844_ = v_isSharedCheck_2852_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_snd_2841_);
lean_inc(v_fst_2840_);
lean_dec(v_a_2839_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2852_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2845_; lean_object* v___x_2847_; 
v___x_2845_ = lean_array_push(v_snd_2834_, v_fst_2840_);
if (v_isShared_2844_ == 0)
{
lean_ctor_set(v___x_2843_, 1, v___x_2845_);
lean_ctor_set(v___x_2843_, 0, v_snd_2841_);
v___x_2847_ = v___x_2843_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v_snd_2841_);
lean_ctor_set(v_reuseFailAlloc_2851_, 1, v___x_2845_);
v___x_2847_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
size_t v___x_2848_; size_t v___x_2849_; 
v___x_2848_ = ((size_t)1ULL);
v___x_2849_ = lean_usize_add(v_i_2827_, v___x_2848_);
v_i_2827_ = v___x_2849_;
v_b_2828_ = v___x_2847_;
goto _start;
}
}
}
else
{
lean_object* v_a_2853_; lean_object* v___x_2855_; uint8_t v_isShared_2856_; uint8_t v_isSharedCheck_2860_; 
lean_dec(v_snd_2834_);
v_a_2853_ = lean_ctor_get(v___x_2838_, 0);
v_isSharedCheck_2860_ = !lean_is_exclusive(v___x_2838_);
if (v_isSharedCheck_2860_ == 0)
{
v___x_2855_ = v___x_2838_;
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
else
{
lean_inc(v_a_2853_);
lean_dec(v___x_2838_);
v___x_2855_ = lean_box(0);
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
v_resetjp_2854_:
{
lean_object* v___x_2858_; 
if (v_isShared_2856_ == 0)
{
v___x_2858_ = v___x_2855_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2853_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0___boxed(lean_object* v_as_2861_, lean_object* v_sz_2862_, lean_object* v_i_2863_, lean_object* v_b_2864_, lean_object* v___y_2865_, lean_object* v___y_2866_){
_start:
{
size_t v_sz_boxed_2867_; size_t v_i_boxed_2868_; lean_object* v_res_2869_; 
v_sz_boxed_2867_ = lean_unbox_usize(v_sz_2862_);
lean_dec(v_sz_2862_);
v_i_boxed_2868_ = lean_unbox_usize(v_i_2863_);
lean_dec(v_i_2863_);
v_res_2869_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0(v_as_2861_, v_sz_boxed_2867_, v_i_boxed_2868_, v_b_2864_, v___y_2865_);
lean_dec_ref(v___y_2865_);
lean_dec_ref(v_as_2861_);
return v_res_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandOutgoingCallHierarchy(lean_object* v_requestNo_2870_, lean_object* v_uri_2871_, lean_object* v_pos_2872_, lean_object* v_a_2873_){
_start:
{
lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; 
lean_inc(v_requestNo_2870_);
v___x_2875_ = l_Lean_JsonNumber_fromNat(v_requestNo_2870_);
v___x_2876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2876_, 0, v___x_2875_);
v___x_2877_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__0));
v___x_2878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2878_, 0, v_uri_2871_);
lean_ctor_set(v___x_2878_, 1, v_pos_2872_);
lean_inc_ref(v___x_2876_);
v___x_2879_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2879_, 0, v___x_2876_);
lean_ctor_set(v___x_2879_, 1, v___x_2877_);
lean_ctor_set(v___x_2879_, 2, v___x_2878_);
v___x_2880_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__0(v___x_2879_, v_a_2873_);
if (lean_obj_tag(v___x_2880_) == 0)
{
lean_object* v___x_2881_; 
lean_dec_ref_known(v___x_2880_, 1);
v___x_2881_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandIncomingCallHierarchy_spec__1(v___x_2876_, v_a_2873_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v_a_2882_; lean_object* v_result_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2925_; 
v_a_2882_ = lean_ctor_get(v___x_2881_, 0);
lean_inc(v_a_2882_);
lean_dec_ref_known(v___x_2881_, 1);
v_result_2883_ = lean_ctor_get(v_a_2882_, 1);
v_isSharedCheck_2925_ = !lean_is_exclusive(v_a_2882_);
if (v_isSharedCheck_2925_ == 0)
{
lean_object* v_unused_2926_; 
v_unused_2926_ = lean_ctor_get(v_a_2882_, 0);
lean_dec(v_unused_2926_);
v___x_2885_ = v_a_2882_;
v_isShared_2886_ = v_isSharedCheck_2925_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_result_2883_);
lean_dec(v_a_2882_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2925_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___y_2890_; 
v___x_2887_ = lean_unsigned_to_nat(1u);
v___x_2888_ = lean_nat_add(v_requestNo_2870_, v___x_2887_);
lean_dec(v_requestNo_2870_);
if (lean_obj_tag(v_result_2883_) == 0)
{
lean_object* v___x_2923_; 
v___x_2923_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandIncomingCallHierarchy___closed__1));
v___y_2890_ = v___x_2923_;
goto v___jp_2889_;
}
else
{
lean_object* v_val_2924_; 
v_val_2924_ = lean_ctor_get(v_result_2883_, 0);
lean_inc(v_val_2924_);
lean_dec_ref_known(v_result_2883_, 1);
v___y_2890_ = v_val_2924_;
goto v___jp_2889_;
}
v___jp_2889_:
{
lean_object* v___x_2891_; lean_object* v___x_2893_; 
v___x_2891_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go___closed__1));
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 1, v___x_2891_);
lean_ctor_set(v___x_2885_, 0, v___x_2888_);
v___x_2893_ = v___x_2885_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2922_; 
v_reuseFailAlloc_2922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2922_, 0, v___x_2888_);
lean_ctor_set(v_reuseFailAlloc_2922_, 1, v___x_2891_);
v___x_2893_ = v_reuseFailAlloc_2922_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
size_t v_sz_2894_; size_t v___x_2895_; lean_object* v___x_2896_; 
v_sz_2894_ = lean_array_size(v___y_2890_);
v___x_2895_ = ((size_t)0ULL);
v___x_2896_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_Ipc_expandOutgoingCallHierarchy_spec__0(v___y_2890_, v_sz_2894_, v___x_2895_, v___x_2893_, v_a_2873_);
lean_dec_ref(v___y_2890_);
if (lean_obj_tag(v___x_2896_) == 0)
{
lean_object* v_a_2897_; lean_object* v___x_2899_; uint8_t v_isShared_2900_; uint8_t v_isSharedCheck_2913_; 
v_a_2897_ = lean_ctor_get(v___x_2896_, 0);
v_isSharedCheck_2913_ = !lean_is_exclusive(v___x_2896_);
if (v_isSharedCheck_2913_ == 0)
{
v___x_2899_ = v___x_2896_;
v_isShared_2900_ = v_isSharedCheck_2913_;
goto v_resetjp_2898_;
}
else
{
lean_inc(v_a_2897_);
lean_dec(v___x_2896_);
v___x_2899_ = lean_box(0);
v_isShared_2900_ = v_isSharedCheck_2913_;
goto v_resetjp_2898_;
}
v_resetjp_2898_:
{
lean_object* v_fst_2901_; lean_object* v_snd_2902_; lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2912_; 
v_fst_2901_ = lean_ctor_get(v_a_2897_, 0);
v_snd_2902_ = lean_ctor_get(v_a_2897_, 1);
v_isSharedCheck_2912_ = !lean_is_exclusive(v_a_2897_);
if (v_isSharedCheck_2912_ == 0)
{
v___x_2904_ = v_a_2897_;
v_isShared_2905_ = v_isSharedCheck_2912_;
goto v_resetjp_2903_;
}
else
{
lean_inc(v_snd_2902_);
lean_inc(v_fst_2901_);
lean_dec(v_a_2897_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2912_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2907_; 
if (v_isShared_2905_ == 0)
{
lean_ctor_set(v___x_2904_, 1, v_fst_2901_);
lean_ctor_set(v___x_2904_, 0, v_snd_2902_);
v___x_2907_ = v___x_2904_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v_snd_2902_);
lean_ctor_set(v_reuseFailAlloc_2911_, 1, v_fst_2901_);
v___x_2907_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
lean_object* v___x_2909_; 
if (v_isShared_2900_ == 0)
{
lean_ctor_set(v___x_2899_, 0, v___x_2907_);
v___x_2909_ = v___x_2899_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v___x_2907_);
v___x_2909_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
return v___x_2909_;
}
}
}
}
}
else
{
lean_object* v_a_2914_; lean_object* v___x_2916_; uint8_t v_isShared_2917_; uint8_t v_isSharedCheck_2921_; 
v_a_2914_ = lean_ctor_get(v___x_2896_, 0);
v_isSharedCheck_2921_ = !lean_is_exclusive(v___x_2896_);
if (v_isSharedCheck_2921_ == 0)
{
v___x_2916_ = v___x_2896_;
v_isShared_2917_ = v_isSharedCheck_2921_;
goto v_resetjp_2915_;
}
else
{
lean_inc(v_a_2914_);
lean_dec(v___x_2896_);
v___x_2916_ = lean_box(0);
v_isShared_2917_ = v_isSharedCheck_2921_;
goto v_resetjp_2915_;
}
v_resetjp_2915_:
{
lean_object* v___x_2919_; 
if (v_isShared_2917_ == 0)
{
v___x_2919_ = v___x_2916_;
goto v_reusejp_2918_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v_a_2914_);
v___x_2919_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2918_;
}
v_reusejp_2918_:
{
return v___x_2919_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_dec(v_requestNo_2870_);
v_a_2927_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2881_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2881_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
}
else
{
lean_object* v_a_2935_; lean_object* v___x_2937_; uint8_t v_isShared_2938_; uint8_t v_isSharedCheck_2942_; 
lean_dec_ref_known(v___x_2876_, 1);
lean_dec(v_requestNo_2870_);
v_a_2935_ = lean_ctor_get(v___x_2880_, 0);
v_isSharedCheck_2942_ = !lean_is_exclusive(v___x_2880_);
if (v_isSharedCheck_2942_ == 0)
{
v___x_2937_ = v___x_2880_;
v_isShared_2938_ = v_isSharedCheck_2942_;
goto v_resetjp_2936_;
}
else
{
lean_inc(v_a_2935_);
lean_dec(v___x_2880_);
v___x_2937_ = lean_box(0);
v_isShared_2938_ = v_isSharedCheck_2942_;
goto v_resetjp_2936_;
}
v_resetjp_2936_:
{
lean_object* v___x_2940_; 
if (v_isShared_2938_ == 0)
{
v___x_2940_ = v___x_2937_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v_a_2935_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
return v___x_2940_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandOutgoingCallHierarchy___boxed(lean_object* v_requestNo_2943_, lean_object* v_uri_2944_, lean_object* v_pos_2945_, lean_object* v_a_2946_, lean_object* v_a_2947_){
_start:
{
lean_object* v_res_2948_; 
v_res_2948_ = l_Lean_Lsp_Ipc_expandOutgoingCallHierarchy(v_requestNo_2943_, v_uri_2944_, v_pos_2945_, v_a_2946_);
lean_dec_ref(v_a_2946_);
return v_res_2948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0(lean_object* v_j_2949_, lean_object* v_k_2950_){
_start:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2951_ = l_Lean_Json_getObjValD(v_j_2949_, v_k_2950_);
v___x_2952_ = l_Lean_Lsp_instFromJsonLeanImport_fromJson(v___x_2951_);
return v___x_2952_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0___boxed(lean_object* v_j_2953_, lean_object* v_k_2954_){
_start:
{
lean_object* v_res_2955_; 
v_res_2955_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0(v_j_2953_, v_k_2954_);
lean_dec_ref(v_k_2954_);
return v_res_2955_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2(void){
_start:
{
uint8_t v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; 
v___x_2962_ = 1;
v___x_2963_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__1));
v___x_2964_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2963_, v___x_2962_);
return v___x_2964_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3(void){
_start:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; 
v___x_2965_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__7));
v___x_2966_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__2);
v___x_2967_ = lean_string_append(v___x_2966_, v___x_2965_);
return v___x_2967_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4(void){
_start:
{
lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
v___x_2968_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__10);
v___x_2969_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3);
v___x_2970_ = lean_string_append(v___x_2969_, v___x_2968_);
return v___x_2970_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5(void){
_start:
{
lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2971_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12));
v___x_2972_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__4);
v___x_2973_ = lean_string_append(v___x_2972_, v___x_2971_);
return v___x_2973_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6(void){
_start:
{
lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2974_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21, &l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21_once, _init_l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__21);
v___x_2975_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__3);
v___x_2976_ = lean_string_append(v___x_2975_, v___x_2974_);
return v___x_2976_;
}
}
static lean_object* _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7(void){
_start:
{
lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; 
v___x_2977_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__12));
v___x_2978_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__6);
v___x_2979_ = lean_string_append(v___x_2978_, v___x_2977_);
return v___x_2979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson(lean_object* v_json_2980_){
_start:
{
lean_object* v___x_2981_; lean_object* v___x_2982_; 
v___x_2981_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0));
lean_inc(v_json_2980_);
v___x_2982_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__0(v_json_2980_, v___x_2981_);
if (lean_obj_tag(v___x_2982_) == 0)
{
lean_object* v_a_2983_; lean_object* v___x_2985_; uint8_t v_isShared_2986_; uint8_t v_isSharedCheck_2992_; 
lean_dec(v_json_2980_);
v_a_2983_ = lean_ctor_get(v___x_2982_, 0);
v_isSharedCheck_2992_ = !lean_is_exclusive(v___x_2982_);
if (v_isSharedCheck_2992_ == 0)
{
v___x_2985_ = v___x_2982_;
v_isShared_2986_ = v_isSharedCheck_2992_;
goto v_resetjp_2984_;
}
else
{
lean_inc(v_a_2983_);
lean_dec(v___x_2982_);
v___x_2985_ = lean_box(0);
v_isShared_2986_ = v_isSharedCheck_2992_;
goto v_resetjp_2984_;
}
v_resetjp_2984_:
{
lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2990_; 
v___x_2987_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__5);
v___x_2988_ = lean_string_append(v___x_2987_, v_a_2983_);
lean_dec(v_a_2983_);
if (v_isShared_2986_ == 0)
{
lean_ctor_set(v___x_2985_, 0, v___x_2988_);
v___x_2990_ = v___x_2985_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v___x_2988_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
}
else
{
lean_object* v_a_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; 
v_a_2993_ = lean_ctor_get(v___x_2982_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2982_, 1);
v___x_2994_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19));
v___x_2995_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1(v_json_2980_, v___x_2994_);
if (lean_obj_tag(v___x_2995_) == 0)
{
lean_object* v_a_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3005_; 
lean_dec(v_a_2993_);
v_a_2996_ = lean_ctor_get(v___x_2995_, 0);
v_isSharedCheck_3005_ = !lean_is_exclusive(v___x_2995_);
if (v_isSharedCheck_3005_ == 0)
{
v___x_2998_ = v___x_2995_;
v_isShared_2999_ = v_isSharedCheck_3005_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_a_2996_);
lean_dec(v___x_2995_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3005_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3003_; 
v___x_3000_ = lean_obj_once(&l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7, &l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7_once, _init_l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson___closed__7);
v___x_3001_ = lean_string_append(v___x_3000_, v_a_2996_);
lean_dec(v_a_2996_);
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 0, v___x_3001_);
v___x_3003_ = v___x_2998_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v___x_3001_);
v___x_3003_ = v_reuseFailAlloc_3004_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
return v___x_3003_;
}
}
}
else
{
lean_object* v_a_3006_; lean_object* v___x_3008_; uint8_t v_isShared_3009_; uint8_t v_isSharedCheck_3014_; 
v_a_3006_ = lean_ctor_get(v___x_2995_, 0);
v_isSharedCheck_3014_ = !lean_is_exclusive(v___x_2995_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_3008_ = v___x_2995_;
v_isShared_3009_ = v_isSharedCheck_3014_;
goto v_resetjp_3007_;
}
else
{
lean_inc(v_a_3006_);
lean_dec(v___x_2995_);
v___x_3008_ = lean_box(0);
v_isShared_3009_ = v_isSharedCheck_3014_;
goto v_resetjp_3007_;
}
v_resetjp_3007_:
{
lean_object* v___x_3010_; lean_object* v___x_3012_; 
v___x_3010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3010_, 0, v_a_2993_);
lean_ctor_set(v___x_3010_, 1, v_a_3006_);
if (v_isShared_3009_ == 0)
{
lean_ctor_set(v___x_3008_, 0, v___x_3010_);
v___x_3012_ = v___x_3008_;
goto v_reusejp_3011_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v___x_3010_);
v___x_3012_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3011_;
}
v_reusejp_3011_:
{
return v___x_3012_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2(size_t v_sz_3015_, size_t v_i_3016_, lean_object* v_bs_3017_){
_start:
{
uint8_t v___x_3018_; 
v___x_3018_ = lean_usize_dec_lt(v_i_3016_, v_sz_3015_);
if (v___x_3018_ == 0)
{
lean_object* v___x_3019_; 
v___x_3019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3019_, 0, v_bs_3017_);
return v___x_3019_;
}
else
{
lean_object* v_v_3020_; lean_object* v___x_3021_; 
v_v_3020_ = lean_array_uget_borrowed(v_bs_3017_, v_i_3016_);
lean_inc(v_v_3020_);
v___x_3021_ = l_Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson(v_v_3020_);
if (lean_obj_tag(v___x_3021_) == 0)
{
lean_object* v_a_3022_; lean_object* v___x_3024_; uint8_t v_isShared_3025_; uint8_t v_isSharedCheck_3029_; 
lean_dec_ref(v_bs_3017_);
v_a_3022_ = lean_ctor_get(v___x_3021_, 0);
v_isSharedCheck_3029_ = !lean_is_exclusive(v___x_3021_);
if (v_isSharedCheck_3029_ == 0)
{
v___x_3024_ = v___x_3021_;
v_isShared_3025_ = v_isSharedCheck_3029_;
goto v_resetjp_3023_;
}
else
{
lean_inc(v_a_3022_);
lean_dec(v___x_3021_);
v___x_3024_ = lean_box(0);
v_isShared_3025_ = v_isSharedCheck_3029_;
goto v_resetjp_3023_;
}
v_resetjp_3023_:
{
lean_object* v___x_3027_; 
if (v_isShared_3025_ == 0)
{
v___x_3027_ = v___x_3024_;
goto v_reusejp_3026_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v_a_3022_);
v___x_3027_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3026_;
}
v_reusejp_3026_:
{
return v___x_3027_;
}
}
}
else
{
lean_object* v_a_3030_; lean_object* v___x_3031_; lean_object* v_bs_x27_3032_; size_t v___x_3033_; size_t v___x_3034_; lean_object* v___x_3035_; 
v_a_3030_ = lean_ctor_get(v___x_3021_, 0);
lean_inc(v_a_3030_);
lean_dec_ref_known(v___x_3021_, 1);
v___x_3031_ = lean_unsigned_to_nat(0u);
v_bs_x27_3032_ = lean_array_uset(v_bs_3017_, v_i_3016_, v___x_3031_);
v___x_3033_ = ((size_t)1ULL);
v___x_3034_ = lean_usize_add(v_i_3016_, v___x_3033_);
v___x_3035_ = lean_array_uset(v_bs_x27_3032_, v_i_3016_, v_a_3030_);
v_i_3016_ = v___x_3034_;
v_bs_3017_ = v___x_3035_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1(lean_object* v_x_3037_){
_start:
{
if (lean_obj_tag(v_x_3037_) == 4)
{
lean_object* v_elems_3038_; size_t v_sz_3039_; size_t v___x_3040_; lean_object* v___x_3041_; 
v_elems_3038_ = lean_ctor_get(v_x_3037_, 0);
lean_inc_ref(v_elems_3038_);
lean_dec_ref_known(v_x_3037_, 1);
v_sz_3039_ = lean_array_size(v_elems_3038_);
v___x_3040_ = ((size_t)0ULL);
v___x_3041_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2(v_sz_3039_, v___x_3040_, v_elems_3038_);
return v___x_3041_;
}
else
{
lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; 
v___x_3042_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_3043_ = lean_unsigned_to_nat(80u);
v___x_3044_ = l_Lean_Json_pretty(v_x_3037_, v___x_3043_);
v___x_3045_ = lean_string_append(v___x_3042_, v___x_3044_);
lean_dec_ref(v___x_3044_);
v___x_3046_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_3047_ = lean_string_append(v___x_3045_, v___x_3046_);
v___x_3048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3048_, 0, v___x_3047_);
return v___x_3048_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1(lean_object* v_j_3049_, lean_object* v_k_3050_){
_start:
{
lean_object* v___x_3051_; lean_object* v___x_3052_; 
v___x_3051_ = l_Lean_Json_getObjValD(v_j_3049_, v_k_3050_);
v___x_3052_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1(v___x_3051_);
return v___x_3052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1___boxed(lean_object* v_j_3053_, lean_object* v_k_3054_){
_start:
{
lean_object* v_res_3055_; 
v_res_3055_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1(v_j_3053_, v_k_3054_);
lean_dec_ref(v_k_3054_);
return v_res_3055_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_3056_, lean_object* v_i_3057_, lean_object* v_bs_3058_){
_start:
{
size_t v_sz_boxed_3059_; size_t v_i_boxed_3060_; lean_object* v_res_3061_; 
v_sz_boxed_3059_ = lean_unbox_usize(v_sz_3056_);
lean_dec(v_sz_3056_);
v_i_boxed_3060_ = lean_unbox_usize(v_i_3057_);
lean_dec(v_i_3057_);
v_res_3061_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonModuleHierarchy_fromJson_spec__1_spec__1_spec__2(v_sz_boxed_3059_, v_i_boxed_3060_, v_bs_3058_);
return v_res_3061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson(lean_object* v_x_3064_){
_start:
{
lean_object* v_item_3065_; lean_object* v_children_3066_; lean_object* v___x_3068_; uint8_t v_isShared_3069_; uint8_t v_isSharedCheck_3086_; 
v_item_3065_ = lean_ctor_get(v_x_3064_, 0);
v_children_3066_ = lean_ctor_get(v_x_3064_, 1);
v_isSharedCheck_3086_ = !lean_is_exclusive(v_x_3064_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3068_ = v_x_3064_;
v_isShared_3069_ = v_isSharedCheck_3086_;
goto v_resetjp_3067_;
}
else
{
lean_inc(v_children_3066_);
lean_inc(v_item_3065_);
lean_dec(v_x_3064_);
v___x_3068_ = lean_box(0);
v_isShared_3069_ = v_isSharedCheck_3086_;
goto v_resetjp_3067_;
}
v_resetjp_3067_:
{
lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3073_; 
v___x_3070_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__0));
v___x_3071_ = l_Lean_Lsp_instToJsonLeanImport_toJson(v_item_3065_);
if (v_isShared_3069_ == 0)
{
lean_ctor_set(v___x_3068_, 1, v___x_3071_);
lean_ctor_set(v___x_3068_, 0, v___x_3070_);
v___x_3073_ = v___x_3068_;
goto v_reusejp_3072_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v___x_3070_);
lean_ctor_set(v_reuseFailAlloc_3085_, 1, v___x_3071_);
v___x_3073_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3072_;
}
v_reusejp_3072_:
{
lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; 
v___x_3074_ = lean_box(0);
v___x_3075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3075_, 0, v___x_3073_);
lean_ctor_set(v___x_3075_, 1, v___x_3074_);
v___x_3076_ = ((lean_object*)(l_Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson___closed__19));
v___x_3077_ = l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0(v_children_3066_);
v___x_3078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3076_);
lean_ctor_set(v___x_3078_, 1, v___x_3077_);
v___x_3079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3079_, 0, v___x_3078_);
lean_ctor_set(v___x_3079_, 1, v___x_3074_);
v___x_3080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3080_, 0, v___x_3079_);
lean_ctor_set(v___x_3080_, 1, v___x_3074_);
v___x_3081_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3081_, 0, v___x_3075_);
lean_ctor_set(v___x_3081_, 1, v___x_3080_);
v___x_3082_ = ((lean_object*)(l_Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson___closed__0));
v___x_3083_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Lsp_Ipc_instToJsonCallHierarchy_toJson_spec__2(v___x_3081_, v___x_3082_);
v___x_3084_ = l_Lean_Json_mkObj(v___x_3083_);
lean_dec(v___x_3083_);
return v___x_3084_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0(size_t v_sz_3087_, size_t v_i_3088_, lean_object* v_bs_3089_){
_start:
{
uint8_t v___x_3090_; 
v___x_3090_ = lean_usize_dec_lt(v_i_3088_, v_sz_3087_);
if (v___x_3090_ == 0)
{
return v_bs_3089_;
}
else
{
lean_object* v_v_3091_; lean_object* v___x_3092_; lean_object* v_bs_x27_3093_; lean_object* v___x_3094_; size_t v___x_3095_; size_t v___x_3096_; lean_object* v___x_3097_; 
v_v_3091_ = lean_array_uget(v_bs_3089_, v_i_3088_);
v___x_3092_ = lean_unsigned_to_nat(0u);
v_bs_x27_3093_ = lean_array_uset(v_bs_3089_, v_i_3088_, v___x_3092_);
v___x_3094_ = l_Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson(v_v_3091_);
v___x_3095_ = ((size_t)1ULL);
v___x_3096_ = lean_usize_add(v_i_3088_, v___x_3095_);
v___x_3097_ = lean_array_uset(v_bs_x27_3093_, v_i_3088_, v___x_3094_);
v_i_3088_ = v___x_3096_;
v_bs_3089_ = v___x_3097_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0(lean_object* v_a_3099_){
_start:
{
size_t v_sz_3100_; size_t v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; 
v_sz_3100_ = lean_array_size(v_a_3099_);
v___x_3101_ = ((size_t)0ULL);
v___x_3102_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0(v_sz_3100_, v___x_3101_, v_a_3099_);
v___x_3103_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3103_, 0, v___x_3102_);
return v___x_3103_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0___boxed(lean_object* v_sz_3104_, lean_object* v_i_3105_, lean_object* v_bs_3106_){
_start:
{
size_t v_sz_boxed_3107_; size_t v_i_boxed_3108_; lean_object* v_res_3109_; 
v_sz_boxed_3107_ = lean_unbox_usize(v_sz_3104_);
lean_dec(v_sz_3104_);
v_i_boxed_3108_ = lean_unbox_usize(v_i_3105_);
lean_dec(v_i_3105_);
v_res_3109_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Lsp_Ipc_instToJsonModuleHierarchy_toJson_spec__0_spec__0(v_sz_boxed_3107_, v_i_boxed_3108_, v_bs_3106_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4(size_t v_sz_3112_, size_t v_i_3113_, lean_object* v_bs_3114_){
_start:
{
uint8_t v___x_3115_; 
v___x_3115_ = lean_usize_dec_lt(v_i_3113_, v_sz_3112_);
if (v___x_3115_ == 0)
{
lean_object* v___x_3116_; 
v___x_3116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3116_, 0, v_bs_3114_);
return v___x_3116_;
}
else
{
lean_object* v_v_3117_; lean_object* v___x_3118_; 
v_v_3117_ = lean_array_uget_borrowed(v_bs_3114_, v_i_3113_);
lean_inc(v_v_3117_);
v___x_3118_ = l_Lean_Lsp_instFromJsonLeanImport_fromJson(v_v_3117_);
if (lean_obj_tag(v___x_3118_) == 0)
{
lean_object* v_a_3119_; lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3126_; 
lean_dec_ref(v_bs_3114_);
v_a_3119_ = lean_ctor_get(v___x_3118_, 0);
v_isSharedCheck_3126_ = !lean_is_exclusive(v___x_3118_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3121_ = v___x_3118_;
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
else
{
lean_inc(v_a_3119_);
lean_dec(v___x_3118_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
lean_object* v___x_3124_; 
if (v_isShared_3122_ == 0)
{
v___x_3124_ = v___x_3121_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_a_3119_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
}
else
{
lean_object* v_a_3127_; lean_object* v___x_3128_; lean_object* v_bs_x27_3129_; size_t v___x_3130_; size_t v___x_3131_; lean_object* v___x_3132_; 
v_a_3127_ = lean_ctor_get(v___x_3118_, 0);
lean_inc(v_a_3127_);
lean_dec_ref_known(v___x_3118_, 1);
v___x_3128_ = lean_unsigned_to_nat(0u);
v_bs_x27_3129_ = lean_array_uset(v_bs_3114_, v_i_3113_, v___x_3128_);
v___x_3130_ = ((size_t)1ULL);
v___x_3131_ = lean_usize_add(v_i_3113_, v___x_3130_);
v___x_3132_ = lean_array_uset(v_bs_x27_3129_, v_i_3113_, v_a_3127_);
v_i_3113_ = v___x_3131_;
v_bs_3114_ = v___x_3132_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4___boxed(lean_object* v_sz_3134_, lean_object* v_i_3135_, lean_object* v_bs_3136_){
_start:
{
size_t v_sz_boxed_3137_; size_t v_i_boxed_3138_; lean_object* v_res_3139_; 
v_sz_boxed_3137_ = lean_unbox_usize(v_sz_3134_);
lean_dec(v_sz_3134_);
v_i_boxed_3138_ = lean_unbox_usize(v_i_3135_);
lean_dec(v_i_3135_);
v_res_3139_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4(v_sz_boxed_3137_, v_i_boxed_3138_, v_bs_3136_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2(lean_object* v_x_3140_){
_start:
{
if (lean_obj_tag(v_x_3140_) == 4)
{
lean_object* v_elems_3141_; size_t v_sz_3142_; size_t v___x_3143_; lean_object* v___x_3144_; 
v_elems_3141_ = lean_ctor_get(v_x_3140_, 0);
lean_inc_ref(v_elems_3141_);
lean_dec_ref_known(v_x_3140_, 1);
v_sz_3142_ = lean_array_size(v_elems_3141_);
v___x_3143_ = ((size_t)0ULL);
v___x_3144_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2_spec__4(v_sz_3142_, v___x_3143_, v_elems_3141_);
return v___x_3144_;
}
else
{
lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; 
v___x_3145_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Lsp_Ipc_instFromJsonCallHierarchy_fromJson_spec__1_spec__1___closed__0));
v___x_3146_ = lean_unsigned_to_nat(80u);
v___x_3147_ = l_Lean_Json_pretty(v_x_3140_, v___x_3146_);
v___x_3148_ = lean_string_append(v___x_3145_, v___x_3147_);
lean_dec_ref(v___x_3147_);
v___x_3149_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_3150_ = lean_string_append(v___x_3148_, v___x_3149_);
v___x_3151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3150_);
return v___x_3151_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1(lean_object* v_expectedID_3152_, lean_object* v_a_3153_){
_start:
{
lean_object* v___x_3155_; 
v___x_3155_ = l_Lean_Lsp_Ipc_stdout(v_a_3153_);
if (lean_obj_tag(v___x_3155_) == 0)
{
lean_object* v_a_3156_; lean_object* v___x_3157_; 
v_a_3156_ = lean_ctor_get(v___x_3155_, 0);
lean_inc(v_a_3156_);
lean_dec_ref_known(v___x_3155_, 1);
v___x_3157_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_3156_);
if (lean_obj_tag(v___x_3157_) == 0)
{
lean_object* v_a_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3287_; 
v_a_3158_ = lean_ctor_get(v___x_3157_, 0);
v_isSharedCheck_3287_ = !lean_is_exclusive(v___x_3157_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3160_ = v___x_3157_;
v_isShared_3161_ = v_isSharedCheck_3287_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_a_3158_);
lean_dec(v___x_3157_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3287_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
switch(lean_obj_tag(v_a_3158_))
{
case 2:
{
lean_object* v_id_3162_; lean_object* v_result_3163_; lean_object* v___x_3165_; uint8_t v_isShared_3166_; uint8_t v_isSharedCheck_3215_; 
v_id_3162_ = lean_ctor_get(v_a_3158_, 0);
v_result_3163_ = lean_ctor_get(v_a_3158_, 1);
v_isSharedCheck_3215_ = !lean_is_exclusive(v_a_3158_);
if (v_isSharedCheck_3215_ == 0)
{
v___x_3165_ = v_a_3158_;
v_isShared_3166_ = v_isSharedCheck_3215_;
goto v_resetjp_3164_;
}
else
{
lean_inc(v_result_3163_);
lean_inc(v_id_3162_);
lean_dec(v_a_3158_);
v___x_3165_ = lean_box(0);
v_isShared_3166_ = v_isSharedCheck_3215_;
goto v_resetjp_3164_;
}
v_resetjp_3164_:
{
uint8_t v___x_3167_; 
v___x_3167_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_3162_, v_expectedID_3152_);
if (v___x_3167_ == 0)
{
lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___x_3176_; lean_object* v___y_3178_; 
lean_del_object(v___x_3165_);
lean_dec(v_result_3163_);
v___x_3176_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_3152_))
{
case 0:
{
lean_object* v_s_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
v_s_3189_ = lean_ctor_get(v_expectedID_3152_, 0);
lean_inc_ref(v_s_3189_);
lean_dec_ref_known(v_expectedID_3152_, 1);
v___x_3190_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_3191_ = lean_string_append(v___x_3190_, v_s_3189_);
lean_dec_ref(v_s_3189_);
v___x_3192_ = lean_string_append(v___x_3191_, v___x_3190_);
v___y_3178_ = v___x_3192_;
goto v___jp_3177_;
}
case 1:
{
lean_object* v_n_3193_; lean_object* v___x_3194_; 
v_n_3193_ = lean_ctor_get(v_expectedID_3152_, 0);
lean_inc_ref(v_n_3193_);
lean_dec_ref_known(v_expectedID_3152_, 1);
v___x_3194_ = l_Lean_JsonNumber_toString(v_n_3193_);
v___y_3178_ = v___x_3194_;
goto v___jp_3177_;
}
default: 
{
lean_object* v___x_3195_; 
v___x_3195_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_3178_ = v___x_3195_;
goto v___jp_3177_;
}
}
v___jp_3168_:
{
lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3174_; 
v___x_3171_ = lean_string_append(v___y_3169_, v___y_3170_);
lean_dec_ref(v___y_3170_);
v___x_3172_ = lean_mk_io_user_error(v___x_3171_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set_tag(v___x_3160_, 1);
lean_ctor_set(v___x_3160_, 0, v___x_3172_);
v___x_3174_ = v___x_3160_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3172_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
v___jp_3177_:
{
lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___x_3179_ = lean_string_append(v___x_3176_, v___y_3178_);
lean_dec_ref(v___y_3178_);
v___x_3180_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_3181_ = lean_string_append(v___x_3179_, v___x_3180_);
switch(lean_obj_tag(v_id_3162_))
{
case 0:
{
lean_object* v_s_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; 
v_s_3182_ = lean_ctor_get(v_id_3162_, 0);
lean_inc_ref(v_s_3182_);
lean_dec_ref_known(v_id_3162_, 1);
v___x_3183_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_3184_ = lean_string_append(v___x_3183_, v_s_3182_);
lean_dec_ref(v_s_3182_);
v___x_3185_ = lean_string_append(v___x_3184_, v___x_3183_);
v___y_3169_ = v___x_3181_;
v___y_3170_ = v___x_3185_;
goto v___jp_3168_;
}
case 1:
{
lean_object* v_n_3186_; lean_object* v___x_3187_; 
v_n_3186_ = lean_ctor_get(v_id_3162_, 0);
lean_inc_ref(v_n_3186_);
lean_dec_ref_known(v_id_3162_, 1);
v___x_3187_ = l_Lean_JsonNumber_toString(v_n_3186_);
v___y_3169_ = v___x_3181_;
v___y_3170_ = v___x_3187_;
goto v___jp_3168_;
}
default: 
{
lean_object* v___x_3188_; 
v___x_3188_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_3169_ = v___x_3181_;
v___y_3170_ = v___x_3188_;
goto v___jp_3168_;
}
}
}
}
else
{
lean_object* v___x_3196_; 
lean_dec(v_id_3162_);
lean_inc(v_result_3163_);
v___x_3196_ = l_Lean_Array_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1_spec__2(v_result_3163_);
if (lean_obj_tag(v___x_3196_) == 0)
{
lean_object* v_a_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3206_; 
lean_del_object(v___x_3165_);
lean_dec(v_expectedID_3152_);
v_a_3197_ = lean_ctor_get(v___x_3196_, 0);
lean_inc(v_a_3197_);
lean_dec_ref_known(v___x_3196_, 1);
v___x_3198_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_3199_ = l_Lean_Json_compress(v_result_3163_);
v___x_3200_ = lean_string_append(v___x_3198_, v___x_3199_);
lean_dec_ref(v___x_3199_);
v___x_3201_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_3202_ = lean_string_append(v___x_3200_, v___x_3201_);
v___x_3203_ = lean_string_append(v___x_3202_, v_a_3197_);
lean_dec(v_a_3197_);
v___x_3204_ = lean_mk_io_user_error(v___x_3203_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set_tag(v___x_3160_, 1);
lean_ctor_set(v___x_3160_, 0, v___x_3204_);
v___x_3206_ = v___x_3160_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v___x_3204_);
v___x_3206_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
return v___x_3206_;
}
}
else
{
lean_object* v_a_3208_; lean_object* v___x_3210_; 
lean_dec(v_result_3163_);
v_a_3208_ = lean_ctor_get(v___x_3196_, 0);
lean_inc(v_a_3208_);
lean_dec_ref_known(v___x_3196_, 1);
if (v_isShared_3166_ == 0)
{
lean_ctor_set_tag(v___x_3165_, 0);
lean_ctor_set(v___x_3165_, 1, v_a_3208_);
lean_ctor_set(v___x_3165_, 0, v_expectedID_3152_);
v___x_3210_ = v___x_3165_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3214_; 
v_reuseFailAlloc_3214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3214_, 0, v_expectedID_3152_);
lean_ctor_set(v_reuseFailAlloc_3214_, 1, v_a_3208_);
v___x_3210_ = v_reuseFailAlloc_3214_;
goto v_reusejp_3209_;
}
v_reusejp_3209_:
{
lean_object* v___x_3212_; 
if (v_isShared_3161_ == 0)
{
lean_ctor_set(v___x_3160_, 0, v___x_3210_);
v___x_3212_ = v___x_3160_;
goto v_reusejp_3211_;
}
else
{
lean_object* v_reuseFailAlloc_3213_; 
v_reuseFailAlloc_3213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3213_, 0, v___x_3210_);
v___x_3212_ = v_reuseFailAlloc_3213_;
goto v_reusejp_3211_;
}
v_reusejp_3211_:
{
return v___x_3212_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_3216_; uint8_t v_code_3217_; lean_object* v_message_3218_; lean_object* v_data_x3f_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___y_3223_; lean_object* v___y_3224_; lean_object* v___y_3225_; lean_object* v___y_3226_; lean_object* v___x_3251_; lean_object* v___y_3253_; 
lean_dec(v_expectedID_3152_);
v_id_3216_ = lean_ctor_get(v_a_3158_, 0);
lean_inc(v_id_3216_);
v_code_3217_ = lean_ctor_get_uint8(v_a_3158_, sizeof(void*)*3);
v_message_3218_ = lean_ctor_get(v_a_3158_, 1);
lean_inc_ref(v_message_3218_);
v_data_x3f_3219_ = lean_ctor_get(v_a_3158_, 2);
lean_inc(v_data_x3f_3219_);
lean_dec_ref_known(v_a_3158_, 3);
v___x_3220_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_3221_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_3251_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_3216_))
{
case 0:
{
lean_object* v_s_3269_; lean_object* v___x_3271_; uint8_t v_isShared_3272_; uint8_t v_isSharedCheck_3276_; 
v_s_3269_ = lean_ctor_get(v_id_3216_, 0);
v_isSharedCheck_3276_ = !lean_is_exclusive(v_id_3216_);
if (v_isSharedCheck_3276_ == 0)
{
v___x_3271_ = v_id_3216_;
v_isShared_3272_ = v_isSharedCheck_3276_;
goto v_resetjp_3270_;
}
else
{
lean_inc(v_s_3269_);
lean_dec(v_id_3216_);
v___x_3271_ = lean_box(0);
v_isShared_3272_ = v_isSharedCheck_3276_;
goto v_resetjp_3270_;
}
v_resetjp_3270_:
{
lean_object* v___x_3274_; 
if (v_isShared_3272_ == 0)
{
lean_ctor_set_tag(v___x_3271_, 3);
v___x_3274_ = v___x_3271_;
goto v_reusejp_3273_;
}
else
{
lean_object* v_reuseFailAlloc_3275_; 
v_reuseFailAlloc_3275_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3275_, 0, v_s_3269_);
v___x_3274_ = v_reuseFailAlloc_3275_;
goto v_reusejp_3273_;
}
v_reusejp_3273_:
{
v___y_3253_ = v___x_3274_;
goto v___jp_3252_;
}
}
}
case 1:
{
lean_object* v_n_3277_; lean_object* v___x_3279_; uint8_t v_isShared_3280_; uint8_t v_isSharedCheck_3284_; 
v_n_3277_ = lean_ctor_get(v_id_3216_, 0);
v_isSharedCheck_3284_ = !lean_is_exclusive(v_id_3216_);
if (v_isSharedCheck_3284_ == 0)
{
v___x_3279_ = v_id_3216_;
v_isShared_3280_ = v_isSharedCheck_3284_;
goto v_resetjp_3278_;
}
else
{
lean_inc(v_n_3277_);
lean_dec(v_id_3216_);
v___x_3279_ = lean_box(0);
v_isShared_3280_ = v_isSharedCheck_3284_;
goto v_resetjp_3278_;
}
v_resetjp_3278_:
{
lean_object* v___x_3282_; 
if (v_isShared_3280_ == 0)
{
lean_ctor_set_tag(v___x_3279_, 2);
v___x_3282_ = v___x_3279_;
goto v_reusejp_3281_;
}
else
{
lean_object* v_reuseFailAlloc_3283_; 
v_reuseFailAlloc_3283_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3283_, 0, v_n_3277_);
v___x_3282_ = v_reuseFailAlloc_3283_;
goto v_reusejp_3281_;
}
v_reusejp_3281_:
{
v___y_3253_ = v___x_3282_;
goto v___jp_3252_;
}
}
}
default: 
{
lean_object* v___x_3285_; 
v___x_3285_ = lean_box(0);
v___y_3253_ = v___x_3285_;
goto v___jp_3252_;
}
}
v___jp_3222_:
{
lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3249_; 
lean_inc(v___y_3226_);
lean_inc_ref(v___y_3224_);
v___x_3227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3227_, 0, v___y_3224_);
lean_ctor_set(v___x_3227_, 1, v___y_3226_);
v___x_3228_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_3229_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3229_, 0, v_message_3218_);
v___x_3230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3230_, 0, v___x_3228_);
lean_ctor_set(v___x_3230_, 1, v___x_3229_);
v___x_3231_ = lean_box(0);
v___x_3232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3232_, 0, v___x_3230_);
lean_ctor_set(v___x_3232_, 1, v___x_3231_);
v___x_3233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3233_, 0, v___x_3227_);
lean_ctor_set(v___x_3233_, 1, v___x_3232_);
v___x_3234_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_3235_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v___x_3234_, v_data_x3f_3219_);
lean_dec(v_data_x3f_3219_);
v___x_3236_ = l_List_appendTR___redArg(v___x_3233_, v___x_3235_);
v___x_3237_ = l_Lean_Json_mkObj(v___x_3236_);
lean_dec(v___x_3236_);
lean_inc_ref(v___y_3223_);
v___x_3238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3238_, 0, v___y_3223_);
lean_ctor_set(v___x_3238_, 1, v___x_3237_);
v___x_3239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3239_, 0, v___x_3238_);
lean_ctor_set(v___x_3239_, 1, v___x_3231_);
v___x_3240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3240_, 0, v___y_3225_);
lean_ctor_set(v___x_3240_, 1, v___x_3239_);
v___x_3241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3241_, 0, v___x_3221_);
lean_ctor_set(v___x_3241_, 1, v___x_3240_);
v___x_3242_ = l_Lean_Json_mkObj(v___x_3241_);
lean_dec_ref_known(v___x_3241_, 2);
v___x_3243_ = l_Lean_Json_compress(v___x_3242_);
v___x_3244_ = lean_string_append(v___x_3220_, v___x_3243_);
lean_dec_ref(v___x_3243_);
v___x_3245_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_3246_ = lean_string_append(v___x_3244_, v___x_3245_);
v___x_3247_ = lean_mk_io_user_error(v___x_3246_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set_tag(v___x_3160_, 1);
lean_ctor_set(v___x_3160_, 0, v___x_3247_);
v___x_3249_ = v___x_3160_;
goto v_reusejp_3248_;
}
else
{
lean_object* v_reuseFailAlloc_3250_; 
v_reuseFailAlloc_3250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3250_, 0, v___x_3247_);
v___x_3249_ = v_reuseFailAlloc_3250_;
goto v_reusejp_3248_;
}
v_reusejp_3248_:
{
return v___x_3249_;
}
}
v___jp_3252_:
{
lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; 
v___x_3254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3254_, 0, v___x_3251_);
lean_ctor_set(v___x_3254_, 1, v___y_3253_);
v___x_3255_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_3256_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_3217_)
{
case 0:
{
lean_object* v___x_3257_; 
v___x_3257_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3257_;
goto v___jp_3222_;
}
case 1:
{
lean_object* v___x_3258_; 
v___x_3258_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3258_;
goto v___jp_3222_;
}
case 2:
{
lean_object* v___x_3259_; 
v___x_3259_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3259_;
goto v___jp_3222_;
}
case 3:
{
lean_object* v___x_3260_; 
v___x_3260_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3260_;
goto v___jp_3222_;
}
case 4:
{
lean_object* v___x_3261_; 
v___x_3261_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3261_;
goto v___jp_3222_;
}
case 5:
{
lean_object* v___x_3262_; 
v___x_3262_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3262_;
goto v___jp_3222_;
}
case 6:
{
lean_object* v___x_3263_; 
v___x_3263_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3263_;
goto v___jp_3222_;
}
case 7:
{
lean_object* v___x_3264_; 
v___x_3264_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3264_;
goto v___jp_3222_;
}
case 8:
{
lean_object* v___x_3265_; 
v___x_3265_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3265_;
goto v___jp_3222_;
}
case 9:
{
lean_object* v___x_3266_; 
v___x_3266_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3266_;
goto v___jp_3222_;
}
case 10:
{
lean_object* v___x_3267_; 
v___x_3267_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3267_;
goto v___jp_3222_;
}
default: 
{
lean_object* v___x_3268_; 
v___x_3268_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_3223_ = v___x_3255_;
v___y_3224_ = v___x_3256_;
v___y_3225_ = v___x_3254_;
v___y_3226_ = v___x_3268_;
goto v___jp_3222_;
}
}
}
}
default: 
{
lean_del_object(v___x_3160_);
lean_dec(v_a_3158_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3295_; 
lean_dec(v_expectedID_3152_);
v_a_3288_ = lean_ctor_get(v___x_3157_, 0);
v_isSharedCheck_3295_ = !lean_is_exclusive(v___x_3157_);
if (v_isSharedCheck_3295_ == 0)
{
v___x_3290_ = v___x_3157_;
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_a_3288_);
lean_dec(v___x_3157_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
lean_object* v___x_3293_; 
if (v_isShared_3291_ == 0)
{
v___x_3293_ = v___x_3290_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v_a_3288_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
}
else
{
lean_object* v_a_3296_; lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3303_; 
lean_dec(v_expectedID_3152_);
v_a_3296_ = lean_ctor_get(v___x_3155_, 0);
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3155_);
if (v_isSharedCheck_3303_ == 0)
{
v___x_3298_ = v___x_3155_;
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
else
{
lean_inc(v_a_3296_);
lean_dec(v___x_3155_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
lean_object* v___x_3301_; 
if (v_isShared_3299_ == 0)
{
v___x_3301_ = v___x_3298_;
goto v_reusejp_3300_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v_a_3296_);
v___x_3301_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3300_;
}
v_reusejp_3300_:
{
return v___x_3301_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1___boxed(lean_object* v_expectedID_3304_, lean_object* v_a_3305_, lean_object* v_a_3306_){
_start:
{
lean_object* v_res_3307_; 
v_res_3307_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1(v_expectedID_3304_, v_a_3305_);
lean_dec_ref(v_a_3305_);
return v_res_3307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1(lean_object* v_v_3308_){
_start:
{
lean_object* v___x_3309_; lean_object* v___x_3310_; 
v___x_3309_ = l_Lean_Lsp_instToJsonLeanModuleHierarchyImportsParams_toJson(v_v_3308_);
v___x_3310_ = l_Lean_Json_Structured_fromJson_x3f(v___x_3309_);
return v___x_3310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1___boxed(lean_object* v_v_3311_){
_start:
{
lean_object* v_res_3312_; 
v_res_3312_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1(v_v_3311_);
lean_dec_ref(v_v_3311_);
return v_res_3312_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0(lean_object* v_h_3313_, lean_object* v_r_3314_){
_start:
{
lean_object* v_id_3316_; lean_object* v_method_3317_; lean_object* v_param_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3338_; 
v_id_3316_ = lean_ctor_get(v_r_3314_, 0);
v_method_3317_ = lean_ctor_get(v_r_3314_, 1);
v_param_3318_ = lean_ctor_get(v_r_3314_, 2);
v_isSharedCheck_3338_ = !lean_is_exclusive(v_r_3314_);
if (v_isSharedCheck_3338_ == 0)
{
v___x_3320_ = v_r_3314_;
v_isShared_3321_ = v_isSharedCheck_3338_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_param_3318_);
lean_inc(v_method_3317_);
lean_inc(v_id_3316_);
lean_dec(v_r_3314_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3338_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v___y_3323_; lean_object* v___x_3328_; 
v___x_3328_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0_spec__1(v_param_3318_);
lean_dec(v_param_3318_);
if (lean_obj_tag(v___x_3328_) == 0)
{
lean_object* v___x_3329_; 
lean_dec_ref_known(v___x_3328_, 1);
v___x_3329_ = lean_box(0);
v___y_3323_ = v___x_3329_;
goto v___jp_3322_;
}
else
{
lean_object* v_a_3330_; lean_object* v___x_3332_; uint8_t v_isShared_3333_; uint8_t v_isSharedCheck_3337_; 
v_a_3330_ = lean_ctor_get(v___x_3328_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3328_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3332_ = v___x_3328_;
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
else
{
lean_inc(v_a_3330_);
lean_dec(v___x_3328_);
v___x_3332_ = lean_box(0);
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
v_resetjp_3331_:
{
lean_object* v___x_3335_; 
if (v_isShared_3333_ == 0)
{
v___x_3335_ = v___x_3332_;
goto v_reusejp_3334_;
}
else
{
lean_object* v_reuseFailAlloc_3336_; 
v_reuseFailAlloc_3336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3336_, 0, v_a_3330_);
v___x_3335_ = v_reuseFailAlloc_3336_;
goto v_reusejp_3334_;
}
v_reusejp_3334_:
{
v___y_3323_ = v___x_3335_;
goto v___jp_3322_;
}
}
}
v___jp_3322_:
{
lean_object* v___x_3325_; 
if (v_isShared_3321_ == 0)
{
lean_ctor_set(v___x_3320_, 2, v___y_3323_);
v___x_3325_ = v___x_3320_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_id_3316_);
lean_ctor_set(v_reuseFailAlloc_3327_, 1, v_method_3317_);
lean_ctor_set(v_reuseFailAlloc_3327_, 2, v___y_3323_);
v___x_3325_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
lean_object* v___x_3326_; 
v___x_3326_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_3313_, v___x_3325_);
return v___x_3326_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0___boxed(lean_object* v_h_3339_, lean_object* v_r_3340_, lean_object* v_a_3341_){
_start:
{
lean_object* v_res_3342_; 
v_res_3342_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0(v_h_3339_, v_r_3340_);
return v_res_3342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0(lean_object* v_r_3343_, lean_object* v_a_3344_){
_start:
{
lean_object* v___x_3346_; lean_object* v_a_3347_; lean_object* v___x_3348_; 
v___x_3346_ = l_Lean_Lsp_Ipc_stdin(v_a_3344_);
v_a_3347_ = lean_ctor_get(v___x_3346_, 0);
lean_inc(v_a_3347_);
lean_dec_ref(v___x_3346_);
v___x_3348_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0_spec__0(v_a_3347_, v_r_3343_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0___boxed(lean_object* v_r_3349_, lean_object* v_a_3350_, lean_object* v_a_3351_){
_start:
{
lean_object* v_res_3352_; 
v_res_3352_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0(v_r_3349_, v_a_3350_);
lean_dec_ref(v_a_3350_);
return v_res_3352_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go(lean_object* v_requestNo_3356_, lean_object* v_item_3357_, lean_object* v_visited_3358_, lean_object* v_a_3359_){
_start:
{
lean_object* v_module_3361_; lean_object* v_name_3362_; uint8_t v___x_3363_; 
v_module_3361_ = lean_ctor_get(v_item_3357_, 0);
v_name_3362_ = lean_ctor_get(v_module_3361_, 0);
v___x_3363_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_name_3362_, v_visited_3358_);
if (v___x_3363_ == 0)
{
lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
lean_inc(v_requestNo_3356_);
v___x_3364_ = l_Lean_JsonNumber_fromNat(v_requestNo_3356_);
v___x_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
v___x_3366_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__0));
lean_inc_ref(v_module_3361_);
lean_inc_ref(v___x_3365_);
v___x_3367_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3365_);
lean_ctor_set(v___x_3367_, 1, v___x_3366_);
lean_ctor_set(v___x_3367_, 2, v_module_3361_);
v___x_3368_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__0(v___x_3367_, v_a_3359_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v___x_3369_; 
lean_dec_ref_known(v___x_3368_, 1);
v___x_3369_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1(v___x_3365_, v_a_3359_);
if (lean_obj_tag(v___x_3369_) == 0)
{
lean_object* v_a_3370_; lean_object* v_result_3371_; lean_object* v___x_3373_; uint8_t v_isShared_3374_; uint8_t v_isSharedCheck_3412_; 
v_a_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc(v_a_3370_);
lean_dec_ref_known(v___x_3369_, 1);
v_result_3371_ = lean_ctor_get(v_a_3370_, 1);
v_isSharedCheck_3412_ = !lean_is_exclusive(v_a_3370_);
if (v_isSharedCheck_3412_ == 0)
{
lean_object* v_unused_3413_; 
v_unused_3413_ = lean_ctor_get(v_a_3370_, 0);
lean_dec(v_unused_3413_);
v___x_3373_ = v_a_3370_;
v_isShared_3374_ = v_isSharedCheck_3412_;
goto v_resetjp_3372_;
}
else
{
lean_inc(v_result_3371_);
lean_dec(v_a_3370_);
v___x_3373_ = lean_box(0);
v_isShared_3374_ = v_isSharedCheck_3412_;
goto v_resetjp_3372_;
}
v_resetjp_3372_:
{
lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3381_; 
v___x_3375_ = lean_box(0);
lean_inc_ref(v_name_3362_);
v___x_3376_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_name_3362_, v___x_3375_, v_visited_3358_);
v___x_3377_ = lean_unsigned_to_nat(1u);
v___x_3378_ = lean_nat_add(v_requestNo_3356_, v___x_3377_);
lean_dec(v_requestNo_3356_);
v___x_3379_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1));
if (v_isShared_3374_ == 0)
{
lean_ctor_set(v___x_3373_, 1, v___x_3379_);
lean_ctor_set(v___x_3373_, 0, v___x_3378_);
v___x_3381_ = v___x_3373_;
goto v_reusejp_3380_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v___x_3378_);
lean_ctor_set(v_reuseFailAlloc_3411_, 1, v___x_3379_);
v___x_3381_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3380_;
}
v_reusejp_3380_:
{
size_t v_sz_3382_; size_t v___x_3383_; lean_object* v___x_3384_; 
v_sz_3382_ = lean_array_size(v_result_3371_);
v___x_3383_ = ((size_t)0ULL);
v___x_3384_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2(v___x_3376_, v_result_3371_, v_sz_3382_, v___x_3383_, v___x_3381_, v_a_3359_);
lean_dec(v_result_3371_);
if (lean_obj_tag(v___x_3384_) == 0)
{
lean_object* v_a_3385_; lean_object* v___x_3387_; uint8_t v_isShared_3388_; uint8_t v_isSharedCheck_3402_; 
v_a_3385_ = lean_ctor_get(v___x_3384_, 0);
v_isSharedCheck_3402_ = !lean_is_exclusive(v___x_3384_);
if (v_isSharedCheck_3402_ == 0)
{
v___x_3387_ = v___x_3384_;
v_isShared_3388_ = v_isSharedCheck_3402_;
goto v_resetjp_3386_;
}
else
{
lean_inc(v_a_3385_);
lean_dec(v___x_3384_);
v___x_3387_ = lean_box(0);
v_isShared_3388_ = v_isSharedCheck_3402_;
goto v_resetjp_3386_;
}
v_resetjp_3386_:
{
lean_object* v_fst_3389_; lean_object* v_snd_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3401_; 
v_fst_3389_ = lean_ctor_get(v_a_3385_, 0);
v_snd_3390_ = lean_ctor_get(v_a_3385_, 1);
v_isSharedCheck_3401_ = !lean_is_exclusive(v_a_3385_);
if (v_isSharedCheck_3401_ == 0)
{
v___x_3392_ = v_a_3385_;
v_isShared_3393_ = v_isSharedCheck_3401_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_snd_3390_);
lean_inc(v_fst_3389_);
lean_dec(v_a_3385_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3401_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
v___x_3394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3394_, 0, v_item_3357_);
lean_ctor_set(v___x_3394_, 1, v_snd_3390_);
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 1, v_fst_3389_);
lean_ctor_set(v___x_3392_, 0, v___x_3394_);
v___x_3396_ = v___x_3392_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v___x_3394_);
lean_ctor_set(v_reuseFailAlloc_3400_, 1, v_fst_3389_);
v___x_3396_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
lean_object* v___x_3398_; 
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 0, v___x_3396_);
v___x_3398_ = v___x_3387_;
goto v_reusejp_3397_;
}
else
{
lean_object* v_reuseFailAlloc_3399_; 
v_reuseFailAlloc_3399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3399_, 0, v___x_3396_);
v___x_3398_ = v_reuseFailAlloc_3399_;
goto v_reusejp_3397_;
}
v_reusejp_3397_:
{
return v___x_3398_;
}
}
}
}
}
else
{
lean_object* v_a_3403_; lean_object* v___x_3405_; uint8_t v_isShared_3406_; uint8_t v_isSharedCheck_3410_; 
lean_dec_ref(v_item_3357_);
v_a_3403_ = lean_ctor_get(v___x_3384_, 0);
v_isSharedCheck_3410_ = !lean_is_exclusive(v___x_3384_);
if (v_isSharedCheck_3410_ == 0)
{
v___x_3405_ = v___x_3384_;
v_isShared_3406_ = v_isSharedCheck_3410_;
goto v_resetjp_3404_;
}
else
{
lean_inc(v_a_3403_);
lean_dec(v___x_3384_);
v___x_3405_ = lean_box(0);
v_isShared_3406_ = v_isSharedCheck_3410_;
goto v_resetjp_3404_;
}
v_resetjp_3404_:
{
lean_object* v___x_3408_; 
if (v_isShared_3406_ == 0)
{
v___x_3408_ = v___x_3405_;
goto v_reusejp_3407_;
}
else
{
lean_object* v_reuseFailAlloc_3409_; 
v_reuseFailAlloc_3409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3409_, 0, v_a_3403_);
v___x_3408_ = v_reuseFailAlloc_3409_;
goto v_reusejp_3407_;
}
v_reusejp_3407_:
{
return v___x_3408_;
}
}
}
}
}
}
else
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3421_; 
lean_dec(v_visited_3358_);
lean_dec_ref(v_item_3357_);
lean_dec(v_requestNo_3356_);
v_a_3414_ = lean_ctor_get(v___x_3369_, 0);
v_isSharedCheck_3421_ = !lean_is_exclusive(v___x_3369_);
if (v_isSharedCheck_3421_ == 0)
{
v___x_3416_ = v___x_3369_;
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3369_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3421_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
lean_object* v___x_3419_; 
if (v_isShared_3417_ == 0)
{
v___x_3419_ = v___x_3416_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v_a_3414_);
v___x_3419_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
return v___x_3419_;
}
}
}
}
else
{
lean_object* v_a_3422_; lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3429_; 
lean_dec_ref_known(v___x_3365_, 1);
lean_dec(v_visited_3358_);
lean_dec_ref(v_item_3357_);
lean_dec(v_requestNo_3356_);
v_a_3422_ = lean_ctor_get(v___x_3368_, 0);
v_isSharedCheck_3429_ = !lean_is_exclusive(v___x_3368_);
if (v_isSharedCheck_3429_ == 0)
{
v___x_3424_ = v___x_3368_;
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
else
{
lean_inc(v_a_3422_);
lean_dec(v___x_3368_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3429_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
lean_object* v___x_3427_; 
if (v_isShared_3425_ == 0)
{
v___x_3427_ = v___x_3424_;
goto v_reusejp_3426_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v_a_3422_);
v___x_3427_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3426_;
}
v_reusejp_3426_:
{
return v___x_3427_;
}
}
}
}
else
{
lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; 
lean_dec(v_visited_3358_);
v___x_3430_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1));
v___x_3431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3431_, 0, v_item_3357_);
lean_ctor_set(v___x_3431_, 1, v___x_3430_);
v___x_3432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3432_, 0, v___x_3431_);
lean_ctor_set(v___x_3432_, 1, v_requestNo_3356_);
v___x_3433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3433_, 0, v___x_3432_);
return v___x_3433_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2(lean_object* v___x_3434_, lean_object* v_as_3435_, size_t v_sz_3436_, size_t v_i_3437_, lean_object* v_b_3438_, lean_object* v___y_3439_){
_start:
{
uint8_t v___x_3441_; 
v___x_3441_ = lean_usize_dec_lt(v_i_3437_, v_sz_3436_);
if (v___x_3441_ == 0)
{
lean_object* v___x_3442_; 
lean_dec(v___x_3434_);
v___x_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3442_, 0, v_b_3438_);
return v___x_3442_;
}
else
{
lean_object* v_fst_3443_; lean_object* v_snd_3444_; lean_object* v_a_3445_; lean_object* v___x_3446_; 
v_fst_3443_ = lean_ctor_get(v_b_3438_, 0);
lean_inc(v_fst_3443_);
v_snd_3444_ = lean_ctor_get(v_b_3438_, 1);
lean_inc(v_snd_3444_);
lean_dec_ref(v_b_3438_);
v_a_3445_ = lean_array_uget_borrowed(v_as_3435_, v_i_3437_);
lean_inc(v___x_3434_);
lean_inc(v_a_3445_);
v___x_3446_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go(v_fst_3443_, v_a_3445_, v___x_3434_, v___y_3439_);
if (lean_obj_tag(v___x_3446_) == 0)
{
lean_object* v_a_3447_; lean_object* v_fst_3448_; lean_object* v_snd_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3460_; 
v_a_3447_ = lean_ctor_get(v___x_3446_, 0);
lean_inc(v_a_3447_);
lean_dec_ref_known(v___x_3446_, 1);
v_fst_3448_ = lean_ctor_get(v_a_3447_, 0);
v_snd_3449_ = lean_ctor_get(v_a_3447_, 1);
v_isSharedCheck_3460_ = !lean_is_exclusive(v_a_3447_);
if (v_isSharedCheck_3460_ == 0)
{
v___x_3451_ = v_a_3447_;
v_isShared_3452_ = v_isSharedCheck_3460_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_snd_3449_);
lean_inc(v_fst_3448_);
lean_dec(v_a_3447_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3460_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v___x_3453_; lean_object* v___x_3455_; 
v___x_3453_ = lean_array_push(v_snd_3444_, v_fst_3448_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 1, v___x_3453_);
lean_ctor_set(v___x_3451_, 0, v_snd_3449_);
v___x_3455_ = v___x_3451_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_snd_3449_);
lean_ctor_set(v_reuseFailAlloc_3459_, 1, v___x_3453_);
v___x_3455_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
size_t v___x_3456_; size_t v___x_3457_; 
v___x_3456_ = ((size_t)1ULL);
v___x_3457_ = lean_usize_add(v_i_3437_, v___x_3456_);
v_i_3437_ = v___x_3457_;
v_b_3438_ = v___x_3455_;
goto _start;
}
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3468_; 
lean_dec(v_snd_3444_);
lean_dec(v___x_3434_);
v_a_3461_ = lean_ctor_get(v___x_3446_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3446_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3463_ = v___x_3446_;
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3446_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3466_; 
if (v_isShared_3464_ == 0)
{
v___x_3466_ = v___x_3463_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3461_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2___boxed(lean_object* v___x_3469_, lean_object* v_as_3470_, lean_object* v_sz_3471_, lean_object* v_i_3472_, lean_object* v_b_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_){
_start:
{
size_t v_sz_boxed_3476_; size_t v_i_boxed_3477_; lean_object* v_res_3478_; 
v_sz_boxed_3476_ = lean_unbox_usize(v_sz_3471_);
lean_dec(v_sz_3471_);
v_i_boxed_3477_ = lean_unbox_usize(v_i_3472_);
lean_dec(v_i_3472_);
v_res_3478_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__2(v___x_3469_, v_as_3470_, v_sz_boxed_3476_, v_i_boxed_3477_, v_b_3473_, v___y_3474_);
lean_dec_ref(v___y_3474_);
lean_dec_ref(v_as_3470_);
return v_res_3478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___boxed(lean_object* v_requestNo_3479_, lean_object* v_item_3480_, lean_object* v_visited_3481_, lean_object* v_a_3482_, lean_object* v_a_3483_){
_start:
{
lean_object* v_res_3484_; 
v_res_3484_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go(v_requestNo_3479_, v_item_3480_, v_visited_3481_, v_a_3482_);
lean_dec_ref(v_a_3482_);
return v_res_3484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0_spec__1(lean_object* v_v_3485_){
_start:
{
lean_object* v___x_3486_; lean_object* v___x_3487_; 
v___x_3486_ = l_Lean_Lsp_instToJsonLeanPrepareModuleHierarchyParams_toJson(v_v_3485_);
v___x_3487_ = l_Lean_Json_Structured_fromJson_x3f(v___x_3486_);
return v___x_3487_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0(lean_object* v_h_3488_, lean_object* v_r_3489_){
_start:
{
lean_object* v_id_3491_; lean_object* v_method_3492_; lean_object* v_param_3493_; lean_object* v___x_3495_; uint8_t v_isShared_3496_; uint8_t v_isSharedCheck_3513_; 
v_id_3491_ = lean_ctor_get(v_r_3489_, 0);
v_method_3492_ = lean_ctor_get(v_r_3489_, 1);
v_param_3493_ = lean_ctor_get(v_r_3489_, 2);
v_isSharedCheck_3513_ = !lean_is_exclusive(v_r_3489_);
if (v_isSharedCheck_3513_ == 0)
{
v___x_3495_ = v_r_3489_;
v_isShared_3496_ = v_isSharedCheck_3513_;
goto v_resetjp_3494_;
}
else
{
lean_inc(v_param_3493_);
lean_inc(v_method_3492_);
lean_inc(v_id_3491_);
lean_dec(v_r_3489_);
v___x_3495_ = lean_box(0);
v_isShared_3496_ = v_isSharedCheck_3513_;
goto v_resetjp_3494_;
}
v_resetjp_3494_:
{
lean_object* v___y_3498_; lean_object* v___x_3503_; 
v___x_3503_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0_spec__1(v_param_3493_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v___x_3504_; 
lean_dec_ref_known(v___x_3503_, 1);
v___x_3504_ = lean_box(0);
v___y_3498_ = v___x_3504_;
goto v___jp_3497_;
}
else
{
lean_object* v_a_3505_; lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3512_; 
v_a_3505_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3507_ = v___x_3503_;
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
else
{
lean_inc(v_a_3505_);
lean_dec(v___x_3503_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v___x_3510_; 
if (v_isShared_3508_ == 0)
{
v___x_3510_ = v___x_3507_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v_a_3505_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
v___y_3498_ = v___x_3510_;
goto v___jp_3497_;
}
}
}
v___jp_3497_:
{
lean_object* v___x_3500_; 
if (v_isShared_3496_ == 0)
{
lean_ctor_set(v___x_3495_, 2, v___y_3498_);
v___x_3500_ = v___x_3495_;
goto v_reusejp_3499_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v_id_3491_);
lean_ctor_set(v_reuseFailAlloc_3502_, 1, v_method_3492_);
lean_ctor_set(v_reuseFailAlloc_3502_, 2, v___y_3498_);
v___x_3500_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3499_;
}
v_reusejp_3499_:
{
lean_object* v___x_3501_; 
v___x_3501_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_3488_, v___x_3500_);
return v___x_3501_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0___boxed(lean_object* v_h_3514_, lean_object* v_r_3515_, lean_object* v_a_3516_){
_start:
{
lean_object* v_res_3517_; 
v_res_3517_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0(v_h_3514_, v_r_3515_);
return v_res_3517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0(lean_object* v_r_3518_, lean_object* v_a_3519_){
_start:
{
lean_object* v___x_3521_; lean_object* v_a_3522_; lean_object* v___x_3523_; 
v___x_3521_ = l_Lean_Lsp_Ipc_stdin(v_a_3519_);
v_a_3522_ = lean_ctor_get(v___x_3521_, 0);
lean_inc(v_a_3522_);
lean_dec_ref(v___x_3521_);
v___x_3523_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0_spec__0(v_a_3522_, v_r_3518_);
return v___x_3523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0___boxed(lean_object* v_r_3524_, lean_object* v_a_3525_, lean_object* v_a_3526_){
_start:
{
lean_object* v_res_3527_; 
v_res_3527_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0(v_r_3524_, v_a_3525_);
lean_dec_ref(v_a_3525_);
return v_res_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2(lean_object* v_x_3530_){
_start:
{
if (lean_obj_tag(v_x_3530_) == 0)
{
lean_object* v___x_3531_; 
v___x_3531_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2___closed__0));
return v___x_3531_;
}
else
{
lean_object* v___x_3532_; 
v___x_3532_ = l_Lean_Lsp_instFromJsonLeanModule_fromJson(v_x_3530_);
if (lean_obj_tag(v___x_3532_) == 0)
{
lean_object* v_a_3533_; lean_object* v___x_3535_; uint8_t v_isShared_3536_; uint8_t v_isSharedCheck_3540_; 
v_a_3533_ = lean_ctor_get(v___x_3532_, 0);
v_isSharedCheck_3540_ = !lean_is_exclusive(v___x_3532_);
if (v_isSharedCheck_3540_ == 0)
{
v___x_3535_ = v___x_3532_;
v_isShared_3536_ = v_isSharedCheck_3540_;
goto v_resetjp_3534_;
}
else
{
lean_inc(v_a_3533_);
lean_dec(v___x_3532_);
v___x_3535_ = lean_box(0);
v_isShared_3536_ = v_isSharedCheck_3540_;
goto v_resetjp_3534_;
}
v_resetjp_3534_:
{
lean_object* v___x_3538_; 
if (v_isShared_3536_ == 0)
{
v___x_3538_ = v___x_3535_;
goto v_reusejp_3537_;
}
else
{
lean_object* v_reuseFailAlloc_3539_; 
v_reuseFailAlloc_3539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3539_, 0, v_a_3533_);
v___x_3538_ = v_reuseFailAlloc_3539_;
goto v_reusejp_3537_;
}
v_reusejp_3537_:
{
return v___x_3538_;
}
}
}
else
{
lean_object* v_a_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3549_; 
v_a_3541_ = lean_ctor_get(v___x_3532_, 0);
v_isSharedCheck_3549_ = !lean_is_exclusive(v___x_3532_);
if (v_isSharedCheck_3549_ == 0)
{
v___x_3543_ = v___x_3532_;
v_isShared_3544_ = v_isSharedCheck_3549_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_a_3541_);
lean_dec(v___x_3532_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3549_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
lean_object* v___x_3545_; lean_object* v___x_3547_; 
v___x_3545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3545_, 0, v_a_3541_);
if (v_isShared_3544_ == 0)
{
lean_ctor_set(v___x_3543_, 0, v___x_3545_);
v___x_3547_ = v___x_3543_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3548_; 
v_reuseFailAlloc_3548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3548_, 0, v___x_3545_);
v___x_3547_ = v_reuseFailAlloc_3548_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
return v___x_3547_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1(lean_object* v_expectedID_3550_, lean_object* v_a_3551_){
_start:
{
lean_object* v___x_3553_; 
v___x_3553_ = l_Lean_Lsp_Ipc_stdout(v_a_3551_);
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; lean_object* v___x_3555_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_a_3554_);
lean_dec_ref_known(v___x_3553_, 1);
v___x_3555_ = l_Lean_IO_FS_Stream_readLspMessage(v_a_3554_);
if (lean_obj_tag(v___x_3555_) == 0)
{
lean_object* v_a_3556_; lean_object* v___x_3558_; uint8_t v_isShared_3559_; uint8_t v_isSharedCheck_3685_; 
v_a_3556_ = lean_ctor_get(v___x_3555_, 0);
v_isSharedCheck_3685_ = !lean_is_exclusive(v___x_3555_);
if (v_isSharedCheck_3685_ == 0)
{
v___x_3558_ = v___x_3555_;
v_isShared_3559_ = v_isSharedCheck_3685_;
goto v_resetjp_3557_;
}
else
{
lean_inc(v_a_3556_);
lean_dec(v___x_3555_);
v___x_3558_ = lean_box(0);
v_isShared_3559_ = v_isSharedCheck_3685_;
goto v_resetjp_3557_;
}
v_resetjp_3557_:
{
switch(lean_obj_tag(v_a_3556_))
{
case 2:
{
lean_object* v_id_3560_; lean_object* v_result_3561_; lean_object* v___x_3563_; uint8_t v_isShared_3564_; uint8_t v_isSharedCheck_3613_; 
v_id_3560_ = lean_ctor_get(v_a_3556_, 0);
v_result_3561_ = lean_ctor_get(v_a_3556_, 1);
v_isSharedCheck_3613_ = !lean_is_exclusive(v_a_3556_);
if (v_isSharedCheck_3613_ == 0)
{
v___x_3563_ = v_a_3556_;
v_isShared_3564_ = v_isSharedCheck_3613_;
goto v_resetjp_3562_;
}
else
{
lean_inc(v_result_3561_);
lean_inc(v_id_3560_);
lean_dec(v_a_3556_);
v___x_3563_ = lean_box(0);
v_isShared_3564_ = v_isSharedCheck_3613_;
goto v_resetjp_3562_;
}
v_resetjp_3562_:
{
uint8_t v___x_3565_; 
v___x_3565_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_3560_, v_expectedID_3550_);
if (v___x_3565_ == 0)
{
lean_object* v___y_3567_; lean_object* v___y_3568_; lean_object* v___x_3574_; lean_object* v___y_3576_; 
lean_del_object(v___x_3563_);
lean_dec(v_result_3561_);
v___x_3574_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__4));
switch(lean_obj_tag(v_expectedID_3550_))
{
case 0:
{
lean_object* v_s_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; 
v_s_3587_ = lean_ctor_get(v_expectedID_3550_, 0);
lean_inc_ref(v_s_3587_);
lean_dec_ref_known(v_expectedID_3550_, 1);
v___x_3588_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_3589_ = lean_string_append(v___x_3588_, v_s_3587_);
lean_dec_ref(v_s_3587_);
v___x_3590_ = lean_string_append(v___x_3589_, v___x_3588_);
v___y_3576_ = v___x_3590_;
goto v___jp_3575_;
}
case 1:
{
lean_object* v_n_3591_; lean_object* v___x_3592_; 
v_n_3591_ = lean_ctor_get(v_expectedID_3550_, 0);
lean_inc_ref(v_n_3591_);
lean_dec_ref_known(v_expectedID_3550_, 1);
v___x_3592_ = l_Lean_JsonNumber_toString(v_n_3591_);
v___y_3576_ = v___x_3592_;
goto v___jp_3575_;
}
default: 
{
lean_object* v___x_3593_; 
v___x_3593_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_3576_ = v___x_3593_;
goto v___jp_3575_;
}
}
v___jp_3566_:
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3572_; 
v___x_3569_ = lean_string_append(v___y_3567_, v___y_3568_);
lean_dec_ref(v___y_3568_);
v___x_3570_ = lean_mk_io_user_error(v___x_3569_);
if (v_isShared_3559_ == 0)
{
lean_ctor_set_tag(v___x_3558_, 1);
lean_ctor_set(v___x_3558_, 0, v___x_3570_);
v___x_3572_ = v___x_3558_;
goto v_reusejp_3571_;
}
else
{
lean_object* v_reuseFailAlloc_3573_; 
v_reuseFailAlloc_3573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3573_, 0, v___x_3570_);
v___x_3572_ = v_reuseFailAlloc_3573_;
goto v_reusejp_3571_;
}
v_reusejp_3571_:
{
return v___x_3572_;
}
}
v___jp_3575_:
{
lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3577_ = lean_string_append(v___x_3574_, v___y_3576_);
lean_dec_ref(v___y_3576_);
v___x_3578_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__5));
v___x_3579_ = lean_string_append(v___x_3577_, v___x_3578_);
switch(lean_obj_tag(v_id_3560_))
{
case 0:
{
lean_object* v_s_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; 
v_s_3580_ = lean_ctor_get(v_id_3560_, 0);
lean_inc_ref(v_s_3580_);
lean_dec_ref_known(v_id_3560_, 1);
v___x_3581_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__6));
v___x_3582_ = lean_string_append(v___x_3581_, v_s_3580_);
lean_dec_ref(v_s_3580_);
v___x_3583_ = lean_string_append(v___x_3582_, v___x_3581_);
v___y_3567_ = v___x_3579_;
v___y_3568_ = v___x_3583_;
goto v___jp_3566_;
}
case 1:
{
lean_object* v_n_3584_; lean_object* v___x_3585_; 
v_n_3584_ = lean_ctor_get(v_id_3560_, 0);
lean_inc_ref(v_n_3584_);
lean_dec_ref_known(v_id_3560_, 1);
v___x_3585_ = l_Lean_JsonNumber_toString(v_n_3584_);
v___y_3567_ = v___x_3579_;
v___y_3568_ = v___x_3585_;
goto v___jp_3566_;
}
default: 
{
lean_object* v___x_3586_; 
v___x_3586_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Lsp_Ipc_shutdown_spec__3___redArg___closed__7));
v___y_3567_ = v___x_3579_;
v___y_3568_ = v___x_3586_;
goto v___jp_3566_;
}
}
}
}
else
{
lean_object* v___x_3594_; 
lean_dec(v_id_3560_);
lean_inc(v_result_3561_);
v___x_3594_ = l_Lean_Option_fromJson_x3f___at___00Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1_spec__2(v_result_3561_);
if (lean_obj_tag(v___x_3594_) == 0)
{
lean_object* v_a_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; lean_object* v___x_3604_; 
lean_del_object(v___x_3563_);
lean_dec(v_expectedID_3550_);
v_a_3595_ = lean_ctor_get(v___x_3594_, 0);
lean_inc(v_a_3595_);
lean_dec_ref_known(v___x_3594_, 1);
v___x_3596_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__0));
v___x_3597_ = l_Lean_Json_compress(v_result_3561_);
v___x_3598_ = lean_string_append(v___x_3596_, v___x_3597_);
lean_dec_ref(v___x_3597_);
v___x_3599_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__1));
v___x_3600_ = lean_string_append(v___x_3598_, v___x_3599_);
v___x_3601_ = lean_string_append(v___x_3600_, v_a_3595_);
lean_dec(v_a_3595_);
v___x_3602_ = lean_mk_io_user_error(v___x_3601_);
if (v_isShared_3559_ == 0)
{
lean_ctor_set_tag(v___x_3558_, 1);
lean_ctor_set(v___x_3558_, 0, v___x_3602_);
v___x_3604_ = v___x_3558_;
goto v_reusejp_3603_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v___x_3602_);
v___x_3604_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3603_;
}
v_reusejp_3603_:
{
return v___x_3604_;
}
}
else
{
lean_object* v_a_3606_; lean_object* v___x_3608_; 
lean_dec(v_result_3561_);
v_a_3606_ = lean_ctor_get(v___x_3594_, 0);
lean_inc(v_a_3606_);
lean_dec_ref_known(v___x_3594_, 1);
if (v_isShared_3564_ == 0)
{
lean_ctor_set_tag(v___x_3563_, 0);
lean_ctor_set(v___x_3563_, 1, v_a_3606_);
lean_ctor_set(v___x_3563_, 0, v_expectedID_3550_);
v___x_3608_ = v___x_3563_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v_expectedID_3550_);
lean_ctor_set(v_reuseFailAlloc_3612_, 1, v_a_3606_);
v___x_3608_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
lean_object* v___x_3610_; 
if (v_isShared_3559_ == 0)
{
lean_ctor_set(v___x_3558_, 0, v___x_3608_);
v___x_3610_ = v___x_3558_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3611_; 
v_reuseFailAlloc_3611_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3611_, 0, v___x_3608_);
v___x_3610_ = v_reuseFailAlloc_3611_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
return v___x_3610_;
}
}
}
}
}
}
case 3:
{
lean_object* v_id_3614_; uint8_t v_code_3615_; lean_object* v_message_3616_; lean_object* v_data_x3f_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v___y_3621_; lean_object* v___y_3622_; lean_object* v___y_3623_; lean_object* v___y_3624_; lean_object* v___x_3649_; lean_object* v___y_3651_; 
lean_dec(v_expectedID_3550_);
v_id_3614_ = lean_ctor_get(v_a_3556_, 0);
lean_inc(v_id_3614_);
v_code_3615_ = lean_ctor_get_uint8(v_a_3556_, sizeof(void*)*3);
v_message_3616_ = lean_ctor_get(v_a_3556_, 1);
lean_inc_ref(v_message_3616_);
v_data_x3f_3617_ = lean_ctor_get(v_a_3556_, 2);
lean_inc(v_data_x3f_3617_);
lean_dec_ref_known(v_a_3556_, 3);
v___x_3618_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__2));
v___x_3619_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__7));
v___x_3649_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__11));
switch(lean_obj_tag(v_id_3614_))
{
case 0:
{
lean_object* v_s_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3674_; 
v_s_3667_ = lean_ctor_get(v_id_3614_, 0);
v_isSharedCheck_3674_ = !lean_is_exclusive(v_id_3614_);
if (v_isSharedCheck_3674_ == 0)
{
v___x_3669_ = v_id_3614_;
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_s_3667_);
lean_dec(v_id_3614_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
lean_ctor_set_tag(v___x_3669_, 3);
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v_s_3667_);
v___x_3672_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
v___y_3651_ = v___x_3672_;
goto v___jp_3650_;
}
}
}
case 1:
{
lean_object* v_n_3675_; lean_object* v___x_3677_; uint8_t v_isShared_3678_; uint8_t v_isSharedCheck_3682_; 
v_n_3675_ = lean_ctor_get(v_id_3614_, 0);
v_isSharedCheck_3682_ = !lean_is_exclusive(v_id_3614_);
if (v_isSharedCheck_3682_ == 0)
{
v___x_3677_ = v_id_3614_;
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
else
{
lean_inc(v_n_3675_);
lean_dec(v_id_3614_);
v___x_3677_ = lean_box(0);
v_isShared_3678_ = v_isSharedCheck_3682_;
goto v_resetjp_3676_;
}
v_resetjp_3676_:
{
lean_object* v___x_3680_; 
if (v_isShared_3678_ == 0)
{
lean_ctor_set_tag(v___x_3677_, 2);
v___x_3680_ = v___x_3677_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v_n_3675_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
v___y_3651_ = v___x_3680_;
goto v___jp_3650_;
}
}
}
default: 
{
lean_object* v___x_3683_; 
v___x_3683_ = lean_box(0);
v___y_3651_ = v___x_3683_;
goto v___jp_3650_;
}
}
v___jp_3620_:
{
lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3645_; lean_object* v___x_3647_; 
lean_inc(v___y_3624_);
lean_inc_ref(v___y_3621_);
v___x_3625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3625_, 0, v___y_3621_);
lean_ctor_set(v___x_3625_, 1, v___y_3624_);
v___x_3626_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__8));
v___x_3627_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3627_, 0, v_message_3616_);
v___x_3628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3628_, 0, v___x_3626_);
lean_ctor_set(v___x_3628_, 1, v___x_3627_);
v___x_3629_ = lean_box(0);
v___x_3630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3630_, 0, v___x_3628_);
lean_ctor_set(v___x_3630_, 1, v___x_3629_);
v___x_3631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3631_, 0, v___x_3625_);
lean_ctor_set(v___x_3631_, 1, v___x_3630_);
v___x_3632_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__9));
v___x_3633_ = l_Lean_Json_opt___at___00Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__2_spec__4(v___x_3632_, v_data_x3f_3617_);
lean_dec(v_data_x3f_3617_);
v___x_3634_ = l_List_appendTR___redArg(v___x_3631_, v___x_3633_);
v___x_3635_ = l_Lean_Json_mkObj(v___x_3634_);
lean_dec(v___x_3634_);
lean_inc_ref(v___y_3622_);
v___x_3636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3636_, 0, v___y_3622_);
lean_ctor_set(v___x_3636_, 1, v___x_3635_);
v___x_3637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3637_, 0, v___x_3636_);
lean_ctor_set(v___x_3637_, 1, v___x_3629_);
v___x_3638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3638_, 0, v___y_3623_);
lean_ctor_set(v___x_3638_, 1, v___x_3637_);
v___x_3639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3639_, 0, v___x_3619_);
lean_ctor_set(v___x_3639_, 1, v___x_3638_);
v___x_3640_ = l_Lean_Json_mkObj(v___x_3639_);
lean_dec_ref_known(v___x_3639_, 2);
v___x_3641_ = l_Lean_Json_compress(v___x_3640_);
v___x_3642_ = lean_string_append(v___x_3618_, v___x_3641_);
lean_dec_ref(v___x_3641_);
v___x_3643_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__10));
v___x_3644_ = lean_string_append(v___x_3642_, v___x_3643_);
v___x_3645_ = lean_mk_io_user_error(v___x_3644_);
if (v_isShared_3559_ == 0)
{
lean_ctor_set_tag(v___x_3558_, 1);
lean_ctor_set(v___x_3558_, 0, v___x_3645_);
v___x_3647_ = v___x_3558_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3645_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
v___jp_3650_:
{
lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; 
v___x_3652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3652_, 0, v___x_3649_);
lean_ctor_set(v___x_3652_, 1, v___y_3651_);
v___x_3653_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__12));
v___x_3654_ = ((lean_object*)(l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__13));
switch(v_code_3615_)
{
case 0:
{
lean_object* v___x_3655_; 
v___x_3655_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__17);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3655_;
goto v___jp_3620_;
}
case 1:
{
lean_object* v___x_3656_; 
v___x_3656_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__21);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3656_;
goto v___jp_3620_;
}
case 2:
{
lean_object* v___x_3657_; 
v___x_3657_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__25);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3657_;
goto v___jp_3620_;
}
case 3:
{
lean_object* v___x_3658_; 
v___x_3658_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__29);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3658_;
goto v___jp_3620_;
}
case 4:
{
lean_object* v___x_3659_; 
v___x_3659_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__33);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3659_;
goto v___jp_3620_;
}
case 5:
{
lean_object* v___x_3660_; 
v___x_3660_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__37);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3660_;
goto v___jp_3620_;
}
case 6:
{
lean_object* v___x_3661_; 
v___x_3661_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__41);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3661_;
goto v___jp_3620_;
}
case 7:
{
lean_object* v___x_3662_; 
v___x_3662_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__45);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3662_;
goto v___jp_3620_;
}
case 8:
{
lean_object* v___x_3663_; 
v___x_3663_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__49);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3663_;
goto v___jp_3620_;
}
case 9:
{
lean_object* v___x_3664_; 
v___x_3664_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__53);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3664_;
goto v___jp_3620_;
}
case 10:
{
lean_object* v___x_3665_; 
v___x_3665_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__57);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3665_;
goto v___jp_3620_;
}
default: 
{
lean_object* v___x_3666_; 
v___x_3666_ = lean_obj_once(&l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61, &l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61_once, _init_l_Lean_Lsp_Ipc_readResponseAs___redArg___closed__61);
v___y_3621_ = v___x_3654_;
v___y_3622_ = v___x_3653_;
v___y_3623_ = v___x_3652_;
v___y_3624_ = v___x_3666_;
goto v___jp_3620_;
}
}
}
}
default: 
{
lean_del_object(v___x_3558_);
lean_dec(v_a_3556_);
goto _start;
}
}
}
}
else
{
lean_object* v_a_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_3693_; 
lean_dec(v_expectedID_3550_);
v_a_3686_ = lean_ctor_get(v___x_3555_, 0);
v_isSharedCheck_3693_ = !lean_is_exclusive(v___x_3555_);
if (v_isSharedCheck_3693_ == 0)
{
v___x_3688_ = v___x_3555_;
v_isShared_3689_ = v_isSharedCheck_3693_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_a_3686_);
lean_dec(v___x_3555_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_3693_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
lean_object* v___x_3691_; 
if (v_isShared_3689_ == 0)
{
v___x_3691_ = v___x_3688_;
goto v_reusejp_3690_;
}
else
{
lean_object* v_reuseFailAlloc_3692_; 
v_reuseFailAlloc_3692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3692_, 0, v_a_3686_);
v___x_3691_ = v_reuseFailAlloc_3692_;
goto v_reusejp_3690_;
}
v_reusejp_3690_:
{
return v___x_3691_;
}
}
}
}
else
{
lean_object* v_a_3694_; lean_object* v___x_3696_; uint8_t v_isShared_3697_; uint8_t v_isSharedCheck_3701_; 
lean_dec(v_expectedID_3550_);
v_a_3694_ = lean_ctor_get(v___x_3553_, 0);
v_isSharedCheck_3701_ = !lean_is_exclusive(v___x_3553_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3696_ = v___x_3553_;
v_isShared_3697_ = v_isSharedCheck_3701_;
goto v_resetjp_3695_;
}
else
{
lean_inc(v_a_3694_);
lean_dec(v___x_3553_);
v___x_3696_ = lean_box(0);
v_isShared_3697_ = v_isSharedCheck_3701_;
goto v_resetjp_3695_;
}
v_resetjp_3695_:
{
lean_object* v___x_3699_; 
if (v_isShared_3697_ == 0)
{
v___x_3699_ = v___x_3696_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v_a_3694_);
v___x_3699_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
return v___x_3699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1___boxed(lean_object* v_expectedID_3702_, lean_object* v_a_3703_, lean_object* v_a_3704_){
_start:
{
lean_object* v_res_3705_; 
v_res_3705_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1(v_expectedID_3702_, v_a_3703_);
lean_dec_ref(v_a_3703_);
return v_res_3705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports(lean_object* v_requestNo_3710_, lean_object* v_uri_3711_, lean_object* v_a_3712_){
_start:
{
lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; 
lean_inc(v_requestNo_3710_);
v___x_3714_ = l_Lean_JsonNumber_fromNat(v_requestNo_3710_);
v___x_3715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3715_, 0, v___x_3714_);
v___x_3716_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__0));
lean_inc_ref(v___x_3715_);
v___x_3717_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3717_, 0, v___x_3715_);
lean_ctor_set(v___x_3717_, 1, v___x_3716_);
lean_ctor_set(v___x_3717_, 2, v_uri_3711_);
v___x_3718_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0(v___x_3717_, v_a_3712_);
if (lean_obj_tag(v___x_3718_) == 0)
{
lean_object* v___x_3719_; 
lean_dec_ref_known(v___x_3718_, 1);
v___x_3719_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1(v___x_3715_, v_a_3712_);
if (lean_obj_tag(v___x_3719_) == 0)
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3778_; 
v_a_3720_ = lean_ctor_get(v___x_3719_, 0);
v_isSharedCheck_3778_ = !lean_is_exclusive(v___x_3719_);
if (v_isSharedCheck_3778_ == 0)
{
v___x_3722_ = v___x_3719_;
v_isShared_3723_ = v_isSharedCheck_3778_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3719_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3778_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v_result_3724_; lean_object* v___x_3726_; uint8_t v_isShared_3727_; uint8_t v_isSharedCheck_3776_; 
v_result_3724_ = lean_ctor_get(v_a_3720_, 1);
v_isSharedCheck_3776_ = !lean_is_exclusive(v_a_3720_);
if (v_isSharedCheck_3776_ == 0)
{
lean_object* v_unused_3777_; 
v_unused_3777_ = lean_ctor_get(v_a_3720_, 0);
lean_dec(v_unused_3777_);
v___x_3726_ = v_a_3720_;
v_isShared_3727_ = v_isSharedCheck_3776_;
goto v_resetjp_3725_;
}
else
{
lean_inc(v_result_3724_);
lean_dec(v_a_3720_);
v___x_3726_ = lean_box(0);
v_isShared_3727_ = v_isSharedCheck_3776_;
goto v_resetjp_3725_;
}
v_resetjp_3725_:
{
lean_object* v___x_3728_; lean_object* v___x_3729_; 
v___x_3728_ = lean_unsigned_to_nat(1u);
v___x_3729_ = lean_nat_add(v_requestNo_3710_, v___x_3728_);
lean_dec(v_requestNo_3710_);
if (lean_obj_tag(v_result_3724_) == 1)
{
lean_object* v_val_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3768_; 
lean_del_object(v___x_3722_);
v_val_3730_ = lean_ctor_get(v_result_3724_, 0);
v_isSharedCheck_3768_ = !lean_is_exclusive(v_result_3724_);
if (v_isSharedCheck_3768_ == 0)
{
v___x_3732_ = v_result_3724_;
v_isShared_3733_ = v_isSharedCheck_3768_;
goto v_resetjp_3731_;
}
else
{
lean_inc(v_val_3730_);
lean_dec(v_result_3724_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3768_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3734_; lean_object* v___x_3736_; 
v___x_3734_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__1));
if (v_isShared_3727_ == 0)
{
lean_ctor_set(v___x_3726_, 1, v___x_3734_);
lean_ctor_set(v___x_3726_, 0, v_val_3730_);
v___x_3736_ = v___x_3726_;
goto v_reusejp_3735_;
}
else
{
lean_object* v_reuseFailAlloc_3767_; 
v_reuseFailAlloc_3767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3767_, 0, v_val_3730_);
lean_ctor_set(v_reuseFailAlloc_3767_, 1, v___x_3734_);
v___x_3736_ = v_reuseFailAlloc_3767_;
goto v_reusejp_3735_;
}
v_reusejp_3735_:
{
lean_object* v___x_3737_; lean_object* v___x_3738_; 
v___x_3737_ = lean_box(1);
v___x_3738_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go(v___x_3729_, v___x_3736_, v___x_3737_, v_a_3712_);
if (lean_obj_tag(v___x_3738_) == 0)
{
lean_object* v_a_3739_; lean_object* v___x_3741_; uint8_t v_isShared_3742_; uint8_t v_isSharedCheck_3758_; 
v_a_3739_ = lean_ctor_get(v___x_3738_, 0);
v_isSharedCheck_3758_ = !lean_is_exclusive(v___x_3738_);
if (v_isSharedCheck_3758_ == 0)
{
v___x_3741_ = v___x_3738_;
v_isShared_3742_ = v_isSharedCheck_3758_;
goto v_resetjp_3740_;
}
else
{
lean_inc(v_a_3739_);
lean_dec(v___x_3738_);
v___x_3741_ = lean_box(0);
v_isShared_3742_ = v_isSharedCheck_3758_;
goto v_resetjp_3740_;
}
v_resetjp_3740_:
{
lean_object* v_fst_3743_; lean_object* v_snd_3744_; lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3757_; 
v_fst_3743_ = lean_ctor_get(v_a_3739_, 0);
v_snd_3744_ = lean_ctor_get(v_a_3739_, 1);
v_isSharedCheck_3757_ = !lean_is_exclusive(v_a_3739_);
if (v_isSharedCheck_3757_ == 0)
{
v___x_3746_ = v_a_3739_;
v_isShared_3747_ = v_isSharedCheck_3757_;
goto v_resetjp_3745_;
}
else
{
lean_inc(v_snd_3744_);
lean_inc(v_fst_3743_);
lean_dec(v_a_3739_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3757_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3749_; 
if (v_isShared_3733_ == 0)
{
lean_ctor_set(v___x_3732_, 0, v_fst_3743_);
v___x_3749_ = v___x_3732_;
goto v_reusejp_3748_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v_fst_3743_);
v___x_3749_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3748_;
}
v_reusejp_3748_:
{
lean_object* v___x_3751_; 
if (v_isShared_3747_ == 0)
{
lean_ctor_set(v___x_3746_, 0, v___x_3749_);
v___x_3751_ = v___x_3746_;
goto v_reusejp_3750_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3749_);
lean_ctor_set(v_reuseFailAlloc_3755_, 1, v_snd_3744_);
v___x_3751_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3750_;
}
v_reusejp_3750_:
{
lean_object* v___x_3753_; 
if (v_isShared_3742_ == 0)
{
lean_ctor_set(v___x_3741_, 0, v___x_3751_);
v___x_3753_ = v___x_3741_;
goto v_reusejp_3752_;
}
else
{
lean_object* v_reuseFailAlloc_3754_; 
v_reuseFailAlloc_3754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3754_, 0, v___x_3751_);
v___x_3753_ = v_reuseFailAlloc_3754_;
goto v_reusejp_3752_;
}
v_reusejp_3752_:
{
return v___x_3753_;
}
}
}
}
}
}
else
{
lean_object* v_a_3759_; lean_object* v___x_3761_; uint8_t v_isShared_3762_; uint8_t v_isSharedCheck_3766_; 
lean_del_object(v___x_3732_);
v_a_3759_ = lean_ctor_get(v___x_3738_, 0);
v_isSharedCheck_3766_ = !lean_is_exclusive(v___x_3738_);
if (v_isSharedCheck_3766_ == 0)
{
v___x_3761_ = v___x_3738_;
v_isShared_3762_ = v_isSharedCheck_3766_;
goto v_resetjp_3760_;
}
else
{
lean_inc(v_a_3759_);
lean_dec(v___x_3738_);
v___x_3761_ = lean_box(0);
v_isShared_3762_ = v_isSharedCheck_3766_;
goto v_resetjp_3760_;
}
v_resetjp_3760_:
{
lean_object* v___x_3764_; 
if (v_isShared_3762_ == 0)
{
v___x_3764_ = v___x_3761_;
goto v_reusejp_3763_;
}
else
{
lean_object* v_reuseFailAlloc_3765_; 
v_reuseFailAlloc_3765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3765_, 0, v_a_3759_);
v___x_3764_ = v_reuseFailAlloc_3765_;
goto v_reusejp_3763_;
}
v_reusejp_3763_:
{
return v___x_3764_;
}
}
}
}
}
}
else
{
lean_object* v___x_3769_; lean_object* v___x_3771_; 
lean_dec(v_result_3724_);
v___x_3769_ = lean_box(0);
if (v_isShared_3727_ == 0)
{
lean_ctor_set(v___x_3726_, 1, v___x_3729_);
lean_ctor_set(v___x_3726_, 0, v___x_3769_);
v___x_3771_ = v___x_3726_;
goto v_reusejp_3770_;
}
else
{
lean_object* v_reuseFailAlloc_3775_; 
v_reuseFailAlloc_3775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3775_, 0, v___x_3769_);
lean_ctor_set(v_reuseFailAlloc_3775_, 1, v___x_3729_);
v___x_3771_ = v_reuseFailAlloc_3775_;
goto v_reusejp_3770_;
}
v_reusejp_3770_:
{
lean_object* v___x_3773_; 
if (v_isShared_3723_ == 0)
{
lean_ctor_set(v___x_3722_, 0, v___x_3771_);
v___x_3773_ = v___x_3722_;
goto v_reusejp_3772_;
}
else
{
lean_object* v_reuseFailAlloc_3774_; 
v_reuseFailAlloc_3774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3774_, 0, v___x_3771_);
v___x_3773_ = v_reuseFailAlloc_3774_;
goto v_reusejp_3772_;
}
v_reusejp_3772_:
{
return v___x_3773_;
}
}
}
}
}
}
else
{
lean_object* v_a_3779_; lean_object* v___x_3781_; uint8_t v_isShared_3782_; uint8_t v_isSharedCheck_3786_; 
lean_dec(v_requestNo_3710_);
v_a_3779_ = lean_ctor_get(v___x_3719_, 0);
v_isSharedCheck_3786_ = !lean_is_exclusive(v___x_3719_);
if (v_isSharedCheck_3786_ == 0)
{
v___x_3781_ = v___x_3719_;
v_isShared_3782_ = v_isSharedCheck_3786_;
goto v_resetjp_3780_;
}
else
{
lean_inc(v_a_3779_);
lean_dec(v___x_3719_);
v___x_3781_ = lean_box(0);
v_isShared_3782_ = v_isSharedCheck_3786_;
goto v_resetjp_3780_;
}
v_resetjp_3780_:
{
lean_object* v___x_3784_; 
if (v_isShared_3782_ == 0)
{
v___x_3784_ = v___x_3781_;
goto v_reusejp_3783_;
}
else
{
lean_object* v_reuseFailAlloc_3785_; 
v_reuseFailAlloc_3785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3785_, 0, v_a_3779_);
v___x_3784_ = v_reuseFailAlloc_3785_;
goto v_reusejp_3783_;
}
v_reusejp_3783_:
{
return v___x_3784_;
}
}
}
}
else
{
lean_object* v_a_3787_; lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3794_; 
lean_dec_ref_known(v___x_3715_, 1);
lean_dec(v_requestNo_3710_);
v_a_3787_ = lean_ctor_get(v___x_3718_, 0);
v_isSharedCheck_3794_ = !lean_is_exclusive(v___x_3718_);
if (v_isSharedCheck_3794_ == 0)
{
v___x_3789_ = v___x_3718_;
v_isShared_3790_ = v_isSharedCheck_3794_;
goto v_resetjp_3788_;
}
else
{
lean_inc(v_a_3787_);
lean_dec(v___x_3718_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3794_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
lean_object* v___x_3792_; 
if (v_isShared_3790_ == 0)
{
v___x_3792_ = v___x_3789_;
goto v_reusejp_3791_;
}
else
{
lean_object* v_reuseFailAlloc_3793_; 
v_reuseFailAlloc_3793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3793_, 0, v_a_3787_);
v___x_3792_ = v_reuseFailAlloc_3793_;
goto v_reusejp_3791_;
}
v_reusejp_3791_:
{
return v___x_3792_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImports___boxed(lean_object* v_requestNo_3795_, lean_object* v_uri_3796_, lean_object* v_a_3797_, lean_object* v_a_3798_){
_start:
{
lean_object* v_res_3799_; 
v_res_3799_ = l_Lean_Lsp_Ipc_expandModuleHierarchyImports(v_requestNo_3795_, v_uri_3796_, v_a_3797_);
lean_dec_ref(v_a_3797_);
return v_res_3799_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1(lean_object* v_v_3800_){
_start:
{
lean_object* v___x_3801_; lean_object* v___x_3802_; 
v___x_3801_ = l_Lean_Lsp_instToJsonLeanModuleHierarchyImportedByParams_toJson(v_v_3800_);
v___x_3802_ = l_Lean_Json_Structured_fromJson_x3f(v___x_3801_);
return v___x_3802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1___boxed(lean_object* v_v_3803_){
_start:
{
lean_object* v_res_3804_; 
v_res_3804_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1(v_v_3803_);
lean_dec_ref(v_v_3803_);
return v_res_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0(lean_object* v_h_3805_, lean_object* v_r_3806_){
_start:
{
lean_object* v_id_3808_; lean_object* v_method_3809_; lean_object* v_param_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3830_; 
v_id_3808_ = lean_ctor_get(v_r_3806_, 0);
v_method_3809_ = lean_ctor_get(v_r_3806_, 1);
v_param_3810_ = lean_ctor_get(v_r_3806_, 2);
v_isSharedCheck_3830_ = !lean_is_exclusive(v_r_3806_);
if (v_isSharedCheck_3830_ == 0)
{
v___x_3812_ = v_r_3806_;
v_isShared_3813_ = v_isSharedCheck_3830_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_param_3810_);
lean_inc(v_method_3809_);
lean_inc(v_id_3808_);
lean_dec(v_r_3806_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3830_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v___y_3815_; lean_object* v___x_3820_; 
v___x_3820_ = l_Lean_Json_toStructured_x3f___at___00Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0_spec__1(v_param_3810_);
lean_dec(v_param_3810_);
if (lean_obj_tag(v___x_3820_) == 0)
{
lean_object* v___x_3821_; 
lean_dec_ref_known(v___x_3820_, 1);
v___x_3821_ = lean_box(0);
v___y_3815_ = v___x_3821_;
goto v___jp_3814_;
}
else
{
lean_object* v_a_3822_; lean_object* v___x_3824_; uint8_t v_isShared_3825_; uint8_t v_isSharedCheck_3829_; 
v_a_3822_ = lean_ctor_get(v___x_3820_, 0);
v_isSharedCheck_3829_ = !lean_is_exclusive(v___x_3820_);
if (v_isSharedCheck_3829_ == 0)
{
v___x_3824_ = v___x_3820_;
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
else
{
lean_inc(v_a_3822_);
lean_dec(v___x_3820_);
v___x_3824_ = lean_box(0);
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
v_resetjp_3823_:
{
lean_object* v___x_3827_; 
if (v_isShared_3825_ == 0)
{
v___x_3827_ = v___x_3824_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v_a_3822_);
v___x_3827_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
v___y_3815_ = v___x_3827_;
goto v___jp_3814_;
}
}
}
v___jp_3814_:
{
lean_object* v___x_3817_; 
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 2, v___y_3815_);
v___x_3817_ = v___x_3812_;
goto v_reusejp_3816_;
}
else
{
lean_object* v_reuseFailAlloc_3819_; 
v_reuseFailAlloc_3819_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3819_, 0, v_id_3808_);
lean_ctor_set(v_reuseFailAlloc_3819_, 1, v_method_3809_);
lean_ctor_set(v_reuseFailAlloc_3819_, 2, v___y_3815_);
v___x_3817_ = v_reuseFailAlloc_3819_;
goto v_reusejp_3816_;
}
v_reusejp_3816_:
{
lean_object* v___x_3818_; 
v___x_3818_ = l_Lean_IO_FS_Stream_writeLspMessage(v_h_3805_, v___x_3817_);
return v___x_3818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0___boxed(lean_object* v_h_3831_, lean_object* v_r_3832_, lean_object* v_a_3833_){
_start:
{
lean_object* v_res_3834_; 
v_res_3834_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0(v_h_3831_, v_r_3832_);
return v_res_3834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0(lean_object* v_r_3835_, lean_object* v_a_3836_){
_start:
{
lean_object* v___x_3838_; lean_object* v_a_3839_; lean_object* v___x_3840_; 
v___x_3838_ = l_Lean_Lsp_Ipc_stdin(v_a_3836_);
v_a_3839_ = lean_ctor_get(v___x_3838_, 0);
lean_inc(v_a_3839_);
lean_dec_ref(v___x_3838_);
v___x_3840_ = l_Lean_IO_FS_Stream_writeLspRequest___at___00Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0_spec__0(v_a_3839_, v_r_3835_);
return v___x_3840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0___boxed(lean_object* v_r_3841_, lean_object* v_a_3842_, lean_object* v_a_3843_){
_start:
{
lean_object* v_res_3844_; 
v_res_3844_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0(v_r_3841_, v_a_3842_);
lean_dec_ref(v_a_3842_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go(lean_object* v_requestNo_3846_, lean_object* v_item_3847_, lean_object* v_visited_3848_, lean_object* v_a_3849_){
_start:
{
lean_object* v_module_3851_; lean_object* v_name_3852_; uint8_t v___x_3853_; 
v_module_3851_ = lean_ctor_get(v_item_3847_, 0);
v_name_3852_ = lean_ctor_get(v_module_3851_, 0);
v___x_3853_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__0___redArg(v_name_3852_, v_visited_3848_);
if (v___x_3853_ == 0)
{
lean_object* v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; 
lean_inc(v_requestNo_3846_);
v___x_3854_ = l_Lean_JsonNumber_fromNat(v_requestNo_3846_);
v___x_3855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3855_, 0, v___x_3854_);
v___x_3856_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___closed__0));
lean_inc_ref(v_module_3851_);
lean_inc_ref(v___x_3855_);
v___x_3857_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3857_, 0, v___x_3855_);
lean_ctor_set(v___x_3857_, 1, v___x_3856_);
lean_ctor_set(v___x_3857_, 2, v_module_3851_);
v___x_3858_ = l_Lean_Lsp_Ipc_writeRequest___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__0(v___x_3857_, v_a_3849_);
if (lean_obj_tag(v___x_3858_) == 0)
{
lean_object* v___x_3859_; 
lean_dec_ref_known(v___x_3858_, 1);
v___x_3859_ = l_Lean_Lsp_Ipc_readResponseAs___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go_spec__1(v___x_3855_, v_a_3849_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v_result_3861_; lean_object* v___x_3863_; uint8_t v_isShared_3864_; uint8_t v_isSharedCheck_3902_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3859_, 1);
v_result_3861_ = lean_ctor_get(v_a_3860_, 1);
v_isSharedCheck_3902_ = !lean_is_exclusive(v_a_3860_);
if (v_isSharedCheck_3902_ == 0)
{
lean_object* v_unused_3903_; 
v_unused_3903_ = lean_ctor_get(v_a_3860_, 0);
lean_dec(v_unused_3903_);
v___x_3863_ = v_a_3860_;
v_isShared_3864_ = v_isSharedCheck_3902_;
goto v_resetjp_3862_;
}
else
{
lean_inc(v_result_3861_);
lean_dec(v_a_3860_);
v___x_3863_ = lean_box(0);
v_isShared_3864_ = v_isSharedCheck_3902_;
goto v_resetjp_3862_;
}
v_resetjp_3862_:
{
lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3871_; 
v___x_3865_ = lean_box(0);
lean_inc_ref(v_name_3852_);
v___x_3866_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandIncomingCallHierarchy_go_spec__4___redArg(v_name_3852_, v___x_3865_, v_visited_3848_);
v___x_3867_ = lean_unsigned_to_nat(1u);
v___x_3868_ = lean_nat_add(v_requestNo_3846_, v___x_3867_);
lean_dec(v_requestNo_3846_);
v___x_3869_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1));
if (v_isShared_3864_ == 0)
{
lean_ctor_set(v___x_3863_, 1, v___x_3869_);
lean_ctor_set(v___x_3863_, 0, v___x_3868_);
v___x_3871_ = v___x_3863_;
goto v_reusejp_3870_;
}
else
{
lean_object* v_reuseFailAlloc_3901_; 
v_reuseFailAlloc_3901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3901_, 0, v___x_3868_);
lean_ctor_set(v_reuseFailAlloc_3901_, 1, v___x_3869_);
v___x_3871_ = v_reuseFailAlloc_3901_;
goto v_reusejp_3870_;
}
v_reusejp_3870_:
{
size_t v_sz_3872_; size_t v___x_3873_; lean_object* v___x_3874_; 
v_sz_3872_ = lean_array_size(v_result_3861_);
v___x_3873_ = ((size_t)0ULL);
v___x_3874_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1(v___x_3866_, v_result_3861_, v_sz_3872_, v___x_3873_, v___x_3871_, v_a_3849_);
lean_dec(v_result_3861_);
if (lean_obj_tag(v___x_3874_) == 0)
{
lean_object* v_a_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3892_; 
v_a_3875_ = lean_ctor_get(v___x_3874_, 0);
v_isSharedCheck_3892_ = !lean_is_exclusive(v___x_3874_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3877_ = v___x_3874_;
v_isShared_3878_ = v_isSharedCheck_3892_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_a_3875_);
lean_dec(v___x_3874_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3892_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v_fst_3879_; lean_object* v_snd_3880_; lean_object* v___x_3882_; uint8_t v_isShared_3883_; uint8_t v_isSharedCheck_3891_; 
v_fst_3879_ = lean_ctor_get(v_a_3875_, 0);
v_snd_3880_ = lean_ctor_get(v_a_3875_, 1);
v_isSharedCheck_3891_ = !lean_is_exclusive(v_a_3875_);
if (v_isSharedCheck_3891_ == 0)
{
v___x_3882_ = v_a_3875_;
v_isShared_3883_ = v_isSharedCheck_3891_;
goto v_resetjp_3881_;
}
else
{
lean_inc(v_snd_3880_);
lean_inc(v_fst_3879_);
lean_dec(v_a_3875_);
v___x_3882_ = lean_box(0);
v_isShared_3883_ = v_isSharedCheck_3891_;
goto v_resetjp_3881_;
}
v_resetjp_3881_:
{
lean_object* v___x_3884_; lean_object* v___x_3886_; 
v___x_3884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3884_, 0, v_item_3847_);
lean_ctor_set(v___x_3884_, 1, v_snd_3880_);
if (v_isShared_3883_ == 0)
{
lean_ctor_set(v___x_3882_, 1, v_fst_3879_);
lean_ctor_set(v___x_3882_, 0, v___x_3884_);
v___x_3886_ = v___x_3882_;
goto v_reusejp_3885_;
}
else
{
lean_object* v_reuseFailAlloc_3890_; 
v_reuseFailAlloc_3890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3890_, 0, v___x_3884_);
lean_ctor_set(v_reuseFailAlloc_3890_, 1, v_fst_3879_);
v___x_3886_ = v_reuseFailAlloc_3890_;
goto v_reusejp_3885_;
}
v_reusejp_3885_:
{
lean_object* v___x_3888_; 
if (v_isShared_3878_ == 0)
{
lean_ctor_set(v___x_3877_, 0, v___x_3886_);
v___x_3888_ = v___x_3877_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3889_; 
v_reuseFailAlloc_3889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3889_, 0, v___x_3886_);
v___x_3888_ = v_reuseFailAlloc_3889_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
return v___x_3888_;
}
}
}
}
}
else
{
lean_object* v_a_3893_; lean_object* v___x_3895_; uint8_t v_isShared_3896_; uint8_t v_isSharedCheck_3900_; 
lean_dec_ref(v_item_3847_);
v_a_3893_ = lean_ctor_get(v___x_3874_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3874_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3895_ = v___x_3874_;
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
else
{
lean_inc(v_a_3893_);
lean_dec(v___x_3874_);
v___x_3895_ = lean_box(0);
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
v_resetjp_3894_:
{
lean_object* v___x_3898_; 
if (v_isShared_3896_ == 0)
{
v___x_3898_ = v___x_3895_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v_a_3893_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
return v___x_3898_;
}
}
}
}
}
}
else
{
lean_object* v_a_3904_; lean_object* v___x_3906_; uint8_t v_isShared_3907_; uint8_t v_isSharedCheck_3911_; 
lean_dec(v_visited_3848_);
lean_dec_ref(v_item_3847_);
lean_dec(v_requestNo_3846_);
v_a_3904_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3911_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3911_ == 0)
{
v___x_3906_ = v___x_3859_;
v_isShared_3907_ = v_isSharedCheck_3911_;
goto v_resetjp_3905_;
}
else
{
lean_inc(v_a_3904_);
lean_dec(v___x_3859_);
v___x_3906_ = lean_box(0);
v_isShared_3907_ = v_isSharedCheck_3911_;
goto v_resetjp_3905_;
}
v_resetjp_3905_:
{
lean_object* v___x_3909_; 
if (v_isShared_3907_ == 0)
{
v___x_3909_ = v___x_3906_;
goto v_reusejp_3908_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v_a_3904_);
v___x_3909_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3908_;
}
v_reusejp_3908_:
{
return v___x_3909_;
}
}
}
}
else
{
lean_object* v_a_3912_; lean_object* v___x_3914_; uint8_t v_isShared_3915_; uint8_t v_isSharedCheck_3919_; 
lean_dec_ref_known(v___x_3855_, 1);
lean_dec(v_visited_3848_);
lean_dec_ref(v_item_3847_);
lean_dec(v_requestNo_3846_);
v_a_3912_ = lean_ctor_get(v___x_3858_, 0);
v_isSharedCheck_3919_ = !lean_is_exclusive(v___x_3858_);
if (v_isSharedCheck_3919_ == 0)
{
v___x_3914_ = v___x_3858_;
v_isShared_3915_ = v_isSharedCheck_3919_;
goto v_resetjp_3913_;
}
else
{
lean_inc(v_a_3912_);
lean_dec(v___x_3858_);
v___x_3914_ = lean_box(0);
v_isShared_3915_ = v_isSharedCheck_3919_;
goto v_resetjp_3913_;
}
v_resetjp_3913_:
{
lean_object* v___x_3917_; 
if (v_isShared_3915_ == 0)
{
v___x_3917_ = v___x_3914_;
goto v_reusejp_3916_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v_a_3912_);
v___x_3917_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3916_;
}
v_reusejp_3916_:
{
return v___x_3917_;
}
}
}
}
else
{
lean_object* v___x_3920_; lean_object* v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; 
lean_dec(v_visited_3848_);
v___x_3920_ = ((lean_object*)(l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImports_go___closed__1));
v___x_3921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3921_, 0, v_item_3847_);
lean_ctor_set(v___x_3921_, 1, v___x_3920_);
v___x_3922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3922_, 0, v___x_3921_);
lean_ctor_set(v___x_3922_, 1, v_requestNo_3846_);
v___x_3923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3923_, 0, v___x_3922_);
return v___x_3923_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1(lean_object* v___x_3924_, lean_object* v_as_3925_, size_t v_sz_3926_, size_t v_i_3927_, lean_object* v_b_3928_, lean_object* v___y_3929_){
_start:
{
uint8_t v___x_3931_; 
v___x_3931_ = lean_usize_dec_lt(v_i_3927_, v_sz_3926_);
if (v___x_3931_ == 0)
{
lean_object* v___x_3932_; 
lean_dec(v___x_3924_);
v___x_3932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3932_, 0, v_b_3928_);
return v___x_3932_;
}
else
{
lean_object* v_fst_3933_; lean_object* v_snd_3934_; lean_object* v_a_3935_; lean_object* v___x_3936_; 
v_fst_3933_ = lean_ctor_get(v_b_3928_, 0);
lean_inc(v_fst_3933_);
v_snd_3934_ = lean_ctor_get(v_b_3928_, 1);
lean_inc(v_snd_3934_);
lean_dec_ref(v_b_3928_);
v_a_3935_ = lean_array_uget_borrowed(v_as_3925_, v_i_3927_);
lean_inc(v___x_3924_);
lean_inc(v_a_3935_);
v___x_3936_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go(v_fst_3933_, v_a_3935_, v___x_3924_, v___y_3929_);
if (lean_obj_tag(v___x_3936_) == 0)
{
lean_object* v_a_3937_; lean_object* v_fst_3938_; lean_object* v_snd_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3950_; 
v_a_3937_ = lean_ctor_get(v___x_3936_, 0);
lean_inc(v_a_3937_);
lean_dec_ref_known(v___x_3936_, 1);
v_fst_3938_ = lean_ctor_get(v_a_3937_, 0);
v_snd_3939_ = lean_ctor_get(v_a_3937_, 1);
v_isSharedCheck_3950_ = !lean_is_exclusive(v_a_3937_);
if (v_isSharedCheck_3950_ == 0)
{
v___x_3941_ = v_a_3937_;
v_isShared_3942_ = v_isSharedCheck_3950_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_snd_3939_);
lean_inc(v_fst_3938_);
lean_dec(v_a_3937_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3950_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3943_; lean_object* v___x_3945_; 
v___x_3943_ = lean_array_push(v_snd_3934_, v_fst_3938_);
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 1, v___x_3943_);
lean_ctor_set(v___x_3941_, 0, v_snd_3939_);
v___x_3945_ = v___x_3941_;
goto v_reusejp_3944_;
}
else
{
lean_object* v_reuseFailAlloc_3949_; 
v_reuseFailAlloc_3949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3949_, 0, v_snd_3939_);
lean_ctor_set(v_reuseFailAlloc_3949_, 1, v___x_3943_);
v___x_3945_ = v_reuseFailAlloc_3949_;
goto v_reusejp_3944_;
}
v_reusejp_3944_:
{
size_t v___x_3946_; size_t v___x_3947_; 
v___x_3946_ = ((size_t)1ULL);
v___x_3947_ = lean_usize_add(v_i_3927_, v___x_3946_);
v_i_3927_ = v___x_3947_;
v_b_3928_ = v___x_3945_;
goto _start;
}
}
}
else
{
lean_object* v_a_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_3958_; 
lean_dec(v_snd_3934_);
lean_dec(v___x_3924_);
v_a_3951_ = lean_ctor_get(v___x_3936_, 0);
v_isSharedCheck_3958_ = !lean_is_exclusive(v___x_3936_);
if (v_isSharedCheck_3958_ == 0)
{
v___x_3953_ = v___x_3936_;
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_a_3951_);
lean_dec(v___x_3936_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3956_; 
if (v_isShared_3954_ == 0)
{
v___x_3956_ = v___x_3953_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_a_3951_);
v___x_3956_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
return v___x_3956_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1___boxed(lean_object* v___x_3959_, lean_object* v_as_3960_, lean_object* v_sz_3961_, lean_object* v_i_3962_, lean_object* v_b_3963_, lean_object* v___y_3964_, lean_object* v___y_3965_){
_start:
{
size_t v_sz_boxed_3966_; size_t v_i_boxed_3967_; lean_object* v_res_3968_; 
v_sz_boxed_3966_ = lean_unbox_usize(v_sz_3961_);
lean_dec(v_sz_3961_);
v_i_boxed_3967_ = lean_unbox_usize(v_i_3962_);
lean_dec(v_i_3962_);
v_res_3968_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go_spec__1(v___x_3959_, v_as_3960_, v_sz_boxed_3966_, v_i_boxed_3967_, v_b_3963_, v___y_3964_);
lean_dec_ref(v___y_3964_);
lean_dec_ref(v_as_3960_);
return v_res_3968_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go___boxed(lean_object* v_requestNo_3969_, lean_object* v_item_3970_, lean_object* v_visited_3971_, lean_object* v_a_3972_, lean_object* v_a_3973_){
_start:
{
lean_object* v_res_3974_; 
v_res_3974_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go(v_requestNo_3969_, v_item_3970_, v_visited_3971_, v_a_3972_);
lean_dec_ref(v_a_3972_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImportedBy(lean_object* v_requestNo_3975_, lean_object* v_uri_3976_, lean_object* v_a_3977_){
_start:
{
lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; 
lean_inc(v_requestNo_3975_);
v___x_3979_ = l_Lean_JsonNumber_fromNat(v_requestNo_3975_);
v___x_3980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3980_, 0, v___x_3979_);
v___x_3981_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__0));
lean_inc_ref(v___x_3980_);
v___x_3982_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3982_, 0, v___x_3980_);
lean_ctor_set(v___x_3982_, 1, v___x_3981_);
lean_ctor_set(v___x_3982_, 2, v_uri_3976_);
v___x_3983_ = l_Lean_Lsp_Ipc_writeRequest___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__0(v___x_3982_, v_a_3977_);
if (lean_obj_tag(v___x_3983_) == 0)
{
lean_object* v___x_3984_; 
lean_dec_ref_known(v___x_3983_, 1);
v___x_3984_ = l_Lean_Lsp_Ipc_readResponseAs___at___00Lean_Lsp_Ipc_expandModuleHierarchyImports_spec__1(v___x_3980_, v_a_3977_);
if (lean_obj_tag(v___x_3984_) == 0)
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_4043_; 
v_a_3985_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_4043_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_4043_ == 0)
{
v___x_3987_ = v___x_3984_;
v_isShared_3988_ = v_isSharedCheck_4043_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3984_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_4043_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v_result_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_4041_; 
v_result_3989_ = lean_ctor_get(v_a_3985_, 1);
v_isSharedCheck_4041_ = !lean_is_exclusive(v_a_3985_);
if (v_isSharedCheck_4041_ == 0)
{
lean_object* v_unused_4042_; 
v_unused_4042_ = lean_ctor_get(v_a_3985_, 0);
lean_dec(v_unused_4042_);
v___x_3991_ = v_a_3985_;
v_isShared_3992_ = v_isSharedCheck_4041_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_result_3989_);
lean_dec(v_a_3985_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_4041_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3993_; lean_object* v___x_3994_; 
v___x_3993_ = lean_unsigned_to_nat(1u);
v___x_3994_ = lean_nat_add(v_requestNo_3975_, v___x_3993_);
lean_dec(v_requestNo_3975_);
if (lean_obj_tag(v_result_3989_) == 1)
{
lean_object* v_val_3995_; lean_object* v___x_3997_; uint8_t v_isShared_3998_; uint8_t v_isSharedCheck_4033_; 
lean_del_object(v___x_3987_);
v_val_3995_ = lean_ctor_get(v_result_3989_, 0);
v_isSharedCheck_4033_ = !lean_is_exclusive(v_result_3989_);
if (v_isSharedCheck_4033_ == 0)
{
v___x_3997_ = v_result_3989_;
v_isShared_3998_ = v_isSharedCheck_4033_;
goto v_resetjp_3996_;
}
else
{
lean_inc(v_val_3995_);
lean_dec(v_result_3989_);
v___x_3997_ = lean_box(0);
v_isShared_3998_ = v_isSharedCheck_4033_;
goto v_resetjp_3996_;
}
v_resetjp_3996_:
{
lean_object* v___x_3999_; lean_object* v___x_4001_; 
v___x_3999_ = ((lean_object*)(l_Lean_Lsp_Ipc_expandModuleHierarchyImports___closed__1));
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 1, v___x_3999_);
lean_ctor_set(v___x_3991_, 0, v_val_3995_);
v___x_4001_ = v___x_3991_;
goto v_reusejp_4000_;
}
else
{
lean_object* v_reuseFailAlloc_4032_; 
v_reuseFailAlloc_4032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4032_, 0, v_val_3995_);
lean_ctor_set(v_reuseFailAlloc_4032_, 1, v___x_3999_);
v___x_4001_ = v_reuseFailAlloc_4032_;
goto v_reusejp_4000_;
}
v_reusejp_4000_:
{
lean_object* v___x_4002_; lean_object* v___x_4003_; 
v___x_4002_ = lean_box(1);
v___x_4003_ = l___private_Lean_Data_Lsp_Ipc_0__Lean_Lsp_Ipc_expandModuleHierarchyImportedBy_go(v___x_3994_, v___x_4001_, v___x_4002_, v_a_3977_);
if (lean_obj_tag(v___x_4003_) == 0)
{
lean_object* v_a_4004_; lean_object* v___x_4006_; uint8_t v_isShared_4007_; uint8_t v_isSharedCheck_4023_; 
v_a_4004_ = lean_ctor_get(v___x_4003_, 0);
v_isSharedCheck_4023_ = !lean_is_exclusive(v___x_4003_);
if (v_isSharedCheck_4023_ == 0)
{
v___x_4006_ = v___x_4003_;
v_isShared_4007_ = v_isSharedCheck_4023_;
goto v_resetjp_4005_;
}
else
{
lean_inc(v_a_4004_);
lean_dec(v___x_4003_);
v___x_4006_ = lean_box(0);
v_isShared_4007_ = v_isSharedCheck_4023_;
goto v_resetjp_4005_;
}
v_resetjp_4005_:
{
lean_object* v_fst_4008_; lean_object* v_snd_4009_; lean_object* v___x_4011_; uint8_t v_isShared_4012_; uint8_t v_isSharedCheck_4022_; 
v_fst_4008_ = lean_ctor_get(v_a_4004_, 0);
v_snd_4009_ = lean_ctor_get(v_a_4004_, 1);
v_isSharedCheck_4022_ = !lean_is_exclusive(v_a_4004_);
if (v_isSharedCheck_4022_ == 0)
{
v___x_4011_ = v_a_4004_;
v_isShared_4012_ = v_isSharedCheck_4022_;
goto v_resetjp_4010_;
}
else
{
lean_inc(v_snd_4009_);
lean_inc(v_fst_4008_);
lean_dec(v_a_4004_);
v___x_4011_ = lean_box(0);
v_isShared_4012_ = v_isSharedCheck_4022_;
goto v_resetjp_4010_;
}
v_resetjp_4010_:
{
lean_object* v___x_4014_; 
if (v_isShared_3998_ == 0)
{
lean_ctor_set(v___x_3997_, 0, v_fst_4008_);
v___x_4014_ = v___x_3997_;
goto v_reusejp_4013_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v_fst_4008_);
v___x_4014_ = v_reuseFailAlloc_4021_;
goto v_reusejp_4013_;
}
v_reusejp_4013_:
{
lean_object* v___x_4016_; 
if (v_isShared_4012_ == 0)
{
lean_ctor_set(v___x_4011_, 0, v___x_4014_);
v___x_4016_ = v___x_4011_;
goto v_reusejp_4015_;
}
else
{
lean_object* v_reuseFailAlloc_4020_; 
v_reuseFailAlloc_4020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4020_, 0, v___x_4014_);
lean_ctor_set(v_reuseFailAlloc_4020_, 1, v_snd_4009_);
v___x_4016_ = v_reuseFailAlloc_4020_;
goto v_reusejp_4015_;
}
v_reusejp_4015_:
{
lean_object* v___x_4018_; 
if (v_isShared_4007_ == 0)
{
lean_ctor_set(v___x_4006_, 0, v___x_4016_);
v___x_4018_ = v___x_4006_;
goto v_reusejp_4017_;
}
else
{
lean_object* v_reuseFailAlloc_4019_; 
v_reuseFailAlloc_4019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4019_, 0, v___x_4016_);
v___x_4018_ = v_reuseFailAlloc_4019_;
goto v_reusejp_4017_;
}
v_reusejp_4017_:
{
return v___x_4018_;
}
}
}
}
}
}
else
{
lean_object* v_a_4024_; lean_object* v___x_4026_; uint8_t v_isShared_4027_; uint8_t v_isSharedCheck_4031_; 
lean_del_object(v___x_3997_);
v_a_4024_ = lean_ctor_get(v___x_4003_, 0);
v_isSharedCheck_4031_ = !lean_is_exclusive(v___x_4003_);
if (v_isSharedCheck_4031_ == 0)
{
v___x_4026_ = v___x_4003_;
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
else
{
lean_inc(v_a_4024_);
lean_dec(v___x_4003_);
v___x_4026_ = lean_box(0);
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
v_resetjp_4025_:
{
lean_object* v___x_4029_; 
if (v_isShared_4027_ == 0)
{
v___x_4029_ = v___x_4026_;
goto v_reusejp_4028_;
}
else
{
lean_object* v_reuseFailAlloc_4030_; 
v_reuseFailAlloc_4030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4030_, 0, v_a_4024_);
v___x_4029_ = v_reuseFailAlloc_4030_;
goto v_reusejp_4028_;
}
v_reusejp_4028_:
{
return v___x_4029_;
}
}
}
}
}
}
else
{
lean_object* v___x_4034_; lean_object* v___x_4036_; 
lean_dec(v_result_3989_);
v___x_4034_ = lean_box(0);
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 1, v___x_3994_);
lean_ctor_set(v___x_3991_, 0, v___x_4034_);
v___x_4036_ = v___x_3991_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4040_; 
v_reuseFailAlloc_4040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4040_, 0, v___x_4034_);
lean_ctor_set(v_reuseFailAlloc_4040_, 1, v___x_3994_);
v___x_4036_ = v_reuseFailAlloc_4040_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
lean_object* v___x_4038_; 
if (v_isShared_3988_ == 0)
{
lean_ctor_set(v___x_3987_, 0, v___x_4036_);
v___x_4038_ = v___x_3987_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4039_, 0, v___x_4036_);
v___x_4038_ = v_reuseFailAlloc_4039_;
goto v_reusejp_4037_;
}
v_reusejp_4037_:
{
return v___x_4038_;
}
}
}
}
}
}
else
{
lean_object* v_a_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4051_; 
lean_dec(v_requestNo_3975_);
v_a_4044_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_4051_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_4051_ == 0)
{
v___x_4046_ = v___x_3984_;
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_a_4044_);
lean_dec(v___x_3984_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v___x_4049_; 
if (v_isShared_4047_ == 0)
{
v___x_4049_ = v___x_4046_;
goto v_reusejp_4048_;
}
else
{
lean_object* v_reuseFailAlloc_4050_; 
v_reuseFailAlloc_4050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4050_, 0, v_a_4044_);
v___x_4049_ = v_reuseFailAlloc_4050_;
goto v_reusejp_4048_;
}
v_reusejp_4048_:
{
return v___x_4049_;
}
}
}
}
else
{
lean_object* v_a_4052_; lean_object* v___x_4054_; uint8_t v_isShared_4055_; uint8_t v_isSharedCheck_4059_; 
lean_dec_ref_known(v___x_3980_, 1);
lean_dec(v_requestNo_3975_);
v_a_4052_ = lean_ctor_get(v___x_3983_, 0);
v_isSharedCheck_4059_ = !lean_is_exclusive(v___x_3983_);
if (v_isSharedCheck_4059_ == 0)
{
v___x_4054_ = v___x_3983_;
v_isShared_4055_ = v_isSharedCheck_4059_;
goto v_resetjp_4053_;
}
else
{
lean_inc(v_a_4052_);
lean_dec(v___x_3983_);
v___x_4054_ = lean_box(0);
v_isShared_4055_ = v_isSharedCheck_4059_;
goto v_resetjp_4053_;
}
v_resetjp_4053_:
{
lean_object* v___x_4057_; 
if (v_isShared_4055_ == 0)
{
v___x_4057_ = v___x_4054_;
goto v_reusejp_4056_;
}
else
{
lean_object* v_reuseFailAlloc_4058_; 
v_reuseFailAlloc_4058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4058_, 0, v_a_4052_);
v___x_4057_ = v_reuseFailAlloc_4058_;
goto v_reusejp_4056_;
}
v_reusejp_4056_:
{
return v___x_4057_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_expandModuleHierarchyImportedBy___boxed(lean_object* v_requestNo_4060_, lean_object* v_uri_4061_, lean_object* v_a_4062_, lean_object* v_a_4063_){
_start:
{
lean_object* v_res_4064_; 
v_res_4064_ = l_Lean_Lsp_Ipc_expandModuleHierarchyImportedBy(v_requestNo_4060_, v_uri_4061_, v_a_4062_);
lean_dec_ref(v_a_4062_);
return v_res_4064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___redArg(lean_object* v_lean_4067_, lean_object* v_args_4068_, lean_object* v_test_4069_){
_start:
{
lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; uint8_t v___x_4074_; uint8_t v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; 
v___x_4071_ = ((lean_object*)(l_Lean_Lsp_Ipc_ipcStdioConfig));
v___x_4072_ = lean_box(0);
v___x_4073_ = ((lean_object*)(l_Lean_Lsp_Ipc_runWith___redArg___closed__0));
v___x_4074_ = 1;
v___x_4075_ = 0;
v___x_4076_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_4076_, 0, v___x_4071_);
lean_ctor_set(v___x_4076_, 1, v_lean_4067_);
lean_ctor_set(v___x_4076_, 2, v_args_4068_);
lean_ctor_set(v___x_4076_, 3, v___x_4072_);
lean_ctor_set(v___x_4076_, 4, v___x_4073_);
lean_ctor_set_uint8(v___x_4076_, sizeof(void*)*5, v___x_4074_);
lean_ctor_set_uint8(v___x_4076_, sizeof(void*)*5 + 1, v___x_4075_);
v___x_4077_ = lean_io_process_spawn(v___x_4076_);
if (lean_obj_tag(v___x_4077_) == 0)
{
lean_object* v_a_4078_; lean_object* v___x_4079_; 
v_a_4078_ = lean_ctor_get(v___x_4077_, 0);
lean_inc(v_a_4078_);
lean_dec_ref_known(v___x_4077_, 1);
v___x_4079_ = lean_apply_2(v_test_4069_, v_a_4078_, lean_box(0));
return v___x_4079_;
}
else
{
lean_object* v_a_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4087_; 
lean_dec_ref(v_test_4069_);
v_a_4080_ = lean_ctor_get(v___x_4077_, 0);
v_isSharedCheck_4087_ = !lean_is_exclusive(v___x_4077_);
if (v_isSharedCheck_4087_ == 0)
{
v___x_4082_ = v___x_4077_;
v_isShared_4083_ = v_isSharedCheck_4087_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_a_4080_);
lean_dec(v___x_4077_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4087_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
lean_object* v___x_4085_; 
if (v_isShared_4083_ == 0)
{
v___x_4085_ = v___x_4082_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4086_; 
v_reuseFailAlloc_4086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4086_, 0, v_a_4080_);
v___x_4085_ = v_reuseFailAlloc_4086_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
return v___x_4085_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___redArg___boxed(lean_object* v_lean_4088_, lean_object* v_args_4089_, lean_object* v_test_4090_, lean_object* v_a_4091_){
_start:
{
lean_object* v_res_4092_; 
v_res_4092_ = l_Lean_Lsp_Ipc_runWith___redArg(v_lean_4088_, v_args_4089_, v_test_4090_);
return v_res_4092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith(lean_object* v_00_u03b1_4093_, lean_object* v_lean_4094_, lean_object* v_args_4095_, lean_object* v_test_4096_){
_start:
{
lean_object* v___x_4098_; 
v___x_4098_ = l_Lean_Lsp_Ipc_runWith___redArg(v_lean_4094_, v_args_4095_, v_test_4096_);
return v___x_4098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_Ipc_runWith___boxed(lean_object* v_00_u03b1_4099_, lean_object* v_lean_4100_, lean_object* v_args_4101_, lean_object* v_test_4102_, lean_object* v_a_4103_){
_start:
{
lean_object* v_res_4104_; 
v_res_4104_ = l_Lean_Lsp_Ipc_runWith(v_00_u03b1_4099_, v_lean_4100_, v_args_4101_, v_test_4102_);
return v_res_4104_;
}
}
lean_object* runtime_initialize_Lean_Data_Lsp_Communication(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Lsp_Diagnostics(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Lsp_Extra(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Sort_Impl(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Lsp_LanguageFeatures(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Lsp_Ipc(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Lsp_Communication(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp_Diagnostics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Sort_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp_LanguageFeatures(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Lsp_Ipc(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Lsp_Communication(uint8_t builtin);
lean_object* initialize_Lean_Data_Lsp_Diagnostics(uint8_t builtin);
lean_object* initialize_Lean_Data_Lsp_Extra(uint8_t builtin);
lean_object* initialize_Init_Data_List_Sort_Impl(uint8_t builtin);
lean_object* initialize_Lean_Data_Lsp_LanguageFeatures(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Lsp_Ipc(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Lsp_Communication(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Lsp_Diagnostics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Lsp_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Sort_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Lsp_LanguageFeatures(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Lsp_Ipc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Lsp_Ipc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Lsp_Ipc(builtin);
}
#ifdef __cplusplus
}
#endif
