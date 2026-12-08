// Lean compiler output
// Module: Std.Http.Server
// Imports: public import Std.Async public import Std.Async.TCP public import Std.Sync.CancellationToken public import Std.Sync.Semaphore public import Std.Http.Server.Config public import Std.Http.Server.Handler public import Std.Http.Server.Connection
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
lean_object* l_Std_Semaphore_release(lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_uv_tcp_nodelay(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_cancel(lean_object*, lean_object*);
uint8_t l_Std_CancellationToken_isCancelled(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Std_Async_ContextAsync_instMonad;
lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_cancel(lean_object*, lean_object*);
lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_fork(lean_object*);
extern lean_object* l_Std_Http_Extensions_empty;
lean_object* l_Std_Http_Extensions_compareName___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uv_tcp_getpeername(lean_object*);
lean_object* l_Std_Async_TCP_Socket_Server_acceptSelector(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* l_Std_Semaphore_acquire(lean_object*);
lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_new();
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_Std_CancellationToken_new();
lean_object* l_Std_Semaphore_new(lean_object*);
lean_object* lean_uv_tcp_getsockname(lean_object*);
lean_object* lean_uv_tcp_listen(lean_object*, uint32_t);
lean_object* lean_uv_tcp_bind(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
extern lean_object* l_Std_Http_instTransportClient;
extern lean_object* l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_;
lean_object* lean_uv_tcp_new();
lean_object* l_Std_CancellationToken_wait(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Server_waitShutdown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_waitShutdown___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_waitShutdown___closed__0 = (const lean_object*)&l_Std_Http_Server_waitShutdown___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdownSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__4_value),((lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__3_value)} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Server_serve___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Server_serve___redArg___lam__2___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Std_Http_Server_serve___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Server_serve___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Std_Http_Server_serve___redArg___lam__2___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Http_Server_serve___redArg___lam__22___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serve___redArg___lam__22___closed__0;
static lean_once_cell_t l_Std_Http_Server_serve___redArg___lam__22___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serve___redArg___lam__22___closed__1;
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__22___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Extensions_compareName___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__22___closed__2 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__22___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__30___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__10, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__30___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__30___closed__0_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__30___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__6___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__30___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__30___closed__1_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___lam__30___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__8___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Server_serve___redArg___lam__30___closed__2 = (const lean_object*)&l_Std_Http_Server_serve___redArg___lam__30___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__34(lean_object*, lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__34___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__35(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__35___boxed(lean_object**);
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__0 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__0_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__1 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__1_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__2 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__2_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__3 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__3_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__7___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__4 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__4_value;
static const lean_closure_object l_Std_Http_Server_serve___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_serve___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_serve___redArg___closed__5 = (const lean_object*)&l_Std_Http_Server_serve___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_new(lean_object* v_config_1_, lean_object* v_localAddr_2_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v_maxConnections_7_; lean_object* v_connectionLimit_9_; uint8_t v___x_13_; 
v___x_4_ = l_Std_CancellationContext_new();
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = l_Std_Mutex_new___redArg(v___x_5_);
v_maxConnections_7_ = lean_ctor_get(v_config_1_, 0);
v___x_13_ = lean_nat_dec_eq(v_maxConnections_7_, v___x_5_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; lean_object* v___x_15_; 
lean_inc(v_maxConnections_7_);
v___x_14_ = l_Std_Semaphore_new(v_maxConnections_7_);
v___x_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
v_connectionLimit_9_ = v___x_15_;
goto v___jp_8_;
}
else
{
lean_object* v___x_16_; 
v___x_16_ = lean_box(0);
v_connectionLimit_9_ = v___x_16_;
goto v___jp_8_;
}
v___jp_8_:
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_10_ = l_Std_CancellationToken_new();
v___x_11_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_11_, 0, v___x_4_);
lean_ctor_set(v___x_11_, 1, v___x_6_);
lean_ctor_set(v___x_11_, 2, v_connectionLimit_9_);
lean_ctor_set(v___x_11_, 3, v___x_10_);
lean_ctor_set(v___x_11_, 4, v_config_1_);
lean_ctor_set(v___x_11_, 5, v_localAddr_2_);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_new___boxed(lean_object* v_config_17_, lean_object* v_localAddr_18_, lean_object* v_a_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Std_Http_Server_new(v_config_17_, v_localAddr_18_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown(lean_object* v_s_21_){
_start:
{
lean_object* v_context_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v_context_23_ = lean_ctor_get(v_s_21_, 0);
lean_inc_ref(v_context_23_);
lean_dec_ref(v_s_21_);
v___x_24_ = lean_box(1);
v___x_25_ = l_Std_CancellationContext_cancel(v_context_23_, v___x_24_);
v___x_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_26_, 0, v___x_25_);
v___x_27_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdown___boxed(lean_object* v_s_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Std_Http_Server_shutdown(v_s_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0(lean_object* v_x_31_){
_start:
{
if (lean_obj_tag(v_x_31_) == 0)
{
lean_object* v_a_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_41_; 
v_a_33_ = lean_ctor_get(v_x_31_, 0);
v_isSharedCheck_41_ = !lean_is_exclusive(v_x_31_);
if (v_isSharedCheck_41_ == 0)
{
v___x_35_ = v_x_31_;
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_a_33_);
lean_dec(v_x_31_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
lean_object* v___x_38_; 
if (v_isShared_36_ == 0)
{
v___x_38_ = v___x_35_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_a_33_);
v___x_38_ = v_reuseFailAlloc_40_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
lean_object* v___x_39_; 
v___x_39_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_39_, 0, v___x_38_);
return v___x_39_;
}
}
}
else
{
lean_object* v_a_42_; lean_object* v___x_43_; 
v_a_42_ = lean_ctor_get(v_x_31_, 0);
lean_inc(v_a_42_);
lean_dec_ref_known(v_x_31_, 1);
v___x_43_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_43_, 0, v_a_42_);
return v___x_43_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___lam__0___boxed(lean_object* v_x_44_, lean_object* v___y_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Std_Http_Server_waitShutdown___lam__0(v_x_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown(lean_object* v_s_48_){
_start:
{
lean_object* v_shutdownDone_50_; lean_object* v___f_51_; lean_object* v___x_52_; uint8_t v___x_53_; lean_object* v_val_55_; lean_object* v___x_58_; 
v_shutdownDone_50_ = lean_ctor_get(v_s_48_, 3);
lean_inc_ref(v_shutdownDone_50_);
lean_dec_ref(v_s_48_);
v___f_51_ = ((lean_object*)(l_Std_Http_Server_waitShutdown___closed__0));
v___x_52_ = lean_unsigned_to_nat(0u);
v___x_53_ = 0;
v___x_58_ = l_Std_CancellationToken_wait(v_shutdownDone_50_);
if (lean_obj_tag(v___x_58_) == 0)
{
lean_object* v_a_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_66_; 
v_a_59_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_66_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_66_ == 0)
{
v___x_61_ = v___x_58_;
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_a_59_);
lean_dec(v___x_58_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_64_; 
if (v_isShared_62_ == 0)
{
lean_ctor_set_tag(v___x_61_, 1);
v___x_64_ = v___x_61_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v_a_59_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
v_val_55_ = v___x_64_;
goto v___jp_54_;
}
}
}
else
{
lean_object* v_a_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_74_; 
v_a_67_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_74_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_74_ == 0)
{
v___x_69_ = v___x_58_;
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_a_67_);
lean_dec(v___x_58_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
lean_object* v___x_72_; 
if (v_isShared_70_ == 0)
{
lean_ctor_set_tag(v___x_69_, 0);
v___x_72_ = v___x_69_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v_a_67_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
v_val_55_ = v___x_72_;
goto v___jp_54_;
}
}
}
v___jp_54_:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v_val_55_);
v___x_57_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_52_, v___x_53_, v___x_56_, v___f_51_);
return v___x_57_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdown___boxed(lean_object* v_s_75_, lean_object* v_a_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Std_Http_Server_waitShutdown(v_s_75_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_waitShutdownSelector(lean_object* v_s_78_){
_start:
{
lean_object* v_shutdownDone_79_; lean_object* v___x_80_; 
v_shutdownDone_79_ = lean_ctor_get(v_s_78_, 3);
lean_inc_ref(v_shutdownDone_79_);
lean_dec_ref(v_s_78_);
v___x_80_ = l_Std_CancellationToken_selector(v_shutdownDone_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__1(lean_object* v___f_81_, lean_object* v_shutdownDone_82_, lean_object* v_x_83_){
_start:
{
if (lean_obj_tag(v_x_83_) == 0)
{
lean_object* v___x_85_; 
lean_dec_ref(v_shutdownDone_82_);
lean_dec_ref(v___f_81_);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v_x_83_);
return v___x_85_;
}
else
{
lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_104_; 
v_isSharedCheck_104_ = !lean_is_exclusive(v_x_83_);
if (v_isSharedCheck_104_ == 0)
{
lean_object* v_unused_105_; 
v_unused_105_ = lean_ctor_get(v_x_83_, 0);
lean_dec(v_unused_105_);
v___x_87_ = v_x_83_;
v_isShared_88_ = v_isSharedCheck_104_;
goto v_resetjp_86_;
}
else
{
lean_dec(v_x_83_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_104_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___x_89_; uint8_t v___x_90_; lean_object* v_val_92_; lean_object* v___x_95_; 
v___x_89_ = lean_unsigned_to_nat(0u);
v___x_90_ = 0;
v___x_95_ = l_Std_CancellationToken_wait(v_shutdownDone_82_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_object* v_a_96_; lean_object* v___x_98_; 
v_a_96_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_a_96_);
lean_dec_ref_known(v___x_95_, 1);
if (v_isShared_88_ == 0)
{
lean_ctor_set(v___x_87_, 0, v_a_96_);
v___x_98_ = v___x_87_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_a_96_);
v___x_98_ = v_reuseFailAlloc_99_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
v_val_92_ = v___x_98_;
goto v___jp_91_;
}
}
else
{
lean_object* v_a_100_; lean_object* v___x_102_; 
v_a_100_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_a_100_);
lean_dec_ref_known(v___x_95_, 1);
if (v_isShared_88_ == 0)
{
lean_ctor_set_tag(v___x_87_, 0);
lean_ctor_set(v___x_87_, 0, v_a_100_);
v___x_102_ = v___x_87_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v_a_100_);
v___x_102_ = v_reuseFailAlloc_103_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
v_val_92_ = v___x_102_;
goto v___jp_91_;
}
}
v___jp_91_:
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_93_, 0, v_val_92_);
v___x_94_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_89_, v___x_90_, v___x_93_, v___f_81_);
return v___x_94_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___lam__1___boxed(lean_object* v___f_106_, lean_object* v_shutdownDone_107_, lean_object* v_x_108_, lean_object* v___y_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_Http_Server_shutdownAndWait___lam__1(v___f_106_, v_shutdownDone_107_, v_x_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait(lean_object* v_s_111_){
_start:
{
lean_object* v_context_113_; lean_object* v_shutdownDone_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v_context_113_ = lean_ctor_get(v_s_111_, 0);
lean_inc_ref(v_context_113_);
v_shutdownDone_114_ = lean_ctor_get(v_s_111_, 3);
lean_inc_ref(v_shutdownDone_114_);
lean_dec_ref(v_s_111_);
v___f_115_ = ((lean_object*)(l_Std_Http_Server_waitShutdown___closed__0));
v___f_116_ = lean_alloc_closure((void*)(l_Std_Http_Server_shutdownAndWait___lam__1___boxed), 4, 2);
lean_closure_set(v___f_116_, 0, v___f_115_);
lean_closure_set(v___f_116_, 1, v_shutdownDone_114_);
v___x_117_ = lean_box(1);
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = 0;
v___x_120_ = l_Std_CancellationContext_cancel(v_context_113_, v___x_117_);
v___x_121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
v___x_122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
v___x_123_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_118_, v___x_119_, v___x_122_, v___f_116_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_shutdownAndWait___boxed(lean_object* v_s_124_, lean_object* v_a_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_Std_Http_Server_shutdownAndWait(v_s_124_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(lean_object* v___y_131_, lean_object* v___y_132_){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_134_ = lean_st_ref_take(v___y_131_);
v___x_135_ = lean_unsigned_to_nat(1u);
v___x_136_ = lean_nat_add(v___x_134_, v___x_135_);
lean_dec(v___x_134_);
v___x_137_ = lean_st_ref_put(v___y_131_, v___x_136_);
v___x_138_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___boxed(lean_object* v___y_139_, lean_object* v___y_140_, lean_object* v___y_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0(v___y_139_, v___y_140_);
lean_dec_ref(v___y_140_);
lean_dec(v___y_139_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(lean_object* v_x_143_){
_start:
{
lean_object* v_fst_144_; 
v_fst_144_ = lean_ctor_get(v_x_143_, 0);
lean_inc(v_fst_144_);
return v_fst_144_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1___boxed(lean_object* v_x_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__1(v_x_145_);
lean_dec_ref(v_x_145_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(lean_object* v_a_147_, lean_object* v_shutdownDone_148_, lean_object* v_x_149_){
_start:
{
if (lean_obj_tag(v_x_149_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_159_; 
lean_dec_ref(v_shutdownDone_148_);
v_a_151_ = lean_ctor_get(v_x_149_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_149_);
if (v_isSharedCheck_159_ == 0)
{
v___x_153_ = v_x_149_;
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_a_151_);
lean_dec(v_x_149_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_156_; 
if (v_isShared_154_ == 0)
{
v___x_156_ = v___x_153_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_a_151_);
v___x_156_ = v_reuseFailAlloc_158_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
lean_object* v___x_157_; 
v___x_157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_157_, 0, v___x_156_);
return v___x_157_;
}
}
}
else
{
lean_object* v_a_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_175_; 
v_a_160_ = lean_ctor_get(v_x_149_, 0);
v_isSharedCheck_175_ = !lean_is_exclusive(v_x_149_);
if (v_isSharedCheck_175_ == 0)
{
v___x_162_ = v_x_149_;
v_isShared_163_ = v_isSharedCheck_175_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_a_160_);
lean_dec(v_x_149_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_175_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_166_; uint8_t v___x_167_; 
v___x_166_ = lean_unsigned_to_nat(0u);
v___x_167_ = lean_nat_dec_eq(v_a_147_, v___x_166_);
if (v___x_167_ == 0)
{
lean_del_object(v___x_162_);
lean_dec(v_a_160_);
lean_dec_ref(v_shutdownDone_148_);
goto v___jp_164_;
}
else
{
uint8_t v___x_168_; 
v___x_168_ = lean_unbox(v_a_160_);
lean_dec(v_a_160_);
if (v___x_168_ == 0)
{
lean_del_object(v___x_162_);
lean_dec_ref(v_shutdownDone_148_);
goto v___jp_164_;
}
else
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v___x_169_ = lean_box(1);
v___x_170_ = l_Std_CancellationToken_cancel(v_shutdownDone_148_, v___x_169_);
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 0, v___x_170_);
v___x_172_ = v___x_162_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v___x_170_);
v___x_172_ = v_reuseFailAlloc_174_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_object* v___x_173_; 
v___x_173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
return v___x_173_;
}
}
}
v___jp_164_:
{
lean_object* v___x_165_; 
v___x_165_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_165_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed(lean_object* v_a_176_, lean_object* v_shutdownDone_177_, lean_object* v_x_178_, lean_object* v___y_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2(v_a_176_, v_shutdownDone_177_, v_x_178_);
lean_dec(v_a_176_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(lean_object* v_context_181_, lean_object* v_shutdownDone_182_, lean_object* v_x_183_){
_start:
{
if (lean_obj_tag(v_x_183_) == 0)
{
lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_193_; 
lean_dec_ref(v_shutdownDone_182_);
lean_dec_ref(v_context_181_);
v_a_185_ = lean_ctor_get(v_x_183_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v_x_183_);
if (v_isSharedCheck_193_ == 0)
{
v___x_187_ = v_x_183_;
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v_x_183_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_190_; 
if (v_isShared_188_ == 0)
{
v___x_190_ = v___x_187_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_a_185_);
v___x_190_ = v_reuseFailAlloc_192_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
lean_object* v___x_191_; 
v___x_191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_191_, 0, v___x_190_);
return v___x_191_;
}
}
}
else
{
lean_object* v_a_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_209_; 
v_a_194_ = lean_ctor_get(v_x_183_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v_x_183_);
if (v_isSharedCheck_209_ == 0)
{
v___x_196_ = v_x_183_;
v_isShared_197_ = v_isSharedCheck_209_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_a_194_);
lean_dec(v_x_183_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_209_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v_token_198_; lean_object* v___f_199_; lean_object* v___x_200_; uint8_t v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_205_; 
v_token_198_ = lean_ctor_get(v_context_181_, 1);
lean_inc_ref(v_token_198_);
lean_dec_ref(v_context_181_);
v___f_199_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_199_, 0, v_a_194_);
lean_closure_set(v___f_199_, 1, v_shutdownDone_182_);
v___x_200_ = lean_unsigned_to_nat(0u);
v___x_201_ = 0;
v___x_202_ = l_Std_CancellationToken_isCancelled(v_token_198_);
v___x_203_ = lean_box(v___x_202_);
if (v_isShared_197_ == 0)
{
lean_ctor_set(v___x_196_, 0, v___x_203_);
v___x_205_ = v___x_196_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v___x_203_);
v___x_205_ = v_reuseFailAlloc_208_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
v___x_207_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_200_, v___x_201_, v___x_206_, v___f_199_);
return v___x_207_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed(lean_object* v_context_210_, lean_object* v_shutdownDone_211_, lean_object* v_x_212_, lean_object* v___y_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3(v_context_210_, v_shutdownDone_211_, v_x_212_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(lean_object* v___f_215_, lean_object* v_____r_216_, lean_object* v___y_217_, lean_object* v___y_218_){
_start:
{
lean_object* v___x_220_; uint8_t v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_220_ = lean_unsigned_to_nat(0u);
v___x_221_ = 0;
v___x_222_ = lean_st_ref_get(v___y_217_);
v___x_223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
v___x_224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
v___x_225_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_220_, v___x_221_, v___x_224_, v___f_215_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed(lean_object* v___f_226_, lean_object* v_____r_227_, lean_object* v___y_228_, lean_object* v___y_229_, lean_object* v___y_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4(v___f_226_, v_____r_227_, v___y_228_, v___y_229_);
lean_dec_ref(v___y_229_);
lean_dec(v___y_228_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(lean_object* v___y_232_, lean_object* v___y_233_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_235_ = lean_st_ref_take(v___y_232_);
v___x_236_ = lean_unsigned_to_nat(1u);
v___x_237_ = lean_nat_sub(v___x_235_, v___x_236_);
lean_dec(v___x_235_);
v___x_238_ = lean_st_ref_put(v___y_232_, v___x_237_);
v___x_239_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5___boxed(lean_object* v___y_240_, lean_object* v___y_241_, lean_object* v___y_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__5(v___y_240_, v___y_241_);
lean_dec_ref(v___y_241_);
lean_dec(v___y_240_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(lean_object* v___x_244_, lean_object* v___f_245_, lean_object* v___f_246_, lean_object* v___f_247_, lean_object* v___f_248_, lean_object* v_activeConnections_249_, lean_object* v_____r_250_, lean_object* v___y_251_){
_start:
{
lean_object* v___x_253_; lean_object* v___x_1941__overap_254_; lean_object* v___x_255_; 
lean_inc_ref(v___x_244_);
v___x_253_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_253_, 0, lean_box(0));
lean_closure_set(v___x_253_, 1, lean_box(0));
lean_closure_set(v___x_253_, 2, v___x_244_);
lean_closure_set(v___x_253_, 3, lean_box(0));
lean_closure_set(v___x_253_, 4, lean_box(0));
lean_closure_set(v___x_253_, 5, v___f_245_);
lean_closure_set(v___x_253_, 6, v___f_246_);
v___x_1941__overap_254_ = l_Std_Mutex_atomically___redArg(v___x_244_, v___f_247_, v___f_248_, v_activeConnections_249_, v___x_253_);
lean_inc_ref(v___y_251_);
v___x_255_ = lean_apply_2(v___x_1941__overap_254_, v___y_251_, lean_box(0));
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed(lean_object* v___x_256_, lean_object* v___f_257_, lean_object* v___f_258_, lean_object* v___f_259_, lean_object* v___f_260_, lean_object* v_activeConnections_261_, lean_object* v_____r_262_, lean_object* v___y_263_, lean_object* v___y_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6(v___x_256_, v___f_257_, v___f_258_, v___f_259_, v___f_260_, v_activeConnections_261_, v_____r_262_, v___y_263_);
lean_dec_ref(v___y_263_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(lean_object* v___f_266_, lean_object* v_a_267_, lean_object* v_x_268_){
_start:
{
if (lean_obj_tag(v_x_268_) == 0)
{
lean_object* v___x_270_; 
lean_dec_ref(v___f_266_);
v___x_270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_270_, 0, v_x_268_);
return v___x_270_;
}
else
{
lean_object* v_a_271_; lean_object* v___x_272_; 
v_a_271_ = lean_ctor_get(v_x_268_, 0);
lean_inc(v_a_271_);
lean_dec_ref_known(v_x_268_, 1);
lean_inc_ref(v_a_267_);
v___x_272_ = lean_apply_3(v___f_266_, v_a_271_, v_a_267_, lean_box(0));
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed(lean_object* v___f_273_, lean_object* v_a_274_, lean_object* v_x_275_, lean_object* v___y_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7(v___f_273_, v_a_274_, v_x_275_);
lean_dec_ref(v_a_274_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(uint8_t v_releaseConnectionPermit_278_, lean_object* v___f_279_, lean_object* v_a_280_, lean_object* v_connectionLimit_281_, lean_object* v___f_282_, lean_object* v_opt_283_){
_start:
{
if (v_releaseConnectionPermit_278_ == 0)
{
lean_object* v___x_285_; lean_object* v___x_286_; 
lean_dec_ref(v___f_282_);
lean_dec(v_connectionLimit_281_);
v___x_285_ = lean_box(0);
lean_inc_ref(v_a_280_);
v___x_286_ = lean_apply_3(v___f_279_, v___x_285_, v_a_280_, lean_box(0));
return v___x_286_;
}
else
{
if (lean_obj_tag(v_connectionLimit_281_) == 1)
{
lean_object* v_val_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_299_; 
lean_dec_ref(v___f_279_);
v_val_287_ = lean_ctor_get(v_connectionLimit_281_, 0);
v_isSharedCheck_299_ = !lean_is_exclusive(v_connectionLimit_281_);
if (v_isSharedCheck_299_ == 0)
{
v___x_289_ = v_connectionLimit_281_;
v_isShared_290_ = v_isSharedCheck_299_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_val_287_);
lean_dec(v_connectionLimit_281_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_299_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_291_; uint8_t v___x_292_; lean_object* v___x_293_; lean_object* v___x_295_; 
v___x_291_ = lean_unsigned_to_nat(0u);
v___x_292_ = 0;
v___x_293_ = l_Std_Semaphore_release(v_val_287_);
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v___x_293_);
v___x_295_ = v___x_289_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v___x_293_);
v___x_295_ = v_reuseFailAlloc_298_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
v___x_297_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_291_, v___x_292_, v___x_296_, v___f_282_);
return v___x_297_;
}
}
}
else
{
lean_object* v___x_300_; lean_object* v___x_301_; 
lean_dec_ref(v___f_282_);
lean_dec(v_connectionLimit_281_);
v___x_300_ = lean_box(0);
lean_inc_ref(v_a_280_);
v___x_301_ = lean_apply_3(v___f_279_, v___x_300_, v_a_280_, lean_box(0));
return v___x_301_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed(lean_object* v_releaseConnectionPermit_302_, lean_object* v___f_303_, lean_object* v_a_304_, lean_object* v_connectionLimit_305_, lean_object* v___f_306_, lean_object* v_opt_307_, lean_object* v___y_308_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_309_; lean_object* v_res_310_; 
v_releaseConnectionPermit_boxed_309_ = lean_unbox(v_releaseConnectionPermit_302_);
v_res_310_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8(v_releaseConnectionPermit_boxed_309_, v___f_303_, v_a_304_, v_connectionLimit_305_, v___f_306_, v_opt_307_);
lean_dec(v_opt_307_);
lean_dec_ref(v_a_304_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(lean_object* v___f_311_, lean_object* v_action_312_, lean_object* v_a_313_, lean_object* v___f_314_, lean_object* v_x_315_){
_start:
{
if (lean_obj_tag(v_x_315_) == 0)
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_325_; 
lean_dec_ref(v___f_314_);
lean_dec_ref(v_action_312_);
lean_dec(v___f_311_);
v_a_317_ = lean_ctor_get(v_x_315_, 0);
v_isSharedCheck_325_ = !lean_is_exclusive(v_x_315_);
if (v_isSharedCheck_325_ == 0)
{
v___x_319_ = v_x_315_;
v_isShared_320_ = v_isSharedCheck_325_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v_x_315_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_325_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v_a_317_);
v___x_322_ = v_reuseFailAlloc_324_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
lean_object* v___x_323_; 
v___x_323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_323_, 0, v___x_322_);
return v___x_323_;
}
}
}
else
{
lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
lean_dec_ref_known(v_x_315_, 1);
v___x_326_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_326_, 0, lean_box(0));
lean_closure_set(v___x_326_, 1, lean_box(0));
lean_closure_set(v___x_326_, 2, lean_box(0));
lean_closure_set(v___x_326_, 3, v___f_311_);
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = 0;
lean_inc_ref(v_a_313_);
v___x_329_ = lean_apply_1(v_action_312_, v_a_313_);
v___x_330_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_329_, v___f_314_, v___x_327_, v___x_328_);
if (lean_obj_tag(v___x_330_) == 0)
{
lean_object* v_a_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_357_; 
lean_dec_ref(v___x_326_);
v_a_331_ = lean_ctor_get(v___x_330_, 0);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_330_);
if (v_isSharedCheck_357_ == 0)
{
v___x_333_ = v___x_330_;
v_isShared_334_ = v_isSharedCheck_357_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_a_331_);
lean_dec(v___x_330_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_357_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___y_336_; 
if (lean_obj_tag(v_a_331_) == 0)
{
lean_object* v_a_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_347_; 
v_a_340_ = lean_ctor_get(v_a_331_, 0);
v_isSharedCheck_347_ = !lean_is_exclusive(v_a_331_);
if (v_isSharedCheck_347_ == 0)
{
v___x_342_ = v_a_331_;
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_a_340_);
lean_dec(v_a_331_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_345_; 
if (v_isShared_343_ == 0)
{
v___x_345_ = v___x_342_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_a_340_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
v___y_336_ = v___x_345_;
goto v___jp_335_;
}
}
}
else
{
lean_object* v_a_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_356_; 
v_a_348_ = lean_ctor_get(v_a_331_, 0);
v_isSharedCheck_356_ = !lean_is_exclusive(v_a_331_);
if (v_isSharedCheck_356_ == 0)
{
v___x_350_ = v_a_331_;
v_isShared_351_ = v_isSharedCheck_356_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_a_348_);
lean_dec(v_a_331_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_356_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v_fst_352_; lean_object* v___x_354_; 
v_fst_352_ = lean_ctor_get(v_a_348_, 0);
lean_inc(v_fst_352_);
lean_dec(v_a_348_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 0, v_fst_352_);
v___x_354_ = v___x_350_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_fst_352_);
v___x_354_ = v_reuseFailAlloc_355_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
v___y_336_ = v___x_354_;
goto v___jp_335_;
}
}
}
v___jp_335_:
{
lean_object* v___x_338_; 
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 0, v___y_336_);
v___x_338_ = v___x_333_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___y_336_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
}
else
{
lean_object* v_a_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_366_; 
v_a_358_ = lean_ctor_get(v___x_330_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_330_);
if (v_isSharedCheck_366_ == 0)
{
v___x_360_ = v___x_330_;
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_a_358_);
lean_dec(v___x_330_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_362_ = lean_task_map(v___x_326_, v_a_358_, v___x_327_, v___x_328_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 0, v___x_362_);
v___x_364_ = v___x_360_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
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
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed(lean_object* v___f_367_, lean_object* v_action_368_, lean_object* v_a_369_, lean_object* v___f_370_, lean_object* v_x_371_, lean_object* v___y_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9(v___f_367_, v_action_368_, v_a_369_, v___f_370_, v_x_371_);
lean_dec_ref(v_a_369_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(lean_object* v_s_383_, uint8_t v_releaseConnectionPermit_384_, lean_object* v_action_385_, lean_object* v_a_386_){
_start:
{
lean_object* v___x_388_; lean_object* v_context_389_; lean_object* v_activeConnections_390_; lean_object* v_connectionLimit_391_; lean_object* v_shutdownDone_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___f_399_; lean_object* v___f_400_; lean_object* v___f_401_; lean_object* v___x_402_; lean_object* v___f_403_; lean_object* v___f_404_; lean_object* v___x_405_; uint8_t v___x_406_; lean_object* v___x_1694__overap_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_388_ = l_Std_Async_ContextAsync_instMonad;
v_context_389_ = lean_ctor_get(v_s_383_, 0);
lean_inc_ref(v_context_389_);
v_activeConnections_390_ = lean_ctor_get(v_s_383_, 1);
lean_inc_ref_n(v_activeConnections_390_, 2);
v_connectionLimit_391_ = lean_ctor_get(v_s_383_, 2);
lean_inc(v_connectionLimit_391_);
v_shutdownDone_392_ = lean_ctor_get(v_s_383_, 3);
lean_inc_ref(v_shutdownDone_392_);
lean_dec_ref(v_s_383_);
v___f_393_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_394_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1));
v___f_395_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_395_, 0, v_context_389_);
lean_closure_set(v___f_395_, 1, v_shutdownDone_392_);
v___f_396_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_396_, 0, v___f_395_);
v___f_397_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_398_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_399_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
v___f_400_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_400_, 0, v___x_388_);
lean_closure_set(v___f_400_, 1, v___f_397_);
lean_closure_set(v___f_400_, 2, v___f_396_);
lean_closure_set(v___f_400_, 3, v___f_398_);
lean_closure_set(v___f_400_, 4, v___f_399_);
lean_closure_set(v___f_400_, 5, v_activeConnections_390_);
lean_inc_ref_n(v_a_386_, 4);
lean_inc_ref(v___f_400_);
v___f_401_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_401_, 0, v___f_400_);
lean_closure_set(v___f_401_, 1, v_a_386_);
v___x_402_ = lean_box(v_releaseConnectionPermit_384_);
v___f_403_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed), 7, 5);
lean_closure_set(v___f_403_, 0, v___x_402_);
lean_closure_set(v___f_403_, 1, v___f_400_);
lean_closure_set(v___f_403_, 2, v_a_386_);
lean_closure_set(v___f_403_, 3, v_connectionLimit_391_);
lean_closure_set(v___f_403_, 4, v___f_401_);
v___f_404_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed), 6, 4);
lean_closure_set(v___f_404_, 0, v___f_394_);
lean_closure_set(v___f_404_, 1, v_action_385_);
lean_closure_set(v___f_404_, 2, v_a_386_);
lean_closure_set(v___f_404_, 3, v___f_403_);
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = 0;
v___x_1694__overap_407_ = l_Std_Mutex_atomically___redArg(v___x_388_, v___f_398_, v___f_399_, v_activeConnections_390_, v___f_393_);
v___x_408_ = lean_apply_2(v___x_1694__overap_407_, v_a_386_, lean_box(0));
v___x_409_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_405_, v___x_406_, v___x_408_, v___f_404_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___boxed(lean_object* v_s_410_, lean_object* v_releaseConnectionPermit_411_, lean_object* v_action_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_415_; lean_object* v_res_416_; 
v_releaseConnectionPermit_boxed_415_ = lean_unbox(v_releaseConnectionPermit_411_);
v_res_416_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg(v_s_410_, v_releaseConnectionPermit_boxed_415_, v_action_412_, v_a_413_);
lean_dec_ref(v_a_413_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(lean_object* v_00_u03b1_417_, lean_object* v_s_418_, uint8_t v_releaseConnectionPermit_419_, lean_object* v_action_420_, lean_object* v_a_421_){
_start:
{
lean_object* v___x_423_; lean_object* v_context_424_; lean_object* v_activeConnections_425_; lean_object* v_connectionLimit_426_; lean_object* v_shutdownDone_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___f_432_; lean_object* v___f_433_; lean_object* v___f_434_; lean_object* v___f_435_; lean_object* v___f_436_; lean_object* v___x_437_; lean_object* v___f_438_; lean_object* v___f_439_; lean_object* v___x_440_; uint8_t v___x_441_; lean_object* v___x_1846__overap_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v___x_423_ = l_Std_Async_ContextAsync_instMonad;
v_context_424_ = lean_ctor_get(v_s_418_, 0);
lean_inc_ref(v_context_424_);
v_activeConnections_425_ = lean_ctor_get(v_s_418_, 1);
lean_inc_ref_n(v_activeConnections_425_, 2);
v_connectionLimit_426_ = lean_ctor_get(v_s_418_, 2);
lean_inc(v_connectionLimit_426_);
v_shutdownDone_427_ = lean_ctor_get(v_s_418_, 3);
lean_inc_ref(v_shutdownDone_427_);
lean_dec_ref(v_s_418_);
v___f_428_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_429_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__1));
v___f_430_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_430_, 0, v_context_424_);
lean_closure_set(v___f_430_, 1, v_shutdownDone_427_);
v___f_431_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_431_, 0, v___f_430_);
v___f_432_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_433_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_434_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
v___f_435_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_435_, 0, v___x_423_);
lean_closure_set(v___f_435_, 1, v___f_432_);
lean_closure_set(v___f_435_, 2, v___f_431_);
lean_closure_set(v___f_435_, 3, v___f_433_);
lean_closure_set(v___f_435_, 4, v___f_434_);
lean_closure_set(v___f_435_, 5, v_activeConnections_425_);
lean_inc_ref_n(v_a_421_, 4);
lean_inc_ref(v___f_435_);
v___f_436_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_436_, 0, v___f_435_);
lean_closure_set(v___f_436_, 1, v_a_421_);
v___x_437_ = lean_box(v_releaseConnectionPermit_419_);
v___f_438_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__8___boxed), 7, 5);
lean_closure_set(v___f_438_, 0, v___x_437_);
lean_closure_set(v___f_438_, 1, v___f_435_);
lean_closure_set(v___f_438_, 2, v_a_421_);
lean_closure_set(v___f_438_, 3, v_connectionLimit_426_);
lean_closure_set(v___f_438_, 4, v___f_436_);
v___f_439_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__9___boxed), 6, 4);
lean_closure_set(v___f_439_, 0, v___f_429_);
lean_closure_set(v___f_439_, 1, v_action_420_);
lean_closure_set(v___f_439_, 2, v_a_421_);
lean_closure_set(v___f_439_, 3, v___f_438_);
v___x_440_ = lean_unsigned_to_nat(0u);
v___x_441_ = 0;
v___x_1846__overap_442_ = l_Std_Mutex_atomically___redArg(v___x_423_, v___f_433_, v___f_434_, v_activeConnections_425_, v___f_428_);
v___x_443_ = lean_apply_2(v___x_1846__overap_442_, v_a_421_, lean_box(0));
v___x_444_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_440_, v___x_441_, v___x_443_, v___f_439_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed(lean_object* v_00_u03b1_445_, lean_object* v_s_446_, lean_object* v_releaseConnectionPermit_447_, lean_object* v_action_448_, lean_object* v_a_449_, lean_object* v_a_450_){
_start:
{
uint8_t v_releaseConnectionPermit_boxed_451_; lean_object* v_res_452_; 
v_releaseConnectionPermit_boxed_451_ = lean_unbox(v_releaseConnectionPermit_447_);
v_res_452_ = l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation(v_00_u03b1_445_, v_s_446_, v_releaseConnectionPermit_boxed_451_, v_action_448_, v_a_449_);
lean_dec_ref(v_a_449_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__0(lean_object* v_a_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_454_, 0, v_a_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1(lean_object* v_x_455_){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_457_, 0, v_x_455_);
v___x_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
v___x_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__1___boxed(lean_object* v_x_460_, lean_object* v___y_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l_Std_Http_Server_serve___redArg___lam__1(v_x_460_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2(lean_object* v_x_467_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__2___closed__1));
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__2___boxed(lean_object* v_x_470_, lean_object* v___y_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Std_Http_Server_serve___redArg___lam__2(v_x_470_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3(lean_object* v_x_473_){
_start:
{
lean_object* v_fst_474_; 
v_fst_474_ = lean_ctor_get(v_x_473_, 0);
lean_inc(v_fst_474_);
return v_fst_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__3___boxed(lean_object* v_x_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l_Std_Http_Server_serve___redArg___lam__3(v_x_475_);
lean_dec_ref(v_x_475_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7(lean_object* v_x_477_){
_start:
{
if (lean_obj_tag(v_x_477_) == 0)
{
lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_487_; 
v_a_479_ = lean_ctor_get(v_x_477_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v_x_477_);
if (v_isSharedCheck_487_ == 0)
{
v___x_481_ = v_x_477_;
v_isShared_482_ = v_isSharedCheck_487_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_a_479_);
lean_dec(v_x_477_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_487_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_484_; 
if (v_isShared_482_ == 0)
{
v___x_484_ = v___x_481_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v_a_479_);
v___x_484_ = v_reuseFailAlloc_486_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
lean_object* v___x_485_; 
v___x_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_485_, 0, v___x_484_);
return v___x_485_;
}
}
}
else
{
lean_object* v_a_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_498_; 
v_a_488_ = lean_ctor_get(v_x_477_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v_x_477_);
if (v_isSharedCheck_498_ == 0)
{
v___x_490_ = v_x_477_;
v_isShared_491_ = v_isSharedCheck_498_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_a_488_);
lean_dec(v_x_477_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_498_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v_token_492_; lean_object* v___x_493_; lean_object* v___x_495_; 
v_token_492_ = lean_ctor_get(v_a_488_, 1);
lean_inc_ref(v_token_492_);
lean_dec(v_a_488_);
v___x_493_ = l_Std_CancellationToken_selector(v_token_492_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 0, v___x_493_);
v___x_495_ = v___x_490_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v___x_493_);
v___x_495_ = v_reuseFailAlloc_497_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
lean_object* v___x_496_; 
v___x_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
return v___x_496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__7___boxed(lean_object* v_x_499_, lean_object* v___y_500_){
_start:
{
lean_object* v_res_501_; 
v_res_501_ = l_Std_Http_Server_serve___redArg___lam__7(v_x_499_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4(lean_object* v_x_502_){
_start:
{
if (lean_obj_tag(v_x_502_) == 0)
{
lean_object* v___x_504_; 
v___x_504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_504_, 0, v_x_502_);
return v___x_504_;
}
else
{
lean_object* v___x_505_; 
lean_dec_ref_known(v_x_502_, 1);
v___x_505_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
return v___x_505_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__4___boxed(lean_object* v_x_506_, lean_object* v___y_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Std_Http_Server_serve___redArg___lam__4(v_x_506_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5(lean_object* v_x_509_, lean_object* v_x_510_){
_start:
{
if (lean_obj_tag(v_x_510_) == 0)
{
lean_object* v_a_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_520_; 
lean_dec_ref(v_x_509_);
v_a_512_ = lean_ctor_get(v_x_510_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v_x_510_);
if (v_isSharedCheck_520_ == 0)
{
v___x_514_ = v_x_510_;
v_isShared_515_ = v_isSharedCheck_520_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_a_512_);
lean_dec(v_x_510_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_520_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_517_; 
if (v_isShared_515_ == 0)
{
v___x_517_ = v___x_514_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_a_512_);
v___x_517_ = v_reuseFailAlloc_519_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_518_; 
v___x_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
return v___x_518_;
}
}
}
else
{
lean_object* v___x_521_; 
lean_dec_ref_known(v_x_510_, 1);
v___x_521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_521_, 0, v_x_509_);
return v___x_521_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__5___boxed(lean_object* v_x_522_, lean_object* v_x_523_, lean_object* v___y_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Std_Http_Server_serve___redArg___lam__5(v_x_522_, v_x_523_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__10(lean_object* v___x_526_, lean_object* v_x_527_){
_start:
{
lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_528_, 0, v___x_526_);
lean_ctor_set(v___x_528_, 1, v___x_526_);
v___x_529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6(lean_object* v___x_530_, lean_object* v_____r_531_, lean_object* v___y_532_){
_start:
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_530_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
v___x_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__6___boxed(lean_object* v___x_537_, lean_object* v_____r_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Std_Http_Server_serve___redArg___lam__6(v___x_537_, v_____r_538_, v___y_539_);
lean_dec_ref(v___y_539_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8(lean_object* v___x_542_, lean_object* v_x_543_){
_start:
{
if (lean_obj_tag(v_x_543_) == 0)
{
lean_object* v_a_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_553_; 
v_a_545_ = lean_ctor_get(v_x_543_, 0);
v_isSharedCheck_553_ = !lean_is_exclusive(v_x_543_);
if (v_isSharedCheck_553_ == 0)
{
v___x_547_ = v_x_543_;
v_isShared_548_ = v_isSharedCheck_553_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_a_545_);
lean_dec(v_x_543_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_553_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_550_; 
if (v_isShared_548_ == 0)
{
v___x_550_ = v___x_547_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_a_545_);
v___x_550_ = v_reuseFailAlloc_552_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
lean_object* v___x_551_; 
v___x_551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_551_, 0, v___x_550_);
return v___x_551_;
}
}
}
else
{
lean_object* v___x_555_; uint8_t v_isShared_556_; uint8_t v_isSharedCheck_562_; 
v_isSharedCheck_562_ = !lean_is_exclusive(v_x_543_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v_x_543_, 0);
lean_dec(v_unused_563_);
v___x_555_ = v_x_543_;
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
else
{
lean_dec(v_x_543_);
v___x_555_ = lean_box(0);
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
v_resetjp_554_:
{
lean_object* v___x_557_; lean_object* v___x_559_; 
v___x_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_557_, 0, v___x_542_);
if (v_isShared_556_ == 0)
{
lean_ctor_set(v___x_555_, 0, v___x_557_);
v___x_559_ = v___x_555_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v___x_557_);
v___x_559_ = v_reuseFailAlloc_561_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
lean_object* v___x_560_; 
v___x_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
return v___x_560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__8___boxed(lean_object* v___x_564_, lean_object* v_x_565_, lean_object* v___y_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Std_Http_Server_serve___redArg___lam__8(v___x_564_, v_x_565_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9(lean_object* v___f_568_, lean_object* v___y_569_, lean_object* v_x_570_){
_start:
{
if (lean_obj_tag(v_x_570_) == 0)
{
lean_object* v_a_572_; lean_object* v___x_574_; uint8_t v_isShared_575_; uint8_t v_isSharedCheck_580_; 
lean_dec_ref(v___f_568_);
v_a_572_ = lean_ctor_get(v_x_570_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v_x_570_);
if (v_isSharedCheck_580_ == 0)
{
v___x_574_ = v_x_570_;
v_isShared_575_ = v_isSharedCheck_580_;
goto v_resetjp_573_;
}
else
{
lean_inc(v_a_572_);
lean_dec(v_x_570_);
v___x_574_ = lean_box(0);
v_isShared_575_ = v_isSharedCheck_580_;
goto v_resetjp_573_;
}
v_resetjp_573_:
{
lean_object* v___x_577_; 
if (v_isShared_575_ == 0)
{
v___x_577_ = v___x_574_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_a_572_);
v___x_577_ = v_reuseFailAlloc_579_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_578_; 
v___x_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
return v___x_578_;
}
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_582_; 
v_a_581_ = lean_ctor_get(v_x_570_, 0);
lean_inc(v_a_581_);
lean_dec_ref_known(v_x_570_, 1);
lean_inc_ref(v___y_569_);
v___x_582_ = lean_apply_3(v___f_568_, v_a_581_, v___y_569_, lean_box(0));
return v___x_582_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__9___boxed(lean_object* v___f_583_, lean_object* v___y_584_, lean_object* v_x_585_, lean_object* v___y_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Std_Http_Server_serve___redArg___lam__9(v___f_583_, v___y_584_, v_x_585_);
lean_dec_ref(v___y_584_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12(lean_object* v___f_588_, lean_object* v_a_589_, lean_object* v_x_590_){
_start:
{
if (lean_obj_tag(v_x_590_) == 0)
{
lean_object* v___x_592_; 
lean_dec_ref(v_a_589_);
lean_dec_ref(v___f_588_);
v___x_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_592_, 0, v_x_590_);
return v___x_592_;
}
else
{
lean_object* v_a_593_; lean_object* v___x_594_; 
v_a_593_ = lean_ctor_get(v_x_590_, 0);
lean_inc(v_a_593_);
lean_dec_ref_known(v_x_590_, 1);
v___x_594_ = lean_apply_3(v___f_588_, v_a_593_, v_a_589_, lean_box(0));
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__12___boxed(lean_object* v___f_595_, lean_object* v_a_596_, lean_object* v_x_597_, lean_object* v___y_598_){
_start:
{
lean_object* v_res_599_; 
v_res_599_ = l_Std_Http_Server_serve___redArg___lam__12(v___f_595_, v_a_596_, v_x_597_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11(uint8_t v_permitAcquired_600_, lean_object* v___f_601_, lean_object* v___x_602_, lean_object* v_a_603_, lean_object* v_connectionLimit_604_, lean_object* v___x_605_, uint8_t v___x_606_, lean_object* v___f_607_, lean_object* v_opt_608_){
_start:
{
if (v_permitAcquired_600_ == 0)
{
lean_object* v___x_610_; 
lean_dec_ref(v___f_607_);
lean_dec(v___x_605_);
lean_dec(v_connectionLimit_604_);
v___x_610_ = lean_apply_3(v___f_601_, v___x_602_, v_a_603_, lean_box(0));
return v___x_610_;
}
else
{
if (lean_obj_tag(v_connectionLimit_604_) == 1)
{
lean_object* v_val_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_621_; 
lean_dec_ref(v_a_603_);
lean_dec_ref(v___f_601_);
v_val_611_ = lean_ctor_get(v_connectionLimit_604_, 0);
v_isSharedCheck_621_ = !lean_is_exclusive(v_connectionLimit_604_);
if (v_isSharedCheck_621_ == 0)
{
v___x_613_ = v_connectionLimit_604_;
v_isShared_614_ = v_isSharedCheck_621_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_val_611_);
lean_dec(v_connectionLimit_604_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_621_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_615_; lean_object* v___x_617_; 
v___x_615_ = l_Std_Semaphore_release(v_val_611_);
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 0, v___x_615_);
v___x_617_ = v___x_613_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v___x_615_);
v___x_617_ = v_reuseFailAlloc_620_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
v___x_619_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_605_, v___x_606_, v___x_618_, v___f_607_);
return v___x_619_;
}
}
}
else
{
lean_object* v___x_622_; 
lean_dec_ref(v___f_607_);
lean_dec(v___x_605_);
lean_dec(v_connectionLimit_604_);
v___x_622_ = lean_apply_3(v___f_601_, v___x_602_, v_a_603_, lean_box(0));
return v___x_622_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__11___boxed(lean_object* v_permitAcquired_623_, lean_object* v___f_624_, lean_object* v___x_625_, lean_object* v_a_626_, lean_object* v_connectionLimit_627_, lean_object* v___x_628_, lean_object* v___x_629_, lean_object* v___f_630_, lean_object* v_opt_631_, lean_object* v___y_632_){
_start:
{
uint8_t v_permitAcquired_boxed_633_; uint8_t v___x_12816__boxed_634_; lean_object* v_res_635_; 
v_permitAcquired_boxed_633_ = lean_unbox(v_permitAcquired_623_);
v___x_12816__boxed_634_ = lean_unbox(v___x_629_);
v_res_635_ = l_Std_Http_Server_serve___redArg___lam__11(v_permitAcquired_boxed_633_, v___f_624_, v___x_625_, v_a_626_, v_connectionLimit_627_, v___x_628_, v___x_12816__boxed_634_, v___f_630_, v_opt_631_);
lean_dec(v_opt_631_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13(lean_object* v___f_636_, lean_object* v___x_637_, lean_object* v_inst_638_, lean_object* v_val_639_, lean_object* v_handler_640_, lean_object* v_config_641_, lean_object* v_extensions_642_, lean_object* v_a_643_, lean_object* v___f_644_, lean_object* v___x_645_, uint8_t v___x_646_, lean_object* v_x_647_){
_start:
{
if (lean_obj_tag(v_x_647_) == 0)
{
lean_object* v___x_649_; 
lean_dec(v___x_645_);
lean_dec_ref(v___f_644_);
lean_dec_ref(v_a_643_);
lean_dec(v_extensions_642_);
lean_dec_ref(v_config_641_);
lean_dec(v_handler_640_);
lean_dec(v_val_639_);
lean_dec_ref(v_inst_638_);
lean_dec_ref(v___x_637_);
lean_dec_ref(v___f_636_);
v___x_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_649_, 0, v_x_647_);
return v___x_649_;
}
else
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; 
lean_dec_ref_known(v_x_647_, 1);
v___x_650_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_650_, 0, lean_box(0));
lean_closure_set(v___x_650_, 1, lean_box(0));
lean_closure_set(v___x_650_, 2, lean_box(0));
lean_closure_set(v___x_650_, 3, v___f_636_);
v___x_651_ = lean_alloc_closure((void*)(l_Std_Http_Server_serveConnection___boxed), 10, 9);
lean_closure_set(v___x_651_, 0, lean_box(0));
lean_closure_set(v___x_651_, 1, lean_box(0));
lean_closure_set(v___x_651_, 2, v___x_637_);
lean_closure_set(v___x_651_, 3, v_inst_638_);
lean_closure_set(v___x_651_, 4, v_val_639_);
lean_closure_set(v___x_651_, 5, v_handler_640_);
lean_closure_set(v___x_651_, 6, v_config_641_);
lean_closure_set(v___x_651_, 7, v_extensions_642_);
lean_closure_set(v___x_651_, 8, v_a_643_);
lean_inc(v___x_645_);
v___x_652_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_651_, v___f_644_, v___x_645_, v___x_646_);
if (lean_obj_tag(v___x_652_) == 0)
{
lean_object* v_a_653_; lean_object* v___x_655_; uint8_t v_isShared_656_; uint8_t v_isSharedCheck_679_; 
lean_dec_ref(v___x_650_);
lean_dec(v___x_645_);
v_a_653_ = lean_ctor_get(v___x_652_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v___x_652_);
if (v_isSharedCheck_679_ == 0)
{
v___x_655_ = v___x_652_;
v_isShared_656_ = v_isSharedCheck_679_;
goto v_resetjp_654_;
}
else
{
lean_inc(v_a_653_);
lean_dec(v___x_652_);
v___x_655_ = lean_box(0);
v_isShared_656_ = v_isSharedCheck_679_;
goto v_resetjp_654_;
}
v_resetjp_654_:
{
lean_object* v___y_658_; 
if (lean_obj_tag(v_a_653_) == 0)
{
lean_object* v_a_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_669_; 
v_a_662_ = lean_ctor_get(v_a_653_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v_a_653_);
if (v_isSharedCheck_669_ == 0)
{
v___x_664_ = v_a_653_;
v_isShared_665_ = v_isSharedCheck_669_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_a_662_);
lean_dec(v_a_653_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_669_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_667_; 
if (v_isShared_665_ == 0)
{
v___x_667_ = v___x_664_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_a_662_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
v___y_658_ = v___x_667_;
goto v___jp_657_;
}
}
}
else
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_678_; 
v_a_670_ = lean_ctor_get(v_a_653_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v_a_653_);
if (v_isSharedCheck_678_ == 0)
{
v___x_672_ = v_a_653_;
v_isShared_673_ = v_isSharedCheck_678_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v_a_653_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_678_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v_fst_674_; lean_object* v___x_676_; 
v_fst_674_ = lean_ctor_get(v_a_670_, 0);
lean_inc(v_fst_674_);
lean_dec(v_a_670_);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 0, v_fst_674_);
v___x_676_ = v___x_672_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_fst_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
v___y_658_ = v___x_676_;
goto v___jp_657_;
}
}
}
v___jp_657_:
{
lean_object* v___x_660_; 
if (v_isShared_656_ == 0)
{
lean_ctor_set(v___x_655_, 0, v___y_658_);
v___x_660_ = v___x_655_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___y_658_);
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
lean_object* v_a_680_; lean_object* v___x_682_; uint8_t v_isShared_683_; uint8_t v_isSharedCheck_688_; 
v_a_680_ = lean_ctor_get(v___x_652_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_652_);
if (v_isSharedCheck_688_ == 0)
{
v___x_682_ = v___x_652_;
v_isShared_683_ = v_isSharedCheck_688_;
goto v_resetjp_681_;
}
else
{
lean_inc(v_a_680_);
lean_dec(v___x_652_);
v___x_682_ = lean_box(0);
v_isShared_683_ = v_isSharedCheck_688_;
goto v_resetjp_681_;
}
v_resetjp_681_:
{
lean_object* v___x_684_; lean_object* v___x_686_; 
v___x_684_ = lean_task_map(v___x_650_, v_a_680_, v___x_645_, v___x_646_);
if (v_isShared_683_ == 0)
{
lean_ctor_set(v___x_682_, 0, v___x_684_);
v___x_686_ = v___x_682_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_684_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__13___boxed(lean_object* v___f_689_, lean_object* v___x_690_, lean_object* v_inst_691_, lean_object* v_val_692_, lean_object* v_handler_693_, lean_object* v_config_694_, lean_object* v_extensions_695_, lean_object* v_a_696_, lean_object* v___f_697_, lean_object* v___x_698_, lean_object* v___x_699_, lean_object* v_x_700_, lean_object* v___y_701_){
_start:
{
uint8_t v___x_12866__boxed_702_; lean_object* v_res_703_; 
v___x_12866__boxed_702_ = lean_unbox(v___x_699_);
v_res_703_ = l_Std_Http_Server_serve___redArg___lam__13(v___f_689_, v___x_690_, v_inst_691_, v_val_692_, v_handler_693_, v_config_694_, v_extensions_695_, v_a_696_, v___f_697_, v___x_698_, v___x_12866__boxed_702_, v_x_700_);
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14(lean_object* v___f_704_, lean_object* v___f_705_, lean_object* v_activeConnections_706_, lean_object* v_a_707_, uint8_t v_permitAcquired_708_, lean_object* v___x_709_, lean_object* v_connectionLimit_710_, lean_object* v___x_711_, uint8_t v___x_712_, lean_object* v___f_713_, lean_object* v___x_714_, lean_object* v_inst_715_, lean_object* v_val_716_, lean_object* v_handler_717_, lean_object* v_config_718_, lean_object* v_extensions_719_, lean_object* v___f_720_){
_start:
{
lean_object* v___x_722_; lean_object* v___f_723_; lean_object* v___f_724_; lean_object* v___f_725_; lean_object* v___f_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___f_729_; lean_object* v___x_730_; lean_object* v___f_731_; lean_object* v___x_12052__overap_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
v___x_722_ = l_Std_Async_ContextAsync_instMonad;
v___f_723_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__5));
v___f_724_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__6));
lean_inc_ref(v_activeConnections_706_);
v___f_725_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__6___boxed), 9, 6);
lean_closure_set(v___f_725_, 0, v___x_722_);
lean_closure_set(v___f_725_, 1, v___f_704_);
lean_closure_set(v___f_725_, 2, v___f_705_);
lean_closure_set(v___f_725_, 3, v___f_723_);
lean_closure_set(v___f_725_, 4, v___f_724_);
lean_closure_set(v___f_725_, 5, v_activeConnections_706_);
lean_inc_ref_n(v_a_707_, 3);
lean_inc_ref(v___f_725_);
v___f_726_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__12___boxed), 4, 2);
lean_closure_set(v___f_726_, 0, v___f_725_);
lean_closure_set(v___f_726_, 1, v_a_707_);
v___x_727_ = lean_box(v_permitAcquired_708_);
v___x_728_ = lean_box(v___x_712_);
lean_inc_n(v___x_711_, 2);
v___f_729_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__11___boxed), 10, 8);
lean_closure_set(v___f_729_, 0, v___x_727_);
lean_closure_set(v___f_729_, 1, v___f_725_);
lean_closure_set(v___f_729_, 2, v___x_709_);
lean_closure_set(v___f_729_, 3, v_a_707_);
lean_closure_set(v___f_729_, 4, v_connectionLimit_710_);
lean_closure_set(v___f_729_, 5, v___x_711_);
lean_closure_set(v___f_729_, 6, v___x_728_);
lean_closure_set(v___f_729_, 7, v___f_726_);
v___x_730_ = lean_box(v___x_712_);
v___f_731_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__13___boxed), 13, 11);
lean_closure_set(v___f_731_, 0, v___f_713_);
lean_closure_set(v___f_731_, 1, v___x_714_);
lean_closure_set(v___f_731_, 2, v_inst_715_);
lean_closure_set(v___f_731_, 3, v_val_716_);
lean_closure_set(v___f_731_, 4, v_handler_717_);
lean_closure_set(v___f_731_, 5, v_config_718_);
lean_closure_set(v___f_731_, 6, v_extensions_719_);
lean_closure_set(v___f_731_, 7, v_a_707_);
lean_closure_set(v___f_731_, 8, v___f_729_);
lean_closure_set(v___f_731_, 9, v___x_711_);
lean_closure_set(v___f_731_, 10, v___x_730_);
v___x_12052__overap_732_ = l_Std_Mutex_atomically___redArg(v___x_722_, v___f_723_, v___f_724_, v_activeConnections_706_, v___f_720_);
v___x_733_ = lean_apply_2(v___x_12052__overap_732_, v_a_707_, lean_box(0));
v___x_734_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_711_, v___x_712_, v___x_733_, v___f_731_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__14___boxed(lean_object** _args){
lean_object* v___f_735_ = _args[0];
lean_object* v___f_736_ = _args[1];
lean_object* v_activeConnections_737_ = _args[2];
lean_object* v_a_738_ = _args[3];
lean_object* v_permitAcquired_739_ = _args[4];
lean_object* v___x_740_ = _args[5];
lean_object* v_connectionLimit_741_ = _args[6];
lean_object* v___x_742_ = _args[7];
lean_object* v___x_743_ = _args[8];
lean_object* v___f_744_ = _args[9];
lean_object* v___x_745_ = _args[10];
lean_object* v_inst_746_ = _args[11];
lean_object* v_val_747_ = _args[12];
lean_object* v_handler_748_ = _args[13];
lean_object* v_config_749_ = _args[14];
lean_object* v_extensions_750_ = _args[15];
lean_object* v___f_751_ = _args[16];
lean_object* v___y_752_ = _args[17];
_start:
{
uint8_t v_permitAcquired_boxed_753_; uint8_t v___x_12980__boxed_754_; lean_object* v_res_755_; 
v_permitAcquired_boxed_753_ = lean_unbox(v_permitAcquired_739_);
v___x_12980__boxed_754_ = lean_unbox(v___x_743_);
v_res_755_ = l_Std_Http_Server_serve___redArg___lam__14(v___f_735_, v___f_736_, v_activeConnections_737_, v_a_738_, v_permitAcquired_boxed_753_, v___x_740_, v_connectionLimit_741_, v___x_742_, v___x_12980__boxed_754_, v___f_744_, v___x_745_, v_inst_746_, v_val_747_, v_handler_748_, v_config_749_, v_extensions_750_, v___f_751_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15(lean_object* v_a_756_, lean_object* v___x_757_, lean_object* v_a_x3f_758_){
_start:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_760_ = l_Std_CancellationContext_cancel(v_a_756_, v___x_757_);
v___x_761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
v___x_762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__15___boxed(lean_object* v_a_763_, lean_object* v___x_764_, lean_object* v_a_x3f_765_, lean_object* v___y_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Std_Http_Server_serve___redArg___lam__15(v_a_763_, v___x_764_, v_a_x3f_765_);
lean_dec(v_a_x3f_765_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16(lean_object* v___f_768_, lean_object* v___f_769_, lean_object* v___f_770_, lean_object* v___x_771_, uint8_t v___x_772_){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_774_, 0, lean_box(0));
lean_closure_set(v___x_774_, 1, lean_box(0));
lean_closure_set(v___x_774_, 2, lean_box(0));
lean_closure_set(v___x_774_, 3, v___f_768_);
lean_inc(v___x_771_);
v___x_775_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_769_, v___f_770_, v___x_771_, v___x_772_);
if (lean_obj_tag(v___x_775_) == 0)
{
lean_object* v_a_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_802_; 
lean_dec_ref(v___x_774_);
lean_dec(v___x_771_);
v_a_776_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_802_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_802_ == 0)
{
v___x_778_ = v___x_775_;
v_isShared_779_ = v_isSharedCheck_802_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_a_776_);
lean_dec(v___x_775_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_802_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v___y_781_; 
if (lean_obj_tag(v_a_776_) == 0)
{
lean_object* v_a_785_; lean_object* v___x_787_; uint8_t v_isShared_788_; uint8_t v_isSharedCheck_792_; 
v_a_785_ = lean_ctor_get(v_a_776_, 0);
v_isSharedCheck_792_ = !lean_is_exclusive(v_a_776_);
if (v_isSharedCheck_792_ == 0)
{
v___x_787_ = v_a_776_;
v_isShared_788_ = v_isSharedCheck_792_;
goto v_resetjp_786_;
}
else
{
lean_inc(v_a_785_);
lean_dec(v_a_776_);
v___x_787_ = lean_box(0);
v_isShared_788_ = v_isSharedCheck_792_;
goto v_resetjp_786_;
}
v_resetjp_786_:
{
lean_object* v___x_790_; 
if (v_isShared_788_ == 0)
{
v___x_790_ = v___x_787_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_a_785_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
v___y_781_ = v___x_790_;
goto v___jp_780_;
}
}
}
else
{
lean_object* v_a_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_801_; 
v_a_793_ = lean_ctor_get(v_a_776_, 0);
v_isSharedCheck_801_ = !lean_is_exclusive(v_a_776_);
if (v_isSharedCheck_801_ == 0)
{
v___x_795_ = v_a_776_;
v_isShared_796_ = v_isSharedCheck_801_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_a_793_);
lean_dec(v_a_776_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_801_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v_fst_797_; lean_object* v___x_799_; 
v_fst_797_ = lean_ctor_get(v_a_793_, 0);
lean_inc(v_fst_797_);
lean_dec(v_a_793_);
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 0, v_fst_797_);
v___x_799_ = v___x_795_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_fst_797_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
v___y_781_ = v___x_799_;
goto v___jp_780_;
}
}
}
v___jp_780_:
{
lean_object* v___x_783_; 
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___y_781_);
v___x_783_ = v___x_778_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___y_781_);
v___x_783_ = v_reuseFailAlloc_784_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
return v___x_783_;
}
}
}
}
else
{
lean_object* v_a_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_811_; 
v_a_803_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_811_ == 0)
{
v___x_805_ = v___x_775_;
v_isShared_806_ = v_isSharedCheck_811_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_a_803_);
lean_dec(v___x_775_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_811_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; lean_object* v___x_809_; 
v___x_807_ = lean_task_map(v___x_774_, v_a_803_, v___x_771_, v___x_772_);
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 0, v___x_807_);
v___x_809_ = v___x_805_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v___x_807_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__16___boxed(lean_object* v___f_812_, lean_object* v___f_813_, lean_object* v___f_814_, lean_object* v___x_815_, lean_object* v___x_816_, lean_object* v___y_817_){
_start:
{
uint8_t v___x_13056__boxed_818_; lean_object* v_res_819_; 
v___x_13056__boxed_818_ = lean_unbox(v___x_816_);
v_res_819_ = l_Std_Http_Server_serve___redArg___lam__16(v___f_812_, v___f_813_, v___f_814_, v___x_815_, v___x_13056__boxed_818_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17(lean_object* v___f_820_, lean_object* v___f_821_, lean_object* v_activeConnections_822_, uint8_t v_permitAcquired_823_, lean_object* v___x_824_, lean_object* v_connectionLimit_825_, lean_object* v___x_826_, uint8_t v___x_827_, lean_object* v___f_828_, lean_object* v___x_829_, lean_object* v_inst_830_, lean_object* v_val_831_, lean_object* v_handler_832_, lean_object* v_config_833_, lean_object* v_extensions_834_, lean_object* v___f_835_, lean_object* v___f_836_, lean_object* v_x_837_){
_start:
{
if (lean_obj_tag(v_x_837_) == 0)
{
lean_object* v_a_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_847_; 
lean_dec_ref(v___f_836_);
lean_dec_ref(v___f_835_);
lean_dec(v_extensions_834_);
lean_dec_ref(v_config_833_);
lean_dec(v_handler_832_);
lean_dec(v_val_831_);
lean_dec_ref(v_inst_830_);
lean_dec_ref(v___x_829_);
lean_dec_ref(v___f_828_);
lean_dec(v___x_826_);
lean_dec(v_connectionLimit_825_);
lean_dec_ref(v_activeConnections_822_);
lean_dec_ref(v___f_821_);
lean_dec_ref(v___f_820_);
v_a_839_ = lean_ctor_get(v_x_837_, 0);
v_isSharedCheck_847_ = !lean_is_exclusive(v_x_837_);
if (v_isSharedCheck_847_ == 0)
{
v___x_841_ = v_x_837_;
v_isShared_842_ = v_isSharedCheck_847_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_a_839_);
lean_dec(v_x_837_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_847_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_844_; 
if (v_isShared_842_ == 0)
{
v___x_844_ = v___x_841_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_a_839_);
v___x_844_ = v_reuseFailAlloc_846_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
lean_object* v___x_845_; 
v___x_845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
return v___x_845_;
}
}
}
else
{
lean_object* v_a_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_865_; 
v_a_848_ = lean_ctor_get(v_x_837_, 0);
v_isSharedCheck_865_ = !lean_is_exclusive(v_x_837_);
if (v_isSharedCheck_865_ == 0)
{
v___x_850_ = v_x_837_;
v_isShared_851_ = v_isSharedCheck_865_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_a_848_);
lean_dec(v_x_837_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_865_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___f_854_; lean_object* v___x_855_; lean_object* v___f_856_; lean_object* v___x_857_; lean_object* v___f_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_862_; 
v___x_852_ = lean_box(v_permitAcquired_823_);
v___x_853_ = lean_box(v___x_827_);
lean_inc_n(v___x_826_, 2);
lean_inc(v_a_848_);
v___f_854_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__14___boxed), 18, 17);
lean_closure_set(v___f_854_, 0, v___f_820_);
lean_closure_set(v___f_854_, 1, v___f_821_);
lean_closure_set(v___f_854_, 2, v_activeConnections_822_);
lean_closure_set(v___f_854_, 3, v_a_848_);
lean_closure_set(v___f_854_, 4, v___x_852_);
lean_closure_set(v___f_854_, 5, v___x_824_);
lean_closure_set(v___f_854_, 6, v_connectionLimit_825_);
lean_closure_set(v___f_854_, 7, v___x_826_);
lean_closure_set(v___f_854_, 8, v___x_853_);
lean_closure_set(v___f_854_, 9, v___f_828_);
lean_closure_set(v___f_854_, 10, v___x_829_);
lean_closure_set(v___f_854_, 11, v_inst_830_);
lean_closure_set(v___f_854_, 12, v_val_831_);
lean_closure_set(v___f_854_, 13, v_handler_832_);
lean_closure_set(v___f_854_, 14, v_config_833_);
lean_closure_set(v___f_854_, 15, v_extensions_834_);
lean_closure_set(v___f_854_, 16, v___f_835_);
v___x_855_ = lean_box(2);
v___f_856_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__15___boxed), 4, 2);
lean_closure_set(v___f_856_, 0, v_a_848_);
lean_closure_set(v___f_856_, 1, v___x_855_);
v___x_857_ = lean_box(v___x_827_);
v___f_858_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__16___boxed), 6, 5);
lean_closure_set(v___f_858_, 0, v___f_836_);
lean_closure_set(v___f_858_, 1, v___f_854_);
lean_closure_set(v___f_858_, 2, v___f_856_);
lean_closure_set(v___f_858_, 3, v___x_826_);
lean_closure_set(v___f_858_, 4, v___x_857_);
v___x_859_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_859_, 0, lean_box(0));
lean_closure_set(v___x_859_, 1, v___f_858_);
v___x_860_ = lean_io_as_task(v___x_859_, v___x_826_);
lean_dec_ref(v___x_860_);
if (v_isShared_851_ == 0)
{
lean_ctor_set(v___x_850_, 0, v___x_824_);
v___x_862_ = v___x_850_;
goto v_reusejp_861_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v___x_824_);
v___x_862_ = v_reuseFailAlloc_864_;
goto v_reusejp_861_;
}
v_reusejp_861_:
{
lean_object* v___x_863_; 
v___x_863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_863_, 0, v___x_862_);
return v___x_863_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__17___boxed(lean_object** _args){
lean_object* v___f_866_ = _args[0];
lean_object* v___f_867_ = _args[1];
lean_object* v_activeConnections_868_ = _args[2];
lean_object* v_permitAcquired_869_ = _args[3];
lean_object* v___x_870_ = _args[4];
lean_object* v_connectionLimit_871_ = _args[5];
lean_object* v___x_872_ = _args[6];
lean_object* v___x_873_ = _args[7];
lean_object* v___f_874_ = _args[8];
lean_object* v___x_875_ = _args[9];
lean_object* v_inst_876_ = _args[10];
lean_object* v_val_877_ = _args[11];
lean_object* v_handler_878_ = _args[12];
lean_object* v_config_879_ = _args[13];
lean_object* v_extensions_880_ = _args[14];
lean_object* v___f_881_ = _args[15];
lean_object* v___f_882_ = _args[16];
lean_object* v_x_883_ = _args[17];
lean_object* v___y_884_ = _args[18];
_start:
{
uint8_t v_permitAcquired_boxed_885_; uint8_t v___x_13148__boxed_886_; lean_object* v_res_887_; 
v_permitAcquired_boxed_885_ = lean_unbox(v_permitAcquired_869_);
v___x_13148__boxed_886_ = lean_unbox(v___x_873_);
v_res_887_ = l_Std_Http_Server_serve___redArg___lam__17(v___f_866_, v___f_867_, v_activeConnections_868_, v_permitAcquired_boxed_885_, v___x_870_, v_connectionLimit_871_, v___x_872_, v___x_13148__boxed_886_, v___f_874_, v___x_875_, v_inst_876_, v_val_877_, v_handler_878_, v_config_879_, v_extensions_880_, v___f_881_, v___f_882_, v_x_883_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18(lean_object* v___x_888_, uint8_t v___x_889_, lean_object* v___f_890_, lean_object* v_x_891_){
_start:
{
if (lean_obj_tag(v_x_891_) == 0)
{
lean_object* v_a_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_901_; 
lean_dec_ref(v___f_890_);
lean_dec(v___x_888_);
v_a_893_ = lean_ctor_get(v_x_891_, 0);
v_isSharedCheck_901_ = !lean_is_exclusive(v_x_891_);
if (v_isSharedCheck_901_ == 0)
{
v___x_895_ = v_x_891_;
v_isShared_896_ = v_isSharedCheck_901_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_a_893_);
lean_dec(v_x_891_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_901_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v___x_898_; 
if (v_isShared_896_ == 0)
{
v___x_898_ = v___x_895_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_a_893_);
v___x_898_ = v_reuseFailAlloc_900_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
lean_object* v___x_899_; 
v___x_899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_899_, 0, v___x_898_);
return v___x_899_;
}
}
}
else
{
lean_object* v_a_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_912_; 
v_a_902_ = lean_ctor_get(v_x_891_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v_x_891_);
if (v_isSharedCheck_912_ == 0)
{
v___x_904_ = v_x_891_;
v_isShared_905_ = v_isSharedCheck_912_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_a_902_);
lean_dec(v_x_891_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_912_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_906_; lean_object* v___x_908_; 
v___x_906_ = l_Std_CancellationContext_fork(v_a_902_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 0, v___x_906_);
v___x_908_ = v___x_904_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v___x_906_);
v___x_908_ = v_reuseFailAlloc_911_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_909_, 0, v___x_908_);
v___x_910_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_888_, v___x_889_, v___x_909_, v___f_890_);
return v___x_910_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__18___boxed(lean_object* v___x_913_, lean_object* v___x_914_, lean_object* v___f_915_, lean_object* v_x_916_, lean_object* v___y_917_){
_start:
{
uint8_t v___x_13238__boxed_918_; lean_object* v_res_919_; 
v___x_13238__boxed_918_ = lean_unbox(v___x_914_);
v_res_919_ = l_Std_Http_Server_serve___redArg___lam__18(v___x_913_, v___x_13238__boxed_918_, v___f_915_, v_x_916_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19(lean_object* v___f_920_, lean_object* v___f_921_, lean_object* v_activeConnections_922_, uint8_t v_permitAcquired_923_, lean_object* v___x_924_, lean_object* v_connectionLimit_925_, uint8_t v___x_926_, lean_object* v___f_927_, lean_object* v___x_928_, lean_object* v_inst_929_, lean_object* v_val_930_, lean_object* v_handler_931_, lean_object* v_config_932_, lean_object* v___f_933_, lean_object* v___f_934_, lean_object* v___f_935_, lean_object* v_extensions_936_, lean_object* v___y_937_){
_start:
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___f_942_; lean_object* v___x_943_; lean_object* v___f_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_939_ = lean_unsigned_to_nat(0u);
v___x_940_ = lean_box(v_permitAcquired_923_);
v___x_941_ = lean_box(v___x_926_);
v___f_942_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__17___boxed), 19, 17);
lean_closure_set(v___f_942_, 0, v___f_920_);
lean_closure_set(v___f_942_, 1, v___f_921_);
lean_closure_set(v___f_942_, 2, v_activeConnections_922_);
lean_closure_set(v___f_942_, 3, v___x_940_);
lean_closure_set(v___f_942_, 4, v___x_924_);
lean_closure_set(v___f_942_, 5, v_connectionLimit_925_);
lean_closure_set(v___f_942_, 6, v___x_939_);
lean_closure_set(v___f_942_, 7, v___x_941_);
lean_closure_set(v___f_942_, 8, v___f_927_);
lean_closure_set(v___f_942_, 9, v___x_928_);
lean_closure_set(v___f_942_, 10, v_inst_929_);
lean_closure_set(v___f_942_, 11, v_val_930_);
lean_closure_set(v___f_942_, 12, v_handler_931_);
lean_closure_set(v___f_942_, 13, v_config_932_);
lean_closure_set(v___f_942_, 14, v_extensions_936_);
lean_closure_set(v___f_942_, 15, v___f_933_);
lean_closure_set(v___f_942_, 16, v___f_934_);
v___x_943_ = lean_box(v___x_926_);
v___f_944_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__18___boxed), 5, 3);
lean_closure_set(v___f_944_, 0, v___x_939_);
lean_closure_set(v___f_944_, 1, v___x_943_);
lean_closure_set(v___f_944_, 2, v___f_942_);
lean_inc_ref(v___y_937_);
v___x_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_945_, 0, v___y_937_);
v___x_946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
v___x_947_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_939_, v___x_926_, v___x_946_, v___f_944_);
v___x_948_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_939_, v___x_926_, v___x_947_, v___f_935_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__19___boxed(lean_object** _args){
lean_object* v___f_949_ = _args[0];
lean_object* v___f_950_ = _args[1];
lean_object* v_activeConnections_951_ = _args[2];
lean_object* v_permitAcquired_952_ = _args[3];
lean_object* v___x_953_ = _args[4];
lean_object* v_connectionLimit_954_ = _args[5];
lean_object* v___x_955_ = _args[6];
lean_object* v___f_956_ = _args[7];
lean_object* v___x_957_ = _args[8];
lean_object* v_inst_958_ = _args[9];
lean_object* v_val_959_ = _args[10];
lean_object* v_handler_960_ = _args[11];
lean_object* v_config_961_ = _args[12];
lean_object* v___f_962_ = _args[13];
lean_object* v___f_963_ = _args[14];
lean_object* v___f_964_ = _args[15];
lean_object* v_extensions_965_ = _args[16];
lean_object* v___y_966_ = _args[17];
lean_object* v___y_967_ = _args[18];
_start:
{
uint8_t v_permitAcquired_boxed_968_; uint8_t v___x_13295__boxed_969_; lean_object* v_res_970_; 
v_permitAcquired_boxed_968_ = lean_unbox(v_permitAcquired_952_);
v___x_13295__boxed_969_ = lean_unbox(v___x_955_);
v_res_970_ = l_Std_Http_Server_serve___redArg___lam__19(v___f_949_, v___f_950_, v_activeConnections_951_, v_permitAcquired_boxed_968_, v___x_953_, v_connectionLimit_954_, v___x_13295__boxed_969_, v___f_956_, v___x_957_, v_inst_958_, v_val_959_, v_handler_960_, v_config_961_, v___f_962_, v___f_963_, v___f_964_, v_extensions_965_, v___y_966_);
lean_dec_ref(v___y_966_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20(lean_object* v___f_971_, lean_object* v___y_972_, lean_object* v_x_973_){
_start:
{
if (lean_obj_tag(v_x_973_) == 0)
{
lean_object* v_a_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_983_; 
lean_dec_ref(v___f_971_);
v_a_975_ = lean_ctor_get(v_x_973_, 0);
v_isSharedCheck_983_ = !lean_is_exclusive(v_x_973_);
if (v_isSharedCheck_983_ == 0)
{
v___x_977_ = v_x_973_;
v_isShared_978_ = v_isSharedCheck_983_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_a_975_);
lean_dec(v_x_973_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_983_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_980_; 
if (v_isShared_978_ == 0)
{
v___x_980_ = v___x_977_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v_a_975_);
v___x_980_ = v_reuseFailAlloc_982_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
lean_object* v___x_981_; 
v___x_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
return v___x_981_;
}
}
}
else
{
lean_object* v_a_984_; lean_object* v___x_985_; 
v_a_984_ = lean_ctor_get(v_x_973_, 0);
lean_inc(v_a_984_);
lean_dec_ref_known(v_x_973_, 1);
lean_inc_ref(v___y_972_);
v___x_985_ = lean_apply_3(v___f_971_, v_a_984_, v___y_972_, lean_box(0));
return v___x_985_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__20___boxed(lean_object* v___f_986_, lean_object* v___y_987_, lean_object* v_x_988_, lean_object* v___y_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_Std_Http_Server_serve___redArg___lam__20(v___f_986_, v___y_987_, v_x_988_);
lean_dec_ref(v___y_987_);
return v_res_990_;
}
}
static lean_object* _init_l_Std_Http_Server_serve___redArg___lam__22___closed__0(void){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = l_Std_Http_Extensions_empty;
v___x_992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
return v___x_992_;
}
}
static lean_object* _init_l_Std_Http_Server_serve___redArg___lam__22___closed__1(void){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = lean_obj_once(&l_Std_Http_Server_serve___redArg___lam__22___closed__0, &l_Std_Http_Server_serve___redArg___lam__22___closed__0_once, _init_l_Std_Http_Server_serve___redArg___lam__22___closed__0);
v___x_994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22(uint8_t v___x_996_, lean_object* v___f_997_, lean_object* v___x_998_, lean_object* v___f_999_, lean_object* v_x_1000_){
_start:
{
if (lean_obj_tag(v_x_1000_) == 0)
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1010_; 
lean_dec_ref(v___f_999_);
lean_dec(v___x_998_);
lean_dec_ref(v___f_997_);
v_a_1002_ = lean_ctor_get(v_x_1000_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v_x_1000_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_1004_ = v_x_1000_;
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v_x_1000_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1007_; 
if (v_isShared_1005_ == 0)
{
v___x_1007_ = v___x_1004_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_a_1002_);
v___x_1007_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1008_; 
v___x_1008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1007_);
return v___x_1008_;
}
}
}
else
{
lean_object* v_a_1011_; 
v_a_1011_ = lean_ctor_get(v_x_1000_, 0);
lean_inc(v_a_1011_);
lean_dec_ref_known(v_x_1000_, 1);
if (lean_obj_tag(v_a_1011_) == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; 
lean_dec_ref_known(v_a_1011_, 1);
lean_dec_ref(v___f_999_);
lean_dec(v___x_998_);
v___x_1012_ = lean_unsigned_to_nat(0u);
v___x_1013_ = lean_obj_once(&l_Std_Http_Server_serve___redArg___lam__22___closed__1, &l_Std_Http_Server_serve___redArg___lam__22___closed__1_once, _init_l_Std_Http_Server_serve___redArg___lam__22___closed__1);
v___x_1014_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1012_, v___x_996_, v___x_1013_, v___f_997_);
return v___x_1014_;
}
else
{
lean_object* v_a_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1030_; 
lean_dec_ref(v___f_997_);
v_a_1015_ = lean_ctor_get(v_a_1011_, 0);
v_isSharedCheck_1030_ = !lean_is_exclusive(v_a_1011_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1017_ = v_a_1011_;
v_isShared_1018_ = v_isSharedCheck_1030_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_a_1015_);
lean_dec(v_a_1011_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1030_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1019_; lean_object* v_dyn_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1026_; 
v___x_1019_ = l_Std_Http_Extensions_empty;
v_dyn_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_dyn_1020_, 0, v___x_998_);
lean_ctor_set(v_dyn_1020_, 1, v_a_1015_);
v___x_1021_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__22___closed__2));
v___x_1022_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_dyn_1020_);
v___x_1023_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_1021_, v___x_1022_, v_dyn_1020_, v___x_1019_);
v___x_1024_ = lean_unsigned_to_nat(0u);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 0, v___x_1023_);
v___x_1026_ = v___x_1017_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v___x_1023_);
v___x_1026_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1026_);
v___x_1028_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1024_, v___x_996_, v___x_1027_, v___f_999_);
return v___x_1028_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__22___boxed(lean_object* v___x_1031_, lean_object* v___f_1032_, lean_object* v___x_1033_, lean_object* v___f_1034_, lean_object* v_x_1035_, lean_object* v___y_1036_){
_start:
{
uint8_t v___x_13395__boxed_1037_; lean_object* v_res_1038_; 
v___x_13395__boxed_1037_ = lean_unbox(v___x_1031_);
v_res_1038_ = l_Std_Http_Server_serve___redArg___lam__22(v___x_13395__boxed_1037_, v___f_1032_, v___x_1033_, v___f_1034_, v_x_1035_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21(uint8_t v_permitAcquired_1039_, lean_object* v___f_1040_, lean_object* v___x_1041_, lean_object* v___y_1042_, lean_object* v_connectionLimit_1043_, uint8_t v___x_1044_, lean_object* v___f_1045_, lean_object* v___f_1046_, lean_object* v___f_1047_, lean_object* v_activeConnections_1048_, lean_object* v___f_1049_, lean_object* v___x_1050_, lean_object* v_inst_1051_, lean_object* v_handler_1052_, lean_object* v_config_1053_, lean_object* v___f_1054_, lean_object* v___f_1055_, lean_object* v___f_1056_, lean_object* v___x_1057_, lean_object* v_x_1058_){
_start:
{
if (lean_obj_tag(v_x_1058_) == 0)
{
lean_object* v_a_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1068_; 
lean_dec(v___x_1057_);
lean_dec_ref(v___f_1056_);
lean_dec_ref(v___f_1055_);
lean_dec_ref(v___f_1054_);
lean_dec_ref(v_config_1053_);
lean_dec(v_handler_1052_);
lean_dec_ref(v_inst_1051_);
lean_dec_ref(v___x_1050_);
lean_dec_ref(v___f_1049_);
lean_dec_ref(v_activeConnections_1048_);
lean_dec_ref(v___f_1047_);
lean_dec_ref(v___f_1046_);
lean_dec_ref(v___f_1045_);
lean_dec(v_connectionLimit_1043_);
lean_dec_ref(v___f_1040_);
v_a_1060_ = lean_ctor_get(v_x_1058_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v_x_1058_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1062_ = v_x_1058_;
v_isShared_1063_ = v_isSharedCheck_1068_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_a_1060_);
lean_dec(v_x_1058_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1068_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1065_; 
if (v_isShared_1063_ == 0)
{
v___x_1065_ = v___x_1062_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_a_1060_);
v___x_1065_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
lean_object* v___x_1066_; 
v___x_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
return v___x_1066_;
}
}
}
else
{
lean_object* v_a_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1127_; 
v_a_1069_ = lean_ctor_get(v_x_1058_, 0);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_x_1058_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1071_ = v_x_1058_;
v_isShared_1072_ = v_isSharedCheck_1127_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_a_1069_);
lean_dec(v_x_1058_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1127_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
if (lean_obj_tag(v_a_1069_) == 0)
{
lean_dec(v___x_1057_);
lean_dec_ref(v___f_1056_);
lean_dec_ref(v___f_1055_);
lean_dec_ref(v___f_1054_);
lean_dec_ref(v_config_1053_);
lean_dec(v_handler_1052_);
lean_dec_ref(v_inst_1051_);
lean_dec_ref(v___x_1050_);
lean_dec_ref(v___f_1049_);
lean_dec_ref(v_activeConnections_1048_);
lean_dec_ref(v___f_1047_);
lean_dec_ref(v___f_1046_);
if (v_permitAcquired_1039_ == 0)
{
lean_object* v___x_1073_; 
lean_del_object(v___x_1071_);
lean_dec_ref(v___f_1045_);
lean_dec(v_connectionLimit_1043_);
lean_inc_ref(v___y_1042_);
v___x_1073_ = lean_apply_3(v___f_1040_, v___x_1041_, v___y_1042_, lean_box(0));
return v___x_1073_;
}
else
{
if (lean_obj_tag(v_connectionLimit_1043_) == 1)
{
lean_object* v_val_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1087_; 
lean_dec_ref(v___f_1040_);
v_val_1074_ = lean_ctor_get(v_connectionLimit_1043_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_connectionLimit_1043_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1076_ = v_connectionLimit_1043_;
v_isShared_1077_ = v_isSharedCheck_1087_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_val_1074_);
lean_dec(v_connectionLimit_1043_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1087_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1081_; 
v___x_1078_ = lean_unsigned_to_nat(0u);
v___x_1079_ = l_Std_Semaphore_release(v_val_1074_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 0, v___x_1079_);
v___x_1081_ = v___x_1071_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v___x_1079_);
v___x_1081_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
lean_object* v___x_1083_; 
if (v_isShared_1077_ == 0)
{
lean_ctor_set_tag(v___x_1076_, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1081_);
v___x_1083_ = v___x_1076_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1081_);
v___x_1083_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
lean_object* v___x_1084_; 
v___x_1084_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1078_, v___x_1044_, v___x_1083_, v___f_1045_);
return v___x_1084_;
}
}
}
}
else
{
lean_object* v___x_1088_; 
lean_del_object(v___x_1071_);
lean_dec_ref(v___f_1045_);
lean_dec(v_connectionLimit_1043_);
lean_inc_ref(v___y_1042_);
v___x_1088_ = lean_apply_3(v___f_1040_, v___x_1041_, v___y_1042_, lean_box(0));
return v___x_1088_;
}
}
}
else
{
lean_object* v_val_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1126_; 
lean_dec_ref(v___f_1045_);
lean_dec_ref(v___f_1040_);
v_val_1089_ = lean_ctor_get(v_a_1069_, 0);
v_isSharedCheck_1126_ = !lean_is_exclusive(v_a_1069_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1091_ = v_a_1069_;
v_isShared_1092_ = v_isSharedCheck_1126_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_val_1089_);
lean_dec(v_a_1069_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1126_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___f_1095_; lean_object* v___f_1096_; lean_object* v___x_1097_; lean_object* v___f_1098_; lean_object* v___x_1099_; lean_object* v_val_1101_; lean_object* v___x_1109_; 
v___x_1093_ = lean_box(v_permitAcquired_1039_);
v___x_1094_ = lean_box(v___x_1044_);
lean_inc(v_val_1089_);
v___f_1095_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__19___boxed), 19, 16);
lean_closure_set(v___f_1095_, 0, v___f_1046_);
lean_closure_set(v___f_1095_, 1, v___f_1047_);
lean_closure_set(v___f_1095_, 2, v_activeConnections_1048_);
lean_closure_set(v___f_1095_, 3, v___x_1093_);
lean_closure_set(v___f_1095_, 4, v___x_1041_);
lean_closure_set(v___f_1095_, 5, v_connectionLimit_1043_);
lean_closure_set(v___f_1095_, 6, v___x_1094_);
lean_closure_set(v___f_1095_, 7, v___f_1049_);
lean_closure_set(v___f_1095_, 8, v___x_1050_);
lean_closure_set(v___f_1095_, 9, v_inst_1051_);
lean_closure_set(v___f_1095_, 10, v_val_1089_);
lean_closure_set(v___f_1095_, 11, v_handler_1052_);
lean_closure_set(v___f_1095_, 12, v_config_1053_);
lean_closure_set(v___f_1095_, 13, v___f_1054_);
lean_closure_set(v___f_1095_, 14, v___f_1055_);
lean_closure_set(v___f_1095_, 15, v___f_1056_);
lean_inc_ref(v___y_1042_);
v___f_1096_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__20___boxed), 4, 2);
lean_closure_set(v___f_1096_, 0, v___f_1095_);
lean_closure_set(v___f_1096_, 1, v___y_1042_);
v___x_1097_ = lean_box(v___x_1044_);
lean_inc_ref(v___f_1096_);
v___f_1098_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__22___boxed), 6, 4);
lean_closure_set(v___f_1098_, 0, v___x_1097_);
lean_closure_set(v___f_1098_, 1, v___f_1096_);
lean_closure_set(v___f_1098_, 2, v___x_1057_);
lean_closure_set(v___f_1098_, 3, v___f_1096_);
v___x_1099_ = lean_unsigned_to_nat(0u);
v___x_1109_ = lean_uv_tcp_getpeername(v_val_1089_);
lean_dec(v_val_1089_);
if (lean_obj_tag(v___x_1109_) == 0)
{
lean_object* v_a_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1117_; 
v_a_1110_ = lean_ctor_get(v___x_1109_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_1109_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1112_ = v___x_1109_;
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_a_1110_);
lean_dec(v___x_1109_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1115_; 
if (v_isShared_1113_ == 0)
{
lean_ctor_set_tag(v___x_1112_, 1);
v___x_1115_ = v___x_1112_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_a_1110_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
v_val_1101_ = v___x_1115_;
goto v___jp_1100_;
}
}
}
else
{
lean_object* v_a_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1125_; 
v_a_1118_ = lean_ctor_get(v___x_1109_, 0);
v_isSharedCheck_1125_ = !lean_is_exclusive(v___x_1109_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1120_ = v___x_1109_;
v_isShared_1121_ = v_isSharedCheck_1125_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_a_1118_);
lean_dec(v___x_1109_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1125_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v___x_1123_; 
if (v_isShared_1121_ == 0)
{
lean_ctor_set_tag(v___x_1120_, 0);
v___x_1123_ = v___x_1120_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1124_; 
v_reuseFailAlloc_1124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1124_, 0, v_a_1118_);
v___x_1123_ = v_reuseFailAlloc_1124_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
v_val_1101_ = v___x_1123_;
goto v___jp_1100_;
}
}
}
v___jp_1100_:
{
lean_object* v___x_1103_; 
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 0, v_val_1101_);
v___x_1103_ = v___x_1071_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_val_1101_);
v___x_1103_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
lean_object* v___x_1105_; 
if (v_isShared_1092_ == 0)
{
lean_ctor_set_tag(v___x_1091_, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1103_);
v___x_1105_ = v___x_1091_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v___x_1103_);
v___x_1105_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
lean_object* v___x_1106_; 
v___x_1106_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1099_, v___x_1044_, v___x_1105_, v___f_1098_);
return v___x_1106_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__21___boxed(lean_object** _args){
lean_object* v_permitAcquired_1128_ = _args[0];
lean_object* v___f_1129_ = _args[1];
lean_object* v___x_1130_ = _args[2];
lean_object* v___y_1131_ = _args[3];
lean_object* v_connectionLimit_1132_ = _args[4];
lean_object* v___x_1133_ = _args[5];
lean_object* v___f_1134_ = _args[6];
lean_object* v___f_1135_ = _args[7];
lean_object* v___f_1136_ = _args[8];
lean_object* v_activeConnections_1137_ = _args[9];
lean_object* v___f_1138_ = _args[10];
lean_object* v___x_1139_ = _args[11];
lean_object* v_inst_1140_ = _args[12];
lean_object* v_handler_1141_ = _args[13];
lean_object* v_config_1142_ = _args[14];
lean_object* v___f_1143_ = _args[15];
lean_object* v___f_1144_ = _args[16];
lean_object* v___f_1145_ = _args[17];
lean_object* v___x_1146_ = _args[18];
lean_object* v_x_1147_ = _args[19];
lean_object* v___y_1148_ = _args[20];
_start:
{
uint8_t v_permitAcquired_boxed_1149_; uint8_t v___x_13478__boxed_1150_; lean_object* v_res_1151_; 
v_permitAcquired_boxed_1149_ = lean_unbox(v_permitAcquired_1128_);
v___x_13478__boxed_1150_ = lean_unbox(v___x_1133_);
v_res_1151_ = l_Std_Http_Server_serve___redArg___lam__21(v_permitAcquired_boxed_1149_, v___f_1129_, v___x_1130_, v___y_1131_, v_connectionLimit_1132_, v___x_13478__boxed_1150_, v___f_1134_, v___f_1135_, v___f_1136_, v_activeConnections_1137_, v___f_1138_, v___x_1139_, v_inst_1140_, v_handler_1141_, v_config_1142_, v___f_1143_, v___f_1144_, v___f_1145_, v___x_1146_, v_x_1147_);
lean_dec_ref(v___y_1131_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23(lean_object* v_a_1152_, lean_object* v___f_1153_, lean_object* v___f_1154_, uint8_t v___x_1155_, lean_object* v___f_1156_, lean_object* v_x_1157_){
_start:
{
if (lean_obj_tag(v_x_1157_) == 0)
{
lean_object* v_a_1159_; lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1167_; 
lean_dec_ref(v___f_1156_);
lean_dec_ref(v___f_1154_);
lean_dec_ref(v___f_1153_);
lean_dec(v_a_1152_);
v_a_1159_ = lean_ctor_get(v_x_1157_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_x_1157_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1161_ = v_x_1157_;
v_isShared_1162_ = v_isSharedCheck_1167_;
goto v_resetjp_1160_;
}
else
{
lean_inc(v_a_1159_);
lean_dec(v_x_1157_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1167_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v___x_1164_; 
if (v_isShared_1162_ == 0)
{
v___x_1164_ = v___x_1161_;
goto v_reusejp_1163_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1159_);
v___x_1164_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1163_;
}
v_reusejp_1163_:
{
lean_object* v___x_1165_; 
v___x_1165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1164_);
return v___x_1165_;
}
}
}
else
{
lean_object* v_a_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v_a_1168_ = lean_ctor_get(v_x_1157_, 0);
lean_inc(v_a_1168_);
lean_dec_ref_known(v_x_1157_, 1);
v___x_1169_ = l_Std_Async_TCP_Socket_Server_acceptSelector(v_a_1152_);
v___x_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1169_);
lean_ctor_set(v___x_1170_, 1, v___f_1153_);
v___x_1171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1171_, 0, v_a_1168_);
lean_ctor_set(v___x_1171_, 1, v___f_1154_);
v___x_1172_ = lean_unsigned_to_nat(2u);
v___x_1173_ = lean_mk_empty_array_with_capacity(v___x_1172_);
v___x_1174_ = lean_array_push(v___x_1173_, v___x_1170_);
v___x_1175_ = lean_array_push(v___x_1174_, v___x_1171_);
v___x_1176_ = lean_unsigned_to_nat(0u);
v___x_1177_ = l_Std_Async_Selectable_one___redArg(v___x_1175_);
v___x_1178_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1176_, v___x_1155_, v___x_1177_, v___f_1156_);
return v___x_1178_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__23___boxed(lean_object* v_a_1179_, lean_object* v___f_1180_, lean_object* v___f_1181_, lean_object* v___x_1182_, lean_object* v___f_1183_, lean_object* v_x_1184_, lean_object* v___y_1185_){
_start:
{
uint8_t v___x_13662__boxed_1186_; lean_object* v_res_1187_; 
v___x_13662__boxed_1186_ = lean_unbox(v___x_1182_);
v_res_1187_ = l_Std_Http_Server_serve___redArg___lam__23(v_a_1179_, v___f_1180_, v___f_1181_, v___x_13662__boxed_1186_, v___f_1183_, v_x_1184_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24(lean_object* v___f_1188_, lean_object* v___x_1189_, lean_object* v_connectionLimit_1190_, uint8_t v___x_1191_, lean_object* v___f_1192_, lean_object* v___f_1193_, lean_object* v_activeConnections_1194_, lean_object* v___f_1195_, lean_object* v___x_1196_, lean_object* v_inst_1197_, lean_object* v_handler_1198_, lean_object* v_config_1199_, lean_object* v___f_1200_, lean_object* v___f_1201_, lean_object* v___f_1202_, lean_object* v___x_1203_, lean_object* v_a_1204_, lean_object* v___f_1205_, lean_object* v___f_1206_, lean_object* v___f_1207_, uint8_t v_permitAcquired_1208_, lean_object* v___y_1209_){
_start:
{
lean_object* v___f_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___f_1214_; lean_object* v___x_1215_; lean_object* v___f_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
lean_inc_ref_n(v___y_1209_, 3);
lean_inc_ref(v___f_1188_);
v___f_1211_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__9___boxed), 4, 2);
lean_closure_set(v___f_1211_, 0, v___f_1188_);
lean_closure_set(v___f_1211_, 1, v___y_1209_);
v___x_1212_ = lean_box(v_permitAcquired_1208_);
v___x_1213_ = lean_box(v___x_1191_);
v___f_1214_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__21___boxed), 21, 19);
lean_closure_set(v___f_1214_, 0, v___x_1212_);
lean_closure_set(v___f_1214_, 1, v___f_1188_);
lean_closure_set(v___f_1214_, 2, v___x_1189_);
lean_closure_set(v___f_1214_, 3, v___y_1209_);
lean_closure_set(v___f_1214_, 4, v_connectionLimit_1190_);
lean_closure_set(v___f_1214_, 5, v___x_1213_);
lean_closure_set(v___f_1214_, 6, v___f_1211_);
lean_closure_set(v___f_1214_, 7, v___f_1192_);
lean_closure_set(v___f_1214_, 8, v___f_1193_);
lean_closure_set(v___f_1214_, 9, v_activeConnections_1194_);
lean_closure_set(v___f_1214_, 10, v___f_1195_);
lean_closure_set(v___f_1214_, 11, v___x_1196_);
lean_closure_set(v___f_1214_, 12, v_inst_1197_);
lean_closure_set(v___f_1214_, 13, v_handler_1198_);
lean_closure_set(v___f_1214_, 14, v_config_1199_);
lean_closure_set(v___f_1214_, 15, v___f_1200_);
lean_closure_set(v___f_1214_, 16, v___f_1201_);
lean_closure_set(v___f_1214_, 17, v___f_1202_);
lean_closure_set(v___f_1214_, 18, v___x_1203_);
v___x_1215_ = lean_box(v___x_1191_);
v___f_1216_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__23___boxed), 7, 5);
lean_closure_set(v___f_1216_, 0, v_a_1204_);
lean_closure_set(v___f_1216_, 1, v___f_1205_);
lean_closure_set(v___f_1216_, 2, v___f_1206_);
lean_closure_set(v___f_1216_, 3, v___x_1215_);
lean_closure_set(v___f_1216_, 4, v___f_1214_);
v___x_1217_ = lean_unsigned_to_nat(0u);
v___x_1218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1218_, 0, v___y_1209_);
v___x_1219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1218_);
v___x_1220_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1217_, v___x_1191_, v___x_1219_, v___f_1207_);
v___x_1221_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1217_, v___x_1191_, v___x_1220_, v___f_1216_);
return v___x_1221_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__24___boxed(lean_object** _args){
lean_object* v___f_1222_ = _args[0];
lean_object* v___x_1223_ = _args[1];
lean_object* v_connectionLimit_1224_ = _args[2];
lean_object* v___x_1225_ = _args[3];
lean_object* v___f_1226_ = _args[4];
lean_object* v___f_1227_ = _args[5];
lean_object* v_activeConnections_1228_ = _args[6];
lean_object* v___f_1229_ = _args[7];
lean_object* v___x_1230_ = _args[8];
lean_object* v_inst_1231_ = _args[9];
lean_object* v_handler_1232_ = _args[10];
lean_object* v_config_1233_ = _args[11];
lean_object* v___f_1234_ = _args[12];
lean_object* v___f_1235_ = _args[13];
lean_object* v___f_1236_ = _args[14];
lean_object* v___x_1237_ = _args[15];
lean_object* v_a_1238_ = _args[16];
lean_object* v___f_1239_ = _args[17];
lean_object* v___f_1240_ = _args[18];
lean_object* v___f_1241_ = _args[19];
lean_object* v_permitAcquired_1242_ = _args[20];
lean_object* v___y_1243_ = _args[21];
lean_object* v___y_1244_ = _args[22];
_start:
{
uint8_t v___x_13722__boxed_1245_; uint8_t v_permitAcquired_boxed_1246_; lean_object* v_res_1247_; 
v___x_13722__boxed_1245_ = lean_unbox(v___x_1225_);
v_permitAcquired_boxed_1246_ = lean_unbox(v_permitAcquired_1242_);
v_res_1247_ = l_Std_Http_Server_serve___redArg___lam__24(v___f_1222_, v___x_1223_, v_connectionLimit_1224_, v___x_13722__boxed_1245_, v___f_1226_, v___f_1227_, v_activeConnections_1228_, v___f_1229_, v___x_1230_, v_inst_1231_, v_handler_1232_, v_config_1233_, v___f_1234_, v___f_1235_, v___f_1236_, v___x_1237_, v_a_1238_, v___f_1239_, v___f_1240_, v___f_1241_, v_permitAcquired_boxed_1246_, v___y_1243_);
lean_dec_ref(v___y_1243_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25(lean_object* v___f_1248_, lean_object* v___y_1249_, lean_object* v_x_1250_){
_start:
{
if (lean_obj_tag(v_x_1250_) == 0)
{
lean_object* v_a_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1260_; 
lean_dec_ref(v___y_1249_);
lean_dec_ref(v___f_1248_);
v_a_1252_ = lean_ctor_get(v_x_1250_, 0);
v_isSharedCheck_1260_ = !lean_is_exclusive(v_x_1250_);
if (v_isSharedCheck_1260_ == 0)
{
v___x_1254_ = v_x_1250_;
v_isShared_1255_ = v_isSharedCheck_1260_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_a_1252_);
lean_dec(v_x_1250_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1260_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v___x_1257_; 
if (v_isShared_1255_ == 0)
{
v___x_1257_ = v___x_1254_;
goto v_reusejp_1256_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_a_1252_);
v___x_1257_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1256_;
}
v_reusejp_1256_:
{
lean_object* v___x_1258_; 
v___x_1258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1257_);
return v___x_1258_;
}
}
}
else
{
lean_object* v_a_1261_; lean_object* v___x_1262_; 
v_a_1261_ = lean_ctor_get(v_x_1250_, 0);
lean_inc(v_a_1261_);
lean_dec_ref_known(v_x_1250_, 1);
v___x_1262_ = lean_apply_3(v___f_1248_, v_a_1261_, v___y_1249_, lean_box(0));
return v___x_1262_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__25___boxed(lean_object* v___f_1263_, lean_object* v___y_1264_, lean_object* v_x_1265_, lean_object* v___y_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Std_Http_Server_serve___redArg___lam__25(v___f_1263_, v___y_1264_, v_x_1265_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27(uint8_t v___x_1268_, uint8_t v___x_1269_, lean_object* v___f_1270_, lean_object* v_x_1271_){
_start:
{
if (lean_obj_tag(v_x_1271_) == 0)
{
lean_object* v_a_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1281_; 
lean_dec_ref(v___f_1270_);
v_a_1273_ = lean_ctor_get(v_x_1271_, 0);
v_isSharedCheck_1281_ = !lean_is_exclusive(v_x_1271_);
if (v_isSharedCheck_1281_ == 0)
{
v___x_1275_ = v_x_1271_;
v_isShared_1276_ = v_isSharedCheck_1281_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_a_1273_);
lean_dec(v_x_1271_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1281_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v___x_1278_; 
if (v_isShared_1276_ == 0)
{
v___x_1278_ = v___x_1275_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_a_1273_);
v___x_1278_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
lean_object* v___x_1279_; 
v___x_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1279_, 0, v___x_1278_);
return v___x_1279_;
}
}
}
else
{
lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1292_; 
v_isSharedCheck_1292_ = !lean_is_exclusive(v_x_1271_);
if (v_isSharedCheck_1292_ == 0)
{
lean_object* v_unused_1293_; 
v_unused_1293_ = lean_ctor_get(v_x_1271_, 0);
lean_dec(v_unused_1293_);
v___x_1283_ = v_x_1271_;
v_isShared_1284_ = v_isSharedCheck_1292_;
goto v_resetjp_1282_;
}
else
{
lean_dec(v_x_1271_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1292_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1288_; 
v___x_1285_ = lean_unsigned_to_nat(0u);
v___x_1286_ = lean_box(v___x_1268_);
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 0, v___x_1286_);
v___x_1288_ = v___x_1283_;
goto v_reusejp_1287_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___x_1286_);
v___x_1288_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1287_;
}
v_reusejp_1287_:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
v___x_1290_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1285_, v___x_1269_, v___x_1289_, v___f_1270_);
return v___x_1290_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__27___boxed(lean_object* v___x_1294_, lean_object* v___x_1295_, lean_object* v___f_1296_, lean_object* v_x_1297_, lean_object* v___y_1298_){
_start:
{
uint8_t v___x_13830__boxed_1299_; uint8_t v___x_13831__boxed_1300_; lean_object* v_res_1301_; 
v___x_13830__boxed_1299_ = lean_unbox(v___x_1294_);
v___x_13831__boxed_1300_ = lean_unbox(v___x_1295_);
v_res_1301_ = l_Std_Http_Server_serve___redArg___lam__27(v___x_13830__boxed_1299_, v___x_13831__boxed_1300_, v___f_1296_, v_x_1297_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26(lean_object* v___f_1302_, uint8_t v___x_1303_, uint8_t v___x_1304_, lean_object* v___f_1305_, lean_object* v_x_1306_){
_start:
{
if (lean_obj_tag(v_x_1306_) == 0)
{
lean_object* v_a_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1316_; 
lean_dec_ref(v___f_1305_);
lean_dec_ref(v___f_1302_);
v_a_1308_ = lean_ctor_get(v_x_1306_, 0);
v_isSharedCheck_1316_ = !lean_is_exclusive(v_x_1306_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1310_ = v_x_1306_;
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_a_1308_);
lean_dec(v_x_1306_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1313_; 
if (v_isShared_1311_ == 0)
{
v___x_1313_ = v___x_1310_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v_a_1308_);
v___x_1313_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
lean_object* v___x_1314_; 
v___x_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1313_);
return v___x_1314_;
}
}
}
else
{
lean_object* v_a_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; 
v_a_1317_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_a_1317_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1318_ = lean_unsigned_to_nat(0u);
v___x_1319_ = l_IO_Promise_result_x21___redArg(v_a_1317_);
lean_dec(v_a_1317_);
v___x_1320_ = lean_task_map(v___f_1302_, v___x_1319_, v___x_1318_, v___x_1303_);
v___x_1321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1321_, 0, v___x_1320_);
v___x_1322_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1318_, v___x_1304_, v___x_1321_, v___f_1305_);
return v___x_1322_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__26___boxed(lean_object* v___f_1323_, lean_object* v___x_1324_, lean_object* v___x_1325_, lean_object* v___f_1326_, lean_object* v_x_1327_, lean_object* v___y_1328_){
_start:
{
uint8_t v___x_13889__boxed_1329_; uint8_t v___x_13890__boxed_1330_; lean_object* v_res_1331_; 
v___x_13889__boxed_1329_ = lean_unbox(v___x_1324_);
v___x_13890__boxed_1330_ = lean_unbox(v___x_1325_);
v_res_1331_ = l_Std_Http_Server_serve___redArg___lam__26(v___f_1323_, v___x_13889__boxed_1329_, v___x_13890__boxed_1330_, v___f_1326_, v_x_1327_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28(lean_object* v_connectionLimit_1332_, uint8_t v___x_1333_, lean_object* v___f_1334_, lean_object* v___f_1335_, lean_object* v___f_1336_, lean_object* v_u_1337_, lean_object* v_b_1338_){
_start:
{
if (lean_obj_tag(v_connectionLimit_1332_) == 1)
{
lean_object* v_val_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1358_; 
lean_dec_ref(v___f_1336_);
v_val_1340_ = lean_ctor_get(v_connectionLimit_1332_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_connectionLimit_1332_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1342_ = v_connectionLimit_1332_;
v_isShared_1343_ = v_isSharedCheck_1358_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_val_1340_);
lean_dec(v_connectionLimit_1332_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1358_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
uint8_t v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___f_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___f_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1354_; 
v___x_1344_ = 1;
v___x_1345_ = lean_box(v___x_1344_);
v___x_1346_ = lean_box(v___x_1333_);
v___f_1347_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__27___boxed), 5, 3);
lean_closure_set(v___f_1347_, 0, v___x_1345_);
lean_closure_set(v___f_1347_, 1, v___x_1346_);
lean_closure_set(v___f_1347_, 2, v___f_1334_);
v___x_1348_ = lean_box(v___x_1344_);
v___x_1349_ = lean_box(v___x_1333_);
v___f_1350_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__26___boxed), 6, 4);
lean_closure_set(v___f_1350_, 0, v___f_1335_);
lean_closure_set(v___f_1350_, 1, v___x_1348_);
lean_closure_set(v___f_1350_, 2, v___x_1349_);
lean_closure_set(v___f_1350_, 3, v___f_1347_);
v___x_1351_ = lean_unsigned_to_nat(0u);
v___x_1352_ = l_Std_Semaphore_acquire(v_val_1340_);
if (v_isShared_1343_ == 0)
{
lean_ctor_set(v___x_1342_, 0, v___x_1352_);
v___x_1354_ = v___x_1342_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v___x_1352_);
v___x_1354_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1355_, 0, v___x_1354_);
v___x_1356_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1351_, v___x_1333_, v___x_1355_, v___f_1350_);
return v___x_1356_;
}
}
}
else
{
lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; 
lean_dec_ref(v___f_1335_);
lean_dec_ref(v___f_1334_);
lean_dec(v_connectionLimit_1332_);
v___x_1359_ = lean_unsigned_to_nat(0u);
v___x_1360_ = lean_box(v___x_1333_);
v___x_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1361_, 0, v___x_1360_);
v___x_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
v___x_1363_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1359_, v___x_1333_, v___x_1362_, v___f_1336_);
return v___x_1363_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__28___boxed(lean_object* v_connectionLimit_1364_, lean_object* v___x_1365_, lean_object* v___f_1366_, lean_object* v___f_1367_, lean_object* v___f_1368_, lean_object* v_u_1369_, lean_object* v_b_1370_, lean_object* v___y_1371_){
_start:
{
uint8_t v___x_13936__boxed_1372_; lean_object* v_res_1373_; 
v___x_13936__boxed_1372_ = lean_unbox(v___x_1365_);
v_res_1373_ = l_Std_Http_Server_serve___redArg___lam__28(v_connectionLimit_1364_, v___x_13936__boxed_1372_, v___f_1366_, v___f_1367_, v___f_1368_, v_u_1369_, v_b_1370_);
return v_res_1373_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29(lean_object* v___f_1374_, lean_object* v_connectionLimit_1375_, uint8_t v___x_1376_, lean_object* v___f_1377_, lean_object* v___f_1378_, lean_object* v___x_1379_, lean_object* v___f_1380_, lean_object* v___y_1381_){
_start:
{
lean_object* v___f_1383_; lean_object* v___x_1384_; lean_object* v___f_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___f_1383_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__25___boxed), 4, 2);
lean_closure_set(v___f_1383_, 0, v___f_1374_);
lean_closure_set(v___f_1383_, 1, v___y_1381_);
v___x_1384_ = lean_box(v___x_1376_);
lean_inc_ref(v___f_1383_);
v___f_1385_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__28___boxed), 8, 5);
lean_closure_set(v___f_1385_, 0, v_connectionLimit_1375_);
lean_closure_set(v___f_1385_, 1, v___x_1384_);
lean_closure_set(v___f_1385_, 2, v___f_1383_);
lean_closure_set(v___f_1385_, 3, v___f_1377_);
lean_closure_set(v___f_1385_, 4, v___f_1383_);
v___x_1386_ = lean_unsigned_to_nat(0u);
v___x_1387_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_1378_, v___f_1385_, v___x_1386_, v___x_1379_, v___x_1379_);
v___x_1388_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1386_, v___x_1376_, v___x_1387_, v___f_1380_);
return v___x_1388_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__29___boxed(lean_object* v___f_1389_, lean_object* v_connectionLimit_1390_, lean_object* v___x_1391_, lean_object* v___f_1392_, lean_object* v___f_1393_, lean_object* v___x_1394_, lean_object* v___f_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_){
_start:
{
uint8_t v___x_14000__boxed_1398_; lean_object* v_res_1399_; 
v___x_14000__boxed_1398_ = lean_unbox(v___x_1391_);
v_res_1399_ = l_Std_Http_Server_serve___redArg___lam__29(v___f_1389_, v_connectionLimit_1390_, v___x_14000__boxed_1398_, v___f_1392_, v___f_1393_, v___x_1394_, v___f_1395_, v___y_1396_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30(lean_object* v___f_1406_, lean_object* v___f_1407_, lean_object* v___x_1408_, lean_object* v_inst_1409_, lean_object* v_handler_1410_, lean_object* v_config_1411_, lean_object* v___f_1412_, lean_object* v___f_1413_, lean_object* v___x_1414_, lean_object* v_a_1415_, lean_object* v___f_1416_, lean_object* v___f_1417_, lean_object* v___f_1418_, lean_object* v___f_1419_, lean_object* v___f_1420_, lean_object* v_x_1421_){
_start:
{
if (lean_obj_tag(v_x_1421_) == 0)
{
lean_object* v___x_1423_; 
lean_dec_ref(v___f_1420_);
lean_dec_ref(v___f_1419_);
lean_dec_ref(v___f_1418_);
lean_dec_ref(v___f_1417_);
lean_dec_ref(v___f_1416_);
lean_dec(v_a_1415_);
lean_dec(v___x_1414_);
lean_dec_ref(v___f_1413_);
lean_dec_ref(v___f_1412_);
lean_dec_ref(v_config_1411_);
lean_dec(v_handler_1410_);
lean_dec_ref(v_inst_1409_);
lean_dec_ref(v___x_1408_);
lean_dec_ref(v___f_1407_);
lean_dec_ref(v___f_1406_);
v___x_1423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1423_, 0, v_x_1421_);
return v___x_1423_;
}
else
{
lean_object* v_a_1424_; lean_object* v_context_1425_; lean_object* v_activeConnections_1426_; lean_object* v_connectionLimit_1427_; lean_object* v_shutdownDone_1428_; lean_object* v___f_1429_; lean_object* v___f_1430_; lean_object* v___f_1431_; uint8_t v___x_1432_; lean_object* v___x_1433_; lean_object* v___f_1434_; lean_object* v___f_1435_; lean_object* v___f_1436_; lean_object* v___x_1437_; lean_object* v___f_1438_; lean_object* v___x_1439_; lean_object* v___f_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; 
v_a_1424_ = lean_ctor_get(v_x_1421_, 0);
lean_inc(v_a_1424_);
v_context_1425_ = lean_ctor_get(v_a_1424_, 0);
lean_inc_ref_n(v_context_1425_, 2);
v_activeConnections_1426_ = lean_ctor_get(v_a_1424_, 1);
v_connectionLimit_1427_ = lean_ctor_get(v_a_1424_, 2);
v_shutdownDone_1428_ = lean_ctor_get(v_a_1424_, 3);
v___f_1429_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_1429_, 0, v_x_1421_);
lean_inc_ref(v_shutdownDone_1428_);
v___f_1430_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_1430_, 0, v_context_1425_);
lean_closure_set(v___f_1430_, 1, v_shutdownDone_1428_);
v___f_1431_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__4___boxed), 5, 1);
lean_closure_set(v___f_1431_, 0, v___f_1430_);
v___x_1432_ = 0;
v___x_1433_ = lean_box(0);
v___f_1434_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__30___closed__0));
v___f_1435_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__30___closed__1));
v___f_1436_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___lam__30___closed__2));
v___x_1437_ = lean_box(v___x_1432_);
lean_inc_ref(v_activeConnections_1426_);
lean_inc_n(v_connectionLimit_1427_, 2);
v___f_1438_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__24___boxed), 23, 20);
lean_closure_set(v___f_1438_, 0, v___f_1435_);
lean_closure_set(v___f_1438_, 1, v___x_1433_);
lean_closure_set(v___f_1438_, 2, v_connectionLimit_1427_);
lean_closure_set(v___f_1438_, 3, v___x_1437_);
lean_closure_set(v___f_1438_, 4, v___f_1406_);
lean_closure_set(v___f_1438_, 5, v___f_1431_);
lean_closure_set(v___f_1438_, 6, v_activeConnections_1426_);
lean_closure_set(v___f_1438_, 7, v___f_1407_);
lean_closure_set(v___f_1438_, 8, v___x_1408_);
lean_closure_set(v___f_1438_, 9, v_inst_1409_);
lean_closure_set(v___f_1438_, 10, v_handler_1410_);
lean_closure_set(v___f_1438_, 11, v_config_1411_);
lean_closure_set(v___f_1438_, 12, v___f_1412_);
lean_closure_set(v___f_1438_, 13, v___f_1413_);
lean_closure_set(v___f_1438_, 14, v___f_1436_);
lean_closure_set(v___f_1438_, 15, v___x_1414_);
lean_closure_set(v___f_1438_, 16, v_a_1415_);
lean_closure_set(v___f_1438_, 17, v___f_1416_);
lean_closure_set(v___f_1438_, 18, v___f_1417_);
lean_closure_set(v___f_1438_, 19, v___f_1418_);
v___x_1439_ = lean_box(v___x_1432_);
v___f_1440_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__29___boxed), 9, 7);
lean_closure_set(v___f_1440_, 0, v___f_1438_);
lean_closure_set(v___f_1440_, 1, v_connectionLimit_1427_);
lean_closure_set(v___f_1440_, 2, v___x_1439_);
lean_closure_set(v___f_1440_, 3, v___f_1419_);
lean_closure_set(v___f_1440_, 4, v___f_1434_);
lean_closure_set(v___f_1440_, 5, v___x_1433_);
lean_closure_set(v___f_1440_, 6, v___f_1420_);
v___x_1441_ = lean_box(v___x_1432_);
v___x_1442_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___boxed), 6, 5);
lean_closure_set(v___x_1442_, 0, lean_box(0));
lean_closure_set(v___x_1442_, 1, v_a_1424_);
lean_closure_set(v___x_1442_, 2, v___x_1441_);
lean_closure_set(v___x_1442_, 3, v___f_1440_);
lean_closure_set(v___x_1442_, 4, v_context_1425_);
v___x_1443_ = lean_unsigned_to_nat(0u);
v___x_1444_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1444_, 0, lean_box(0));
lean_closure_set(v___x_1444_, 1, v___x_1442_);
v___x_1445_ = lean_io_as_task(v___x_1444_, v___x_1443_);
lean_dec_ref(v___x_1445_);
v___x_1446_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___lam__0___closed__1));
v___x_1447_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1443_, v___x_1432_, v___x_1446_, v___f_1429_);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__30___boxed(lean_object** _args){
lean_object* v___f_1448_ = _args[0];
lean_object* v___f_1449_ = _args[1];
lean_object* v___x_1450_ = _args[2];
lean_object* v_inst_1451_ = _args[3];
lean_object* v_handler_1452_ = _args[4];
lean_object* v_config_1453_ = _args[5];
lean_object* v___f_1454_ = _args[6];
lean_object* v___f_1455_ = _args[7];
lean_object* v___x_1456_ = _args[8];
lean_object* v_a_1457_ = _args[9];
lean_object* v___f_1458_ = _args[10];
lean_object* v___f_1459_ = _args[11];
lean_object* v___f_1460_ = _args[12];
lean_object* v___f_1461_ = _args[13];
lean_object* v___f_1462_ = _args[14];
lean_object* v_x_1463_ = _args[15];
lean_object* v___y_1464_ = _args[16];
_start:
{
lean_object* v_res_1465_; 
v_res_1465_ = l_Std_Http_Server_serve___redArg___lam__30(v___f_1448_, v___f_1449_, v___x_1450_, v_inst_1451_, v_handler_1452_, v_config_1453_, v___f_1454_, v___f_1455_, v___x_1456_, v_a_1457_, v___f_1458_, v___f_1459_, v___f_1460_, v___f_1461_, v___f_1462_, v_x_1463_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31(lean_object* v___f_1466_, lean_object* v_config_1467_, lean_object* v_x_1468_){
_start:
{
if (lean_obj_tag(v_x_1468_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1478_; 
lean_dec_ref(v_config_1467_);
lean_dec_ref(v___f_1466_);
v_a_1470_ = lean_ctor_get(v_x_1468_, 0);
v_isSharedCheck_1478_ = !lean_is_exclusive(v_x_1468_);
if (v_isSharedCheck_1478_ == 0)
{
v___x_1472_ = v_x_1468_;
v_isShared_1473_ = v_isSharedCheck_1478_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_a_1470_);
lean_dec(v_x_1468_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1478_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1475_; 
if (v_isShared_1473_ == 0)
{
v___x_1475_ = v___x_1472_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1477_; 
v_reuseFailAlloc_1477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1477_, 0, v_a_1470_);
v___x_1475_ = v_reuseFailAlloc_1477_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1476_, 0, v___x_1475_);
return v___x_1476_;
}
}
}
else
{
lean_object* v_a_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1495_; 
v_a_1479_ = lean_ctor_get(v_x_1468_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v_x_1468_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1481_ = v_x_1468_;
v_isShared_1482_ = v_isSharedCheck_1495_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_a_1479_);
lean_dec(v_x_1468_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1495_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; uint8_t v___x_1485_; lean_object* v_val_1487_; lean_object* v___x_1490_; lean_object* v_a_1491_; lean_object* v___x_1493_; 
v___x_1483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1483_, 0, v_a_1479_);
v___x_1484_ = lean_unsigned_to_nat(0u);
v___x_1485_ = 0;
v___x_1490_ = l_Std_Http_Server_new(v_config_1467_, v___x_1483_);
v_a_1491_ = lean_ctor_get(v___x_1490_, 0);
lean_inc(v_a_1491_);
lean_dec_ref(v___x_1490_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 0, v_a_1491_);
v___x_1493_ = v___x_1481_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1491_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v___jp_1486_:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1488_, 0, v_val_1487_);
v___x_1489_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1484_, v___x_1485_, v___x_1488_, v___f_1466_);
return v___x_1489_;
}
v_reusejp_1492_:
{
v_val_1487_ = v___x_1493_;
goto v___jp_1486_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__31___boxed(lean_object* v___f_1496_, lean_object* v_config_1497_, lean_object* v_x_1498_, lean_object* v___y_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Std_Http_Server_serve___redArg___lam__31(v___f_1496_, v_config_1497_, v_x_1498_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32(lean_object* v___f_1501_, lean_object* v_a_1502_, lean_object* v_x_1503_){
_start:
{
if (lean_obj_tag(v_x_1503_) == 0)
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1513_; 
lean_dec_ref(v___f_1501_);
v_a_1505_ = lean_ctor_get(v_x_1503_, 0);
v_isSharedCheck_1513_ = !lean_is_exclusive(v_x_1503_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1507_ = v_x_1503_;
v_isShared_1508_ = v_isSharedCheck_1513_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v_x_1503_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1513_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
lean_object* v___x_1511_; 
v___x_1511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
return v___x_1511_;
}
}
}
else
{
lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1532_; 
v_isSharedCheck_1532_ = !lean_is_exclusive(v_x_1503_);
if (v_isSharedCheck_1532_ == 0)
{
lean_object* v_unused_1533_; 
v_unused_1533_ = lean_ctor_get(v_x_1503_, 0);
lean_dec(v_unused_1533_);
v___x_1515_ = v_x_1503_;
v_isShared_1516_ = v_isSharedCheck_1532_;
goto v_resetjp_1514_;
}
else
{
lean_dec(v_x_1503_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1532_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1517_; uint8_t v___x_1518_; lean_object* v_val_1520_; lean_object* v___x_1523_; 
v___x_1517_ = lean_unsigned_to_nat(0u);
v___x_1518_ = 0;
v___x_1523_ = lean_uv_tcp_getsockname(v_a_1502_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_a_1524_; lean_object* v___x_1526_; 
v_a_1524_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1523_, 1);
if (v_isShared_1516_ == 0)
{
lean_ctor_set(v___x_1515_, 0, v_a_1524_);
v___x_1526_ = v___x_1515_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v_a_1524_);
v___x_1526_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
v_val_1520_ = v___x_1526_;
goto v___jp_1519_;
}
}
else
{
lean_object* v_a_1528_; lean_object* v___x_1530_; 
v_a_1528_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1528_);
lean_dec_ref_known(v___x_1523_, 1);
if (v_isShared_1516_ == 0)
{
lean_ctor_set_tag(v___x_1515_, 0);
lean_ctor_set(v___x_1515_, 0, v_a_1528_);
v___x_1530_ = v___x_1515_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v_a_1528_);
v___x_1530_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
v_val_1520_ = v___x_1530_;
goto v___jp_1519_;
}
}
v___jp_1519_:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1521_, 0, v_val_1520_);
v___x_1522_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1517_, v___x_1518_, v___x_1521_, v___f_1501_);
return v___x_1522_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__32___boxed(lean_object* v___f_1534_, lean_object* v_a_1535_, lean_object* v_x_1536_, lean_object* v___y_1537_){
_start:
{
lean_object* v_res_1538_; 
v_res_1538_ = l_Std_Http_Server_serve___redArg___lam__32(v___f_1534_, v_a_1535_, v_x_1536_);
lean_dec(v_a_1535_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33(lean_object* v___f_1539_, lean_object* v_a_1540_, lean_object* v_x_1541_){
_start:
{
if (lean_obj_tag(v_x_1541_) == 0)
{
lean_object* v_a_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1551_; 
lean_dec_ref(v___f_1539_);
v_a_1543_ = lean_ctor_get(v_x_1541_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v_x_1541_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1545_ = v_x_1541_;
v_isShared_1546_ = v_isSharedCheck_1551_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_a_1543_);
lean_dec(v_x_1541_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1551_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
lean_object* v___x_1548_; 
if (v_isShared_1546_ == 0)
{
v___x_1548_ = v___x_1545_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1543_);
v___x_1548_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
lean_object* v___x_1549_; 
v___x_1549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1549_, 0, v___x_1548_);
return v___x_1549_;
}
}
}
else
{
lean_object* v___x_1553_; uint8_t v_isShared_1554_; uint8_t v_isSharedCheck_1570_; 
v_isSharedCheck_1570_ = !lean_is_exclusive(v_x_1541_);
if (v_isSharedCheck_1570_ == 0)
{
lean_object* v_unused_1571_; 
v_unused_1571_ = lean_ctor_get(v_x_1541_, 0);
lean_dec(v_unused_1571_);
v___x_1553_ = v_x_1541_;
v_isShared_1554_ = v_isSharedCheck_1570_;
goto v_resetjp_1552_;
}
else
{
lean_dec(v_x_1541_);
v___x_1553_ = lean_box(0);
v_isShared_1554_ = v_isSharedCheck_1570_;
goto v_resetjp_1552_;
}
v_resetjp_1552_:
{
lean_object* v___x_1555_; uint8_t v___x_1556_; lean_object* v_val_1558_; lean_object* v___x_1561_; 
v___x_1555_ = lean_unsigned_to_nat(0u);
v___x_1556_ = 0;
v___x_1561_ = lean_uv_tcp_nodelay(v_a_1540_);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v_a_1562_; lean_object* v___x_1564_; 
v_a_1562_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_a_1562_);
lean_dec_ref_known(v___x_1561_, 1);
if (v_isShared_1554_ == 0)
{
lean_ctor_set(v___x_1553_, 0, v_a_1562_);
v___x_1564_ = v___x_1553_;
goto v_reusejp_1563_;
}
else
{
lean_object* v_reuseFailAlloc_1565_; 
v_reuseFailAlloc_1565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1565_, 0, v_a_1562_);
v___x_1564_ = v_reuseFailAlloc_1565_;
goto v_reusejp_1563_;
}
v_reusejp_1563_:
{
v_val_1558_ = v___x_1564_;
goto v___jp_1557_;
}
}
else
{
lean_object* v_a_1566_; lean_object* v___x_1568_; 
v_a_1566_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_a_1566_);
lean_dec_ref_known(v___x_1561_, 1);
if (v_isShared_1554_ == 0)
{
lean_ctor_set_tag(v___x_1553_, 0);
lean_ctor_set(v___x_1553_, 0, v_a_1566_);
v___x_1568_ = v___x_1553_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_a_1566_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
v_val_1558_ = v___x_1568_;
goto v___jp_1557_;
}
}
v___jp_1557_:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; 
v___x_1559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1559_, 0, v_val_1558_);
v___x_1560_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1555_, v___x_1556_, v___x_1559_, v___f_1539_);
return v___x_1560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__33___boxed(lean_object* v___f_1572_, lean_object* v_a_1573_, lean_object* v_x_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_Std_Http_Server_serve___redArg___lam__33(v___f_1572_, v_a_1573_, v_x_1574_);
lean_dec(v_a_1573_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__34(lean_object* v___f_1577_, lean_object* v_a_1578_, uint32_t v_backlog_1579_, lean_object* v_x_1580_){
_start:
{
if (lean_obj_tag(v_x_1580_) == 0)
{
lean_object* v_a_1582_; lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1590_; 
lean_dec_ref(v___f_1577_);
v_a_1582_ = lean_ctor_get(v_x_1580_, 0);
v_isSharedCheck_1590_ = !lean_is_exclusive(v_x_1580_);
if (v_isSharedCheck_1590_ == 0)
{
v___x_1584_ = v_x_1580_;
v_isShared_1585_ = v_isSharedCheck_1590_;
goto v_resetjp_1583_;
}
else
{
lean_inc(v_a_1582_);
lean_dec(v_x_1580_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1590_;
goto v_resetjp_1583_;
}
v_resetjp_1583_:
{
lean_object* v___x_1587_; 
if (v_isShared_1585_ == 0)
{
v___x_1587_ = v___x_1584_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v_a_1582_);
v___x_1587_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
lean_object* v___x_1588_; 
v___x_1588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1588_, 0, v___x_1587_);
return v___x_1588_;
}
}
}
else
{
lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1609_; 
v_isSharedCheck_1609_ = !lean_is_exclusive(v_x_1580_);
if (v_isSharedCheck_1609_ == 0)
{
lean_object* v_unused_1610_; 
v_unused_1610_ = lean_ctor_get(v_x_1580_, 0);
lean_dec(v_unused_1610_);
v___x_1592_ = v_x_1580_;
v_isShared_1593_ = v_isSharedCheck_1609_;
goto v_resetjp_1591_;
}
else
{
lean_dec(v_x_1580_);
v___x_1592_ = lean_box(0);
v_isShared_1593_ = v_isSharedCheck_1609_;
goto v_resetjp_1591_;
}
v_resetjp_1591_:
{
lean_object* v___x_1594_; uint8_t v___x_1595_; lean_object* v_val_1597_; lean_object* v___x_1600_; 
v___x_1594_ = lean_unsigned_to_nat(0u);
v___x_1595_ = 0;
v___x_1600_ = lean_uv_tcp_listen(v_a_1578_, v_backlog_1579_);
if (lean_obj_tag(v___x_1600_) == 0)
{
lean_object* v_a_1601_; lean_object* v___x_1603_; 
v_a_1601_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_a_1601_);
lean_dec_ref_known(v___x_1600_, 1);
if (v_isShared_1593_ == 0)
{
lean_ctor_set(v___x_1592_, 0, v_a_1601_);
v___x_1603_ = v___x_1592_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v_a_1601_);
v___x_1603_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
v_val_1597_ = v___x_1603_;
goto v___jp_1596_;
}
}
else
{
lean_object* v_a_1605_; lean_object* v___x_1607_; 
v_a_1605_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_a_1605_);
lean_dec_ref_known(v___x_1600_, 1);
if (v_isShared_1593_ == 0)
{
lean_ctor_set_tag(v___x_1592_, 0);
lean_ctor_set(v___x_1592_, 0, v_a_1605_);
v___x_1607_ = v___x_1592_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1605_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
v_val_1597_ = v___x_1607_;
goto v___jp_1596_;
}
}
v___jp_1596_:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; 
v___x_1598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1598_, 0, v_val_1597_);
v___x_1599_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1594_, v___x_1595_, v___x_1598_, v___f_1577_);
return v___x_1599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__34___boxed(lean_object* v___f_1611_, lean_object* v_a_1612_, lean_object* v_backlog_1613_, lean_object* v_x_1614_, lean_object* v___y_1615_){
_start:
{
uint32_t v_backlog_boxed_1616_; lean_object* v_res_1617_; 
v_backlog_boxed_1616_ = lean_unbox_uint32(v_backlog_1613_);
lean_dec(v_backlog_1613_);
v_res_1617_ = l_Std_Http_Server_serve___redArg___lam__34(v___f_1611_, v_a_1612_, v_backlog_boxed_1616_, v_x_1614_);
lean_dec(v_a_1612_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__35(lean_object* v___f_1618_, lean_object* v___f_1619_, lean_object* v___x_1620_, lean_object* v_inst_1621_, lean_object* v_handler_1622_, lean_object* v_config_1623_, lean_object* v___f_1624_, lean_object* v___f_1625_, lean_object* v___x_1626_, lean_object* v___f_1627_, lean_object* v___f_1628_, lean_object* v___f_1629_, lean_object* v___f_1630_, lean_object* v___f_1631_, uint32_t v_backlog_1632_, lean_object* v_addr_1633_, lean_object* v_x_1634_){
_start:
{
if (lean_obj_tag(v_x_1634_) == 0)
{
lean_object* v_a_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1644_; 
lean_dec_ref(v___f_1631_);
lean_dec_ref(v___f_1630_);
lean_dec_ref(v___f_1629_);
lean_dec_ref(v___f_1628_);
lean_dec_ref(v___f_1627_);
lean_dec(v___x_1626_);
lean_dec_ref(v___f_1625_);
lean_dec_ref(v___f_1624_);
lean_dec_ref(v_config_1623_);
lean_dec(v_handler_1622_);
lean_dec_ref(v_inst_1621_);
lean_dec_ref(v___x_1620_);
lean_dec_ref(v___f_1619_);
lean_dec_ref(v___f_1618_);
v_a_1636_ = lean_ctor_get(v_x_1634_, 0);
v_isSharedCheck_1644_ = !lean_is_exclusive(v_x_1634_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1638_ = v_x_1634_;
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_a_1636_);
lean_dec(v_x_1634_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1641_; 
if (v_isShared_1639_ == 0)
{
v___x_1641_ = v___x_1638_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_a_1636_);
v___x_1641_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
lean_object* v___x_1642_; 
v___x_1642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1642_, 0, v___x_1641_);
return v___x_1642_;
}
}
}
else
{
lean_object* v_a_1645_; lean_object* v___x_1647_; uint8_t v_isShared_1648_; uint8_t v_isSharedCheck_1670_; 
v_a_1645_ = lean_ctor_get(v_x_1634_, 0);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_x_1634_);
if (v_isSharedCheck_1670_ == 0)
{
v___x_1647_ = v_x_1634_;
v_isShared_1648_ = v_isSharedCheck_1670_;
goto v_resetjp_1646_;
}
else
{
lean_inc(v_a_1645_);
lean_dec(v_x_1634_);
v___x_1647_ = lean_box(0);
v_isShared_1648_ = v_isSharedCheck_1670_;
goto v_resetjp_1646_;
}
v_resetjp_1646_:
{
lean_object* v___f_1649_; lean_object* v___f_1650_; lean_object* v___f_1651_; lean_object* v___f_1652_; lean_object* v___x_1653_; lean_object* v___f_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; lean_object* v_val_1658_; lean_object* v___x_1661_; 
lean_inc_n(v_a_1645_, 4);
lean_inc_ref(v_config_1623_);
v___f_1649_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__30___boxed), 17, 15);
lean_closure_set(v___f_1649_, 0, v___f_1618_);
lean_closure_set(v___f_1649_, 1, v___f_1619_);
lean_closure_set(v___f_1649_, 2, v___x_1620_);
lean_closure_set(v___f_1649_, 3, v_inst_1621_);
lean_closure_set(v___f_1649_, 4, v_handler_1622_);
lean_closure_set(v___f_1649_, 5, v_config_1623_);
lean_closure_set(v___f_1649_, 6, v___f_1624_);
lean_closure_set(v___f_1649_, 7, v___f_1625_);
lean_closure_set(v___f_1649_, 8, v___x_1626_);
lean_closure_set(v___f_1649_, 9, v_a_1645_);
lean_closure_set(v___f_1649_, 10, v___f_1627_);
lean_closure_set(v___f_1649_, 11, v___f_1628_);
lean_closure_set(v___f_1649_, 12, v___f_1629_);
lean_closure_set(v___f_1649_, 13, v___f_1630_);
lean_closure_set(v___f_1649_, 14, v___f_1631_);
v___f_1650_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__31___boxed), 4, 2);
lean_closure_set(v___f_1650_, 0, v___f_1649_);
lean_closure_set(v___f_1650_, 1, v_config_1623_);
v___f_1651_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__32___boxed), 4, 2);
lean_closure_set(v___f_1651_, 0, v___f_1650_);
lean_closure_set(v___f_1651_, 1, v_a_1645_);
v___f_1652_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__33___boxed), 4, 2);
lean_closure_set(v___f_1652_, 0, v___f_1651_);
lean_closure_set(v___f_1652_, 1, v_a_1645_);
v___x_1653_ = lean_box_uint32(v_backlog_1632_);
v___f_1654_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__34___boxed), 5, 3);
lean_closure_set(v___f_1654_, 0, v___f_1652_);
lean_closure_set(v___f_1654_, 1, v_a_1645_);
lean_closure_set(v___f_1654_, 2, v___x_1653_);
v___x_1655_ = lean_unsigned_to_nat(0u);
v___x_1656_ = 0;
v___x_1661_ = lean_uv_tcp_bind(v_a_1645_, v_addr_1633_);
lean_dec(v_a_1645_);
if (lean_obj_tag(v___x_1661_) == 0)
{
lean_object* v_a_1662_; lean_object* v___x_1664_; 
v_a_1662_ = lean_ctor_get(v___x_1661_, 0);
lean_inc(v_a_1662_);
lean_dec_ref_known(v___x_1661_, 1);
if (v_isShared_1648_ == 0)
{
lean_ctor_set(v___x_1647_, 0, v_a_1662_);
v___x_1664_ = v___x_1647_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v_a_1662_);
v___x_1664_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
v_val_1658_ = v___x_1664_;
goto v___jp_1657_;
}
}
else
{
lean_object* v_a_1666_; lean_object* v___x_1668_; 
v_a_1666_ = lean_ctor_get(v___x_1661_, 0);
lean_inc(v_a_1666_);
lean_dec_ref_known(v___x_1661_, 1);
if (v_isShared_1648_ == 0)
{
lean_ctor_set_tag(v___x_1647_, 0);
lean_ctor_set(v___x_1647_, 0, v_a_1666_);
v___x_1668_ = v___x_1647_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v_a_1666_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
v_val_1658_ = v___x_1668_;
goto v___jp_1657_;
}
}
v___jp_1657_:
{
lean_object* v___x_1659_; lean_object* v___x_1660_; 
v___x_1659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1659_, 0, v_val_1658_);
v___x_1660_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1655_, v___x_1656_, v___x_1659_, v___f_1654_);
return v___x_1660_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___lam__35___boxed(lean_object** _args){
lean_object* v___f_1671_ = _args[0];
lean_object* v___f_1672_ = _args[1];
lean_object* v___x_1673_ = _args[2];
lean_object* v_inst_1674_ = _args[3];
lean_object* v_handler_1675_ = _args[4];
lean_object* v_config_1676_ = _args[5];
lean_object* v___f_1677_ = _args[6];
lean_object* v___f_1678_ = _args[7];
lean_object* v___x_1679_ = _args[8];
lean_object* v___f_1680_ = _args[9];
lean_object* v___f_1681_ = _args[10];
lean_object* v___f_1682_ = _args[11];
lean_object* v___f_1683_ = _args[12];
lean_object* v___f_1684_ = _args[13];
lean_object* v_backlog_1685_ = _args[14];
lean_object* v_addr_1686_ = _args[15];
lean_object* v_x_1687_ = _args[16];
lean_object* v___y_1688_ = _args[17];
_start:
{
uint32_t v_backlog_boxed_1689_; lean_object* v_res_1690_; 
v_backlog_boxed_1689_ = lean_unbox_uint32(v_backlog_1685_);
lean_dec(v_backlog_1685_);
v_res_1690_ = l_Std_Http_Server_serve___redArg___lam__35(v___f_1671_, v___f_1672_, v___x_1673_, v_inst_1674_, v_handler_1675_, v_config_1676_, v___f_1677_, v___f_1678_, v___x_1679_, v___f_1680_, v___f_1681_, v___f_1682_, v___f_1683_, v___f_1684_, v_backlog_boxed_1689_, v_addr_1686_, v_x_1687_);
lean_dec_ref(v_addr_1686_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg(lean_object* v_inst_1697_, lean_object* v_addr_1698_, lean_object* v_handler_1699_, lean_object* v_config_1700_, uint32_t v_backlog_1701_){
_start:
{
lean_object* v___f_1703_; lean_object* v___f_1704_; lean_object* v___f_1705_; lean_object* v___f_1706_; lean_object* v___f_1707_; lean_object* v___f_1708_; lean_object* v___f_1709_; lean_object* v___f_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___f_1714_; lean_object* v___x_1715_; uint8_t v___x_1716_; lean_object* v_val_1718_; lean_object* v___x_1721_; 
v___f_1703_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__0));
v___f_1704_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__1));
v___f_1705_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__2));
v___f_1706_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__3));
v___f_1707_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__2));
v___f_1708_ = ((lean_object*)(l___private_Std_Http_Server_0__Std_Http_Server_frameCancellation___redArg___closed__0));
v___f_1709_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__4));
v___f_1710_ = ((lean_object*)(l_Std_Http_Server_serve___redArg___closed__5));
v___x_1711_ = l_Std_Http_instTransportClient;
v___x_1712_ = l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_;
v___x_1713_ = lean_box_uint32(v_backlog_1701_);
v___f_1714_ = lean_alloc_closure((void*)(l_Std_Http_Server_serve___redArg___lam__35___boxed), 18, 16);
lean_closure_set(v___f_1714_, 0, v___f_1707_);
lean_closure_set(v___f_1714_, 1, v___f_1706_);
lean_closure_set(v___f_1714_, 2, v___x_1711_);
lean_closure_set(v___f_1714_, 3, v_inst_1697_);
lean_closure_set(v___f_1714_, 4, v_handler_1699_);
lean_closure_set(v___f_1714_, 5, v_config_1700_);
lean_closure_set(v___f_1714_, 6, v___f_1708_);
lean_closure_set(v___f_1714_, 7, v___f_1706_);
lean_closure_set(v___f_1714_, 8, v___x_1712_);
lean_closure_set(v___f_1714_, 9, v___f_1704_);
lean_closure_set(v___f_1714_, 10, v___f_1705_);
lean_closure_set(v___f_1714_, 11, v___f_1709_);
lean_closure_set(v___f_1714_, 12, v___f_1703_);
lean_closure_set(v___f_1714_, 13, v___f_1710_);
lean_closure_set(v___f_1714_, 14, v___x_1713_);
lean_closure_set(v___f_1714_, 15, v_addr_1698_);
v___x_1715_ = lean_unsigned_to_nat(0u);
v___x_1716_ = 0;
v___x_1721_ = lean_uv_tcp_new();
if (lean_obj_tag(v___x_1721_) == 0)
{
lean_object* v_a_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1729_; 
v_a_1722_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1729_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1724_ = v___x_1721_;
v_isShared_1725_ = v_isSharedCheck_1729_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_a_1722_);
lean_dec(v___x_1721_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1729_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1727_; 
if (v_isShared_1725_ == 0)
{
lean_ctor_set_tag(v___x_1724_, 1);
v___x_1727_ = v___x_1724_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v_a_1722_);
v___x_1727_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
v_val_1718_ = v___x_1727_;
goto v___jp_1717_;
}
}
}
else
{
lean_object* v_a_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1737_; 
v_a_1730_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1737_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1737_ == 0)
{
v___x_1732_ = v___x_1721_;
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_a_1730_);
lean_dec(v___x_1721_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1735_; 
if (v_isShared_1733_ == 0)
{
lean_ctor_set_tag(v___x_1732_, 0);
v___x_1735_ = v___x_1732_;
goto v_reusejp_1734_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_a_1730_);
v___x_1735_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1734_;
}
v_reusejp_1734_:
{
v_val_1718_ = v___x_1735_;
goto v___jp_1717_;
}
}
}
v___jp_1717_:
{
lean_object* v___x_1719_; lean_object* v___x_1720_; 
v___x_1719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1719_, 0, v_val_1718_);
v___x_1720_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1715_, v___x_1716_, v___x_1719_, v___f_1714_);
return v___x_1720_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___redArg___boxed(lean_object* v_inst_1738_, lean_object* v_addr_1739_, lean_object* v_handler_1740_, lean_object* v_config_1741_, lean_object* v_backlog_1742_, lean_object* v_a_1743_){
_start:
{
uint32_t v_backlog_boxed_1744_; lean_object* v_res_1745_; 
v_backlog_boxed_1744_ = lean_unbox_uint32(v_backlog_1742_);
lean_dec(v_backlog_1742_);
v_res_1745_ = l_Std_Http_Server_serve___redArg(v_inst_1738_, v_addr_1739_, v_handler_1740_, v_config_1741_, v_backlog_boxed_1744_);
return v_res_1745_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve(lean_object* v_00_u03c3_1746_, lean_object* v_inst_1747_, lean_object* v_addr_1748_, lean_object* v_handler_1749_, lean_object* v_config_1750_, uint32_t v_backlog_1751_){
_start:
{
lean_object* v___x_1753_; 
v___x_1753_ = l_Std_Http_Server_serve___redArg(v_inst_1747_, v_addr_1748_, v_handler_1749_, v_config_1750_, v_backlog_1751_);
return v___x_1753_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serve___boxed(lean_object* v_00_u03c3_1754_, lean_object* v_inst_1755_, lean_object* v_addr_1756_, lean_object* v_handler_1757_, lean_object* v_config_1758_, lean_object* v_backlog_1759_, lean_object* v_a_1760_){
_start:
{
uint32_t v_backlog_boxed_1761_; lean_object* v_res_1762_; 
v_backlog_boxed_1761_ = lean_unbox_uint32(v_backlog_1759_);
lean_dec(v_backlog_1759_);
v_res_1762_ = l_Std_Http_Server_serve(v_00_u03c3_1754_, v_inst_1755_, v_addr_1756_, v_handler_1757_, v_config_1758_, v_backlog_boxed_1761_);
return v_res_1762_;
}
}
lean_object* runtime_initialize_Std_Async(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_TCP(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_CancellationToken(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Semaphore(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Connection(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_CancellationToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Semaphore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Async(uint8_t builtin);
lean_object* initialize_Std_Async_TCP(uint8_t builtin);
lean_object* initialize_Std_Sync_CancellationToken(uint8_t builtin);
lean_object* initialize_Std_Sync_Semaphore(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Connection(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Server(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_CancellationToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Semaphore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Server(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Server(builtin);
}
#ifdef __cplusplus
}
#endif
