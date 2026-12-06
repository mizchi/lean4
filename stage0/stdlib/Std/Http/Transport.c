// Lean compiler output
// Module: Std.Http.Transport
// Imports: public import Std.Http.Protocol.H1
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
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_CloseableChannel_send___redArg(lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_CloseableChannel_tryRecv___redArg(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
uint8_t l_Std_CloseableChannel_isClosed___redArg(lean_object*);
lean_object* l_Std_CloseableChannel_close___redArg(lean_object*);
lean_object* l_Std_CloseableChannel_recv___redArg(lean_object*);
lean_object* l_Std_Internal_UV_TCP_Socket_close___boxed(lean_object*, lean_object*);
lean_object* lean_uv_tcp_send(lean_object*, lean_object*);
lean_object* l_Std_CloseableChannel_recvSelector___redArg(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_uv_tcp_recv(lean_object*, uint64_t);
lean_object* lean_uv_tcp_shutdown(lean_object*);
lean_object* l_Std_Async_TCP_Socket_Client_recvSelector___boxed(lean_object*, lean_object*);
lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_instTransportClient___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "the promise linked to the Async was dropped"};
static const lean_object* l_Std_Http_instTransportClient___lam__2___closed__0 = (const lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__0_value;
static const lean_closure_object l_Std_Http_instTransportClient___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__0_value)} };
static const lean_object* l_Std_Http_instTransportClient___lam__2___closed__1 = (const lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__1_value;
static const lean_closure_object l_Std_Http_instTransportClient___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__1_value)} };
static const lean_object* l_Std_Http_instTransportClient___lam__2___closed__2 = (const lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__2(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_instTransportClient___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instTransportClient___lam__3___closed__0;
static lean_once_cell_t l_Std_Http_instTransportClient___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instTransportClient___lam__3___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__3___boxed(lean_object*);
static lean_once_cell_t l_Std_Http_instTransportClient___lam__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_instTransportClient___lam__4___closed__0;
static const lean_ctor_object l_Std_Http_instTransportClient___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_instTransportClient___lam__4___closed__1 = (const lean_object*)&l_Std_Http_instTransportClient___lam__4___closed__1_value;
static const lean_ctor_object l_Std_Http_instTransportClient___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__4___closed__1_value)}};
static const lean_object* l_Std_Http_instTransportClient___lam__4___closed__2 = (const lean_object*)&l_Std_Http_instTransportClient___lam__4___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_instTransportClient___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_instTransportClient___lam__7___closed__0 = (const lean_object*)&l_Std_Http_instTransportClient___lam__7___closed__0_value;
static const lean_ctor_object l_Std_Http_instTransportClient___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__7___closed__0_value)}};
static const lean_object* l_Std_Http_instTransportClient___lam__7___closed__1 = (const lean_object*)&l_Std_Http_instTransportClient___lam__7___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__7(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instTransportClient___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__8___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__2___closed__0_value)} };
static const lean_object* l_Std_Http_instTransportClient___lam__10___closed__0 = (const lean_object*)&l_Std_Http_instTransportClient___lam__10___closed__0_value;
static const lean_closure_object l_Std_Http_instTransportClient___lam__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__9___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___lam__10___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_instTransportClient___lam__10___closed__1 = (const lean_object*)&l_Std_Http_instTransportClient___lam__10___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__10___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_instTransportClient___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__2___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instTransportClient___closed__0 = (const lean_object*)&l_Std_Http_instTransportClient___closed__0_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instTransportClient___closed__1 = (const lean_object*)&l_Std_Http_instTransportClient___closed__1_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__5___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___closed__1_value)} };
static const lean_object* l_Std_Http_instTransportClient___closed__2 = (const lean_object*)&l_Std_Http_instTransportClient___closed__2_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__6___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___closed__2_value)} };
static const lean_object* l_Std_Http_instTransportClient___closed__3 = (const lean_object*)&l_Std_Http_instTransportClient___closed__3_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_TCP_Socket_Client_recvSelector___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instTransportClient___closed__4 = (const lean_object*)&l_Std_Http_instTransportClient___closed__4_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_UV_TCP_Socket_close___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instTransportClient___closed__5 = (const lean_object*)&l_Std_Http_instTransportClient___closed__5_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__7___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_instTransportClient___closed__6 = (const lean_object*)&l_Std_Http_instTransportClient___closed__6_value;
static const lean_closure_object l_Std_Http_instTransportClient___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_instTransportClient___lam__10___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___closed__6_value)} };
static const lean_object* l_Std_Http_instTransportClient___closed__7 = (const lean_object*)&l_Std_Http_instTransportClient___closed__7_value;
static const lean_ctor_object l_Std_Http_instTransportClient___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_instTransportClient___closed__0_value),((lean_object*)&l_Std_Http_instTransportClient___closed__3_value),((lean_object*)&l_Std_Http_instTransportClient___closed__4_value),((lean_object*)&l_Std_Http_instTransportClient___closed__5_value),((lean_object*)&l_Std_Http_instTransportClient___closed__7_value)}};
static const lean_object* l_Std_Http_instTransportClient___closed__8 = (const lean_object*)&l_Std_Http_instTransportClient___closed__8_value;
LEAN_EXPORT const lean_object* l_Std_Http_instTransportClient = (const lean_object*)&l_Std_Http_instTransportClient___closed__8_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_new();
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_new___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Mock_recvJoined___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_recvJoined___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Mock_recvJoined___closed__0 = (const lean_object*)&l_Std_Http_Internal_Mock_recvJoined___closed__0_value;
static const lean_closure_object l_Std_Http_Internal_Mock_recvJoined___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_recvJoined___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Mock_recvJoined___closed__1 = (const lean_object*)&l_Std_Http_Internal_Mock_recvJoined___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Internal_Mock_send___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "trying to send on an already closed channel"};
static const lean_object* l_Std_Http_Internal_Mock_send___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Internal_Mock_send___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_Internal_Mock_send___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "trying to close an already closed channel"};
static const lean_object* l_Std_Http_Internal_Mock_send___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Internal_Mock_send___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Mock_send___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_send___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Mock_send___closed__0 = (const lean_object*)&l_Std_Http_Internal_Mock_send___closed__0_value;
static const lean_closure_object l_Std_Http_Internal_Mock_send___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_send___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Internal_Mock_send___closed__0_value)} };
static const lean_object* l_Std_Http_Internal_Mock_send___closed__1 = (const lean_object*)&l_Std_Http_Internal_Mock_send___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Mock_sendAll___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_sendAll___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Mock_sendAll___closed__0 = (const lean_object*)&l_Std_Http_Internal_Mock_sendAll___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getRecvChan(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getRecvChan___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getSendChan(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getSendChan___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_send(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_send___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_recv_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_recv_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Internal_Mock_Client_close___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Http_Internal_Mock_send___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_Internal_Mock_Client_close___closed__0 = (const lean_object*)&l_Std_Http_Internal_Mock_Client_close___closed__0_value;
static const lean_ctor_object l_Std_Http_Internal_Mock_Client_close___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Http_Internal_Mock_send___lam__0___closed__1_value)}};
static const lean_object* l_Std_Http_Internal_Mock_Client_close___closed__1 = (const lean_object*)&l_Std_Http_Internal_Mock_Client_close___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_close(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_close___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getRecvChan(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getRecvChan___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getSendChan(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getSendChan___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_send(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_send___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_recv_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_recv_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_close(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_close___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__0(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__2(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Internal_instTransportClient___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Internal_instTransportClient___lam__3___closed__0 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___lam__3___closed__0_value;
static const lean_ctor_object l_Std_Http_Internal_instTransportClient___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Internal_instTransportClient___lam__3___closed__0_value)}};
static const lean_object* l_Std_Http_Internal_instTransportClient___lam__3___closed__1 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_instTransportClient___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportClient___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__0 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__0_value;
static const lean_closure_object l_Std_Http_Internal_instTransportClient___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportClient___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__1 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__1_value;
static const lean_closure_object l_Std_Http_Internal_instTransportClient___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportClient___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__2 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__2_value;
static const lean_closure_object l_Std_Http_Internal_instTransportClient___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_Client_close___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__3 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__3_value;
static const lean_closure_object l_Std_Http_Internal_instTransportClient___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportClient___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__4 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__4_value;
static const lean_ctor_object l_Std_Http_Internal_instTransportClient___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__0_value),((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__1_value),((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__2_value),((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__3_value),((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__4_value)}};
static const lean_object* l_Std_Http_Internal_instTransportClient___closed__5 = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__5_value;
LEAN_EXPORT const lean_object* l_Std_Http_Internal_instTransportClient = (const lean_object*)&l_Std_Http_Internal_instTransportClient___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__0(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__2(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_instTransportServer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportServer___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportServer___closed__0 = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__0_value;
static const lean_closure_object l_Std_Http_Internal_instTransportServer___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportServer___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportServer___closed__1 = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__1_value;
static const lean_closure_object l_Std_Http_Internal_instTransportServer___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_instTransportServer___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportServer___closed__2 = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__2_value;
static const lean_closure_object l_Std_Http_Internal_instTransportServer___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Mock_Server_close___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_instTransportServer___closed__3 = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__3_value;
static const lean_ctor_object l_Std_Http_Internal_instTransportServer___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Internal_instTransportServer___closed__0_value),((lean_object*)&l_Std_Http_Internal_instTransportServer___closed__1_value),((lean_object*)&l_Std_Http_Internal_instTransportServer___closed__2_value),((lean_object*)&l_Std_Http_Internal_instTransportServer___closed__3_value),((lean_object*)&l_Std_Http_Internal_instTransportClient___closed__4_value)}};
static const lean_object* l_Std_Http_Internal_instTransportServer___closed__4 = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__4_value;
LEAN_EXPORT const lean_object* l_Std_Http_Internal_instTransportServer = (const lean_object*)&l_Std_Http_Internal_instTransportServer___closed__4_value;
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__0(lean_object* v___x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_mk_io_user_error(v___x_1_);
v___x_4_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4_, 0, v___x_3_);
return v___x_4_;
}
else
{
lean_object* v_val_5_; 
lean_dec_ref(v___x_1_);
v_val_5_ = lean_ctor_get(v_x_2_, 0);
lean_inc(v_val_5_);
return v_val_5_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__0___boxed(lean_object* v___x_6_, lean_object* v_x_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Std_Http_instTransportClient___lam__0(v___x_6_, v_x_7_);
lean_dec(v_x_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__1(lean_object* v___f_9_, lean_object* v_x_10_){
_start:
{
if (lean_obj_tag(v_x_10_) == 0)
{
lean_object* v_a_12_; lean_object* v___x_14_; uint8_t v_isShared_15_; uint8_t v_isSharedCheck_20_; 
lean_dec_ref(v___f_9_);
v_a_12_ = lean_ctor_get(v_x_10_, 0);
v_isSharedCheck_20_ = !lean_is_exclusive(v_x_10_);
if (v_isSharedCheck_20_ == 0)
{
v___x_14_ = v_x_10_;
v_isShared_15_ = v_isSharedCheck_20_;
goto v_resetjp_13_;
}
else
{
lean_inc(v_a_12_);
lean_dec(v_x_10_);
v___x_14_ = lean_box(0);
v_isShared_15_ = v_isSharedCheck_20_;
goto v_resetjp_13_;
}
v_resetjp_13_:
{
lean_object* v___x_17_; 
if (v_isShared_15_ == 0)
{
v___x_17_ = v___x_14_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v_a_12_);
v___x_17_ = v_reuseFailAlloc_19_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
lean_object* v___x_18_; 
v___x_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
return v___x_18_;
}
}
}
else
{
lean_object* v_a_21_; 
v_a_21_ = lean_ctor_get(v_x_10_, 0);
lean_inc(v_a_21_);
lean_dec_ref_known(v_x_10_, 1);
if (lean_obj_tag(v_a_21_) == 0)
{
lean_object* v_a_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_30_; 
lean_dec_ref(v___f_9_);
v_a_22_ = lean_ctor_get(v_a_21_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v_a_21_);
if (v_isSharedCheck_30_ == 0)
{
v___x_24_ = v_a_21_;
v_isShared_25_ = v_isSharedCheck_30_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_a_22_);
lean_dec(v_a_21_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_30_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_27_; 
if (v_isShared_25_ == 0)
{
v___x_27_ = v___x_24_;
goto v_reusejp_26_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v_a_22_);
v___x_27_ = v_reuseFailAlloc_29_;
goto v_reusejp_26_;
}
v_reusejp_26_:
{
lean_object* v___x_28_; 
v___x_28_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
return v___x_28_;
}
}
}
else
{
lean_object* v_a_31_; lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v_a_31_ = lean_ctor_get(v_a_21_, 0);
lean_inc(v_a_31_);
lean_dec_ref_known(v_a_21_, 1);
v___x_32_ = lean_io_promise_result_opt(v_a_31_);
lean_dec(v_a_31_);
v___x_33_ = lean_unsigned_to_nat(0u);
v___x_34_ = 1;
v___x_35_ = lean_task_map(v___f_9_, v___x_32_, v___x_33_, v___x_34_);
v___x_36_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
return v___x_36_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__1___boxed(lean_object* v___f_37_, lean_object* v_x_38_, lean_object* v___y_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Std_Http_instTransportClient___lam__1(v___f_37_, v_x_38_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__2(lean_object* v_client_46_, uint64_t v_expect_47_){
_start:
{
lean_object* v___f_49_; lean_object* v___x_50_; uint8_t v___x_51_; lean_object* v_val_53_; lean_object* v___x_57_; 
v___f_49_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__2___closed__2));
v___x_50_ = lean_unsigned_to_nat(0u);
v___x_51_ = 0;
v___x_57_ = lean_uv_tcp_recv(v_client_46_, v_expect_47_);
if (lean_obj_tag(v___x_57_) == 0)
{
lean_object* v_a_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_65_; 
v_a_58_ = lean_ctor_get(v___x_57_, 0);
v_isSharedCheck_65_ = !lean_is_exclusive(v___x_57_);
if (v_isSharedCheck_65_ == 0)
{
v___x_60_ = v___x_57_;
v_isShared_61_ = v_isSharedCheck_65_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_a_58_);
lean_dec(v___x_57_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_65_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
lean_object* v___x_63_; 
if (v_isShared_61_ == 0)
{
lean_ctor_set_tag(v___x_60_, 1);
v___x_63_ = v___x_60_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v_a_58_);
v___x_63_ = v_reuseFailAlloc_64_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
v_val_53_ = v___x_63_;
goto v___jp_52_;
}
}
}
else
{
lean_object* v_a_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_73_; 
v_a_66_ = lean_ctor_get(v___x_57_, 0);
v_isSharedCheck_73_ = !lean_is_exclusive(v___x_57_);
if (v_isSharedCheck_73_ == 0)
{
v___x_68_ = v___x_57_;
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_a_66_);
lean_dec(v___x_57_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
lean_object* v___x_71_; 
if (v_isShared_69_ == 0)
{
lean_ctor_set_tag(v___x_68_, 0);
v___x_71_ = v___x_68_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_a_66_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
v_val_53_ = v___x_71_;
goto v___jp_52_;
}
}
}
v___jp_52_:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_54_, 0, v_val_53_);
v___x_55_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_55_, 0, v___x_54_);
v___x_56_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_50_, v___x_51_, v___x_55_, v___f_49_);
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__2___boxed(lean_object* v_client_74_, lean_object* v_expect_75_, lean_object* v___y_76_){
_start:
{
uint64_t v_expect_boxed_77_; lean_object* v_res_78_; 
v_expect_boxed_77_ = lean_unbox_uint64(v_expect_75_);
lean_dec_ref(v_expect_75_);
v_res_78_ = l_Std_Http_instTransportClient___lam__2(v_client_74_, v_expect_boxed_77_);
lean_dec(v_client_74_);
return v_res_78_;
}
}
static lean_object* _init_l_Std_Http_instTransportClient___lam__3___closed__0(void){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__2___closed__0));
v___x_80_ = lean_mk_io_user_error(v___x_79_);
return v___x_80_;
}
}
static lean_object* _init_l_Std_Http_instTransportClient___lam__3___closed__1(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_obj_once(&l_Std_Http_instTransportClient___lam__3___closed__0, &l_Std_Http_instTransportClient___lam__3___closed__0_once, _init_l_Std_Http_instTransportClient___lam__3___closed__0);
v___x_82_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__3(lean_object* v_x_83_){
_start:
{
if (lean_obj_tag(v_x_83_) == 0)
{
lean_object* v___x_84_; 
v___x_84_ = lean_obj_once(&l_Std_Http_instTransportClient___lam__3___closed__1, &l_Std_Http_instTransportClient___lam__3___closed__1_once, _init_l_Std_Http_instTransportClient___lam__3___closed__1);
return v___x_84_;
}
else
{
lean_object* v_val_85_; 
v_val_85_ = lean_ctor_get(v_x_83_, 0);
lean_inc(v_val_85_);
return v_val_85_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__3___boxed(lean_object* v_x_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Std_Http_instTransportClient___lam__3(v_x_86_);
lean_dec(v_x_86_);
return v_res_87_;
}
}
static lean_object* _init_l_Std_Http_instTransportClient___lam__4___closed__0(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_obj_once(&l_Std_Http_instTransportClient___lam__3___closed__1, &l_Std_Http_instTransportClient___lam__3___closed__1_once, _init_l_Std_Http_instTransportClient___lam__3___closed__1);
v___x_89_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_89_, 0, v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__4(lean_object* v___f_94_, lean_object* v___x_95_, lean_object* v_x_96_){
_start:
{
if (lean_obj_tag(v_x_96_) == 0)
{
lean_object* v_a_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_106_; 
lean_dec_ref(v___x_95_);
lean_dec_ref(v___f_94_);
v_a_98_ = lean_ctor_get(v_x_96_, 0);
v_isSharedCheck_106_ = !lean_is_exclusive(v_x_96_);
if (v_isSharedCheck_106_ == 0)
{
v___x_100_ = v_x_96_;
v_isShared_101_ = v_isSharedCheck_106_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_a_98_);
lean_dec(v_x_96_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_106_;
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
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v_a_98_);
v___x_103_ = v_reuseFailAlloc_105_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
lean_object* v___x_104_; 
v___x_104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_104_, 0, v___x_103_);
return v___x_104_;
}
}
}
else
{
lean_object* v_a_107_; uint8_t v___x_108_; 
v_a_107_ = lean_ctor_get(v_x_96_, 0);
lean_inc(v_a_107_);
lean_dec_ref_known(v_x_96_, 1);
v___x_108_ = lean_unbox(v_a_107_);
lean_dec(v_a_107_);
if (v___x_108_ == 0)
{
uint8_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_109_ = 1;
v___x_110_ = lean_unsigned_to_nat(0u);
v___x_111_ = lean_task_map(v___f_94_, v___x_95_, v___x_110_, v___x_109_);
v___x_112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
return v___x_112_;
}
else
{
lean_object* v___x_113_; 
lean_dec_ref(v___f_94_);
v___x_113_ = lean_task_get_own(v___x_95_);
if (lean_obj_tag(v___x_113_) == 0)
{
lean_object* v___x_114_; 
v___x_114_ = lean_obj_once(&l_Std_Http_instTransportClient___lam__4___closed__0, &l_Std_Http_instTransportClient___lam__4___closed__0_once, _init_l_Std_Http_instTransportClient___lam__4___closed__0);
return v___x_114_;
}
else
{
lean_object* v_val_115_; lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_123_; 
v_val_115_ = lean_ctor_get(v___x_113_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_113_);
if (v_isSharedCheck_123_ == 0)
{
v___x_117_ = v___x_113_;
v_isShared_118_ = v_isSharedCheck_123_;
goto v_resetjp_116_;
}
else
{
lean_inc(v_val_115_);
lean_dec(v___x_113_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_123_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
if (lean_obj_tag(v_val_115_) == 0)
{
lean_object* v___x_120_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set_tag(v___x_117_, 0);
v___x_120_ = v___x_117_;
goto v_reusejp_119_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v_val_115_);
v___x_120_ = v_reuseFailAlloc_121_;
goto v_reusejp_119_;
}
v_reusejp_119_:
{
return v___x_120_;
}
}
else
{
lean_object* v___x_122_; 
lean_dec_ref_known(v_val_115_, 1);
lean_del_object(v___x_117_);
v___x_122_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__4___closed__2));
return v___x_122_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__4___boxed(lean_object* v___f_124_, lean_object* v___x_125_, lean_object* v_x_126_, lean_object* v___y_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Std_Http_instTransportClient___lam__4(v___f_124_, v___x_125_, v_x_126_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__5(lean_object* v___f_129_, lean_object* v_x_130_){
_start:
{
if (lean_obj_tag(v_x_130_) == 0)
{
lean_object* v_a_132_; lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_140_; 
lean_dec_ref(v___f_129_);
v_a_132_ = lean_ctor_get(v_x_130_, 0);
v_isSharedCheck_140_ = !lean_is_exclusive(v_x_130_);
if (v_isSharedCheck_140_ == 0)
{
v___x_134_ = v_x_130_;
v_isShared_135_ = v_isSharedCheck_140_;
goto v_resetjp_133_;
}
else
{
lean_inc(v_a_132_);
lean_dec(v_x_130_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_140_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v___x_137_; 
if (v_isShared_135_ == 0)
{
v___x_137_ = v___x_134_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_a_132_);
v___x_137_ = v_reuseFailAlloc_139_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
lean_object* v___x_138_; 
v___x_138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
return v___x_138_;
}
}
}
else
{
lean_object* v_a_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_159_; 
v_a_141_ = lean_ctor_get(v_x_130_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_130_);
if (v_isSharedCheck_159_ == 0)
{
v___x_143_ = v_x_130_;
v_isShared_144_ = v_isSharedCheck_159_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_a_141_);
lean_dec(v_x_130_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_159_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_145_; lean_object* v___f_146_; lean_object* v___x_147_; uint8_t v___x_148_; uint8_t v_val_150_; uint8_t v___x_157_; 
v___x_145_ = lean_io_promise_result_opt(v_a_141_);
lean_dec(v_a_141_);
lean_inc_ref(v___x_145_);
v___f_146_ = lean_alloc_closure((void*)(l_Std_Http_instTransportClient___lam__4___boxed), 4, 2);
lean_closure_set(v___f_146_, 0, v___f_129_);
lean_closure_set(v___f_146_, 1, v___x_145_);
v___x_147_ = lean_unsigned_to_nat(0u);
v___x_148_ = 0;
v___x_157_ = lean_io_get_task_state(v___x_145_);
lean_dec_ref(v___x_145_);
if (v___x_157_ == 2)
{
uint8_t v___x_158_; 
v___x_158_ = 1;
v_val_150_ = v___x_158_;
goto v___jp_149_;
}
else
{
v_val_150_ = v___x_148_;
goto v___jp_149_;
}
v___jp_149_:
{
lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_151_ = lean_box(v_val_150_);
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 0, v___x_151_);
v___x_153_ = v___x_143_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_151_);
v___x_153_ = v_reuseFailAlloc_156_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
v___x_155_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_147_, v___x_148_, v___x_154_, v___f_146_);
return v___x_155_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__5___boxed(lean_object* v___f_160_, lean_object* v_x_161_, lean_object* v___y_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Std_Http_instTransportClient___lam__5(v___f_160_, v_x_161_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__6(lean_object* v___f_164_, lean_object* v_client_165_, lean_object* v_data_166_){
_start:
{
lean_object* v___x_168_; uint8_t v___x_169_; lean_object* v_val_171_; lean_object* v___x_174_; 
v___x_168_ = lean_unsigned_to_nat(0u);
v___x_169_ = 0;
v___x_174_ = lean_uv_tcp_send(v_client_165_, v_data_166_);
if (lean_obj_tag(v___x_174_) == 0)
{
lean_object* v_a_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_182_; 
v_a_175_ = lean_ctor_get(v___x_174_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_182_ == 0)
{
v___x_177_ = v___x_174_;
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_a_175_);
lean_dec(v___x_174_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_180_; 
if (v_isShared_178_ == 0)
{
lean_ctor_set_tag(v___x_177_, 1);
v___x_180_ = v___x_177_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_a_175_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
v_val_171_ = v___x_180_;
goto v___jp_170_;
}
}
}
else
{
lean_object* v_a_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_190_; 
v_a_183_ = lean_ctor_get(v___x_174_, 0);
v_isSharedCheck_190_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_190_ == 0)
{
v___x_185_ = v___x_174_;
v_isShared_186_ = v_isSharedCheck_190_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_a_183_);
lean_dec(v___x_174_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_190_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___x_188_; 
if (v_isShared_186_ == 0)
{
lean_ctor_set_tag(v___x_185_, 0);
v___x_188_ = v___x_185_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_a_183_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
v_val_171_ = v___x_188_;
goto v___jp_170_;
}
}
}
v___jp_170_:
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_172_, 0, v_val_171_);
v___x_173_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_168_, v___x_169_, v___x_172_, v___f_164_);
return v___x_173_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__6___boxed(lean_object* v___f_191_, lean_object* v_client_192_, lean_object* v_data_193_, lean_object* v___y_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Std_Http_instTransportClient___lam__6(v___f_191_, v_client_192_, v_data_193_);
lean_dec(v_client_192_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__7(lean_object* v_x_201_){
_start:
{
if (lean_obj_tag(v_x_201_) == 0)
{
lean_object* v_a_203_; lean_object* v___x_205_; uint8_t v_isShared_206_; uint8_t v_isSharedCheck_211_; 
v_a_203_ = lean_ctor_get(v_x_201_, 0);
v_isSharedCheck_211_ = !lean_is_exclusive(v_x_201_);
if (v_isSharedCheck_211_ == 0)
{
v___x_205_ = v_x_201_;
v_isShared_206_ = v_isSharedCheck_211_;
goto v_resetjp_204_;
}
else
{
lean_inc(v_a_203_);
lean_dec(v_x_201_);
v___x_205_ = lean_box(0);
v_isShared_206_ = v_isSharedCheck_211_;
goto v_resetjp_204_;
}
v_resetjp_204_:
{
lean_object* v___x_208_; 
if (v_isShared_206_ == 0)
{
v___x_208_ = v___x_205_;
goto v_reusejp_207_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_a_203_);
v___x_208_ = v_reuseFailAlloc_210_;
goto v_reusejp_207_;
}
v_reusejp_207_:
{
lean_object* v___x_209_; 
v___x_209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
return v___x_209_;
}
}
}
else
{
lean_object* v___x_212_; 
lean_dec_ref_known(v_x_201_, 1);
v___x_212_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__7___closed__1));
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__7___boxed(lean_object* v_x_213_, lean_object* v___y_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Std_Http_instTransportClient___lam__7(v_x_213_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__8(lean_object* v___x_216_, lean_object* v_x_217_){
_start:
{
if (lean_obj_tag(v_x_217_) == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_mk_io_user_error(v___x_216_);
v___x_219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
return v___x_219_;
}
else
{
lean_object* v_val_220_; 
lean_dec_ref(v___x_216_);
v_val_220_ = lean_ctor_get(v_x_217_, 0);
lean_inc(v_val_220_);
return v_val_220_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__8___boxed(lean_object* v___x_221_, lean_object* v_x_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Std_Http_instTransportClient___lam__8(v___x_221_, v_x_222_);
lean_dec(v_x_222_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__9(lean_object* v___f_224_, lean_object* v___x_225_, lean_object* v_x_226_){
_start:
{
if (lean_obj_tag(v_x_226_) == 0)
{
lean_object* v_a_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_236_; 
lean_dec(v___x_225_);
lean_dec_ref(v___f_224_);
v_a_228_ = lean_ctor_get(v_x_226_, 0);
v_isSharedCheck_236_ = !lean_is_exclusive(v_x_226_);
if (v_isSharedCheck_236_ == 0)
{
v___x_230_ = v_x_226_;
v_isShared_231_ = v_isSharedCheck_236_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_a_228_);
lean_dec(v_x_226_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_236_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___x_233_; 
if (v_isShared_231_ == 0)
{
v___x_233_ = v___x_230_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v_a_228_);
v___x_233_ = v_reuseFailAlloc_235_;
goto v_reusejp_232_;
}
v_reusejp_232_:
{
lean_object* v___x_234_; 
v___x_234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_234_, 0, v___x_233_);
return v___x_234_;
}
}
}
else
{
lean_object* v_a_237_; 
v_a_237_ = lean_ctor_get(v_x_226_, 0);
lean_inc(v_a_237_);
lean_dec_ref_known(v_x_226_, 1);
if (lean_obj_tag(v_a_237_) == 0)
{
lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_246_; 
lean_dec(v___x_225_);
lean_dec_ref(v___f_224_);
v_a_238_ = lean_ctor_get(v_a_237_, 0);
v_isSharedCheck_246_ = !lean_is_exclusive(v_a_237_);
if (v_isSharedCheck_246_ == 0)
{
v___x_240_ = v_a_237_;
v_isShared_241_ = v_isSharedCheck_246_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_dec(v_a_237_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_246_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_243_; 
if (v_isShared_241_ == 0)
{
v___x_243_ = v___x_240_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v_a_238_);
v___x_243_ = v_reuseFailAlloc_245_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
lean_object* v___x_244_; 
v___x_244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
return v___x_244_;
}
}
}
else
{
lean_object* v_a_247_; lean_object* v___x_248_; uint8_t v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v_a_247_ = lean_ctor_get(v_a_237_, 0);
lean_inc(v_a_247_);
lean_dec_ref_known(v_a_237_, 1);
v___x_248_ = lean_io_promise_result_opt(v_a_247_);
lean_dec(v_a_247_);
v___x_249_ = 1;
v___x_250_ = lean_task_map(v___f_224_, v___x_248_, v___x_225_, v___x_249_);
v___x_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
return v___x_251_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__9___boxed(lean_object* v___f_252_, lean_object* v___x_253_, lean_object* v_x_254_, lean_object* v___y_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l_Std_Http_instTransportClient___lam__9(v___f_252_, v___x_253_, v_x_254_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__10(lean_object* v___f_262_, lean_object* v_client_263_){
_start:
{
lean_object* v___x_265_; uint8_t v___x_266_; lean_object* v___f_267_; lean_object* v_val_269_; lean_object* v___x_274_; 
v___x_265_ = lean_unsigned_to_nat(0u);
v___x_266_ = 0;
v___f_267_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__10___closed__1));
v___x_274_ = lean_uv_tcp_shutdown(v_client_263_);
if (lean_obj_tag(v___x_274_) == 0)
{
lean_object* v_a_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_282_; 
v_a_275_ = lean_ctor_get(v___x_274_, 0);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_274_);
if (v_isSharedCheck_282_ == 0)
{
v___x_277_ = v___x_274_;
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_a_275_);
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
lean_ctor_set_tag(v___x_277_, 1);
v___x_280_ = v___x_277_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_a_275_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
v_val_269_ = v___x_280_;
goto v___jp_268_;
}
}
}
else
{
lean_object* v_a_283_; lean_object* v___x_285_; uint8_t v_isShared_286_; uint8_t v_isSharedCheck_290_; 
v_a_283_ = lean_ctor_get(v___x_274_, 0);
v_isSharedCheck_290_ = !lean_is_exclusive(v___x_274_);
if (v_isSharedCheck_290_ == 0)
{
v___x_285_ = v___x_274_;
v_isShared_286_ = v_isSharedCheck_290_;
goto v_resetjp_284_;
}
else
{
lean_inc(v_a_283_);
lean_dec(v___x_274_);
v___x_285_ = lean_box(0);
v_isShared_286_ = v_isSharedCheck_290_;
goto v_resetjp_284_;
}
v_resetjp_284_:
{
lean_object* v___x_288_; 
if (v_isShared_286_ == 0)
{
lean_ctor_set_tag(v___x_285_, 0);
v___x_288_ = v___x_285_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_a_283_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
v_val_269_ = v___x_288_;
goto v___jp_268_;
}
}
}
v___jp_268_:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_270_, 0, v_val_269_);
v___x_271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_271_, 0, v___x_270_);
v___x_272_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_265_, v___x_266_, v___x_271_, v___f_267_);
v___x_273_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_265_, v___x_266_, v___x_272_, v___f_262_);
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_instTransportClient___lam__10___boxed(lean_object* v___f_291_, lean_object* v_client_292_, lean_object* v___y_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_Std_Http_instTransportClient___lam__10(v___f_291_, v_client_292_);
lean_dec(v_client_292_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_new(){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_314_ = lean_box(0);
v___x_315_ = l_Std_CloseableChannel_new___redArg(v___x_314_);
v___x_316_ = l_Std_CloseableChannel_new___redArg(v___x_314_);
v___x_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_315_);
lean_ctor_set(v___x_317_, 1, v___x_316_);
lean_inc_ref(v___x_317_);
v___x_318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
lean_ctor_set(v___x_318_, 1, v___x_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_new___boxed(lean_object* v_a_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_Std_Http_Internal_Mock_new();
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__0(lean_object* v_x_321_){
_start:
{
if (lean_obj_tag(v_x_321_) == 0)
{
lean_object* v_a_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_331_; 
v_a_323_ = lean_ctor_get(v_x_321_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v_x_321_);
if (v_isSharedCheck_331_ == 0)
{
v___x_325_ = v_x_321_;
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_a_323_);
lean_dec(v_x_321_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_328_; 
if (v_isShared_326_ == 0)
{
v___x_328_ = v___x_325_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_a_323_);
v___x_328_ = v_reuseFailAlloc_330_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
lean_object* v___x_329_; 
v___x_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
return v___x_329_;
}
}
}
else
{
lean_object* v_a_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_341_; 
v_a_332_ = lean_ctor_get(v_x_321_, 0);
v_isSharedCheck_341_ = !lean_is_exclusive(v_x_321_);
if (v_isSharedCheck_341_ == 0)
{
v___x_334_ = v_x_321_;
v_isShared_335_ = v_isSharedCheck_341_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_a_332_);
lean_dec(v_x_321_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_341_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_336_; lean_object* v___x_338_; 
v___x_336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_336_, 0, v_a_332_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 0, v___x_336_);
v___x_338_ = v___x_334_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_336_);
v___x_338_ = v_reuseFailAlloc_340_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
lean_object* v___x_339_; 
v___x_339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_339_, 0, v___x_338_);
return v___x_339_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__0___boxed(lean_object* v_x_342_, lean_object* v___y_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = l_Std_Http_Internal_Mock_recvJoined___lam__0(v_x_342_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0(lean_object* v_b_345_, lean_object* v_x_346_){
_start:
{
if (lean_obj_tag(v_x_346_) == 0)
{
lean_object* v_a_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_356_; 
lean_dec_ref(v_b_345_);
v_a_348_ = lean_ctor_get(v_x_346_, 0);
v_isSharedCheck_356_ = !lean_is_exclusive(v_x_346_);
if (v_isSharedCheck_356_ == 0)
{
v___x_350_ = v_x_346_;
v_isShared_351_ = v_isSharedCheck_356_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_a_348_);
lean_dec(v_x_346_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_356_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v___x_353_; 
if (v_isShared_351_ == 0)
{
v___x_353_ = v___x_350_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_a_348_);
v___x_353_ = v_reuseFailAlloc_355_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
lean_object* v___x_354_; 
v___x_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
return v___x_354_;
}
}
}
else
{
lean_object* v_a_357_; lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_383_; 
v_a_357_ = lean_ctor_get(v_x_346_, 0);
v_isSharedCheck_383_ = !lean_is_exclusive(v_x_346_);
if (v_isSharedCheck_383_ == 0)
{
v___x_359_ = v_x_346_;
v_isShared_360_ = v_isSharedCheck_383_;
goto v_resetjp_358_;
}
else
{
lean_inc(v_a_357_);
lean_dec(v_x_346_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_383_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
if (lean_obj_tag(v_a_357_) == 0)
{
lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_361_, 0, v_b_345_);
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_361_);
v___x_363_ = v___x_359_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_361_);
v___x_363_ = v_reuseFailAlloc_365_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
lean_object* v___x_364_; 
v___x_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
return v___x_364_;
}
}
else
{
lean_object* v_val_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_382_; 
v_val_366_ = lean_ctor_get(v_a_357_, 0);
v_isSharedCheck_382_ = !lean_is_exclusive(v_a_357_);
if (v_isSharedCheck_382_ == 0)
{
v___x_368_ = v_a_357_;
v_isShared_369_ = v_isSharedCheck_382_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_val_366_);
lean_dec(v_a_357_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_382_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; lean_object* v___x_374_; lean_object* v___x_376_; 
v___x_370_ = lean_unsigned_to_nat(0u);
v___x_371_ = lean_byte_array_size(v_b_345_);
v___x_372_ = lean_byte_array_size(v_val_366_);
v___x_373_ = 0;
v___x_374_ = lean_byte_array_copy_slice(v_val_366_, v___x_370_, v_b_345_, v___x_371_, v___x_372_, v___x_373_);
lean_dec(v_val_366_);
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 0, v___x_374_);
v___x_376_ = v___x_368_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v___x_374_);
v___x_376_ = v_reuseFailAlloc_381_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
lean_object* v___x_378_; 
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_376_);
v___x_378_ = v___x_359_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v___x_376_);
v___x_378_ = v_reuseFailAlloc_380_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
lean_object* v___x_379_; 
v___x_379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
return v___x_379_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0___boxed(lean_object* v_b_384_, lean_object* v_x_385_, lean_object* v___y_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0(v_b_384_, v_x_385_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0(lean_object* v_a_388_, lean_object* v_x_389_){
_start:
{
if (lean_obj_tag(v_x_389_) == 0)
{
lean_object* v_a_391_; lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_399_; 
lean_dec_ref(v_a_388_);
v_a_391_ = lean_ctor_get(v_x_389_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v_x_389_);
if (v_isSharedCheck_399_ == 0)
{
v___x_393_ = v_x_389_;
v_isShared_394_ = v_isSharedCheck_399_;
goto v_resetjp_392_;
}
else
{
lean_inc(v_a_391_);
lean_dec(v_x_389_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_399_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
lean_object* v___x_396_; 
if (v_isShared_394_ == 0)
{
v___x_396_ = v___x_393_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_a_391_);
v___x_396_ = v_reuseFailAlloc_398_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
lean_object* v___x_397_; 
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
}
}
else
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_426_; 
v_a_400_ = lean_ctor_get(v_x_389_, 0);
v_isSharedCheck_426_ = !lean_is_exclusive(v_x_389_);
if (v_isSharedCheck_426_ == 0)
{
v___x_402_ = v_x_389_;
v_isShared_403_ = v_isSharedCheck_426_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v_x_389_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_426_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
if (lean_obj_tag(v_a_400_) == 0)
{
lean_object* v___x_404_; lean_object* v___x_406_; 
v___x_404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_404_, 0, v_a_388_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 0, v___x_404_);
v___x_406_ = v___x_402_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v___x_404_);
v___x_406_ = v_reuseFailAlloc_408_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
lean_object* v___x_407_; 
v___x_407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
return v___x_407_;
}
}
else
{
lean_object* v_val_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_425_; 
v_val_409_ = lean_ctor_get(v_a_400_, 0);
v_isSharedCheck_425_ = !lean_is_exclusive(v_a_400_);
if (v_isSharedCheck_425_ == 0)
{
v___x_411_ = v_a_400_;
v_isShared_412_ = v_isSharedCheck_425_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_val_409_);
lean_dec(v_a_400_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_425_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; uint8_t v___x_416_; lean_object* v___x_417_; lean_object* v___x_419_; 
v___x_413_ = lean_unsigned_to_nat(0u);
v___x_414_ = lean_byte_array_size(v_a_388_);
v___x_415_ = lean_byte_array_size(v_val_409_);
v___x_416_ = 0;
v___x_417_ = lean_byte_array_copy_slice(v_val_409_, v___x_413_, v_a_388_, v___x_414_, v___x_415_, v___x_416_);
lean_dec(v_val_409_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 0, v___x_417_);
v___x_419_ = v___x_411_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_417_);
v___x_419_ = v_reuseFailAlloc_424_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
lean_object* v___x_421_; 
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 0, v___x_419_);
v___x_421_ = v___x_402_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v___x_419_);
v___x_421_ = v_reuseFailAlloc_423_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
lean_object* v___x_422_; 
v___x_422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_422_, 0, v___x_421_);
return v___x_422_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_a_427_, lean_object* v_x_428_, lean_object* v___y_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0(v_a_427_, v_x_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___boxed(lean_object* v_recvChan_431_, lean_object* v_expect_432_, lean_object* v_prio_433_, lean_object* v_promise_434_, lean_object* v_r_435_, lean_object* v_a_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg(v_recvChan_431_, v_expect_432_, v_prio_433_, v_promise_434_, v_r_435_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg(lean_object* v_recvChan_438_, lean_object* v_expect_439_, lean_object* v_prio_440_, lean_object* v_promise_441_, lean_object* v_r_442_){
_start:
{
if (lean_obj_tag(v_r_442_) == 0)
{
lean_object* v_a_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_452_; 
lean_dec(v_prio_440_);
lean_dec(v_expect_439_);
lean_dec_ref(v_recvChan_438_);
v_a_444_ = lean_ctor_get(v_r_442_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v_r_442_);
if (v_isSharedCheck_452_ == 0)
{
v___x_446_ = v_r_442_;
v_isShared_447_ = v_isSharedCheck_452_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_a_444_);
lean_dec(v_r_442_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_452_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_449_; 
if (v_isShared_447_ == 0)
{
v___x_449_ = v___x_446_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_a_444_);
v___x_449_ = v_reuseFailAlloc_451_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_450_; 
v___x_450_ = lean_io_promise_resolve(v___x_449_, v_promise_441_);
lean_dec(v_promise_441_);
return v___x_450_;
}
}
}
else
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_495_; 
v_a_453_ = lean_ctor_get(v_r_442_, 0);
v_isSharedCheck_495_ = !lean_is_exclusive(v_r_442_);
if (v_isSharedCheck_495_ == 0)
{
v___x_455_ = v_r_442_;
v_isShared_456_ = v_isSharedCheck_495_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v_r_442_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_495_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
if (lean_obj_tag(v_a_453_) == 0)
{
lean_object* v_a_457_; lean_object* v___x_459_; 
lean_dec(v_prio_440_);
lean_dec(v_expect_439_);
lean_dec_ref(v_recvChan_438_);
v_a_457_ = lean_ctor_get(v_a_453_, 0);
lean_inc(v_a_457_);
lean_dec_ref_known(v_a_453_, 1);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v_a_457_);
v___x_459_ = v___x_455_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_a_457_);
v___x_459_ = v_reuseFailAlloc_461_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
lean_object* v___x_460_; 
v___x_460_ = lean_io_promise_resolve(v___x_459_, v_promise_441_);
lean_dec(v_promise_441_);
return v___x_460_;
}
}
else
{
lean_object* v_a_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_494_; 
v_a_462_ = lean_ctor_get(v_a_453_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v_a_453_);
if (v_isSharedCheck_494_ == 0)
{
v___x_464_ = v_a_453_;
v_isShared_465_ = v_isSharedCheck_494_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_a_462_);
lean_dec(v_a_453_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_494_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___f_466_; 
lean_inc(v_a_462_);
v___f_466_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_466_, 0, v_a_462_);
if (lean_obj_tag(v_expect_439_) == 1)
{
lean_object* v_val_484_; lean_object* v___x_485_; uint64_t v___x_486_; uint64_t v___x_487_; uint8_t v___x_488_; 
v_val_484_ = lean_ctor_get(v_expect_439_, 0);
v___x_485_ = lean_byte_array_size(v_a_462_);
v___x_486_ = lean_uint64_of_nat(v___x_485_);
v___x_487_ = lean_unbox_uint64(v_val_484_);
v___x_488_ = lean_uint64_dec_le(v___x_487_, v___x_486_);
if (v___x_488_ == 0)
{
lean_del_object(v___x_464_);
lean_dec(v_a_462_);
goto v___jp_467_;
}
else
{
lean_object* v___x_490_; 
lean_dec_ref(v___f_466_);
lean_del_object(v___x_455_);
if (v_isShared_465_ == 0)
{
lean_ctor_set_tag(v___x_464_, 0);
v___x_490_ = v___x_464_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_a_462_);
v___x_490_ = v_reuseFailAlloc_493_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; 
v___x_491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
v_r_442_ = v___x_491_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_464_);
lean_dec(v_a_462_);
goto v___jp_467_;
}
v___jp_467_:
{
lean_object* v___x_468_; uint8_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_472_; 
v___x_468_ = lean_unsigned_to_nat(0u);
v___x_469_ = 0;
lean_inc_ref(v_recvChan_438_);
v___x_470_ = l_Std_CloseableChannel_tryRecv___redArg(v_recvChan_438_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_470_);
v___x_472_ = v___x_455_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v___x_470_);
v___x_472_ = v_reuseFailAlloc_483_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_473_, 0, v___x_472_);
v___x_474_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_468_, v___x_469_, v___x_473_, v___f_466_);
if (lean_obj_tag(v___x_474_) == 0)
{
lean_object* v_a_475_; 
v_a_475_ = lean_ctor_get(v___x_474_, 0);
lean_inc(v_a_475_);
lean_dec_ref_known(v___x_474_, 1);
v_r_442_ = v_a_475_;
goto _start;
}
else
{
lean_object* v_a_477_; uint8_t v___x_478_; 
v_a_477_ = lean_ctor_get(v___x_474_, 0);
lean_inc_ref(v_a_477_);
lean_dec_ref_known(v___x_474_, 1);
v___x_478_ = lean_io_get_task_state(v_a_477_);
if (v___x_478_ == 2)
{
lean_object* v___x_479_; 
v___x_479_ = lean_task_get_own(v_a_477_);
v_r_442_ = v___x_479_;
goto _start;
}
else
{
lean_object* v___x_481_; lean_object* v___x_482_; 
lean_inc(v_prio_440_);
v___x_481_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg___boxed), 6, 4);
lean_closure_set(v___x_481_, 0, v_recvChan_438_);
lean_closure_set(v___x_481_, 1, v_expect_439_);
lean_closure_set(v___x_481_, 2, v_prio_440_);
lean_closure_set(v___x_481_, 3, v_promise_441_);
v___x_482_ = l_BaseIO_chainTask___redArg(v_a_477_, v___x_481_, v_prio_440_, v___x_469_);
return v___x_482_;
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
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0(lean_object* v_recvChan_496_, lean_object* v_expect_497_, lean_object* v_prio_498_, lean_object* v_promise_499_, lean_object* v_c_500_, lean_object* v_r_501_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___redArg(v_recvChan_496_, v_expect_497_, v_prio_498_, v_promise_499_, v_r_501_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___boxed(lean_object* v_recvChan_504_, lean_object* v_expect_505_, lean_object* v_prio_506_, lean_object* v_promise_507_, lean_object* v_c_508_, lean_object* v_r_509_, lean_object* v_a_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0(v_recvChan_504_, v_expect_505_, v_prio_506_, v_promise_507_, v_c_508_, v_r_509_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg(lean_object* v_recvChan_512_, lean_object* v_expect_513_, lean_object* v_prio_514_, lean_object* v_b_515_){
_start:
{
lean_object* v_e_518_; lean_object* v_b_522_; lean_object* v___f_525_; lean_object* v___x_526_; 
lean_inc_ref(v_b_515_);
v___f_525_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_525_, 0, v_b_515_);
v___x_526_ = lean_box(0);
if (lean_obj_tag(v_expect_513_) == 1)
{
lean_object* v_val_559_; lean_object* v___x_560_; uint64_t v___x_561_; uint64_t v___x_562_; uint8_t v___x_563_; 
v_val_559_ = lean_ctor_get(v_expect_513_, 0);
v___x_560_ = lean_byte_array_size(v_b_515_);
v___x_561_ = lean_uint64_of_nat(v___x_560_);
v___x_562_ = lean_unbox_uint64(v_val_559_);
v___x_563_ = lean_uint64_dec_le(v___x_562_, v___x_561_);
if (v___x_563_ == 0)
{
lean_dec_ref(v_b_515_);
goto v___jp_527_;
}
else
{
lean_dec_ref_known(v_expect_513_, 1);
lean_dec_ref(v___f_525_);
lean_dec(v_prio_514_);
lean_dec_ref(v_recvChan_512_);
v_b_522_ = v_b_515_;
goto v___jp_521_;
}
}
else
{
lean_dec_ref(v_b_515_);
goto v___jp_527_;
}
v___jp_517_:
{
lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_519_, 0, v_e_518_);
v___x_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
return v___x_520_;
}
v___jp_521_:
{
lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_523_, 0, v_b_522_);
v___x_524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
return v___x_524_;
}
v___jp_527_:
{
lean_object* v___x_528_; uint8_t v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = 0;
lean_inc_ref(v_recvChan_512_);
v___x_530_ = l_Std_CloseableChannel_tryRecv___redArg(v_recvChan_512_);
v___x_531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_531_, 0, v___x_530_);
v___x_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
v___x_533_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_528_, v___x_529_, v___x_532_, v___f_525_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; 
v_a_534_ = lean_ctor_get(v___x_533_, 0);
lean_inc(v_a_534_);
lean_dec_ref_known(v___x_533_, 1);
if (lean_obj_tag(v_a_534_) == 0)
{
lean_object* v_a_535_; 
lean_dec(v_prio_514_);
lean_dec(v_expect_513_);
lean_dec_ref(v_recvChan_512_);
v_a_535_ = lean_ctor_get(v_a_534_, 0);
lean_inc(v_a_535_);
lean_dec_ref_known(v_a_534_, 1);
v_e_518_ = v_a_535_;
goto v___jp_517_;
}
else
{
lean_object* v_a_536_; 
v_a_536_ = lean_ctor_get(v_a_534_, 0);
lean_inc(v_a_536_);
lean_dec_ref_known(v_a_534_, 1);
if (lean_obj_tag(v_a_536_) == 0)
{
lean_object* v_a_537_; 
lean_dec(v_prio_514_);
lean_dec(v_expect_513_);
lean_dec_ref(v_recvChan_512_);
v_a_537_ = lean_ctor_get(v_a_536_, 0);
lean_inc(v_a_537_);
lean_dec_ref_known(v_a_536_, 1);
v_b_522_ = v_a_537_;
goto v___jp_521_;
}
else
{
lean_object* v_a_538_; 
v_a_538_ = lean_ctor_get(v_a_536_, 0);
lean_inc(v_a_538_);
lean_dec_ref_known(v_a_536_, 1);
v_b_515_ = v_a_538_;
goto _start;
}
}
}
else
{
lean_object* v_a_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_558_; 
v_a_540_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_558_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_558_ == 0)
{
v___x_542_ = v___x_533_;
v_isShared_543_ = v_isSharedCheck_558_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_a_540_);
lean_dec(v___x_533_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_558_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
uint8_t v___x_544_; 
v___x_544_ = lean_io_get_task_state(v_a_540_);
if (v___x_544_ == 2)
{
lean_object* v___x_545_; 
lean_del_object(v___x_542_);
v___x_545_ = lean_task_get_own(v_a_540_);
if (lean_obj_tag(v___x_545_) == 0)
{
lean_object* v_a_546_; 
lean_dec(v_prio_514_);
lean_dec(v_expect_513_);
lean_dec_ref(v_recvChan_512_);
v_a_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_a_546_);
lean_dec_ref_known(v___x_545_, 1);
v_e_518_ = v_a_546_;
goto v___jp_517_;
}
else
{
lean_object* v_a_547_; 
v_a_547_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_a_547_);
lean_dec_ref_known(v___x_545_, 1);
if (lean_obj_tag(v_a_547_) == 0)
{
lean_object* v_a_548_; 
lean_dec(v_prio_514_);
lean_dec(v_expect_513_);
lean_dec_ref(v_recvChan_512_);
v_a_548_ = lean_ctor_get(v_a_547_, 0);
lean_inc(v_a_548_);
lean_dec_ref_known(v_a_547_, 1);
v_b_522_ = v_a_548_;
goto v___jp_521_;
}
else
{
lean_object* v_a_549_; 
v_a_549_ = lean_ctor_get(v_a_547_, 0);
lean_inc(v_a_549_);
lean_dec_ref_known(v_a_547_, 1);
v_b_515_ = v_a_549_;
goto _start;
}
}
}
else
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_551_ = lean_io_promise_new();
lean_inc(v___x_551_);
lean_inc(v_prio_514_);
v___x_552_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_552_, 0, v_recvChan_512_);
lean_closure_set(v___x_552_, 1, v_expect_513_);
lean_closure_set(v___x_552_, 2, v_prio_514_);
lean_closure_set(v___x_552_, 3, v___x_551_);
lean_closure_set(v___x_552_, 4, v___x_526_);
v___x_553_ = l_BaseIO_chainTask___redArg(v_a_540_, v___x_552_, v_prio_514_, v___x_529_);
v___x_554_ = l_IO_Promise_result_x21___redArg(v___x_551_);
lean_dec(v___x_551_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 0, v___x_554_);
v___x_556_ = v___x_542_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v___x_554_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg___boxed(lean_object* v_recvChan_564_, lean_object* v_expect_565_, lean_object* v_prio_566_, lean_object* v_b_567_, lean_object* v_a_568_){
_start:
{
lean_object* v_res_569_; 
v_res_569_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg(v_recvChan_564_, v_expect_565_, v_prio_566_, v_b_567_);
return v_res_569_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__1(lean_object* v_recvChan_570_, lean_object* v_expect_571_, lean_object* v___f_572_, lean_object* v_x_573_){
_start:
{
if (lean_obj_tag(v_x_573_) == 0)
{
lean_object* v___x_575_; 
lean_dec_ref(v___f_572_);
lean_dec(v_expect_571_);
lean_dec_ref(v_recvChan_570_);
v___x_575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_575_, 0, v_x_573_);
return v___x_575_;
}
else
{
lean_object* v_a_576_; 
v_a_576_ = lean_ctor_get(v_x_573_, 0);
if (lean_obj_tag(v_a_576_) == 0)
{
lean_object* v___x_577_; 
lean_dec_ref(v___f_572_);
lean_dec(v_expect_571_);
lean_dec_ref(v_recvChan_570_);
v___x_577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_577_, 0, v_x_573_);
return v___x_577_;
}
else
{
lean_object* v_val_578_; lean_object* v___x_579_; uint8_t v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; 
lean_inc_ref(v_a_576_);
lean_dec_ref_known(v_x_573_, 1);
v_val_578_ = lean_ctor_get(v_a_576_, 0);
lean_inc(v_val_578_);
lean_dec_ref_known(v_a_576_, 1);
v___x_579_ = lean_unsigned_to_nat(0u);
v___x_580_ = 0;
v___x_581_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg(v_recvChan_570_, v_expect_571_, v___x_579_, v_val_578_);
v___x_582_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_579_, v___x_580_, v___x_581_, v___f_572_);
return v___x_582_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__1___boxed(lean_object* v_recvChan_583_, lean_object* v_expect_584_, lean_object* v___f_585_, lean_object* v_x_586_, lean_object* v___y_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Std_Http_Internal_Mock_recvJoined___lam__1(v_recvChan_583_, v_expect_584_, v___f_585_, v_x_586_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__2(lean_object* v_a_589_){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_590_, 0, v_a_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__3(lean_object* v___f_591_, lean_object* v___f_592_, lean_object* v_x_593_){
_start:
{
if (lean_obj_tag(v_x_593_) == 0)
{
lean_object* v_a_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_603_; 
lean_dec_ref(v___f_592_);
lean_dec_ref(v___f_591_);
v_a_595_ = lean_ctor_get(v_x_593_, 0);
v_isSharedCheck_603_ = !lean_is_exclusive(v_x_593_);
if (v_isSharedCheck_603_ == 0)
{
v___x_597_ = v_x_593_;
v_isShared_598_ = v_isSharedCheck_603_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_a_595_);
lean_dec(v_x_593_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_603_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_a_595_);
v___x_600_ = v_reuseFailAlloc_602_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_601_; 
v___x_601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
return v___x_601_;
}
}
}
else
{
lean_object* v_a_604_; lean_object* v___x_605_; uint8_t v___x_606_; uint8_t v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v_a_604_ = lean_ctor_get(v_x_593_, 0);
lean_inc(v_a_604_);
lean_dec_ref_known(v_x_593_, 1);
v___x_605_ = lean_unsigned_to_nat(0u);
v___x_606_ = 0;
v___x_607_ = 1;
v___x_608_ = lean_task_map(v___f_591_, v_a_604_, v___x_605_, v___x_607_);
v___x_609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_609_, 0, v___x_608_);
v___x_610_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_605_, v___x_606_, v___x_609_, v___f_592_);
return v___x_610_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___lam__3___boxed(lean_object* v___f_611_, lean_object* v___f_612_, lean_object* v_x_613_, lean_object* v___y_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Std_Http_Internal_Mock_recvJoined___lam__3(v___f_611_, v___f_612_, v_x_613_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined(lean_object* v_recvChan_618_, lean_object* v_expect_619_){
_start:
{
lean_object* v___f_621_; lean_object* v___f_622_; lean_object* v___f_623_; lean_object* v___f_624_; lean_object* v___x_625_; uint8_t v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___f_621_ = ((lean_object*)(l_Std_Http_Internal_Mock_recvJoined___closed__0));
lean_inc_ref(v_recvChan_618_);
v___f_622_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Mock_recvJoined___lam__1___boxed), 5, 3);
lean_closure_set(v___f_622_, 0, v_recvChan_618_);
lean_closure_set(v___f_622_, 1, v_expect_619_);
lean_closure_set(v___f_622_, 2, v___f_621_);
v___f_623_ = ((lean_object*)(l_Std_Http_Internal_Mock_recvJoined___closed__1));
v___f_624_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Mock_recvJoined___lam__3___boxed), 4, 2);
lean_closure_set(v___f_624_, 0, v___f_623_);
lean_closure_set(v___f_624_, 1, v___f_622_);
v___x_625_ = lean_unsigned_to_nat(0u);
v___x_626_ = 0;
v___x_627_ = l_Std_CloseableChannel_recv___redArg(v_recvChan_618_);
v___x_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_628_, 0, v___x_627_);
v___x_629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_629_, 0, v___x_628_);
v___x_630_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_625_, v___x_626_, v___x_629_, v___f_624_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvJoined___boxed(lean_object* v_recvChan_631_, lean_object* v_expect_632_, lean_object* v_a_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Std_Http_Internal_Mock_recvJoined(v_recvChan_631_, v_expect_632_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0(lean_object* v_recvChan_635_, lean_object* v_expect_636_, lean_object* v_prio_637_, lean_object* v_c_638_, lean_object* v_b_639_){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___redArg(v_recvChan_635_, v_expect_636_, v_prio_637_, v_b_639_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0___boxed(lean_object* v_recvChan_642_, lean_object* v_expect_643_, lean_object* v_prio_644_, lean_object* v_c_645_, lean_object* v_b_646_, lean_object* v_a_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_recvJoined_spec__0(v_recvChan_642_, v_expect_643_, v_prio_644_, v_c_645_, v_b_646_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__0(lean_object* v___y_651_){
_start:
{
if (lean_obj_tag(v___y_651_) == 0)
{
lean_object* v_a_652_; lean_object* v___x_654_; uint8_t v_isShared_655_; uint8_t v_isSharedCheck_665_; 
v_a_652_ = lean_ctor_get(v___y_651_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___y_651_);
if (v_isSharedCheck_665_ == 0)
{
v___x_654_ = v___y_651_;
v_isShared_655_ = v_isSharedCheck_665_;
goto v_resetjp_653_;
}
else
{
lean_inc(v_a_652_);
lean_dec(v___y_651_);
v___x_654_ = lean_box(0);
v_isShared_655_ = v_isSharedCheck_665_;
goto v_resetjp_653_;
}
v_resetjp_653_:
{
lean_object* v___y_657_; uint8_t v___x_662_; 
v___x_662_ = lean_unbox(v_a_652_);
lean_dec(v_a_652_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; 
v___x_663_ = ((lean_object*)(l_Std_Http_Internal_Mock_send___lam__0___closed__0));
v___y_657_ = v___x_663_;
goto v___jp_656_;
}
else
{
lean_object* v___x_664_; 
v___x_664_ = ((lean_object*)(l_Std_Http_Internal_Mock_send___lam__0___closed__1));
v___y_657_ = v___x_664_;
goto v___jp_656_;
}
v___jp_656_:
{
lean_object* v___x_658_; lean_object* v___x_660_; 
lean_inc_ref(v___y_657_);
v___x_658_ = lean_mk_io_user_error(v___y_657_);
if (v_isShared_655_ == 0)
{
lean_ctor_set(v___x_654_, 0, v___x_658_);
v___x_660_ = v___x_654_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___x_658_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
else
{
lean_object* v_a_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_673_; 
v_a_666_ = lean_ctor_get(v___y_651_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v___y_651_);
if (v_isSharedCheck_673_ == 0)
{
v___x_668_ = v___y_651_;
v_isShared_669_ = v_isSharedCheck_673_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_a_666_);
lean_dec(v___y_651_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_673_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_671_; 
if (v_isShared_669_ == 0)
{
v___x_671_ = v___x_668_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v_a_666_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__1(lean_object* v___f_674_, lean_object* v_x_675_){
_start:
{
if (lean_obj_tag(v_x_675_) == 0)
{
lean_object* v_a_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_685_; 
lean_dec_ref(v___f_674_);
v_a_677_ = lean_ctor_get(v_x_675_, 0);
v_isSharedCheck_685_ = !lean_is_exclusive(v_x_675_);
if (v_isSharedCheck_685_ == 0)
{
v___x_679_ = v_x_675_;
v_isShared_680_ = v_isSharedCheck_685_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_a_677_);
lean_dec(v_x_675_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_685_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_682_; 
if (v_isShared_680_ == 0)
{
v___x_682_ = v___x_679_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_a_677_);
v___x_682_ = v_reuseFailAlloc_684_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
lean_object* v___x_683_; 
v___x_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
return v___x_683_;
}
}
}
else
{
lean_object* v_a_686_; lean_object* v___x_687_; uint8_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_a_686_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_686_);
lean_dec_ref_known(v_x_675_, 1);
v___x_687_ = lean_unsigned_to_nat(0u);
v___x_688_ = 0;
v___x_689_ = lean_task_map(v___f_674_, v_a_686_, v___x_687_, v___x_688_);
v___x_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_690_, 0, v___x_689_);
return v___x_690_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___lam__1___boxed(lean_object* v___f_691_, lean_object* v_x_692_, lean_object* v___y_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Std_Http_Internal_Mock_send___lam__1(v___f_691_, v_x_692_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send(lean_object* v_sendChan_698_, lean_object* v_data_699_){
_start:
{
lean_object* v___f_701_; lean_object* v___x_702_; uint8_t v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
v___f_701_ = ((lean_object*)(l_Std_Http_Internal_Mock_send___closed__1));
v___x_702_ = lean_unsigned_to_nat(0u);
v___x_703_ = 0;
v___x_704_ = l_Std_CloseableChannel_send___redArg(v_sendChan_698_, v_data_699_);
v___x_705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_705_, 0, v___x_704_);
v___x_706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_706_, 0, v___x_705_);
v___x_707_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_702_, v___x_703_, v___x_706_, v___f_701_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_send___boxed(lean_object* v_sendChan_708_, lean_object* v_data_709_, lean_object* v_a_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l_Std_Http_Internal_Mock_send(v_sendChan_708_, v_data_709_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___lam__0(lean_object* v_x_712_){
_start:
{
if (lean_obj_tag(v_x_712_) == 0)
{
lean_object* v___x_714_; 
v___x_714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_714_, 0, v_x_712_);
return v___x_714_;
}
else
{
lean_object* v___x_715_; 
lean_dec_ref_known(v_x_712_, 1);
v___x_715_ = ((lean_object*)(l_Std_Http_instTransportClient___lam__4___closed__2));
return v___x_715_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___lam__0___boxed(lean_object* v_x_716_, lean_object* v___y_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l_Std_Http_Internal_Mock_sendAll___lam__0(v_x_716_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0(lean_object* v___x_719_, lean_object* v_x_720_){
_start:
{
if (lean_obj_tag(v_x_720_) == 0)
{
lean_object* v_a_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_730_; 
v_a_722_ = lean_ctor_get(v_x_720_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v_x_720_);
if (v_isSharedCheck_730_ == 0)
{
v___x_724_ = v_x_720_;
v_isShared_725_ = v_isSharedCheck_730_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_a_722_);
lean_dec(v_x_720_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_730_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
lean_object* v___x_727_; 
if (v_isShared_725_ == 0)
{
v___x_727_ = v___x_724_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_a_722_);
v___x_727_ = v_reuseFailAlloc_729_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
lean_object* v___x_728_; 
v___x_728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
return v___x_728_;
}
}
}
else
{
lean_object* v___x_732_; uint8_t v_isShared_733_; uint8_t v_isSharedCheck_739_; 
v_isSharedCheck_739_ = !lean_is_exclusive(v_x_720_);
if (v_isSharedCheck_739_ == 0)
{
lean_object* v_unused_740_; 
v_unused_740_ = lean_ctor_get(v_x_720_, 0);
lean_dec(v_unused_740_);
v___x_732_ = v_x_720_;
v_isShared_733_ = v_isSharedCheck_739_;
goto v_resetjp_731_;
}
else
{
lean_dec(v_x_720_);
v___x_732_ = lean_box(0);
v_isShared_733_ = v_isSharedCheck_739_;
goto v_resetjp_731_;
}
v_resetjp_731_:
{
lean_object* v___x_734_; lean_object* v___x_736_; 
v___x_734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_734_, 0, v___x_719_);
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 0, v___x_734_);
v___x_736_ = v___x_732_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v___x_734_);
v___x_736_ = v_reuseFailAlloc_738_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
lean_object* v___x_737_; 
v___x_737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_737_, 0, v___x_736_);
return v___x_737_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0___boxed(lean_object* v___x_741_, lean_object* v_x_742_, lean_object* v___y_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___lam__0(v___x_741_, v_x_742_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___boxed(lean_object* v_data_747_, lean_object* v_sendChan_748_, lean_object* v_prio_749_, lean_object* v_promise_750_, lean_object* v_c_751_, lean_object* v_r_752_, lean_object* v_a_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0(v_data_747_, v_sendChan_748_, v_prio_749_, v_promise_750_, v_c_751_, v_r_752_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0(lean_object* v_data_755_, lean_object* v_sendChan_756_, lean_object* v_prio_757_, lean_object* v_promise_758_, lean_object* v_c_759_, lean_object* v_r_760_){
_start:
{
if (lean_obj_tag(v_r_760_) == 0)
{
lean_object* v_a_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_770_; 
lean_dec(v_c_759_);
lean_dec(v_prio_757_);
lean_dec_ref(v_sendChan_756_);
lean_dec_ref(v_data_755_);
v_a_762_ = lean_ctor_get(v_r_760_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v_r_760_);
if (v_isSharedCheck_770_ == 0)
{
v___x_764_ = v_r_760_;
v_isShared_765_ = v_isSharedCheck_770_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_a_762_);
lean_dec(v_r_760_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_770_;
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
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_a_762_);
v___x_767_ = v_reuseFailAlloc_769_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_object* v___x_768_; 
v___x_768_ = lean_io_promise_resolve(v___x_767_, v_promise_758_);
lean_dec(v_promise_758_);
return v___x_768_;
}
}
}
else
{
lean_object* v_a_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_803_; 
v_a_771_ = lean_ctor_get(v_r_760_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v_r_760_);
if (v_isSharedCheck_803_ == 0)
{
v___x_773_ = v_r_760_;
v_isShared_774_ = v_isSharedCheck_803_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_a_771_);
lean_dec(v_r_760_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_803_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
if (lean_obj_tag(v_a_771_) == 0)
{
lean_object* v_a_775_; lean_object* v___x_777_; 
lean_dec(v_c_759_);
lean_dec(v_prio_757_);
lean_dec_ref(v_sendChan_756_);
lean_dec_ref(v_data_755_);
v_a_775_ = lean_ctor_get(v_a_771_, 0);
lean_inc(v_a_775_);
lean_dec_ref_known(v_a_771_, 1);
if (v_isShared_774_ == 0)
{
lean_ctor_set(v___x_773_, 0, v_a_775_);
v___x_777_ = v___x_773_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_a_775_);
v___x_777_ = v_reuseFailAlloc_779_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
lean_object* v___x_778_; 
v___x_778_ = lean_io_promise_resolve(v___x_777_, v_promise_758_);
lean_dec(v_promise_758_);
return v___x_778_;
}
}
else
{
lean_object* v_a_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v_a_780_ = lean_ctor_get(v_a_771_, 0);
lean_inc(v_a_780_);
lean_dec_ref_known(v_a_771_, 1);
v___x_781_ = lean_array_get_size(v_data_755_);
v___x_782_ = lean_nat_dec_lt(v_c_759_, v___x_781_);
if (v___x_782_ == 0)
{
lean_object* v___x_784_; 
lean_dec(v_c_759_);
lean_dec(v_prio_757_);
lean_dec_ref(v_sendChan_756_);
lean_dec_ref(v_data_755_);
if (v_isShared_774_ == 0)
{
lean_ctor_set(v___x_773_, 0, v_a_780_);
v___x_784_ = v___x_773_;
goto v_reusejp_783_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v_a_780_);
v___x_784_ = v_reuseFailAlloc_786_;
goto v_reusejp_783_;
}
v_reusejp_783_:
{
lean_object* v___x_785_; 
v___x_785_ = lean_io_promise_resolve(v___x_784_, v_promise_758_);
lean_dec(v_promise_758_);
return v___x_785_;
}
}
else
{
lean_object* v___f_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
lean_dec(v_a_780_);
lean_del_object(v___x_773_);
v___f_787_ = ((lean_object*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0));
v___x_788_ = lean_array_fget_borrowed(v_data_755_, v_c_759_);
v___x_789_ = lean_unsigned_to_nat(1u);
v___x_790_ = lean_nat_add(v_c_759_, v___x_789_);
lean_dec(v_c_759_);
v___x_791_ = lean_unsigned_to_nat(0u);
v___x_792_ = 0;
lean_inc(v___x_788_);
lean_inc_ref(v_sendChan_756_);
v___x_793_ = l_Std_Http_Internal_Mock_send(v_sendChan_756_, v___x_788_);
v___x_794_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_791_, v___x_792_, v___x_793_, v___f_787_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v_a_795_; 
v_a_795_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_a_795_);
lean_dec_ref_known(v___x_794_, 1);
v_c_759_ = v___x_790_;
v_r_760_ = v_a_795_;
goto _start;
}
else
{
lean_object* v_a_797_; uint8_t v___x_798_; 
v_a_797_ = lean_ctor_get(v___x_794_, 0);
lean_inc_ref(v_a_797_);
lean_dec_ref_known(v___x_794_, 1);
v___x_798_ = lean_io_get_task_state(v_a_797_);
if (v___x_798_ == 2)
{
lean_object* v___x_799_; 
v___x_799_ = lean_task_get_own(v_a_797_);
v_c_759_ = v___x_790_;
v_r_760_ = v___x_799_;
goto _start;
}
else
{
lean_object* v___x_801_; lean_object* v___x_802_; 
lean_inc(v_prio_757_);
v___x_801_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_801_, 0, v_data_755_);
lean_closure_set(v___x_801_, 1, v_sendChan_756_);
lean_closure_set(v___x_801_, 2, v_prio_757_);
lean_closure_set(v___x_801_, 3, v_promise_758_);
lean_closure_set(v___x_801_, 4, v___x_790_);
v___x_802_ = l_BaseIO_chainTask___redArg(v_a_797_, v___x_801_, v_prio_757_, v___x_792_);
return v___x_802_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize(lean_object* v_data_804_, lean_object* v_sendChan_805_, size_t v_prio_806_, size_t v_c_807_, lean_object* v_b_808_){
_start:
{
lean_object* v_c_810_; size_t v___x_811_; uint8_t v___x_812_; 
v_c_810_ = lean_usize_to_nat(v_c_807_);
v___x_811_ = lean_array_size(v_data_804_);
v___x_812_ = lean_usize_dec_lt(v_c_807_, v___x_811_);
if (v___x_812_ == 0)
{
lean_object* v___x_813_; lean_object* v___x_814_; 
lean_dec(v_c_810_);
lean_dec_ref(v_sendChan_805_);
lean_dec_ref(v_data_804_);
v___x_813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_813_, 0, v_b_808_);
v___x_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
return v___x_814_;
}
else
{
lean_object* v_prio_815_; lean_object* v_b_817_; lean_object* v_e_821_; lean_object* v___f_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v_prio_815_ = lean_usize_to_nat(v_prio_806_);
v___f_824_ = ((lean_object*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0));
v___x_825_ = lean_array_uget_borrowed(v_data_804_, v_c_807_);
v___x_826_ = lean_unsigned_to_nat(1u);
v___x_827_ = lean_nat_add(v_c_810_, v___x_826_);
lean_dec(v_c_810_);
v___x_828_ = lean_unsigned_to_nat(0u);
v___x_829_ = 0;
lean_inc(v___x_825_);
lean_inc_ref(v_sendChan_805_);
v___x_830_ = l_Std_Http_Internal_Mock_send(v_sendChan_805_, v___x_825_);
v___x_831_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_828_, v___x_829_, v___x_830_, v___f_824_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; 
lean_dec(v___x_827_);
lean_dec(v_prio_815_);
v_a_832_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_a_832_);
lean_dec_ref_known(v___x_831_, 1);
if (lean_obj_tag(v_a_832_) == 0)
{
lean_object* v_a_833_; 
lean_dec_ref(v_sendChan_805_);
lean_dec_ref(v_data_804_);
v_a_833_ = lean_ctor_get(v_a_832_, 0);
lean_inc(v_a_833_);
lean_dec_ref_known(v_a_832_, 1);
v_e_821_ = v_a_833_;
goto v___jp_820_;
}
else
{
lean_object* v_a_834_; 
v_a_834_ = lean_ctor_get(v_a_832_, 0);
lean_inc(v_a_834_);
lean_dec_ref_known(v_a_832_, 1);
if (lean_obj_tag(v_a_834_) == 0)
{
lean_object* v_a_835_; 
lean_dec_ref(v_sendChan_805_);
lean_dec_ref(v_data_804_);
v_a_835_ = lean_ctor_get(v_a_834_, 0);
lean_inc(v_a_835_);
lean_dec_ref_known(v_a_834_, 1);
v_b_817_ = v_a_835_;
goto v___jp_816_;
}
else
{
lean_object* v_a_836_; size_t v___x_837_; size_t v___x_838_; 
v_a_836_ = lean_ctor_get(v_a_834_, 0);
lean_inc(v_a_836_);
lean_dec_ref_known(v_a_834_, 1);
v___x_837_ = ((size_t)1ULL);
v___x_838_ = lean_usize_add(v_c_807_, v___x_837_);
v_c_807_ = v___x_838_;
v_b_808_ = v_a_836_;
goto _start;
}
}
}
else
{
lean_object* v_a_840_; lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_860_; 
v_a_840_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_860_ == 0)
{
v___x_842_ = v___x_831_;
v_isShared_843_ = v_isSharedCheck_860_;
goto v_resetjp_841_;
}
else
{
lean_inc(v_a_840_);
lean_dec(v___x_831_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_860_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
uint8_t v___x_844_; 
v___x_844_ = lean_io_get_task_state(v_a_840_);
if (v___x_844_ == 2)
{
lean_object* v___x_845_; 
lean_del_object(v___x_842_);
lean_dec(v___x_827_);
lean_dec(v_prio_815_);
v___x_845_ = lean_task_get_own(v_a_840_);
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v_a_846_; 
lean_dec_ref(v_sendChan_805_);
lean_dec_ref(v_data_804_);
v_a_846_ = lean_ctor_get(v___x_845_, 0);
lean_inc(v_a_846_);
lean_dec_ref_known(v___x_845_, 1);
v_e_821_ = v_a_846_;
goto v___jp_820_;
}
else
{
lean_object* v_a_847_; 
v_a_847_ = lean_ctor_get(v___x_845_, 0);
lean_inc(v_a_847_);
lean_dec_ref_known(v___x_845_, 1);
if (lean_obj_tag(v_a_847_) == 0)
{
lean_object* v_a_848_; 
lean_dec_ref(v_sendChan_805_);
lean_dec_ref(v_data_804_);
v_a_848_ = lean_ctor_get(v_a_847_, 0);
lean_inc(v_a_848_);
lean_dec_ref_known(v_a_847_, 1);
v_b_817_ = v_a_848_;
goto v___jp_816_;
}
else
{
lean_object* v_a_849_; size_t v___x_850_; size_t v___x_851_; 
v_a_849_ = lean_ctor_get(v_a_847_, 0);
lean_inc(v_a_849_);
lean_dec_ref_known(v_a_847_, 1);
v___x_850_ = ((size_t)1ULL);
v___x_851_ = lean_usize_add(v_c_807_, v___x_850_);
v_c_807_ = v___x_851_;
v_b_808_ = v_a_849_;
goto _start;
}
}
}
else
{
lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_858_; 
v___x_853_ = lean_io_promise_new();
lean_inc(v___x_853_);
lean_inc(v_prio_815_);
v___x_854_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_854_, 0, v_data_804_);
lean_closure_set(v___x_854_, 1, v_sendChan_805_);
lean_closure_set(v___x_854_, 2, v_prio_815_);
lean_closure_set(v___x_854_, 3, v___x_853_);
lean_closure_set(v___x_854_, 4, v___x_827_);
v___x_855_ = l_BaseIO_chainTask___redArg(v_a_840_, v___x_854_, v_prio_815_, v___x_829_);
v___x_856_ = l_IO_Promise_result_x21___redArg(v___x_853_);
lean_dec(v___x_853_);
if (v_isShared_843_ == 0)
{
lean_ctor_set(v___x_842_, 0, v___x_856_);
v___x_858_ = v___x_842_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v___x_856_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
}
v___jp_816_:
{
lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_818_, 0, v_b_817_);
v___x_819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
return v___x_819_;
}
v___jp_820_:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_822_, 0, v_e_821_);
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v___x_822_);
return v___x_823_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0(lean_object* v_data_861_, lean_object* v_sendChan_862_, lean_object* v_prio_863_, lean_object* v_c_864_, lean_object* v_b_865_){
_start:
{
uint8_t v___x_913_; 
v___x_913_ = lean_is_scalar(v_prio_863_);
if (v___x_913_ == 0)
{
goto v___jp_867_;
}
else
{
uint8_t v___x_914_; 
v___x_914_ = lean_is_scalar(v_c_864_);
if (v___x_914_ == 0)
{
goto v___jp_867_;
}
else
{
size_t v___x_915_; size_t v___x_916_; lean_object* v___x_917_; 
v___x_915_ = lean_usize_of_nat(v_prio_863_);
lean_dec(v_prio_863_);
v___x_916_ = lean_usize_of_nat(v_c_864_);
lean_dec(v_c_864_);
v___x_917_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize(v_data_861_, v_sendChan_862_, v___x_915_, v___x_916_, v_b_865_);
return v___x_917_;
}
}
v___jp_867_:
{
lean_object* v___x_868_; uint8_t v___x_869_; 
v___x_868_ = lean_array_get_size(v_data_861_);
v___x_869_ = lean_nat_dec_lt(v_c_864_, v___x_868_);
if (v___x_869_ == 0)
{
lean_object* v___x_870_; lean_object* v___x_871_; 
lean_dec(v_c_864_);
lean_dec(v_prio_863_);
lean_dec_ref(v_sendChan_862_);
lean_dec_ref(v_data_861_);
v___x_870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_870_, 0, v_b_865_);
v___x_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_871_, 0, v___x_870_);
return v___x_871_;
}
else
{
lean_object* v_b_873_; lean_object* v_e_877_; lean_object* v___f_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___f_880_ = ((lean_object*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___closed__0));
v___x_881_ = lean_array_fget_borrowed(v_data_861_, v_c_864_);
v___x_882_ = lean_unsigned_to_nat(1u);
v___x_883_ = lean_nat_add(v_c_864_, v___x_882_);
lean_dec(v_c_864_);
v___x_884_ = lean_unsigned_to_nat(0u);
v___x_885_ = 0;
lean_inc(v___x_881_);
lean_inc_ref(v_sendChan_862_);
v___x_886_ = l_Std_Http_Internal_Mock_send(v_sendChan_862_, v___x_881_);
v___x_887_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_884_, v___x_885_, v___x_886_, v___f_880_);
if (lean_obj_tag(v___x_887_) == 0)
{
lean_object* v_a_888_; 
v_a_888_ = lean_ctor_get(v___x_887_, 0);
lean_inc(v_a_888_);
lean_dec_ref_known(v___x_887_, 1);
if (lean_obj_tag(v_a_888_) == 0)
{
lean_object* v_a_889_; 
lean_dec(v___x_883_);
lean_dec(v_prio_863_);
lean_dec_ref(v_sendChan_862_);
lean_dec_ref(v_data_861_);
v_a_889_ = lean_ctor_get(v_a_888_, 0);
lean_inc(v_a_889_);
lean_dec_ref_known(v_a_888_, 1);
v_e_877_ = v_a_889_;
goto v___jp_876_;
}
else
{
lean_object* v_a_890_; 
v_a_890_ = lean_ctor_get(v_a_888_, 0);
lean_inc(v_a_890_);
lean_dec_ref_known(v_a_888_, 1);
if (lean_obj_tag(v_a_890_) == 0)
{
lean_object* v_a_891_; 
lean_dec(v___x_883_);
lean_dec(v_prio_863_);
lean_dec_ref(v_sendChan_862_);
lean_dec_ref(v_data_861_);
v_a_891_ = lean_ctor_get(v_a_890_, 0);
lean_inc(v_a_891_);
lean_dec_ref_known(v_a_890_, 1);
v_b_873_ = v_a_891_;
goto v___jp_872_;
}
else
{
lean_object* v_a_892_; 
v_a_892_ = lean_ctor_get(v_a_890_, 0);
lean_inc(v_a_892_);
lean_dec_ref_known(v_a_890_, 1);
v_c_864_ = v___x_883_;
v_b_865_ = v_a_892_;
goto _start;
}
}
}
else
{
lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_912_; 
v_a_894_ = lean_ctor_get(v___x_887_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_912_ == 0)
{
v___x_896_ = v___x_887_;
v_isShared_897_ = v_isSharedCheck_912_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_dec(v___x_887_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_912_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
uint8_t v___x_898_; 
v___x_898_ = lean_io_get_task_state(v_a_894_);
if (v___x_898_ == 2)
{
lean_object* v___x_899_; 
lean_del_object(v___x_896_);
v___x_899_ = lean_task_get_own(v_a_894_);
if (lean_obj_tag(v___x_899_) == 0)
{
lean_object* v_a_900_; 
lean_dec(v___x_883_);
lean_dec(v_prio_863_);
lean_dec_ref(v_sendChan_862_);
lean_dec_ref(v_data_861_);
v_a_900_ = lean_ctor_get(v___x_899_, 0);
lean_inc(v_a_900_);
lean_dec_ref_known(v___x_899_, 1);
v_e_877_ = v_a_900_;
goto v___jp_876_;
}
else
{
lean_object* v_a_901_; 
v_a_901_ = lean_ctor_get(v___x_899_, 0);
lean_inc(v_a_901_);
lean_dec_ref_known(v___x_899_, 1);
if (lean_obj_tag(v_a_901_) == 0)
{
lean_object* v_a_902_; 
lean_dec(v___x_883_);
lean_dec(v_prio_863_);
lean_dec_ref(v_sendChan_862_);
lean_dec_ref(v_data_861_);
v_a_902_ = lean_ctor_get(v_a_901_, 0);
lean_inc(v_a_902_);
lean_dec_ref_known(v_a_901_, 1);
v_b_873_ = v_a_902_;
goto v___jp_872_;
}
else
{
lean_object* v_a_903_; 
v_a_903_ = lean_ctor_get(v_a_901_, 0);
lean_inc(v_a_903_);
lean_dec_ref_known(v_a_901_, 1);
v_c_864_ = v___x_883_;
v_b_865_ = v_a_903_;
goto _start;
}
}
}
else
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_910_; 
v___x_905_ = lean_io_promise_new();
lean_inc(v___x_905_);
lean_inc(v_prio_863_);
v___x_906_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___at___00Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_906_, 0, v_data_861_);
lean_closure_set(v___x_906_, 1, v_sendChan_862_);
lean_closure_set(v___x_906_, 2, v_prio_863_);
lean_closure_set(v___x_906_, 3, v___x_905_);
lean_closure_set(v___x_906_, 4, v___x_883_);
v___x_907_ = l_BaseIO_chainTask___redArg(v_a_894_, v___x_906_, v_prio_863_, v___x_885_);
v___x_908_ = l_IO_Promise_result_x21___redArg(v___x_905_);
lean_dec(v___x_905_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_908_);
v___x_910_ = v___x_896_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v___x_908_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
v___jp_872_:
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_874_, 0, v_b_873_);
v___x_875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_875_, 0, v___x_874_);
return v___x_875_;
}
v___jp_876_:
{
lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_878_, 0, v_e_877_);
v___x_879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_879_, 0, v___x_878_);
return v___x_879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize___boxed(lean_object* v_data_918_, lean_object* v_sendChan_919_, lean_object* v_prio_920_, lean_object* v_c_921_, lean_object* v_b_922_, lean_object* v_a_923_){
_start:
{
size_t v_prio_boxed_924_; size_t v_c_boxed_925_; lean_object* v_res_926_; 
v_prio_boxed_924_ = lean_unbox_usize(v_prio_920_);
lean_dec(v_prio_920_);
v_c_boxed_925_ = lean_unbox_usize(v_c_921_);
lean_dec(v_c_921_);
v_res_926_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___usize(v_data_918_, v_sendChan_919_, v_prio_boxed_924_, v_c_boxed_925_, v_b_922_);
return v_res_926_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0___boxed(lean_object* v_data_927_, lean_object* v_sendChan_928_, lean_object* v_prio_929_, lean_object* v_c_930_, lean_object* v_b_931_, lean_object* v_a_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0(v_data_927_, v_sendChan_928_, v_prio_929_, v_c_930_, v_b_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll(lean_object* v_sendChan_935_, lean_object* v_data_936_){
_start:
{
lean_object* v___f_938_; lean_object* v___x_939_; lean_object* v___x_940_; uint8_t v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v___f_938_ = ((lean_object*)(l_Std_Http_Internal_Mock_sendAll___closed__0));
v___x_939_ = lean_box(0);
v___x_940_ = lean_unsigned_to_nat(0u);
v___x_941_ = 0;
v___x_942_ = l_Std_Async_EAsync_forInCursorSync___at___00Std_Http_Internal_Mock_sendAll_spec__0(v_data_936_, v_sendChan_935_, v___x_940_, v___x_940_, v___x_939_);
v___x_943_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_940_, v___x_941_, v___x_942_, v___f_938_);
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_sendAll___boxed(lean_object* v_sendChan_944_, lean_object* v_data_945_, lean_object* v_a_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_Std_Http_Internal_Mock_sendAll(v_sendChan_944_, v_data_945_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_recvSelector(lean_object* v_recvChan_948_){
_start:
{
lean_object* v___x_949_; 
v___x_949_ = l_Std_CloseableChannel_recvSelector___redArg(v_recvChan_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getRecvChan(lean_object* v_client_950_){
_start:
{
lean_object* v_serverToClient_951_; 
v_serverToClient_951_ = lean_ctor_get(v_client_950_, 1);
lean_inc_ref(v_serverToClient_951_);
return v_serverToClient_951_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getRecvChan___boxed(lean_object* v_client_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Std_Http_Internal_Mock_Client_getRecvChan(v_client_952_);
lean_dec_ref(v_client_952_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getSendChan(lean_object* v_client_954_){
_start:
{
lean_object* v_clientToServer_955_; 
v_clientToServer_955_ = lean_ctor_get(v_client_954_, 0);
lean_inc_ref(v_clientToServer_955_);
return v_clientToServer_955_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_getSendChan___boxed(lean_object* v_client_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l_Std_Http_Internal_Mock_Client_getSendChan(v_client_956_);
lean_dec_ref(v_client_956_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_send(lean_object* v_client_958_, lean_object* v_data_959_){
_start:
{
lean_object* v_clientToServer_961_; lean_object* v___x_962_; 
v_clientToServer_961_ = lean_ctor_get(v_client_958_, 0);
lean_inc_ref(v_clientToServer_961_);
lean_dec_ref(v_client_958_);
v___x_962_ = l_Std_Http_Internal_Mock_send(v_clientToServer_961_, v_data_959_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_send___boxed(lean_object* v_client_963_, lean_object* v_data_964_, lean_object* v_a_965_){
_start:
{
lean_object* v_res_966_; 
v_res_966_ = l_Std_Http_Internal_Mock_Client_send(v_client_963_, v_data_964_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_recv_x3f(lean_object* v_client_967_, lean_object* v_expect_968_){
_start:
{
lean_object* v_serverToClient_970_; lean_object* v___x_971_; 
v_serverToClient_970_ = lean_ctor_get(v_client_967_, 1);
lean_inc_ref(v_serverToClient_970_);
lean_dec_ref(v_client_967_);
v___x_971_ = l_Std_Http_Internal_Mock_recvJoined(v_serverToClient_970_, v_expect_968_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_recv_x3f___boxed(lean_object* v_client_972_, lean_object* v_expect_973_, lean_object* v_a_974_){
_start:
{
lean_object* v_res_975_; 
v_res_975_ = l_Std_Http_Internal_Mock_Client_recv_x3f(v_client_972_, v_expect_973_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(lean_object* v___x_976_, lean_object* v_a_977_){
_start:
{
lean_object* v___x_979_; 
lean_inc_ref(v___x_976_);
v___x_979_ = l_Std_CloseableChannel_tryRecv___redArg(v___x_976_);
if (lean_obj_tag(v___x_979_) == 0)
{
lean_dec_ref(v___x_976_);
return v_a_977_;
}
else
{
lean_object* v_val_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; uint8_t v___x_984_; lean_object* v___x_985_; 
v_val_980_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_val_980_);
lean_dec_ref_known(v___x_979_, 1);
v___x_981_ = lean_unsigned_to_nat(0u);
v___x_982_ = lean_byte_array_size(v_a_977_);
v___x_983_ = lean_byte_array_size(v_val_980_);
v___x_984_ = 0;
v___x_985_ = lean_byte_array_copy_slice(v_val_980_, v___x_981_, v_a_977_, v___x_982_, v___x_983_, v___x_984_);
lean_dec(v_val_980_);
v_a_977_ = v___x_985_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg___boxed(lean_object* v___x_987_, lean_object* v_a_988_, lean_object* v___y_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(v___x_987_, v_a_988_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg(lean_object* v_client_991_){
_start:
{
lean_object* v_serverToClient_993_; lean_object* v___x_994_; 
v_serverToClient_993_ = lean_ctor_get(v_client_991_, 1);
lean_inc_ref_n(v_serverToClient_993_, 2);
lean_dec_ref(v_client_991_);
v___x_994_ = l_Std_CloseableChannel_tryRecv___redArg(v_serverToClient_993_);
if (lean_obj_tag(v___x_994_) == 0)
{
lean_dec_ref(v_serverToClient_993_);
return v___x_994_;
}
else
{
lean_object* v_val_995_; lean_object* v___x_997_; uint8_t v_isShared_998_; uint8_t v_isSharedCheck_1003_; 
v_val_995_ = lean_ctor_get(v___x_994_, 0);
v_isSharedCheck_1003_ = !lean_is_exclusive(v___x_994_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_997_ = v___x_994_;
v_isShared_998_ = v_isSharedCheck_1003_;
goto v_resetjp_996_;
}
else
{
lean_inc(v_val_995_);
lean_dec(v___x_994_);
v___x_997_ = lean_box(0);
v_isShared_998_ = v_isSharedCheck_1003_;
goto v_resetjp_996_;
}
v_resetjp_996_:
{
lean_object* v___x_999_; lean_object* v___x_1001_; 
v___x_999_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(v_serverToClient_993_, v_val_995_);
if (v_isShared_998_ == 0)
{
lean_ctor_set(v___x_997_, 0, v___x_999_);
v___x_1001_ = v___x_997_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v___x_999_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
return v___x_1001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg___boxed(lean_object* v_client_1004_, lean_object* v_a_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg(v_client_1004_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f(lean_object* v_client_1007_, uint64_t v___expect_1008_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Std_Http_Internal_Mock_Client_tryRecv_x3f___redArg(v_client_1007_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_tryRecv_x3f___boxed(lean_object* v_client_1011_, lean_object* v___expect_1012_, lean_object* v_a_1013_){
_start:
{
uint64_t v___expect_boxed_1014_; lean_object* v_res_1015_; 
v___expect_boxed_1014_ = lean_unbox_uint64(v___expect_1012_);
lean_dec_ref(v___expect_1012_);
v_res_1015_ = l_Std_Http_Internal_Mock_Client_tryRecv_x3f(v_client_1011_, v___expect_boxed_1014_);
return v_res_1015_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0(lean_object* v___x_1016_, lean_object* v_inst_1017_, lean_object* v_a_1018_){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(v___x_1016_, v_a_1018_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___boxed(lean_object* v___x_1021_, lean_object* v_inst_1022_, lean_object* v_a_1023_, lean_object* v___y_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0(v___x_1021_, v_inst_1022_, v_a_1023_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_close(lean_object* v_client_1030_){
_start:
{
lean_object* v_clientToServer_1032_; lean_object* v_serverToClient_1033_; uint8_t v___x_1061_; 
v_clientToServer_1032_ = lean_ctor_get(v_client_1030_, 0);
lean_inc_ref_n(v_clientToServer_1032_, 2);
v_serverToClient_1033_ = lean_ctor_get(v_client_1030_, 1);
lean_inc_ref(v_serverToClient_1033_);
lean_dec_ref(v_client_1030_);
v___x_1061_ = l_Std_CloseableChannel_isClosed___redArg(v_clientToServer_1032_);
if (v___x_1061_ == 0)
{
lean_object* v___x_1062_; 
v___x_1062_ = l_Std_CloseableChannel_close___redArg(v_clientToServer_1032_);
if (lean_obj_tag(v___x_1062_) == 0)
{
lean_dec_ref_known(v___x_1062_, 1);
goto v___jp_1034_;
}
else
{
lean_object* v_a_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1076_; 
lean_dec_ref(v_serverToClient_1033_);
v_a_1063_ = lean_ctor_get(v___x_1062_, 0);
v_isSharedCheck_1076_ = !lean_is_exclusive(v___x_1062_);
if (v_isSharedCheck_1076_ == 0)
{
v___x_1065_ = v___x_1062_;
v_isShared_1066_ = v_isSharedCheck_1076_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_a_1063_);
lean_dec(v___x_1062_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1076_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
uint8_t v___x_1067_; 
v___x_1067_ = lean_unbox(v_a_1063_);
lean_dec(v_a_1063_);
if (v___x_1067_ == 0)
{
lean_object* v___x_1068_; lean_object* v___x_1070_; 
v___x_1068_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__0));
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 0, v___x_1068_);
v___x_1070_ = v___x_1065_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v___x_1068_);
v___x_1070_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
return v___x_1070_;
}
}
else
{
lean_object* v___x_1072_; lean_object* v___x_1074_; 
v___x_1072_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__1));
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 0, v___x_1072_);
v___x_1074_ = v___x_1065_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
}
}
else
{
lean_dec_ref(v_clientToServer_1032_);
goto v___jp_1034_;
}
v___jp_1034_:
{
uint8_t v___x_1035_; 
lean_inc_ref(v_serverToClient_1033_);
v___x_1035_ = l_Std_CloseableChannel_isClosed___redArg(v_serverToClient_1033_);
if (v___x_1035_ == 0)
{
lean_object* v___x_1036_; 
v___x_1036_ = l_Std_CloseableChannel_close___redArg(v_serverToClient_1033_);
if (lean_obj_tag(v___x_1036_) == 0)
{
lean_object* v_a_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1044_; 
v_a_1037_ = lean_ctor_get(v___x_1036_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1039_ = v___x_1036_;
v_isShared_1040_ = v_isSharedCheck_1044_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_a_1037_);
lean_dec(v___x_1036_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1044_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1042_; 
if (v_isShared_1040_ == 0)
{
v___x_1042_ = v___x_1039_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v_a_1037_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
else
{
lean_object* v_a_1045_; lean_object* v___x_1047_; uint8_t v_isShared_1048_; uint8_t v_isSharedCheck_1058_; 
v_a_1045_ = lean_ctor_get(v___x_1036_, 0);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1047_ = v___x_1036_;
v_isShared_1048_ = v_isSharedCheck_1058_;
goto v_resetjp_1046_;
}
else
{
lean_inc(v_a_1045_);
lean_dec(v___x_1036_);
v___x_1047_ = lean_box(0);
v_isShared_1048_ = v_isSharedCheck_1058_;
goto v_resetjp_1046_;
}
v_resetjp_1046_:
{
uint8_t v___x_1049_; 
v___x_1049_ = lean_unbox(v_a_1045_);
lean_dec(v_a_1045_);
if (v___x_1049_ == 0)
{
lean_object* v___x_1050_; lean_object* v___x_1052_; 
v___x_1050_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__0));
if (v_isShared_1048_ == 0)
{
lean_ctor_set(v___x_1047_, 0, v___x_1050_);
v___x_1052_ = v___x_1047_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1050_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
else
{
lean_object* v___x_1054_; lean_object* v___x_1056_; 
v___x_1054_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__1));
if (v_isShared_1048_ == 0)
{
lean_ctor_set(v___x_1047_, 0, v___x_1054_);
v___x_1056_ = v___x_1047_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v___x_1054_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
}
else
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
lean_dec_ref(v_serverToClient_1033_);
v___x_1059_ = lean_box(0);
v___x_1060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
return v___x_1060_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Client_close___boxed(lean_object* v_client_1077_, lean_object* v_a_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Std_Http_Internal_Mock_Client_close(v_client_1077_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getRecvChan(lean_object* v_server_1080_){
_start:
{
lean_object* v_clientToServer_1081_; 
v_clientToServer_1081_ = lean_ctor_get(v_server_1080_, 0);
lean_inc_ref(v_clientToServer_1081_);
return v_clientToServer_1081_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getRecvChan___boxed(lean_object* v_server_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_Std_Http_Internal_Mock_Server_getRecvChan(v_server_1082_);
lean_dec_ref(v_server_1082_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getSendChan(lean_object* v_server_1084_){
_start:
{
lean_object* v_serverToClient_1085_; 
v_serverToClient_1085_ = lean_ctor_get(v_server_1084_, 1);
lean_inc_ref(v_serverToClient_1085_);
return v_serverToClient_1085_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_getSendChan___boxed(lean_object* v_server_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Std_Http_Internal_Mock_Server_getSendChan(v_server_1086_);
lean_dec_ref(v_server_1086_);
return v_res_1087_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_send(lean_object* v_server_1088_, lean_object* v_data_1089_){
_start:
{
lean_object* v_serverToClient_1091_; lean_object* v___x_1092_; 
v_serverToClient_1091_ = lean_ctor_get(v_server_1088_, 1);
lean_inc_ref(v_serverToClient_1091_);
lean_dec_ref(v_server_1088_);
v___x_1092_ = l_Std_Http_Internal_Mock_send(v_serverToClient_1091_, v_data_1089_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_send___boxed(lean_object* v_server_1093_, lean_object* v_data_1094_, lean_object* v_a_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Std_Http_Internal_Mock_Server_send(v_server_1093_, v_data_1094_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_recv_x3f(lean_object* v_server_1097_, lean_object* v_expect_1098_){
_start:
{
lean_object* v_clientToServer_1100_; lean_object* v___x_1101_; 
v_clientToServer_1100_ = lean_ctor_get(v_server_1097_, 0);
lean_inc_ref(v_clientToServer_1100_);
lean_dec_ref(v_server_1097_);
v___x_1101_ = l_Std_Http_Internal_Mock_recvJoined(v_clientToServer_1100_, v_expect_1098_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_recv_x3f___boxed(lean_object* v_server_1102_, lean_object* v_expect_1103_, lean_object* v_a_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Std_Http_Internal_Mock_Server_recv_x3f(v_server_1102_, v_expect_1103_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg(lean_object* v_server_1106_){
_start:
{
lean_object* v_clientToServer_1108_; lean_object* v___x_1109_; 
v_clientToServer_1108_ = lean_ctor_get(v_server_1106_, 0);
lean_inc_ref_n(v_clientToServer_1108_, 2);
lean_dec_ref(v_server_1106_);
v___x_1109_ = l_Std_CloseableChannel_tryRecv___redArg(v_clientToServer_1108_);
if (lean_obj_tag(v___x_1109_) == 0)
{
lean_dec_ref(v_clientToServer_1108_);
return v___x_1109_;
}
else
{
lean_object* v_val_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1118_; 
v_val_1110_ = lean_ctor_get(v___x_1109_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1109_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1112_ = v___x_1109_;
v_isShared_1113_ = v_isSharedCheck_1118_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_val_1110_);
lean_dec(v___x_1109_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1118_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1114_; lean_object* v___x_1116_; 
v___x_1114_ = l___private_Init_While_0__repeatM_erased___at___00Std_Http_Internal_Mock_Client_tryRecv_x3f_spec__0___redArg(v_clientToServer_1108_, v_val_1110_);
if (v_isShared_1113_ == 0)
{
lean_ctor_set(v___x_1112_, 0, v___x_1114_);
v___x_1116_ = v___x_1112_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
return v___x_1116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg___boxed(lean_object* v_server_1119_, lean_object* v_a_1120_){
_start:
{
lean_object* v_res_1121_; 
v_res_1121_ = l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg(v_server_1119_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f(lean_object* v_server_1122_, uint64_t v___expect_1123_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = l_Std_Http_Internal_Mock_Server_tryRecv_x3f___redArg(v_server_1122_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_tryRecv_x3f___boxed(lean_object* v_server_1126_, lean_object* v___expect_1127_, lean_object* v_a_1128_){
_start:
{
uint64_t v___expect_boxed_1129_; lean_object* v_res_1130_; 
v___expect_boxed_1129_ = lean_unbox_uint64(v___expect_1127_);
lean_dec_ref(v___expect_1127_);
v_res_1130_ = l_Std_Http_Internal_Mock_Server_tryRecv_x3f(v_server_1126_, v___expect_boxed_1129_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_close(lean_object* v_server_1131_){
_start:
{
lean_object* v_clientToServer_1133_; lean_object* v_serverToClient_1134_; uint8_t v___x_1162_; 
v_clientToServer_1133_ = lean_ctor_get(v_server_1131_, 0);
lean_inc_ref_n(v_clientToServer_1133_, 2);
v_serverToClient_1134_ = lean_ctor_get(v_server_1131_, 1);
lean_inc_ref(v_serverToClient_1134_);
lean_dec_ref(v_server_1131_);
v___x_1162_ = l_Std_CloseableChannel_isClosed___redArg(v_clientToServer_1133_);
if (v___x_1162_ == 0)
{
lean_object* v___x_1163_; 
v___x_1163_ = l_Std_CloseableChannel_close___redArg(v_clientToServer_1133_);
if (lean_obj_tag(v___x_1163_) == 0)
{
lean_dec_ref_known(v___x_1163_, 1);
goto v___jp_1135_;
}
else
{
lean_object* v_a_1164_; lean_object* v___x_1166_; uint8_t v_isShared_1167_; uint8_t v_isSharedCheck_1177_; 
lean_dec_ref(v_serverToClient_1134_);
v_a_1164_ = lean_ctor_get(v___x_1163_, 0);
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1163_);
if (v_isSharedCheck_1177_ == 0)
{
v___x_1166_ = v___x_1163_;
v_isShared_1167_ = v_isSharedCheck_1177_;
goto v_resetjp_1165_;
}
else
{
lean_inc(v_a_1164_);
lean_dec(v___x_1163_);
v___x_1166_ = lean_box(0);
v_isShared_1167_ = v_isSharedCheck_1177_;
goto v_resetjp_1165_;
}
v_resetjp_1165_:
{
uint8_t v___x_1168_; 
v___x_1168_ = lean_unbox(v_a_1164_);
lean_dec(v_a_1164_);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; lean_object* v___x_1171_; 
v___x_1169_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__0));
if (v_isShared_1167_ == 0)
{
lean_ctor_set(v___x_1166_, 0, v___x_1169_);
v___x_1171_ = v___x_1166_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1172_; 
v_reuseFailAlloc_1172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1172_, 0, v___x_1169_);
v___x_1171_ = v_reuseFailAlloc_1172_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
return v___x_1171_;
}
}
else
{
lean_object* v___x_1173_; lean_object* v___x_1175_; 
v___x_1173_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__1));
if (v_isShared_1167_ == 0)
{
lean_ctor_set(v___x_1166_, 0, v___x_1173_);
v___x_1175_ = v___x_1166_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1173_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
}
}
}
else
{
lean_dec_ref(v_clientToServer_1133_);
goto v___jp_1135_;
}
v___jp_1135_:
{
uint8_t v___x_1136_; 
lean_inc_ref(v_serverToClient_1134_);
v___x_1136_ = l_Std_CloseableChannel_isClosed___redArg(v_serverToClient_1134_);
if (v___x_1136_ == 0)
{
lean_object* v___x_1137_; 
v___x_1137_ = l_Std_CloseableChannel_close___redArg(v_serverToClient_1134_);
if (lean_obj_tag(v___x_1137_) == 0)
{
lean_object* v_a_1138_; lean_object* v___x_1140_; uint8_t v_isShared_1141_; uint8_t v_isSharedCheck_1145_; 
v_a_1138_ = lean_ctor_get(v___x_1137_, 0);
v_isSharedCheck_1145_ = !lean_is_exclusive(v___x_1137_);
if (v_isSharedCheck_1145_ == 0)
{
v___x_1140_ = v___x_1137_;
v_isShared_1141_ = v_isSharedCheck_1145_;
goto v_resetjp_1139_;
}
else
{
lean_inc(v_a_1138_);
lean_dec(v___x_1137_);
v___x_1140_ = lean_box(0);
v_isShared_1141_ = v_isSharedCheck_1145_;
goto v_resetjp_1139_;
}
v_resetjp_1139_:
{
lean_object* v___x_1143_; 
if (v_isShared_1141_ == 0)
{
v___x_1143_ = v___x_1140_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_a_1138_);
v___x_1143_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
return v___x_1143_;
}
}
}
else
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1159_; 
v_a_1146_ = lean_ctor_get(v___x_1137_, 0);
v_isSharedCheck_1159_ = !lean_is_exclusive(v___x_1137_);
if (v_isSharedCheck_1159_ == 0)
{
v___x_1148_ = v___x_1137_;
v_isShared_1149_ = v_isSharedCheck_1159_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1137_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1159_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
uint8_t v___x_1150_; 
v___x_1150_ = lean_unbox(v_a_1146_);
lean_dec(v_a_1146_);
if (v___x_1150_ == 0)
{
lean_object* v___x_1151_; lean_object* v___x_1153_; 
v___x_1151_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__0));
if (v_isShared_1149_ == 0)
{
lean_ctor_set(v___x_1148_, 0, v___x_1151_);
v___x_1153_ = v___x_1148_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1151_);
v___x_1153_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
return v___x_1153_;
}
}
else
{
lean_object* v___x_1155_; lean_object* v___x_1157_; 
v___x_1155_ = ((lean_object*)(l_Std_Http_Internal_Mock_Client_close___closed__1));
if (v_isShared_1149_ == 0)
{
lean_ctor_set(v___x_1148_, 0, v___x_1155_);
v___x_1157_ = v___x_1148_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1158_; 
v_reuseFailAlloc_1158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1158_, 0, v___x_1155_);
v___x_1157_ = v_reuseFailAlloc_1158_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
return v___x_1157_;
}
}
}
}
}
else
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
lean_dec_ref(v_serverToClient_1134_);
v___x_1160_ = lean_box(0);
v___x_1161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
return v___x_1161_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Mock_Server_close___boxed(lean_object* v_server_1178_, lean_object* v_a_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l_Std_Http_Internal_Mock_Server_close(v_server_1178_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__0(lean_object* v_client_1181_, uint64_t v_expect_1182_){
_start:
{
lean_object* v_serverToClient_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v_serverToClient_1184_ = lean_ctor_get(v_client_1181_, 1);
lean_inc_ref(v_serverToClient_1184_);
lean_dec_ref(v_client_1181_);
v___x_1185_ = lean_box_uint64(v_expect_1182_);
v___x_1186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
v___x_1187_ = l_Std_Http_Internal_Mock_recvJoined(v_serverToClient_1184_, v___x_1186_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__0___boxed(lean_object* v_client_1188_, lean_object* v_expect_1189_, lean_object* v___y_1190_){
_start:
{
uint64_t v_expect_boxed_1191_; lean_object* v_res_1192_; 
v_expect_boxed_1191_ = lean_unbox_uint64(v_expect_1189_);
lean_dec_ref(v_expect_1189_);
v_res_1192_ = l_Std_Http_Internal_instTransportClient___lam__0(v_client_1188_, v_expect_boxed_1191_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__1(lean_object* v_client_1193_, lean_object* v_data_1194_){
_start:
{
lean_object* v_clientToServer_1196_; lean_object* v___x_1197_; 
v_clientToServer_1196_ = lean_ctor_get(v_client_1193_, 0);
lean_inc_ref(v_clientToServer_1196_);
lean_dec_ref(v_client_1193_);
v___x_1197_ = l_Std_Http_Internal_Mock_sendAll(v_clientToServer_1196_, v_data_1194_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__1___boxed(lean_object* v_client_1198_, lean_object* v_data_1199_, lean_object* v___y_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l_Std_Http_Internal_instTransportClient___lam__1(v_client_1198_, v_data_1199_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__2(lean_object* v_client_1202_, uint64_t v_x_1203_){
_start:
{
lean_object* v_serverToClient_1204_; lean_object* v___x_1205_; 
v_serverToClient_1204_ = lean_ctor_get(v_client_1202_, 1);
lean_inc_ref(v_serverToClient_1204_);
lean_dec_ref(v_client_1202_);
v___x_1205_ = l_Std_CloseableChannel_recvSelector___redArg(v_serverToClient_1204_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__2___boxed(lean_object* v_client_1206_, lean_object* v_x_1207_){
_start:
{
uint64_t v_x_176__boxed_1208_; lean_object* v_res_1209_; 
v_x_176__boxed_1208_ = lean_unbox_uint64(v_x_1207_);
lean_dec_ref(v_x_1207_);
v_res_1209_ = l_Std_Http_Internal_instTransportClient___lam__2(v_client_1206_, v_x_176__boxed_1208_);
return v_res_1209_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__3(lean_object* v_x_1215_){
_start:
{
lean_object* v___x_1217_; 
v___x_1217_ = ((lean_object*)(l_Std_Http_Internal_instTransportClient___lam__3___closed__1));
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportClient___lam__3___boxed(lean_object* v_x_1218_, lean_object* v___y_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = l_Std_Http_Internal_instTransportClient___lam__3(v_x_1218_);
lean_dec_ref(v_x_1218_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__0(lean_object* v_server_1233_, uint64_t v_expect_1234_){
_start:
{
lean_object* v_clientToServer_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v_clientToServer_1236_ = lean_ctor_get(v_server_1233_, 0);
lean_inc_ref(v_clientToServer_1236_);
lean_dec_ref(v_server_1233_);
v___x_1237_ = lean_box_uint64(v_expect_1234_);
v___x_1238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
v___x_1239_ = l_Std_Http_Internal_Mock_recvJoined(v_clientToServer_1236_, v___x_1238_);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__0___boxed(lean_object* v_server_1240_, lean_object* v_expect_1241_, lean_object* v___y_1242_){
_start:
{
uint64_t v_expect_boxed_1243_; lean_object* v_res_1244_; 
v_expect_boxed_1243_ = lean_unbox_uint64(v_expect_1241_);
lean_dec_ref(v_expect_1241_);
v_res_1244_ = l_Std_Http_Internal_instTransportServer___lam__0(v_server_1240_, v_expect_boxed_1243_);
return v_res_1244_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__1(lean_object* v_server_1245_, lean_object* v_data_1246_){
_start:
{
lean_object* v_serverToClient_1248_; lean_object* v___x_1249_; 
v_serverToClient_1248_ = lean_ctor_get(v_server_1245_, 1);
lean_inc_ref(v_serverToClient_1248_);
lean_dec_ref(v_server_1245_);
v___x_1249_ = l_Std_Http_Internal_Mock_sendAll(v_serverToClient_1248_, v_data_1246_);
return v___x_1249_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__1___boxed(lean_object* v_server_1250_, lean_object* v_data_1251_, lean_object* v___y_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l_Std_Http_Internal_instTransportServer___lam__1(v_server_1250_, v_data_1251_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__2(lean_object* v_server_1254_, uint64_t v_x_1255_){
_start:
{
lean_object* v_clientToServer_1256_; lean_object* v___x_1257_; 
v_clientToServer_1256_ = lean_ctor_get(v_server_1254_, 0);
lean_inc_ref(v_clientToServer_1256_);
lean_dec_ref(v_server_1254_);
v___x_1257_ = l_Std_CloseableChannel_recvSelector___redArg(v_clientToServer_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_instTransportServer___lam__2___boxed(lean_object* v_server_1258_, lean_object* v_x_1259_){
_start:
{
uint64_t v_x_176__boxed_1260_; lean_object* v_res_1261_; 
v_x_176__boxed_1260_ = lean_unbox_uint64(v_x_1259_);
lean_dec_ref(v_x_1259_);
v_res_1261_ = l_Std_Http_Internal_instTransportServer___lam__2(v_server_1258_, v_x_176__boxed_1260_);
return v_res_1261_;
}
}
lean_object* runtime_initialize_Std_Http_Protocol_H1(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Transport(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Transport(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Protocol_H1(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Transport(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Transport(builtin);
}
#ifdef __cplusplus
}
#endif
