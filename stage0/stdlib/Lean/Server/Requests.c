// Lean compiler output
// Module: Lean.Server.Requests
// Imports: public import Lean.Server.RequestCancellation public import Lean.Server.FileSource public import Lean.Server.FileWorker.Utils public import Std.Sync.Mutex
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
typedef struct lean_struct_o_u8_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; } lean_struct_o_u8_o_o;
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_mapCheap___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_instDecidableEqString___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_String_hash___boxed(lean_object*);
uint8_t l_Lean_initializing();
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_EIO_mapTaskCostly___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_EIO_bindTaskCheap___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Server_Snapshots_Snapshot_runCommandElabM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Server_ServerTask_EIO_bindTaskCostly___redArg(lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_instMonadLiftBaseIOEIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadFinallyEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_tryFinally___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_StateRefT_x27_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_AsyncList_waitFind_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_lspPosToUtf8Pos(lean_object*, lean_object*);
lean_object* l_Lean_Server_Snapshots_Snapshot_endPos(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Server_ServerTask_EIO_mapTaskCheap___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Server_Snapshots_Snapshot_runCoreM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Server_Snapshots_Snapshot_runTermElabM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_EIO_asTask___redArg(lean_object*);
uint8_t l_Lean_Server_RequestCancellationToken_wasCancelledByCancelRequest(lean_object*);
static const lean_string_object l_Lean_Server_instInhabitedRequestError_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Server_instInhabitedRequestError_default___closed__0 = (const lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__0_value;
static const lean_ctor_object l_Lean_Server_instInhabitedRequestError_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_instInhabitedRequestError_default___closed__1 = (const lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedRequestError_default = (const lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedRequestError = (const lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__1_value;
static const lean_string_object l_Lean_Server_RequestError_fileChanged___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "File changed."};
static const lean_object* l_Lean_Server_RequestError_fileChanged___closed__0 = (const lean_object*)&l_Lean_Server_RequestError_fileChanged___closed__0_value;
static const lean_ctor_object l_Lean_Server_RequestError_fileChanged___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_RequestError_fileChanged___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_RequestError_fileChanged___closed__1 = (const lean_object*)&l_Lean_Server_RequestError_fileChanged___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_RequestError_fileChanged = (const lean_object*)&l_Lean_Server_RequestError_fileChanged___closed__1_value;
static const lean_string_object l_Lean_Server_RequestError_methodNotFound___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "No request handler found for '"};
static const lean_object* l_Lean_Server_RequestError_methodNotFound___closed__0 = (const lean_object*)&l_Lean_Server_RequestError_methodNotFound___closed__0_value;
static const lean_string_object l_Lean_Server_RequestError_methodNotFound___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Server_RequestError_methodNotFound___closed__1 = (const lean_object*)&l_Lean_Server_RequestError_methodNotFound___closed__1_value;
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_methodNotFound___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound___boxed(lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_invalidParams___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_invalidParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_invalidParams___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_internalError___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_internalError(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_internalError___unboxed___boxed(lean_object*);
static const lean_ctor_object l_Lean_Server_RequestError_requestCancelled___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(8, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_RequestError_requestCancelled___closed__0 = (const lean_object*)&l_Lean_Server_RequestError_requestCancelled___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_RequestError_requestCancelled = (const lean_object*)&l_Lean_Server_RequestError_requestCancelled___closed__0_value;
static const lean_string_object l_Lean_Server_RequestError_rpcNeedsReconnect___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Outdated RPC session"};
static const lean_object* l_Lean_Server_RequestError_rpcNeedsReconnect___closed__0 = (const lean_object*)&l_Lean_Server_RequestError_rpcNeedsReconnect___closed__0_value;
static const lean_ctor_object l_Lean_Server_RequestError_rpcNeedsReconnect___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_RequestError_rpcNeedsReconnect___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_RequestError_rpcNeedsReconnect___closed__1 = (const lean_object*)&l_Lean_Server_RequestError_rpcNeedsReconnect___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_RequestError_rpcNeedsReconnect = (const lean_object*)&l_Lean_Server_RequestError_rpcNeedsReconnect___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofException(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofException___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_ofIoError___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofIoError(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofIoError___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_Server_RequestError_toLspResponseError___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_parseRequestParams___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Cannot parse request params: "};
static const lean_object* l_Lean_Server_parseRequestParams___redArg___closed__0 = (const lean_object*)&l_Lean_Server_parseRequestParams___redArg___closed__0_value;
static const lean_string_object l_Lean_Server_parseRequestParams___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Server_parseRequestParams___redArg___closed__1 = (const lean_object*)&l_Lean_Server_parseRequestParams___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_parseRequestParams___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_parseRequestParams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_success_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_success_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_failure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_failure_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Server_instInhabitedRequestError_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___closed__0 = (const lean_object*)&l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse___redArg();
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestTask_pure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestTask_pure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftIORequestM___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftIORequestM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instMonadLiftIORequestM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_instMonadLiftIORequestM___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instMonadLiftIORequestM___closed__0 = (const lean_object*)&l_Lean_Server_instMonadLiftIORequestM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instMonadLiftIORequestM = (const lean_object*)&l_Lean_Server_instMonadLiftIORequestM___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0 = (const lean_object*)&l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM = (const lean_object*)&l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instMonadLiftCancellableMRequestM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM___closed__0 = (const lean_object*)&l_Lean_Server_instMonadLiftCancellableMRequestM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM = (const lean_object*)&l_Lean_Server_instMonadLiftCancellableMRequestM___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_checkCancelled(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_checkCancelled___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Cannot parse server request response: "};
static const lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "no snapshot found at "};
static const lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__0 = (const lean_object*)&l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__0_value;
static const lean_string_object l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__1 = (const lean_object*)&l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__1_value;
static const lean_string_object l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__2 = (const lean_object*)&l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__2_value;
static const lean_string_object l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__3 = (const lean_object*)&l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__0 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__0_value;
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\"id\":"};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__1 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__1_value;
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__2 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__2_value;
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "\"jsonrpc\":\"2.0\","};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__3 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__3_value;
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "\"result\":"};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__4 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__4_value;
static const lean_string_object l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__5 = (const lean_object*)&l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_requestHandlers;
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_registerLspRequestHandler___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_registerLspRequestHandler___redArg___closed__0;
static const lean_closure_object l_Lean_Server_registerLspRequestHandler___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_registerLspRequestHandler___redArg___closed__1 = (const lean_object*)&l_Lean_Server_registerLspRequestHandler___redArg___closed__1_value;
static const lean_string_object l_Lean_Server_registerLspRequestHandler___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Failed to register LSP request handler for '"};
static const lean_object* l_Lean_Server_registerLspRequestHandler___redArg___closed__2 = (const lean_object*)&l_Lean_Server_registerLspRequestHandler___redArg___closed__2_value;
static const lean_string_object l_Lean_Server_registerLspRequestHandler___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "': only possible during initialization"};
static const lean_object* l_Lean_Server_registerLspRequestHandler___redArg___closed__3 = (const lean_object*)&l_Lean_Server_registerLspRequestHandler___redArg___closed__3_value;
static const lean_string_object l_Lean_Server_registerLspRequestHandler___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "': already registered"};
static const lean_object* l_Lean_Server_registerLspRequestHandler___redArg___closed__4 = (const lean_object*)&l_Lean_Server_registerLspRequestHandler___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_lookupLspRequestHandler(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_lookupLspRequestHandler___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Failed to parse original LSP response for `"};
static const lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "` when chaining: "};
static const lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__1_value;
static const lean_string_object l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Failed to parse original LSP response JSON for `"};
static const lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_chainLspRequestHandler___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Failed to chain LSP request handler for '"};
static const lean_object* l_Lean_Server_chainLspRequestHandler___redArg___closed__0 = (const lean_object*)&l_Lean_Server_chainLspRequestHandler___redArg___closed__0_value;
static const lean_string_object l_Lean_Server_chainLspRequestHandler___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "': no initial handler registered"};
static const lean_object* l_Lean_Server_chainLspRequestHandler___redArg___closed__1 = (const lean_object*)&l_Lean_Server_chainLspRequestHandler___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_complete_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_complete_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_partial_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_partial_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_statefulRequestHandlers;
static const lean_string_object l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "Got invalid state type in stateful LSP request handler for "};
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftBaseIOEIO___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__3 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__0_value),((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__3_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__4 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__4_value),((lean_object*)&l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__5 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadFinallyEIO___aux__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__6 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__6_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_tryFinally___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__6_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__7 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__7_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__8 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__8_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__0_value),((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__8_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__9 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__9_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__9_value),((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__3_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__10 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__10_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__10_value),((lean_object*)&l_Lean_Server_instMonadLiftEIOExceptionRequestM___closed__0_value)} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__11 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__11_value;
static const lean_string_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "Failed to register stateful LSP request handler for '"};
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__12 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__12_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__13 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__13_value;
static const lean_closure_object l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__14 = (const lean_object*)&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__14_value;
static lean_once_cell_t l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Server_isStatefulLspRequestMethod(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_isStatefulLspRequestMethod___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_lookupStatefulLspRequestHandler(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_lookupStatefulLspRequestHandler___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_partialLspRequestHandlerMethods();
LEAN_EXPORT lean_object* l_Lean_Server_partialLspRequestHandlerMethods___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "Failed to convert response of previous request handler when chaining stateful LSP request handlers"};
static const lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1;
static const lean_string_object l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "Failed to parse response of previous request handler when chaining stateful LSP request handlers"};
static const lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_chainStatefulLspRequestHandler___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "Failed to chain stateful LSP request handler for '"};
static const lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___closed__0 = (const lean_object*)&l_Lean_Server_chainStatefulLspRequestHandler___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_handleLspRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "request '"};
static const lean_object* l_Lean_Server_handleLspRequest___closed__0 = (const lean_object*)&l_Lean_Server_handleLspRequest___closed__0_value;
static const lean_string_object l_Lean_Server_handleLspRequest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "' routed through watchdog but unknown in worker; are both using the same plugins\?"};
static const lean_object* l_Lean_Server_handleLspRequest___closed__1 = (const lean_object*)&l_Lean_Server_handleLspRequest___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_handleLspRequest(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_handleLspRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_routeLspRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_routeLspRequest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_methodNotFound___unboxed(lean_object* v_method_14_){
_start:
{
uint8_t v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_struct_u8_o v___s_20_; 
v___x_15_ = 2;
v___x_16_ = ((lean_object*)(l_Lean_Server_RequestError_methodNotFound___closed__0));
v___x_17_ = lean_string_append(v___x_16_, v_method_14_);
v___x_18_ = ((lean_object*)(l_Lean_Server_RequestError_methodNotFound___closed__1));
v___x_19_ = lean_string_append(v___x_17_, v___x_18_);
v___s_20_.f0 = v___x_15_;
v___s_20_.f1 = v___x_19_;
return v___s_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound(lean_object* v_method_21_){
_start:
{
lean_struct_u8_o v___r_22_; uint8_t v___f_23_; lean_object* v___f_24_; lean_object* v___y_25_; 
v___r_22_ = l_Lean_Server_RequestError_methodNotFound___unboxed(v_method_21_);
v___f_23_ = v___r_22_.f0;
v___f_24_ = v___r_22_.f1;
v___y_25_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_25_, 0, v___f_24_);
lean_ctor_set_uint8(v___y_25_, sizeof(void*)*1, v___f_23_);
return v___y_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound___unboxed___boxed(lean_object* v_method_26_){
_start:
{
lean_struct_u8_o v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Lean_Server_RequestError_methodNotFound___unboxed(v_method_26_);
lean_dec_ref(v_method_26_);
v_r_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_28_, 0, lean_box(v_res_27_.f0));
lean_ctor_set(v_r_28_, 1, v_res_27_.f1);
return v_r_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_methodNotFound___boxed(lean_object* v_method_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_Server_RequestError_methodNotFound(v_method_29_);
lean_dec_ref(v_method_29_);
return v_res_30_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_invalidParams___unboxed(lean_object* v_message_31_){
_start:
{
uint8_t v___x_32_; lean_struct_u8_o v___s_33_; 
v___x_32_ = 3;
v___s_33_.f0 = v___x_32_;
v___s_33_.f1 = v_message_31_;
return v___s_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_invalidParams(lean_object* v_message_34_){
_start:
{
lean_struct_u8_o v___r_35_; uint8_t v___f_36_; lean_object* v___f_37_; lean_object* v___y_38_; 
v___r_35_ = l_Lean_Server_RequestError_invalidParams___unboxed(v_message_34_);
v___f_36_ = v___r_35_.f0;
v___f_37_ = v___r_35_.f1;
v___y_38_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_38_, 0, v___f_37_);
lean_ctor_set_uint8(v___y_38_, sizeof(void*)*1, v___f_36_);
return v___y_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_invalidParams___unboxed___boxed(lean_object* v_message_39_){
_start:
{
lean_struct_u8_o v_res_40_; lean_object* v_r_41_; 
v_res_40_ = l_Lean_Server_RequestError_invalidParams___unboxed(v_message_39_);
v_r_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_41_, 0, lean_box(v_res_40_.f0));
lean_ctor_set(v_r_41_, 1, v_res_40_.f1);
return v_r_41_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_internalError___unboxed(lean_object* v_message_42_){
_start:
{
uint8_t v___x_43_; lean_struct_u8_o v___s_44_; 
v___x_43_ = 4;
v___s_44_.f0 = v___x_43_;
v___s_44_.f1 = v_message_42_;
return v___s_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_internalError(lean_object* v_message_45_){
_start:
{
lean_struct_u8_o v___r_46_; uint8_t v___f_47_; lean_object* v___f_48_; lean_object* v___y_49_; 
v___r_46_ = l_Lean_Server_RequestError_internalError___unboxed(v_message_45_);
v___f_47_ = v___r_46_.f0;
v___f_48_ = v___r_46_.f1;
v___y_49_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_49_, 0, v___f_48_);
lean_ctor_set_uint8(v___y_49_, sizeof(void*)*1, v___f_47_);
return v___y_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_internalError___unboxed___boxed(lean_object* v_message_50_){
_start:
{
lean_struct_u8_o v_res_51_; lean_object* v_r_52_; 
v_res_51_ = l_Lean_Server_RequestError_internalError___unboxed(v_message_50_);
v_r_52_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_52_, 0, lean_box(v_res_51_.f0));
lean_ctor_set(v_r_52_, 1, v_res_51_.f1);
return v_r_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofException(lean_object* v_e_62_){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_64_ = l_Lean_Exception_toMessageData(v_e_62_);
v___x_65_ = l_Lean_MessageData_toString(v___x_64_);
v___x_66_ = l_Lean_Server_RequestError_internalError(v___x_65_);
v___x_67_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofException___boxed(lean_object* v_e_68_, lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lean_Server_RequestError_ofException(v_e_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_RequestError_ofIoError___unboxed(lean_object* v_e_71_){
_start:
{
lean_object* v___x_72_; lean_struct_u8_o v___x_73_; 
v___x_72_ = lean_io_error_to_string(v_e_71_);
v___x_73_ = l_Lean_Server_RequestError_internalError___unboxed(v___x_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofIoError(lean_object* v_e_74_){
_start:
{
lean_struct_u8_o v___r_75_; uint8_t v___f_76_; lean_object* v___f_77_; lean_object* v___y_78_; 
v___r_75_ = l_Lean_Server_RequestError_ofIoError___unboxed(v_e_74_);
v___f_76_ = v___r_75_.f0;
v___f_77_ = v___r_75_.f1;
v___y_78_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_78_, 0, v___f_77_);
lean_ctor_set_uint8(v___y_78_, sizeof(void*)*1, v___f_76_);
return v___y_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_ofIoError___unboxed___boxed(lean_object* v_e_79_){
_start:
{
lean_struct_u8_o v_res_80_; lean_object* v_r_81_; 
v_res_80_ = l_Lean_Server_RequestError_ofIoError___unboxed(v_e_79_);
v_r_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_81_, 0, lean_box(v_res_80_.f0));
lean_ctor_set(v_r_81_, 1, v_res_80_.f1);
return v_r_81_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_Server_RequestError_toLspResponseError___unboxed(lean_object* v_id_82_, lean_object* v_e_83_){
_start:
{
uint8_t v_code_84_; lean_object* v_message_85_; lean_object* v___x_86_; lean_struct_o_u8_o_o v___s_87_; 
v_code_84_ = lean_ctor_get_uint8(v_e_83_, sizeof(void*)*1);
v_message_85_ = lean_ctor_get(v_e_83_, 0);
v___x_86_ = lean_box(0);
lean_inc_ref(v_message_85_);
v___s_87_.f0 = v_id_82_;
v___s_87_.f1 = v_code_84_;
v___s_87_.f2 = v_message_85_;
v___s_87_.f3 = v___x_86_;
return v___s_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError(lean_object* v_id_88_, lean_object* v_e_89_){
_start:
{
lean_struct_o_u8_o_o v___r_90_; lean_object* v___f_91_; uint8_t v___f_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___y_95_; 
v___r_90_ = l_Lean_Server_RequestError_toLspResponseError___unboxed(v_id_88_, v_e_89_);
v___f_91_ = v___r_90_.f0;
v___f_92_ = v___r_90_.f1;
v___f_93_ = v___r_90_.f2;
v___f_94_ = v___r_90_.f3;
v___y_95_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_95_, 0, v___f_91_);
lean_ctor_set(v___y_95_, 1, v___f_93_);
lean_ctor_set(v___y_95_, 2, v___f_94_);
lean_ctor_set_uint8(v___y_95_, sizeof(void*)*3, v___f_92_);
return v___y_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError___unboxed___boxed(lean_object* v_id_96_, lean_object* v_e_97_){
_start:
{
lean_struct_o_u8_o_o v_res_98_; lean_object* v_r_99_; 
v_res_98_ = l_Lean_Server_RequestError_toLspResponseError___unboxed(v_id_96_, v_e_97_);
lean_dec_ref(v_e_97_);
v_r_99_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_99_, 0, v_res_98_.f0);
lean_ctor_set(v_r_99_, 1, lean_box(v_res_98_.f1));
lean_ctor_set(v_r_99_, 2, v_res_98_.f2);
lean_ctor_set(v_r_99_, 3, v_res_98_.f3);
return v_r_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestError_toLspResponseError___boxed(lean_object* v_id_100_, lean_object* v_e_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_Server_RequestError_toLspResponseError(v_id_100_, v_e_101_);
lean_dec_ref(v_e_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_parseRequestParams___redArg(lean_object* v_inst_105_, lean_object* v_params_106_){
_start:
{
lean_object* v___x_107_; 
lean_inc(v_params_106_);
v___x_107_ = lean_apply_1(v_inst_105_, v_params_106_);
if (lean_obj_tag(v___x_107_) == 0)
{
lean_object* v_a_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_123_; 
v_a_108_ = lean_ctor_get(v___x_107_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_107_);
if (v_isSharedCheck_123_ == 0)
{
v___x_110_ = v___x_107_;
v_isShared_111_ = v_isSharedCheck_123_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_a_108_);
lean_dec(v___x_107_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_123_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
uint8_t v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_121_; 
v___x_112_ = 3;
v___x_113_ = ((lean_object*)(l_Lean_Server_parseRequestParams___redArg___closed__0));
v___x_114_ = l_Lean_Json_compress(v_params_106_);
v___x_115_ = lean_string_append(v___x_113_, v___x_114_);
lean_dec_ref(v___x_114_);
v___x_116_ = ((lean_object*)(l_Lean_Server_parseRequestParams___redArg___closed__1));
v___x_117_ = lean_string_append(v___x_115_, v___x_116_);
v___x_118_ = lean_string_append(v___x_117_, v_a_108_);
lean_dec(v_a_108_);
v___x_119_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set_uint8(v___x_119_, sizeof(void*)*1, v___x_112_);
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 0, v___x_119_);
v___x_121_ = v___x_110_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v___x_119_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
else
{
lean_object* v_a_124_; lean_object* v___x_126_; uint8_t v_isShared_127_; uint8_t v_isSharedCheck_131_; 
lean_dec(v_params_106_);
v_a_124_ = lean_ctor_get(v___x_107_, 0);
v_isSharedCheck_131_ = !lean_is_exclusive(v___x_107_);
if (v_isSharedCheck_131_ == 0)
{
v___x_126_ = v___x_107_;
v_isShared_127_ = v_isSharedCheck_131_;
goto v_resetjp_125_;
}
else
{
lean_inc(v_a_124_);
lean_dec(v___x_107_);
v___x_126_ = lean_box(0);
v_isShared_127_ = v_isSharedCheck_131_;
goto v_resetjp_125_;
}
v_resetjp_125_:
{
lean_object* v___x_129_; 
if (v_isShared_127_ == 0)
{
v___x_129_ = v___x_126_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_a_124_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_parseRequestParams(lean_object* v_paramType_132_, lean_object* v_inst_133_, lean_object* v_params_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Lean_Server_parseRequestParams___redArg(v_inst_133_, v_params_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___redArg(lean_object* v_x_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = lean_obj_tag_nat(v_x_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___redArg___boxed(lean_object* v_x_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_Server_ServerRequestResponse_ctorIdx___impl___redArg(v_x_138_);
lean_dec_ref(v_x_138_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl(lean_object* v_00_u03b1_140_, lean_object* v_x_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = lean_obj_tag_nat(v_x_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorIdx___impl___boxed(lean_object* v_00_u03b1_143_, lean_object* v_x_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Lean_Server_ServerRequestResponse_ctorIdx___impl(v_00_u03b1_143_, v_x_144_);
lean_dec_ref(v_x_144_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim___redArg(lean_object* v_t_146_, lean_object* v_k_147_){
_start:
{
if (lean_obj_tag(v_t_146_) == 0)
{
lean_object* v_response_148_; lean_object* v___x_149_; 
v_response_148_ = lean_ctor_get(v_t_146_, 0);
lean_inc(v_response_148_);
lean_dec_ref_known(v_t_146_, 1);
v___x_149_ = lean_apply_1(v_k_147_, v_response_148_);
return v___x_149_;
}
else
{
uint8_t v_code_150_; lean_object* v_message_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v_code_150_ = lean_ctor_get_uint8(v_t_146_, sizeof(void*)*1);
v_message_151_ = lean_ctor_get(v_t_146_, 0);
lean_inc_ref(v_message_151_);
lean_dec_ref_known(v_t_146_, 1);
v___x_152_ = lean_box(v_code_150_);
v___x_153_ = lean_apply_2(v_k_147_, v___x_152_, v_message_151_);
return v___x_153_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim(lean_object* v_00_u03b1_154_, lean_object* v_motive_155_, lean_object* v_ctorIdx_156_, lean_object* v_t_157_, lean_object* v_h_158_, lean_object* v_k_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_Lean_Server_ServerRequestResponse_ctorElim___redArg(v_t_157_, v_k_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_ctorElim___boxed(lean_object* v_00_u03b1_161_, lean_object* v_motive_162_, lean_object* v_ctorIdx_163_, lean_object* v_t_164_, lean_object* v_h_165_, lean_object* v_k_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lean_Server_ServerRequestResponse_ctorElim(v_00_u03b1_161_, v_motive_162_, v_ctorIdx_163_, v_t_164_, v_h_165_, v_k_166_);
lean_dec(v_ctorIdx_163_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_success_elim___redArg(lean_object* v_t_168_, lean_object* v_success_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l_Lean_Server_ServerRequestResponse_ctorElim___redArg(v_t_168_, v_success_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_success_elim(lean_object* v_00_u03b1_171_, lean_object* v_motive_172_, lean_object* v_t_173_, lean_object* v_h_174_, lean_object* v_success_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Server_ServerRequestResponse_ctorElim___redArg(v_t_173_, v_success_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_failure_elim___redArg(lean_object* v_t_177_, lean_object* v_failure_178_){
_start:
{
lean_object* v___x_179_; 
v___x_179_ = l_Lean_Server_ServerRequestResponse_ctorElim___redArg(v_t_177_, v_failure_178_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ServerRequestResponse_failure_elim(lean_object* v_00_u03b1_180_, lean_object* v_motive_181_, lean_object* v_t_182_, lean_object* v_h_183_, lean_object* v_failure_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = l_Lean_Server_ServerRequestResponse_ctorElim___redArg(v_t_182_, v_failure_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___redArg(){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = ((lean_object*)(l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___closed__0));
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default___redArg___boxed(lean_object* v___dummy_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lean_Server_instInhabitedServerRequestResponse_default___redArg();
return v_res_192_;
}
}
static lean_object* _init_l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0(void){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l_Lean_Server_instInhabitedServerRequestResponse_default___redArg();
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse_default(lean_object* v_00_u03b1_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = lean_obj_once(&l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0, &l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0_once, _init_l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse___redArg(){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = lean_obj_once(&l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0, &l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0_once, _init_l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse___redArg___boxed(lean_object* v___dummy_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Lean_Server_instInhabitedServerRequestResponse___redArg();
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedServerRequestResponse(lean_object* v_a_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = lean_obj_once(&l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0, &l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0_once, _init_l_Lean_Server_instInhabitedServerRequestResponse_default___closed__0);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___redArg(lean_object* v_act_202_, lean_object* v_rc_203_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = lean_apply_2(v_act_202_, v_rc_203_, lean_box(0));
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___redArg___boxed(lean_object* v_act_206_, lean_object* v_rc_207_, lean_object* v_a_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Lean_Server_RequestM_run___redArg(v_act_206_, v_rc_207_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run(lean_object* v_00_u03b1_210_, lean_object* v_act_211_, lean_object* v_rc_212_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = lean_apply_2(v_act_211_, v_rc_212_, lean_box(0));
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_run___boxed(lean_object* v_00_u03b1_215_, lean_object* v_act_216_, lean_object* v_rc_217_, lean_object* v_a_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lean_Server_RequestM_run(v_00_u03b1_215_, v_act_216_, v_rc_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestTask_pure___redArg(lean_object* v_a_220_){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_221_, 0, v_a_220_);
v___x_222_ = lean_task_pure(v___x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestTask_pure(lean_object* v_00_u03b1_223_, lean_object* v_a_224_){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_225_, 0, v_a_224_);
v___x_226_ = lean_task_pure(v___x_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftIORequestM___lam__0(lean_object* v_00_u03b1_227_, lean_object* v_x_228_, lean_object* v___y_229_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = lean_apply_1(v_x_228_, lean_box(0));
if (lean_obj_tag(v___x_231_) == 0)
{
lean_object* v_a_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_239_; 
v_a_232_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_239_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_239_ == 0)
{
v___x_234_ = v___x_231_;
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_a_232_);
lean_dec(v___x_231_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_239_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v___x_237_; 
if (v_isShared_235_ == 0)
{
v___x_237_ = v___x_234_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v_a_232_);
v___x_237_ = v_reuseFailAlloc_238_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
return v___x_237_;
}
}
}
else
{
lean_object* v_a_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_248_; 
v_a_240_ = lean_ctor_get(v___x_231_, 0);
v_isSharedCheck_248_ = !lean_is_exclusive(v___x_231_);
if (v_isSharedCheck_248_ == 0)
{
v___x_242_ = v___x_231_;
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_a_240_);
lean_dec(v___x_231_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v___x_246_; 
v___x_244_ = l_Lean_Server_RequestError_ofIoError(v_a_240_);
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 0, v___x_244_);
v___x_246_ = v___x_242_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_244_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftIORequestM___lam__0___boxed(lean_object* v_00_u03b1_249_, lean_object* v_x_250_, lean_object* v___y_251_, lean_object* v___y_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Lean_Server_instMonadLiftIORequestM___lam__0(v_00_u03b1_249_, v_x_250_, v___y_251_);
lean_dec_ref(v___y_251_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0(lean_object* v_00_u03b1_256_, lean_object* v_x_257_, lean_object* v___y_258_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = lean_apply_1(v_x_257_, lean_box(0));
if (lean_obj_tag(v___x_260_) == 0)
{
lean_object* v_a_261_; lean_object* v___x_263_; uint8_t v_isShared_264_; uint8_t v_isSharedCheck_268_; 
v_a_261_ = lean_ctor_get(v___x_260_, 0);
v_isSharedCheck_268_ = !lean_is_exclusive(v___x_260_);
if (v_isSharedCheck_268_ == 0)
{
v___x_263_ = v___x_260_;
v_isShared_264_ = v_isSharedCheck_268_;
goto v_resetjp_262_;
}
else
{
lean_inc(v_a_261_);
lean_dec(v___x_260_);
v___x_263_ = lean_box(0);
v_isShared_264_ = v_isSharedCheck_268_;
goto v_resetjp_262_;
}
v_resetjp_262_:
{
lean_object* v___x_266_; 
if (v_isShared_264_ == 0)
{
v___x_266_ = v___x_263_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_a_261_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
return v___x_266_;
}
}
}
else
{
lean_object* v_a_269_; lean_object* v___x_270_; lean_object* v_a_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_278_; 
v_a_269_ = lean_ctor_get(v___x_260_, 0);
lean_inc(v_a_269_);
lean_dec_ref_known(v___x_260_, 1);
v___x_270_ = l_Lean_Server_RequestError_ofException(v_a_269_);
v_a_271_ = lean_ctor_get(v___x_270_, 0);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_278_ == 0)
{
v___x_273_ = v___x_270_;
v_isShared_274_ = v_isSharedCheck_278_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_a_271_);
lean_dec(v___x_270_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_278_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___x_276_; 
if (v_isShared_274_ == 0)
{
lean_ctor_set_tag(v___x_273_, 1);
v___x_276_ = v___x_273_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_a_271_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0___boxed(lean_object* v_00_u03b1_279_, lean_object* v_x_280_, lean_object* v___y_281_, lean_object* v___y_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Lean_Server_instMonadLiftEIOExceptionRequestM___lam__0(v_00_u03b1_279_, v_x_280_, v___y_281_);
lean_dec_ref(v___y_281_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0(lean_object* v_00_u03b1_286_, lean_object* v_x_287_, lean_object* v___y_288_){
_start:
{
lean_object* v_cancelTk_290_; lean_object* v___x_291_; 
v_cancelTk_290_ = lean_ctor_get(v___y_288_, 4);
lean_inc_ref(v_cancelTk_290_);
v___x_291_ = lean_apply_2(v_x_287_, v_cancelTk_290_, lean_box(0));
if (lean_obj_tag(v___x_291_) == 0)
{
lean_object* v_a_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_304_; 
v_a_292_ = lean_ctor_get(v___x_291_, 0);
v_isSharedCheck_304_ = !lean_is_exclusive(v___x_291_);
if (v_isSharedCheck_304_ == 0)
{
v___x_294_ = v___x_291_;
v_isShared_295_ = v_isSharedCheck_304_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_a_292_);
lean_dec(v___x_291_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_304_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
if (lean_obj_tag(v_a_292_) == 0)
{
lean_object* v___x_296_; lean_object* v___x_298_; 
lean_dec_ref_known(v_a_292_, 1);
v___x_296_ = ((lean_object*)(l_Lean_Server_RequestError_requestCancelled));
if (v_isShared_295_ == 0)
{
lean_ctor_set_tag(v___x_294_, 1);
lean_ctor_set(v___x_294_, 0, v___x_296_);
v___x_298_ = v___x_294_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v___x_296_);
v___x_298_ = v_reuseFailAlloc_299_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
return v___x_298_;
}
}
else
{
lean_object* v_a_300_; lean_object* v___x_302_; 
v_a_300_ = lean_ctor_get(v_a_292_, 0);
lean_inc(v_a_300_);
lean_dec_ref_known(v_a_292_, 1);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 0, v_a_300_);
v___x_302_ = v___x_294_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v_a_300_);
v___x_302_ = v_reuseFailAlloc_303_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
return v___x_302_;
}
}
}
}
else
{
lean_object* v_a_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_313_; 
v_a_305_ = lean_ctor_get(v___x_291_, 0);
v_isSharedCheck_313_ = !lean_is_exclusive(v___x_291_);
if (v_isSharedCheck_313_ == 0)
{
v___x_307_ = v___x_291_;
v_isShared_308_ = v_isSharedCheck_313_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_a_305_);
lean_dec(v___x_291_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_313_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v___x_309_; lean_object* v___x_311_; 
v___x_309_ = l_Lean_Server_RequestError_ofIoError(v_a_305_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 0, v___x_309_);
v___x_311_ = v___x_307_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___x_309_);
v___x_311_ = v_reuseFailAlloc_312_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
return v___x_311_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0___boxed(lean_object* v_00_u03b1_314_, lean_object* v_x_315_, lean_object* v___y_316_, lean_object* v___y_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_Lean_Server_instMonadLiftCancellableMRequestM___lam__0(v_00_u03b1_314_, v_x_315_, v___y_316_);
lean_dec_ref(v___y_316_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___redArg(lean_object* v_x_321_, lean_object* v_ctx_322_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = lean_apply_2(v_x_321_, v_ctx_322_, lean_box(0));
if (lean_obj_tag(v___x_324_) == 0)
{
lean_object* v_a_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_332_; 
v_a_325_ = lean_ctor_get(v___x_324_, 0);
v_isSharedCheck_332_ = !lean_is_exclusive(v___x_324_);
if (v_isSharedCheck_332_ == 0)
{
v___x_327_ = v___x_324_;
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_a_325_);
lean_dec(v___x_324_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_330_; 
if (v_isShared_328_ == 0)
{
v___x_330_ = v___x_327_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v_a_325_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
else
{
lean_object* v_a_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_342_; 
v_a_333_ = lean_ctor_get(v___x_324_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_324_);
if (v_isSharedCheck_342_ == 0)
{
v___x_335_ = v___x_324_;
v_isShared_336_ = v_isSharedCheck_342_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_a_333_);
lean_dec(v___x_324_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_342_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v_message_337_; lean_object* v___x_338_; lean_object* v___x_340_; 
v_message_337_ = lean_ctor_get(v_a_333_, 0);
lean_inc_ref(v_message_337_);
lean_dec(v_a_333_);
v___x_338_ = lean_mk_io_user_error(v_message_337_);
if (v_isShared_336_ == 0)
{
lean_ctor_set(v___x_335_, 0, v___x_338_);
v___x_340_ = v___x_335_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___redArg___boxed(lean_object* v_x_343_, lean_object* v_ctx_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lean_Server_RequestM_runInIO___redArg(v_x_343_, v_ctx_344_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO(lean_object* v_00_u03b1_347_, lean_object* v_x_348_, lean_object* v_ctx_349_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = l_Lean_Server_RequestM_runInIO___redArg(v_x_348_, v_ctx_349_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runInIO___boxed(lean_object* v_00_u03b1_352_, lean_object* v_x_353_, lean_object* v_ctx_354_, lean_object* v_a_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Lean_Server_RequestM_runInIO(v_00_u03b1_352_, v_x_353_, v_ctx_354_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___redArg___lam__0(lean_object* v_toPure_357_, lean_object* v_rc_358_){
_start:
{
lean_object* v_doc_359_; lean_object* v___x_360_; 
v_doc_359_ = lean_ctor_get(v_rc_358_, 1);
lean_inc_ref(v_doc_359_);
lean_dec_ref(v_rc_358_);
v___x_360_ = lean_apply_2(v_toPure_357_, lean_box(0), v_doc_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___redArg(lean_object* v_inst_361_, lean_object* v_inst_362_){
_start:
{
lean_object* v_toApplicative_363_; lean_object* v_toBind_364_; lean_object* v_toPure_365_; lean_object* v___f_366_; lean_object* v___x_367_; 
v_toApplicative_363_ = lean_ctor_get(v_inst_361_, 0);
lean_inc_ref(v_toApplicative_363_);
v_toBind_364_ = lean_ctor_get(v_inst_361_, 1);
lean_inc(v_toBind_364_);
lean_dec_ref(v_inst_361_);
v_toPure_365_ = lean_ctor_get(v_toApplicative_363_, 1);
lean_inc(v_toPure_365_);
lean_dec_ref(v_toApplicative_363_);
v___f_366_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_readDoc___redArg___lam__0), 2, 1);
lean_closure_set(v___f_366_, 0, v_toPure_365_);
v___x_367_ = lean_apply_4(v_toBind_364_, lean_box(0), lean_box(0), v_inst_362_, v___f_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc(lean_object* v_m_368_, lean_object* v_inst_369_, lean_object* v_inst_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Lean_Server_RequestM_readDoc___redArg(v_inst_369_, v_inst_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___lam__0(lean_object* v_t_372_, lean_object* v_a_373_){
_start:
{
lean_object* v___x_375_; 
lean_inc_ref(v_a_373_);
v___x_375_ = lean_apply_2(v_t_372_, v_a_373_, lean_box(0));
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___lam__0___boxed(lean_object* v_t_376_, lean_object* v_a_377_, lean_object* v___y_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lean_Server_RequestM_asTask___redArg___lam__0(v_t_376_, v_a_377_);
lean_dec_ref(v_a_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg(lean_object* v_t_380_, lean_object* v_a_381_){
_start:
{
lean_object* v___f_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
lean_inc_ref(v_a_381_);
v___f_383_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_asTask___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_383_, 0, v_t_380_);
lean_closure_set(v___f_383_, 1, v_a_381_);
v___x_384_ = l_Lean_Server_ServerTask_EIO_asTask___redArg(v___f_383_);
v___x_385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___redArg___boxed(lean_object* v_t_386_, lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lean_Server_RequestM_asTask___redArg(v_t_386_, v_a_387_);
lean_dec_ref(v_a_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask(lean_object* v_00_u03b1_390_, lean_object* v_t_391_, lean_object* v_a_392_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Server_RequestM_asTask___redArg(v_t_391_, v_a_392_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_asTask___boxed(lean_object* v_00_u03b1_395_, lean_object* v_t_396_, lean_object* v_a_397_, lean_object* v_a_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_Server_RequestM_asTask(v_00_u03b1_395_, v_t_396_, v_a_397_);
lean_dec_ref(v_a_397_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___redArg(lean_object* v_t_400_, lean_object* v_a_401_){
_start:
{
lean_object* v___x_403_; 
lean_inc_ref(v_a_401_);
v___x_403_ = lean_apply_2(v_t_400_, v_a_401_, lean_box(0));
if (lean_obj_tag(v___x_403_) == 0)
{
lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_413_; 
v_a_404_ = lean_ctor_get(v___x_403_, 0);
v_isSharedCheck_413_ = !lean_is_exclusive(v___x_403_);
if (v_isSharedCheck_413_ == 0)
{
v___x_406_ = v___x_403_;
v_isShared_407_ = v_isSharedCheck_413_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v___x_403_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_413_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_411_; 
v___x_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_408_, 0, v_a_404_);
v___x_409_ = lean_task_pure(v___x_408_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v___x_409_);
v___x_411_ = v___x_406_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_409_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
return v___x_411_;
}
}
}
else
{
lean_object* v_a_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_421_; 
v_a_414_ = lean_ctor_get(v___x_403_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_403_);
if (v_isSharedCheck_421_ == 0)
{
v___x_416_ = v___x_403_;
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_a_414_);
lean_dec(v___x_403_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___x_419_; 
if (v_isShared_417_ == 0)
{
v___x_419_ = v___x_416_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_a_414_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___redArg___boxed(lean_object* v_t_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Lean_Server_RequestM_pureTask___redArg(v_t_422_, v_a_423_);
lean_dec_ref(v_a_423_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask(lean_object* v_00_u03b1_426_, lean_object* v_t_427_, lean_object* v_a_428_){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l_Lean_Server_RequestM_pureTask___redArg(v_t_427_, v_a_428_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_pureTask___boxed(lean_object* v_00_u03b1_431_, lean_object* v_t_432_, lean_object* v_a_433_, lean_object* v_a_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l_Lean_Server_RequestM_pureTask(v_00_u03b1_431_, v_t_432_, v_a_433_);
lean_dec_ref(v_a_433_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0(lean_object* v_f_436_, lean_object* v_a_437_, lean_object* v_x_438_){
_start:
{
lean_object* v___x_440_; 
lean_inc_ref(v_a_437_);
v___x_440_ = lean_apply_3(v_f_436_, v_x_438_, v_a_437_, lean_box(0));
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0___boxed(lean_object* v_f_441_, lean_object* v_a_442_, lean_object* v_x_443_, lean_object* v___y_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0(v_f_441_, v_a_442_, v_x_443_);
lean_dec_ref(v_a_442_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg(lean_object* v_t_446_, lean_object* v_f_447_, lean_object* v_a_448_){
_start:
{
lean_object* v___f_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_inc_ref(v_a_448_);
v___f_450_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_450_, 0, v_f_447_);
lean_closure_set(v___f_450_, 1, v_a_448_);
v___x_451_ = l_Lean_Server_ServerTask_EIO_mapTaskCheap___redArg(v___f_450_, v_t_446_);
v___x_452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___redArg___boxed(lean_object* v_t_453_, lean_object* v_f_454_, lean_object* v_a_455_, lean_object* v_a_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l_Lean_Server_RequestM_mapTaskCheap___redArg(v_t_453_, v_f_454_, v_a_455_);
lean_dec_ref(v_a_455_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap(lean_object* v_00_u03b1_458_, lean_object* v_00_u03b2_459_, lean_object* v_t_460_, lean_object* v_f_461_, lean_object* v_a_462_){
_start:
{
lean_object* v___x_464_; 
v___x_464_ = l_Lean_Server_RequestM_mapTaskCheap___redArg(v_t_460_, v_f_461_, v_a_462_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCheap___boxed(lean_object* v_00_u03b1_465_, lean_object* v_00_u03b2_466_, lean_object* v_t_467_, lean_object* v_f_468_, lean_object* v_a_469_, lean_object* v_a_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Lean_Server_RequestM_mapTaskCheap(v_00_u03b1_465_, v_00_u03b2_466_, v_t_467_, v_f_468_, v_a_469_);
lean_dec_ref(v_a_469_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___redArg(lean_object* v_t_472_, lean_object* v_f_473_, lean_object* v_a_474_){
_start:
{
lean_object* v___f_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
lean_inc_ref(v_a_474_);
v___f_476_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_mapTaskCheap___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_476_, 0, v_f_473_);
lean_closure_set(v___f_476_, 1, v_a_474_);
v___x_477_ = l_Lean_Server_ServerTask_EIO_mapTaskCostly___redArg(v___f_476_, v_t_472_);
v___x_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___redArg___boxed(lean_object* v_t_479_, lean_object* v_f_480_, lean_object* v_a_481_, lean_object* v_a_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_t_479_, v_f_480_, v_a_481_);
lean_dec_ref(v_a_481_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly(lean_object* v_00_u03b1_484_, lean_object* v_00_u03b2_485_, lean_object* v_t_486_, lean_object* v_f_487_, lean_object* v_a_488_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_t_486_, v_f_487_, v_a_488_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapTaskCostly___boxed(lean_object* v_00_u03b1_491_, lean_object* v_00_u03b2_492_, lean_object* v_t_493_, lean_object* v_f_494_, lean_object* v_a_495_, lean_object* v_a_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_Lean_Server_RequestM_mapTaskCostly(v_00_u03b1_491_, v_00_u03b2_492_, v_t_493_, v_f_494_, v_a_495_);
lean_dec_ref(v_a_495_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0(lean_object* v_f_498_, lean_object* v_a_499_, lean_object* v_x_500_){
_start:
{
lean_object* v___x_502_; 
lean_inc_ref(v_a_499_);
v___x_502_ = lean_apply_3(v_f_498_, v_x_500_, v_a_499_, lean_box(0));
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0___boxed(lean_object* v_f_503_, lean_object* v_a_504_, lean_object* v_x_505_, lean_object* v___y_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0(v_f_503_, v_a_504_, v_x_505_);
lean_dec_ref(v_a_504_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg(lean_object* v_t_508_, lean_object* v_f_509_, lean_object* v_a_510_){
_start:
{
lean_object* v___f_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
lean_inc_ref(v_a_510_);
v___f_512_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_512_, 0, v_f_509_);
lean_closure_set(v___f_512_, 1, v_a_510_);
v___x_513_ = l_Lean_Server_ServerTask_EIO_bindTaskCheap___redArg(v_t_508_, v___f_512_);
v___x_514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_514_, 0, v___x_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___redArg___boxed(lean_object* v_t_515_, lean_object* v_f_516_, lean_object* v_a_517_, lean_object* v_a_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Lean_Server_RequestM_bindTaskCheap___redArg(v_t_515_, v_f_516_, v_a_517_);
lean_dec_ref(v_a_517_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap(lean_object* v_00_u03b1_520_, lean_object* v_00_u03b2_521_, lean_object* v_t_522_, lean_object* v_f_523_, lean_object* v_a_524_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Lean_Server_RequestM_bindTaskCheap___redArg(v_t_522_, v_f_523_, v_a_524_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCheap___boxed(lean_object* v_00_u03b1_527_, lean_object* v_00_u03b2_528_, lean_object* v_t_529_, lean_object* v_f_530_, lean_object* v_a_531_, lean_object* v_a_532_){
_start:
{
lean_object* v_res_533_; 
v_res_533_ = l_Lean_Server_RequestM_bindTaskCheap(v_00_u03b1_527_, v_00_u03b2_528_, v_t_529_, v_f_530_, v_a_531_);
lean_dec_ref(v_a_531_);
return v_res_533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___redArg(lean_object* v_t_534_, lean_object* v_f_535_, lean_object* v_a_536_){
_start:
{
lean_object* v___f_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
lean_inc_ref(v_a_536_);
v___f_538_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_bindTaskCheap___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_538_, 0, v_f_535_);
lean_closure_set(v___f_538_, 1, v_a_536_);
v___x_539_ = l_Lean_Server_ServerTask_EIO_bindTaskCostly___redArg(v_t_534_, v___f_538_);
v___x_540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_540_, 0, v___x_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___redArg___boxed(lean_object* v_t_541_, lean_object* v_f_542_, lean_object* v_a_543_, lean_object* v_a_544_){
_start:
{
lean_object* v_res_545_; 
v_res_545_ = l_Lean_Server_RequestM_bindTaskCostly___redArg(v_t_541_, v_f_542_, v_a_543_);
lean_dec_ref(v_a_543_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly(lean_object* v_00_u03b1_546_, lean_object* v_00_u03b2_547_, lean_object* v_t_548_, lean_object* v_f_549_, lean_object* v_a_550_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l_Lean_Server_RequestM_bindTaskCostly___redArg(v_t_548_, v_f_549_, v_a_550_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindTaskCostly___boxed(lean_object* v_00_u03b1_553_, lean_object* v_00_u03b2_554_, lean_object* v_t_555_, lean_object* v_f_556_, lean_object* v_a_557_, lean_object* v_a_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Lean_Server_RequestM_bindTaskCostly(v_00_u03b1_553_, v_00_u03b2_554_, v_t_555_, v_f_556_, v_a_557_);
lean_dec_ref(v_a_557_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0(lean_object* v_f_560_, lean_object* v_x_561_, lean_object* v___y_562_){
_start:
{
if (lean_obj_tag(v_x_561_) == 0)
{
lean_object* v_a_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_571_; 
lean_dec_ref(v_f_560_);
v_a_564_ = lean_ctor_get(v_x_561_, 0);
v_isSharedCheck_571_ = !lean_is_exclusive(v_x_561_);
if (v_isSharedCheck_571_ == 0)
{
v___x_566_ = v_x_561_;
v_isShared_567_ = v_isSharedCheck_571_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_a_564_);
lean_dec(v_x_561_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_571_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___x_569_; 
if (v_isShared_567_ == 0)
{
lean_ctor_set_tag(v___x_566_, 1);
v___x_569_ = v___x_566_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_a_564_);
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
lean_object* v_a_572_; lean_object* v___x_573_; 
v_a_572_ = lean_ctor_get(v_x_561_, 0);
lean_inc(v_a_572_);
lean_dec_ref_known(v_x_561_, 1);
lean_inc_ref(v___y_562_);
v___x_573_ = lean_apply_3(v_f_560_, v_a_572_, v___y_562_, lean_box(0));
return v___x_573_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0___boxed(lean_object* v_f_574_, lean_object* v_x_575_, lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0(v_f_574_, v_x_575_, v___y_576_);
lean_dec_ref(v___y_576_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg(lean_object* v_t_579_, lean_object* v_f_580_, lean_object* v_a_581_){
_start:
{
lean_object* v___f_583_; lean_object* v___x_584_; 
v___f_583_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_583_, 0, v_f_580_);
v___x_584_ = l_Lean_Server_RequestM_mapTaskCheap___redArg(v_t_579_, v___f_583_, v_a_581_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___boxed(lean_object* v_t_585_, lean_object* v_f_586_, lean_object* v_a_587_, lean_object* v_a_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_Server_RequestM_mapRequestTaskCheap___redArg(v_t_585_, v_f_586_, v_a_587_);
lean_dec_ref(v_a_587_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap(lean_object* v_00_u03b1_590_, lean_object* v_00_u03b2_591_, lean_object* v_t_592_, lean_object* v_f_593_, lean_object* v_a_594_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Lean_Server_RequestM_mapRequestTaskCheap___redArg(v_t_592_, v_f_593_, v_a_594_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCheap___boxed(lean_object* v_00_u03b1_597_, lean_object* v_00_u03b2_598_, lean_object* v_t_599_, lean_object* v_f_600_, lean_object* v_a_601_, lean_object* v_a_602_){
_start:
{
lean_object* v_res_603_; 
v_res_603_ = l_Lean_Server_RequestM_mapRequestTaskCheap(v_00_u03b1_597_, v_00_u03b2_598_, v_t_599_, v_f_600_, v_a_601_);
lean_dec_ref(v_a_601_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___redArg(lean_object* v_t_604_, lean_object* v_f_605_, lean_object* v_a_606_){
_start:
{
lean_object* v___f_608_; lean_object* v___x_609_; 
v___f_608_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_mapRequestTaskCheap___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_608_, 0, v_f_605_);
v___x_609_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_t_604_, v___f_608_, v_a_606_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___redArg___boxed(lean_object* v_t_610_, lean_object* v_f_611_, lean_object* v_a_612_, lean_object* v_a_613_){
_start:
{
lean_object* v_res_614_; 
v_res_614_ = l_Lean_Server_RequestM_mapRequestTaskCostly___redArg(v_t_610_, v_f_611_, v_a_612_);
lean_dec_ref(v_a_612_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly(lean_object* v_00_u03b1_615_, lean_object* v_00_u03b2_616_, lean_object* v_t_617_, lean_object* v_f_618_, lean_object* v_a_619_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Lean_Server_RequestM_mapRequestTaskCostly___redArg(v_t_617_, v_f_618_, v_a_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_mapRequestTaskCostly___boxed(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_t_624_, lean_object* v_f_625_, lean_object* v_a_626_, lean_object* v_a_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_Lean_Server_RequestM_mapRequestTaskCostly(v_00_u03b1_622_, v_00_u03b2_623_, v_t_624_, v_f_625_, v_a_626_);
lean_dec_ref(v_a_626_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0(lean_object* v_f_629_, lean_object* v_x_630_, lean_object* v___y_631_){
_start:
{
if (lean_obj_tag(v_x_630_) == 0)
{
lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_640_; 
lean_dec_ref(v_f_629_);
v_a_633_ = lean_ctor_get(v_x_630_, 0);
v_isSharedCheck_640_ = !lean_is_exclusive(v_x_630_);
if (v_isSharedCheck_640_ == 0)
{
v___x_635_ = v_x_630_;
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_dec(v_x_630_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_636_ == 0)
{
lean_ctor_set_tag(v___x_635_, 1);
v___x_638_ = v___x_635_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_a_633_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
else
{
lean_object* v_a_641_; lean_object* v___x_642_; 
v_a_641_ = lean_ctor_get(v_x_630_, 0);
lean_inc(v_a_641_);
lean_dec_ref_known(v_x_630_, 1);
lean_inc_ref(v___y_631_);
v___x_642_ = lean_apply_3(v_f_629_, v_a_641_, v___y_631_, lean_box(0));
return v___x_642_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0___boxed(lean_object* v_f_643_, lean_object* v_x_644_, lean_object* v___y_645_, lean_object* v___y_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0(v_f_643_, v_x_644_, v___y_645_);
lean_dec_ref(v___y_645_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg(lean_object* v_t_648_, lean_object* v_f_649_, lean_object* v_a_650_){
_start:
{
lean_object* v___f_652_; lean_object* v___x_653_; 
v___f_652_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_652_, 0, v_f_649_);
v___x_653_ = l_Lean_Server_RequestM_bindTaskCheap___redArg(v_t_648_, v___f_652_, v_a_650_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___boxed(lean_object* v_t_654_, lean_object* v_f_655_, lean_object* v_a_656_, lean_object* v_a_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Lean_Server_RequestM_bindRequestTaskCheap___redArg(v_t_654_, v_f_655_, v_a_656_);
lean_dec_ref(v_a_656_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap(lean_object* v_00_u03b1_659_, lean_object* v_00_u03b2_660_, lean_object* v_t_661_, lean_object* v_f_662_, lean_object* v_a_663_){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = l_Lean_Server_RequestM_bindRequestTaskCheap___redArg(v_t_661_, v_f_662_, v_a_663_);
return v___x_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCheap___boxed(lean_object* v_00_u03b1_666_, lean_object* v_00_u03b2_667_, lean_object* v_t_668_, lean_object* v_f_669_, lean_object* v_a_670_, lean_object* v_a_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l_Lean_Server_RequestM_bindRequestTaskCheap(v_00_u03b1_666_, v_00_u03b2_667_, v_t_668_, v_f_669_, v_a_670_);
lean_dec_ref(v_a_670_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___redArg(lean_object* v_t_673_, lean_object* v_f_674_, lean_object* v_a_675_){
_start:
{
lean_object* v___f_677_; lean_object* v___x_678_; 
v___f_677_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_bindRequestTaskCheap___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_677_, 0, v_f_674_);
v___x_678_ = l_Lean_Server_RequestM_bindTaskCostly___redArg(v_t_673_, v___f_677_, v_a_675_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___redArg___boxed(lean_object* v_t_679_, lean_object* v_f_680_, lean_object* v_a_681_, lean_object* v_a_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_Lean_Server_RequestM_bindRequestTaskCostly___redArg(v_t_679_, v_f_680_, v_a_681_);
lean_dec_ref(v_a_681_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly(lean_object* v_00_u03b1_684_, lean_object* v_00_u03b2_685_, lean_object* v_t_686_, lean_object* v_f_687_, lean_object* v_a_688_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Lean_Server_RequestM_bindRequestTaskCostly___redArg(v_t_686_, v_f_687_, v_a_688_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindRequestTaskCostly___boxed(lean_object* v_00_u03b1_691_, lean_object* v_00_u03b2_692_, lean_object* v_t_693_, lean_object* v_f_694_, lean_object* v_a_695_, lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Lean_Server_RequestM_bindRequestTaskCostly(v_00_u03b1_691_, v_00_u03b2_692_, v_t_693_, v_f_694_, v_a_695_);
lean_dec_ref(v_a_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___redArg(lean_object* v_inst_698_, lean_object* v_params_699_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l_Lean_Server_parseRequestParams___redArg(v_inst_698_, v_params_699_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
v_a_702_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_709_ == 0)
{
v___x_704_ = v___x_701_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v___x_701_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
lean_ctor_set_tag(v___x_704_, 1);
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_702_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
else
{
lean_object* v_a_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_717_; 
v_a_710_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_717_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_717_ == 0)
{
v___x_712_ = v___x_701_;
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_a_710_);
lean_dec(v___x_701_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_715_; 
if (v_isShared_713_ == 0)
{
lean_ctor_set_tag(v___x_712_, 0);
v___x_715_ = v___x_712_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_a_710_);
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
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___redArg___boxed(lean_object* v_inst_718_, lean_object* v_params_719_, lean_object* v_a_720_){
_start:
{
lean_object* v_res_721_; 
v_res_721_ = l_Lean_Server_RequestM_parseRequestParams___redArg(v_inst_718_, v_params_719_);
return v_res_721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams(lean_object* v_paramType_722_, lean_object* v_inst_723_, lean_object* v_params_724_, lean_object* v_a_725_){
_start:
{
lean_object* v___x_727_; 
v___x_727_ = l_Lean_Server_RequestM_parseRequestParams___redArg(v_inst_723_, v_params_724_);
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_parseRequestParams___boxed(lean_object* v_paramType_728_, lean_object* v_inst_729_, lean_object* v_params_730_, lean_object* v_a_731_, lean_object* v_a_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Lean_Server_RequestM_parseRequestParams(v_paramType_728_, v_inst_729_, v_params_730_, v_a_731_);
lean_dec_ref(v_a_731_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_checkCancelled(lean_object* v_a_734_){
_start:
{
lean_object* v_cancelTk_736_; uint8_t v___x_737_; 
v_cancelTk_736_ = lean_ctor_get(v_a_734_, 4);
v___x_737_ = l_Lean_Server_RequestCancellationToken_wasCancelledByCancelRequest(v_cancelTk_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; lean_object* v___x_739_; 
v___x_738_ = lean_box(0);
v___x_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_739_, 0, v___x_738_);
return v___x_739_;
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = ((lean_object*)(l_Lean_Server_RequestError_requestCancelled));
v___x_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_741_, 0, v___x_740_);
return v___x_741_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_checkCancelled___boxed(lean_object* v_a_742_, lean_object* v_a_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Lean_Server_RequestM_checkCancelled(v_a_742_);
lean_dec_ref(v_a_742_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0(lean_object* v_inst_746_, lean_object* v_x_747_){
_start:
{
if (lean_obj_tag(v_x_747_) == 0)
{
lean_object* v_response_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_766_; 
v_response_748_ = lean_ctor_get(v_x_747_, 0);
v_isSharedCheck_766_ = !lean_is_exclusive(v_x_747_);
if (v_isSharedCheck_766_ == 0)
{
v___x_750_ = v_x_747_;
v_isShared_751_ = v_isSharedCheck_766_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_response_748_);
lean_dec(v_x_747_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_766_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_752_; 
lean_inc(v_response_748_);
v___x_752_ = lean_apply_1(v_inst_746_, v_response_748_);
if (lean_obj_tag(v___x_752_) == 0)
{
lean_object* v_a_753_; uint8_t v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
lean_del_object(v___x_750_);
v_a_753_ = lean_ctor_get(v___x_752_, 0);
lean_inc(v_a_753_);
lean_dec_ref_known(v___x_752_, 1);
v___x_754_ = 0;
v___x_755_ = ((lean_object*)(l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0___closed__0));
v___x_756_ = l_Lean_Json_compress(v_response_748_);
v___x_757_ = lean_string_append(v___x_755_, v___x_756_);
lean_dec_ref(v___x_756_);
v___x_758_ = ((lean_object*)(l_Lean_Server_parseRequestParams___redArg___closed__1));
v___x_759_ = lean_string_append(v___x_757_, v___x_758_);
v___x_760_ = lean_string_append(v___x_759_, v_a_753_);
lean_dec(v_a_753_);
v___x_761_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_761_, 0, v___x_760_);
lean_ctor_set_uint8(v___x_761_, sizeof(void*)*1, v___x_754_);
return v___x_761_;
}
else
{
lean_object* v_a_762_; lean_object* v___x_764_; 
lean_dec(v_response_748_);
v_a_762_ = lean_ctor_get(v___x_752_, 0);
lean_inc(v_a_762_);
lean_dec_ref_known(v___x_752_, 1);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 0, v_a_762_);
v___x_764_ = v___x_750_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_a_762_);
v___x_764_ = v_reuseFailAlloc_765_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
return v___x_764_;
}
}
}
}
else
{
uint8_t v_code_767_; lean_object* v_message_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_775_; 
lean_dec_ref(v_inst_746_);
v_code_767_ = lean_ctor_get_uint8(v_x_747_, sizeof(void*)*1);
v_message_768_ = lean_ctor_get(v_x_747_, 0);
v_isSharedCheck_775_ = !lean_is_exclusive(v_x_747_);
if (v_isSharedCheck_775_ == 0)
{
v___x_770_ = v_x_747_;
v_isShared_771_ = v_isSharedCheck_775_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_message_768_);
lean_dec(v_x_747_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_775_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_773_; 
if (v_isShared_771_ == 0)
{
v___x_773_ = v___x_770_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v_message_768_);
lean_ctor_set_uint8(v_reuseFailAlloc_774_, sizeof(void*)*1, v_code_767_);
v___x_773_ = v_reuseFailAlloc_774_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
return v___x_773_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg(lean_object* v_inst_776_, lean_object* v_inst_777_, lean_object* v_method_778_, lean_object* v_param_779_, lean_object* v_a_780_){
_start:
{
lean_object* v_serverRequestEmitter_782_; lean_object* v___f_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v_serverRequestEmitter_782_ = lean_ctor_get(v_a_780_, 5);
v___f_783_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_sendServerRequest___redArg___lam__0), 2, 1);
lean_closure_set(v___f_783_, 0, v_inst_777_);
v___x_784_ = lean_apply_1(v_inst_776_, v_param_779_);
lean_inc_ref(v_serverRequestEmitter_782_);
v___x_785_ = lean_apply_3(v_serverRequestEmitter_782_, v_method_778_, v___x_784_, lean_box(0));
v___x_786_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___f_783_, v___x_785_);
v___x_787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_787_, 0, v___x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___redArg___boxed(lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_method_790_, lean_object* v_param_791_, lean_object* v_a_792_, lean_object* v_a_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Lean_Server_RequestM_sendServerRequest___redArg(v_inst_788_, v_inst_789_, v_method_790_, v_param_791_, v_a_792_);
lean_dec_ref(v_a_792_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest(lean_object* v_paramType_795_, lean_object* v_inst_796_, lean_object* v_responseType_797_, lean_object* v_inst_798_, lean_object* v_inst_799_, lean_object* v_method_800_, lean_object* v_param_801_, lean_object* v_a_802_){
_start:
{
lean_object* v___x_804_; 
v___x_804_ = l_Lean_Server_RequestM_sendServerRequest___redArg(v_inst_796_, v_inst_798_, v_method_800_, v_param_801_, v_a_802_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_sendServerRequest___boxed(lean_object* v_paramType_805_, lean_object* v_inst_806_, lean_object* v_responseType_807_, lean_object* v_inst_808_, lean_object* v_inst_809_, lean_object* v_method_810_, lean_object* v_param_811_, lean_object* v_a_812_, lean_object* v_a_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Lean_Server_RequestM_sendServerRequest(v_paramType_805_, v_inst_806_, v_responseType_807_, v_inst_808_, v_inst_809_, v_method_810_, v_param_811_, v_a_812_);
lean_dec_ref(v_a_812_);
lean_dec(v_inst_809_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___redArg(lean_object* v_notFoundX_815_, lean_object* v_x_816_, lean_object* v_x_817_, lean_object* v_a_818_){
_start:
{
if (lean_obj_tag(v_x_817_) == 0)
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_828_; 
lean_dec_ref(v_x_816_);
lean_dec_ref(v_notFoundX_815_);
v_a_820_ = lean_ctor_get(v_x_817_, 0);
v_isSharedCheck_828_ = !lean_is_exclusive(v_x_817_);
if (v_isSharedCheck_828_ == 0)
{
v___x_822_ = v_x_817_;
v_isShared_823_ = v_isSharedCheck_828_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v_x_817_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_828_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_824_; lean_object* v___x_826_; 
v___x_824_ = l_Lean_Server_RequestError_ofIoError(v_a_820_);
if (v_isShared_823_ == 0)
{
lean_ctor_set_tag(v___x_822_, 1);
lean_ctor_set(v___x_822_, 0, v___x_824_);
v___x_826_ = v___x_822_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v___x_824_);
v___x_826_ = v_reuseFailAlloc_827_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
return v___x_826_;
}
}
}
else
{
lean_object* v_a_829_; 
v_a_829_ = lean_ctor_get(v_x_817_, 0);
lean_inc(v_a_829_);
lean_dec_ref_known(v_x_817_, 1);
if (lean_obj_tag(v_a_829_) == 0)
{
lean_object* v___x_830_; 
lean_dec_ref(v_x_816_);
lean_inc_ref(v_a_818_);
v___x_830_ = lean_apply_2(v_notFoundX_815_, v_a_818_, lean_box(0));
return v___x_830_;
}
else
{
lean_object* v_val_831_; lean_object* v___x_832_; 
lean_dec_ref(v_notFoundX_815_);
v_val_831_ = lean_ctor_get(v_a_829_, 0);
lean_inc(v_val_831_);
lean_dec_ref_known(v_a_829_, 1);
lean_inc_ref(v_a_818_);
v___x_832_ = lean_apply_3(v_x_816_, v_val_831_, v_a_818_, lean_box(0));
return v___x_832_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___redArg___boxed(lean_object* v_notFoundX_833_, lean_object* v_x_834_, lean_object* v_x_835_, lean_object* v_a_836_, lean_object* v_a_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_Lean_Server_RequestM_waitFindSnapAux___redArg(v_notFoundX_833_, v_x_834_, v_x_835_, v_a_836_);
lean_dec_ref(v_a_836_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux(lean_object* v_00_u03b1_839_, lean_object* v_notFoundX_840_, lean_object* v_x_841_, lean_object* v_x_842_, lean_object* v_a_843_){
_start:
{
lean_object* v___x_845_; 
v___x_845_ = l_Lean_Server_RequestM_waitFindSnapAux___redArg(v_notFoundX_840_, v_x_841_, v_x_842_, v_a_843_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_waitFindSnapAux___boxed(lean_object* v_00_u03b1_846_, lean_object* v_notFoundX_847_, lean_object* v_x_848_, lean_object* v_x_849_, lean_object* v_a_850_, lean_object* v_a_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l_Lean_Server_RequestM_waitFindSnapAux(v_00_u03b1_846_, v_notFoundX_847_, v_x_848_, v_x_849_, v_a_850_);
lean_dec_ref(v_a_850_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___redArg(lean_object* v_doc_853_, lean_object* v_p_854_, lean_object* v_notFoundX_855_, lean_object* v_x_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_toEditableDocumentCore_859_; lean_object* v_cmdSnaps_860_; lean_object* v_findTask_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v_toEditableDocumentCore_859_ = lean_ctor_get(v_doc_853_, 0);
lean_inc_ref(v_toEditableDocumentCore_859_);
lean_dec_ref(v_doc_853_);
v_cmdSnaps_860_ = lean_ctor_get(v_toEditableDocumentCore_859_, 2);
lean_inc(v_cmdSnaps_860_);
lean_dec_ref(v_toEditableDocumentCore_859_);
v_findTask_861_ = l_Lean_AsyncList_waitFind_x3f___redArg(v_p_854_, v_cmdSnaps_860_);
v___x_862_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_waitFindSnapAux___boxed), 6, 3);
lean_closure_set(v___x_862_, 0, lean_box(0));
lean_closure_set(v___x_862_, 1, v_notFoundX_855_);
lean_closure_set(v___x_862_, 2, v_x_856_);
v___x_863_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_findTask_861_, v___x_862_, v_a_857_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___redArg___boxed(lean_object* v_doc_864_, lean_object* v_p_865_, lean_object* v_notFoundX_866_, lean_object* v_x_867_, lean_object* v_a_868_, lean_object* v_a_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Lean_Server_RequestM_withWaitFindSnap___redArg(v_doc_864_, v_p_865_, v_notFoundX_866_, v_x_867_, v_a_868_);
lean_dec_ref(v_a_868_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap(lean_object* v_00_u03b2_871_, lean_object* v_doc_872_, lean_object* v_p_873_, lean_object* v_notFoundX_874_, lean_object* v_x_875_, lean_object* v_a_876_){
_start:
{
lean_object* v___x_878_; 
v___x_878_ = l_Lean_Server_RequestM_withWaitFindSnap___redArg(v_doc_872_, v_p_873_, v_notFoundX_874_, v_x_875_, v_a_876_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnap___boxed(lean_object* v_00_u03b2_879_, lean_object* v_doc_880_, lean_object* v_p_881_, lean_object* v_notFoundX_882_, lean_object* v_x_883_, lean_object* v_a_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_Server_RequestM_withWaitFindSnap(v_00_u03b2_879_, v_doc_880_, v_p_881_, v_notFoundX_882_, v_x_883_, v_a_884_);
lean_dec_ref(v_a_884_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___redArg(lean_object* v_doc_887_, lean_object* v_p_888_, lean_object* v_notFoundX_889_, lean_object* v_x_890_, lean_object* v_a_891_){
_start:
{
lean_object* v_toEditableDocumentCore_893_; lean_object* v_cmdSnaps_894_; lean_object* v_findTask_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v_toEditableDocumentCore_893_ = lean_ctor_get(v_doc_887_, 0);
lean_inc_ref(v_toEditableDocumentCore_893_);
lean_dec_ref(v_doc_887_);
v_cmdSnaps_894_ = lean_ctor_get(v_toEditableDocumentCore_893_, 2);
lean_inc(v_cmdSnaps_894_);
lean_dec_ref(v_toEditableDocumentCore_893_);
v_findTask_895_ = l_Lean_AsyncList_waitFind_x3f___redArg(v_p_888_, v_cmdSnaps_894_);
v___x_896_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_waitFindSnapAux___boxed), 6, 3);
lean_closure_set(v___x_896_, 0, lean_box(0));
lean_closure_set(v___x_896_, 1, v_notFoundX_889_);
lean_closure_set(v___x_896_, 2, v_x_890_);
v___x_897_ = l_Lean_Server_RequestM_bindTaskCostly___redArg(v_findTask_895_, v___x_896_, v_a_891_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___redArg___boxed(lean_object* v_doc_898_, lean_object* v_p_899_, lean_object* v_notFoundX_900_, lean_object* v_x_901_, lean_object* v_a_902_, lean_object* v_a_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Lean_Server_RequestM_bindWaitFindSnap___redArg(v_doc_898_, v_p_899_, v_notFoundX_900_, v_x_901_, v_a_902_);
lean_dec_ref(v_a_902_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap(lean_object* v_00_u03b2_905_, lean_object* v_doc_906_, lean_object* v_p_907_, lean_object* v_notFoundX_908_, lean_object* v_x_909_, lean_object* v_a_910_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Lean_Server_RequestM_bindWaitFindSnap___redArg(v_doc_906_, v_p_907_, v_notFoundX_908_, v_x_909_, v_a_910_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_bindWaitFindSnap___boxed(lean_object* v_00_u03b2_913_, lean_object* v_doc_914_, lean_object* v_p_915_, lean_object* v_notFoundX_916_, lean_object* v_x_917_, lean_object* v_a_918_, lean_object* v_a_919_){
_start:
{
lean_object* v_res_920_; 
v_res_920_ = l_Lean_Server_RequestM_bindWaitFindSnap(v_00_u03b2_913_, v_doc_914_, v_p_915_, v_notFoundX_916_, v_x_917_, v_a_918_);
lean_dec_ref(v_a_918_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0(lean_object* v___y_921_){
_start:
{
lean_object* v_doc_923_; lean_object* v___x_924_; 
v_doc_923_ = lean_ctor_get(v___y_921_, 1);
lean_inc_ref(v_doc_923_);
v___x_924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_924_, 0, v_doc_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0___boxed(lean_object* v___y_925_, lean_object* v___y_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0(v___y_925_);
lean_dec_ref(v___y_925_);
return v_res_927_;
}
}
LEAN_EXPORT uint8_t l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0(lean_object* v___x_928_, lean_object* v_s_929_){
_start:
{
lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_930_ = l_Lean_Server_Snapshots_Snapshot_endPos(v_s_929_);
v___x_931_ = lean_nat_dec_le(v___x_928_, v___x_930_);
lean_dec(v___x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0___boxed(lean_object* v___x_932_, lean_object* v_s_933_){
_start:
{
uint8_t v_res_934_; lean_object* v_r_935_; 
v_res_934_ = l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0(v___x_932_, v_s_933_);
lean_dec_ref(v_s_933_);
lean_dec(v___x_932_);
v_r_935_ = lean_box(v_res_934_);
return v_r_935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1(lean_object* v___x_936_, lean_object* v___y_937_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_939_, 0, v___x_936_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1___boxed(lean_object* v___x_940_, lean_object* v___y_941_, lean_object* v___y_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1(v___x_940_, v___y_941_);
lean_dec_ref(v___y_941_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg(lean_object* v_lspPos_948_, lean_object* v_f_949_, lean_object* v_a_950_){
_start:
{
lean_object* v___x_952_; lean_object* v_a_953_; lean_object* v_toEditableDocumentCore_954_; lean_object* v_meta_955_; lean_object* v_text_956_; lean_object* v_line_957_; lean_object* v_character_958_; lean_object* v___x_959_; lean_object* v___f_960_; uint8_t v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___f_974_; lean_object* v___x_975_; 
v___x_952_ = l_Lean_Server_RequestM_readDoc___at___00Lean_Server_RequestM_withWaitFindSnapAtPos_spec__0(v_a_950_);
v_a_953_ = lean_ctor_get(v___x_952_, 0);
lean_inc(v_a_953_);
lean_dec_ref(v___x_952_);
v_toEditableDocumentCore_954_ = lean_ctor_get(v_a_953_, 0);
v_meta_955_ = lean_ctor_get(v_toEditableDocumentCore_954_, 0);
v_text_956_ = lean_ctor_get(v_meta_955_, 3);
v_line_957_ = lean_ctor_get(v_lspPos_948_, 0);
lean_inc(v_line_957_);
v_character_958_ = lean_ctor_get(v_lspPos_948_, 1);
lean_inc(v_character_958_);
v___x_959_ = l_Lean_FileMap_lspPosToUtf8Pos(v_text_956_, v_lspPos_948_);
v___f_960_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_960_, 0, v___x_959_);
v___x_961_ = 3;
v___x_962_ = ((lean_object*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__0));
v___x_963_ = ((lean_object*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__1));
v___x_964_ = l_Nat_reprFast(v_line_957_);
v___x_965_ = lean_string_append(v___x_963_, v___x_964_);
lean_dec_ref(v___x_964_);
v___x_966_ = ((lean_object*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__2));
v___x_967_ = lean_string_append(v___x_965_, v___x_966_);
v___x_968_ = l_Nat_reprFast(v_character_958_);
v___x_969_ = lean_string_append(v___x_967_, v___x_968_);
lean_dec_ref(v___x_968_);
v___x_970_ = ((lean_object*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___closed__3));
v___x_971_ = lean_string_append(v___x_969_, v___x_970_);
v___x_972_ = lean_string_append(v___x_962_, v___x_971_);
lean_dec_ref(v___x_971_);
v___x_973_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set_uint8(v___x_973_, sizeof(void*)*1, v___x_961_);
v___f_974_ = lean_alloc_closure((void*)(l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_974_, 0, v___x_973_);
v___x_975_ = l_Lean_Server_RequestM_withWaitFindSnap___redArg(v_a_953_, v___f_960_, v___f_974_, v_f_949_, v_a_950_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg___boxed(lean_object* v_lspPos_976_, lean_object* v_f_977_, lean_object* v_a_978_, lean_object* v_a_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg(v_lspPos_976_, v_f_977_, v_a_978_);
lean_dec_ref(v_a_978_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos(lean_object* v_00_u03b1_981_, lean_object* v_lspPos_982_, lean_object* v_f_983_, lean_object* v_a_984_){
_start:
{
lean_object* v___x_986_; 
v___x_986_ = l_Lean_Server_RequestM_withWaitFindSnapAtPos___redArg(v_lspPos_982_, v_f_983_, v_a_984_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_withWaitFindSnapAtPos___boxed(lean_object* v_00_u03b1_987_, lean_object* v_lspPos_988_, lean_object* v_f_989_, lean_object* v_a_990_, lean_object* v_a_991_){
_start:
{
lean_object* v_res_992_; 
v_res_992_ = l_Lean_Server_RequestM_withWaitFindSnapAtPos(v_00_u03b1_987_, v_lspPos_988_, v_f_989_, v_a_990_);
lean_dec_ref(v_a_990_);
return v_res_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___redArg(lean_object* v_snap_993_, lean_object* v_c_994_, lean_object* v_a_995_){
_start:
{
lean_object* v_doc_997_; lean_object* v_toEditableDocumentCore_998_; lean_object* v_meta_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v_doc_997_ = lean_ctor_get(v_a_995_, 1);
v_toEditableDocumentCore_998_ = lean_ctor_get(v_doc_997_, 0);
v_meta_999_ = lean_ctor_get(v_toEditableDocumentCore_998_, 0);
lean_inc_ref(v_a_995_);
v___x_1000_ = lean_apply_1(v_c_994_, v_a_995_);
v___x_1001_ = l_Lean_Server_Snapshots_Snapshot_runCommandElabM___redArg(v_snap_993_, v_meta_999_, v___x_1000_);
if (lean_obj_tag(v___x_1001_) == 0)
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1014_; 
v_a_1002_ = lean_ctor_get(v___x_1001_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1004_ = v___x_1001_;
v_isShared_1005_ = v_isSharedCheck_1014_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v___x_1001_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1014_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
if (lean_obj_tag(v_a_1002_) == 0)
{
lean_object* v_a_1006_; lean_object* v___x_1008_; 
v_a_1006_ = lean_ctor_get(v_a_1002_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v_a_1002_, 1);
if (v_isShared_1005_ == 0)
{
lean_ctor_set_tag(v___x_1004_, 1);
lean_ctor_set(v___x_1004_, 0, v_a_1006_);
v___x_1008_ = v___x_1004_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_a_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
else
{
lean_object* v_a_1010_; lean_object* v___x_1012_; 
v_a_1010_ = lean_ctor_get(v_a_1002_, 0);
lean_inc(v_a_1010_);
lean_dec_ref_known(v_a_1002_, 1);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 0, v_a_1010_);
v___x_1012_ = v___x_1004_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1010_);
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
lean_object* v_a_1015_; lean_object* v___x_1016_; lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
v_a_1015_ = lean_ctor_get(v___x_1001_, 0);
lean_inc(v_a_1015_);
lean_dec_ref_known(v___x_1001_, 1);
v___x_1016_ = l_Lean_Server_RequestError_ofException(v_a_1015_);
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1019_ = v___x_1016_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1016_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
lean_ctor_set_tag(v___x_1019_, 1);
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
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___redArg___boxed(lean_object* v_snap_1025_, lean_object* v_c_1026_, lean_object* v_a_1027_, lean_object* v_a_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Lean_Server_RequestM_runCommandElabM___redArg(v_snap_1025_, v_c_1026_, v_a_1027_);
lean_dec_ref(v_a_1027_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM(lean_object* v_00_u03b1_1030_, lean_object* v_snap_1031_, lean_object* v_c_1032_, lean_object* v_a_1033_){
_start:
{
lean_object* v___x_1035_; 
v___x_1035_ = l_Lean_Server_RequestM_runCommandElabM___redArg(v_snap_1031_, v_c_1032_, v_a_1033_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCommandElabM___boxed(lean_object* v_00_u03b1_1036_, lean_object* v_snap_1037_, lean_object* v_c_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_Lean_Server_RequestM_runCommandElabM(v_00_u03b1_1036_, v_snap_1037_, v_c_1038_, v_a_1039_);
lean_dec_ref(v_a_1039_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___redArg(lean_object* v_snap_1042_, lean_object* v_c_1043_, lean_object* v_a_1044_){
_start:
{
lean_object* v_doc_1046_; lean_object* v_toEditableDocumentCore_1047_; lean_object* v_meta_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v_doc_1046_ = lean_ctor_get(v_a_1044_, 1);
v_toEditableDocumentCore_1047_ = lean_ctor_get(v_doc_1046_, 0);
v_meta_1048_ = lean_ctor_get(v_toEditableDocumentCore_1047_, 0);
lean_inc_ref(v_a_1044_);
v___x_1049_ = lean_apply_1(v_c_1043_, v_a_1044_);
v___x_1050_ = l_Lean_Server_Snapshots_Snapshot_runCoreM___redArg(v_snap_1042_, v_meta_1048_, v___x_1049_);
if (lean_obj_tag(v___x_1050_) == 0)
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1063_; 
v_a_1051_ = lean_ctor_get(v___x_1050_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1050_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1053_ = v___x_1050_;
v_isShared_1054_ = v_isSharedCheck_1063_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1050_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1063_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
if (lean_obj_tag(v_a_1051_) == 0)
{
lean_object* v_a_1055_; lean_object* v___x_1057_; 
v_a_1055_ = lean_ctor_get(v_a_1051_, 0);
lean_inc(v_a_1055_);
lean_dec_ref_known(v_a_1051_, 1);
if (v_isShared_1054_ == 0)
{
lean_ctor_set_tag(v___x_1053_, 1);
lean_ctor_set(v___x_1053_, 0, v_a_1055_);
v___x_1057_ = v___x_1053_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1058_; 
v_reuseFailAlloc_1058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1058_, 0, v_a_1055_);
v___x_1057_ = v_reuseFailAlloc_1058_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
return v___x_1057_;
}
}
else
{
lean_object* v_a_1059_; lean_object* v___x_1061_; 
v_a_1059_ = lean_ctor_get(v_a_1051_, 0);
lean_inc(v_a_1059_);
lean_dec_ref_known(v_a_1051_, 1);
if (v_isShared_1054_ == 0)
{
lean_ctor_set(v___x_1053_, 0, v_a_1059_);
v___x_1061_ = v___x_1053_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_a_1059_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
return v___x_1061_;
}
}
}
}
else
{
lean_object* v_a_1064_; lean_object* v___x_1065_; lean_object* v_a_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1073_; 
v_a_1064_ = lean_ctor_get(v___x_1050_, 0);
lean_inc(v_a_1064_);
lean_dec_ref_known(v___x_1050_, 1);
v___x_1065_ = l_Lean_Server_RequestError_ofException(v_a_1064_);
v_a_1066_ = lean_ctor_get(v___x_1065_, 0);
v_isSharedCheck_1073_ = !lean_is_exclusive(v___x_1065_);
if (v_isSharedCheck_1073_ == 0)
{
v___x_1068_ = v___x_1065_;
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_a_1066_);
lean_dec(v___x_1065_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v___x_1071_; 
if (v_isShared_1069_ == 0)
{
lean_ctor_set_tag(v___x_1068_, 1);
v___x_1071_ = v___x_1068_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v_a_1066_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___redArg___boxed(lean_object* v_snap_1074_, lean_object* v_c_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Server_RequestM_runCoreM___redArg(v_snap_1074_, v_c_1075_, v_a_1076_);
lean_dec_ref(v_a_1076_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM(lean_object* v_00_u03b1_1079_, lean_object* v_snap_1080_, lean_object* v_c_1081_, lean_object* v_a_1082_){
_start:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_Lean_Server_RequestM_runCoreM___redArg(v_snap_1080_, v_c_1081_, v_a_1082_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runCoreM___boxed(lean_object* v_00_u03b1_1085_, lean_object* v_snap_1086_, lean_object* v_c_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lean_Server_RequestM_runCoreM(v_00_u03b1_1085_, v_snap_1086_, v_c_1087_, v_a_1088_);
lean_dec_ref(v_a_1088_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___redArg(lean_object* v_snap_1091_, lean_object* v_c_1092_, lean_object* v_a_1093_){
_start:
{
lean_object* v_doc_1095_; lean_object* v_toEditableDocumentCore_1096_; lean_object* v_meta_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
v_doc_1095_ = lean_ctor_get(v_a_1093_, 1);
v_toEditableDocumentCore_1096_ = lean_ctor_get(v_doc_1095_, 0);
v_meta_1097_ = lean_ctor_get(v_toEditableDocumentCore_1096_, 0);
lean_inc_ref(v_a_1093_);
v___x_1098_ = lean_apply_1(v_c_1092_, v_a_1093_);
v___x_1099_ = l_Lean_Server_Snapshots_Snapshot_runTermElabM___redArg(v_snap_1091_, v_meta_1097_, v___x_1098_);
if (lean_obj_tag(v___x_1099_) == 0)
{
lean_object* v_a_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1112_; 
v_a_1100_ = lean_ctor_get(v___x_1099_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1099_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1102_ = v___x_1099_;
v_isShared_1103_ = v_isSharedCheck_1112_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_a_1100_);
lean_dec(v___x_1099_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1112_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
if (lean_obj_tag(v_a_1100_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1106_; 
v_a_1104_ = lean_ctor_get(v_a_1100_, 0);
lean_inc(v_a_1104_);
lean_dec_ref_known(v_a_1100_, 1);
if (v_isShared_1103_ == 0)
{
lean_ctor_set_tag(v___x_1102_, 1);
lean_ctor_set(v___x_1102_, 0, v_a_1104_);
v___x_1106_ = v___x_1102_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v_a_1104_);
v___x_1106_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
return v___x_1106_;
}
}
else
{
lean_object* v_a_1108_; lean_object* v___x_1110_; 
v_a_1108_ = lean_ctor_get(v_a_1100_, 0);
lean_inc(v_a_1108_);
lean_dec_ref_known(v_a_1100_, 1);
if (v_isShared_1103_ == 0)
{
lean_ctor_set(v___x_1102_, 0, v_a_1108_);
v___x_1110_ = v___x_1102_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_a_1108_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
}
else
{
lean_object* v_a_1113_; lean_object* v___x_1114_; lean_object* v_a_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1122_; 
v_a_1113_ = lean_ctor_get(v___x_1099_, 0);
lean_inc(v_a_1113_);
lean_dec_ref_known(v___x_1099_, 1);
v___x_1114_ = l_Lean_Server_RequestError_ofException(v_a_1113_);
v_a_1115_ = lean_ctor_get(v___x_1114_, 0);
v_isSharedCheck_1122_ = !lean_is_exclusive(v___x_1114_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1117_ = v___x_1114_;
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_a_1115_);
lean_dec(v___x_1114_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1120_; 
if (v_isShared_1118_ == 0)
{
lean_ctor_set_tag(v___x_1117_, 1);
v___x_1120_ = v___x_1117_;
goto v_reusejp_1119_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_a_1115_);
v___x_1120_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1119_;
}
v_reusejp_1119_:
{
return v___x_1120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___redArg___boxed(lean_object* v_snap_1123_, lean_object* v_c_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_){
_start:
{
lean_object* v_res_1127_; 
v_res_1127_ = l_Lean_Server_RequestM_runTermElabM___redArg(v_snap_1123_, v_c_1124_, v_a_1125_);
lean_dec_ref(v_a_1125_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM(lean_object* v_00_u03b1_1128_, lean_object* v_snap_1129_, lean_object* v_c_1130_, lean_object* v_a_1131_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Lean_Server_RequestM_runTermElabM___redArg(v_snap_1129_, v_c_1130_, v_a_1131_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_runTermElabM___boxed(lean_object* v_00_u03b1_1134_, lean_object* v_snap_1135_, lean_object* v_c_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_){
_start:
{
lean_object* v_res_1139_; 
v_res_1139_ = l_Lean_Server_RequestM_runTermElabM(v_00_u03b1_1134_, v_snap_1135_, v_c_1136_, v_a_1137_);
lean_dec_ref(v_a_1137_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage(lean_object* v_id_1146_, lean_object* v_r_1147_){
_start:
{
lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___y_1151_; 
v___x_1148_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__0));
v___x_1149_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__1));
switch(lean_obj_tag(v_id_1146_))
{
case 0:
{
lean_object* v_s_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1172_; 
v_s_1165_ = lean_ctor_get(v_id_1146_, 0);
v_isSharedCheck_1172_ = !lean_is_exclusive(v_id_1146_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1167_ = v_id_1146_;
v_isShared_1168_ = v_isSharedCheck_1172_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_s_1165_);
lean_dec(v_id_1146_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1172_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v___x_1170_; 
if (v_isShared_1168_ == 0)
{
lean_ctor_set_tag(v___x_1167_, 3);
v___x_1170_ = v___x_1167_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v_s_1165_);
v___x_1170_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
v___y_1151_ = v___x_1170_;
goto v___jp_1150_;
}
}
}
case 1:
{
lean_object* v_n_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1180_; 
v_n_1173_ = lean_ctor_get(v_id_1146_, 0);
v_isSharedCheck_1180_ = !lean_is_exclusive(v_id_1146_);
if (v_isSharedCheck_1180_ == 0)
{
v___x_1175_ = v_id_1146_;
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_n_1173_);
lean_dec(v_id_1146_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v___x_1178_; 
if (v_isShared_1176_ == 0)
{
lean_ctor_set_tag(v___x_1175_, 2);
v___x_1178_ = v___x_1175_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1179_; 
v_reuseFailAlloc_1179_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1179_, 0, v_n_1173_);
v___x_1178_ = v_reuseFailAlloc_1179_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
v___y_1151_ = v___x_1178_;
goto v___jp_1150_;
}
}
}
default: 
{
lean_object* v___x_1181_; 
v___x_1181_ = lean_box(0);
v___y_1151_ = v___x_1181_;
goto v___jp_1150_;
}
}
v___jp_1150_:
{
lean_object* v_serialized_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; 
v_serialized_1152_ = lean_ctor_get(v_r_1147_, 1);
v___x_1153_ = l_Lean_Json_compress(v___y_1151_);
v___x_1154_ = lean_string_append(v___x_1149_, v___x_1153_);
lean_dec_ref(v___x_1153_);
v___x_1155_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__2));
v___x_1156_ = lean_string_append(v___x_1154_, v___x_1155_);
v___x_1157_ = lean_string_append(v___x_1148_, v___x_1156_);
lean_dec_ref(v___x_1156_);
v___x_1158_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__3));
v___x_1159_ = lean_string_append(v___x_1157_, v___x_1158_);
v___x_1160_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__4));
v___x_1161_ = lean_string_append(v___x_1160_, v_serialized_1152_);
v___x_1162_ = lean_string_append(v___x_1159_, v___x_1161_);
lean_dec_ref(v___x_1161_);
v___x_1163_ = ((lean_object*)(l_Lean_Server_SerializedLspResponse_toSerializedMessage___closed__5));
v___x_1164_ = lean_string_append(v___x_1162_, v___x_1163_);
return v___x_1164_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_SerializedLspResponse_toSerializedMessage___boxed(lean_object* v_id_1182_, lean_object* v_r_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_Lean_Server_SerializedLspResponse_toSerializedMessage(v_id_1182_, v_r_1183_);
lean_dec_ref(v_r_1183_);
return v_res_1184_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1185_; 
v___x_1185_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1185_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_, &l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2__once, _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_);
v___x_1187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1186_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1189_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_, &l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2__once, _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__1_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_);
v___x_1190_ = lean_st_mk_ref(v___x_1189_);
v___x_1191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1191_, 0, v___x_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2____boxed(lean_object* v_a_1192_){
_start:
{
lean_object* v_res_1193_; 
v_res_1193_ = l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_();
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__0(lean_object* v_inst_1194_, lean_object* v_inst_1195_, lean_object* v_j_1196_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Lean_Server_parseRequestParams___redArg(v_inst_1194_, v_j_1196_);
if (lean_obj_tag(v___x_1197_) == 0)
{
lean_object* v_a_1198_; lean_object* v___x_1200_; uint8_t v_isShared_1201_; uint8_t v_isSharedCheck_1205_; 
lean_dec_ref(v_inst_1195_);
v_a_1198_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1205_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1205_ == 0)
{
v___x_1200_ = v___x_1197_;
v_isShared_1201_ = v_isSharedCheck_1205_;
goto v_resetjp_1199_;
}
else
{
lean_inc(v_a_1198_);
lean_dec(v___x_1197_);
v___x_1200_ = lean_box(0);
v_isShared_1201_ = v_isSharedCheck_1205_;
goto v_resetjp_1199_;
}
v_resetjp_1199_:
{
lean_object* v___x_1203_; 
if (v_isShared_1201_ == 0)
{
v___x_1203_ = v___x_1200_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_a_1198_);
v___x_1203_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
return v___x_1203_;
}
}
}
else
{
lean_object* v_a_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1214_; 
v_a_1206_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1208_ = v___x_1197_;
v_isShared_1209_ = v_isSharedCheck_1214_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_a_1206_);
lean_dec(v___x_1197_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1214_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
v___x_1210_ = lean_apply_1(v_inst_1195_, v_a_1206_);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v___x_1210_);
v___x_1212_ = v___x_1208_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
}
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed(lean_object* v_serialize_x3f_1215_, uint8_t v_val_1216_, lean_object* v_inst_1217_, lean_object* v_r_1218_){
_start:
{
if (lean_obj_tag(v_serialize_x3f_1215_) == 1)
{
lean_object* v_val_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_struct_o_o_u8 v___s_1222_; 
lean_dec_ref(v_inst_1217_);
v_val_1219_ = lean_ctor_get(v_serialize_x3f_1215_, 0);
lean_inc(v_val_1219_);
lean_dec_ref_known(v_serialize_x3f_1215_, 1);
v___x_1220_ = lean_box(0);
v___x_1221_ = lean_apply_1(v_val_1219_, v_r_1218_);
v___s_1222_.f0 = v___x_1220_;
v___s_1222_.f1 = v___x_1221_;
v___s_1222_.f2 = v_val_1216_;
return v___s_1222_;
}
else
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_struct_o_o_u8 v___s_1226_; 
lean_dec(v_serialize_x3f_1215_);
v___x_1223_ = lean_apply_1(v_inst_1217_, v_r_1218_);
lean_inc(v___x_1223_);
v___x_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1223_);
v___x_1225_ = l_Lean_Json_compress(v___x_1223_);
v___s_1226_.f0 = v___x_1224_;
v___s_1226_.f1 = v___x_1225_;
v___s_1226_.f2 = v_val_1216_;
return v___s_1226_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1(lean_object* v_serialize_x3f_1227_, uint8_t v_val_1228_, lean_object* v_inst_1229_, lean_object* v_r_1230_){
_start:
{
lean_struct_o_o_u8 v___r_1231_; lean_object* v___f_1232_; lean_object* v___f_1233_; uint8_t v___f_1234_; lean_object* v___y_1235_; 
v___r_1231_ = l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed(v_serialize_x3f_1227_, v_val_1228_, v_inst_1229_, v_r_1230_);
v___f_1232_ = v___r_1231_.f0;
v___f_1233_ = v___r_1231_.f1;
v___f_1234_ = v___r_1231_.f2;
v___y_1235_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_1235_, 0, v___f_1232_);
lean_ctor_set(v___y_1235_, 1, v___f_1233_);
lean_ctor_set_uint8(v___y_1235_, sizeof(void*)*2, v___f_1234_);
return v___y_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed___boxed(lean_object* v_serialize_x3f_1236_, lean_object* v_val_1237_, lean_object* v_inst_1238_, lean_object* v_r_1239_){
_start:
{
uint8_t v_val_1353__boxed_1240_; lean_struct_o_o_u8 v_res_1241_; lean_object* v_r_1242_; 
v_val_1353__boxed_1240_ = lean_unbox(v_val_1237_);
v_res_1241_ = l_Lean_Server_registerLspRequestHandler___redArg___lam__1___unboxed(v_serialize_x3f_1236_, v_val_1353__boxed_1240_, v_inst_1238_, v_r_1239_);
v_r_1242_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1242_, 0, v_res_1241_.f0);
lean_ctor_set(v_r_1242_, 1, v_res_1241_.f1);
lean_ctor_set(v_r_1242_, 2, lean_box(v_res_1241_.f2));
return v_r_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__1___boxed(lean_object* v_serialize_x3f_1243_, lean_object* v_val_1244_, lean_object* v_inst_1245_, lean_object* v_r_1246_){
_start:
{
uint8_t v_val_1361__boxed_1247_; lean_object* v_res_1248_; 
v_val_1361__boxed_1247_ = lean_unbox(v_val_1244_);
v_res_1248_ = l_Lean_Server_registerLspRequestHandler___redArg___lam__1(v_serialize_x3f_1243_, v_val_1361__boxed_1247_, v_inst_1245_, v_r_1246_);
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__2(lean_object* v_inst_1249_, lean_object* v_handler_1250_, lean_object* v___f_1251_, lean_object* v_j_1252_, lean_object* v___y_1253_){
_start:
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lean_Server_RequestM_parseRequestParams___redArg(v_inst_1249_, v_j_1252_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v_a_1256_; lean_object* v___x_1257_; 
v_a_1256_ = lean_ctor_get(v___x_1255_, 0);
lean_inc(v_a_1256_);
lean_dec_ref_known(v___x_1255_, 1);
lean_inc_ref(v___y_1253_);
v___x_1257_ = lean_apply_3(v_handler_1250_, v_a_1256_, v___y_1253_, lean_box(0));
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v_a_1258_; lean_object* v___x_1260_; uint8_t v_isShared_1261_; uint8_t v_isSharedCheck_1267_; 
v_a_1258_ = lean_ctor_get(v___x_1257_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___x_1257_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1260_ = v___x_1257_;
v_isShared_1261_ = v_isSharedCheck_1267_;
goto v_resetjp_1259_;
}
else
{
lean_inc(v_a_1258_);
lean_dec(v___x_1257_);
v___x_1260_ = lean_box(0);
v_isShared_1261_ = v_isSharedCheck_1267_;
goto v_resetjp_1259_;
}
v_resetjp_1259_:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1265_; 
v___x_1262_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_1262_, 0, lean_box(0));
lean_closure_set(v___x_1262_, 1, lean_box(0));
lean_closure_set(v___x_1262_, 2, lean_box(0));
lean_closure_set(v___x_1262_, 3, v___f_1251_);
v___x_1263_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___x_1262_, v_a_1258_);
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 0, v___x_1263_);
v___x_1265_ = v___x_1260_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v___x_1263_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
return v___x_1265_;
}
}
}
else
{
lean_object* v_a_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1275_; 
lean_dec_ref(v___f_1251_);
v_a_1268_ = lean_ctor_get(v___x_1257_, 0);
v_isSharedCheck_1275_ = !lean_is_exclusive(v___x_1257_);
if (v_isSharedCheck_1275_ == 0)
{
v___x_1270_ = v___x_1257_;
v_isShared_1271_ = v_isSharedCheck_1275_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_a_1268_);
lean_dec(v___x_1257_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1275_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1273_; 
if (v_isShared_1271_ == 0)
{
v___x_1273_ = v___x_1270_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_a_1268_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
}
}
else
{
lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec_ref(v___f_1251_);
lean_dec_ref(v_handler_1250_);
v_a_1276_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1255_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1255_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___lam__2___boxed(lean_object* v_inst_1284_, lean_object* v_handler_1285_, lean_object* v___f_1286_, lean_object* v_j_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l_Lean_Server_registerLspRequestHandler___redArg___lam__2(v_inst_1284_, v_handler_1285_, v___f_1286_, v_j_1287_, v___y_1288_);
lean_dec_ref(v___y_1288_);
return v_res_1290_;
}
}
static lean_object* _init_l_Lean_Server_registerLspRequestHandler___redArg___closed__0(void){
_start:
{
lean_object* v___x_1291_; lean_object* v___f_1292_; 
v___x_1291_ = lean_alloc_closure((void*)(l_instDecidableEqString___boxed), 2, 0);
v___f_1292_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1292_, 0, v___x_1291_);
return v___f_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg(lean_object* v_method_1297_, lean_object* v_inst_1298_, lean_object* v_inst_1299_, lean_object* v_inst_1300_, lean_object* v_handler_1301_, lean_object* v_serialize_x3f_1302_){
_start:
{
lean_object* v___f_1304_; lean_object* v___f_1305_; lean_object* v___x_1306_; uint8_t v___x_1307_; 
lean_inc_ref(v_inst_1298_);
v___f_1304_ = lean_alloc_closure((void*)(l_Lean_Server_registerLspRequestHandler___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1304_, 0, v_inst_1298_);
lean_closure_set(v___f_1304_, 1, v_inst_1299_);
v___f_1305_ = lean_obj_once(&l_Lean_Server_registerLspRequestHandler___redArg___closed__0, &l_Lean_Server_registerLspRequestHandler___redArg___closed__0_once, _init_l_Lean_Server_registerLspRequestHandler___redArg___closed__0);
v___x_1306_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__1));
v___x_1307_ = l_Lean_initializing();
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
lean_dec_ref(v___f_1304_);
lean_dec(v_serialize_x3f_1302_);
lean_dec_ref(v_handler_1301_);
lean_dec_ref(v_inst_1300_);
lean_dec_ref(v_inst_1298_);
v___x_1308_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__2));
v___x_1309_ = lean_string_append(v___x_1308_, v_method_1297_);
lean_dec_ref(v_method_1297_);
v___x_1310_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__3));
v___x_1311_ = lean_string_append(v___x_1309_, v___x_1310_);
v___x_1312_ = lean_mk_io_user_error(v___x_1311_);
v___x_1313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1313_, 0, v___x_1312_);
return v___x_1313_;
}
else
{
lean_object* v___x_1314_; lean_object* v___f_1315_; lean_object* v___f_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; uint8_t v___x_1319_; 
v___x_1314_ = lean_box(v___x_1307_);
v___f_1315_ = lean_alloc_closure((void*)(l_Lean_Server_registerLspRequestHandler___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1315_, 0, v_serialize_x3f_1302_);
lean_closure_set(v___f_1315_, 1, v___x_1314_);
lean_closure_set(v___f_1315_, 2, v_inst_1300_);
v___f_1316_ = lean_alloc_closure((void*)(l_Lean_Server_registerLspRequestHandler___redArg___lam__2___boxed), 6, 3);
lean_closure_set(v___f_1316_, 0, v_inst_1298_);
lean_closure_set(v___f_1316_, 1, v_handler_1301_);
lean_closure_set(v___f_1316_, 2, v___f_1315_);
v___x_1317_ = l_Lean_Server_requestHandlers;
v___x_1318_ = lean_st_ref_get(v___x_1317_);
lean_inc_ref(v_method_1297_);
v___x_1319_ = l_Lean_PersistentHashMap_contains___redArg(v___f_1305_, v___x_1306_, v___x_1318_, v_method_1297_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1320_ = lean_st_ref_take(v___x_1317_);
v___x_1321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1321_, 0, v___f_1304_);
lean_ctor_set(v___x_1321_, 1, v___f_1316_);
v___x_1322_ = l_Lean_PersistentHashMap_insert___redArg(v___f_1305_, v___x_1306_, v___x_1320_, v_method_1297_, v___x_1321_);
v___x_1323_ = lean_st_ref_put(v___x_1317_, v___x_1322_);
v___x_1324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1323_);
return v___x_1324_;
}
else
{
lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
lean_dec_ref(v___f_1316_);
lean_dec_ref(v___f_1304_);
v___x_1325_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__2));
v___x_1326_ = lean_string_append(v___x_1325_, v_method_1297_);
lean_dec_ref(v_method_1297_);
v___x_1327_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__4));
v___x_1328_ = lean_string_append(v___x_1326_, v___x_1327_);
v___x_1329_ = lean_mk_io_user_error(v___x_1328_);
v___x_1330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1329_);
return v___x_1330_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___redArg___boxed(lean_object* v_method_1331_, lean_object* v_inst_1332_, lean_object* v_inst_1333_, lean_object* v_inst_1334_, lean_object* v_handler_1335_, lean_object* v_serialize_x3f_1336_, lean_object* v_a_1337_){
_start:
{
lean_object* v_res_1338_; 
v_res_1338_ = l_Lean_Server_registerLspRequestHandler___redArg(v_method_1331_, v_inst_1332_, v_inst_1333_, v_inst_1334_, v_handler_1335_, v_serialize_x3f_1336_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler(lean_object* v_method_1339_, lean_object* v_paramType_1340_, lean_object* v_inst_1341_, lean_object* v_inst_1342_, lean_object* v_respType_1343_, lean_object* v_inst_1344_, lean_object* v_handler_1345_, lean_object* v_serialize_x3f_1346_){
_start:
{
lean_object* v___x_1348_; 
v___x_1348_ = l_Lean_Server_registerLspRequestHandler___redArg(v_method_1339_, v_inst_1341_, v_inst_1342_, v_inst_1344_, v_handler_1345_, v_serialize_x3f_1346_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerLspRequestHandler___boxed(lean_object* v_method_1349_, lean_object* v_paramType_1350_, lean_object* v_inst_1351_, lean_object* v_inst_1352_, lean_object* v_respType_1353_, lean_object* v_inst_1354_, lean_object* v_handler_1355_, lean_object* v_serialize_x3f_1356_, lean_object* v_a_1357_){
_start:
{
lean_object* v_res_1358_; 
v_res_1358_ = l_Lean_Server_registerLspRequestHandler(v_method_1349_, v_paramType_1350_, v_inst_1351_, v_inst_1352_, v_respType_1353_, v_inst_1354_, v_handler_1355_, v_serialize_x3f_1356_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1359_, lean_object* v_vals_1360_, size_t v_i_1361_, lean_object* v_k_1362_){
_start:
{
size_t v___x_1363_; uint8_t v___x_1364_; 
v___x_1363_ = lean_array_size(v_keys_1359_);
v___x_1364_ = lean_usize_dec_lt(v_i_1361_, v___x_1363_);
if (v___x_1364_ == 0)
{
lean_object* v___x_1365_; 
v___x_1365_ = lean_box(0);
return v___x_1365_;
}
else
{
lean_object* v_k_x27_1366_; uint8_t v___x_1367_; 
v_k_x27_1366_ = lean_array_uget_borrowed(v_keys_1359_, v_i_1361_);
v___x_1367_ = lean_string_dec_eq(v_k_1362_, v_k_x27_1366_);
if (v___x_1367_ == 0)
{
size_t v___x_1368_; size_t v___x_1369_; 
v___x_1368_ = ((size_t)1ULL);
v___x_1369_ = lean_usize_add(v_i_1361_, v___x_1368_);
v_i_1361_ = v___x_1369_;
goto _start;
}
else
{
lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1371_ = lean_array_uget_borrowed(v_vals_1360_, v_i_1361_);
lean_inc(v___x_1371_);
v___x_1372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1372_, 0, v___x_1371_);
return v___x_1372_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1373_, lean_object* v_vals_1374_, lean_object* v_i_1375_, lean_object* v_k_1376_){
_start:
{
uint8_t v___x_1377_; 
v___x_1377_ = lean_is_scalar(v_i_1375_);
if (v___x_1377_ == 0)
{
lean_object* v___x_1378_; uint8_t v___x_1379_; 
v___x_1378_ = lean_array_get_size(v_keys_1373_);
v___x_1379_ = lean_nat_dec_lt(v_i_1375_, v___x_1378_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
lean_dec(v_i_1375_);
v___x_1380_ = lean_box(0);
return v___x_1380_;
}
else
{
lean_object* v_k_x27_1381_; uint8_t v___x_1382_; 
v_k_x27_1381_ = lean_array_fget_borrowed(v_keys_1373_, v_i_1375_);
v___x_1382_ = lean_string_dec_eq(v_k_1376_, v_k_x27_1381_);
if (v___x_1382_ == 0)
{
lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1383_ = lean_unsigned_to_nat(1u);
v___x_1384_ = lean_nat_add(v_i_1375_, v___x_1383_);
lean_dec(v_i_1375_);
v_i_1375_ = v___x_1384_;
goto _start;
}
else
{
lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1386_ = lean_array_fget_borrowed(v_vals_1374_, v_i_1375_);
lean_dec(v_i_1375_);
lean_inc(v___x_1386_);
v___x_1387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1387_, 0, v___x_1386_);
return v___x_1387_;
}
}
}
else
{
size_t v___x_1388_; lean_object* v___x_1389_; 
v___x_1388_ = lean_usize_of_nat(v_i_1375_);
lean_dec(v_i_1375_);
v___x_1389_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize(v_keys_1373_, v_vals_1374_, v___x_1388_, v_k_1376_);
return v___x_1389_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1390_, lean_object* v_vals_1391_, lean_object* v_i_1392_, lean_object* v_k_1393_){
_start:
{
size_t v_i_boxed_1394_; lean_object* v_res_1395_; 
v_i_boxed_1394_ = lean_unbox_usize(v_i_1392_);
lean_dec(v_i_1392_);
v_res_1395_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___usize(v_keys_1390_, v_vals_1391_, v_i_boxed_1394_, v_k_1393_);
lean_dec_ref(v_k_1393_);
lean_dec_ref(v_vals_1391_);
lean_dec_ref(v_keys_1390_);
return v_res_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1396_, lean_object* v_vals_1397_, lean_object* v_i_1398_, lean_object* v_k_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg(v_keys_1396_, v_vals_1397_, v_i_1398_, v_k_1399_);
lean_dec_ref(v_k_1399_);
lean_dec_ref(v_vals_1397_);
lean_dec_ref(v_keys_1396_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg(lean_object* v_x_1401_, size_t v_x_1402_, lean_object* v_x_1403_){
_start:
{
if (lean_obj_tag(v_x_1401_) == 0)
{
lean_object* v_es_1404_; lean_object* v___x_1405_; size_t v___x_1406_; size_t v___x_1407_; lean_object* v_j_1408_; lean_object* v___x_1409_; 
v_es_1404_ = lean_ctor_get(v_x_1401_, 0);
v___x_1405_ = lean_box(2);
v___x_1406_ = ((size_t)31ULL);
v___x_1407_ = lean_usize_land(v_x_1402_, v___x_1406_);
v_j_1408_ = lean_usize_to_nat(v___x_1407_);
v___x_1409_ = lean_array_get_borrowed(v___x_1405_, v_es_1404_, v_j_1408_);
lean_dec(v_j_1408_);
switch(lean_obj_tag(v___x_1409_))
{
case 0:
{
lean_object* v_key_1410_; lean_object* v_val_1411_; uint8_t v___x_1412_; 
v_key_1410_ = lean_ctor_get(v___x_1409_, 0);
v_val_1411_ = lean_ctor_get(v___x_1409_, 1);
v___x_1412_ = lean_string_dec_eq(v_x_1403_, v_key_1410_);
if (v___x_1412_ == 0)
{
lean_object* v___x_1413_; 
v___x_1413_ = lean_box(0);
return v___x_1413_;
}
else
{
lean_object* v___x_1414_; 
lean_inc(v_val_1411_);
v___x_1414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1414_, 0, v_val_1411_);
return v___x_1414_;
}
}
case 1:
{
lean_object* v_node_1415_; size_t v___x_1416_; size_t v___x_1417_; 
v_node_1415_ = lean_ctor_get(v___x_1409_, 0);
v___x_1416_ = ((size_t)5ULL);
v___x_1417_ = lean_usize_shift_right(v_x_1402_, v___x_1416_);
v_x_1401_ = v_node_1415_;
v_x_1402_ = v___x_1417_;
goto _start;
}
default: 
{
lean_object* v___x_1419_; 
v___x_1419_ = lean_box(0);
return v___x_1419_;
}
}
}
else
{
lean_object* v_ks_1420_; lean_object* v_vs_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v_ks_1420_ = lean_ctor_get(v_x_1401_, 0);
v_vs_1421_ = lean_ctor_get(v_x_1401_, 1);
v___x_1422_ = lean_unsigned_to_nat(0u);
v___x_1423_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg(v_ks_1420_, v_vs_1421_, v___x_1422_, v_x_1403_);
return v___x_1423_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg___boxed(lean_object* v_x_1424_, lean_object* v_x_1425_, lean_object* v_x_1426_){
_start:
{
size_t v_x_368__boxed_1427_; lean_object* v_res_1428_; 
v_x_368__boxed_1427_ = lean_unbox_usize(v_x_1425_);
lean_dec(v_x_1425_);
v_res_1428_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg(v_x_1424_, v_x_368__boxed_1427_, v_x_1426_);
lean_dec_ref(v_x_1426_);
lean_dec_ref(v_x_1424_);
return v_res_1428_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(lean_object* v_x_1429_, lean_object* v_x_1430_){
_start:
{
uint64_t v___x_1431_; size_t v___x_1432_; lean_object* v___x_1433_; 
v___x_1431_ = lean_string_hash(v_x_1430_);
v___x_1432_ = lean_uint64_to_usize(v___x_1431_);
v___x_1433_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg(v_x_1429_, v___x_1432_, v_x_1430_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg___boxed(lean_object* v_x_1434_, lean_object* v_x_1435_){
_start:
{
lean_object* v_res_1436_; 
v_res_1436_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(v_x_1434_, v_x_1435_);
lean_dec_ref(v_x_1435_);
lean_dec_ref(v_x_1434_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_lookupLspRequestHandler(lean_object* v_method_1437_){
_start:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; 
v___x_1439_ = l_Lean_Server_requestHandlers;
v___x_1440_ = lean_st_ref_get(v___x_1439_);
v___x_1441_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(v___x_1440_, v_method_1437_);
lean_dec(v___x_1440_);
v___x_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1442_, 0, v___x_1441_);
return v___x_1442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_lookupLspRequestHandler___boxed(lean_object* v_method_1443_, lean_object* v_a_1444_){
_start:
{
lean_object* v_res_1445_; 
v_res_1445_ = l_Lean_Server_lookupLspRequestHandler(v_method_1443_);
lean_dec_ref(v_method_1443_);
return v_res_1445_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0(lean_object* v_00_u03b2_1446_, lean_object* v_x_1447_, lean_object* v_x_1448_){
_start:
{
lean_object* v___x_1449_; 
v___x_1449_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(v_x_1447_, v_x_1448_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___boxed(lean_object* v_00_u03b2_1450_, lean_object* v_x_1451_, lean_object* v_x_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0(v_00_u03b2_1450_, v_x_1451_, v_x_1452_);
lean_dec_ref(v_x_1452_);
lean_dec_ref(v_x_1451_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0(lean_object* v_00_u03b2_1454_, lean_object* v_x_1455_, size_t v_x_1456_, lean_object* v_x_1457_){
_start:
{
lean_object* v___x_1458_; 
v___x_1458_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___redArg(v_x_1455_, v_x_1456_, v_x_1457_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1459_, lean_object* v_x_1460_, lean_object* v_x_1461_, lean_object* v_x_1462_){
_start:
{
size_t v_x_446__boxed_1463_; lean_object* v_res_1464_; 
v_x_446__boxed_1463_ = lean_unbox_usize(v_x_1461_);
lean_dec(v_x_1461_);
v_res_1464_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0(v_00_u03b2_1459_, v_x_1460_, v_x_446__boxed_1463_, v_x_1462_);
lean_dec_ref(v_x_1462_);
lean_dec_ref(v_x_1460_);
return v_res_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1465_, lean_object* v_keys_1466_, lean_object* v_vals_1467_, lean_object* v_heq_1468_, lean_object* v_i_1469_, lean_object* v_k_1470_){
_start:
{
lean_object* v___x_1471_; 
v___x_1471_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___redArg(v_keys_1466_, v_vals_1467_, v_i_1469_, v_k_1470_);
return v___x_1471_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1472_, lean_object* v_keys_1473_, lean_object* v_vals_1474_, lean_object* v_heq_1475_, lean_object* v_i_1476_, lean_object* v_k_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0_spec__0_spec__1(v_00_u03b2_1472_, v_keys_1473_, v_vals_1474_, v_heq_1475_, v_i_1476_, v_k_1477_);
lean_dec_ref(v_k_1477_);
lean_dec_ref(v_vals_1474_);
lean_dec_ref(v_keys_1473_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0(lean_object* v_inst_1482_, lean_object* v_method_1483_, lean_object* v_x_1484_){
_start:
{
if (lean_obj_tag(v_x_1484_) == 0)
{
lean_object* v_a_1485_; lean_object* v___x_1487_; uint8_t v_isShared_1488_; uint8_t v_isSharedCheck_1492_; 
lean_dec_ref(v_inst_1482_);
v_a_1485_ = lean_ctor_get(v_x_1484_, 0);
v_isSharedCheck_1492_ = !lean_is_exclusive(v_x_1484_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1487_ = v_x_1484_;
v_isShared_1488_ = v_isSharedCheck_1492_;
goto v_resetjp_1486_;
}
else
{
lean_inc(v_a_1485_);
lean_dec(v_x_1484_);
v___x_1487_ = lean_box(0);
v_isShared_1488_ = v_isSharedCheck_1492_;
goto v_resetjp_1486_;
}
v_resetjp_1486_:
{
lean_object* v___x_1490_; 
if (v_isShared_1488_ == 0)
{
v___x_1490_ = v___x_1487_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1491_; 
v_reuseFailAlloc_1491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1491_, 0, v_a_1485_);
v___x_1490_ = v_reuseFailAlloc_1491_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
return v___x_1490_;
}
}
}
else
{
lean_object* v_a_1493_; lean_object* v_response_x3f_1494_; lean_object* v_serialized_1495_; lean_object* v_response_1497_; 
v_a_1493_ = lean_ctor_get(v_x_1484_, 0);
lean_inc(v_a_1493_);
lean_dec_ref_known(v_x_1484_, 1);
v_response_x3f_1494_ = lean_ctor_get(v_a_1493_, 0);
lean_inc(v_response_x3f_1494_);
v_serialized_1495_ = lean_ctor_get(v_a_1493_, 1);
lean_inc_ref(v_serialized_1495_);
lean_dec(v_a_1493_);
if (lean_obj_tag(v_response_x3f_1494_) == 0)
{
lean_object* v___x_1521_; 
v___x_1521_ = l_Lean_Json_parse(v_serialized_1495_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v_a_1522_; lean_object* v___x_1524_; uint8_t v_isShared_1525_; uint8_t v_isSharedCheck_1535_; 
lean_dec_ref(v_inst_1482_);
v_a_1522_ = lean_ctor_get(v___x_1521_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1521_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1524_ = v___x_1521_;
v_isShared_1525_ = v_isSharedCheck_1535_;
goto v_resetjp_1523_;
}
else
{
lean_inc(v_a_1522_);
lean_dec(v___x_1521_);
v___x_1524_ = lean_box(0);
v_isShared_1525_ = v_isSharedCheck_1535_;
goto v_resetjp_1523_;
}
v_resetjp_1523_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1533_; 
v___x_1526_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__2));
v___x_1527_ = lean_string_append(v___x_1526_, v_method_1483_);
v___x_1528_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__1));
v___x_1529_ = lean_string_append(v___x_1527_, v___x_1528_);
v___x_1530_ = lean_string_append(v___x_1529_, v_a_1522_);
lean_dec(v_a_1522_);
v___x_1531_ = l_Lean_Server_RequestError_internalError(v___x_1530_);
if (v_isShared_1525_ == 0)
{
lean_ctor_set(v___x_1524_, 0, v___x_1531_);
v___x_1533_ = v___x_1524_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v___x_1531_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
}
else
{
lean_object* v_a_1536_; 
v_a_1536_ = lean_ctor_get(v___x_1521_, 0);
lean_inc(v_a_1536_);
lean_dec_ref_known(v___x_1521_, 1);
v_response_1497_ = v_a_1536_;
goto v___jp_1496_;
}
}
else
{
lean_object* v_val_1537_; 
lean_dec_ref(v_serialized_1495_);
v_val_1537_ = lean_ctor_get(v_response_x3f_1494_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v_response_x3f_1494_, 1);
v_response_1497_ = v_val_1537_;
goto v___jp_1496_;
}
v___jp_1496_:
{
lean_object* v___x_1498_; 
v___x_1498_ = lean_apply_1(v_inst_1482_, v_response_1497_);
if (lean_obj_tag(v___x_1498_) == 0)
{
lean_object* v_a_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1512_; 
v_a_1499_ = lean_ctor_get(v___x_1498_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1498_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1501_ = v___x_1498_;
v_isShared_1502_ = v_isSharedCheck_1512_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_a_1499_);
lean_dec(v___x_1498_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1512_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1510_; 
v___x_1503_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__0));
v___x_1504_ = lean_string_append(v___x_1503_, v_method_1483_);
v___x_1505_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__0___closed__1));
v___x_1506_ = lean_string_append(v___x_1504_, v___x_1505_);
v___x_1507_ = lean_string_append(v___x_1506_, v_a_1499_);
lean_dec(v_a_1499_);
v___x_1508_ = l_Lean_Server_RequestError_internalError(v___x_1507_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 0, v___x_1508_);
v___x_1510_ = v___x_1501_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v___x_1508_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1520_; 
v_a_1513_ = lean_ctor_get(v___x_1498_, 0);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1498_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1515_ = v___x_1498_;
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_a_1513_);
lean_dec(v___x_1498_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1518_; 
if (v_isShared_1516_ == 0)
{
v___x_1518_ = v___x_1515_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_a_1513_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__0___boxed(lean_object* v_inst_1538_, lean_object* v_method_1539_, lean_object* v_x_1540_){
_start:
{
lean_object* v_res_1541_; 
v_res_1541_ = l_Lean_Server_chainLspRequestHandler___redArg___lam__0(v_inst_1538_, v_method_1539_, v_x_1540_);
lean_dec_ref(v_method_1539_);
return v_res_1541_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed(lean_object* v_inst_1542_, uint8_t v_val_1543_, lean_object* v_r_1544_){
_start:
{
lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_struct_o_o_u8 v___s_1548_; 
v___x_1545_ = lean_apply_1(v_inst_1542_, v_r_1544_);
lean_inc(v___x_1545_);
v___x_1546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1545_);
v___x_1547_ = l_Lean_Json_compress(v___x_1545_);
v___s_1548_.f0 = v___x_1546_;
v___s_1548_.f1 = v___x_1547_;
v___s_1548_.f2 = v_val_1543_;
return v___s_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1(lean_object* v_inst_1549_, uint8_t v_val_1550_, lean_object* v_r_1551_){
_start:
{
lean_struct_o_o_u8 v___r_1552_; lean_object* v___f_1553_; lean_object* v___f_1554_; uint8_t v___f_1555_; lean_object* v___y_1556_; 
v___r_1552_ = l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed(v_inst_1549_, v_val_1550_, v_r_1551_);
v___f_1553_ = v___r_1552_.f0;
v___f_1554_ = v___r_1552_.f1;
v___f_1555_ = v___r_1552_.f2;
v___y_1556_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_1556_, 0, v___f_1553_);
lean_ctor_set(v___y_1556_, 1, v___f_1554_);
lean_ctor_set_uint8(v___y_1556_, sizeof(void*)*2, v___f_1555_);
return v___y_1556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed___boxed(lean_object* v_inst_1557_, lean_object* v_val_1558_, lean_object* v_r_1559_){
_start:
{
uint8_t v_val_2281__boxed_1560_; lean_struct_o_o_u8 v_res_1561_; lean_object* v_r_1562_; 
v_val_2281__boxed_1560_ = lean_unbox(v_val_1558_);
v_res_1561_ = l_Lean_Server_chainLspRequestHandler___redArg___lam__1___unboxed(v_inst_1557_, v_val_2281__boxed_1560_, v_r_1559_);
v_r_1562_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1562_, 0, v_res_1561_.f0);
lean_ctor_set(v_r_1562_, 1, v_res_1561_.f1);
lean_ctor_set(v_r_1562_, 2, lean_box(v_res_1561_.f2));
return v_r_1562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__1___boxed(lean_object* v_inst_1563_, lean_object* v_val_1564_, lean_object* v_r_1565_){
_start:
{
uint8_t v_val_2286__boxed_1566_; lean_object* v_res_1567_; 
v_val_2286__boxed_1566_ = lean_unbox(v_val_1564_);
v_res_1567_ = l_Lean_Server_chainLspRequestHandler___redArg___lam__1(v_inst_1563_, v_val_2286__boxed_1566_, v_r_1565_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__2(lean_object* v_val_1568_, lean_object* v___f_1569_, lean_object* v_inst_1570_, lean_object* v_handler_1571_, lean_object* v___f_1572_, lean_object* v_j_1573_, lean_object* v___y_1574_){
_start:
{
lean_object* v_handle_1576_; lean_object* v___x_1577_; 
v_handle_1576_ = lean_ctor_get(v_val_1568_, 1);
lean_inc_ref(v_handle_1576_);
lean_dec_ref(v_val_1568_);
lean_inc_ref(v___y_1574_);
lean_inc(v_j_1573_);
v___x_1577_ = lean_apply_3(v_handle_1576_, v_j_1573_, v___y_1574_, lean_box(0));
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
lean_inc(v_a_1578_);
lean_dec_ref_known(v___x_1577_, 1);
v___x_1579_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___f_1569_, v_a_1578_);
v___x_1580_ = l_Lean_Server_RequestM_parseRequestParams___redArg(v_inst_1570_, v_j_1573_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; lean_object* v___x_1582_; 
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1580_, 1);
lean_inc_ref(v___y_1574_);
v___x_1582_ = lean_apply_4(v_handler_1571_, v_a_1581_, v___x_1579_, v___y_1574_, lean_box(0));
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_object* v_a_1583_; lean_object* v___x_1585_; uint8_t v_isShared_1586_; uint8_t v_isSharedCheck_1592_; 
v_a_1583_ = lean_ctor_get(v___x_1582_, 0);
v_isSharedCheck_1592_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1592_ == 0)
{
v___x_1585_ = v___x_1582_;
v_isShared_1586_ = v_isSharedCheck_1592_;
goto v_resetjp_1584_;
}
else
{
lean_inc(v_a_1583_);
lean_dec(v___x_1582_);
v___x_1585_ = lean_box(0);
v_isShared_1586_ = v_isSharedCheck_1592_;
goto v_resetjp_1584_;
}
v_resetjp_1584_:
{
lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1590_; 
v___x_1587_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_1587_, 0, lean_box(0));
lean_closure_set(v___x_1587_, 1, lean_box(0));
lean_closure_set(v___x_1587_, 2, lean_box(0));
lean_closure_set(v___x_1587_, 3, v___f_1572_);
v___x_1588_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___x_1587_, v_a_1583_);
if (v_isShared_1586_ == 0)
{
lean_ctor_set(v___x_1585_, 0, v___x_1588_);
v___x_1590_ = v___x_1585_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v___x_1588_);
v___x_1590_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
return v___x_1590_;
}
}
}
else
{
lean_object* v_a_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1600_; 
lean_dec_ref(v___f_1572_);
v_a_1593_ = lean_ctor_get(v___x_1582_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1595_ = v___x_1582_;
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_a_1593_);
lean_dec(v___x_1582_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v___x_1598_; 
if (v_isShared_1596_ == 0)
{
v___x_1598_ = v___x_1595_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_a_1593_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
}
else
{
lean_object* v_a_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1608_; 
lean_dec_ref(v___x_1579_);
lean_dec_ref(v___f_1572_);
lean_dec_ref(v_handler_1571_);
v_a_1601_ = lean_ctor_get(v___x_1580_, 0);
v_isSharedCheck_1608_ = !lean_is_exclusive(v___x_1580_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1603_ = v___x_1580_;
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_a_1601_);
lean_dec(v___x_1580_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___x_1606_; 
if (v_isShared_1604_ == 0)
{
v___x_1606_ = v___x_1603_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_a_1601_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
}
else
{
lean_dec(v_j_1573_);
lean_dec_ref(v___f_1572_);
lean_dec_ref(v_handler_1571_);
lean_dec_ref(v_inst_1570_);
lean_dec_ref(v___f_1569_);
return v___x_1577_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___lam__2___boxed(lean_object* v_val_1609_, lean_object* v___f_1610_, lean_object* v_inst_1611_, lean_object* v_handler_1612_, lean_object* v___f_1613_, lean_object* v_j_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l_Lean_Server_chainLspRequestHandler___redArg___lam__2(v_val_1609_, v___f_1610_, v_inst_1611_, v_handler_1612_, v___f_1613_, v_j_1614_, v___y_1615_);
lean_dec_ref(v___y_1615_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg(lean_object* v_method_1620_, lean_object* v_inst_1621_, lean_object* v_inst_1622_, lean_object* v_inst_1623_, lean_object* v_handler_1624_){
_start:
{
lean_object* v___f_1626_; lean_object* v___f_1627_; lean_object* v___x_1628_; uint8_t v___x_1629_; 
lean_inc_ref(v_method_1620_);
v___f_1626_ = lean_alloc_closure((void*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1626_, 0, v_inst_1622_);
lean_closure_set(v___f_1626_, 1, v_method_1620_);
v___f_1627_ = lean_obj_once(&l_Lean_Server_registerLspRequestHandler___redArg___closed__0, &l_Lean_Server_registerLspRequestHandler___redArg___closed__0_once, _init_l_Lean_Server_registerLspRequestHandler___redArg___closed__0);
v___x_1628_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__1));
v___x_1629_ = l_Lean_initializing();
if (v___x_1629_ == 0)
{
lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; 
lean_dec_ref(v___f_1626_);
lean_dec_ref(v_handler_1624_);
lean_dec_ref(v_inst_1623_);
lean_dec_ref(v_inst_1621_);
v___x_1630_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___closed__0));
v___x_1631_ = lean_string_append(v___x_1630_, v_method_1620_);
lean_dec_ref(v_method_1620_);
v___x_1632_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__3));
v___x_1633_ = lean_string_append(v___x_1631_, v___x_1632_);
v___x_1634_ = lean_mk_io_user_error(v___x_1633_);
v___x_1635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1635_, 0, v___x_1634_);
return v___x_1635_;
}
else
{
lean_object* v___x_1636_; lean_object* v___f_1637_; lean_object* v___x_1638_; lean_object* v_a_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1669_; 
v___x_1636_ = lean_box(v___x_1629_);
v___f_1637_ = lean_alloc_closure((void*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1637_, 0, v_inst_1623_);
lean_closure_set(v___f_1637_, 1, v___x_1636_);
v___x_1638_ = l_Lean_Server_lookupLspRequestHandler(v_method_1620_);
v_a_1639_ = lean_ctor_get(v___x_1638_, 0);
v_isSharedCheck_1669_ = !lean_is_exclusive(v___x_1638_);
if (v_isSharedCheck_1669_ == 0)
{
v___x_1641_ = v___x_1638_;
v_isShared_1642_ = v_isSharedCheck_1669_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_a_1639_);
lean_dec(v___x_1638_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1669_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
if (lean_obj_tag(v_a_1639_) == 1)
{
lean_object* v_val_1643_; lean_object* v___f_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v_fileSource_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1659_; 
v_val_1643_ = lean_ctor_get(v_a_1639_, 0);
lean_inc_n(v_val_1643_, 2);
lean_dec_ref_known(v_a_1639_, 1);
v___f_1644_ = lean_alloc_closure((void*)(l_Lean_Server_chainLspRequestHandler___redArg___lam__2___boxed), 8, 5);
lean_closure_set(v___f_1644_, 0, v_val_1643_);
lean_closure_set(v___f_1644_, 1, v___f_1626_);
lean_closure_set(v___f_1644_, 2, v_inst_1621_);
lean_closure_set(v___f_1644_, 3, v_handler_1624_);
lean_closure_set(v___f_1644_, 4, v___f_1637_);
v___x_1645_ = l_Lean_Server_requestHandlers;
v___x_1646_ = lean_st_ref_take(v___x_1645_);
v_fileSource_1647_ = lean_ctor_get(v_val_1643_, 0);
v_isSharedCheck_1659_ = !lean_is_exclusive(v_val_1643_);
if (v_isSharedCheck_1659_ == 0)
{
lean_object* v_unused_1660_; 
v_unused_1660_ = lean_ctor_get(v_val_1643_, 1);
lean_dec(v_unused_1660_);
v___x_1649_ = v_val_1643_;
v_isShared_1650_ = v_isSharedCheck_1659_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_fileSource_1647_);
lean_dec(v_val_1643_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1659_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v___x_1652_; 
if (v_isShared_1650_ == 0)
{
lean_ctor_set(v___x_1649_, 1, v___f_1644_);
v___x_1652_ = v___x_1649_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v_fileSource_1647_);
lean_ctor_set(v_reuseFailAlloc_1658_, 1, v___f_1644_);
v___x_1652_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1656_; 
v___x_1653_ = l_Lean_PersistentHashMap_insert___redArg(v___f_1627_, v___x_1628_, v___x_1646_, v_method_1620_, v___x_1652_);
v___x_1654_ = lean_st_ref_put(v___x_1645_, v___x_1653_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1654_);
v___x_1656_ = v___x_1641_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v___x_1654_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
}
else
{
lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1667_; 
lean_dec(v_a_1639_);
lean_dec_ref(v___f_1637_);
lean_dec_ref(v___f_1626_);
lean_dec_ref(v_handler_1624_);
lean_dec_ref(v_inst_1621_);
v___x_1661_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___closed__0));
v___x_1662_ = lean_string_append(v___x_1661_, v_method_1620_);
lean_dec_ref(v_method_1620_);
v___x_1663_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___closed__1));
v___x_1664_ = lean_string_append(v___x_1662_, v___x_1663_);
v___x_1665_ = lean_mk_io_user_error(v___x_1664_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set_tag(v___x_1641_, 1);
lean_ctor_set(v___x_1641_, 0, v___x_1665_);
v___x_1667_ = v___x_1641_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1665_);
v___x_1667_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
return v___x_1667_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___redArg___boxed(lean_object* v_method_1670_, lean_object* v_inst_1671_, lean_object* v_inst_1672_, lean_object* v_inst_1673_, lean_object* v_handler_1674_, lean_object* v_a_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Lean_Server_chainLspRequestHandler___redArg(v_method_1670_, v_inst_1671_, v_inst_1672_, v_inst_1673_, v_handler_1674_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler(lean_object* v_method_1677_, lean_object* v_paramType_1678_, lean_object* v_inst_1679_, lean_object* v_respType_1680_, lean_object* v_inst_1681_, lean_object* v_inst_1682_, lean_object* v_handler_1683_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Lean_Server_chainLspRequestHandler___redArg(v_method_1677_, v_inst_1679_, v_inst_1681_, v_inst_1682_, v_handler_1683_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainLspRequestHandler___boxed(lean_object* v_method_1686_, lean_object* v_paramType_1687_, lean_object* v_inst_1688_, lean_object* v_respType_1689_, lean_object* v_inst_1690_, lean_object* v_inst_1691_, lean_object* v_handler_1692_, lean_object* v_a_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Lean_Server_chainLspRequestHandler(v_method_1686_, v_paramType_1687_, v_inst_1688_, v_respType_1689_, v_inst_1690_, v_inst_1691_, v_handler_1692_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorIdx___impl(lean_object* v_x_1695_){
_start:
{
lean_object* v___x_1696_; 
v___x_1696_ = lean_obj_tag_nat(v_x_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorIdx___impl___boxed(lean_object* v_x_1697_){
_start:
{
lean_object* v_res_1698_; 
v_res_1698_ = l_Lean_Server_RequestHandlerCompleteness_ctorIdx___impl(v_x_1697_);
lean_dec(v_x_1697_);
return v_res_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(lean_object* v_t_1699_, lean_object* v_k_1700_){
_start:
{
if (lean_obj_tag(v_t_1699_) == 0)
{
return v_k_1700_;
}
else
{
lean_object* v_refreshMethod_1701_; lean_object* v_refreshIntervalMs_1702_; lean_object* v___x_1703_; 
v_refreshMethod_1701_ = lean_ctor_get(v_t_1699_, 0);
lean_inc_ref(v_refreshMethod_1701_);
v_refreshIntervalMs_1702_ = lean_ctor_get(v_t_1699_, 1);
lean_inc(v_refreshIntervalMs_1702_);
lean_dec_ref_known(v_t_1699_, 2);
v___x_1703_ = lean_apply_2(v_k_1700_, v_refreshMethod_1701_, v_refreshIntervalMs_1702_);
return v___x_1703_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim(lean_object* v_motive_1704_, lean_object* v_ctorIdx_1705_, lean_object* v_t_1706_, lean_object* v_h_1707_, lean_object* v_k_1708_){
_start:
{
lean_object* v___x_1709_; 
v___x_1709_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(v_t_1706_, v_k_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_ctorElim___boxed(lean_object* v_motive_1710_, lean_object* v_ctorIdx_1711_, lean_object* v_t_1712_, lean_object* v_h_1713_, lean_object* v_k_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim(v_motive_1710_, v_ctorIdx_1711_, v_t_1712_, v_h_1713_, v_k_1714_);
lean_dec(v_ctorIdx_1711_);
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_complete_elim___redArg(lean_object* v_t_1716_, lean_object* v_complete_1717_){
_start:
{
lean_object* v___x_1718_; 
v___x_1718_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(v_t_1716_, v_complete_1717_);
return v___x_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_complete_elim(lean_object* v_motive_1719_, lean_object* v_t_1720_, lean_object* v_h_1721_, lean_object* v_complete_1722_){
_start:
{
lean_object* v___x_1723_; 
v___x_1723_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(v_t_1720_, v_complete_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_partial_elim___redArg(lean_object* v_t_1724_, lean_object* v_partial_1725_){
_start:
{
lean_object* v___x_1726_; 
v___x_1726_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(v_t_1724_, v_partial_1725_);
return v___x_1726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestHandlerCompleteness_partial_elim(lean_object* v_motive_1727_, lean_object* v_t_1728_, lean_object* v_h_1729_, lean_object* v_partial_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Lean_Server_RequestHandlerCompleteness_ctorElim___redArg(v_t_1728_, v_partial_1730_);
return v___x_1731_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_, &l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2__once, _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_);
v___x_1733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1733_, 0, v___x_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1735_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_, &l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2__once, _init_l___private_Lean_Server_Requests_0__Lean_Server_initFn___closed__0_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_);
v___x_1736_ = lean_st_mk_ref(v___x_1735_);
v___x_1737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1736_);
return v___x_1737_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2____boxed(lean_object* v_a_1738_){
_start:
{
lean_object* v_res_1739_; 
v_res_1739_ = l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_();
return v_res_1739_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(lean_object* v_method_1741_, lean_object* v_state_1742_, lean_object* v_inst_1743_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_state_1742_, v_inst_1743_);
if (lean_obj_tag(v___x_1745_) == 1)
{
lean_object* v_val_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
v_val_1746_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1745_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_val_1746_);
lean_dec(v___x_1745_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1751_; 
if (v_isShared_1749_ == 0)
{
lean_ctor_set_tag(v___x_1748_, 0);
v___x_1751_ = v___x_1748_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_val_1746_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
else
{
lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; 
lean_dec(v___x_1745_);
v___x_1754_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___closed__0));
v___x_1755_ = lean_string_append(v___x_1754_, v_method_1741_);
v___x_1756_ = l_Lean_Server_RequestError_internalError(v___x_1755_);
v___x_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
return v___x_1757_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___boxed(lean_object* v_method_1758_, lean_object* v_state_1759_, lean_object* v_inst_1760_, lean_object* v_a_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_1758_, v_state_1759_, v_inst_1760_);
lean_dec(v_inst_1760_);
lean_dec(v_state_1759_);
lean_dec_ref(v_method_1758_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21(lean_object* v_method_1763_, lean_object* v_state_1764_, lean_object* v_stateType_1765_, lean_object* v_inst_1766_, lean_object* v_a_1767_){
_start:
{
lean_object* v___x_1769_; 
v___x_1769_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_1763_, v_state_1764_, v_inst_1766_);
return v___x_1769_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___boxed(lean_object* v_method_1770_, lean_object* v_state_1771_, lean_object* v_stateType_1772_, lean_object* v_inst_1773_, lean_object* v_a_1774_, lean_object* v_a_1775_){
_start:
{
lean_object* v_res_1776_; 
v_res_1776_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21(v_method_1770_, v_state_1771_, v_stateType_1772_, v_inst_1773_, v_a_1774_);
lean_dec_ref(v_a_1774_);
lean_dec(v_inst_1773_);
lean_dec(v_state_1771_);
lean_dec_ref(v_method_1770_);
return v_res_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg(lean_object* v_method_1777_, lean_object* v_state_1778_, lean_object* v_inst_1779_){
_start:
{
lean_object* v___x_1781_; 
v___x_1781_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_state_1778_, v_inst_1779_);
if (lean_obj_tag(v___x_1781_) == 1)
{
lean_object* v_val_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1789_; 
v_val_1782_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1784_ = v___x_1781_;
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_val_1782_);
lean_dec(v___x_1781_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1785_ == 0)
{
lean_ctor_set_tag(v___x_1784_, 0);
v___x_1787_ = v___x_1784_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_val_1782_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
else
{
lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; 
lean_dec(v___x_1781_);
v___x_1790_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg___closed__0));
v___x_1791_ = lean_string_append(v___x_1790_, v_method_1777_);
v___x_1792_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1792_, 0, v___x_1791_);
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
return v___x_1793_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg___boxed(lean_object* v_method_1794_, lean_object* v_state_1795_, lean_object* v_inst_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg(v_method_1794_, v_state_1795_, v_inst_1796_);
lean_dec(v_inst_1796_);
lean_dec(v_state_1795_);
lean_dec_ref(v_method_1794_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21(lean_object* v_method_1799_, lean_object* v_state_1800_, lean_object* v_stateType_1801_, lean_object* v_inst_1802_){
_start:
{
lean_object* v___x_1804_; 
v___x_1804_ = l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg(v_method_1799_, v_state_1800_, v_inst_1802_);
return v___x_1804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___boxed(lean_object* v_method_1805_, lean_object* v_state_1806_, lean_object* v_stateType_1807_, lean_object* v_inst_1808_, lean_object* v_a_1809_){
_start:
{
lean_object* v_res_1810_; 
v_res_1810_ = l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21(v_method_1805_, v_state_1806_, v_stateType_1807_, v_inst_1808_);
lean_dec(v_inst_1808_);
lean_dec(v_state_1806_);
lean_dec_ref(v_method_1805_);
return v_res_1810_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1(lean_object* v_inst_1811_, lean_object* v_method_1812_, lean_object* v_inst_1813_, lean_object* v_handler_1814_, lean_object* v_inst_1815_, lean_object* v_param_1816_, lean_object* v_state_1817_, lean_object* v___y_1818_){
_start:
{
lean_object* v___x_1820_; 
v___x_1820_ = l_Lean_Server_RequestM_parseRequestParams___redArg(v_inst_1811_, v_param_1816_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; lean_object* v___x_1822_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
lean_inc(v_a_1821_);
lean_dec_ref_known(v___x_1820_, 1);
v___x_1822_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_1812_, v_state_1817_, v_inst_1813_);
if (lean_obj_tag(v___x_1822_) == 0)
{
lean_object* v_a_1823_; lean_object* v___x_1824_; 
v_a_1823_ = lean_ctor_get(v___x_1822_, 0);
lean_inc(v_a_1823_);
lean_dec_ref_known(v___x_1822_, 1);
lean_inc_ref(v___y_1818_);
v___x_1824_ = lean_apply_4(v_handler_1814_, v_a_1821_, v_a_1823_, v___y_1818_, lean_box(0));
if (lean_obj_tag(v___x_1824_) == 0)
{
lean_object* v_a_1825_; lean_object* v___x_1827_; uint8_t v_isShared_1828_; uint8_t v_isSharedCheck_1848_; 
v_a_1825_ = lean_ctor_get(v___x_1824_, 0);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1824_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1827_ = v___x_1824_;
v_isShared_1828_ = v_isSharedCheck_1848_;
goto v_resetjp_1826_;
}
else
{
lean_inc(v_a_1825_);
lean_dec(v___x_1824_);
v___x_1827_ = lean_box(0);
v_isShared_1828_ = v_isSharedCheck_1848_;
goto v_resetjp_1826_;
}
v_resetjp_1826_:
{
lean_object* v_fst_1829_; lean_object* v_snd_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1847_; 
v_fst_1829_ = lean_ctor_get(v_a_1825_, 0);
v_snd_1830_ = lean_ctor_get(v_a_1825_, 1);
v_isSharedCheck_1847_ = !lean_is_exclusive(v_a_1825_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1832_ = v_a_1825_;
v_isShared_1833_ = v_isSharedCheck_1847_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_snd_1830_);
lean_inc(v_fst_1829_);
lean_dec(v_a_1825_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1847_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v_response_1834_; uint8_t v_isComplete_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1841_; 
v_response_1834_ = lean_ctor_get(v_fst_1829_, 0);
lean_inc(v_response_1834_);
v_isComplete_1835_ = lean_ctor_get_uint8(v_fst_1829_, sizeof(void*)*1);
lean_dec(v_fst_1829_);
v___x_1836_ = lean_apply_1(v_inst_1815_, v_response_1834_);
lean_inc(v___x_1836_);
v___x_1837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1837_, 0, v___x_1836_);
v___x_1838_ = l_Lean_Json_compress(v___x_1836_);
v___x_1839_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1839_, 0, v___x_1837_);
lean_ctor_set(v___x_1839_, 1, v___x_1838_);
lean_ctor_set_uint8(v___x_1839_, sizeof(void*)*2, v_isComplete_1835_);
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v_inst_1813_);
v___x_1841_ = v___x_1832_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v_inst_1813_);
lean_ctor_set(v_reuseFailAlloc_1846_, 1, v_snd_1830_);
v___x_1841_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
lean_object* v___x_1842_; lean_object* v___x_1844_; 
v___x_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1839_);
lean_ctor_set(v___x_1842_, 1, v___x_1841_);
if (v_isShared_1828_ == 0)
{
lean_ctor_set(v___x_1827_, 0, v___x_1842_);
v___x_1844_ = v___x_1827_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v___x_1842_);
v___x_1844_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
return v___x_1844_;
}
}
}
}
}
else
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
lean_dec_ref(v_inst_1815_);
lean_dec(v_inst_1813_);
v_a_1849_ = lean_ctor_get(v___x_1824_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1824_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v___x_1824_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1824_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1854_; 
if (v_isShared_1852_ == 0)
{
v___x_1854_ = v___x_1851_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
else
{
lean_object* v_a_1857_; lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1864_; 
lean_dec(v_a_1821_);
lean_dec_ref(v_inst_1815_);
lean_dec_ref(v_handler_1814_);
lean_dec(v_inst_1813_);
v_a_1857_ = lean_ctor_get(v___x_1822_, 0);
v_isSharedCheck_1864_ = !lean_is_exclusive(v___x_1822_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1859_ = v___x_1822_;
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
else
{
lean_inc(v_a_1857_);
lean_dec(v___x_1822_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1864_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v___x_1862_; 
if (v_isShared_1860_ == 0)
{
v___x_1862_ = v___x_1859_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_a_1857_);
v___x_1862_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
return v___x_1862_;
}
}
}
}
else
{
lean_object* v_a_1865_; lean_object* v___x_1867_; uint8_t v_isShared_1868_; uint8_t v_isSharedCheck_1872_; 
lean_dec_ref(v_inst_1815_);
lean_dec_ref(v_handler_1814_);
lean_dec(v_inst_1813_);
v_a_1865_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1872_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1872_ == 0)
{
v___x_1867_ = v___x_1820_;
v_isShared_1868_ = v_isSharedCheck_1872_;
goto v_resetjp_1866_;
}
else
{
lean_inc(v_a_1865_);
lean_dec(v___x_1820_);
v___x_1867_ = lean_box(0);
v_isShared_1868_ = v_isSharedCheck_1872_;
goto v_resetjp_1866_;
}
v_resetjp_1866_:
{
lean_object* v___x_1870_; 
if (v_isShared_1868_ == 0)
{
v___x_1870_ = v___x_1867_;
goto v_reusejp_1869_;
}
else
{
lean_object* v_reuseFailAlloc_1871_; 
v_reuseFailAlloc_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1871_, 0, v_a_1865_);
v___x_1870_ = v_reuseFailAlloc_1871_;
goto v_reusejp_1869_;
}
v_reusejp_1869_:
{
return v___x_1870_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1___boxed(lean_object* v_inst_1873_, lean_object* v_method_1874_, lean_object* v_inst_1875_, lean_object* v_handler_1876_, lean_object* v_inst_1877_, lean_object* v_param_1878_, lean_object* v_state_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1(v_inst_1873_, v_method_1874_, v_inst_1875_, v_handler_1876_, v_inst_1877_, v_param_1878_, v_state_1879_, v___y_1880_);
lean_dec_ref(v___y_1880_);
lean_dec(v_state_1879_);
lean_dec_ref(v_method_1874_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0(lean_object* v_method_1883_, lean_object* v_inst_1884_, lean_object* v_onDidChange_1885_, lean_object* v_param_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_){
_start:
{
lean_object* v___x_1890_; 
v___x_1890_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_1883_, v___y_1887_, v_inst_1884_);
if (lean_obj_tag(v___x_1890_) == 0)
{
lean_object* v_a_1891_; lean_object* v___x_1892_; 
v_a_1891_ = lean_ctor_get(v___x_1890_, 0);
lean_inc(v_a_1891_);
lean_dec_ref_known(v___x_1890_, 1);
lean_inc_ref(v___y_1888_);
v___x_1892_ = lean_apply_4(v_onDidChange_1885_, v_param_1886_, v_a_1891_, v___y_1888_, lean_box(0));
if (lean_obj_tag(v___x_1892_) == 0)
{
lean_object* v_a_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1911_; 
v_a_1893_ = lean_ctor_get(v___x_1892_, 0);
v_isSharedCheck_1911_ = !lean_is_exclusive(v___x_1892_);
if (v_isSharedCheck_1911_ == 0)
{
v___x_1895_ = v___x_1892_;
v_isShared_1896_ = v_isSharedCheck_1911_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_a_1893_);
lean_dec(v___x_1892_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1911_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v_snd_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1909_; 
v_snd_1897_ = lean_ctor_get(v_a_1893_, 1);
v_isSharedCheck_1909_ = !lean_is_exclusive(v_a_1893_);
if (v_isSharedCheck_1909_ == 0)
{
lean_object* v_unused_1910_; 
v_unused_1910_ = lean_ctor_get(v_a_1893_, 0);
lean_dec(v_unused_1910_);
v___x_1899_ = v_a_1893_;
v_isShared_1900_ = v_isSharedCheck_1909_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_snd_1897_);
lean_dec(v_a_1893_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1909_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1902_; 
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v_inst_1884_);
v___x_1902_ = v___x_1899_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_inst_1884_);
lean_ctor_set(v_reuseFailAlloc_1908_, 1, v_snd_1897_);
v___x_1902_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1906_; 
v___x_1903_ = lean_box(0);
v___x_1904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1904_, 0, v___x_1903_);
lean_ctor_set(v___x_1904_, 1, v___x_1902_);
if (v_isShared_1896_ == 0)
{
lean_ctor_set(v___x_1895_, 0, v___x_1904_);
v___x_1906_ = v___x_1895_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1904_);
v___x_1906_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
return v___x_1906_;
}
}
}
}
}
else
{
lean_object* v_a_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1919_; 
lean_dec(v_inst_1884_);
v_a_1912_ = lean_ctor_get(v___x_1892_, 0);
v_isSharedCheck_1919_ = !lean_is_exclusive(v___x_1892_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1914_ = v___x_1892_;
v_isShared_1915_ = v_isSharedCheck_1919_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_a_1912_);
lean_dec(v___x_1892_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1919_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v___x_1917_; 
if (v_isShared_1915_ == 0)
{
v___x_1917_ = v___x_1914_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v_a_1912_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
return v___x_1917_;
}
}
}
}
else
{
lean_object* v_a_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_1927_; 
lean_dec_ref(v_param_1886_);
lean_dec_ref(v_onDidChange_1885_);
lean_dec(v_inst_1884_);
v_a_1920_ = lean_ctor_get(v___x_1890_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1890_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1922_ = v___x_1890_;
v_isShared_1923_ = v_isSharedCheck_1927_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_a_1920_);
lean_dec(v___x_1890_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_1927_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v___x_1925_; 
if (v_isShared_1923_ == 0)
{
v___x_1925_ = v___x_1922_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v_a_1920_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object* v_method_1928_, lean_object* v_inst_1929_, lean_object* v_onDidChange_1930_, lean_object* v_param_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_, lean_object* v___y_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0(v_method_1928_, v_inst_1929_, v_onDidChange_1930_, v_param_1931_, v___y_1932_, v___y_1933_);
lean_dec_ref(v___y_1933_);
lean_dec(v___y_1932_);
lean_dec_ref(v_method_1928_);
return v_res_1935_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2(lean_object* v___x_1936_, lean_object* v_x_1937_){
_start:
{
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2___boxed(lean_object* v___x_1938_, lean_object* v_x_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__2(v___x_1938_, v_x_1939_);
lean_dec_ref(v_x_1939_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3(lean_object* v___x_1941_, lean_object* v_x_1942_){
_start:
{
return v___x_1941_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3___boxed(lean_object* v___x_1943_, lean_object* v_x_1944_){
_start:
{
lean_object* v_res_1945_; 
v_res_1945_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__3(v___x_1943_, v_x_1944_);
lean_dec_ref(v_x_1944_);
return v_res_1945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4(lean_object* v_val_1946_, lean_object* v___f_1947_, lean_object* v_param_1948_, lean_object* v_x_1949_, lean_object* v___y_1950_){
_start:
{
lean_object* v___x_1952_; lean_object* v___x_1953_; 
v___x_1952_ = lean_st_ref_get(v_val_1946_);
lean_inc_ref(v___y_1950_);
v___x_1953_ = lean_apply_4(v___f_1947_, v_param_1948_, v___x_1952_, v___y_1950_, lean_box(0));
if (lean_obj_tag(v___x_1953_) == 0)
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1964_; 
v_a_1954_ = lean_ctor_get(v___x_1953_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1953_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1956_ = v___x_1953_;
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1953_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v_fst_1958_; lean_object* v_snd_1959_; lean_object* v___x_1960_; lean_object* v___x_1962_; 
v_fst_1958_ = lean_ctor_get(v_a_1954_, 0);
lean_inc(v_fst_1958_);
v_snd_1959_ = lean_ctor_get(v_a_1954_, 1);
lean_inc(v_snd_1959_);
lean_dec(v_a_1954_);
v___x_1960_ = lean_st_ref_swap(v_val_1946_, v_snd_1959_);
lean_dec(v___x_1960_);
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 0, v_fst_1958_);
v___x_1962_ = v___x_1956_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_fst_1958_);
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
lean_object* v_a_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1972_; 
v_a_1965_ = lean_ctor_get(v___x_1953_, 0);
v_isSharedCheck_1972_ = !lean_is_exclusive(v___x_1953_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1967_ = v___x_1953_;
v_isShared_1968_ = v_isSharedCheck_1972_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_a_1965_);
lean_dec(v___x_1953_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1972_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___x_1970_; 
if (v_isShared_1968_ == 0)
{
v___x_1970_ = v___x_1967_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v_a_1965_);
v___x_1970_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
return v___x_1970_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4___boxed(lean_object* v_val_1973_, lean_object* v___f_1974_, lean_object* v_param_1975_, lean_object* v_x_1976_, lean_object* v___y_1977_, lean_object* v___y_1978_){
_start:
{
lean_object* v_res_1979_; 
v_res_1979_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4(v_val_1973_, v___f_1974_, v_param_1975_, v_x_1976_, v___y_1977_);
lean_dec_ref(v___y_1977_);
lean_dec(v_val_1973_);
return v_res_1979_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5(lean_object* v___f_1980_, lean_object* v___f_1981_, lean_object* v_lastTask_1982_, lean_object* v___y_1983_, lean_object* v___y_1984_){
_start:
{
lean_object* v___x_1986_; lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1996_; 
v___x_1986_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_lastTask_1982_, v___f_1980_, v___y_1984_);
v_a_1987_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_1996_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1989_ = v___x_1986_;
v_isShared_1990_ = v_isSharedCheck_1996_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1986_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_1996_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1994_; 
lean_inc(v_a_1987_);
v___x_1991_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___f_1981_, v_a_1987_);
v___x_1992_ = lean_st_ref_swap(v___y_1983_, v___x_1991_);
lean_dec(v___x_1992_);
if (v_isShared_1990_ == 0)
{
v___x_1994_ = v___x_1989_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_a_1987_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5___boxed(lean_object* v___f_1997_, lean_object* v___f_1998_, lean_object* v_lastTask_1999_, lean_object* v___y_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_){
_start:
{
lean_object* v_res_2003_; 
v_res_2003_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5(v___f_1997_, v___f_1998_, v_lastTask_1999_, v___y_2000_, v___y_2001_);
lean_dec_ref(v___y_2001_);
lean_dec(v___y_2000_);
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6(lean_object* v_val_2004_, lean_object* v___f_2005_, lean_object* v___f_2006_, lean_object* v___f_2007_, lean_object* v___x_2008_, lean_object* v___f_2009_, lean_object* v___f_2010_, lean_object* v_val_2011_, lean_object* v_param_2012_, lean_object* v___y_2013_){
_start:
{
lean_object* v___f_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_6223__overap_2019_; lean_object* v___x_2020_; 
v___f_2015_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__4___boxed), 6, 3);
lean_closure_set(v___f_2015_, 0, v_val_2004_);
lean_closure_set(v___f_2015_, 1, v___f_2005_);
lean_closure_set(v___f_2015_, 2, v_param_2012_);
v___f_2016_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__5___boxed), 6, 2);
lean_closure_set(v___f_2016_, 0, v___f_2015_);
lean_closure_set(v___f_2016_, 1, v___f_2006_);
v___x_2017_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_2017_, 0, lean_box(0));
lean_closure_set(v___x_2017_, 1, lean_box(0));
lean_closure_set(v___x_2017_, 2, lean_box(0));
lean_closure_set(v___x_2017_, 3, v___f_2007_);
lean_inc_ref(v___x_2008_);
v___x_2018_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_2018_, 0, lean_box(0));
lean_closure_set(v___x_2018_, 1, lean_box(0));
lean_closure_set(v___x_2018_, 2, v___x_2008_);
lean_closure_set(v___x_2018_, 3, lean_box(0));
lean_closure_set(v___x_2018_, 4, lean_box(0));
lean_closure_set(v___x_2018_, 5, v___x_2017_);
lean_closure_set(v___x_2018_, 6, v___f_2016_);
v___x_6223__overap_2019_ = l_Std_Mutex_atomically___redArg(v___x_2008_, v___f_2009_, v___f_2010_, v_val_2011_, v___x_2018_);
lean_inc_ref(v___y_2013_);
v___x_2020_ = lean_apply_2(v___x_6223__overap_2019_, v___y_2013_, lean_box(0));
return v___x_2020_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6___boxed(lean_object* v_val_2021_, lean_object* v___f_2022_, lean_object* v___f_2023_, lean_object* v___f_2024_, lean_object* v___x_2025_, lean_object* v___f_2026_, lean_object* v___f_2027_, lean_object* v_val_2028_, lean_object* v_param_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_){
_start:
{
lean_object* v_res_2032_; 
v_res_2032_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6(v_val_2021_, v___f_2022_, v___f_2023_, v___f_2024_, v___x_2025_, v___f_2026_, v___f_2027_, v_val_2028_, v_param_2029_, v___y_2030_);
lean_dec_ref(v___y_2030_);
return v_res_2032_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7(lean_object* v_val_2033_, lean_object* v___f_2034_, lean_object* v_param_2035_, lean_object* v___x_2036_, lean_object* v_x_2037_, lean_object* v___y_2038_){
_start:
{
lean_object* v___x_2040_; lean_object* v___x_2041_; 
v___x_2040_ = lean_st_ref_get(v_val_2033_);
lean_inc_ref(v___y_2038_);
v___x_2041_ = lean_apply_4(v___f_2034_, v_param_2035_, v___x_2040_, v___y_2038_, lean_box(0));
if (lean_obj_tag(v___x_2041_) == 0)
{
lean_object* v_a_2042_; lean_object* v___x_2044_; uint8_t v_isShared_2045_; uint8_t v_isSharedCheck_2051_; 
v_a_2042_ = lean_ctor_get(v___x_2041_, 0);
v_isSharedCheck_2051_ = !lean_is_exclusive(v___x_2041_);
if (v_isSharedCheck_2051_ == 0)
{
v___x_2044_ = v___x_2041_;
v_isShared_2045_ = v_isSharedCheck_2051_;
goto v_resetjp_2043_;
}
else
{
lean_inc(v_a_2042_);
lean_dec(v___x_2041_);
v___x_2044_ = lean_box(0);
v_isShared_2045_ = v_isSharedCheck_2051_;
goto v_resetjp_2043_;
}
v_resetjp_2043_:
{
lean_object* v_snd_2046_; lean_object* v___x_2047_; lean_object* v___x_2049_; 
v_snd_2046_ = lean_ctor_get(v_a_2042_, 1);
lean_inc(v_snd_2046_);
lean_dec(v_a_2042_);
v___x_2047_ = lean_st_ref_swap(v_val_2033_, v_snd_2046_);
lean_dec(v___x_2047_);
if (v_isShared_2045_ == 0)
{
lean_ctor_set(v___x_2044_, 0, v___x_2036_);
v___x_2049_ = v___x_2044_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v___x_2036_);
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
lean_object* v_a_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2059_; 
v_a_2052_ = lean_ctor_get(v___x_2041_, 0);
v_isSharedCheck_2059_ = !lean_is_exclusive(v___x_2041_);
if (v_isSharedCheck_2059_ == 0)
{
v___x_2054_ = v___x_2041_;
v_isShared_2055_ = v_isSharedCheck_2059_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_a_2052_);
lean_dec(v___x_2041_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2059_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___x_2057_; 
if (v_isShared_2055_ == 0)
{
v___x_2057_ = v___x_2054_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v_a_2052_);
v___x_2057_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
return v___x_2057_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7___boxed(lean_object* v_val_2060_, lean_object* v___f_2061_, lean_object* v_param_2062_, lean_object* v___x_2063_, lean_object* v_x_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7(v_val_2060_, v___f_2061_, v_param_2062_, v___x_2063_, v_x_2064_, v___y_2065_);
lean_dec_ref(v___y_2065_);
lean_dec(v_val_2060_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8(lean_object* v___f_2068_, lean_object* v___f_2069_, lean_object* v___x_2070_, lean_object* v_lastTask_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_){
_start:
{
lean_object* v___x_2075_; lean_object* v_a_2076_; lean_object* v___x_2078_; uint8_t v_isShared_2079_; uint8_t v_isSharedCheck_2085_; 
v___x_2075_ = l_Lean_Server_RequestM_mapTaskCostly___redArg(v_lastTask_2071_, v___f_2068_, v___y_2073_);
v_a_2076_ = lean_ctor_get(v___x_2075_, 0);
v_isSharedCheck_2085_ = !lean_is_exclusive(v___x_2075_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2078_ = v___x_2075_;
v_isShared_2079_ = v_isSharedCheck_2085_;
goto v_resetjp_2077_;
}
else
{
lean_inc(v_a_2076_);
lean_dec(v___x_2075_);
v___x_2078_ = lean_box(0);
v_isShared_2079_ = v_isSharedCheck_2085_;
goto v_resetjp_2077_;
}
v_resetjp_2077_:
{
lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2083_; 
v___x_2080_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___f_2069_, v_a_2076_);
v___x_2081_ = lean_st_ref_swap(v___y_2072_, v___x_2080_);
lean_dec(v___x_2081_);
if (v_isShared_2079_ == 0)
{
lean_ctor_set(v___x_2078_, 0, v___x_2070_);
v___x_2083_ = v___x_2078_;
goto v_reusejp_2082_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v___x_2070_);
v___x_2083_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2082_;
}
v_reusejp_2082_:
{
return v___x_2083_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8___boxed(lean_object* v___f_2086_, lean_object* v___f_2087_, lean_object* v___x_2088_, lean_object* v_lastTask_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_, lean_object* v___y_2092_){
_start:
{
lean_object* v_res_2093_; 
v_res_2093_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8(v___f_2086_, v___f_2087_, v___x_2088_, v_lastTask_2089_, v___y_2090_, v___y_2091_);
lean_dec_ref(v___y_2091_);
lean_dec(v___y_2090_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9(lean_object* v_val_2094_, lean_object* v___f_2095_, lean_object* v___x_2096_, lean_object* v___f_2097_, lean_object* v___f_2098_, lean_object* v___x_2099_, lean_object* v___f_2100_, lean_object* v___f_2101_, lean_object* v_val_2102_, lean_object* v_param_2103_, lean_object* v___y_2104_){
_start:
{
lean_object* v___f_2106_; lean_object* v___f_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_6277__overap_2110_; lean_object* v___x_2111_; 
v___f_2106_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__7___boxed), 7, 4);
lean_closure_set(v___f_2106_, 0, v_val_2094_);
lean_closure_set(v___f_2106_, 1, v___f_2095_);
lean_closure_set(v___f_2106_, 2, v_param_2103_);
lean_closure_set(v___f_2106_, 3, v___x_2096_);
v___f_2107_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__8___boxed), 7, 3);
lean_closure_set(v___f_2107_, 0, v___f_2106_);
lean_closure_set(v___f_2107_, 1, v___f_2097_);
lean_closure_set(v___f_2107_, 2, v___x_2096_);
v___x_2108_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_2108_, 0, lean_box(0));
lean_closure_set(v___x_2108_, 1, lean_box(0));
lean_closure_set(v___x_2108_, 2, lean_box(0));
lean_closure_set(v___x_2108_, 3, v___f_2098_);
lean_inc_ref(v___x_2099_);
v___x_2109_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_2109_, 0, lean_box(0));
lean_closure_set(v___x_2109_, 1, lean_box(0));
lean_closure_set(v___x_2109_, 2, v___x_2099_);
lean_closure_set(v___x_2109_, 3, lean_box(0));
lean_closure_set(v___x_2109_, 4, lean_box(0));
lean_closure_set(v___x_2109_, 5, v___x_2108_);
lean_closure_set(v___x_2109_, 6, v___f_2107_);
v___x_6277__overap_2110_ = l_Std_Mutex_atomically___redArg(v___x_2099_, v___f_2100_, v___f_2101_, v_val_2102_, v___x_2109_);
lean_inc_ref(v___y_2104_);
v___x_2111_ = lean_apply_2(v___x_6277__overap_2110_, v___y_2104_, lean_box(0));
return v___x_2111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9___boxed(lean_object* v_val_2112_, lean_object* v___f_2113_, lean_object* v___x_2114_, lean_object* v___f_2115_, lean_object* v___f_2116_, lean_object* v___x_2117_, lean_object* v___f_2118_, lean_object* v___f_2119_, lean_object* v_val_2120_, lean_object* v_param_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9(v_val_2112_, v___f_2113_, v___x_2114_, v___f_2115_, v___f_2116_, v___x_2117_, v___f_2118_, v___f_2119_, v_val_2120_, v_param_2121_, v___y_2122_);
lean_dec_ref(v___y_2122_);
return v_res_2124_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1(void){
_start:
{
lean_object* v___x_2126_; 
v___x_2126_ = l_instMonadEIO___redArg();
return v___x_2126_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2(void){
_start:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1, &l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1_once, _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__1);
v___x_2128_ = l_ReaderT_instMonad___redArg(v___x_2127_);
return v___x_2128_;
}
}
static lean_object* _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15(void){
_start:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; 
v___x_2154_ = lean_box(0);
v___x_2155_ = lean_task_pure(v___x_2154_);
return v___x_2155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(lean_object* v_method_2156_, lean_object* v_completeness_2157_, lean_object* v_inst_2158_, lean_object* v_inst_2159_, lean_object* v_inst_2160_, lean_object* v_inst_2161_, lean_object* v_initState_2162_, lean_object* v_handler_2163_, lean_object* v_onDidChange_2164_){
_start:
{
lean_object* v___f_2166_; lean_object* v___f_2167_; lean_object* v___f_2168_; lean_object* v___x_2169_; lean_object* v___f_2170_; lean_object* v___f_2171_; lean_object* v___f_2172_; lean_object* v___f_2173_; lean_object* v___x_2174_; uint8_t v___x_2175_; 
lean_inc_ref(v_inst_2158_);
v___f_2166_ = lean_alloc_closure((void*)(l_Lean_Server_registerLspRequestHandler___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2166_, 0, v_inst_2158_);
lean_closure_set(v___f_2166_, 1, v_inst_2159_);
lean_inc_n(v_inst_2161_, 2);
lean_inc_ref_n(v_method_2156_, 2);
v___f_2167_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__1___boxed), 9, 5);
lean_closure_set(v___f_2167_, 0, v_inst_2158_);
lean_closure_set(v___f_2167_, 1, v_method_2156_);
lean_closure_set(v___f_2167_, 2, v_inst_2161_);
lean_closure_set(v___f_2167_, 3, v_handler_2163_);
lean_closure_set(v___f_2167_, 4, v_inst_2160_);
v___f_2168_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_2168_, 0, v_method_2156_);
lean_closure_set(v___f_2168_, 1, v_inst_2161_);
lean_closure_set(v___f_2168_, 2, v_onDidChange_2164_);
v___x_2169_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2, &l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2_once, _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__2);
v___f_2170_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__5));
v___f_2171_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__7));
v___f_2172_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__11));
v___f_2173_ = lean_obj_once(&l_Lean_Server_registerLspRequestHandler___redArg___closed__0, &l_Lean_Server_registerLspRequestHandler___redArg___closed__0_once, _init_l_Lean_Server_registerLspRequestHandler___redArg___closed__0);
v___x_2174_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__1));
v___x_2175_ = l_Lean_initializing();
if (v___x_2175_ == 0)
{
lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; 
lean_dec_ref(v___f_2168_);
lean_dec_ref(v___f_2167_);
lean_dec_ref(v___f_2166_);
lean_dec(v_initState_2162_);
lean_dec(v_inst_2161_);
lean_dec(v_completeness_2157_);
v___x_2176_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__12));
v___x_2177_ = lean_string_append(v___x_2176_, v_method_2156_);
lean_dec_ref(v_method_2156_);
v___x_2178_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__3));
v___x_2179_ = lean_string_append(v___x_2177_, v___x_2178_);
v___x_2180_ = lean_mk_io_user_error(v___x_2179_);
v___x_2181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2180_);
return v___x_2181_;
}
else
{
lean_object* v___x_2182_; lean_object* v___f_2183_; lean_object* v___f_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___f_2189_; lean_object* v___f_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2182_ = lean_box(0);
v___f_2183_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__13));
v___f_2184_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__14));
v___x_2185_ = lean_obj_once(&l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15, &l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15_once, _init_l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__15);
v___x_2186_ = l_Std_Mutex_new___redArg(v___x_2185_);
v___x_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2187_, 0, v_inst_2161_);
lean_ctor_set(v___x_2187_, 1, v_initState_2162_);
lean_inc_ref(v___x_2187_);
v___x_2188_ = lean_st_mk_ref(v___x_2187_);
lean_inc_ref_n(v___x_2186_, 2);
lean_inc_ref(v___f_2167_);
lean_inc_n(v___x_2188_, 2);
v___f_2189_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__6___boxed), 11, 8);
lean_closure_set(v___f_2189_, 0, v___x_2188_);
lean_closure_set(v___f_2189_, 1, v___f_2167_);
lean_closure_set(v___f_2189_, 2, v___f_2183_);
lean_closure_set(v___f_2189_, 3, v___f_2172_);
lean_closure_set(v___f_2189_, 4, v___x_2169_);
lean_closure_set(v___f_2189_, 5, v___f_2170_);
lean_closure_set(v___f_2189_, 6, v___f_2171_);
lean_closure_set(v___f_2189_, 7, v___x_2186_);
lean_inc_ref(v___f_2168_);
v___f_2190_ = lean_alloc_closure((void*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___lam__9___boxed), 12, 9);
lean_closure_set(v___f_2190_, 0, v___x_2188_);
lean_closure_set(v___f_2190_, 1, v___f_2168_);
lean_closure_set(v___f_2190_, 2, v___x_2182_);
lean_closure_set(v___f_2190_, 3, v___f_2184_);
lean_closure_set(v___f_2190_, 4, v___f_2172_);
lean_closure_set(v___f_2190_, 5, v___x_2169_);
lean_closure_set(v___f_2190_, 6, v___f_2170_);
lean_closure_set(v___f_2190_, 7, v___f_2171_);
lean_closure_set(v___f_2190_, 8, v___x_2186_);
v___x_2191_ = l_Lean_Server_statefulRequestHandlers;
v___x_2192_ = lean_st_ref_take(v___x_2191_);
v___x_2193_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2193_, 0, v___f_2166_);
lean_ctor_set(v___x_2193_, 1, v___f_2167_);
lean_ctor_set(v___x_2193_, 2, v___f_2189_);
lean_ctor_set(v___x_2193_, 3, v___f_2168_);
lean_ctor_set(v___x_2193_, 4, v___f_2190_);
lean_ctor_set(v___x_2193_, 5, v___x_2186_);
lean_ctor_set(v___x_2193_, 6, v___x_2187_);
lean_ctor_set(v___x_2193_, 7, v___x_2188_);
lean_ctor_set(v___x_2193_, 8, v_completeness_2157_);
v___x_2194_ = l_Lean_PersistentHashMap_insert___redArg(v___f_2173_, v___x_2174_, v___x_2192_, v_method_2156_, v___x_2193_);
v___x_2195_ = lean_st_ref_put(v___x_2191_, v___x_2194_);
v___x_2196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
return v___x_2196_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___boxed(lean_object* v_method_2197_, lean_object* v_completeness_2198_, lean_object* v_inst_2199_, lean_object* v_inst_2200_, lean_object* v_inst_2201_, lean_object* v_inst_2202_, lean_object* v_initState_2203_, lean_object* v_handler_2204_, lean_object* v_onDidChange_2205_, lean_object* v_a_2206_){
_start:
{
lean_object* v_res_2207_; 
v_res_2207_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(v_method_2197_, v_completeness_2198_, v_inst_2199_, v_inst_2200_, v_inst_2201_, v_inst_2202_, v_initState_2203_, v_handler_2204_, v_onDidChange_2205_);
return v_res_2207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler(lean_object* v_method_2208_, lean_object* v_completeness_2209_, lean_object* v_paramType_2210_, lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_respType_2213_, lean_object* v_inst_2214_, lean_object* v_stateType_2215_, lean_object* v_inst_2216_, lean_object* v_initState_2217_, lean_object* v_handler_2218_, lean_object* v_onDidChange_2219_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(v_method_2208_, v_completeness_2209_, v_inst_2211_, v_inst_2212_, v_inst_2214_, v_inst_2216_, v_initState_2217_, v_handler_2218_, v_onDidChange_2219_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___boxed(lean_object* v_method_2222_, lean_object* v_completeness_2223_, lean_object* v_paramType_2224_, lean_object* v_inst_2225_, lean_object* v_inst_2226_, lean_object* v_respType_2227_, lean_object* v_inst_2228_, lean_object* v_stateType_2229_, lean_object* v_inst_2230_, lean_object* v_initState_2231_, lean_object* v_handler_2232_, lean_object* v_onDidChange_2233_, lean_object* v_a_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler(v_method_2222_, v_completeness_2223_, v_paramType_2224_, v_inst_2225_, v_inst_2226_, v_respType_2227_, v_inst_2228_, v_stateType_2229_, v_inst_2230_, v_initState_2231_, v_handler_2232_, v_onDidChange_2233_);
return v_res_2235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(lean_object* v_method_2236_, lean_object* v_completeness_2237_, lean_object* v_inst_2238_, lean_object* v_inst_2239_, lean_object* v_inst_2240_, lean_object* v_inst_2241_, lean_object* v_initState_2242_, lean_object* v_handler_2243_, lean_object* v_onDidChange_2244_){
_start:
{
lean_object* v___f_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; uint8_t v___x_2250_; 
v___f_2246_ = lean_obj_once(&l_Lean_Server_registerLspRequestHandler___redArg___closed__0, &l_Lean_Server_registerLspRequestHandler___redArg___closed__0_once, _init_l_Lean_Server_registerLspRequestHandler___redArg___closed__0);
v___x_2247_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__1));
v___x_2248_ = l_Lean_Server_requestHandlers;
v___x_2249_ = lean_st_ref_get(v___x_2248_);
lean_inc_ref(v_method_2236_);
v___x_2250_ = l_Lean_PersistentHashMap_contains___redArg(v___f_2246_, v___x_2247_, v___x_2249_, v_method_2236_);
if (v___x_2250_ == 0)
{
lean_object* v___x_2251_; 
v___x_2251_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(v_method_2236_, v_completeness_2237_, v_inst_2238_, v_inst_2239_, v_inst_2240_, v_inst_2241_, v_initState_2242_, v_handler_2243_, v_onDidChange_2244_);
return v___x_2251_;
}
else
{
lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; 
lean_dec_ref(v_onDidChange_2244_);
lean_dec_ref(v_handler_2243_);
lean_dec(v_initState_2242_);
lean_dec(v_inst_2241_);
lean_dec_ref(v_inst_2240_);
lean_dec_ref(v_inst_2239_);
lean_dec_ref(v_inst_2238_);
lean_dec(v_completeness_2237_);
v___x_2252_ = ((lean_object*)(l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg___closed__12));
v___x_2253_ = lean_string_append(v___x_2252_, v_method_2236_);
lean_dec_ref(v_method_2236_);
v___x_2254_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__4));
v___x_2255_ = lean_string_append(v___x_2253_, v___x_2254_);
v___x_2256_ = lean_mk_io_user_error(v___x_2255_);
v___x_2257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2257_, 0, v___x_2256_);
return v___x_2257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg___boxed(lean_object* v_method_2258_, lean_object* v_completeness_2259_, lean_object* v_inst_2260_, lean_object* v_inst_2261_, lean_object* v_inst_2262_, lean_object* v_inst_2263_, lean_object* v_initState_2264_, lean_object* v_handler_2265_, lean_object* v_onDidChange_2266_, lean_object* v_a_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(v_method_2258_, v_completeness_2259_, v_inst_2260_, v_inst_2261_, v_inst_2262_, v_inst_2263_, v_initState_2264_, v_handler_2265_, v_onDidChange_2266_);
return v_res_2268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler(lean_object* v_method_2269_, lean_object* v_completeness_2270_, lean_object* v_paramType_2271_, lean_object* v_inst_2272_, lean_object* v_inst_2273_, lean_object* v_respType_2274_, lean_object* v_inst_2275_, lean_object* v_stateType_2276_, lean_object* v_inst_2277_, lean_object* v_initState_2278_, lean_object* v_handler_2279_, lean_object* v_onDidChange_2280_){
_start:
{
lean_object* v___x_2282_; 
v___x_2282_ = l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(v_method_2269_, v_completeness_2270_, v_inst_2272_, v_inst_2273_, v_inst_2275_, v_inst_2277_, v_initState_2278_, v_handler_2279_, v_onDidChange_2280_);
return v___x_2282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___boxed(lean_object* v_method_2283_, lean_object* v_completeness_2284_, lean_object* v_paramType_2285_, lean_object* v_inst_2286_, lean_object* v_inst_2287_, lean_object* v_respType_2288_, lean_object* v_inst_2289_, lean_object* v_stateType_2290_, lean_object* v_inst_2291_, lean_object* v_initState_2292_, lean_object* v_handler_2293_, lean_object* v_onDidChange_2294_, lean_object* v_a_2295_){
_start:
{
lean_object* v_res_2296_; 
v_res_2296_ = l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler(v_method_2283_, v_completeness_2284_, v_paramType_2285_, v_inst_2286_, v_inst_2287_, v_respType_2288_, v_inst_2289_, v_stateType_2290_, v_inst_2291_, v_initState_2292_, v_handler_2293_, v_onDidChange_2294_);
return v_res_2296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0(lean_object* v_handler_2297_, lean_object* v_p_2298_, lean_object* v_s_2299_, lean_object* v___y_2300_){
_start:
{
lean_object* v___x_2302_; 
lean_inc_ref(v___y_2300_);
v___x_2302_ = lean_apply_4(v_handler_2297_, v_p_2298_, v_s_2299_, v___y_2300_, lean_box(0));
if (lean_obj_tag(v___x_2302_) == 0)
{
lean_object* v_a_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2321_; 
v_a_2303_ = lean_ctor_get(v___x_2302_, 0);
v_isSharedCheck_2321_ = !lean_is_exclusive(v___x_2302_);
if (v_isSharedCheck_2321_ == 0)
{
v___x_2305_ = v___x_2302_;
v_isShared_2306_ = v_isSharedCheck_2321_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_a_2303_);
lean_dec(v___x_2302_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2321_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v_fst_2307_; lean_object* v_snd_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2320_; 
v_fst_2307_ = lean_ctor_get(v_a_2303_, 0);
v_snd_2308_ = lean_ctor_get(v_a_2303_, 1);
v_isSharedCheck_2320_ = !lean_is_exclusive(v_a_2303_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2310_ = v_a_2303_;
v_isShared_2311_ = v_isSharedCheck_2320_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_snd_2308_);
lean_inc(v_fst_2307_);
lean_dec(v_a_2303_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2320_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
uint8_t v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2315_; 
v___x_2312_ = 1;
v___x_2313_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2313_, 0, v_fst_2307_);
lean_ctor_set_uint8(v___x_2313_, sizeof(void*)*1, v___x_2312_);
if (v_isShared_2311_ == 0)
{
lean_ctor_set(v___x_2310_, 0, v___x_2313_);
v___x_2315_ = v___x_2310_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v___x_2313_);
lean_ctor_set(v_reuseFailAlloc_2319_, 1, v_snd_2308_);
v___x_2315_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2317_; 
if (v_isShared_2306_ == 0)
{
lean_ctor_set(v___x_2305_, 0, v___x_2315_);
v___x_2317_ = v___x_2305_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
return v___x_2317_;
}
}
}
}
}
else
{
lean_object* v_a_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2329_; 
v_a_2322_ = lean_ctor_get(v___x_2302_, 0);
v_isSharedCheck_2329_ = !lean_is_exclusive(v___x_2302_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2324_ = v___x_2302_;
v_isShared_2325_ = v_isSharedCheck_2329_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_a_2322_);
lean_dec(v___x_2302_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2329_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
lean_object* v___x_2327_; 
if (v_isShared_2325_ == 0)
{
v___x_2327_ = v___x_2324_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2328_; 
v_reuseFailAlloc_2328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2328_, 0, v_a_2322_);
v___x_2327_ = v_reuseFailAlloc_2328_;
goto v_reusejp_2326_;
}
v_reusejp_2326_:
{
return v___x_2327_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object* v_handler_2330_, lean_object* v_p_2331_, lean_object* v_s_2332_, lean_object* v___y_2333_, lean_object* v___y_2334_){
_start:
{
lean_object* v_res_2335_; 
v_res_2335_ = l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0(v_handler_2330_, v_p_2331_, v_s_2332_, v___y_2333_);
lean_dec_ref(v___y_2333_);
return v_res_2335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg(lean_object* v_method_2336_, lean_object* v_inst_2337_, lean_object* v_inst_2338_, lean_object* v_inst_2339_, lean_object* v_inst_2340_, lean_object* v_initState_2341_, lean_object* v_handler_2342_, lean_object* v_onDidChange_2343_){
_start:
{
lean_object* v_handler_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
v_handler_2345_ = lean_alloc_closure((void*)(l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v_handler_2345_, 0, v_handler_2342_);
v___x_2346_ = lean_box(0);
v___x_2347_ = l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(v_method_2336_, v___x_2346_, v_inst_2337_, v_inst_2338_, v_inst_2339_, v_inst_2340_, v_initState_2341_, v_handler_2345_, v_onDidChange_2343_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg___boxed(lean_object* v_method_2348_, lean_object* v_inst_2349_, lean_object* v_inst_2350_, lean_object* v_inst_2351_, lean_object* v_inst_2352_, lean_object* v_initState_2353_, lean_object* v_handler_2354_, lean_object* v_onDidChange_2355_, lean_object* v_a_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg(v_method_2348_, v_inst_2349_, v_inst_2350_, v_inst_2351_, v_inst_2352_, v_initState_2353_, v_handler_2354_, v_onDidChange_2355_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler(lean_object* v_method_2358_, lean_object* v_paramType_2359_, lean_object* v_inst_2360_, lean_object* v_inst_2361_, lean_object* v_respType_2362_, lean_object* v_inst_2363_, lean_object* v_stateType_2364_, lean_object* v_inst_2365_, lean_object* v_initState_2366_, lean_object* v_handler_2367_, lean_object* v_onDidChange_2368_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l_Lean_Server_registerCompleteStatefulLspRequestHandler___redArg(v_method_2358_, v_inst_2360_, v_inst_2361_, v_inst_2363_, v_inst_2365_, v_initState_2366_, v_handler_2367_, v_onDidChange_2368_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerCompleteStatefulLspRequestHandler___boxed(lean_object* v_method_2371_, lean_object* v_paramType_2372_, lean_object* v_inst_2373_, lean_object* v_inst_2374_, lean_object* v_respType_2375_, lean_object* v_inst_2376_, lean_object* v_stateType_2377_, lean_object* v_inst_2378_, lean_object* v_initState_2379_, lean_object* v_handler_2380_, lean_object* v_onDidChange_2381_, lean_object* v_a_2382_){
_start:
{
lean_object* v_res_2383_; 
v_res_2383_ = l_Lean_Server_registerCompleteStatefulLspRequestHandler(v_method_2371_, v_paramType_2372_, v_inst_2373_, v_inst_2374_, v_respType_2375_, v_inst_2376_, v_stateType_2377_, v_inst_2378_, v_initState_2379_, v_handler_2380_, v_onDidChange_2381_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg(lean_object* v_method_2384_, lean_object* v_refreshMethod_2385_, lean_object* v_refreshIntervalMs_2386_, lean_object* v_inst_2387_, lean_object* v_inst_2388_, lean_object* v_inst_2389_, lean_object* v_inst_2390_, lean_object* v_initState_2391_, lean_object* v_handler_2392_, lean_object* v_onDidChange_2393_){
_start:
{
lean_object* v___x_2395_; lean_object* v___x_2396_; 
v___x_2395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2395_, 0, v_refreshMethod_2385_);
lean_ctor_set(v___x_2395_, 1, v_refreshIntervalMs_2386_);
v___x_2396_ = l___private_Lean_Server_Requests_0__Lean_Server_registerStatefulLspRequestHandler___redArg(v_method_2384_, v___x_2395_, v_inst_2387_, v_inst_2388_, v_inst_2389_, v_inst_2390_, v_initState_2391_, v_handler_2392_, v_onDidChange_2393_);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg___boxed(lean_object* v_method_2397_, lean_object* v_refreshMethod_2398_, lean_object* v_refreshIntervalMs_2399_, lean_object* v_inst_2400_, lean_object* v_inst_2401_, lean_object* v_inst_2402_, lean_object* v_inst_2403_, lean_object* v_initState_2404_, lean_object* v_handler_2405_, lean_object* v_onDidChange_2406_, lean_object* v_a_2407_){
_start:
{
lean_object* v_res_2408_; 
v_res_2408_ = l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg(v_method_2397_, v_refreshMethod_2398_, v_refreshIntervalMs_2399_, v_inst_2400_, v_inst_2401_, v_inst_2402_, v_inst_2403_, v_initState_2404_, v_handler_2405_, v_onDidChange_2406_);
return v_res_2408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler(lean_object* v_method_2409_, lean_object* v_refreshMethod_2410_, lean_object* v_refreshIntervalMs_2411_, lean_object* v_paramType_2412_, lean_object* v_inst_2413_, lean_object* v_inst_2414_, lean_object* v_respType_2415_, lean_object* v_inst_2416_, lean_object* v_stateType_2417_, lean_object* v_inst_2418_, lean_object* v_initState_2419_, lean_object* v_handler_2420_, lean_object* v_onDidChange_2421_){
_start:
{
lean_object* v___x_2423_; 
v___x_2423_ = l_Lean_Server_registerPartialStatefulLspRequestHandler___redArg(v_method_2409_, v_refreshMethod_2410_, v_refreshIntervalMs_2411_, v_inst_2413_, v_inst_2414_, v_inst_2416_, v_inst_2418_, v_initState_2419_, v_handler_2420_, v_onDidChange_2421_);
return v___x_2423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_registerPartialStatefulLspRequestHandler___boxed(lean_object* v_method_2424_, lean_object* v_refreshMethod_2425_, lean_object* v_refreshIntervalMs_2426_, lean_object* v_paramType_2427_, lean_object* v_inst_2428_, lean_object* v_inst_2429_, lean_object* v_respType_2430_, lean_object* v_inst_2431_, lean_object* v_stateType_2432_, lean_object* v_inst_2433_, lean_object* v_initState_2434_, lean_object* v_handler_2435_, lean_object* v_onDidChange_2436_, lean_object* v_a_2437_){
_start:
{
lean_object* v_res_2438_; 
v_res_2438_ = l_Lean_Server_registerPartialStatefulLspRequestHandler(v_method_2424_, v_refreshMethod_2425_, v_refreshIntervalMs_2426_, v_paramType_2427_, v_inst_2428_, v_inst_2429_, v_respType_2430_, v_inst_2431_, v_stateType_2432_, v_inst_2433_, v_initState_2434_, v_handler_2435_, v_onDidChange_2436_);
return v_res_2438_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_2439_, size_t v_i_2440_, lean_object* v_k_2441_){
_start:
{
size_t v___x_2442_; uint8_t v___x_2443_; 
v___x_2442_ = lean_array_size(v_keys_2439_);
v___x_2443_ = lean_usize_dec_lt(v_i_2440_, v___x_2442_);
if (v___x_2443_ == 0)
{
return v___x_2443_;
}
else
{
lean_object* v_k_x27_2444_; uint8_t v___x_2445_; 
v_k_x27_2444_ = lean_array_uget_borrowed(v_keys_2439_, v_i_2440_);
v___x_2445_ = lean_string_dec_eq(v_k_2441_, v_k_x27_2444_);
if (v___x_2445_ == 0)
{
size_t v___x_2446_; size_t v___x_2447_; 
v___x_2446_ = ((size_t)1ULL);
v___x_2447_ = lean_usize_add(v_i_2440_, v___x_2446_);
v_i_2440_ = v___x_2447_;
goto _start;
}
else
{
return v___x_2443_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_2449_, lean_object* v_i_2450_, lean_object* v_k_2451_){
_start:
{
uint8_t v___x_2452_; 
v___x_2452_ = lean_is_scalar(v_i_2450_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; uint8_t v___x_2454_; 
v___x_2453_ = lean_array_get_size(v_keys_2449_);
v___x_2454_ = lean_nat_dec_lt(v_i_2450_, v___x_2453_);
if (v___x_2454_ == 0)
{
lean_dec(v_i_2450_);
return v___x_2454_;
}
else
{
lean_object* v_k_x27_2455_; uint8_t v___x_2456_; 
v_k_x27_2455_ = lean_array_fget_borrowed(v_keys_2449_, v_i_2450_);
v___x_2456_ = lean_string_dec_eq(v_k_2451_, v_k_x27_2455_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
v___x_2457_ = lean_unsigned_to_nat(1u);
v___x_2458_ = lean_nat_add(v_i_2450_, v___x_2457_);
lean_dec(v_i_2450_);
v_i_2450_ = v___x_2458_;
goto _start;
}
else
{
lean_dec(v_i_2450_);
return v___x_2454_;
}
}
}
else
{
size_t v___x_2460_; uint8_t v___x_2461_; 
v___x_2460_ = lean_usize_of_nat(v_i_2450_);
lean_dec(v_i_2450_);
v___x_2461_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize(v_keys_2449_, v___x_2460_, v_k_2451_);
return v___x_2461_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_2462_, lean_object* v_i_2463_, lean_object* v_k_2464_){
_start:
{
size_t v_i_boxed_2465_; uint8_t v_res_2466_; lean_object* v_r_2467_; 
v_i_boxed_2465_ = lean_unbox_usize(v_i_2463_);
lean_dec(v_i_2463_);
v_res_2466_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___usize(v_keys_2462_, v_i_boxed_2465_, v_k_2464_);
lean_dec_ref(v_k_2464_);
lean_dec_ref(v_keys_2462_);
v_r_2467_ = lean_box(v_res_2466_);
return v_r_2467_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_2468_, lean_object* v_i_2469_, lean_object* v_k_2470_){
_start:
{
uint8_t v_res_2471_; lean_object* v_r_2472_; 
v_res_2471_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg(v_keys_2468_, v_i_2469_, v_k_2470_);
lean_dec_ref(v_k_2470_);
lean_dec_ref(v_keys_2468_);
v_r_2472_ = lean_box(v_res_2471_);
return v_r_2472_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg(lean_object* v_x_2473_, size_t v_x_2474_, lean_object* v_x_2475_){
_start:
{
if (lean_obj_tag(v_x_2473_) == 0)
{
lean_object* v_es_2476_; lean_object* v___x_2477_; size_t v___x_2478_; size_t v___x_2479_; lean_object* v_j_2480_; lean_object* v___x_2481_; 
v_es_2476_ = lean_ctor_get(v_x_2473_, 0);
v___x_2477_ = lean_box(2);
v___x_2478_ = ((size_t)31ULL);
v___x_2479_ = lean_usize_land(v_x_2474_, v___x_2478_);
v_j_2480_ = lean_usize_to_nat(v___x_2479_);
v___x_2481_ = lean_array_get_borrowed(v___x_2477_, v_es_2476_, v_j_2480_);
lean_dec(v_j_2480_);
switch(lean_obj_tag(v___x_2481_))
{
case 0:
{
lean_object* v_key_2482_; uint8_t v___x_2483_; 
v_key_2482_ = lean_ctor_get(v___x_2481_, 0);
v___x_2483_ = lean_string_dec_eq(v_x_2475_, v_key_2482_);
return v___x_2483_;
}
case 1:
{
lean_object* v_node_2484_; size_t v___x_2485_; size_t v___x_2486_; 
v_node_2484_ = lean_ctor_get(v___x_2481_, 0);
v___x_2485_ = ((size_t)5ULL);
v___x_2486_ = lean_usize_shift_right(v_x_2474_, v___x_2485_);
v_x_2473_ = v_node_2484_;
v_x_2474_ = v___x_2486_;
goto _start;
}
default: 
{
uint8_t v___x_2488_; 
v___x_2488_ = 0;
return v___x_2488_;
}
}
}
else
{
lean_object* v_ks_2489_; lean_object* v___x_2490_; uint8_t v___x_2491_; 
v_ks_2489_ = lean_ctor_get(v_x_2473_, 0);
v___x_2490_ = lean_unsigned_to_nat(0u);
v___x_2491_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg(v_ks_2489_, v___x_2490_, v_x_2475_);
return v___x_2491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg___boxed(lean_object* v_x_2492_, lean_object* v_x_2493_, lean_object* v_x_2494_){
_start:
{
size_t v_x_305__boxed_2495_; uint8_t v_res_2496_; lean_object* v_r_2497_; 
v_x_305__boxed_2495_ = lean_unbox_usize(v_x_2493_);
lean_dec(v_x_2493_);
v_res_2496_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg(v_x_2492_, v_x_305__boxed_2495_, v_x_2494_);
lean_dec_ref(v_x_2494_);
lean_dec_ref(v_x_2492_);
v_r_2497_ = lean_box(v_res_2496_);
return v_r_2497_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg(lean_object* v_x_2498_, lean_object* v_x_2499_){
_start:
{
uint64_t v___x_2500_; size_t v___x_2501_; uint8_t v___x_2502_; 
v___x_2500_ = lean_string_hash(v_x_2499_);
v___x_2501_ = lean_uint64_to_usize(v___x_2500_);
v___x_2502_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg(v_x_2498_, v___x_2501_, v_x_2499_);
return v___x_2502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg___boxed(lean_object* v_x_2503_, lean_object* v_x_2504_){
_start:
{
uint8_t v_res_2505_; lean_object* v_r_2506_; 
v_res_2505_ = l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg(v_x_2503_, v_x_2504_);
lean_dec_ref(v_x_2504_);
lean_dec_ref(v_x_2503_);
v_r_2506_ = lean_box(v_res_2505_);
return v_r_2506_;
}
}
LEAN_EXPORT uint8_t l_Lean_Server_isStatefulLspRequestMethod(lean_object* v_method_2507_){
_start:
{
lean_object* v___x_2509_; lean_object* v___x_2510_; uint8_t v___x_2511_; 
v___x_2509_ = l_Lean_Server_statefulRequestHandlers;
v___x_2510_ = lean_st_ref_get(v___x_2509_);
v___x_2511_ = l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg(v___x_2510_, v_method_2507_);
lean_dec(v___x_2510_);
return v___x_2511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_isStatefulLspRequestMethod___boxed(lean_object* v_method_2512_, lean_object* v_a_2513_){
_start:
{
uint8_t v_res_2514_; lean_object* v_r_2515_; 
v_res_2514_ = l_Lean_Server_isStatefulLspRequestMethod(v_method_2512_);
lean_dec_ref(v_method_2512_);
v_r_2515_ = lean_box(v_res_2514_);
return v_r_2515_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0(lean_object* v_00_u03b2_2516_, lean_object* v_x_2517_, lean_object* v_x_2518_){
_start:
{
uint8_t v___x_2519_; 
v___x_2519_ = l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___redArg(v_x_2517_, v_x_2518_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0___boxed(lean_object* v_00_u03b2_2520_, lean_object* v_x_2521_, lean_object* v_x_2522_){
_start:
{
uint8_t v_res_2523_; lean_object* v_r_2524_; 
v_res_2523_ = l_Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0(v_00_u03b2_2520_, v_x_2521_, v_x_2522_);
lean_dec_ref(v_x_2522_);
lean_dec_ref(v_x_2521_);
v_r_2524_ = lean_box(v_res_2523_);
return v_r_2524_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0(lean_object* v_00_u03b2_2525_, lean_object* v_x_2526_, size_t v_x_2527_, lean_object* v_x_2528_){
_start:
{
uint8_t v___x_2529_; 
v___x_2529_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___redArg(v_x_2526_, v_x_2527_, v_x_2528_);
return v___x_2529_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2530_, lean_object* v_x_2531_, lean_object* v_x_2532_, lean_object* v_x_2533_){
_start:
{
size_t v_x_375__boxed_2534_; uint8_t v_res_2535_; lean_object* v_r_2536_; 
v_x_375__boxed_2534_ = lean_unbox_usize(v_x_2532_);
lean_dec(v_x_2532_);
v_res_2535_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0(v_00_u03b2_2530_, v_x_2531_, v_x_375__boxed_2534_, v_x_2533_);
lean_dec_ref(v_x_2533_);
lean_dec_ref(v_x_2531_);
v_r_2536_ = lean_box(v_res_2535_);
return v_r_2536_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2537_, lean_object* v_keys_2538_, lean_object* v_vals_2539_, lean_object* v_heq_2540_, lean_object* v_i_2541_, lean_object* v_k_2542_){
_start:
{
uint8_t v___x_2543_; 
v___x_2543_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___redArg(v_keys_2538_, v_i_2541_, v_k_2542_);
return v___x_2543_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2544_, lean_object* v_keys_2545_, lean_object* v_vals_2546_, lean_object* v_heq_2547_, lean_object* v_i_2548_, lean_object* v_k_2549_){
_start:
{
uint8_t v_res_2550_; lean_object* v_r_2551_; 
v_res_2550_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Server_isStatefulLspRequestMethod_spec__0_spec__0_spec__1(v_00_u03b2_2544_, v_keys_2545_, v_vals_2546_, v_heq_2547_, v_i_2548_, v_k_2549_);
lean_dec_ref(v_k_2549_);
lean_dec_ref(v_vals_2546_);
lean_dec_ref(v_keys_2545_);
v_r_2551_ = lean_box(v_res_2550_);
return v_r_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_lookupStatefulLspRequestHandler(lean_object* v_method_2552_){
_start:
{
lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; 
v___x_2554_ = l_Lean_Server_statefulRequestHandlers;
v___x_2555_ = lean_st_ref_get(v___x_2554_);
v___x_2556_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_lookupLspRequestHandler_spec__0___redArg(v___x_2555_, v_method_2552_);
lean_dec(v___x_2555_);
return v___x_2556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_lookupStatefulLspRequestHandler___boxed(lean_object* v_method_2557_, lean_object* v_a_2558_){
_start:
{
lean_object* v_res_2559_; 
v_res_2559_ = l_Lean_Server_lookupStatefulLspRequestHandler(v_method_2557_);
lean_dec_ref(v_method_2557_);
return v_res_2559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2(lean_object* v_as_2560_, size_t v_i_2561_, size_t v_stop_2562_, lean_object* v_b_2563_){
_start:
{
uint8_t v___x_2564_; 
v___x_2564_ = lean_usize_dec_eq(v_i_2561_, v_stop_2562_);
if (v___x_2564_ == 0)
{
lean_object* v___x_2565_; lean_object* v_snd_2566_; lean_object* v_fst_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2590_; 
v___x_2565_ = lean_array_uget(v_as_2560_, v_i_2561_);
v_snd_2566_ = lean_ctor_get(v___x_2565_, 1);
v_fst_2567_ = lean_ctor_get(v___x_2565_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2565_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2569_ = v___x_2565_;
v_isShared_2570_ = v_isSharedCheck_2590_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_snd_2566_);
lean_inc(v_fst_2567_);
lean_dec(v___x_2565_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2590_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
lean_object* v_completeness_2571_; lean_object* v___y_2573_; 
v_completeness_2571_ = lean_ctor_get(v_snd_2566_, 8);
lean_inc(v_completeness_2571_);
lean_dec(v_snd_2566_);
if (lean_obj_tag(v_completeness_2571_) == 1)
{
lean_object* v_refreshMethod_2577_; lean_object* v_refreshIntervalMs_2578_; lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2589_; 
v_refreshMethod_2577_ = lean_ctor_get(v_completeness_2571_, 0);
v_refreshIntervalMs_2578_ = lean_ctor_get(v_completeness_2571_, 1);
v_isSharedCheck_2589_ = !lean_is_exclusive(v_completeness_2571_);
if (v_isSharedCheck_2589_ == 0)
{
v___x_2580_ = v_completeness_2571_;
v_isShared_2581_ = v_isSharedCheck_2589_;
goto v_resetjp_2579_;
}
else
{
lean_inc(v_refreshIntervalMs_2578_);
lean_inc(v_refreshMethod_2577_);
lean_dec(v_completeness_2571_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2589_;
goto v_resetjp_2579_;
}
v_resetjp_2579_:
{
lean_object* v___x_2583_; 
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 1, v_refreshIntervalMs_2578_);
lean_ctor_set(v___x_2569_, 0, v_refreshMethod_2577_);
v___x_2583_ = v___x_2569_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v_refreshMethod_2577_);
lean_ctor_set(v_reuseFailAlloc_2588_, 1, v_refreshIntervalMs_2578_);
v___x_2583_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
lean_object* v___x_2585_; 
if (v_isShared_2581_ == 0)
{
lean_ctor_set_tag(v___x_2580_, 0);
lean_ctor_set(v___x_2580_, 1, v___x_2583_);
lean_ctor_set(v___x_2580_, 0, v_fst_2567_);
v___x_2585_ = v___x_2580_;
goto v_reusejp_2584_;
}
else
{
lean_object* v_reuseFailAlloc_2587_; 
v_reuseFailAlloc_2587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2587_, 0, v_fst_2567_);
lean_ctor_set(v_reuseFailAlloc_2587_, 1, v___x_2583_);
v___x_2585_ = v_reuseFailAlloc_2587_;
goto v_reusejp_2584_;
}
v_reusejp_2584_:
{
lean_object* v___x_2586_; 
v___x_2586_ = lean_array_push(v_b_2563_, v___x_2585_);
v___y_2573_ = v___x_2586_;
goto v___jp_2572_;
}
}
}
}
else
{
lean_dec(v_completeness_2571_);
lean_del_object(v___x_2569_);
lean_dec(v_fst_2567_);
v___y_2573_ = v_b_2563_;
goto v___jp_2572_;
}
v___jp_2572_:
{
size_t v___x_2574_; size_t v___x_2575_; 
v___x_2574_ = ((size_t)1ULL);
v___x_2575_ = lean_usize_add(v_i_2561_, v___x_2574_);
v_i_2561_ = v___x_2575_;
v_b_2563_ = v___y_2573_;
goto _start;
}
}
}
else
{
return v_b_2563_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2___boxed(lean_object* v_as_2591_, lean_object* v_i_2592_, lean_object* v_stop_2593_, lean_object* v_b_2594_){
_start:
{
size_t v_i_boxed_2595_; size_t v_stop_boxed_2596_; lean_object* v_res_2597_; 
v_i_boxed_2595_ = lean_unbox_usize(v_i_2592_);
lean_dec(v_i_2592_);
v_stop_boxed_2596_ = lean_unbox_usize(v_stop_2593_);
lean_dec(v_stop_2593_);
v_res_2597_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2(v_as_2591_, v_i_boxed_2595_, v_stop_boxed_2596_, v_b_2594_);
lean_dec_ref(v_as_2591_);
return v_res_2597_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1(lean_object* v_as_2600_, lean_object* v_start_2601_, lean_object* v_stop_2602_){
_start:
{
lean_object* v___x_2603_; uint8_t v___x_2604_; 
v___x_2603_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___closed__0));
v___x_2604_ = lean_nat_dec_lt(v_start_2601_, v_stop_2602_);
if (v___x_2604_ == 0)
{
return v___x_2603_;
}
else
{
lean_object* v___x_2605_; uint8_t v___x_2606_; 
v___x_2605_ = lean_array_get_size(v_as_2600_);
v___x_2606_ = lean_nat_dec_le(v_stop_2602_, v___x_2605_);
if (v___x_2606_ == 0)
{
uint8_t v___x_2607_; 
v___x_2607_ = lean_nat_dec_lt(v_start_2601_, v___x_2605_);
if (v___x_2607_ == 0)
{
return v___x_2603_;
}
else
{
size_t v___x_2608_; size_t v___x_2609_; lean_object* v___x_2610_; 
v___x_2608_ = lean_usize_of_nat(v_start_2601_);
v___x_2609_ = lean_usize_of_nat(v___x_2605_);
v___x_2610_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2(v_as_2600_, v___x_2608_, v___x_2609_, v___x_2603_);
return v___x_2610_;
}
}
else
{
size_t v___x_2611_; size_t v___x_2612_; lean_object* v___x_2613_; 
v___x_2611_ = lean_usize_of_nat(v_start_2601_);
v___x_2612_ = lean_usize_of_nat(v_stop_2602_);
v___x_2613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1_spec__2(v_as_2600_, v___x_2611_, v___x_2612_, v___x_2603_);
return v___x_2613_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1___boxed(lean_object* v_as_2614_, lean_object* v_start_2615_, lean_object* v_stop_2616_){
_start:
{
lean_object* v_res_2617_; 
v_res_2617_ = l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1(v_as_2614_, v_start_2615_, v_stop_2616_);
lean_dec(v_stop_2616_);
lean_dec(v_start_2615_);
lean_dec_ref(v_as_2614_);
return v_res_2617_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize(lean_object* v_f_2618_, lean_object* v_keys_2619_, lean_object* v_vals_2620_, size_t v_i_2621_, lean_object* v_acc_2622_){
_start:
{
size_t v___x_2623_; uint8_t v___x_2624_; 
v___x_2623_ = lean_array_size(v_keys_2619_);
v___x_2624_ = lean_usize_dec_lt(v_i_2621_, v___x_2623_);
if (v___x_2624_ == 0)
{
lean_dec(v_f_2618_);
return v_acc_2622_;
}
else
{
lean_object* v_k_2625_; lean_object* v_v_2626_; lean_object* v___x_2627_; size_t v___x_2628_; size_t v___x_2629_; 
v_k_2625_ = lean_array_uget_borrowed(v_keys_2619_, v_i_2621_);
v_v_2626_ = lean_array_uget_borrowed(v_vals_2620_, v_i_2621_);
lean_inc(v_f_2618_);
lean_inc(v_v_2626_);
lean_inc(v_k_2625_);
v___x_2627_ = lean_apply_3(v_f_2618_, v_acc_2622_, v_k_2625_, v_v_2626_);
v___x_2628_ = ((size_t)1ULL);
v___x_2629_ = lean_usize_add(v_i_2621_, v___x_2628_);
v_i_2621_ = v___x_2629_;
v_acc_2622_ = v___x_2627_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg(lean_object* v_f_2631_, lean_object* v_keys_2632_, lean_object* v_vals_2633_, lean_object* v_i_2634_, lean_object* v_acc_2635_){
_start:
{
uint8_t v___x_2636_; 
v___x_2636_ = lean_is_scalar(v_i_2634_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; uint8_t v___x_2638_; 
v___x_2637_ = lean_array_get_size(v_keys_2632_);
v___x_2638_ = lean_nat_dec_lt(v_i_2634_, v___x_2637_);
if (v___x_2638_ == 0)
{
lean_dec(v_i_2634_);
lean_dec(v_f_2631_);
return v_acc_2635_;
}
else
{
lean_object* v_k_2639_; lean_object* v_v_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v_k_2639_ = lean_array_fget_borrowed(v_keys_2632_, v_i_2634_);
v_v_2640_ = lean_array_fget_borrowed(v_vals_2633_, v_i_2634_);
lean_inc(v_f_2631_);
lean_inc(v_v_2640_);
lean_inc(v_k_2639_);
v___x_2641_ = lean_apply_3(v_f_2631_, v_acc_2635_, v_k_2639_, v_v_2640_);
v___x_2642_ = lean_unsigned_to_nat(1u);
v___x_2643_ = lean_nat_add(v_i_2634_, v___x_2642_);
lean_dec(v_i_2634_);
v_i_2634_ = v___x_2643_;
v_acc_2635_ = v___x_2641_;
goto _start;
}
}
else
{
size_t v___x_2645_; lean_object* v___x_2646_; 
v___x_2645_ = lean_usize_of_nat(v_i_2634_);
lean_dec(v_i_2634_);
v___x_2646_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize(v_f_2631_, v_keys_2632_, v_vals_2633_, v___x_2645_, v_acc_2635_);
return v___x_2646_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize___boxed(lean_object* v_f_2647_, lean_object* v_keys_2648_, lean_object* v_vals_2649_, lean_object* v_i_2650_, lean_object* v_acc_2651_){
_start:
{
size_t v_i_boxed_2652_; lean_object* v_res_2653_; 
v_i_boxed_2652_ = lean_unbox_usize(v_i_2650_);
lean_dec(v_i_2650_);
v_res_2653_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___usize(v_f_2647_, v_keys_2648_, v_vals_2649_, v_i_boxed_2652_, v_acc_2651_);
lean_dec_ref(v_vals_2649_);
lean_dec_ref(v_keys_2648_);
return v_res_2653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg___boxed(lean_object* v_f_2654_, lean_object* v_keys_2655_, lean_object* v_vals_2656_, lean_object* v_i_2657_, lean_object* v_acc_2658_){
_start:
{
lean_object* v_res_2659_; 
v_res_2659_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg(v_f_2654_, v_keys_2655_, v_vals_2656_, v_i_2657_, v_acc_2658_);
lean_dec_ref(v_vals_2656_);
lean_dec_ref(v_keys_2655_);
return v_res_2659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_f_2660_, lean_object* v_as_2661_, size_t v_i_2662_, size_t v_stop_2663_, lean_object* v_b_2664_){
_start:
{
uint8_t v___x_2665_; 
v___x_2665_ = lean_usize_dec_eq(v_i_2662_, v_stop_2663_);
if (v___x_2665_ == 0)
{
lean_object* v___y_2667_; lean_object* v___x_2671_; 
v___x_2671_ = lean_array_uget_borrowed(v_as_2661_, v_i_2662_);
switch(lean_obj_tag(v___x_2671_))
{
case 0:
{
lean_object* v_key_2672_; lean_object* v_val_2673_; lean_object* v___x_2674_; 
v_key_2672_ = lean_ctor_get(v___x_2671_, 0);
v_val_2673_ = lean_ctor_get(v___x_2671_, 1);
lean_inc(v_f_2660_);
lean_inc(v_val_2673_);
lean_inc(v_key_2672_);
v___x_2674_ = lean_apply_3(v_f_2660_, v_b_2664_, v_key_2672_, v_val_2673_);
v___y_2667_ = v___x_2674_;
goto v___jp_2666_;
}
case 1:
{
lean_object* v_node_2675_; lean_object* v___x_2676_; 
v_node_2675_ = lean_ctor_get(v___x_2671_, 0);
lean_inc(v_f_2660_);
v___x_2676_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v_f_2660_, v_node_2675_, v_b_2664_);
v___y_2667_ = v___x_2676_;
goto v___jp_2666_;
}
default: 
{
v___y_2667_ = v_b_2664_;
goto v___jp_2666_;
}
}
v___jp_2666_:
{
size_t v___x_2668_; size_t v___x_2669_; 
v___x_2668_ = ((size_t)1ULL);
v___x_2669_ = lean_usize_add(v_i_2662_, v___x_2668_);
v_i_2662_ = v___x_2669_;
v_b_2664_ = v___y_2667_;
goto _start;
}
}
else
{
lean_dec(v_f_2660_);
return v_b_2664_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_f_2677_, lean_object* v_x_2678_, lean_object* v_x_2679_){
_start:
{
if (lean_obj_tag(v_x_2678_) == 0)
{
lean_object* v_es_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; uint8_t v___x_2683_; 
v_es_2680_ = lean_ctor_get(v_x_2678_, 0);
v___x_2681_ = lean_unsigned_to_nat(0u);
v___x_2682_ = lean_array_get_size(v_es_2680_);
v___x_2683_ = lean_nat_dec_lt(v___x_2681_, v___x_2682_);
if (v___x_2683_ == 0)
{
lean_dec(v_f_2677_);
return v_x_2679_;
}
else
{
size_t v___x_2684_; size_t v___x_2685_; lean_object* v___x_2686_; 
v___x_2684_ = ((size_t)0ULL);
v___x_2685_ = lean_usize_of_nat(v___x_2682_);
v___x_2686_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg(v_f_2677_, v_es_2680_, v___x_2684_, v___x_2685_, v_x_2679_);
return v___x_2686_;
}
}
else
{
lean_object* v_ks_2687_; lean_object* v_vs_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; 
v_ks_2687_ = lean_ctor_get(v_x_2678_, 0);
v_vs_2688_ = lean_ctor_get(v_x_2678_, 1);
v___x_2689_ = lean_unsigned_to_nat(0u);
v___x_2690_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg(v_f_2677_, v_ks_2687_, v_vs_2688_, v___x_2689_, v_x_2679_);
return v___x_2690_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_f_2691_, lean_object* v_x_2692_, lean_object* v_x_2693_){
_start:
{
lean_object* v_res_2694_; 
v_res_2694_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v_f_2691_, v_x_2692_, v_x_2693_);
lean_dec_ref(v_x_2692_);
return v_res_2694_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg___boxed(lean_object* v_f_2695_, lean_object* v_as_2696_, lean_object* v_i_2697_, lean_object* v_stop_2698_, lean_object* v_b_2699_){
_start:
{
size_t v_i_boxed_2700_; size_t v_stop_boxed_2701_; lean_object* v_res_2702_; 
v_i_boxed_2700_ = lean_unbox_usize(v_i_2697_);
lean_dec(v_i_2697_);
v_stop_boxed_2701_ = lean_unbox_usize(v_stop_2698_);
lean_dec(v_stop_2698_);
v_res_2702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg(v_f_2695_, v_as_2696_, v_i_boxed_2700_, v_stop_boxed_2701_, v_b_2699_);
lean_dec_ref(v_as_2696_);
return v_res_2702_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg___lam__0(lean_object* v_f_2703_, lean_object* v_x1_2704_, lean_object* v_x2_2705_, lean_object* v_x3_2706_){
_start:
{
lean_object* v___x_2707_; 
v___x_2707_ = lean_apply_3(v_f_2703_, v_x1_2704_, v_x2_2705_, v_x3_2706_);
return v___x_2707_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg(lean_object* v_map_2708_, lean_object* v_f_2709_, lean_object* v_init_2710_){
_start:
{
lean_object* v___f_2711_; lean_object* v___x_2712_; 
v___f_2711_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2711_, 0, v_f_2709_);
v___x_2712_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v___f_2711_, v_map_2708_, v_init_2710_);
return v___x_2712_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg___boxed(lean_object* v_map_2713_, lean_object* v_f_2714_, lean_object* v_init_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg(v_map_2713_, v_f_2714_, v_init_2715_);
lean_dec_ref(v_map_2713_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___lam__0(lean_object* v_ps_2717_, lean_object* v_k_2718_, lean_object* v_v_2719_){
_start:
{
lean_object* v___x_2720_; lean_object* v___x_2721_; 
v___x_2720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2720_, 0, v_k_2718_);
lean_ctor_set(v___x_2720_, 1, v_v_2719_);
v___x_2721_ = lean_array_push(v_ps_2717_, v___x_2720_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg(lean_object* v_m_2725_){
_start:
{
lean_object* v___f_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; 
v___f_2726_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__0));
v___x_2727_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___closed__1));
v___x_2728_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg(v_m_2725_, v___f_2726_, v___x_2727_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg___boxed(lean_object* v_m_2729_){
_start:
{
lean_object* v_res_2730_; 
v_res_2730_ = l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg(v_m_2729_);
lean_dec_ref(v_m_2729_);
return v_res_2730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_partialLspRequestHandlerMethods(){
_start:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2732_ = l_Lean_Server_statefulRequestHandlers;
v___x_2733_ = lean_st_ref_get(v___x_2732_);
v___x_2734_ = l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg(v___x_2733_);
lean_dec(v___x_2733_);
v___x_2735_ = lean_unsigned_to_nat(0u);
v___x_2736_ = lean_array_get_size(v___x_2734_);
v___x_2737_ = l_Array_filterMapM___at___00Lean_Server_partialLspRequestHandlerMethods_spec__1(v___x_2734_, v___x_2735_, v___x_2736_);
lean_dec_ref(v___x_2734_);
v___x_2738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2738_, 0, v___x_2737_);
return v___x_2738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_partialLspRequestHandlerMethods___boxed(lean_object* v_a_2739_){
_start:
{
lean_object* v_res_2740_; 
v_res_2740_ = l_Lean_Server_partialLspRequestHandlerMethods();
return v_res_2740_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0(lean_object* v_00_u03b2_2741_, lean_object* v_m_2742_){
_start:
{
lean_object* v___x_2743_; 
v___x_2743_ = l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___redArg(v_m_2742_);
return v___x_2743_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0___boxed(lean_object* v_00_u03b2_2744_, lean_object* v_m_2745_){
_start:
{
lean_object* v_res_2746_; 
v_res_2746_ = l_Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0(v_00_u03b2_2744_, v_m_2745_);
lean_dec_ref(v_m_2745_);
return v_res_2746_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0(lean_object* v_00_u03c3_2747_, lean_object* v_00_u03b2_2748_, lean_object* v_map_2749_, lean_object* v_f_2750_, lean_object* v_init_2751_){
_start:
{
lean_object* v___x_2752_; 
v___x_2752_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___redArg(v_map_2749_, v_f_2750_, v_init_2751_);
return v___x_2752_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0___boxed(lean_object* v_00_u03c3_2753_, lean_object* v_00_u03b2_2754_, lean_object* v_map_2755_, lean_object* v_f_2756_, lean_object* v_init_2757_){
_start:
{
lean_object* v_res_2758_; 
v_res_2758_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0(v_00_u03c3_2753_, v_00_u03b2_2754_, v_map_2755_, v_f_2756_, v_init_2757_);
lean_dec_ref(v_map_2755_);
return v_res_2758_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___redArg(lean_object* v_map_2759_, lean_object* v_f_2760_, lean_object* v_init_2761_){
_start:
{
lean_object* v___x_2762_; 
v___x_2762_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v_f_2760_, v_map_2759_, v_init_2761_);
return v___x_2762_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_map_2763_, lean_object* v_f_2764_, lean_object* v_init_2765_){
_start:
{
lean_object* v_res_2766_; 
v_res_2766_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___redArg(v_map_2763_, v_f_2764_, v_init_2765_);
lean_dec_ref(v_map_2763_);
return v_res_2766_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1(lean_object* v_00_u03c3_2767_, lean_object* v_00_u03b2_2768_, lean_object* v_map_2769_, lean_object* v_f_2770_, lean_object* v_init_2771_){
_start:
{
lean_object* v___x_2772_; 
v___x_2772_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v_f_2770_, v_map_2769_, v_init_2771_);
return v___x_2772_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_2773_, lean_object* v_00_u03b2_2774_, lean_object* v_map_2775_, lean_object* v_f_2776_, lean_object* v_init_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1(v_00_u03c3_2773_, v_00_u03b2_2774_, v_map_2775_, v_f_2776_, v_init_2777_);
lean_dec_ref(v_map_2775_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03c3_2779_, lean_object* v_00_u03b1_2780_, lean_object* v_00_u03b2_2781_, lean_object* v_f_2782_, lean_object* v_x_2783_, lean_object* v_x_2784_){
_start:
{
lean_object* v___x_2785_; 
v___x_2785_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___redArg(v_f_2782_, v_x_2783_, v_x_2784_);
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03c3_2786_, lean_object* v_00_u03b1_2787_, lean_object* v_00_u03b2_2788_, lean_object* v_f_2789_, lean_object* v_x_2790_, lean_object* v_x_2791_){
_start:
{
lean_object* v_res_2792_; 
v_res_2792_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3(v_00_u03c3_2786_, v_00_u03b1_2787_, v_00_u03b2_2788_, v_f_2789_, v_x_2790_, v_x_2791_);
lean_dec_ref(v_x_2790_);
return v_res_2792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b1_2793_, lean_object* v_00_u03b2_2794_, lean_object* v_00_u03c3_2795_, lean_object* v_f_2796_, lean_object* v_as_2797_, size_t v_i_2798_, size_t v_stop_2799_, lean_object* v_b_2800_){
_start:
{
lean_object* v___x_2801_; 
v___x_2801_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___redArg(v_f_2796_, v_as_2797_, v_i_2798_, v_stop_2799_, v_b_2800_);
return v___x_2801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5___boxed(lean_object* v_00_u03b1_2802_, lean_object* v_00_u03b2_2803_, lean_object* v_00_u03c3_2804_, lean_object* v_f_2805_, lean_object* v_as_2806_, lean_object* v_i_2807_, lean_object* v_stop_2808_, lean_object* v_b_2809_){
_start:
{
size_t v_i_boxed_2810_; size_t v_stop_boxed_2811_; lean_object* v_res_2812_; 
v_i_boxed_2810_ = lean_unbox_usize(v_i_2807_);
lean_dec(v_i_2807_);
v_stop_boxed_2811_ = lean_unbox_usize(v_stop_2808_);
lean_dec(v_stop_2808_);
v_res_2812_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__5(v_00_u03b1_2802_, v_00_u03b2_2803_, v_00_u03c3_2804_, v_f_2805_, v_as_2806_, v_i_boxed_2810_, v_stop_boxed_2811_, v_b_2809_);
lean_dec_ref(v_as_2806_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6(lean_object* v_00_u03c3_2813_, lean_object* v_00_u03b1_2814_, lean_object* v_00_u03b2_2815_, lean_object* v_f_2816_, lean_object* v_keys_2817_, lean_object* v_vals_2818_, lean_object* v_heq_2819_, lean_object* v_i_2820_, lean_object* v_acc_2821_){
_start:
{
lean_object* v___x_2822_; 
v___x_2822_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___redArg(v_f_2816_, v_keys_2817_, v_vals_2818_, v_i_2820_, v_acc_2821_);
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6___boxed(lean_object* v_00_u03c3_2823_, lean_object* v_00_u03b1_2824_, lean_object* v_00_u03b2_2825_, lean_object* v_f_2826_, lean_object* v_keys_2827_, lean_object* v_vals_2828_, lean_object* v_heq_2829_, lean_object* v_i_2830_, lean_object* v_acc_2831_){
_start:
{
lean_object* v_res_2832_; 
v_res_2832_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00Lean_Server_partialLspRequestHandlerMethods_spec__0_spec__0_spec__1_spec__3_spec__6(v_00_u03c3_2823_, v_00_u03b1_2824_, v_00_u03b2_2825_, v_f_2826_, v_keys_2827_, v_vals_2828_, v_heq_2829_, v_i_2830_, v_acc_2831_);
lean_dec_ref(v_vals_2828_);
lean_dec_ref(v_keys_2827_);
return v_res_2832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0(lean_object* v_inst_2833_, lean_object* v_pureOnDidChange_2834_, lean_object* v_method_2835_, lean_object* v_onDidChange_2836_, lean_object* v_p_2837_, lean_object* v___y_2838_, lean_object* v___y_2839_){
_start:
{
lean_object* v___x_2841_; lean_object* v___x_2842_; 
lean_inc(v_inst_2833_);
v___x_2841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2841_, 0, v_inst_2833_);
lean_ctor_set(v___x_2841_, 1, v___y_2838_);
lean_inc_ref(v___y_2839_);
lean_inc_ref(v_p_2837_);
v___x_2842_ = lean_apply_4(v_pureOnDidChange_2834_, v_p_2837_, v___x_2841_, v___y_2839_, lean_box(0));
if (lean_obj_tag(v___x_2842_) == 0)
{
lean_object* v_a_2843_; lean_object* v_snd_2844_; lean_object* v___x_2845_; 
v_a_2843_ = lean_ctor_get(v___x_2842_, 0);
lean_inc(v_a_2843_);
lean_dec_ref_known(v___x_2842_, 1);
v_snd_2844_ = lean_ctor_get(v_a_2843_, 1);
lean_inc(v_snd_2844_);
lean_dec(v_a_2843_);
v___x_2845_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_2835_, v_snd_2844_, v_inst_2833_);
lean_dec(v_inst_2833_);
lean_dec(v_snd_2844_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v_a_2846_; lean_object* v___x_2847_; 
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2845_, 1);
lean_inc_ref(v___y_2839_);
v___x_2847_ = lean_apply_4(v_onDidChange_2836_, v_p_2837_, v_a_2846_, v___y_2839_, lean_box(0));
if (lean_obj_tag(v___x_2847_) == 0)
{
lean_object* v_a_2848_; lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2865_; 
v_a_2848_ = lean_ctor_get(v___x_2847_, 0);
v_isSharedCheck_2865_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2865_ == 0)
{
v___x_2850_ = v___x_2847_;
v_isShared_2851_ = v_isSharedCheck_2865_;
goto v_resetjp_2849_;
}
else
{
lean_inc(v_a_2848_);
lean_dec(v___x_2847_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2865_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v_snd_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2863_; 
v_snd_2852_ = lean_ctor_get(v_a_2848_, 1);
v_isSharedCheck_2863_ = !lean_is_exclusive(v_a_2848_);
if (v_isSharedCheck_2863_ == 0)
{
lean_object* v_unused_2864_; 
v_unused_2864_ = lean_ctor_get(v_a_2848_, 0);
lean_dec(v_unused_2864_);
v___x_2854_ = v_a_2848_;
v_isShared_2855_ = v_isSharedCheck_2863_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_snd_2852_);
lean_dec(v_a_2848_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2863_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v___x_2856_; lean_object* v___x_2858_; 
v___x_2856_ = lean_box(0);
if (v_isShared_2855_ == 0)
{
lean_ctor_set(v___x_2854_, 0, v___x_2856_);
v___x_2858_ = v___x_2854_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v___x_2856_);
lean_ctor_set(v_reuseFailAlloc_2862_, 1, v_snd_2852_);
v___x_2858_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
lean_object* v___x_2860_; 
if (v_isShared_2851_ == 0)
{
lean_ctor_set(v___x_2850_, 0, v___x_2858_);
v___x_2860_ = v___x_2850_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v___x_2858_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
return v___x_2860_;
}
}
}
}
}
else
{
return v___x_2847_;
}
}
else
{
lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2873_; 
lean_dec_ref(v_p_2837_);
lean_dec_ref(v_onDidChange_2836_);
v_a_2866_ = lean_ctor_get(v___x_2845_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2845_);
if (v_isSharedCheck_2873_ == 0)
{
v___x_2868_ = v___x_2845_;
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_dec(v___x_2845_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2873_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2871_; 
if (v_isShared_2869_ == 0)
{
v___x_2871_ = v___x_2868_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_a_2866_);
v___x_2871_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
return v___x_2871_;
}
}
}
}
else
{
lean_object* v_a_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2881_; 
lean_dec_ref(v_p_2837_);
lean_dec_ref(v_onDidChange_2836_);
lean_dec(v_inst_2833_);
v_a_2874_ = lean_ctor_get(v___x_2842_, 0);
v_isSharedCheck_2881_ = !lean_is_exclusive(v___x_2842_);
if (v_isSharedCheck_2881_ == 0)
{
v___x_2876_ = v___x_2842_;
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_a_2874_);
lean_dec(v___x_2842_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2881_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v___x_2879_; 
if (v_isShared_2877_ == 0)
{
v___x_2879_ = v___x_2876_;
goto v_reusejp_2878_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v_a_2874_);
v___x_2879_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2878_;
}
v_reusejp_2878_:
{
return v___x_2879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0___boxed(lean_object* v_inst_2882_, lean_object* v_pureOnDidChange_2883_, lean_object* v_method_2884_, lean_object* v_onDidChange_2885_, lean_object* v_p_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_, lean_object* v___y_2889_){
_start:
{
lean_object* v_res_2890_; 
v_res_2890_ = l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0(v_inst_2882_, v_pureOnDidChange_2883_, v_method_2884_, v_onDidChange_2885_, v_p_2886_, v___y_2887_, v___y_2888_);
lean_dec_ref(v___y_2888_);
lean_dec_ref(v_method_2884_);
return v_res_2890_;
}
}
static lean_object* _init_l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_2892_; lean_object* v___x_2893_; 
v___x_2892_ = ((lean_object*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__0));
v___x_2893_ = l_Lean_Server_RequestError_internalError(v___x_2892_);
return v___x_2893_;
}
}
static lean_object* _init_l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_2895_; lean_object* v___x_2896_; 
v___x_2895_ = ((lean_object*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__2));
v___x_2896_ = l_Lean_Server_RequestError_internalError(v___x_2895_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1(lean_object* v_inst_2897_, lean_object* v_inst_2898_, lean_object* v_pureHandle_2899_, lean_object* v_inst_2900_, lean_object* v_method_2901_, lean_object* v_handler_2902_, lean_object* v_p_2903_, lean_object* v_s_2904_, lean_object* v___y_2905_){
_start:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; 
lean_inc(v_p_2903_);
v___x_2907_ = lean_apply_1(v_inst_2897_, v_p_2903_);
lean_inc(v_inst_2898_);
v___x_2908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2908_, 0, v_inst_2898_);
lean_ctor_set(v___x_2908_, 1, v_s_2904_);
lean_inc_ref(v___y_2905_);
v___x_2909_ = lean_apply_4(v_pureHandle_2899_, v___x_2907_, v___x_2908_, v___y_2905_, lean_box(0));
if (lean_obj_tag(v___x_2909_) == 0)
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2944_; 
v_a_2910_ = lean_ctor_get(v___x_2909_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2909_);
if (v_isSharedCheck_2944_ == 0)
{
v___x_2912_ = v___x_2909_;
v_isShared_2913_ = v_isSharedCheck_2944_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2909_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2944_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v_fst_2914_; lean_object* v_snd_2915_; lean_object* v_response_x3f_2916_; lean_object* v_serialized_2917_; uint8_t v_isComplete_2918_; lean_object* v_a_2920_; 
v_fst_2914_ = lean_ctor_get(v_a_2910_, 0);
lean_inc(v_fst_2914_);
v_snd_2915_ = lean_ctor_get(v_a_2910_, 1);
lean_inc(v_snd_2915_);
lean_dec(v_a_2910_);
v_response_x3f_2916_ = lean_ctor_get(v_fst_2914_, 0);
lean_inc(v_response_x3f_2916_);
v_serialized_2917_ = lean_ctor_get(v_fst_2914_, 1);
lean_inc_ref(v_serialized_2917_);
v_isComplete_2918_ = lean_ctor_get_uint8(v_fst_2914_, sizeof(void*)*2);
lean_dec(v_fst_2914_);
if (lean_obj_tag(v_response_x3f_2916_) == 0)
{
lean_object* v___x_2939_; 
v___x_2939_ = l_Lean_Json_parse(v_serialized_2917_);
if (lean_obj_tag(v___x_2939_) == 1)
{
lean_object* v_a_2940_; 
v_a_2940_ = lean_ctor_get(v___x_2939_, 0);
lean_inc(v_a_2940_);
lean_dec_ref_known(v___x_2939_, 1);
v_a_2920_ = v_a_2940_;
goto v___jp_2919_;
}
else
{
lean_object* v___x_2941_; lean_object* v___x_2942_; 
lean_dec_ref(v___x_2939_);
lean_dec(v_snd_2915_);
lean_del_object(v___x_2912_);
lean_dec(v_p_2903_);
lean_dec_ref(v_handler_2902_);
lean_dec_ref(v_inst_2900_);
lean_dec(v_inst_2898_);
v___x_2941_ = lean_obj_once(&l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3, &l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3_once, _init_l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__3);
v___x_2942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
return v___x_2942_;
}
}
else
{
lean_object* v_val_2943_; 
lean_dec_ref(v_serialized_2917_);
v_val_2943_ = lean_ctor_get(v_response_x3f_2916_, 0);
lean_inc(v_val_2943_);
lean_dec_ref_known(v_response_x3f_2916_, 1);
v_a_2920_ = v_val_2943_;
goto v___jp_2919_;
}
v___jp_2919_:
{
lean_object* v___x_2921_; 
v___x_2921_ = lean_apply_1(v_inst_2900_, v_a_2920_);
if (lean_obj_tag(v___x_2921_) == 1)
{
lean_object* v_a_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; 
lean_del_object(v___x_2912_);
v_a_2922_ = lean_ctor_get(v___x_2921_, 0);
lean_inc(v_a_2922_);
lean_dec_ref_known(v___x_2921_, 1);
v___x_2923_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2923_, 0, v_a_2922_);
lean_ctor_set_uint8(v___x_2923_, sizeof(void*)*1, v_isComplete_2918_);
v___x_2924_ = l___private_Lean_Server_Requests_0__Lean_Server_getState_x21___redArg(v_method_2901_, v_snd_2915_, v_inst_2898_);
lean_dec(v_inst_2898_);
lean_dec(v_snd_2915_);
if (lean_obj_tag(v___x_2924_) == 0)
{
lean_object* v_a_2925_; lean_object* v___x_2926_; 
v_a_2925_ = lean_ctor_get(v___x_2924_, 0);
lean_inc(v_a_2925_);
lean_dec_ref_known(v___x_2924_, 1);
lean_inc_ref(v___y_2905_);
v___x_2926_ = lean_apply_5(v_handler_2902_, v_p_2903_, v___x_2923_, v_a_2925_, v___y_2905_, lean_box(0));
return v___x_2926_;
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_dec_ref_known(v___x_2923_, 1);
lean_dec(v_p_2903_);
lean_dec_ref(v_handler_2902_);
v_a_2927_ = lean_ctor_get(v___x_2924_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2924_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2924_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2924_);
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
lean_object* v___x_2935_; lean_object* v___x_2937_; 
lean_dec_ref(v___x_2921_);
lean_dec(v_snd_2915_);
lean_dec(v_p_2903_);
lean_dec_ref(v_handler_2902_);
lean_dec(v_inst_2898_);
v___x_2935_ = lean_obj_once(&l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1, &l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1_once, _init_l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___closed__1);
if (v_isShared_2913_ == 0)
{
lean_ctor_set_tag(v___x_2912_, 1);
lean_ctor_set(v___x_2912_, 0, v___x_2935_);
v___x_2937_ = v___x_2912_;
goto v_reusejp_2936_;
}
else
{
lean_object* v_reuseFailAlloc_2938_; 
v_reuseFailAlloc_2938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2938_, 0, v___x_2935_);
v___x_2937_ = v_reuseFailAlloc_2938_;
goto v_reusejp_2936_;
}
v_reusejp_2936_:
{
return v___x_2937_;
}
}
}
}
}
else
{
lean_object* v_a_2945_; lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_2952_; 
lean_dec(v_p_2903_);
lean_dec_ref(v_handler_2902_);
lean_dec_ref(v_inst_2900_);
lean_dec(v_inst_2898_);
v_a_2945_ = lean_ctor_get(v___x_2909_, 0);
v_isSharedCheck_2952_ = !lean_is_exclusive(v___x_2909_);
if (v_isSharedCheck_2952_ == 0)
{
v___x_2947_ = v___x_2909_;
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
else
{
lean_inc(v_a_2945_);
lean_dec(v___x_2909_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
lean_object* v___x_2950_; 
if (v_isShared_2948_ == 0)
{
v___x_2950_ = v___x_2947_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2951_; 
v_reuseFailAlloc_2951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2951_, 0, v_a_2945_);
v___x_2950_ = v_reuseFailAlloc_2951_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
return v___x_2950_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___boxed(lean_object* v_inst_2953_, lean_object* v_inst_2954_, lean_object* v_pureHandle_2955_, lean_object* v_inst_2956_, lean_object* v_method_2957_, lean_object* v_handler_2958_, lean_object* v_p_2959_, lean_object* v_s_2960_, lean_object* v___y_2961_, lean_object* v___y_2962_){
_start:
{
lean_object* v_res_2963_; 
v_res_2963_ = l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1(v_inst_2953_, v_inst_2954_, v_pureHandle_2955_, v_inst_2956_, v_method_2957_, v_handler_2958_, v_p_2959_, v_s_2960_, v___y_2961_);
lean_dec_ref(v___y_2961_);
lean_dec_ref(v_method_2957_);
return v_res_2963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg(lean_object* v_method_2965_, lean_object* v_inst_2966_, lean_object* v_inst_2967_, lean_object* v_inst_2968_, lean_object* v_inst_2969_, lean_object* v_inst_2970_, lean_object* v_inst_2971_, lean_object* v_handler_2972_, lean_object* v_onDidChange_2973_){
_start:
{
uint8_t v___x_2975_; 
v___x_2975_ = l_Lean_initializing();
if (v___x_2975_ == 0)
{
lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; 
lean_dec_ref(v_onDidChange_2973_);
lean_dec_ref(v_handler_2972_);
lean_dec(v_inst_2971_);
lean_dec_ref(v_inst_2970_);
lean_dec_ref(v_inst_2969_);
lean_dec_ref(v_inst_2968_);
lean_dec_ref(v_inst_2967_);
lean_dec_ref(v_inst_2966_);
v___x_2976_ = ((lean_object*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___closed__0));
v___x_2977_ = lean_string_append(v___x_2976_, v_method_2965_);
lean_dec_ref(v_method_2965_);
v___x_2978_ = ((lean_object*)(l_Lean_Server_registerLspRequestHandler___redArg___closed__3));
v___x_2979_ = lean_string_append(v___x_2977_, v___x_2978_);
v___x_2980_ = lean_mk_io_user_error(v___x_2979_);
v___x_2981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2981_, 0, v___x_2980_);
return v___x_2981_;
}
else
{
lean_object* v___x_2982_; 
v___x_2982_ = l_Lean_Server_lookupStatefulLspRequestHandler(v_method_2965_);
if (lean_obj_tag(v___x_2982_) == 1)
{
lean_object* v_val_2983_; lean_object* v_pureHandle_2984_; lean_object* v_pureOnDidChange_2985_; lean_object* v_initState_2986_; lean_object* v_completeness_2987_; lean_object* v___f_2988_; lean_object* v___f_2989_; lean_object* v___x_2990_; 
v_val_2983_ = lean_ctor_get(v___x_2982_, 0);
lean_inc(v_val_2983_);
lean_dec_ref_known(v___x_2982_, 1);
v_pureHandle_2984_ = lean_ctor_get(v_val_2983_, 1);
lean_inc_ref(v_pureHandle_2984_);
v_pureOnDidChange_2985_ = lean_ctor_get(v_val_2983_, 3);
lean_inc_ref(v_pureOnDidChange_2985_);
v_initState_2986_ = lean_ctor_get(v_val_2983_, 6);
lean_inc(v_initState_2986_);
v_completeness_2987_ = lean_ctor_get(v_val_2983_, 8);
lean_inc(v_completeness_2987_);
lean_dec(v_val_2983_);
lean_inc_ref_n(v_method_2965_, 2);
lean_inc_n(v_inst_2971_, 2);
v___f_2988_ = lean_alloc_closure((void*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__0___boxed), 8, 4);
lean_closure_set(v___f_2988_, 0, v_inst_2971_);
lean_closure_set(v___f_2988_, 1, v_pureOnDidChange_2985_);
lean_closure_set(v___f_2988_, 2, v_method_2965_);
lean_closure_set(v___f_2988_, 3, v_onDidChange_2973_);
v___f_2989_ = lean_alloc_closure((void*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___lam__1___boxed), 10, 6);
lean_closure_set(v___f_2989_, 0, v_inst_2967_);
lean_closure_set(v___f_2989_, 1, v_inst_2971_);
lean_closure_set(v___f_2989_, 2, v_pureHandle_2984_);
lean_closure_set(v___f_2989_, 3, v_inst_2969_);
lean_closure_set(v___f_2989_, 4, v_method_2965_);
lean_closure_set(v___f_2989_, 5, v_handler_2972_);
v___x_2990_ = l___private_Lean_Server_Requests_0__Lean_Server_getIOState_x21___redArg(v_method_2965_, v_initState_2986_, v_inst_2971_);
lean_dec(v_initState_2986_);
if (lean_obj_tag(v___x_2990_) == 0)
{
lean_object* v_a_2991_; lean_object* v___x_2992_; 
v_a_2991_ = lean_ctor_get(v___x_2990_, 0);
lean_inc(v_a_2991_);
lean_dec_ref_known(v___x_2990_, 1);
v___x_2992_ = l___private_Lean_Server_Requests_0__Lean_Server_overrideStatefulLspRequestHandler___redArg(v_method_2965_, v_completeness_2987_, v_inst_2966_, v_inst_2968_, v_inst_2970_, v_inst_2971_, v_a_2991_, v___f_2989_, v___f_2988_);
return v___x_2992_;
}
else
{
lean_object* v_a_2993_; lean_object* v___x_2995_; uint8_t v_isShared_2996_; uint8_t v_isSharedCheck_3000_; 
lean_dec_ref(v___f_2989_);
lean_dec_ref(v___f_2988_);
lean_dec(v_completeness_2987_);
lean_dec(v_inst_2971_);
lean_dec_ref(v_inst_2970_);
lean_dec_ref(v_inst_2968_);
lean_dec_ref(v_inst_2966_);
lean_dec_ref(v_method_2965_);
v_a_2993_ = lean_ctor_get(v___x_2990_, 0);
v_isSharedCheck_3000_ = !lean_is_exclusive(v___x_2990_);
if (v_isSharedCheck_3000_ == 0)
{
v___x_2995_ = v___x_2990_;
v_isShared_2996_ = v_isSharedCheck_3000_;
goto v_resetjp_2994_;
}
else
{
lean_inc(v_a_2993_);
lean_dec(v___x_2990_);
v___x_2995_ = lean_box(0);
v_isShared_2996_ = v_isSharedCheck_3000_;
goto v_resetjp_2994_;
}
v_resetjp_2994_:
{
lean_object* v___x_2998_; 
if (v_isShared_2996_ == 0)
{
v___x_2998_ = v___x_2995_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_2999_; 
v_reuseFailAlloc_2999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2999_, 0, v_a_2993_);
v___x_2998_ = v_reuseFailAlloc_2999_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
return v___x_2998_;
}
}
}
}
else
{
lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; 
lean_dec(v___x_2982_);
lean_dec_ref(v_onDidChange_2973_);
lean_dec_ref(v_handler_2972_);
lean_dec(v_inst_2971_);
lean_dec_ref(v_inst_2970_);
lean_dec_ref(v_inst_2969_);
lean_dec_ref(v_inst_2968_);
lean_dec_ref(v_inst_2967_);
lean_dec_ref(v_inst_2966_);
v___x_3001_ = ((lean_object*)(l_Lean_Server_chainStatefulLspRequestHandler___redArg___closed__0));
v___x_3002_ = lean_string_append(v___x_3001_, v_method_2965_);
lean_dec_ref(v_method_2965_);
v___x_3003_ = ((lean_object*)(l_Lean_Server_chainLspRequestHandler___redArg___closed__1));
v___x_3004_ = lean_string_append(v___x_3002_, v___x_3003_);
v___x_3005_ = lean_mk_io_user_error(v___x_3004_);
v___x_3006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3006_, 0, v___x_3005_);
return v___x_3006_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___redArg___boxed(lean_object* v_method_3007_, lean_object* v_inst_3008_, lean_object* v_inst_3009_, lean_object* v_inst_3010_, lean_object* v_inst_3011_, lean_object* v_inst_3012_, lean_object* v_inst_3013_, lean_object* v_handler_3014_, lean_object* v_onDidChange_3015_, lean_object* v_a_3016_){
_start:
{
lean_object* v_res_3017_; 
v_res_3017_ = l_Lean_Server_chainStatefulLspRequestHandler___redArg(v_method_3007_, v_inst_3008_, v_inst_3009_, v_inst_3010_, v_inst_3011_, v_inst_3012_, v_inst_3013_, v_handler_3014_, v_onDidChange_3015_);
return v_res_3017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler(lean_object* v_method_3018_, lean_object* v_paramType_3019_, lean_object* v_inst_3020_, lean_object* v_inst_3021_, lean_object* v_inst_3022_, lean_object* v_respType_3023_, lean_object* v_inst_3024_, lean_object* v_inst_3025_, lean_object* v_stateType_3026_, lean_object* v_inst_3027_, lean_object* v_handler_3028_, lean_object* v_onDidChange_3029_){
_start:
{
lean_object* v___x_3031_; 
v___x_3031_ = l_Lean_Server_chainStatefulLspRequestHandler___redArg(v_method_3018_, v_inst_3020_, v_inst_3021_, v_inst_3022_, v_inst_3024_, v_inst_3025_, v_inst_3027_, v_handler_3028_, v_onDidChange_3029_);
return v___x_3031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_chainStatefulLspRequestHandler___boxed(lean_object* v_method_3032_, lean_object* v_paramType_3033_, lean_object* v_inst_3034_, lean_object* v_inst_3035_, lean_object* v_inst_3036_, lean_object* v_respType_3037_, lean_object* v_inst_3038_, lean_object* v_inst_3039_, lean_object* v_stateType_3040_, lean_object* v_inst_3041_, lean_object* v_handler_3042_, lean_object* v_onDidChange_3043_, lean_object* v_a_3044_){
_start:
{
lean_object* v_res_3045_; 
v_res_3045_ = l_Lean_Server_chainStatefulLspRequestHandler(v_method_3032_, v_paramType_3033_, v_inst_3034_, v_inst_3035_, v_inst_3036_, v_respType_3037_, v_inst_3038_, v_inst_3039_, v_stateType_3040_, v_inst_3041_, v_handler_3042_, v_onDidChange_3043_);
return v_res_3045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___lam__0(lean_object* v_p_3046_, lean_object* v_x_3047_, lean_object* v_handler_3048_, lean_object* v___y_3049_){
_start:
{
lean_object* v_onDidChange_3051_; lean_object* v___x_3052_; 
v_onDidChange_3051_ = lean_ctor_get(v_handler_3048_, 4);
lean_inc_ref(v_onDidChange_3051_);
lean_dec_ref(v_handler_3048_);
lean_inc_ref(v___y_3049_);
v___x_3052_ = lean_apply_3(v_onDidChange_3051_, v_p_3046_, v___y_3049_, lean_box(0));
return v___x_3052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___lam__0___boxed(lean_object* v_p_3053_, lean_object* v_x_3054_, lean_object* v_handler_3055_, lean_object* v___y_3056_, lean_object* v___y_3057_){
_start:
{
lean_object* v_res_3058_; 
v_res_3058_ = l_Lean_Server_handleOnDidChange___lam__0(v_p_3053_, v_x_3054_, v_handler_3055_, v___y_3056_);
lean_dec_ref(v___y_3056_);
lean_dec_ref(v_x_3054_);
return v_res_3058_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0(lean_object* v_f_3059_, lean_object* v_x_3060_, lean_object* v___y_3061_, lean_object* v___y_3062_, lean_object* v___y_3063_){
_start:
{
lean_object* v___x_3065_; 
lean_inc_ref(v___y_3063_);
v___x_3065_ = lean_apply_4(v_f_3059_, v___y_3061_, v___y_3062_, v___y_3063_, lean_box(0));
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0___boxed(lean_object* v_f_3066_, lean_object* v_x_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_, lean_object* v___y_3071_){
_start:
{
lean_object* v_res_3072_; 
v_res_3072_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0(v_f_3066_, v_x_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
lean_dec_ref(v___y_3070_);
return v_res_3072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object* v_f_3073_, lean_object* v_keys_3074_, lean_object* v_vals_3075_, size_t v_i_3076_, lean_object* v_acc_3077_, lean_object* v___y_3078_){
_start:
{
size_t v___x_3080_; uint8_t v___x_3081_; 
v___x_3080_ = lean_array_size(v_keys_3074_);
v___x_3081_ = lean_usize_dec_lt(v_i_3076_, v___x_3080_);
if (v___x_3081_ == 0)
{
lean_object* v___x_3082_; 
lean_dec_ref(v_f_3073_);
v___x_3082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3082_, 0, v_acc_3077_);
return v___x_3082_;
}
else
{
lean_object* v_k_3083_; lean_object* v_v_3084_; lean_object* v___x_3085_; 
v_k_3083_ = lean_array_uget_borrowed(v_keys_3074_, v_i_3076_);
v_v_3084_ = lean_array_uget_borrowed(v_vals_3075_, v_i_3076_);
lean_inc_ref(v_f_3073_);
lean_inc_ref(v___y_3078_);
lean_inc(v_v_3084_);
lean_inc(v_k_3083_);
v___x_3085_ = lean_apply_5(v_f_3073_, v_acc_3077_, v_k_3083_, v_v_3084_, v___y_3078_, lean_box(0));
if (lean_obj_tag(v___x_3085_) == 0)
{
lean_object* v_a_3086_; size_t v___x_3087_; size_t v___x_3088_; 
v_a_3086_ = lean_ctor_get(v___x_3085_, 0);
lean_inc(v_a_3086_);
lean_dec_ref_known(v___x_3085_, 1);
v___x_3087_ = ((size_t)1ULL);
v___x_3088_ = lean_usize_add(v_i_3076_, v___x_3087_);
v_i_3076_ = v___x_3088_;
v_acc_3077_ = v_a_3086_;
goto _start;
}
else
{
lean_dec_ref(v_f_3073_);
return v___x_3085_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_f_3090_, lean_object* v_keys_3091_, lean_object* v_vals_3092_, lean_object* v_i_3093_, lean_object* v_acc_3094_, lean_object* v___y_3095_){
_start:
{
uint8_t v___x_3097_; 
v___x_3097_ = lean_is_scalar(v_i_3093_);
if (v___x_3097_ == 0)
{
lean_object* v___x_3098_; uint8_t v___x_3099_; 
v___x_3098_ = lean_array_get_size(v_keys_3091_);
v___x_3099_ = lean_nat_dec_lt(v_i_3093_, v___x_3098_);
if (v___x_3099_ == 0)
{
lean_object* v___x_3100_; 
lean_dec(v_i_3093_);
lean_dec_ref(v_f_3090_);
v___x_3100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3100_, 0, v_acc_3094_);
return v___x_3100_;
}
else
{
lean_object* v_k_3101_; lean_object* v_v_3102_; lean_object* v___x_3103_; 
v_k_3101_ = lean_array_fget_borrowed(v_keys_3091_, v_i_3093_);
v_v_3102_ = lean_array_fget_borrowed(v_vals_3092_, v_i_3093_);
lean_inc_ref(v_f_3090_);
lean_inc_ref(v___y_3095_);
lean_inc(v_v_3102_);
lean_inc(v_k_3101_);
v___x_3103_ = lean_apply_5(v_f_3090_, v_acc_3094_, v_k_3101_, v_v_3102_, v___y_3095_, lean_box(0));
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v_a_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; 
v_a_3104_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3104_);
lean_dec_ref_known(v___x_3103_, 1);
v___x_3105_ = lean_unsigned_to_nat(1u);
v___x_3106_ = lean_nat_add(v_i_3093_, v___x_3105_);
lean_dec(v_i_3093_);
v_i_3093_ = v___x_3106_;
v_acc_3094_ = v_a_3104_;
goto _start;
}
else
{
lean_dec(v_i_3093_);
lean_dec_ref(v_f_3090_);
return v___x_3103_;
}
}
}
else
{
size_t v___x_3108_; lean_object* v___x_3109_; 
v___x_3108_ = lean_usize_of_nat(v_i_3093_);
lean_dec(v_i_3093_);
v___x_3109_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_f_3090_, v_keys_3091_, v_vals_3092_, v___x_3108_, v_acc_3094_, v___y_3095_);
return v___x_3109_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_f_3110_, lean_object* v_keys_3111_, lean_object* v_vals_3112_, lean_object* v_i_3113_, lean_object* v_acc_3114_, lean_object* v___y_3115_, lean_object* v___y_3116_){
_start:
{
size_t v_i_boxed_3117_; lean_object* v_res_3118_; 
v_i_boxed_3117_ = lean_unbox_usize(v_i_3113_);
lean_dec(v_i_3113_);
v_res_3118_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_f_3110_, v_keys_3111_, v_vals_3112_, v_i_boxed_3117_, v_acc_3114_, v___y_3115_);
lean_dec_ref(v___y_3115_);
lean_dec_ref(v_vals_3112_);
lean_dec_ref(v_keys_3111_);
return v_res_3118_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_f_3119_, lean_object* v_keys_3120_, lean_object* v_vals_3121_, lean_object* v_i_3122_, lean_object* v_acc_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_){
_start:
{
lean_object* v_res_3126_; 
v_res_3126_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg(v_f_3119_, v_keys_3120_, v_vals_3121_, v_i_3122_, v_acc_3123_, v___y_3124_);
lean_dec_ref(v___y_3124_);
lean_dec_ref(v_vals_3121_);
lean_dec_ref(v_keys_3120_);
return v_res_3126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_f_3127_, lean_object* v_as_3128_, size_t v_i_3129_, size_t v_stop_3130_, lean_object* v_b_3131_, lean_object* v___y_3132_){
_start:
{
uint8_t v___x_3134_; 
v___x_3134_ = lean_usize_dec_eq(v_i_3129_, v_stop_3130_);
if (v___x_3134_ == 0)
{
lean_object* v_a_3136_; lean_object* v___y_3141_; lean_object* v___x_3143_; 
v___x_3143_ = lean_array_uget_borrowed(v_as_3128_, v_i_3129_);
switch(lean_obj_tag(v___x_3143_))
{
case 0:
{
lean_object* v_key_3144_; lean_object* v_val_3145_; lean_object* v___x_3146_; 
v_key_3144_ = lean_ctor_get(v___x_3143_, 0);
v_val_3145_ = lean_ctor_get(v___x_3143_, 1);
lean_inc_ref(v_f_3127_);
lean_inc_ref(v___y_3132_);
lean_inc(v_val_3145_);
lean_inc(v_key_3144_);
v___x_3146_ = lean_apply_5(v_f_3127_, v_b_3131_, v_key_3144_, v_val_3145_, v___y_3132_, lean_box(0));
v___y_3141_ = v___x_3146_;
goto v___jp_3140_;
}
case 1:
{
lean_object* v_node_3147_; lean_object* v___x_3148_; 
v_node_3147_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_node_3147_);
lean_inc_ref(v_f_3127_);
v___x_3148_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v_f_3127_, v_node_3147_, v_b_3131_, v___y_3132_);
v___y_3141_ = v___x_3148_;
goto v___jp_3140_;
}
default: 
{
v_a_3136_ = v_b_3131_;
goto v___jp_3135_;
}
}
v___jp_3135_:
{
size_t v___x_3137_; size_t v___x_3138_; 
v___x_3137_ = ((size_t)1ULL);
v___x_3138_ = lean_usize_add(v_i_3129_, v___x_3137_);
v_i_3129_ = v___x_3138_;
v_b_3131_ = v_a_3136_;
goto _start;
}
v___jp_3140_:
{
if (lean_obj_tag(v___y_3141_) == 0)
{
lean_object* v_a_3142_; 
v_a_3142_ = lean_ctor_get(v___y_3141_, 0);
lean_inc(v_a_3142_);
lean_dec_ref_known(v___y_3141_, 1);
v_a_3136_ = v_a_3142_;
goto v___jp_3135_;
}
else
{
lean_dec_ref(v_f_3127_);
return v___y_3141_;
}
}
}
else
{
lean_object* v___x_3149_; 
lean_dec_ref(v_f_3127_);
v___x_3149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3149_, 0, v_b_3131_);
return v___x_3149_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(lean_object* v_f_3150_, lean_object* v_x_3151_, lean_object* v_x_3152_, lean_object* v___y_3153_){
_start:
{
if (lean_obj_tag(v_x_3151_) == 0)
{
lean_object* v_es_3155_; lean_object* v___x_3157_; uint8_t v_isShared_3158_; uint8_t v_isSharedCheck_3168_; 
v_es_3155_ = lean_ctor_get(v_x_3151_, 0);
v_isSharedCheck_3168_ = !lean_is_exclusive(v_x_3151_);
if (v_isSharedCheck_3168_ == 0)
{
v___x_3157_ = v_x_3151_;
v_isShared_3158_ = v_isSharedCheck_3168_;
goto v_resetjp_3156_;
}
else
{
lean_inc(v_es_3155_);
lean_dec(v_x_3151_);
v___x_3157_ = lean_box(0);
v_isShared_3158_ = v_isSharedCheck_3168_;
goto v_resetjp_3156_;
}
v_resetjp_3156_:
{
lean_object* v___x_3159_; lean_object* v___x_3160_; uint8_t v___x_3161_; 
v___x_3159_ = lean_unsigned_to_nat(0u);
v___x_3160_ = lean_array_get_size(v_es_3155_);
v___x_3161_ = lean_nat_dec_lt(v___x_3159_, v___x_3160_);
if (v___x_3161_ == 0)
{
lean_object* v___x_3163_; 
lean_dec_ref(v_es_3155_);
lean_dec_ref(v_f_3150_);
if (v_isShared_3158_ == 0)
{
lean_ctor_set(v___x_3157_, 0, v_x_3152_);
v___x_3163_ = v___x_3157_;
goto v_reusejp_3162_;
}
else
{
lean_object* v_reuseFailAlloc_3164_; 
v_reuseFailAlloc_3164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3164_, 0, v_x_3152_);
v___x_3163_ = v_reuseFailAlloc_3164_;
goto v_reusejp_3162_;
}
v_reusejp_3162_:
{
return v___x_3163_;
}
}
else
{
size_t v___x_3165_; size_t v___x_3166_; lean_object* v___x_3167_; 
lean_del_object(v___x_3157_);
v___x_3165_ = ((size_t)0ULL);
v___x_3166_ = lean_usize_of_nat(v___x_3160_);
v___x_3167_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg(v_f_3150_, v_es_3155_, v___x_3165_, v___x_3166_, v_x_3152_, v___y_3153_);
lean_dec_ref(v_es_3155_);
return v___x_3167_;
}
}
}
else
{
lean_object* v_ks_3169_; lean_object* v_vs_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; 
v_ks_3169_ = lean_ctor_get(v_x_3151_, 0);
lean_inc_ref(v_ks_3169_);
v_vs_3170_ = lean_ctor_get(v_x_3151_, 1);
lean_inc_ref(v_vs_3170_);
lean_dec_ref_known(v_x_3151_, 2);
v___x_3171_ = lean_unsigned_to_nat(0u);
v___x_3172_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg(v_f_3150_, v_ks_3169_, v_vs_3170_, v___x_3171_, v_x_3152_, v___y_3153_);
lean_dec_ref(v_vs_3170_);
lean_dec_ref(v_ks_3169_);
return v___x_3172_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_3173_, lean_object* v_x_3174_, lean_object* v_x_3175_, lean_object* v___y_3176_, lean_object* v___y_3177_){
_start:
{
lean_object* v_res_3178_; 
v_res_3178_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v_f_3173_, v_x_3174_, v_x_3175_, v___y_3176_);
lean_dec_ref(v___y_3176_);
return v_res_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_f_3179_, lean_object* v_as_3180_, lean_object* v_i_3181_, lean_object* v_stop_3182_, lean_object* v_b_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_){
_start:
{
size_t v_i_boxed_3186_; size_t v_stop_boxed_3187_; lean_object* v_res_3188_; 
v_i_boxed_3186_ = lean_unbox_usize(v_i_3181_);
lean_dec(v_i_3181_);
v_stop_boxed_3187_ = lean_unbox_usize(v_stop_3182_);
lean_dec(v_stop_3182_);
v_res_3188_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg(v_f_3179_, v_as_3180_, v_i_boxed_3186_, v_stop_boxed_3187_, v_b_3183_, v___y_3184_);
lean_dec_ref(v___y_3184_);
lean_dec_ref(v_as_3180_);
return v_res_3188_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg(lean_object* v_map_3189_, lean_object* v_f_3190_, lean_object* v___y_3191_){
_start:
{
lean_object* v___f_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; 
v___f_3193_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3193_, 0, v_f_3190_);
v___x_3194_ = lean_box(0);
v___x_3195_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v___f_3193_, v_map_3189_, v___x_3194_, v___y_3191_);
return v___x_3195_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg___boxed(lean_object* v_map_3196_, lean_object* v_f_3197_, lean_object* v___y_3198_, lean_object* v___y_3199_){
_start:
{
lean_object* v_res_3200_; 
v_res_3200_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg(v_map_3196_, v_f_3197_, v___y_3198_);
lean_dec_ref(v___y_3198_);
return v_res_3200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange(lean_object* v_p_3201_, lean_object* v_a_3202_){
_start:
{
lean_object* v___f_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
v___f_3204_ = lean_alloc_closure((void*)(l_Lean_Server_handleOnDidChange___lam__0___boxed), 5, 1);
lean_closure_set(v___f_3204_, 0, v_p_3201_);
v___x_3205_ = l_Lean_Server_statefulRequestHandlers;
v___x_3206_ = lean_st_ref_get(v___x_3205_);
v___x_3207_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg(v___x_3206_, v___f_3204_, v_a_3202_);
return v___x_3207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleOnDidChange___boxed(lean_object* v_p_3208_, lean_object* v_a_3209_, lean_object* v_a_3210_){
_start:
{
lean_object* v_res_3211_; 
v_res_3211_ = l_Lean_Server_handleOnDidChange(v_p_3208_, v_a_3209_);
lean_dec_ref(v_a_3209_);
return v_res_3211_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0(lean_object* v_00_u03b2_3212_, lean_object* v_map_3213_, lean_object* v_f_3214_, lean_object* v___y_3215_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___redArg(v_map_3213_, v_f_3214_, v___y_3215_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0___boxed(lean_object* v_00_u03b2_3218_, lean_object* v_map_3219_, lean_object* v_f_3220_, lean_object* v___y_3221_, lean_object* v___y_3222_){
_start:
{
lean_object* v_res_3223_; 
v_res_3223_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0(v_00_u03b2_3218_, v_map_3219_, v_f_3220_, v___y_3221_);
lean_dec_ref(v___y_3221_);
return v_res_3223_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___redArg(lean_object* v_map_3224_, lean_object* v_f_3225_, lean_object* v_init_3226_, lean_object* v___y_3227_){
_start:
{
lean_object* v___x_3229_; 
v___x_3229_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v_f_3225_, v_map_3224_, v_init_3226_, v___y_3227_);
return v___x_3229_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___redArg___boxed(lean_object* v_map_3230_, lean_object* v_f_3231_, lean_object* v_init_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_){
_start:
{
lean_object* v_res_3235_; 
v_res_3235_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___redArg(v_map_3230_, v_f_3231_, v_init_3232_, v___y_3233_);
lean_dec_ref(v___y_3233_);
return v_res_3235_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0(lean_object* v_00_u03c3_3236_, lean_object* v_00_u03b2_3237_, lean_object* v_map_3238_, lean_object* v_f_3239_, lean_object* v_init_3240_, lean_object* v___y_3241_){
_start:
{
lean_object* v___x_3243_; 
v___x_3243_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v_f_3239_, v_map_3238_, v_init_3240_, v___y_3241_);
return v___x_3243_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0___boxed(lean_object* v_00_u03c3_3244_, lean_object* v_00_u03b2_3245_, lean_object* v_map_3246_, lean_object* v_f_3247_, lean_object* v_init_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_){
_start:
{
lean_object* v_res_3251_; 
v_res_3251_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0(v_00_u03c3_3244_, v_00_u03b2_3245_, v_map_3246_, v_f_3247_, v_init_3248_, v___y_3249_);
lean_dec_ref(v___y_3249_);
return v_res_3251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1(lean_object* v_00_u03c3_3252_, lean_object* v_00_u03b1_3253_, lean_object* v_00_u03b2_3254_, lean_object* v_f_3255_, lean_object* v_x_3256_, lean_object* v_x_3257_, lean_object* v___y_3258_){
_start:
{
lean_object* v___x_3260_; 
v___x_3260_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___redArg(v_f_3255_, v_x_3256_, v_x_3257_, v___y_3258_);
return v___x_3260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_3261_, lean_object* v_00_u03b1_3262_, lean_object* v_00_u03b2_3263_, lean_object* v_f_3264_, lean_object* v_x_3265_, lean_object* v_x_3266_, lean_object* v___y_3267_, lean_object* v___y_3268_){
_start:
{
lean_object* v_res_3269_; 
v_res_3269_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1(v_00_u03c3_3261_, v_00_u03b1_3262_, v_00_u03b2_3263_, v_f_3264_, v_x_3265_, v_x_3266_, v___y_3267_);
lean_dec_ref(v___y_3267_);
return v_res_3269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_3270_, lean_object* v_00_u03b2_3271_, lean_object* v_00_u03c3_3272_, lean_object* v_f_3273_, lean_object* v_as_3274_, size_t v_i_3275_, size_t v_stop_3276_, lean_object* v_b_3277_, lean_object* v___y_3278_){
_start:
{
lean_object* v___x_3280_; 
v___x_3280_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___redArg(v_f_3273_, v_as_3274_, v_i_3275_, v_stop_3276_, v_b_3277_, v___y_3278_);
return v___x_3280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_3281_, lean_object* v_00_u03b2_3282_, lean_object* v_00_u03c3_3283_, lean_object* v_f_3284_, lean_object* v_as_3285_, lean_object* v_i_3286_, lean_object* v_stop_3287_, lean_object* v_b_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_){
_start:
{
size_t v_i_boxed_3291_; size_t v_stop_boxed_3292_; lean_object* v_res_3293_; 
v_i_boxed_3291_ = lean_unbox_usize(v_i_3286_);
lean_dec(v_i_3286_);
v_stop_boxed_3292_ = lean_unbox_usize(v_stop_3287_);
lean_dec(v_stop_3287_);
v_res_3293_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_3281_, v_00_u03b2_3282_, v_00_u03c3_3283_, v_f_3284_, v_as_3285_, v_i_boxed_3291_, v_stop_boxed_3292_, v_b_3288_, v___y_3289_);
lean_dec_ref(v___y_3289_);
lean_dec_ref(v_as_3285_);
return v_res_3293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03c3_3294_, lean_object* v_00_u03b1_3295_, lean_object* v_00_u03b2_3296_, lean_object* v_f_3297_, lean_object* v_keys_3298_, lean_object* v_vals_3299_, lean_object* v_heq_3300_, lean_object* v_i_3301_, lean_object* v_acc_3302_, lean_object* v___y_3303_){
_start:
{
lean_object* v___x_3305_; 
v___x_3305_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___redArg(v_f_3297_, v_keys_3298_, v_vals_3299_, v_i_3301_, v_acc_3302_, v___y_3303_);
return v___x_3305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03c3_3306_, lean_object* v_00_u03b1_3307_, lean_object* v_00_u03b2_3308_, lean_object* v_f_3309_, lean_object* v_keys_3310_, lean_object* v_vals_3311_, lean_object* v_heq_3312_, lean_object* v_i_3313_, lean_object* v_acc_3314_, lean_object* v___y_3315_, lean_object* v___y_3316_){
_start:
{
lean_object* v_res_3317_; 
v_res_3317_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_handleOnDidChange_spec__0_spec__0_spec__1_spec__3(v_00_u03c3_3306_, v_00_u03b1_3307_, v_00_u03b2_3308_, v_f_3309_, v_keys_3310_, v_vals_3311_, v_heq_3312_, v_i_3313_, v_acc_3314_, v___y_3315_);
lean_dec_ref(v___y_3315_);
lean_dec_ref(v_vals_3311_);
lean_dec_ref(v_keys_3310_);
return v_res_3317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleLspRequest(lean_object* v_method_3320_, lean_object* v_params_3321_, lean_object* v_a_3322_){
_start:
{
uint8_t v___x_3324_; 
v___x_3324_ = l_Lean_Server_isStatefulLspRequestMethod(v_method_3320_);
if (v___x_3324_ == 0)
{
lean_object* v___x_3325_; lean_object* v_a_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3341_; 
v___x_3325_ = l_Lean_Server_lookupLspRequestHandler(v_method_3320_);
v_a_3326_ = lean_ctor_get(v___x_3325_, 0);
v_isSharedCheck_3341_ = !lean_is_exclusive(v___x_3325_);
if (v_isSharedCheck_3341_ == 0)
{
v___x_3328_ = v___x_3325_;
v_isShared_3329_ = v_isSharedCheck_3341_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_a_3326_);
lean_dec(v___x_3325_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3341_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
if (lean_obj_tag(v_a_3326_) == 0)
{
lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3336_; 
lean_dec(v_params_3321_);
v___x_3330_ = ((lean_object*)(l_Lean_Server_handleLspRequest___closed__0));
v___x_3331_ = lean_string_append(v___x_3330_, v_method_3320_);
v___x_3332_ = ((lean_object*)(l_Lean_Server_handleLspRequest___closed__1));
v___x_3333_ = lean_string_append(v___x_3331_, v___x_3332_);
v___x_3334_ = l_Lean_Server_RequestError_internalError(v___x_3333_);
if (v_isShared_3329_ == 0)
{
lean_ctor_set_tag(v___x_3328_, 1);
lean_ctor_set(v___x_3328_, 0, v___x_3334_);
v___x_3336_ = v___x_3328_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v___x_3334_);
v___x_3336_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
return v___x_3336_;
}
}
else
{
lean_object* v_val_3338_; lean_object* v_handle_3339_; lean_object* v___x_3340_; 
lean_del_object(v___x_3328_);
v_val_3338_ = lean_ctor_get(v_a_3326_, 0);
lean_inc(v_val_3338_);
lean_dec_ref_known(v_a_3326_, 1);
v_handle_3339_ = lean_ctor_get(v_val_3338_, 1);
lean_inc_ref(v_handle_3339_);
lean_dec(v_val_3338_);
lean_inc_ref(v_a_3322_);
v___x_3340_ = lean_apply_3(v_handle_3339_, v_params_3321_, v_a_3322_, lean_box(0));
return v___x_3340_;
}
}
}
else
{
lean_object* v___x_3342_; 
v___x_3342_ = l_Lean_Server_lookupStatefulLspRequestHandler(v_method_3320_);
if (lean_obj_tag(v___x_3342_) == 0)
{
lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; 
lean_dec(v_params_3321_);
v___x_3343_ = ((lean_object*)(l_Lean_Server_handleLspRequest___closed__0));
v___x_3344_ = lean_string_append(v___x_3343_, v_method_3320_);
v___x_3345_ = ((lean_object*)(l_Lean_Server_handleLspRequest___closed__1));
v___x_3346_ = lean_string_append(v___x_3344_, v___x_3345_);
v___x_3347_ = l_Lean_Server_RequestError_internalError(v___x_3346_);
v___x_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3347_);
return v___x_3348_;
}
else
{
lean_object* v_val_3349_; lean_object* v_handle_3350_; lean_object* v___x_3351_; 
v_val_3349_ = lean_ctor_get(v___x_3342_, 0);
lean_inc(v_val_3349_);
lean_dec_ref_known(v___x_3342_, 1);
v_handle_3350_ = lean_ctor_get(v_val_3349_, 2);
lean_inc_ref(v_handle_3350_);
lean_dec(v_val_3349_);
lean_inc_ref(v_a_3322_);
v___x_3351_ = lean_apply_3(v_handle_3350_, v_params_3321_, v_a_3322_, lean_box(0));
return v___x_3351_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_handleLspRequest___boxed(lean_object* v_method_3352_, lean_object* v_params_3353_, lean_object* v_a_3354_, lean_object* v_a_3355_){
_start:
{
lean_object* v_res_3356_; 
v_res_3356_ = l_Lean_Server_handleLspRequest(v_method_3352_, v_params_3353_, v_a_3354_);
lean_dec_ref(v_a_3354_);
lean_dec_ref(v_method_3352_);
return v_res_3356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_routeLspRequest(lean_object* v_method_3357_, lean_object* v_params_3358_){
_start:
{
uint8_t v___x_3360_; 
v___x_3360_ = l_Lean_Server_isStatefulLspRequestMethod(v_method_3357_);
if (v___x_3360_ == 0)
{
lean_object* v___x_3361_; lean_object* v_a_3362_; lean_object* v___x_3364_; uint8_t v_isShared_3365_; uint8_t v_isSharedCheck_3377_; 
v___x_3361_ = l_Lean_Server_lookupLspRequestHandler(v_method_3357_);
v_a_3362_ = lean_ctor_get(v___x_3361_, 0);
v_isSharedCheck_3377_ = !lean_is_exclusive(v___x_3361_);
if (v_isSharedCheck_3377_ == 0)
{
v___x_3364_ = v___x_3361_;
v_isShared_3365_ = v_isSharedCheck_3377_;
goto v_resetjp_3363_;
}
else
{
lean_inc(v_a_3362_);
lean_dec(v___x_3361_);
v___x_3364_ = lean_box(0);
v_isShared_3365_ = v_isSharedCheck_3377_;
goto v_resetjp_3363_;
}
v_resetjp_3363_:
{
if (lean_obj_tag(v_a_3362_) == 0)
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3369_; 
lean_dec(v_params_3358_);
v___x_3366_ = l_Lean_Server_RequestError_methodNotFound(v_method_3357_);
v___x_3367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3366_);
if (v_isShared_3365_ == 0)
{
lean_ctor_set(v___x_3364_, 0, v___x_3367_);
v___x_3369_ = v___x_3364_;
goto v_reusejp_3368_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v___x_3367_);
v___x_3369_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3368_;
}
v_reusejp_3368_:
{
return v___x_3369_;
}
}
else
{
lean_object* v_val_3371_; lean_object* v_fileSource_3372_; lean_object* v___x_3373_; lean_object* v___x_3375_; 
v_val_3371_ = lean_ctor_get(v_a_3362_, 0);
lean_inc(v_val_3371_);
lean_dec_ref_known(v_a_3362_, 1);
v_fileSource_3372_ = lean_ctor_get(v_val_3371_, 0);
lean_inc_ref(v_fileSource_3372_);
lean_dec(v_val_3371_);
v___x_3373_ = lean_apply_1(v_fileSource_3372_, v_params_3358_);
if (v_isShared_3365_ == 0)
{
lean_ctor_set(v___x_3364_, 0, v___x_3373_);
v___x_3375_ = v___x_3364_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v___x_3373_);
v___x_3375_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
return v___x_3375_;
}
}
}
}
else
{
lean_object* v___x_3378_; 
v___x_3378_ = l_Lean_Server_lookupStatefulLspRequestHandler(v_method_3357_);
if (lean_obj_tag(v___x_3378_) == 0)
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; 
lean_dec(v_params_3358_);
v___x_3379_ = l_Lean_Server_RequestError_methodNotFound(v_method_3357_);
v___x_3380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3379_);
v___x_3381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3381_, 0, v___x_3380_);
return v___x_3381_;
}
else
{
lean_object* v_val_3382_; lean_object* v___x_3384_; uint8_t v_isShared_3385_; uint8_t v_isSharedCheck_3391_; 
v_val_3382_ = lean_ctor_get(v___x_3378_, 0);
v_isSharedCheck_3391_ = !lean_is_exclusive(v___x_3378_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3384_ = v___x_3378_;
v_isShared_3385_ = v_isSharedCheck_3391_;
goto v_resetjp_3383_;
}
else
{
lean_inc(v_val_3382_);
lean_dec(v___x_3378_);
v___x_3384_ = lean_box(0);
v_isShared_3385_ = v_isSharedCheck_3391_;
goto v_resetjp_3383_;
}
v_resetjp_3383_:
{
lean_object* v_fileSource_3386_; lean_object* v___x_3387_; lean_object* v___x_3389_; 
v_fileSource_3386_ = lean_ctor_get(v_val_3382_, 0);
lean_inc_ref(v_fileSource_3386_);
lean_dec(v_val_3382_);
v___x_3387_ = lean_apply_1(v_fileSource_3386_, v_params_3358_);
if (v_isShared_3385_ == 0)
{
lean_ctor_set_tag(v___x_3384_, 0);
lean_ctor_set(v___x_3384_, 0, v___x_3387_);
v___x_3389_ = v___x_3384_;
goto v_reusejp_3388_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v___x_3387_);
v___x_3389_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3388_;
}
v_reusejp_3388_:
{
return v___x_3389_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_routeLspRequest___boxed(lean_object* v_method_3392_, lean_object* v_params_3393_, lean_object* v_a_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l_Lean_Server_routeLspRequest(v_method_3392_, v_params_3393_);
lean_dec_ref(v_method_3392_);
return v_res_3395_;
}
}
lean_object* runtime_initialize_Lean_Server_RequestCancellation(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_FileSource(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_FileWorker_Utils(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Requests(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Server_RequestCancellation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_3846811639____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Server_requestHandlers = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Server_requestHandlers);
lean_dec_ref(res);
res = l___private_Lean_Server_Requests_0__Lean_Server_initFn_00___x40_Lean_Server_Requests_2517033524____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Server_statefulRequestHandlers = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Server_statefulRequestHandlers);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Requests(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Server_RequestCancellation(uint8_t builtin);
lean_object* initialize_Lean_Server_FileSource(uint8_t builtin);
lean_object* initialize_Lean_Server_FileWorker_Utils(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Requests(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Server_RequestCancellation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_FileSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_FileWorker_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Requests(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Requests(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Requests(builtin);
}
#ifdef __cplusplus
}
#endif
