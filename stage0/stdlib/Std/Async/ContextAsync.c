// Lean compiler output
// Module: Std.Async.ContextAsync
// Imports: public import Std.Internal.UV public import Std.Async.Timer public import Std.Sync.CancellationContext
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
lean_object* l_Std_CancellationContext_cancel(lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_CancellationContext_fork(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_new();
lean_object* l_Std_CancellationToken_getCancellationReason(lean_object*);
lean_object* lean_io_promise_new();
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_wait(lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_CancellationToken_isCancelled(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_run___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_run___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_run___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getContext(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getContext___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_isCancelled___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_isCancelled___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_isCancelled___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_isCancelled___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_getCancellationReason___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_getCancellationReason___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_getCancellationReason___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_getCancellationReason___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_doneSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_doneSelector___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_doneSelector___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_doneSelector___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_awaitCancellation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_awaitCancellation___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_awaitCancellation___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_awaitCancellation___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_awaitCancellation___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_awaitCancellation___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_awaitCancellation___closed__0_value)} };
static const lean_object* l_Std_Async_ContextAsync_awaitCancellation___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_awaitCancellation___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_concurrently___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_concurrently___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_concurrently___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_concurrently___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__1_value;
static lean_once_cell_t l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2;
static lean_once_cell_t l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Async_ContextAsync_background___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_background___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_background___redArg___lam__3___closed__0_value)}};
static const lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__13(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_raceAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_raceAll___redArg___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_raceAll___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_raceAll___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5___boxed, .m_arity = 7, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_run___redArg___closed__0_value),((lean_object*)&l_Std_Async_ContextAsync_concurrently___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask = (const lean_object*)&l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instFunctor___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instFunctor___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instFunctor___lam__1___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__0_value)} };
static const lean_object* l_Std_Async_ContextAsync_instFunctor___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__1_value;
static const lean_ctor_object l_Std_Async_ContextAsync_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__0_value),((lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__1_value)}};
static const lean_object* l_Std_Async_ContextAsync_instFunctor___closed__2 = (const lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instFunctor = (const lean_object*)&l_Std_Async_ContextAsync_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonad___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonad___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonad___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonad___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_instMonad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonad___lam__2___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonad___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_instMonad___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadLiftIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadLiftIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadLiftIO___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadLiftIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadLiftIO = (const lean_object*)&l_Std_Async_ContextAsync_instMonadLiftIO___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadLiftBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadLiftBaseIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO = (const lean_object*)&l_Std_Async_ContextAsync_instMonadLiftBaseIO___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadExceptError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadExceptError___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadExceptError___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_instMonadExceptError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadExceptError___lam__2___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadExceptError___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__1_value;
static const lean_ctor_object l_Std_Async_ContextAsync_instMonadExceptError___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__0_value),((lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__1_value)}};
static const lean_object* l_Std_Async_ContextAsync_instMonadExceptError___closed__2 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__2_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadExceptError = (const lean_object*)&l_Std_Async_ContextAsync_instMonadExceptError___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadFinally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadFinally___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadFinally___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadFinally = (const lean_object*)&l_Std_Async_ContextAsync_instMonadFinally___closed__0_value;
static const lean_string_object l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__1_value)}};
static const lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__2 = (const lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__2_value;
static const lean_ctor_object l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__2_value)}};
static const lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__3 = (const lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instInhabited___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask = (const lean_object*)&l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_forIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_forIn___redArg___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_ContextAsync_forIn___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_forIn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInLoopUnit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInLoopUnit___lam__2___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInLoopUnit___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instForInLoopUnit = (const lean_object*)&l_Std_Async_ContextAsync_instForInLoopUnit___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInList___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInList___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInList___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_ContextAsync_instForInList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInList___redArg___lam__2___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_ContextAsync_instForInList___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_ContextAsync_instForInList___redArg___closed__1 = (const lean_object*)&l_Std_Async_ContextAsync_instForInList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg();
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_ContextAsync_instForInList___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ContextAsync_instForInList___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInArray___redArg___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg();
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInRangeNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInRangeNat___lam__2___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInRangeNat___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInRangeNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instForInRangeNat = (const lean_object*)&l_Std_Async_ContextAsync_instForInRangeNat___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInRcoNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInRcoNat___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInRcoNat___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInRcoNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instForInRcoNat = (const lean_object*)&l_Std_Async_ContextAsync_instForInRcoNat___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ContextAsync_instForInRioNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ContextAsync_instForInRioNat___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ContextAsync_instForInRioNat___closed__0 = (const lean_object*)&l_Std_Async_ContextAsync_instForInRioNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_ContextAsync_instForInRioNat = (const lean_object*)&l_Std_Async_ContextAsync_instForInRioNat___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Selector_cancelled(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Selector_cancelled___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___redArg(lean_object* v_ctx_1_, lean_object* v_x_2_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_apply_2(v_x_2_, v_ctx_1_, lean_box(0));
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___redArg___boxed(lean_object* v_ctx_5_, lean_object* v_x_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Std_Async_ContextAsync_runIn___redArg(v_ctx_5_, v_x_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn(lean_object* v_00_u03b1_9_, lean_object* v_ctx_10_, lean_object* v_x_11_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_apply_2(v_x_11_, v_ctx_10_, lean_box(0));
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_runIn___boxed(lean_object* v_00_u03b1_14_, lean_object* v_ctx_15_, lean_object* v_x_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Std_Async_ContextAsync_runIn(v_00_u03b1_14_, v_ctx_15_, v_x_16_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__0(lean_object* v_x_19_){
_start:
{
lean_object* v_fst_20_; 
v_fst_20_ = lean_ctor_get(v_x_19_, 0);
lean_inc(v_fst_20_);
return v_fst_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__0___boxed(lean_object* v_x_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Std_Async_ContextAsync_run___redArg___lam__0(v_x_21_);
lean_dec_ref(v_x_21_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__1(lean_object* v_a_23_, lean_object* v___x_24_, lean_object* v_x_25_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = l_Std_CancellationContext_cancel(v_a_23_, v___x_24_);
v___x_28_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
v___x_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__1___boxed(lean_object* v_a_30_, lean_object* v___x_31_, lean_object* v_x_32_, lean_object* v___y_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Std_Async_ContextAsync_run___redArg___lam__1(v_a_30_, v___x_31_, v_x_32_);
lean_dec(v_x_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__2(lean_object* v_x_35_, lean_object* v___f_36_, lean_object* v_x_37_){
_start:
{
if (lean_obj_tag(v_x_37_) == 0)
{
lean_object* v_a_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_47_; 
lean_dec(v___f_36_);
lean_dec_ref(v_x_35_);
v_a_39_ = lean_ctor_get(v_x_37_, 0);
v_isSharedCheck_47_ = !lean_is_exclusive(v_x_37_);
if (v_isSharedCheck_47_ == 0)
{
v___x_41_ = v_x_37_;
v_isShared_42_ = v_isSharedCheck_47_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_a_39_);
lean_dec(v_x_37_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_47_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_44_; 
if (v_isShared_42_ == 0)
{
v___x_44_ = v___x_41_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_a_39_);
v___x_44_ = v_reuseFailAlloc_46_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
lean_object* v___x_45_; 
v___x_45_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
return v___x_45_;
}
}
}
else
{
lean_object* v_a_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___f_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; lean_object* v___x_55_; 
v_a_48_ = lean_ctor_get(v_x_37_, 0);
lean_inc_n(v_a_48_, 2);
lean_dec_ref_known(v_x_37_, 1);
v___x_49_ = lean_apply_1(v_x_35_, v_a_48_);
v___x_50_ = lean_box(2);
v___f_51_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_51_, 0, v_a_48_);
lean_closure_set(v___f_51_, 1, v___x_50_);
v___x_52_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_52_, 0, lean_box(0));
lean_closure_set(v___x_52_, 1, lean_box(0));
lean_closure_set(v___x_52_, 2, lean_box(0));
lean_closure_set(v___x_52_, 3, v___f_36_);
v___x_53_ = lean_unsigned_to_nat(0u);
v___x_54_ = 0;
v___x_55_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_49_, v___f_51_, v___x_53_, v___x_54_);
if (lean_obj_tag(v___x_55_) == 0)
{
lean_object* v_a_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_82_; 
lean_dec_ref(v___x_52_);
v_a_56_ = lean_ctor_get(v___x_55_, 0);
v_isSharedCheck_82_ = !lean_is_exclusive(v___x_55_);
if (v_isSharedCheck_82_ == 0)
{
v___x_58_ = v___x_55_;
v_isShared_59_ = v_isSharedCheck_82_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_a_56_);
lean_dec(v___x_55_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_82_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___y_61_; 
if (lean_obj_tag(v_a_56_) == 0)
{
lean_object* v_a_65_; lean_object* v___x_67_; uint8_t v_isShared_68_; uint8_t v_isSharedCheck_72_; 
v_a_65_ = lean_ctor_get(v_a_56_, 0);
v_isSharedCheck_72_ = !lean_is_exclusive(v_a_56_);
if (v_isSharedCheck_72_ == 0)
{
v___x_67_ = v_a_56_;
v_isShared_68_ = v_isSharedCheck_72_;
goto v_resetjp_66_;
}
else
{
lean_inc(v_a_65_);
lean_dec(v_a_56_);
v___x_67_ = lean_box(0);
v_isShared_68_ = v_isSharedCheck_72_;
goto v_resetjp_66_;
}
v_resetjp_66_:
{
lean_object* v___x_70_; 
if (v_isShared_68_ == 0)
{
v___x_70_ = v___x_67_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_a_65_);
v___x_70_ = v_reuseFailAlloc_71_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
v___y_61_ = v___x_70_;
goto v___jp_60_;
}
}
}
else
{
lean_object* v_a_73_; lean_object* v___x_75_; uint8_t v_isShared_76_; uint8_t v_isSharedCheck_81_; 
v_a_73_ = lean_ctor_get(v_a_56_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v_a_56_);
if (v_isSharedCheck_81_ == 0)
{
v___x_75_ = v_a_56_;
v_isShared_76_ = v_isSharedCheck_81_;
goto v_resetjp_74_;
}
else
{
lean_inc(v_a_73_);
lean_dec(v_a_56_);
v___x_75_ = lean_box(0);
v_isShared_76_ = v_isSharedCheck_81_;
goto v_resetjp_74_;
}
v_resetjp_74_:
{
lean_object* v_fst_77_; lean_object* v___x_79_; 
v_fst_77_ = lean_ctor_get(v_a_73_, 0);
lean_inc(v_fst_77_);
lean_dec(v_a_73_);
if (v_isShared_76_ == 0)
{
lean_ctor_set(v___x_75_, 0, v_fst_77_);
v___x_79_ = v___x_75_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v_fst_77_);
v___x_79_ = v_reuseFailAlloc_80_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
v___y_61_ = v___x_79_;
goto v___jp_60_;
}
}
}
v___jp_60_:
{
lean_object* v___x_63_; 
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 0, v___y_61_);
v___x_63_ = v___x_58_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v___y_61_);
v___x_63_ = v_reuseFailAlloc_64_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
return v___x_63_;
}
}
}
}
else
{
lean_object* v_a_83_; lean_object* v___x_85_; uint8_t v_isShared_86_; uint8_t v_isSharedCheck_91_; 
v_a_83_ = lean_ctor_get(v___x_55_, 0);
v_isSharedCheck_91_ = !lean_is_exclusive(v___x_55_);
if (v_isSharedCheck_91_ == 0)
{
v___x_85_ = v___x_55_;
v_isShared_86_ = v_isSharedCheck_91_;
goto v_resetjp_84_;
}
else
{
lean_inc(v_a_83_);
lean_dec(v___x_55_);
v___x_85_ = lean_box(0);
v_isShared_86_ = v_isSharedCheck_91_;
goto v_resetjp_84_;
}
v_resetjp_84_:
{
lean_object* v___x_87_; lean_object* v___x_89_; 
v___x_87_ = lean_task_map(v___x_52_, v_a_83_, v___x_53_, v___x_54_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 0, v___x_87_);
v___x_89_ = v___x_85_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v___x_87_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
return v___x_89_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___lam__2___boxed(lean_object* v_x_92_, lean_object* v___f_93_, lean_object* v_x_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_Async_ContextAsync_run___redArg___lam__2(v_x_92_, v___f_93_, v_x_94_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg(lean_object* v_x_98_){
_start:
{
lean_object* v___f_100_; lean_object* v___f_101_; lean_object* v___x_102_; uint8_t v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___f_100_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_101_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_101_, 0, v_x_98_);
lean_closure_set(v___f_101_, 1, v___f_100_);
v___x_102_ = lean_unsigned_to_nat(0u);
v___x_103_ = 0;
v___x_104_ = l_Std_CancellationContext_new();
v___x_105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
v___x_106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
v___x_107_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_102_, v___x_103_, v___x_106_, v___f_101_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___redArg___boxed(lean_object* v_x_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_Async_ContextAsync_run___redArg(v_x_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run(lean_object* v_00_u03b1_111_, lean_object* v_x_112_){
_start:
{
lean_object* v___f_114_; lean_object* v___f_115_; lean_object* v___x_116_; uint8_t v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___f_114_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_115_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_115_, 0, v_x_112_);
lean_closure_set(v___f_115_, 1, v___f_114_);
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = 0;
v___x_118_ = l_Std_CancellationContext_new();
v___x_119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
v___x_120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
v___x_121_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_116_, v___x_117_, v___x_120_, v___f_115_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_run___boxed(lean_object* v_00_u03b1_122_, lean_object* v_x_123_, lean_object* v_a_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_Async_ContextAsync_run(v_00_u03b1_122_, v_x_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getContext(lean_object* v_ctx_126_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; 
lean_inc_ref(v_ctx_126_);
v___x_128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_128_, 0, v_ctx_126_);
v___x_129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getContext___boxed(lean_object* v_ctx_130_, lean_object* v_a_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Std_Async_ContextAsync_getContext(v_ctx_130_);
lean_dec_ref(v_ctx_130_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___lam__0(lean_object* v_x_133_){
_start:
{
if (lean_obj_tag(v_x_133_) == 0)
{
lean_object* v_a_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_143_; 
v_a_135_ = lean_ctor_get(v_x_133_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v_x_133_);
if (v_isSharedCheck_143_ == 0)
{
v___x_137_ = v_x_133_;
v_isShared_138_ = v_isSharedCheck_143_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_a_135_);
lean_dec(v_x_133_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_143_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_a_135_);
v___x_140_ = v_reuseFailAlloc_142_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
lean_object* v___x_141_; 
v___x_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
return v___x_141_;
}
}
}
else
{
lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_155_; 
v_a_144_ = lean_ctor_get(v_x_133_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v_x_133_);
if (v_isSharedCheck_155_ == 0)
{
v___x_146_ = v_x_133_;
v_isShared_147_ = v_isSharedCheck_155_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_dec(v_x_133_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_155_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_token_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; 
v_token_148_ = lean_ctor_get(v_a_144_, 1);
lean_inc_ref(v_token_148_);
lean_dec(v_a_144_);
v___x_149_ = l_Std_CancellationToken_isCancelled(v_token_148_);
v___x_150_ = lean_box(v___x_149_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_150_);
v___x_152_ = v___x_146_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_150_);
v___x_152_ = v_reuseFailAlloc_154_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
lean_object* v___x_153_; 
v___x_153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_153_, 0, v___x_152_);
return v___x_153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___lam__0___boxed(lean_object* v_x_156_, lean_object* v___y_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Std_Async_ContextAsync_isCancelled___lam__0(v_x_156_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled(lean_object* v_a_160_){
_start:
{
lean_object* v___f_162_; lean_object* v___x_163_; uint8_t v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___f_162_ = ((lean_object*)(l_Std_Async_ContextAsync_isCancelled___closed__0));
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = 0;
lean_inc_ref(v_a_160_);
v___x_165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_165_, 0, v_a_160_);
v___x_166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_166_, 0, v___x_165_);
v___x_167_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_163_, v___x_164_, v___x_166_, v___f_162_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_isCancelled___boxed(lean_object* v_a_168_, lean_object* v_a_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l_Std_Async_ContextAsync_isCancelled(v_a_168_);
lean_dec_ref(v_a_168_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___lam__0(lean_object* v_x_171_){
_start:
{
if (lean_obj_tag(v_x_171_) == 0)
{
lean_object* v_a_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_181_; 
v_a_173_ = lean_ctor_get(v_x_171_, 0);
v_isSharedCheck_181_ = !lean_is_exclusive(v_x_171_);
if (v_isSharedCheck_181_ == 0)
{
v___x_175_ = v_x_171_;
v_isShared_176_ = v_isSharedCheck_181_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_a_173_);
lean_dec(v_x_171_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_181_;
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
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_a_173_);
v___x_178_ = v_reuseFailAlloc_180_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
lean_object* v___x_179_; 
v___x_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_179_, 0, v___x_178_);
return v___x_179_;
}
}
}
else
{
lean_object* v_a_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_192_; 
v_a_182_ = lean_ctor_get(v_x_171_, 0);
v_isSharedCheck_192_ = !lean_is_exclusive(v_x_171_);
if (v_isSharedCheck_192_ == 0)
{
v___x_184_ = v_x_171_;
v_isShared_185_ = v_isSharedCheck_192_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_a_182_);
lean_dec(v_x_171_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_192_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_token_186_; lean_object* v___x_187_; lean_object* v___x_189_; 
v_token_186_ = lean_ctor_get(v_a_182_, 1);
lean_inc_ref(v_token_186_);
lean_dec(v_a_182_);
v___x_187_ = l_Std_CancellationToken_getCancellationReason(v_token_186_);
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 0, v___x_187_);
v___x_189_ = v___x_184_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_187_);
v___x_189_ = v_reuseFailAlloc_191_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
lean_object* v___x_190_; 
v___x_190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_190_, 0, v___x_189_);
return v___x_190_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___lam__0___boxed(lean_object* v_x_193_, lean_object* v___y_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Std_Async_ContextAsync_getCancellationReason___lam__0(v_x_193_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason(lean_object* v_a_197_){
_start:
{
lean_object* v___f_199_; lean_object* v___x_200_; uint8_t v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___f_199_ = ((lean_object*)(l_Std_Async_ContextAsync_getCancellationReason___closed__0));
v___x_200_ = lean_unsigned_to_nat(0u);
v___x_201_ = 0;
lean_inc_ref(v_a_197_);
v___x_202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_202_, 0, v_a_197_);
v___x_203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
v___x_204_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_200_, v___x_201_, v___x_203_, v___f_199_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_getCancellationReason___boxed(lean_object* v_a_205_, lean_object* v_a_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Std_Async_ContextAsync_getCancellationReason(v_a_205_);
lean_dec_ref(v_a_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___lam__0(lean_object* v_reason_208_, lean_object* v_x_209_){
_start:
{
if (lean_obj_tag(v_x_209_) == 0)
{
lean_object* v_a_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_219_; 
lean_dec(v_reason_208_);
v_a_211_ = lean_ctor_get(v_x_209_, 0);
v_isSharedCheck_219_ = !lean_is_exclusive(v_x_209_);
if (v_isSharedCheck_219_ == 0)
{
v___x_213_ = v_x_209_;
v_isShared_214_ = v_isSharedCheck_219_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_a_211_);
lean_dec(v_x_209_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_219_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_216_; 
if (v_isShared_214_ == 0)
{
v___x_216_ = v___x_213_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v_a_211_);
v___x_216_ = v_reuseFailAlloc_218_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
lean_object* v___x_217_; 
v___x_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
return v___x_217_;
}
}
}
else
{
lean_object* v_a_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_229_; 
v_a_220_ = lean_ctor_get(v_x_209_, 0);
v_isSharedCheck_229_ = !lean_is_exclusive(v_x_209_);
if (v_isSharedCheck_229_ == 0)
{
v___x_222_ = v_x_209_;
v_isShared_223_ = v_isSharedCheck_229_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_a_220_);
lean_dec(v_x_209_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_229_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_224_; lean_object* v___x_226_; 
v___x_224_ = l_Std_CancellationContext_cancel(v_a_220_, v_reason_208_);
if (v_isShared_223_ == 0)
{
lean_ctor_set(v___x_222_, 0, v___x_224_);
v___x_226_ = v___x_222_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v___x_224_);
v___x_226_ = v_reuseFailAlloc_228_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
lean_object* v___x_227_; 
v___x_227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
return v___x_227_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___lam__0___boxed(lean_object* v_reason_230_, lean_object* v_x_231_, lean_object* v___y_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Std_Async_ContextAsync_cancel___lam__0(v_reason_230_, v_x_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel(lean_object* v_reason_234_, lean_object* v_a_235_){
_start:
{
lean_object* v___f_237_; lean_object* v___x_238_; uint8_t v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___f_237_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_cancel___lam__0___boxed), 3, 1);
lean_closure_set(v___f_237_, 0, v_reason_234_);
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = 0;
lean_inc_ref(v_a_235_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v_a_235_);
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
v___x_242_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_238_, v___x_239_, v___x_241_, v___f_237_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_cancel___boxed(lean_object* v_reason_243_, lean_object* v_a_244_, lean_object* v_a_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l_Std_Async_ContextAsync_cancel(v_reason_243_, v_a_244_);
lean_dec_ref(v_a_244_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___lam__0(lean_object* v_x_247_){
_start:
{
if (lean_obj_tag(v_x_247_) == 0)
{
lean_object* v_a_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_257_; 
v_a_249_ = lean_ctor_get(v_x_247_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_257_ == 0)
{
v___x_251_ = v_x_247_;
v_isShared_252_ = v_isSharedCheck_257_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_a_249_);
lean_dec(v_x_247_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_257_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_254_; 
if (v_isShared_252_ == 0)
{
v___x_254_ = v___x_251_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_a_249_);
v___x_254_ = v_reuseFailAlloc_256_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
lean_object* v___x_255_; 
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
}
}
else
{
lean_object* v_a_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_268_; 
v_a_258_ = lean_ctor_get(v_x_247_, 0);
v_isSharedCheck_268_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_268_ == 0)
{
v___x_260_ = v_x_247_;
v_isShared_261_ = v_isSharedCheck_268_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_a_258_);
lean_dec(v_x_247_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_268_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v_token_262_; lean_object* v___x_263_; lean_object* v___x_265_; 
v_token_262_ = lean_ctor_get(v_a_258_, 1);
lean_inc_ref(v_token_262_);
lean_dec(v_a_258_);
v___x_263_ = l_Std_CancellationToken_selector(v_token_262_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 0, v___x_263_);
v___x_265_ = v___x_260_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_263_);
v___x_265_ = v_reuseFailAlloc_267_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
lean_object* v___x_266_; 
v___x_266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
return v___x_266_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___lam__0___boxed(lean_object* v_x_269_, lean_object* v___y_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Std_Async_ContextAsync_doneSelector___lam__0(v_x_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector(lean_object* v_a_273_){
_start:
{
lean_object* v___f_275_; lean_object* v___x_276_; uint8_t v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___f_275_ = ((lean_object*)(l_Std_Async_ContextAsync_doneSelector___closed__0));
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = 0;
lean_inc_ref(v_a_273_);
v___x_278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_278_, 0, v_a_273_);
v___x_279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_279_, 0, v___x_278_);
v___x_280_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_276_, v___x_277_, v___x_279_, v___f_275_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_doneSelector___boxed(lean_object* v_a_281_, lean_object* v_a_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Std_Async_ContextAsync_doneSelector(v_a_281_);
lean_dec_ref(v_a_281_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__0(lean_object* v_x_284_){
_start:
{
if (lean_obj_tag(v_x_284_) == 0)
{
lean_object* v_a_286_; lean_object* v___x_288_; uint8_t v_isShared_289_; uint8_t v_isSharedCheck_294_; 
v_a_286_ = lean_ctor_get(v_x_284_, 0);
v_isSharedCheck_294_ = !lean_is_exclusive(v_x_284_);
if (v_isSharedCheck_294_ == 0)
{
v___x_288_ = v_x_284_;
v_isShared_289_ = v_isSharedCheck_294_;
goto v_resetjp_287_;
}
else
{
lean_inc(v_a_286_);
lean_dec(v_x_284_);
v___x_288_ = lean_box(0);
v_isShared_289_ = v_isSharedCheck_294_;
goto v_resetjp_287_;
}
v_resetjp_287_:
{
lean_object* v___x_291_; 
if (v_isShared_289_ == 0)
{
v___x_291_ = v___x_288_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_a_286_);
v___x_291_ = v_reuseFailAlloc_293_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
lean_object* v___x_292_; 
v___x_292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
return v___x_292_;
}
}
}
else
{
lean_object* v_a_295_; lean_object* v___x_296_; 
v_a_295_ = lean_ctor_get(v_x_284_, 0);
lean_inc(v_a_295_);
lean_dec_ref_known(v_x_284_, 1);
v___x_296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_296_, 0, v_a_295_);
return v___x_296_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__0___boxed(lean_object* v_x_297_, lean_object* v___y_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Std_Async_ContextAsync_awaitCancellation___lam__0(v_x_297_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__1(lean_object* v___f_300_, lean_object* v_x_301_){
_start:
{
if (lean_obj_tag(v_x_301_) == 0)
{
lean_object* v_a_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_311_; 
lean_dec_ref(v___f_300_);
v_a_303_ = lean_ctor_get(v_x_301_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v_x_301_);
if (v_isSharedCheck_311_ == 0)
{
v___x_305_ = v_x_301_;
v_isShared_306_ = v_isSharedCheck_311_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_a_303_);
lean_dec(v_x_301_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_311_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_308_; 
if (v_isShared_306_ == 0)
{
v___x_308_ = v___x_305_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_a_303_);
v___x_308_ = v_reuseFailAlloc_310_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
lean_object* v___x_309_; 
v___x_309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
return v___x_309_;
}
}
}
else
{
lean_object* v_a_312_; lean_object* v___x_314_; uint8_t v_isShared_315_; uint8_t v_isSharedCheck_332_; 
v_a_312_ = lean_ctor_get(v_x_301_, 0);
v_isSharedCheck_332_ = !lean_is_exclusive(v_x_301_);
if (v_isSharedCheck_332_ == 0)
{
v___x_314_ = v_x_301_;
v_isShared_315_ = v_isSharedCheck_332_;
goto v_resetjp_313_;
}
else
{
lean_inc(v_a_312_);
lean_dec(v_x_301_);
v___x_314_ = lean_box(0);
v_isShared_315_ = v_isSharedCheck_332_;
goto v_resetjp_313_;
}
v_resetjp_313_:
{
lean_object* v_token_316_; lean_object* v___x_317_; uint8_t v___x_318_; lean_object* v_val_320_; lean_object* v___x_323_; 
v_token_316_ = lean_ctor_get(v_a_312_, 1);
lean_inc_ref(v_token_316_);
lean_dec(v_a_312_);
v___x_317_ = lean_unsigned_to_nat(0u);
v___x_318_ = 0;
v___x_323_ = l_Std_CancellationToken_wait(v_token_316_);
if (lean_obj_tag(v___x_323_) == 0)
{
lean_object* v_a_324_; lean_object* v___x_326_; 
v_a_324_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_a_324_);
lean_dec_ref_known(v___x_323_, 1);
if (v_isShared_315_ == 0)
{
lean_ctor_set(v___x_314_, 0, v_a_324_);
v___x_326_ = v___x_314_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_a_324_);
v___x_326_ = v_reuseFailAlloc_327_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
v_val_320_ = v___x_326_;
goto v___jp_319_;
}
}
else
{
lean_object* v_a_328_; lean_object* v___x_330_; 
v_a_328_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_a_328_);
lean_dec_ref_known(v___x_323_, 1);
if (v_isShared_315_ == 0)
{
lean_ctor_set_tag(v___x_314_, 0);
lean_ctor_set(v___x_314_, 0, v_a_328_);
v___x_330_ = v___x_314_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v_a_328_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
v_val_320_ = v___x_330_;
goto v___jp_319_;
}
}
v___jp_319_:
{
lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_321_, 0, v_val_320_);
v___x_322_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_317_, v___x_318_, v___x_321_, v___f_300_);
return v___x_322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___lam__1___boxed(lean_object* v___f_333_, lean_object* v_x_334_, lean_object* v___y_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l_Std_Async_ContextAsync_awaitCancellation___lam__1(v___f_333_, v_x_334_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation(lean_object* v_a_340_){
_start:
{
lean_object* v___f_342_; lean_object* v___x_343_; uint8_t v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___f_342_ = ((lean_object*)(l_Std_Async_ContextAsync_awaitCancellation___closed__1));
v___x_343_ = lean_unsigned_to_nat(0u);
v___x_344_ = 0;
lean_inc_ref(v_a_340_);
v___x_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_345_, 0, v_a_340_);
v___x_346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
v___x_347_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_343_, v___x_344_, v___x_346_, v___f_342_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_awaitCancellation___boxed(lean_object* v_a_348_, lean_object* v_a_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Std_Async_ContextAsync_awaitCancellation(v_a_348_);
lean_dec_ref(v_a_348_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__0(lean_object* v_x_351_){
_start:
{
if (lean_obj_tag(v_x_351_) == 0)
{
lean_object* v_a_352_; lean_object* v___x_353_; 
v_a_352_ = lean_ctor_get(v_x_351_, 0);
lean_inc(v_a_352_);
lean_dec_ref_known(v_x_351_, 1);
v___x_353_ = lean_task_pure(v_a_352_);
return v___x_353_;
}
else
{
lean_object* v_a_354_; 
v_a_354_ = lean_ctor_get(v_x_351_, 0);
lean_inc_ref(v_a_354_);
lean_dec_ref_known(v_x_351_, 1);
return v_a_354_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__4(lean_object* v_x_355_, lean_object* v_x_356_){
_start:
{
if (lean_obj_tag(v_x_356_) == 0)
{
lean_object* v_a_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_366_; 
lean_dec_ref(v_x_355_);
v_a_358_ = lean_ctor_get(v_x_356_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v_x_356_);
if (v_isSharedCheck_366_ == 0)
{
v___x_360_ = v_x_356_;
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_a_358_);
lean_dec(v_x_356_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_363_; 
if (v_isShared_361_ == 0)
{
v___x_363_ = v___x_360_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_a_358_);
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
}
else
{
lean_object* v___x_367_; 
lean_dec_ref_known(v_x_356_, 1);
v___x_367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_367_, 0, v_x_355_);
return v___x_367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__4___boxed(lean_object* v_x_368_, lean_object* v_x_369_, lean_object* v___y_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__4(v_x_368_, v_x_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__1(lean_object* v_a_372_, lean_object* v_x_373_){
_start:
{
if (lean_obj_tag(v_x_373_) == 0)
{
lean_object* v___f_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___f_375_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_375_, 0, v_x_373_);
v___x_376_ = lean_box(2);
v___x_377_ = lean_unsigned_to_nat(0u);
v___x_378_ = 0;
v___x_379_ = l_Std_CancellationContext_cancel(v_a_372_, v___x_376_);
v___x_380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
v___x_381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
v___x_382_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_377_, v___x_378_, v___x_381_, v___f_375_);
return v___x_382_;
}
else
{
lean_object* v___x_383_; 
lean_dec_ref(v_a_372_);
v___x_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_383_, 0, v_x_373_);
return v___x_383_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__1___boxed(lean_object* v_a_384_, lean_object* v_x_385_, lean_object* v___y_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__1(v_a_384_, v_x_385_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__2(lean_object* v_x_388_, lean_object* v_a_389_, lean_object* v___f_390_){
_start:
{
lean_object* v___x_392_; uint8_t v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_392_ = lean_unsigned_to_nat(0u);
v___x_393_ = 0;
v___x_394_ = lean_apply_2(v_x_388_, v_a_389_, lean_box(0));
v___x_395_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_392_, v___x_393_, v___x_394_, v___f_390_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__2___boxed(lean_object* v_x_396_, lean_object* v_a_397_, lean_object* v___f_398_, lean_object* v___y_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__2(v_x_396_, v_a_397_, v___f_398_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__5(lean_object* v___f_401_, lean_object* v___f_402_, lean_object* v___f_403_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; lean_object* v___x_408_; 
v___x_405_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_405_, 0, lean_box(0));
lean_closure_set(v___x_405_, 1, lean_box(0));
lean_closure_set(v___x_405_, 2, lean_box(0));
lean_closure_set(v___x_405_, 3, v___f_401_);
v___x_406_ = lean_unsigned_to_nat(0u);
v___x_407_ = 0;
v___x_408_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_402_, v___f_403_, v___x_406_, v___x_407_);
if (lean_obj_tag(v___x_408_) == 0)
{
lean_object* v_a_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_435_; 
lean_dec_ref(v___x_405_);
v_a_409_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_435_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_435_ == 0)
{
v___x_411_ = v___x_408_;
v_isShared_412_ = v_isSharedCheck_435_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_a_409_);
lean_dec(v___x_408_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_435_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___y_414_; 
if (lean_obj_tag(v_a_409_) == 0)
{
lean_object* v_a_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_425_; 
v_a_418_ = lean_ctor_get(v_a_409_, 0);
v_isSharedCheck_425_ = !lean_is_exclusive(v_a_409_);
if (v_isSharedCheck_425_ == 0)
{
v___x_420_ = v_a_409_;
v_isShared_421_ = v_isSharedCheck_425_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_a_418_);
lean_dec(v_a_409_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_425_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_423_; 
if (v_isShared_421_ == 0)
{
v___x_423_ = v___x_420_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v_a_418_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
v___y_414_ = v___x_423_;
goto v___jp_413_;
}
}
}
else
{
lean_object* v_a_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_434_; 
v_a_426_ = lean_ctor_get(v_a_409_, 0);
v_isSharedCheck_434_ = !lean_is_exclusive(v_a_409_);
if (v_isSharedCheck_434_ == 0)
{
v___x_428_ = v_a_409_;
v_isShared_429_ = v_isSharedCheck_434_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_a_426_);
lean_dec(v_a_409_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_434_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_fst_430_; lean_object* v___x_432_; 
v_fst_430_ = lean_ctor_get(v_a_426_, 0);
lean_inc(v_fst_430_);
lean_dec(v_a_426_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 0, v_fst_430_);
v___x_432_ = v___x_428_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_fst_430_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
v___y_414_ = v___x_432_;
goto v___jp_413_;
}
}
}
v___jp_413_:
{
lean_object* v___x_416_; 
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 0, v___y_414_);
v___x_416_ = v___x_411_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v___y_414_);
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
else
{
lean_object* v_a_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_444_; 
v_a_436_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_444_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_444_ == 0)
{
v___x_438_ = v___x_408_;
v_isShared_439_ = v_isSharedCheck_444_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_a_436_);
lean_dec(v___x_408_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_444_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_440_; lean_object* v___x_442_; 
v___x_440_ = lean_task_map(v___x_405_, v_a_436_, v___x_406_, v___x_407_);
if (v_isShared_439_ == 0)
{
lean_ctor_set(v___x_438_, 0, v___x_440_);
v___x_442_ = v___x_438_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v___x_440_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed(lean_object* v___f_445_, lean_object* v___f_446_, lean_object* v___f_447_, lean_object* v___y_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__5(v___f_445_, v___f_446_, v___f_447_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__6(lean_object* v_a_450_, lean_object* v___x_451_, lean_object* v_x_452_){
_start:
{
if (lean_obj_tag(v_x_452_) == 0)
{
lean_object* v___f_454_; lean_object* v___x_455_; uint8_t v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___f_454_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_454_, 0, v_x_452_);
v___x_455_ = lean_unsigned_to_nat(0u);
v___x_456_ = 0;
v___x_457_ = l_Std_CancellationContext_cancel(v_a_450_, v___x_451_);
v___x_458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
v___x_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
v___x_460_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_455_, v___x_456_, v___x_459_, v___f_454_);
return v___x_460_;
}
else
{
lean_object* v___x_461_; 
lean_dec(v___x_451_);
lean_dec_ref(v_a_450_);
v___x_461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_461_, 0, v_x_452_);
return v___x_461_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__6___boxed(lean_object* v_a_462_, lean_object* v___x_463_, lean_object* v_x_464_, lean_object* v___y_465_){
_start:
{
lean_object* v_res_466_; 
v_res_466_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__6(v_a_462_, v___x_463_, v_x_464_);
return v_res_466_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__3(lean_object* v_y_467_, lean_object* v_a_468_, lean_object* v___f_469_){
_start:
{
lean_object* v___x_471_; uint8_t v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_471_ = lean_unsigned_to_nat(0u);
v___x_472_ = 0;
v___x_473_ = lean_apply_2(v_y_467_, v_a_468_, lean_box(0));
v___x_474_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_471_, v___x_472_, v___x_473_, v___f_469_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__3___boxed(lean_object* v_y_475_, lean_object* v_a_476_, lean_object* v___f_477_, lean_object* v___y_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__3(v_y_475_, v_a_476_, v___f_477_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__9(lean_object* v_a_480_, lean_object* v_x_481_){
_start:
{
if (lean_obj_tag(v_x_481_) == 0)
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_491_; 
lean_dec(v_a_480_);
v_a_483_ = lean_ctor_get(v_x_481_, 0);
v_isSharedCheck_491_ = !lean_is_exclusive(v_x_481_);
if (v_isSharedCheck_491_ == 0)
{
v___x_485_ = v_x_481_;
v_isShared_486_ = v_isSharedCheck_491_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v_x_481_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_491_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_a_483_);
v___x_488_ = v_reuseFailAlloc_490_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
lean_object* v___x_489_; 
v___x_489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_489_, 0, v___x_488_);
return v___x_489_;
}
}
}
else
{
lean_object* v_a_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_501_; 
v_a_492_ = lean_ctor_get(v_x_481_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v_x_481_);
if (v_isSharedCheck_501_ == 0)
{
v___x_494_ = v_x_481_;
v_isShared_495_ = v_isSharedCheck_501_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_a_492_);
lean_dec(v_x_481_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_501_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_496_, 0, v_a_480_);
lean_ctor_set(v___x_496_, 1, v_a_492_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 0, v___x_496_);
v___x_498_ = v___x_494_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_496_);
v___x_498_ = v_reuseFailAlloc_500_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_499_; 
v___x_499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
return v___x_499_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__9___boxed(lean_object* v_a_502_, lean_object* v_x_503_, lean_object* v___y_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__9(v_a_502_, v_x_503_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__7(lean_object* v_a_506_, lean_object* v_x_507_){
_start:
{
if (lean_obj_tag(v_x_507_) == 0)
{
lean_object* v_a_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_517_; 
lean_dec_ref(v_a_506_);
v_a_509_ = lean_ctor_get(v_x_507_, 0);
v_isSharedCheck_517_ = !lean_is_exclusive(v_x_507_);
if (v_isSharedCheck_517_ == 0)
{
v___x_511_ = v_x_507_;
v_isShared_512_ = v_isSharedCheck_517_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_a_509_);
lean_dec(v_x_507_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_517_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v___x_514_; 
if (v_isShared_512_ == 0)
{
v___x_514_ = v___x_511_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_a_509_);
v___x_514_ = v_reuseFailAlloc_516_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
lean_object* v___x_515_; 
v___x_515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
return v___x_515_;
}
}
}
else
{
lean_object* v_a_518_; lean_object* v___f_519_; lean_object* v___x_520_; uint8_t v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v_a_518_ = lean_ctor_get(v_x_507_, 0);
lean_inc(v_a_518_);
lean_dec_ref_known(v_x_507_, 1);
v___f_519_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_519_, 0, v_a_518_);
v___x_520_ = lean_unsigned_to_nat(0u);
v___x_521_ = 0;
v___x_522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_522_, 0, v_a_506_);
v___x_523_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_520_, v___x_521_, v___x_522_, v___f_519_);
return v___x_523_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__7___boxed(lean_object* v_a_524_, lean_object* v_x_525_, lean_object* v___y_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__7(v_a_524_, v_x_525_);
return v_res_527_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__8(lean_object* v_a_528_, lean_object* v_x_529_){
_start:
{
if (lean_obj_tag(v_x_529_) == 0)
{
lean_object* v_a_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_539_; 
lean_dec_ref(v_a_528_);
v_a_531_ = lean_ctor_get(v_x_529_, 0);
v_isSharedCheck_539_ = !lean_is_exclusive(v_x_529_);
if (v_isSharedCheck_539_ == 0)
{
v___x_533_ = v_x_529_;
v_isShared_534_ = v_isSharedCheck_539_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_a_531_);
lean_dec(v_x_529_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_539_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_536_; 
if (v_isShared_534_ == 0)
{
v___x_536_ = v___x_533_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_a_531_);
v___x_536_ = v_reuseFailAlloc_538_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
lean_object* v___x_537_; 
v___x_537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_537_, 0, v___x_536_);
return v___x_537_;
}
}
}
else
{
lean_object* v_a_540_; lean_object* v___f_541_; lean_object* v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v_a_540_ = lean_ctor_get(v_x_529_, 0);
lean_inc(v_a_540_);
lean_dec_ref_known(v_x_529_, 1);
v___f_541_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__7___boxed), 3, 1);
lean_closure_set(v___f_541_, 0, v_a_540_);
v___x_542_ = lean_unsigned_to_nat(0u);
v___x_543_ = 0;
v___x_544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_544_, 0, v_a_528_);
v___x_545_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_542_, v___x_543_, v___x_544_, v___f_541_);
return v___x_545_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__8___boxed(lean_object* v_a_546_, lean_object* v_x_547_, lean_object* v___y_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__8(v_a_546_, v_x_547_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__10(lean_object* v___f_550_, lean_object* v_prio_551_, lean_object* v___f_552_, lean_object* v_x_553_){
_start:
{
if (lean_obj_tag(v_x_553_) == 0)
{
lean_object* v_a_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_563_; 
lean_dec_ref(v___f_552_);
lean_dec(v_prio_551_);
lean_dec_ref(v___f_550_);
v_a_555_ = lean_ctor_get(v_x_553_, 0);
v_isSharedCheck_563_ = !lean_is_exclusive(v_x_553_);
if (v_isSharedCheck_563_ == 0)
{
v___x_557_ = v_x_553_;
v_isShared_558_ = v_isSharedCheck_563_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_a_555_);
lean_dec(v_x_553_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_563_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v___x_560_; 
if (v_isShared_558_ == 0)
{
v___x_560_ = v___x_557_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_a_555_);
v___x_560_ = v_reuseFailAlloc_562_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
lean_object* v___x_561_; 
v___x_561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_561_, 0, v___x_560_);
return v___x_561_;
}
}
}
else
{
lean_object* v_a_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_580_; 
v_a_564_ = lean_ctor_get(v_x_553_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v_x_553_);
if (v_isSharedCheck_580_ == 0)
{
v___x_566_ = v_x_553_;
v_isShared_567_ = v_isSharedCheck_580_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_a_564_);
lean_dec(v_x_553_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_580_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___f_568_; lean_object* v___x_569_; uint8_t v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; uint8_t v___x_573_; lean_object* v___x_574_; lean_object* v___x_576_; 
v___f_568_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__8___boxed), 3, 1);
lean_closure_set(v___f_568_, 0, v_a_564_);
v___x_569_ = lean_unsigned_to_nat(0u);
v___x_570_ = 0;
v___x_571_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_571_, 0, lean_box(0));
lean_closure_set(v___x_571_, 1, v___f_550_);
v___x_572_ = lean_io_as_task(v___x_571_, v_prio_551_);
v___x_573_ = 1;
v___x_574_ = lean_task_bind(v___x_572_, v___f_552_, v___x_569_, v___x_573_);
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 0, v___x_574_);
v___x_576_ = v___x_566_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_574_);
v___x_576_ = v_reuseFailAlloc_579_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
v___x_578_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_569_, v___x_570_, v___x_577_, v___f_568_);
return v___x_578_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__10___boxed(lean_object* v___f_581_, lean_object* v_prio_582_, lean_object* v___f_583_, lean_object* v_x_584_, lean_object* v___y_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__10(v___f_581_, v_prio_582_, v___f_583_, v_x_584_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__11(lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
if (lean_obj_tag(v_x_588_) == 0)
{
lean_object* v_a_590_; lean_object* v___x_592_; uint8_t v_isShared_593_; uint8_t v_isSharedCheck_598_; 
lean_dec_ref(v_x_587_);
v_a_590_ = lean_ctor_get(v_x_588_, 0);
v_isSharedCheck_598_ = !lean_is_exclusive(v_x_588_);
if (v_isSharedCheck_598_ == 0)
{
v___x_592_ = v_x_588_;
v_isShared_593_ = v_isSharedCheck_598_;
goto v_resetjp_591_;
}
else
{
lean_inc(v_a_590_);
lean_dec(v_x_588_);
v___x_592_ = lean_box(0);
v_isShared_593_ = v_isSharedCheck_598_;
goto v_resetjp_591_;
}
v_resetjp_591_:
{
lean_object* v___x_595_; 
if (v_isShared_593_ == 0)
{
v___x_595_ = v___x_592_;
goto v_reusejp_594_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v_a_590_);
v___x_595_ = v_reuseFailAlloc_597_;
goto v_reusejp_594_;
}
v_reusejp_594_:
{
lean_object* v___x_596_; 
v___x_596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_596_, 0, v___x_595_);
return v___x_596_;
}
}
}
else
{
lean_object* v___x_599_; 
lean_dec_ref_known(v_x_588_, 1);
v___x_599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_599_, 0, v_x_587_);
return v___x_599_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__11___boxed(lean_object* v_x_600_, lean_object* v_x_601_, lean_object* v___y_602_){
_start:
{
lean_object* v_res_603_; 
v_res_603_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__11(v_x_600_, v_x_601_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__12(lean_object* v_a_604_, lean_object* v___x_605_, lean_object* v_x_606_){
_start:
{
if (lean_obj_tag(v_x_606_) == 0)
{
lean_object* v___x_608_; 
lean_dec(v___x_605_);
lean_dec_ref(v_a_604_);
v___x_608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_608_, 0, v_x_606_);
return v___x_608_;
}
else
{
lean_object* v___f_609_; lean_object* v___x_610_; uint8_t v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___f_609_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__11___boxed), 3, 1);
lean_closure_set(v___f_609_, 0, v_x_606_);
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = 0;
v___x_612_ = l_Std_CancellationContext_cancel(v_a_604_, v___x_605_);
v___x_613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
v___x_614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
v___x_615_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_610_, v___x_611_, v___x_614_, v___f_609_);
return v___x_615_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__12___boxed(lean_object* v_a_616_, lean_object* v___x_617_, lean_object* v_x_618_, lean_object* v___y_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__12(v_a_616_, v___x_617_, v_x_618_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__13(lean_object* v_a_621_, lean_object* v___f_622_, lean_object* v___f_623_, lean_object* v_a_624_, lean_object* v_y_625_, lean_object* v___f_626_, lean_object* v_prio_627_, lean_object* v___f_628_, lean_object* v___f_629_, lean_object* v_x_630_){
_start:
{
if (lean_obj_tag(v_x_630_) == 0)
{
lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_640_; 
lean_dec_ref(v___f_629_);
lean_dec_ref(v___f_628_);
lean_dec(v_prio_627_);
lean_dec(v___f_626_);
lean_dec_ref(v_y_625_);
lean_dec_ref(v_a_624_);
lean_dec_ref(v___f_623_);
lean_dec(v___f_622_);
lean_dec_ref(v_a_621_);
v_a_632_ = lean_ctor_get(v_x_630_, 0);
v_isSharedCheck_640_ = !lean_is_exclusive(v_x_630_);
if (v_isSharedCheck_640_ == 0)
{
v___x_634_ = v_x_630_;
v_isShared_635_ = v_isSharedCheck_640_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_dec(v_x_630_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_640_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v___x_637_; 
if (v_isShared_635_ == 0)
{
v___x_637_ = v___x_634_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_a_632_);
v___x_637_ = v_reuseFailAlloc_639_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_638_; 
v___x_638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
return v___x_638_;
}
}
}
else
{
lean_object* v_a_641_; lean_object* v___x_643_; uint8_t v_isShared_644_; uint8_t v_isSharedCheck_666_; 
v_a_641_ = lean_ctor_get(v_x_630_, 0);
v_isSharedCheck_666_ = !lean_is_exclusive(v_x_630_);
if (v_isSharedCheck_666_ == 0)
{
v___x_643_ = v_x_630_;
v_isShared_644_ = v_isSharedCheck_666_;
goto v_resetjp_642_;
}
else
{
lean_inc(v_a_641_);
lean_dec(v_x_630_);
v___x_643_ = lean_box(0);
v_isShared_644_ = v_isSharedCheck_666_;
goto v_resetjp_642_;
}
v_resetjp_642_:
{
lean_object* v___x_645_; lean_object* v___f_646_; lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___f_649_; lean_object* v___f_650_; lean_object* v___f_651_; lean_object* v___f_652_; lean_object* v___f_653_; lean_object* v___x_654_; uint8_t v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; uint8_t v___x_658_; lean_object* v___x_659_; lean_object* v___x_661_; 
v___x_645_ = lean_box(2);
v___f_646_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_646_, 0, v_a_621_);
lean_closure_set(v___f_646_, 1, v___x_645_);
v___f_647_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_647_, 0, v___f_622_);
lean_closure_set(v___f_647_, 1, v___f_623_);
lean_closure_set(v___f_647_, 2, v___f_646_);
lean_inc_ref(v_a_624_);
v___f_648_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__6___boxed), 4, 2);
lean_closure_set(v___f_648_, 0, v_a_624_);
lean_closure_set(v___f_648_, 1, v___x_645_);
lean_inc(v_a_641_);
v___f_649_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_649_, 0, v_y_625_);
lean_closure_set(v___f_649_, 1, v_a_641_);
lean_closure_set(v___f_649_, 2, v___f_648_);
v___f_650_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_650_, 0, v_a_641_);
lean_closure_set(v___f_650_, 1, v___x_645_);
v___f_651_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_651_, 0, v___f_626_);
lean_closure_set(v___f_651_, 1, v___f_649_);
lean_closure_set(v___f_651_, 2, v___f_650_);
lean_inc(v_prio_627_);
v___f_652_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__10___boxed), 5, 3);
lean_closure_set(v___f_652_, 0, v___f_651_);
lean_closure_set(v___f_652_, 1, v_prio_627_);
lean_closure_set(v___f_652_, 2, v___f_628_);
v___f_653_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__12___boxed), 4, 2);
lean_closure_set(v___f_653_, 0, v_a_624_);
lean_closure_set(v___f_653_, 1, v___x_645_);
v___x_654_ = lean_unsigned_to_nat(0u);
v___x_655_ = 0;
v___x_656_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_656_, 0, lean_box(0));
lean_closure_set(v___x_656_, 1, v___f_647_);
v___x_657_ = lean_io_as_task(v___x_656_, v_prio_627_);
v___x_658_ = 1;
v___x_659_ = lean_task_bind(v___x_657_, v___f_629_, v___x_654_, v___x_658_);
if (v_isShared_644_ == 0)
{
lean_ctor_set(v___x_643_, 0, v___x_659_);
v___x_661_ = v___x_643_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_659_);
v___x_661_ = v_reuseFailAlloc_665_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
v___x_663_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_654_, v___x_655_, v___x_662_, v___f_652_);
v___x_664_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_654_, v___x_655_, v___x_663_, v___f_653_);
return v___x_664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__13___boxed(lean_object* v_a_667_, lean_object* v___f_668_, lean_object* v___f_669_, lean_object* v_a_670_, lean_object* v_y_671_, lean_object* v___f_672_, lean_object* v_prio_673_, lean_object* v___f_674_, lean_object* v___f_675_, lean_object* v_x_676_, lean_object* v___y_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__13(v_a_667_, v___f_668_, v___f_669_, v_a_670_, v_y_671_, v___f_672_, v_prio_673_, v___f_674_, v___f_675_, v_x_676_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__14(lean_object* v_x_679_, lean_object* v___f_680_, lean_object* v___f_681_, lean_object* v_a_682_, lean_object* v_y_683_, lean_object* v___f_684_, lean_object* v_prio_685_, lean_object* v___f_686_, lean_object* v___f_687_, lean_object* v_x_688_){
_start:
{
if (lean_obj_tag(v_x_688_) == 0)
{
lean_object* v_a_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_698_; 
lean_dec_ref(v___f_687_);
lean_dec_ref(v___f_686_);
lean_dec(v_prio_685_);
lean_dec(v___f_684_);
lean_dec_ref(v_y_683_);
lean_dec_ref(v_a_682_);
lean_dec(v___f_681_);
lean_dec_ref(v___f_680_);
lean_dec_ref(v_x_679_);
v_a_690_ = lean_ctor_get(v_x_688_, 0);
v_isSharedCheck_698_ = !lean_is_exclusive(v_x_688_);
if (v_isSharedCheck_698_ == 0)
{
v___x_692_ = v_x_688_;
v_isShared_693_ = v_isSharedCheck_698_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_a_690_);
lean_dec(v_x_688_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_698_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_695_; 
if (v_isShared_693_ == 0)
{
v___x_695_ = v___x_692_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_a_690_);
v___x_695_ = v_reuseFailAlloc_697_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
lean_object* v___x_696_; 
v___x_696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_696_, 0, v___x_695_);
return v___x_696_;
}
}
}
else
{
lean_object* v_a_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_713_; 
v_a_699_ = lean_ctor_get(v_x_688_, 0);
v_isSharedCheck_713_ = !lean_is_exclusive(v_x_688_);
if (v_isSharedCheck_713_ == 0)
{
v___x_701_ = v_x_688_;
v_isShared_702_ = v_isSharedCheck_713_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_a_699_);
lean_dec(v_x_688_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_713_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___f_703_; lean_object* v___f_704_; lean_object* v___x_705_; uint8_t v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
lean_inc(v_a_699_);
v___f_703_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_703_, 0, v_x_679_);
lean_closure_set(v___f_703_, 1, v_a_699_);
lean_closure_set(v___f_703_, 2, v___f_680_);
lean_inc_ref(v_a_682_);
v___f_704_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__13___boxed), 11, 9);
lean_closure_set(v___f_704_, 0, v_a_699_);
lean_closure_set(v___f_704_, 1, v___f_681_);
lean_closure_set(v___f_704_, 2, v___f_703_);
lean_closure_set(v___f_704_, 3, v_a_682_);
lean_closure_set(v___f_704_, 4, v_y_683_);
lean_closure_set(v___f_704_, 5, v___f_684_);
lean_closure_set(v___f_704_, 6, v_prio_685_);
lean_closure_set(v___f_704_, 7, v___f_686_);
lean_closure_set(v___f_704_, 8, v___f_687_);
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = 0;
v___x_707_ = l_Std_CancellationContext_fork(v_a_682_);
if (v_isShared_702_ == 0)
{
lean_ctor_set(v___x_701_, 0, v___x_707_);
v___x_709_ = v___x_701_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v___x_707_);
v___x_709_ = v_reuseFailAlloc_712_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
lean_object* v___x_710_; lean_object* v___x_711_; 
v___x_710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_710_, 0, v___x_709_);
v___x_711_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_705_, v___x_706_, v___x_710_, v___f_704_);
return v___x_711_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__14___boxed(lean_object* v_x_714_, lean_object* v___f_715_, lean_object* v___f_716_, lean_object* v_a_717_, lean_object* v_y_718_, lean_object* v___f_719_, lean_object* v_prio_720_, lean_object* v___f_721_, lean_object* v___f_722_, lean_object* v_x_723_, lean_object* v___y_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__14(v_x_714_, v___f_715_, v___f_716_, v_a_717_, v_y_718_, v___f_719_, v_prio_720_, v___f_721_, v___f_722_, v_x_723_);
return v_res_725_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__15(lean_object* v_x_726_, lean_object* v___f_727_, lean_object* v_y_728_, lean_object* v___f_729_, lean_object* v_prio_730_, lean_object* v___f_731_, lean_object* v___f_732_, lean_object* v_x_733_){
_start:
{
if (lean_obj_tag(v_x_733_) == 0)
{
lean_object* v_a_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_743_; 
lean_dec_ref(v___f_732_);
lean_dec_ref(v___f_731_);
lean_dec(v_prio_730_);
lean_dec(v___f_729_);
lean_dec_ref(v_y_728_);
lean_dec(v___f_727_);
lean_dec_ref(v_x_726_);
v_a_735_ = lean_ctor_get(v_x_733_, 0);
v_isSharedCheck_743_ = !lean_is_exclusive(v_x_733_);
if (v_isSharedCheck_743_ == 0)
{
v___x_737_ = v_x_733_;
v_isShared_738_ = v_isSharedCheck_743_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_a_735_);
lean_dec(v_x_733_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_743_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v___x_740_; 
if (v_isShared_738_ == 0)
{
v___x_740_ = v___x_737_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_a_735_);
v___x_740_ = v_reuseFailAlloc_742_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_741_; 
v___x_741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_741_, 0, v___x_740_);
return v___x_741_;
}
}
}
else
{
lean_object* v_a_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_758_; 
v_a_744_ = lean_ctor_get(v_x_733_, 0);
v_isSharedCheck_758_ = !lean_is_exclusive(v_x_733_);
if (v_isSharedCheck_758_ == 0)
{
v___x_746_ = v_x_733_;
v_isShared_747_ = v_isSharedCheck_758_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_a_744_);
lean_dec(v_x_733_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_758_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___f_748_; lean_object* v___f_749_; lean_object* v___x_750_; uint8_t v___x_751_; lean_object* v___x_752_; lean_object* v___x_754_; 
lean_inc_n(v_a_744_, 2);
v___f_748_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_748_, 0, v_a_744_);
v___f_749_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__14___boxed), 11, 9);
lean_closure_set(v___f_749_, 0, v_x_726_);
lean_closure_set(v___f_749_, 1, v___f_748_);
lean_closure_set(v___f_749_, 2, v___f_727_);
lean_closure_set(v___f_749_, 3, v_a_744_);
lean_closure_set(v___f_749_, 4, v_y_728_);
lean_closure_set(v___f_749_, 5, v___f_729_);
lean_closure_set(v___f_749_, 6, v_prio_730_);
lean_closure_set(v___f_749_, 7, v___f_731_);
lean_closure_set(v___f_749_, 8, v___f_732_);
v___x_750_ = lean_unsigned_to_nat(0u);
v___x_751_ = 0;
v___x_752_ = l_Std_CancellationContext_fork(v_a_744_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 0, v___x_752_);
v___x_754_ = v___x_746_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v___x_752_);
v___x_754_ = v_reuseFailAlloc_757_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
v___x_756_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_750_, v___x_751_, v___x_755_, v___f_749_);
return v___x_756_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__15___boxed(lean_object* v_x_759_, lean_object* v___f_760_, lean_object* v_y_761_, lean_object* v___f_762_, lean_object* v_prio_763_, lean_object* v___f_764_, lean_object* v___f_765_, lean_object* v_x_766_, lean_object* v___y_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__15(v_x_759_, v___f_760_, v_y_761_, v___f_762_, v_prio_763_, v___f_764_, v___f_765_, v_x_766_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__16(lean_object* v___f_769_, lean_object* v_x_770_){
_start:
{
if (lean_obj_tag(v_x_770_) == 0)
{
lean_object* v_a_772_; lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_780_; 
lean_dec_ref(v___f_769_);
v_a_772_ = lean_ctor_get(v_x_770_, 0);
v_isSharedCheck_780_ = !lean_is_exclusive(v_x_770_);
if (v_isSharedCheck_780_ == 0)
{
v___x_774_ = v_x_770_;
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
else
{
lean_inc(v_a_772_);
lean_dec(v_x_770_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_780_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
lean_object* v___x_777_; 
if (v_isShared_775_ == 0)
{
v___x_777_ = v___x_774_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_a_772_);
v___x_777_ = v_reuseFailAlloc_779_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
lean_object* v___x_778_; 
v___x_778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_778_, 0, v___x_777_);
return v___x_778_;
}
}
}
else
{
lean_object* v_a_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_793_; 
v_a_781_ = lean_ctor_get(v_x_770_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v_x_770_);
if (v_isSharedCheck_793_ == 0)
{
v___x_783_ = v_x_770_;
v_isShared_784_ = v_isSharedCheck_793_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_a_781_);
lean_dec(v_x_770_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_793_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v___x_785_; uint8_t v___x_786_; lean_object* v___x_787_; lean_object* v___x_789_; 
v___x_785_ = lean_unsigned_to_nat(0u);
v___x_786_ = 0;
v___x_787_ = l_Std_CancellationContext_fork(v_a_781_);
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 0, v___x_787_);
v___x_789_ = v___x_783_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_787_);
v___x_789_ = v_reuseFailAlloc_792_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_790_, 0, v___x_789_);
v___x_791_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_785_, v___x_786_, v___x_790_, v___f_769_);
return v___x_791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___lam__16___boxed(lean_object* v___f_794_, lean_object* v_x_795_, lean_object* v___y_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Std_Async_ContextAsync_concurrently___redArg___lam__16(v___f_794_, v_x_795_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg(lean_object* v_x_799_, lean_object* v_y_800_, lean_object* v_prio_801_, lean_object* v_a_802_){
_start:
{
lean_object* v___f_804_; lean_object* v___f_805_; lean_object* v___f_806_; lean_object* v___f_807_; lean_object* v___x_808_; uint8_t v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___f_804_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_805_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_806_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__15___boxed), 9, 7);
lean_closure_set(v___f_806_, 0, v_x_799_);
lean_closure_set(v___f_806_, 1, v___f_805_);
lean_closure_set(v___f_806_, 2, v_y_800_);
lean_closure_set(v___f_806_, 3, v___f_805_);
lean_closure_set(v___f_806_, 4, v_prio_801_);
lean_closure_set(v___f_806_, 5, v___f_804_);
lean_closure_set(v___f_806_, 6, v___f_804_);
v___f_807_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__16___boxed), 3, 1);
lean_closure_set(v___f_807_, 0, v___f_806_);
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = 0;
lean_inc_ref(v_a_802_);
v___x_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_810_, 0, v_a_802_);
v___x_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
v___x_812_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_808_, v___x_809_, v___x_811_, v___f_807_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___redArg___boxed(lean_object* v_x_813_, lean_object* v_y_814_, lean_object* v_prio_815_, lean_object* v_a_816_, lean_object* v_a_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l_Std_Async_ContextAsync_concurrently___redArg(v_x_813_, v_y_814_, v_prio_815_, v_a_816_);
lean_dec_ref(v_a_816_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently(lean_object* v_00_u03b1_819_, lean_object* v_00_u03b2_820_, lean_object* v_x_821_, lean_object* v_y_822_, lean_object* v_prio_823_, lean_object* v_a_824_){
_start:
{
lean_object* v___f_826_; lean_object* v___f_827_; lean_object* v___f_828_; lean_object* v___f_829_; lean_object* v___x_830_; uint8_t v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v___f_826_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_827_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_828_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__15___boxed), 9, 7);
lean_closure_set(v___f_828_, 0, v_x_821_);
lean_closure_set(v___f_828_, 1, v___f_827_);
lean_closure_set(v___f_828_, 2, v_y_822_);
lean_closure_set(v___f_828_, 3, v___f_827_);
lean_closure_set(v___f_828_, 4, v_prio_823_);
lean_closure_set(v___f_828_, 5, v___f_826_);
lean_closure_set(v___f_828_, 6, v___f_826_);
v___f_829_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__16___boxed), 3, 1);
lean_closure_set(v___f_829_, 0, v___f_828_);
v___x_830_ = lean_unsigned_to_nat(0u);
v___x_831_ = 0;
lean_inc_ref(v_a_824_);
v___x_832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_832_, 0, v_a_824_);
v___x_833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
v___x_834_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_830_, v___x_831_, v___x_833_, v___f_829_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrently___boxed(lean_object* v_00_u03b1_835_, lean_object* v_00_u03b2_836_, lean_object* v_x_837_, lean_object* v_y_838_, lean_object* v_prio_839_, lean_object* v_a_840_, lean_object* v_a_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l_Std_Async_ContextAsync_concurrently(v_00_u03b1_835_, v_00_u03b2_836_, v_x_837_, v_y_838_, v_prio_839_, v_a_840_);
lean_dec_ref(v_a_840_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0(lean_object* v_x_843_){
_start:
{
lean_object* v_fst_844_; 
v_fst_844_ = lean_ctor_get(v_x_843_, 0);
lean_inc(v_fst_844_);
return v_fst_844_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object* v_x_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__0(v_x_845_);
lean_dec_ref(v_x_845_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1(lean_object* v___y_847_, lean_object* v___y_848_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_850_, 0, v___y_847_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__1(v___y_851_, v___y_852_);
lean_dec_ref(v___y_852_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6(lean_object* v_ctxAsync_855_, lean_object* v_a_856_, lean_object* v___f_857_){
_start:
{
lean_object* v___x_859_; uint8_t v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; 
v___x_859_ = lean_unsigned_to_nat(0u);
v___x_860_ = 0;
v___x_861_ = lean_apply_2(v_ctxAsync_855_, v_a_856_, lean_box(0));
v___x_862_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_859_, v___x_860_, v___x_861_, v___f_857_);
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6___boxed(lean_object* v_ctxAsync_863_, lean_object* v_a_864_, lean_object* v___f_865_, lean_object* v___y_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6(v_ctxAsync_863_, v_a_864_, v___f_865_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2(lean_object* v_a_868_, lean_object* v___x_869_, lean_object* v_a_x3f_870_){
_start:
{
lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_872_ = l_Std_CancellationContext_cancel(v_a_868_, v___x_869_);
v___x_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
v___x_874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_874_, 0, v___x_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2___boxed(lean_object* v_a_875_, lean_object* v___x_876_, lean_object* v_a_x3f_877_, lean_object* v___y_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2(v_a_875_, v___x_876_, v_a_x3f_877_);
lean_dec(v_a_x3f_877_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4(lean_object* v_ctxAsync_880_, lean_object* v___f_881_, lean_object* v___f_882_, lean_object* v_prio_883_, lean_object* v___f_884_, lean_object* v_x_885_){
_start:
{
if (lean_obj_tag(v_x_885_) == 0)
{
lean_object* v_a_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_895_; 
lean_dec_ref(v___f_884_);
lean_dec(v_prio_883_);
lean_dec(v___f_882_);
lean_dec_ref(v___f_881_);
lean_dec_ref(v_ctxAsync_880_);
v_a_887_ = lean_ctor_get(v_x_885_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v_x_885_);
if (v_isSharedCheck_895_ == 0)
{
v___x_889_ = v_x_885_;
v_isShared_890_ = v_isSharedCheck_895_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_a_887_);
lean_dec(v_x_885_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_895_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_892_; 
if (v_isShared_890_ == 0)
{
v___x_892_ = v___x_889_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_a_887_);
v___x_892_ = v_reuseFailAlloc_894_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
lean_object* v___x_893_; 
v___x_893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_893_, 0, v___x_892_);
return v___x_893_;
}
}
}
else
{
lean_object* v_a_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_913_; 
v_a_896_ = lean_ctor_get(v_x_885_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v_x_885_);
if (v_isSharedCheck_913_ == 0)
{
v___x_898_ = v_x_885_;
v_isShared_899_ = v_isSharedCheck_913_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_a_896_);
lean_dec(v_x_885_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_913_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v___f_900_; lean_object* v___x_901_; lean_object* v___f_902_; lean_object* v___f_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; uint8_t v___x_907_; lean_object* v___x_908_; lean_object* v___x_910_; 
lean_inc(v_a_896_);
v___f_900_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__6___boxed), 4, 3);
lean_closure_set(v___f_900_, 0, v_ctxAsync_880_);
lean_closure_set(v___f_900_, 1, v_a_896_);
lean_closure_set(v___f_900_, 2, v___f_881_);
v___x_901_ = lean_box(2);
v___f_902_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_902_, 0, v_a_896_);
lean_closure_set(v___f_902_, 1, v___x_901_);
v___f_903_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_903_, 0, v___f_882_);
lean_closure_set(v___f_903_, 1, v___f_900_);
lean_closure_set(v___f_903_, 2, v___f_902_);
v___x_904_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_904_, 0, lean_box(0));
lean_closure_set(v___x_904_, 1, v___f_903_);
v___x_905_ = lean_io_as_task(v___x_904_, v_prio_883_);
v___x_906_ = lean_unsigned_to_nat(0u);
v___x_907_ = 1;
v___x_908_ = lean_task_bind(v___x_905_, v___f_884_, v___x_906_, v___x_907_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 0, v___x_908_);
v___x_910_ = v___x_898_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v___x_908_);
v___x_910_ = v_reuseFailAlloc_912_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
lean_object* v___x_911_; 
v___x_911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_911_, 0, v___x_910_);
return v___x_911_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4___boxed(lean_object* v_ctxAsync_914_, lean_object* v___f_915_, lean_object* v___f_916_, lean_object* v_prio_917_, lean_object* v___f_918_, lean_object* v_x_919_, lean_object* v___y_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4(v_ctxAsync_914_, v___f_915_, v___f_916_, v_prio_917_, v___f_918_, v_x_919_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3(lean_object* v___f_922_, lean_object* v___f_923_, lean_object* v_prio_924_, lean_object* v___f_925_, lean_object* v_a_926_, lean_object* v_ctxAsync_927_, lean_object* v___y_928_){
_start:
{
lean_object* v___f_930_; lean_object* v___x_931_; uint8_t v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v___f_930_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__4___boxed), 7, 5);
lean_closure_set(v___f_930_, 0, v_ctxAsync_927_);
lean_closure_set(v___f_930_, 1, v___f_922_);
lean_closure_set(v___f_930_, 2, v___f_923_);
lean_closure_set(v___f_930_, 3, v_prio_924_);
lean_closure_set(v___f_930_, 4, v___f_925_);
v___x_931_ = lean_unsigned_to_nat(0u);
v___x_932_ = 0;
v___x_933_ = l_Std_CancellationContext_fork(v_a_926_);
v___x_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
v___x_935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_935_, 0, v___x_934_);
v___x_936_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_931_, v___x_932_, v___x_935_, v___f_930_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3___boxed(lean_object* v___f_937_, lean_object* v___f_938_, lean_object* v_prio_939_, lean_object* v___f_940_, lean_object* v_a_941_, lean_object* v_ctxAsync_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3(v___f_937_, v___f_938_, v_prio_939_, v___f_940_, v_a_941_, v_ctxAsync_942_, v___y_943_);
lean_dec_ref(v___y_943_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5(lean_object* v_a_946_, lean_object* v___x_947_, lean_object* v_a_x3f_948_){
_start:
{
lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_950_ = l_Std_CancellationContext_cancel(v_a_946_, v___x_947_);
v___x_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_951_, 0, v___x_950_);
v___x_952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_952_, 0, v___x_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5___boxed(lean_object* v_a_953_, lean_object* v___x_954_, lean_object* v_a_x3f_955_, lean_object* v___y_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5(v_a_953_, v___x_954_, v_a_x3f_955_);
lean_dec(v_a_x3f_955_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7(lean_object* v_a_958_, lean_object* v___f_959_, lean_object* v___x_960_, lean_object* v___f_961_, lean_object* v_a_962_, lean_object* v_x_963_){
_start:
{
if (lean_obj_tag(v_x_963_) == 0)
{
lean_object* v_a_965_; lean_object* v___x_967_; uint8_t v_isShared_968_; uint8_t v_isSharedCheck_973_; 
lean_dec_ref(v___f_961_);
lean_dec_ref(v___x_960_);
lean_dec_ref(v___f_959_);
lean_dec_ref(v_a_958_);
v_a_965_ = lean_ctor_get(v_x_963_, 0);
v_isSharedCheck_973_ = !lean_is_exclusive(v_x_963_);
if (v_isSharedCheck_973_ == 0)
{
v___x_967_ = v_x_963_;
v_isShared_968_ = v_isSharedCheck_973_;
goto v_resetjp_966_;
}
else
{
lean_inc(v_a_965_);
lean_dec(v_x_963_);
v___x_967_ = lean_box(0);
v_isShared_968_ = v_isSharedCheck_973_;
goto v_resetjp_966_;
}
v_resetjp_966_:
{
lean_object* v___x_970_; 
if (v_isShared_968_ == 0)
{
v___x_970_ = v___x_967_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v_a_965_);
v___x_970_ = v_reuseFailAlloc_972_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
lean_object* v___x_971_; 
v___x_971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_971_, 0, v___x_970_);
return v___x_971_;
}
}
}
else
{
lean_object* v_a_974_; lean_object* v___x_975_; lean_object* v___f_976_; lean_object* v___x_977_; lean_object* v___x_978_; uint8_t v___x_979_; size_t v_sz_980_; size_t v___x_981_; lean_object* v___x_5454__overap_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v_a_974_ = lean_ctor_get(v_x_963_, 0);
lean_inc(v_a_974_);
lean_dec_ref_known(v_x_963_, 1);
v___x_975_ = lean_box(2);
v___f_976_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__5___boxed), 4, 2);
lean_closure_set(v___f_976_, 0, v_a_958_);
lean_closure_set(v___f_976_, 1, v___x_975_);
v___x_977_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_977_, 0, lean_box(0));
lean_closure_set(v___x_977_, 1, lean_box(0));
lean_closure_set(v___x_977_, 2, lean_box(0));
lean_closure_set(v___x_977_, 3, v___f_959_);
v___x_978_ = lean_unsigned_to_nat(0u);
v___x_979_ = 0;
v_sz_980_ = lean_array_size(v_a_974_);
v___x_981_ = ((size_t)0ULL);
v___x_5454__overap_982_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_960_, v___f_961_, v_sz_980_, v___x_981_, v_a_974_);
lean_inc_ref(v_a_962_);
v___x_983_ = lean_apply_1(v___x_5454__overap_982_, v_a_962_);
v___x_984_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_983_, v___f_976_, v___x_978_, v___x_979_);
if (lean_obj_tag(v___x_984_) == 0)
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1011_; 
lean_dec_ref(v___x_977_);
v_a_985_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_1011_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_987_ = v___x_984_;
v_isShared_988_ = v_isSharedCheck_1011_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_984_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1011_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___y_990_; 
if (lean_obj_tag(v_a_985_) == 0)
{
lean_object* v_a_994_; lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1001_; 
v_a_994_ = lean_ctor_get(v_a_985_, 0);
v_isSharedCheck_1001_ = !lean_is_exclusive(v_a_985_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_996_ = v_a_985_;
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
else
{
lean_inc(v_a_994_);
lean_dec(v_a_985_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1001_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v___x_999_; 
if (v_isShared_997_ == 0)
{
v___x_999_ = v___x_996_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v_a_994_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
v___y_990_ = v___x_999_;
goto v___jp_989_;
}
}
}
else
{
lean_object* v_a_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1010_; 
v_a_1002_ = lean_ctor_get(v_a_985_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v_a_985_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_1004_ = v_a_985_;
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_a_1002_);
lean_dec(v_a_985_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v_fst_1006_; lean_object* v___x_1008_; 
v_fst_1006_ = lean_ctor_get(v_a_1002_, 0);
lean_inc(v_fst_1006_);
lean_dec(v_a_1002_);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 0, v_fst_1006_);
v___x_1008_ = v___x_1004_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_fst_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
v___y_990_ = v___x_1008_;
goto v___jp_989_;
}
}
}
v___jp_989_:
{
lean_object* v___x_992_; 
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 0, v___y_990_);
v___x_992_ = v___x_987_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v___y_990_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
return v___x_992_;
}
}
}
}
else
{
lean_object* v_a_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1020_; 
v_a_1012_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_1020_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_1014_ = v___x_984_;
v_isShared_1015_ = v_isSharedCheck_1020_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_a_1012_);
lean_dec(v___x_984_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1020_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v___x_1016_; lean_object* v___x_1018_; 
v___x_1016_ = lean_task_map(v___x_977_, v_a_1012_, v___x_978_, v___x_979_);
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 0, v___x_1016_);
v___x_1018_ = v___x_1014_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v___x_1016_);
v___x_1018_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
return v___x_1018_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7___boxed(lean_object* v_a_1021_, lean_object* v___f_1022_, lean_object* v___x_1023_, lean_object* v___f_1024_, lean_object* v_a_1025_, lean_object* v_x_1026_, lean_object* v___y_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7(v_a_1021_, v___f_1022_, v___x_1023_, v___f_1024_, v_a_1025_, v_x_1026_);
lean_dec_ref(v_a_1025_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8(lean_object* v___f_1029_, lean_object* v_prio_1030_, lean_object* v___f_1031_, lean_object* v___f_1032_, lean_object* v___x_1033_, lean_object* v___f_1034_, lean_object* v_a_1035_, lean_object* v_xs_1036_, lean_object* v_x_1037_){
_start:
{
if (lean_obj_tag(v_x_1037_) == 0)
{
lean_object* v_a_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1047_; 
lean_dec_ref(v_xs_1036_);
lean_dec_ref(v___f_1034_);
lean_dec_ref(v___x_1033_);
lean_dec_ref(v___f_1032_);
lean_dec_ref(v___f_1031_);
lean_dec(v_prio_1030_);
lean_dec(v___f_1029_);
v_a_1039_ = lean_ctor_get(v_x_1037_, 0);
v_isSharedCheck_1047_ = !lean_is_exclusive(v_x_1037_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1041_ = v_x_1037_;
v_isShared_1042_ = v_isSharedCheck_1047_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_a_1039_);
lean_dec(v_x_1037_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1047_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1044_; 
if (v_isShared_1042_ == 0)
{
v___x_1044_ = v___x_1041_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_a_1039_);
v___x_1044_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
lean_object* v___x_1045_; 
v___x_1045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
return v___x_1045_;
}
}
}
else
{
lean_object* v_a_1048_; lean_object* v___f_1049_; lean_object* v___f_1050_; lean_object* v___f_1051_; lean_object* v___x_1052_; uint8_t v___x_1053_; size_t v_sz_1054_; size_t v___x_1055_; lean_object* v___x_5489__overap_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_a_1048_ = lean_ctor_get(v_x_1037_, 0);
lean_inc_n(v_a_1048_, 3);
lean_dec_ref_known(v_x_1037_, 1);
v___f_1049_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1049_, 0, v_a_1048_);
v___f_1050_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1050_, 0, v___f_1049_);
lean_closure_set(v___f_1050_, 1, v___f_1029_);
lean_closure_set(v___f_1050_, 2, v_prio_1030_);
lean_closure_set(v___f_1050_, 3, v___f_1031_);
lean_closure_set(v___f_1050_, 4, v_a_1048_);
lean_inc_ref_n(v_a_1035_, 2);
lean_inc_ref(v___x_1033_);
v___f_1051_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__7___boxed), 7, 5);
lean_closure_set(v___f_1051_, 0, v_a_1048_);
lean_closure_set(v___f_1051_, 1, v___f_1032_);
lean_closure_set(v___f_1051_, 2, v___x_1033_);
lean_closure_set(v___f_1051_, 3, v___f_1034_);
lean_closure_set(v___f_1051_, 4, v_a_1035_);
v___x_1052_ = lean_unsigned_to_nat(0u);
v___x_1053_ = 0;
v_sz_1054_ = lean_array_size(v_xs_1036_);
v___x_1055_ = ((size_t)0ULL);
v___x_5489__overap_1056_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1033_, v___f_1050_, v_sz_1054_, v___x_1055_, v_xs_1036_);
v___x_1057_ = lean_apply_2(v___x_5489__overap_1056_, v_a_1035_, lean_box(0));
v___x_1058_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1052_, v___x_1053_, v___x_1057_, v___f_1051_);
return v___x_1058_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8___boxed(lean_object* v___f_1059_, lean_object* v_prio_1060_, lean_object* v___f_1061_, lean_object* v___f_1062_, lean_object* v___x_1063_, lean_object* v___f_1064_, lean_object* v_a_1065_, lean_object* v_xs_1066_, lean_object* v_x_1067_, lean_object* v___y_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8(v___f_1059_, v_prio_1060_, v___f_1061_, v___f_1062_, v___x_1063_, v___f_1064_, v_a_1065_, v_xs_1066_, v_x_1067_);
lean_dec_ref(v_a_1065_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9(lean_object* v___f_1070_, lean_object* v_x_1071_){
_start:
{
if (lean_obj_tag(v_x_1071_) == 0)
{
lean_object* v_a_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1081_; 
lean_dec_ref(v___f_1070_);
v_a_1073_ = lean_ctor_get(v_x_1071_, 0);
v_isSharedCheck_1081_ = !lean_is_exclusive(v_x_1071_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1075_ = v_x_1071_;
v_isShared_1076_ = v_isSharedCheck_1081_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_a_1073_);
lean_dec(v_x_1071_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1081_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v___x_1078_; 
if (v_isShared_1076_ == 0)
{
v___x_1078_ = v___x_1075_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v_a_1073_);
v___x_1078_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
lean_object* v___x_1079_; 
v___x_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1078_);
return v___x_1079_;
}
}
}
else
{
lean_object* v_a_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1094_; 
v_a_1082_ = lean_ctor_get(v_x_1071_, 0);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_x_1071_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1084_ = v_x_1071_;
v_isShared_1085_ = v_isSharedCheck_1094_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_a_1082_);
lean_dec(v_x_1071_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1094_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v___x_1086_; uint8_t v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1086_ = lean_unsigned_to_nat(0u);
v___x_1087_ = 0;
v___x_1088_ = l_Std_CancellationContext_fork(v_a_1082_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 0, v___x_1088_);
v___x_1090_ = v___x_1084_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1088_);
v___x_1090_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
v___x_1092_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1086_, v___x_1087_, v___x_1091_, v___f_1070_);
return v___x_1092_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9___boxed(lean_object* v___f_1095_, lean_object* v_x_1096_, lean_object* v___y_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9(v___f_1095_, v_x_1096_);
return v_res_1098_;
}
}
static lean_object* _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2(void){
_start:
{
lean_object* v___x_1101_; 
v___x_1101_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_1101_;
}
}
static lean_object* _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3(void){
_start:
{
lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1102_ = lean_obj_once(&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2, &l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2_once, _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2);
v___x_1103_ = l_ReaderT_instMonad___redArg(v___x_1102_);
return v___x_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg(lean_object* v_xs_1104_, lean_object* v_prio_1105_, lean_object* v_a_1106_){
_start:
{
lean_object* v___f_1108_; lean_object* v___f_1109_; lean_object* v___f_1110_; lean_object* v___f_1111_; lean_object* v___x_1112_; lean_object* v___f_1113_; lean_object* v___f_1114_; lean_object* v___x_1115_; uint8_t v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
v___f_1108_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__0));
v___f_1109_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__1));
v___f_1110_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_1111_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___x_1112_ = lean_obj_once(&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3, &l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3_once, _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3);
lean_inc_ref_n(v_a_1106_, 2);
v___f_1113_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8___boxed), 10, 8);
lean_closure_set(v___f_1113_, 0, v___f_1111_);
lean_closure_set(v___f_1113_, 1, v_prio_1105_);
lean_closure_set(v___f_1113_, 2, v___f_1110_);
lean_closure_set(v___f_1113_, 3, v___f_1108_);
lean_closure_set(v___f_1113_, 4, v___x_1112_);
lean_closure_set(v___f_1113_, 5, v___f_1109_);
lean_closure_set(v___f_1113_, 6, v_a_1106_);
lean_closure_set(v___f_1113_, 7, v_xs_1104_);
v___f_1114_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_1114_, 0, v___f_1113_);
v___x_1115_ = lean_unsigned_to_nat(0u);
v___x_1116_ = 0;
v___x_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1117_, 0, v_a_1106_);
v___x_1118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1118_, 0, v___x_1117_);
v___x_1119_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1115_, v___x_1116_, v___x_1118_, v___f_1114_);
return v___x_1119_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___redArg___boxed(lean_object* v_xs_1120_, lean_object* v_prio_1121_, lean_object* v_a_1122_, lean_object* v_a_1123_){
_start:
{
lean_object* v_res_1124_; 
v_res_1124_ = l_Std_Async_ContextAsync_concurrentlyAll___redArg(v_xs_1120_, v_prio_1121_, v_a_1122_);
lean_dec_ref(v_a_1122_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll(lean_object* v_00_u03b1_1125_, lean_object* v_xs_1126_, lean_object* v_prio_1127_, lean_object* v_a_1128_){
_start:
{
lean_object* v___f_1130_; lean_object* v___f_1131_; lean_object* v___f_1132_; lean_object* v___f_1133_; lean_object* v___x_1134_; lean_object* v___f_1135_; lean_object* v___f_1136_; lean_object* v___x_1137_; uint8_t v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___f_1130_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__0));
v___f_1131_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__1));
v___f_1132_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_1133_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___x_1134_ = lean_obj_once(&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3, &l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3_once, _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__3);
lean_inc_ref_n(v_a_1128_, 2);
v___f_1135_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__8___boxed), 10, 8);
lean_closure_set(v___f_1135_, 0, v___f_1133_);
lean_closure_set(v___f_1135_, 1, v_prio_1127_);
lean_closure_set(v___f_1135_, 2, v___f_1132_);
lean_closure_set(v___f_1135_, 3, v___f_1130_);
lean_closure_set(v___f_1135_, 4, v___x_1134_);
lean_closure_set(v___f_1135_, 5, v___f_1131_);
lean_closure_set(v___f_1135_, 6, v_a_1128_);
lean_closure_set(v___f_1135_, 7, v_xs_1126_);
v___f_1136_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_1136_, 0, v___f_1135_);
v___x_1137_ = lean_unsigned_to_nat(0u);
v___x_1138_ = 0;
v___x_1139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1139_, 0, v_a_1128_);
v___x_1140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
v___x_1141_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1137_, v___x_1138_, v___x_1140_, v___f_1136_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_concurrentlyAll___boxed(lean_object* v_00_u03b1_1142_, lean_object* v_xs_1143_, lean_object* v_prio_1144_, lean_object* v_a_1145_, lean_object* v_a_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Std_Async_ContextAsync_concurrentlyAll(v_00_u03b1_1142_, v_xs_1143_, v_prio_1144_, v_a_1145_);
lean_dec_ref(v_a_1145_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__1(lean_object* v_action_1148_, lean_object* v_a_1149_){
_start:
{
lean_object* v___x_1151_; 
v___x_1151_ = lean_apply_2(v_action_1148_, v_a_1149_, lean_box(0));
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__1___boxed(lean_object* v_action_1152_, lean_object* v_a_1153_, lean_object* v___y_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l_Std_Async_ContextAsync_background___redArg___lam__1(v_action_1152_, v_a_1153_);
return v_res_1155_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3(lean_object* v_action_1160_, lean_object* v___f_1161_, lean_object* v_prio_1162_, lean_object* v_x_1163_){
_start:
{
if (lean_obj_tag(v_x_1163_) == 0)
{
lean_object* v_a_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1173_; 
lean_dec(v_prio_1162_);
lean_dec(v___f_1161_);
lean_dec_ref(v_action_1160_);
v_a_1165_ = lean_ctor_get(v_x_1163_, 0);
v_isSharedCheck_1173_ = !lean_is_exclusive(v_x_1163_);
if (v_isSharedCheck_1173_ == 0)
{
v___x_1167_ = v_x_1163_;
v_isShared_1168_ = v_isSharedCheck_1173_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_a_1165_);
lean_dec(v_x_1163_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1173_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v___x_1170_; 
if (v_isShared_1168_ == 0)
{
v___x_1170_ = v___x_1167_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1172_; 
v_reuseFailAlloc_1172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1172_, 0, v_a_1165_);
v___x_1170_ = v_reuseFailAlloc_1172_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
lean_object* v___x_1171_; 
v___x_1171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1170_);
return v___x_1171_;
}
}
}
else
{
lean_object* v_a_1174_; lean_object* v___f_1175_; lean_object* v___x_1176_; lean_object* v___f_1177_; lean_object* v___f_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_a_1174_ = lean_ctor_get(v_x_1163_, 0);
lean_inc_n(v_a_1174_, 2);
lean_dec_ref_known(v_x_1163_, 1);
v___f_1175_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1175_, 0, v_action_1160_);
lean_closure_set(v___f_1175_, 1, v_a_1174_);
v___x_1176_ = lean_box(2);
v___f_1177_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrentlyAll___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1177_, 0, v_a_1174_);
lean_closure_set(v___f_1177_, 1, v___x_1176_);
v___f_1178_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_concurrently___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_1178_, 0, v___f_1161_);
lean_closure_set(v___f_1178_, 1, v___f_1175_);
lean_closure_set(v___f_1178_, 2, v___f_1177_);
v___x_1179_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1179_, 0, lean_box(0));
lean_closure_set(v___x_1179_, 1, v___f_1178_);
v___x_1180_ = lean_io_as_task(v___x_1179_, v_prio_1162_);
lean_dec_ref(v___x_1180_);
v___x_1181_ = ((lean_object*)(l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1));
return v___x_1181_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__3___boxed(lean_object* v_action_1182_, lean_object* v___f_1183_, lean_object* v_prio_1184_, lean_object* v_x_1185_, lean_object* v___y_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Std_Async_ContextAsync_background___redArg___lam__3(v_action_1182_, v___f_1183_, v_prio_1184_, v_x_1185_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__0(lean_object* v___f_1188_, lean_object* v_x_1189_){
_start:
{
if (lean_obj_tag(v_x_1189_) == 0)
{
lean_object* v_a_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1199_; 
lean_dec_ref(v___f_1188_);
v_a_1191_ = lean_ctor_get(v_x_1189_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_x_1189_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1193_ = v_x_1189_;
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_a_1191_);
lean_dec(v_x_1189_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v___x_1196_; 
if (v_isShared_1194_ == 0)
{
v___x_1196_ = v___x_1193_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1191_);
v___x_1196_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
lean_object* v___x_1197_; 
v___x_1197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
return v___x_1197_;
}
}
}
else
{
lean_object* v_a_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1212_; 
v_a_1200_ = lean_ctor_get(v_x_1189_, 0);
v_isSharedCheck_1212_ = !lean_is_exclusive(v_x_1189_);
if (v_isSharedCheck_1212_ == 0)
{
v___x_1202_ = v_x_1189_;
v_isShared_1203_ = v_isSharedCheck_1212_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_a_1200_);
lean_dec(v_x_1189_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1212_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v___x_1204_; uint8_t v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1208_; 
v___x_1204_ = lean_unsigned_to_nat(0u);
v___x_1205_ = 0;
v___x_1206_ = l_Std_CancellationContext_fork(v_a_1200_);
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1206_);
v___x_1208_ = v___x_1202_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v___x_1206_);
v___x_1208_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
v___x_1210_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1204_, v___x_1205_, v___x_1209_, v___f_1188_);
return v___x_1210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___lam__0___boxed(lean_object* v___f_1213_, lean_object* v_x_1214_, lean_object* v___y_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Std_Async_ContextAsync_background___redArg___lam__0(v___f_1213_, v_x_1214_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg(lean_object* v_action_1217_, lean_object* v_prio_1218_, lean_object* v_a_1219_){
_start:
{
lean_object* v___f_1221_; lean_object* v___f_1222_; lean_object* v___f_1223_; lean_object* v___x_1224_; uint8_t v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___f_1221_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_1222_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_1222_, 0, v_action_1217_);
lean_closure_set(v___f_1222_, 1, v___f_1221_);
lean_closure_set(v___f_1222_, 2, v_prio_1218_);
v___f_1223_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1223_, 0, v___f_1222_);
v___x_1224_ = lean_unsigned_to_nat(0u);
v___x_1225_ = 0;
lean_inc_ref(v_a_1219_);
v___x_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1226_, 0, v_a_1219_);
v___x_1227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
v___x_1228_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1224_, v___x_1225_, v___x_1227_, v___f_1223_);
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___redArg___boxed(lean_object* v_action_1229_, lean_object* v_prio_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_Std_Async_ContextAsync_background___redArg(v_action_1229_, v_prio_1230_, v_a_1231_);
lean_dec_ref(v_a_1231_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background(lean_object* v_00_u03b1_1234_, lean_object* v_action_1235_, lean_object* v_prio_1236_, lean_object* v_a_1237_){
_start:
{
lean_object* v___f_1239_; lean_object* v___f_1240_; lean_object* v___f_1241_; lean_object* v___x_1242_; uint8_t v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___f_1239_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_1240_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_1240_, 0, v_action_1235_);
lean_closure_set(v___f_1240_, 1, v___f_1239_);
lean_closure_set(v___f_1240_, 2, v_prio_1236_);
v___f_1241_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1241_, 0, v___f_1240_);
v___x_1242_ = lean_unsigned_to_nat(0u);
v___x_1243_ = 0;
lean_inc_ref(v_a_1237_);
v___x_1244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1244_, 0, v_a_1237_);
v___x_1245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
v___x_1246_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1242_, v___x_1243_, v___x_1245_, v___f_1241_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_background___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_action_1248_, lean_object* v_prio_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_Std_Async_ContextAsync_background(v_00_u03b1_1247_, v_action_1248_, v_prio_1249_, v_a_1250_);
lean_dec_ref(v_a_1250_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___lam__1(lean_object* v_action_1253_, lean_object* v_prio_1254_, lean_object* v_x_1255_){
_start:
{
if (lean_obj_tag(v_x_1255_) == 0)
{
lean_object* v_a_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1265_; 
lean_dec(v_prio_1254_);
lean_dec_ref(v_action_1253_);
v_a_1257_ = lean_ctor_get(v_x_1255_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v_x_1255_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1259_ = v_x_1255_;
v_isShared_1260_ = v_isSharedCheck_1265_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_a_1257_);
lean_dec(v_x_1255_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1265_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
lean_object* v___x_1262_; 
if (v_isShared_1260_ == 0)
{
v___x_1262_ = v___x_1259_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v_a_1257_);
v___x_1262_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
lean_object* v___x_1263_; 
v___x_1263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1262_);
return v___x_1263_;
}
}
}
else
{
lean_object* v_a_1266_; lean_object* v___f_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v_a_1266_ = lean_ctor_get(v_x_1255_, 0);
lean_inc(v_a_1266_);
lean_dec_ref_known(v_x_1255_, 1);
v___f_1267_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_background___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1267_, 0, v_action_1253_);
lean_closure_set(v___f_1267_, 1, v_a_1266_);
v___x_1268_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1268_, 0, lean_box(0));
lean_closure_set(v___x_1268_, 1, v___f_1267_);
v___x_1269_ = lean_io_as_task(v___x_1268_, v_prio_1254_);
lean_dec_ref(v___x_1269_);
v___x_1270_ = ((lean_object*)(l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1));
return v___x_1270_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___lam__1___boxed(lean_object* v_action_1271_, lean_object* v_prio_1272_, lean_object* v_x_1273_, lean_object* v___y_1274_){
_start:
{
lean_object* v_res_1275_; 
v_res_1275_ = l_Std_Async_ContextAsync_disown___redArg___lam__1(v_action_1271_, v_prio_1272_, v_x_1273_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg(lean_object* v_action_1276_, lean_object* v_prio_1277_){
_start:
{
lean_object* v___f_1279_; lean_object* v___x_1280_; uint8_t v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___f_1279_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_disown___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1279_, 0, v_action_1276_);
lean_closure_set(v___f_1279_, 1, v_prio_1277_);
v___x_1280_ = lean_unsigned_to_nat(0u);
v___x_1281_ = 0;
v___x_1282_ = l_Std_CancellationContext_new();
v___x_1283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1282_);
v___x_1284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1283_);
v___x_1285_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1280_, v___x_1281_, v___x_1284_, v___f_1279_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___redArg___boxed(lean_object* v_action_1286_, lean_object* v_prio_1287_, lean_object* v_a_1288_){
_start:
{
lean_object* v_res_1289_; 
v_res_1289_ = l_Std_Async_ContextAsync_disown___redArg(v_action_1286_, v_prio_1287_);
return v_res_1289_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown(lean_object* v_00_u03b1_1290_, lean_object* v_action_1291_, lean_object* v_prio_1292_, lean_object* v_a_1293_){
_start:
{
lean_object* v___f_1295_; lean_object* v___x_1296_; uint8_t v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; 
v___f_1295_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_disown___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1295_, 0, v_action_1291_);
lean_closure_set(v___f_1295_, 1, v_prio_1292_);
v___x_1296_ = lean_unsigned_to_nat(0u);
v___x_1297_ = 0;
v___x_1298_ = l_Std_CancellationContext_new();
v___x_1299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
v___x_1300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1299_);
v___x_1301_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1296_, v___x_1297_, v___x_1300_, v___f_1295_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_disown___boxed(lean_object* v_00_u03b1_1302_, lean_object* v_action_1303_, lean_object* v_prio_1304_, lean_object* v_a_1305_, lean_object* v_a_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l_Std_Async_ContextAsync_disown(v_00_u03b1_1302_, v_action_1303_, v_prio_1304_, v_a_1305_);
lean_dec_ref(v_a_1305_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__1(lean_object* v_a_1308_){
_start:
{
lean_object* v___x_1309_; 
v___x_1309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1309_, 0, v_a_1308_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__0(lean_object* v_a_1310_, lean_object* v_x_1311_){
_start:
{
if (lean_obj_tag(v_x_1311_) == 0)
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1321_; 
lean_dec_ref(v_a_1310_);
v_a_1313_ = lean_ctor_get(v_x_1311_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v_x_1311_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1315_ = v_x_1311_;
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v_x_1311_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_a_1313_);
v___x_1318_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
lean_object* v___x_1319_; 
v___x_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
return v___x_1319_;
}
}
}
else
{
lean_object* v___x_1322_; 
lean_dec_ref_known(v_x_1311_, 1);
v___x_1322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1322_, 0, v_a_1310_);
return v___x_1322_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__0___boxed(lean_object* v_a_1323_, lean_object* v_x_1324_, lean_object* v___y_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__0(v_a_1323_, v_x_1324_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__2(lean_object* v_a_1327_, lean_object* v_x_1328_){
_start:
{
if (lean_obj_tag(v_x_1328_) == 0)
{
lean_object* v_a_1330_; lean_object* v___x_1332_; uint8_t v_isShared_1333_; uint8_t v_isSharedCheck_1338_; 
lean_dec_ref(v_a_1327_);
v_a_1330_ = lean_ctor_get(v_x_1328_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v_x_1328_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1332_ = v_x_1328_;
v_isShared_1333_ = v_isSharedCheck_1338_;
goto v_resetjp_1331_;
}
else
{
lean_inc(v_a_1330_);
lean_dec(v_x_1328_);
v___x_1332_ = lean_box(0);
v_isShared_1333_ = v_isSharedCheck_1338_;
goto v_resetjp_1331_;
}
v_resetjp_1331_:
{
lean_object* v___x_1335_; 
if (v_isShared_1333_ == 0)
{
v___x_1335_ = v___x_1332_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1330_);
v___x_1335_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1335_);
return v___x_1336_;
}
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1353_; 
v_a_1339_ = lean_ctor_get(v_x_1328_, 0);
v_isSharedCheck_1353_ = !lean_is_exclusive(v_x_1328_);
if (v_isSharedCheck_1353_ == 0)
{
v___x_1341_ = v_x_1328_;
v_isShared_1342_ = v_isSharedCheck_1353_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v_x_1328_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1353_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___f_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; uint8_t v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1349_; 
v___f_1343_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1343_, 0, v_a_1339_);
v___x_1344_ = lean_box(2);
v___x_1345_ = lean_unsigned_to_nat(0u);
v___x_1346_ = 0;
v___x_1347_ = l_Std_CancellationContext_cancel(v_a_1327_, v___x_1344_);
if (v_isShared_1342_ == 0)
{
lean_ctor_set(v___x_1341_, 0, v___x_1347_);
v___x_1349_ = v___x_1341_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v___x_1347_);
v___x_1349_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
v___x_1351_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1345_, v___x_1346_, v___x_1350_, v___f_1343_);
return v___x_1351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__2___boxed(lean_object* v_a_1354_, lean_object* v_x_1355_, lean_object* v___y_1356_){
_start:
{
lean_object* v_res_1357_; 
v_res_1357_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__2(v_a_1354_, v_x_1355_);
return v_res_1357_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__3(lean_object* v_a_1358_, lean_object* v_x_1359_){
_start:
{
if (lean_obj_tag(v_x_1359_) == 0)
{
lean_object* v_a_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1369_; 
v_a_1361_ = lean_ctor_get(v_x_1359_, 0);
v_isSharedCheck_1369_ = !lean_is_exclusive(v_x_1359_);
if (v_isSharedCheck_1369_ == 0)
{
v___x_1363_ = v_x_1359_;
v_isShared_1364_ = v_isSharedCheck_1369_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_a_1361_);
lean_dec(v_x_1359_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1369_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1366_; 
if (v_isShared_1364_ == 0)
{
v___x_1366_ = v___x_1363_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1368_; 
v_reuseFailAlloc_1368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1368_, 0, v_a_1361_);
v___x_1366_ = v_reuseFailAlloc_1368_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
lean_object* v___x_1367_; 
v___x_1367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
return v___x_1367_;
}
}
}
else
{
lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1370_ = lean_io_promise_resolve(v_x_1359_, v_a_1358_);
v___x_1371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1371_, 0, v___x_1370_);
v___x_1372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1372_, 0, v___x_1371_);
return v___x_1372_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__3___boxed(lean_object* v_a_1373_, lean_object* v_x_1374_, lean_object* v___y_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__3(v_a_1373_, v_x_1374_);
lean_dec(v_a_1373_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__4(lean_object* v_a_1377_, lean_object* v_x_1378_){
_start:
{
if (lean_obj_tag(v_x_1378_) == 0)
{
lean_object* v_a_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1389_; 
v_a_1380_ = lean_ctor_get(v_x_1378_, 0);
v_isSharedCheck_1389_ = !lean_is_exclusive(v_x_1378_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1382_ = v_x_1378_;
v_isShared_1383_ = v_isSharedCheck_1389_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_a_1380_);
lean_dec(v_x_1378_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1389_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
lean_object* v___x_1385_; 
if (v_isShared_1383_ == 0)
{
v___x_1385_ = v___x_1382_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_a_1380_);
v___x_1385_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; 
v___x_1386_ = lean_io_promise_resolve(v___x_1385_, v_a_1377_);
v___x_1387_ = ((lean_object*)(l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1));
return v___x_1387_;
}
}
}
else
{
lean_object* v___x_1390_; 
v___x_1390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1390_, 0, v_x_1378_);
return v___x_1390_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__4___boxed(lean_object* v_a_1391_, lean_object* v_x_1392_, lean_object* v___y_1393_){
_start:
{
lean_object* v_res_1394_; 
v_res_1394_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__4(v_a_1391_, v_x_1392_);
lean_dec(v_a_1391_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__5(lean_object* v_a_1395_, lean_object* v___f_1396_, lean_object* v___f_1397_){
_start:
{
lean_object* v___x_1399_; uint8_t v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1399_ = lean_unsigned_to_nat(0u);
v___x_1400_ = 0;
v___x_1401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1401_, 0, v_a_1395_);
v___x_1402_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1399_, v___x_1400_, v___x_1401_, v___f_1396_);
v___x_1403_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1399_, v___x_1400_, v___x_1402_, v___f_1397_);
return v___x_1403_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__5___boxed(lean_object* v_a_1404_, lean_object* v___f_1405_, lean_object* v___f_1406_, lean_object* v___y_1407_){
_start:
{
lean_object* v_res_1408_; 
v_res_1408_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__5(v_a_1404_, v___f_1405_, v___f_1406_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__6(lean_object* v___f_1409_, lean_object* v___f_1410_, lean_object* v_prio_1411_, lean_object* v_x_1412_){
_start:
{
if (lean_obj_tag(v_x_1412_) == 0)
{
lean_object* v_a_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1422_; 
lean_dec(v_prio_1411_);
lean_dec_ref(v___f_1410_);
lean_dec_ref(v___f_1409_);
v_a_1414_ = lean_ctor_get(v_x_1412_, 0);
v_isSharedCheck_1422_ = !lean_is_exclusive(v_x_1412_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1416_ = v_x_1412_;
v_isShared_1417_ = v_isSharedCheck_1422_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_a_1414_);
lean_dec(v_x_1412_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1422_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1419_; 
if (v_isShared_1417_ == 0)
{
v___x_1419_ = v___x_1416_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_a_1414_);
v___x_1419_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
lean_object* v___x_1420_; 
v___x_1420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1420_, 0, v___x_1419_);
return v___x_1420_;
}
}
}
else
{
lean_object* v_a_1423_; lean_object* v___f_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; 
v_a_1423_ = lean_ctor_get(v_x_1412_, 0);
lean_inc(v_a_1423_);
lean_dec_ref_known(v_x_1412_, 1);
v___f_1424_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_1424_, 0, v_a_1423_);
lean_closure_set(v___f_1424_, 1, v___f_1409_);
lean_closure_set(v___f_1424_, 2, v___f_1410_);
v___x_1425_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1425_, 0, lean_box(0));
lean_closure_set(v___x_1425_, 1, v___f_1424_);
v___x_1426_ = lean_io_as_task(v___x_1425_, v_prio_1411_);
lean_dec_ref(v___x_1426_);
v___x_1427_ = ((lean_object*)(l_Std_Async_ContextAsync_background___redArg___lam__3___closed__1));
return v___x_1427_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__6___boxed(lean_object* v___f_1428_, lean_object* v___f_1429_, lean_object* v_prio_1430_, lean_object* v_x_1431_, lean_object* v___y_1432_){
_start:
{
lean_object* v_res_1433_; 
v_res_1433_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__6(v___f_1428_, v___f_1429_, v_prio_1430_, v_x_1431_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__7(lean_object* v_x_1434_, lean_object* v_a_1435_){
_start:
{
lean_object* v___x_1437_; 
v___x_1437_ = lean_apply_2(v_x_1434_, v_a_1435_, lean_box(0));
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__7___boxed(lean_object* v_x_1438_, lean_object* v_a_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__7(v_x_1438_, v_a_1439_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__8(lean_object* v_x_1442_, lean_object* v_prio_1443_, lean_object* v___f_1444_, lean_object* v___f_1445_, lean_object* v_x_1446_){
_start:
{
if (lean_obj_tag(v_x_1446_) == 0)
{
lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1456_; 
lean_dec_ref(v___f_1445_);
lean_dec_ref(v___f_1444_);
lean_dec(v_prio_1443_);
lean_dec_ref(v_x_1442_);
v_a_1448_ = lean_ctor_get(v_x_1446_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v_x_1446_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1450_ = v_x_1446_;
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v_x_1446_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1453_; 
if (v_isShared_1451_ == 0)
{
v___x_1453_ = v___x_1450_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_a_1448_);
v___x_1453_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
lean_object* v___x_1454_; 
v___x_1454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1454_, 0, v___x_1453_);
return v___x_1454_;
}
}
}
else
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1473_; 
v_a_1457_ = lean_ctor_get(v_x_1446_, 0);
v_isSharedCheck_1473_ = !lean_is_exclusive(v_x_1446_);
if (v_isSharedCheck_1473_ == 0)
{
v___x_1459_ = v_x_1446_;
v_isShared_1460_ = v_isSharedCheck_1473_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v_x_1446_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1473_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___f_1461_; lean_object* v___x_1462_; uint8_t v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; uint8_t v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1469_; 
v___f_1461_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_1461_, 0, v_x_1442_);
lean_closure_set(v___f_1461_, 1, v_a_1457_);
v___x_1462_ = lean_unsigned_to_nat(0u);
v___x_1463_ = 0;
v___x_1464_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1464_, 0, lean_box(0));
lean_closure_set(v___x_1464_, 1, v___f_1461_);
v___x_1465_ = lean_io_as_task(v___x_1464_, v_prio_1443_);
v___x_1466_ = 1;
v___x_1467_ = lean_task_bind(v___x_1465_, v___f_1444_, v___x_1462_, v___x_1466_);
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 0, v___x_1467_);
v___x_1469_ = v___x_1459_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1472_; 
v_reuseFailAlloc_1472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1472_, 0, v___x_1467_);
v___x_1469_ = v_reuseFailAlloc_1472_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1470_, 0, v___x_1469_);
v___x_1471_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1462_, v___x_1463_, v___x_1470_, v___f_1445_);
return v___x_1471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__8___boxed(lean_object* v_x_1474_, lean_object* v_prio_1475_, lean_object* v___f_1476_, lean_object* v___f_1477_, lean_object* v_x_1478_, lean_object* v___y_1479_){
_start:
{
lean_object* v_res_1480_; 
v_res_1480_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__8(v_x_1474_, v_prio_1475_, v___f_1476_, v___f_1477_, v_x_1478_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__9(lean_object* v_prio_1481_, lean_object* v___f_1482_, lean_object* v___f_1483_, lean_object* v_a_1484_, lean_object* v_x_1485_, lean_object* v___y_1486_){
_start:
{
lean_object* v___f_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; 
v___f_1488_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__8___boxed), 6, 4);
lean_closure_set(v___f_1488_, 0, v_x_1485_);
lean_closure_set(v___f_1488_, 1, v_prio_1481_);
lean_closure_set(v___f_1488_, 2, v___f_1482_);
lean_closure_set(v___f_1488_, 3, v___f_1483_);
v___x_1489_ = lean_unsigned_to_nat(0u);
v___x_1490_ = 0;
v___x_1491_ = l_Std_CancellationContext_fork(v_a_1484_);
v___x_1492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1491_);
v___x_1493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1493_, 0, v___x_1492_);
v___x_1494_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1489_, v___x_1490_, v___x_1493_, v___f_1488_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__9___boxed(lean_object* v_prio_1495_, lean_object* v___f_1496_, lean_object* v___f_1497_, lean_object* v_a_1498_, lean_object* v_x_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_){
_start:
{
lean_object* v_res_1502_; 
v_res_1502_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__9(v_prio_1495_, v___f_1496_, v___f_1497_, v_a_1498_, v_x_1499_, v___y_1500_);
lean_dec_ref(v___y_1500_);
return v_res_1502_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__10(lean_object* v_a_1503_, lean_object* v___f_1504_, lean_object* v___f_1505_, lean_object* v_x_1506_){
_start:
{
if (lean_obj_tag(v_x_1506_) == 0)
{
lean_object* v_a_1508_; lean_object* v___x_1510_; uint8_t v_isShared_1511_; uint8_t v_isSharedCheck_1516_; 
lean_dec_ref(v___f_1505_);
lean_dec_ref(v___f_1504_);
v_a_1508_ = lean_ctor_get(v_x_1506_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v_x_1506_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1510_ = v_x_1506_;
v_isShared_1511_ = v_isSharedCheck_1516_;
goto v_resetjp_1509_;
}
else
{
lean_inc(v_a_1508_);
lean_dec(v_x_1506_);
v___x_1510_ = lean_box(0);
v_isShared_1511_ = v_isSharedCheck_1516_;
goto v_resetjp_1509_;
}
v_resetjp_1509_:
{
lean_object* v___x_1513_; 
if (v_isShared_1511_ == 0)
{
v___x_1513_ = v___x_1510_;
goto v_reusejp_1512_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v_a_1508_);
v___x_1513_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1512_;
}
v_reusejp_1512_:
{
lean_object* v___x_1514_; 
v___x_1514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
return v___x_1514_;
}
}
}
else
{
lean_object* v___x_1517_; uint8_t v___x_1518_; lean_object* v___x_1519_; uint8_t v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
lean_dec_ref_known(v_x_1506_, 1);
v___x_1517_ = lean_unsigned_to_nat(0u);
v___x_1518_ = 0;
v___x_1519_ = l_IO_Promise_result_x21___redArg(v_a_1503_);
v___x_1520_ = 1;
v___x_1521_ = lean_task_map(v___f_1504_, v___x_1519_, v___x_1517_, v___x_1520_);
v___x_1522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1522_, 0, v___x_1521_);
v___x_1523_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1517_, v___x_1518_, v___x_1522_, v___f_1505_);
return v___x_1523_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__10___boxed(lean_object* v_a_1524_, lean_object* v___f_1525_, lean_object* v___f_1526_, lean_object* v_x_1527_, lean_object* v___y_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__10(v_a_1524_, v___f_1525_, v___f_1526_, v_x_1527_);
lean_dec(v_a_1524_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__11(lean_object* v_prio_1530_, lean_object* v___f_1531_, lean_object* v_a_1532_, lean_object* v___f_1533_, lean_object* v___f_1534_, lean_object* v_inst_1535_, lean_object* v_xs_1536_, lean_object* v_a_1537_, lean_object* v_x_1538_){
_start:
{
if (lean_obj_tag(v_x_1538_) == 0)
{
lean_object* v_a_1540_; lean_object* v___x_1542_; uint8_t v_isShared_1543_; uint8_t v_isSharedCheck_1548_; 
lean_dec(v_xs_1536_);
lean_dec_ref(v_inst_1535_);
lean_dec_ref(v___f_1534_);
lean_dec_ref(v___f_1533_);
lean_dec_ref(v_a_1532_);
lean_dec_ref(v___f_1531_);
lean_dec(v_prio_1530_);
v_a_1540_ = lean_ctor_get(v_x_1538_, 0);
v_isSharedCheck_1548_ = !lean_is_exclusive(v_x_1538_);
if (v_isSharedCheck_1548_ == 0)
{
v___x_1542_ = v_x_1538_;
v_isShared_1543_ = v_isSharedCheck_1548_;
goto v_resetjp_1541_;
}
else
{
lean_inc(v_a_1540_);
lean_dec(v_x_1538_);
v___x_1542_ = lean_box(0);
v_isShared_1543_ = v_isSharedCheck_1548_;
goto v_resetjp_1541_;
}
v_resetjp_1541_:
{
lean_object* v___x_1545_; 
if (v_isShared_1543_ == 0)
{
v___x_1545_ = v___x_1542_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v_a_1540_);
v___x_1545_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1545_);
return v___x_1546_;
}
}
}
else
{
lean_object* v_a_1549_; lean_object* v___f_1550_; lean_object* v___f_1551_; lean_object* v___f_1552_; lean_object* v___f_1553_; lean_object* v___f_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v_a_1549_ = lean_ctor_get(v_x_1538_, 0);
lean_inc_n(v_a_1549_, 3);
lean_dec_ref_known(v_x_1538_, 1);
v___f_1550_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_1550_, 0, v_a_1549_);
v___f_1551_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_1551_, 0, v_a_1549_);
lean_inc(v_prio_1530_);
v___f_1552_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__6___boxed), 5, 3);
lean_closure_set(v___f_1552_, 0, v___f_1550_);
lean_closure_set(v___f_1552_, 1, v___f_1551_);
lean_closure_set(v___f_1552_, 2, v_prio_1530_);
v___f_1553_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__9___boxed), 7, 4);
lean_closure_set(v___f_1553_, 0, v_prio_1530_);
lean_closure_set(v___f_1553_, 1, v___f_1531_);
lean_closure_set(v___f_1553_, 2, v___f_1552_);
lean_closure_set(v___f_1553_, 3, v_a_1532_);
v___f_1554_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__10___boxed), 5, 3);
lean_closure_set(v___f_1554_, 0, v_a_1549_);
lean_closure_set(v___f_1554_, 1, v___f_1533_);
lean_closure_set(v___f_1554_, 2, v___f_1534_);
v___x_1555_ = lean_unsigned_to_nat(0u);
v___x_1556_ = 0;
lean_inc_ref(v_a_1537_);
v___x_1557_ = lean_apply_4(v_inst_1535_, v_xs_1536_, v___f_1553_, v_a_1537_, lean_box(0));
v___x_1558_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1555_, v___x_1556_, v___x_1557_, v___f_1554_);
return v___x_1558_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__11___boxed(lean_object* v_prio_1559_, lean_object* v___f_1560_, lean_object* v_a_1561_, lean_object* v___f_1562_, lean_object* v___f_1563_, lean_object* v_inst_1564_, lean_object* v_xs_1565_, lean_object* v_a_1566_, lean_object* v_x_1567_, lean_object* v___y_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__11(v_prio_1559_, v___f_1560_, v_a_1561_, v___f_1562_, v___f_1563_, v_inst_1564_, v_xs_1565_, v_a_1566_, v_x_1567_);
lean_dec_ref(v_a_1566_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__12(lean_object* v_prio_1570_, lean_object* v___f_1571_, lean_object* v___f_1572_, lean_object* v_inst_1573_, lean_object* v_xs_1574_, lean_object* v_a_1575_, lean_object* v_x_1576_){
_start:
{
if (lean_obj_tag(v_x_1576_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1586_; 
lean_dec(v_xs_1574_);
lean_dec_ref(v_inst_1573_);
lean_dec_ref(v___f_1572_);
lean_dec_ref(v___f_1571_);
lean_dec(v_prio_1570_);
v_a_1578_ = lean_ctor_get(v_x_1576_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v_x_1576_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1580_ = v_x_1576_;
v_isShared_1581_ = v_isSharedCheck_1586_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_a_1578_);
lean_dec(v_x_1576_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1586_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1583_; 
if (v_isShared_1581_ == 0)
{
v___x_1583_ = v___x_1580_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_a_1578_);
v___x_1583_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
lean_object* v___x_1584_; 
v___x_1584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1584_, 0, v___x_1583_);
return v___x_1584_;
}
}
}
else
{
lean_object* v_a_1587_; lean_object* v___x_1589_; uint8_t v_isShared_1590_; uint8_t v_isSharedCheck_1601_; 
v_a_1587_ = lean_ctor_get(v_x_1576_, 0);
v_isSharedCheck_1601_ = !lean_is_exclusive(v_x_1576_);
if (v_isSharedCheck_1601_ == 0)
{
v___x_1589_ = v_x_1576_;
v_isShared_1590_ = v_isSharedCheck_1601_;
goto v_resetjp_1588_;
}
else
{
lean_inc(v_a_1587_);
lean_dec(v_x_1576_);
v___x_1589_ = lean_box(0);
v_isShared_1590_ = v_isSharedCheck_1601_;
goto v_resetjp_1588_;
}
v_resetjp_1588_:
{
lean_object* v___f_1591_; lean_object* v___f_1592_; lean_object* v___x_1593_; uint8_t v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1597_; 
lean_inc(v_a_1587_);
v___f_1591_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_1591_, 0, v_a_1587_);
lean_inc_ref(v_a_1575_);
v___f_1592_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__11___boxed), 10, 8);
lean_closure_set(v___f_1592_, 0, v_prio_1570_);
lean_closure_set(v___f_1592_, 1, v___f_1571_);
lean_closure_set(v___f_1592_, 2, v_a_1587_);
lean_closure_set(v___f_1592_, 3, v___f_1572_);
lean_closure_set(v___f_1592_, 4, v___f_1591_);
lean_closure_set(v___f_1592_, 5, v_inst_1573_);
lean_closure_set(v___f_1592_, 6, v_xs_1574_);
lean_closure_set(v___f_1592_, 7, v_a_1575_);
v___x_1593_ = lean_unsigned_to_nat(0u);
v___x_1594_ = 0;
v___x_1595_ = lean_io_promise_new();
if (v_isShared_1590_ == 0)
{
lean_ctor_set(v___x_1589_, 0, v___x_1595_);
v___x_1597_ = v___x_1589_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v___x_1595_);
v___x_1597_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; 
v___x_1598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1597_);
v___x_1599_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1593_, v___x_1594_, v___x_1598_, v___f_1592_);
return v___x_1599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__12___boxed(lean_object* v_prio_1602_, lean_object* v___f_1603_, lean_object* v___f_1604_, lean_object* v_inst_1605_, lean_object* v_xs_1606_, lean_object* v_a_1607_, lean_object* v_x_1608_, lean_object* v___y_1609_){
_start:
{
lean_object* v_res_1610_; 
v_res_1610_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__12(v_prio_1602_, v___f_1603_, v___f_1604_, v_inst_1605_, v_xs_1606_, v_a_1607_, v_x_1608_);
lean_dec_ref(v_a_1607_);
return v_res_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__13(lean_object* v___f_1611_, lean_object* v_x_1612_){
_start:
{
if (lean_obj_tag(v_x_1612_) == 0)
{
lean_object* v_a_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1622_; 
lean_dec_ref(v___f_1611_);
v_a_1614_ = lean_ctor_get(v_x_1612_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v_x_1612_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1616_ = v_x_1612_;
v_isShared_1617_ = v_isSharedCheck_1622_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_a_1614_);
lean_dec(v_x_1612_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1622_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
lean_object* v___x_1619_; 
if (v_isShared_1617_ == 0)
{
v___x_1619_ = v___x_1616_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_a_1614_);
v___x_1619_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
lean_object* v___x_1620_; 
v___x_1620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1620_, 0, v___x_1619_);
return v___x_1620_;
}
}
}
else
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1635_; 
v_a_1623_ = lean_ctor_get(v_x_1612_, 0);
v_isSharedCheck_1635_ = !lean_is_exclusive(v_x_1612_);
if (v_isSharedCheck_1635_ == 0)
{
v___x_1625_ = v_x_1612_;
v_isShared_1626_ = v_isSharedCheck_1635_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v_x_1612_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1635_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1627_; uint8_t v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1631_; 
v___x_1627_ = lean_unsigned_to_nat(0u);
v___x_1628_ = 0;
v___x_1629_ = l_Std_CancellationContext_fork(v_a_1623_);
if (v_isShared_1626_ == 0)
{
lean_ctor_set(v___x_1625_, 0, v___x_1629_);
v___x_1631_ = v___x_1625_;
goto v_reusejp_1630_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v___x_1629_);
v___x_1631_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1630_;
}
v_reusejp_1630_:
{
lean_object* v___x_1632_; lean_object* v___x_1633_; 
v___x_1632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1631_);
v___x_1633_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1627_, v___x_1628_, v___x_1632_, v___f_1611_);
return v___x_1633_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___lam__13___boxed(lean_object* v___f_1636_, lean_object* v_x_1637_, lean_object* v___y_1638_){
_start:
{
lean_object* v_res_1639_; 
v_res_1639_ = l_Std_Async_ContextAsync_raceAll___redArg___lam__13(v___f_1636_, v_x_1637_);
return v_res_1639_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg(lean_object* v_inst_1641_, lean_object* v_xs_1642_, lean_object* v_prio_1643_, lean_object* v_a_1644_){
_start:
{
lean_object* v___f_1646_; lean_object* v___f_1647_; lean_object* v___f_1648_; lean_object* v___f_1649_; lean_object* v___x_1650_; uint8_t v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___f_1646_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_1647_ = ((lean_object*)(l_Std_Async_ContextAsync_raceAll___redArg___closed__0));
lean_inc_ref_n(v_a_1644_, 2);
v___f_1648_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__12___boxed), 8, 6);
lean_closure_set(v___f_1648_, 0, v_prio_1643_);
lean_closure_set(v___f_1648_, 1, v___f_1646_);
lean_closure_set(v___f_1648_, 2, v___f_1647_);
lean_closure_set(v___f_1648_, 3, v_inst_1641_);
lean_closure_set(v___f_1648_, 4, v_xs_1642_);
lean_closure_set(v___f_1648_, 5, v_a_1644_);
v___f_1649_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__13___boxed), 3, 1);
lean_closure_set(v___f_1649_, 0, v___f_1648_);
v___x_1650_ = lean_unsigned_to_nat(0u);
v___x_1651_ = 0;
v___x_1652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1652_, 0, v_a_1644_);
v___x_1653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
v___x_1654_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1650_, v___x_1651_, v___x_1653_, v___f_1649_);
return v___x_1654_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___redArg___boxed(lean_object* v_inst_1655_, lean_object* v_xs_1656_, lean_object* v_prio_1657_, lean_object* v_a_1658_, lean_object* v_a_1659_){
_start:
{
lean_object* v_res_1660_; 
v_res_1660_ = l_Std_Async_ContextAsync_raceAll___redArg(v_inst_1655_, v_xs_1656_, v_prio_1657_, v_a_1658_);
lean_dec_ref(v_a_1658_);
return v_res_1660_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll(lean_object* v_c_1661_, lean_object* v_00_u03b1_1662_, lean_object* v_inst_1663_, lean_object* v_xs_1664_, lean_object* v_prio_1665_, lean_object* v_a_1666_){
_start:
{
lean_object* v___x_1668_; 
v___x_1668_ = l_Std_Async_ContextAsync_raceAll___redArg(v_inst_1663_, v_xs_1664_, v_prio_1665_, v_a_1666_);
return v___x_1668_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_raceAll___boxed(lean_object* v_c_1669_, lean_object* v_00_u03b1_1670_, lean_object* v_inst_1671_, lean_object* v_xs_1672_, lean_object* v_prio_1673_, lean_object* v_a_1674_, lean_object* v_a_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Std_Async_ContextAsync_raceAll(v_c_1669_, v_00_u03b1_1670_, v_inst_1671_, v_xs_1672_, v_prio_1673_, v_a_1674_);
lean_dec_ref(v_a_1674_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__3(lean_object* v___f_1677_, lean_object* v___x_1678_, lean_object* v___f_1679_){
_start:
{
lean_object* v___x_1681_; lean_object* v___x_1682_; uint8_t v___x_1683_; lean_object* v___x_1684_; 
v___x_1681_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_1681_, 0, lean_box(0));
lean_closure_set(v___x_1681_, 1, lean_box(0));
lean_closure_set(v___x_1681_, 2, lean_box(0));
lean_closure_set(v___x_1681_, 3, v___f_1677_);
v___x_1682_ = lean_unsigned_to_nat(0u);
v___x_1683_ = 0;
v___x_1684_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_1678_, v___f_1679_, v___x_1682_, v___x_1683_);
if (lean_obj_tag(v___x_1684_) == 0)
{
lean_object* v_a_1685_; lean_object* v___x_1687_; uint8_t v_isShared_1688_; uint8_t v_isSharedCheck_1711_; 
lean_dec_ref(v___x_1681_);
v_a_1685_ = lean_ctor_get(v___x_1684_, 0);
v_isSharedCheck_1711_ = !lean_is_exclusive(v___x_1684_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1687_ = v___x_1684_;
v_isShared_1688_ = v_isSharedCheck_1711_;
goto v_resetjp_1686_;
}
else
{
lean_inc(v_a_1685_);
lean_dec(v___x_1684_);
v___x_1687_ = lean_box(0);
v_isShared_1688_ = v_isSharedCheck_1711_;
goto v_resetjp_1686_;
}
v_resetjp_1686_:
{
lean_object* v___y_1690_; 
if (lean_obj_tag(v_a_1685_) == 0)
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
v_a_1694_ = lean_ctor_get(v_a_1685_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v_a_1685_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v_a_1685_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v_a_1685_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
v___y_1690_ = v___x_1699_;
goto v___jp_1689_;
}
}
}
else
{
lean_object* v_a_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1710_; 
v_a_1702_ = lean_ctor_get(v_a_1685_, 0);
v_isSharedCheck_1710_ = !lean_is_exclusive(v_a_1685_);
if (v_isSharedCheck_1710_ == 0)
{
v___x_1704_ = v_a_1685_;
v_isShared_1705_ = v_isSharedCheck_1710_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_a_1702_);
lean_dec(v_a_1685_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1710_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v_fst_1706_; lean_object* v___x_1708_; 
v_fst_1706_ = lean_ctor_get(v_a_1702_, 0);
lean_inc(v_fst_1706_);
lean_dec(v_a_1702_);
if (v_isShared_1705_ == 0)
{
lean_ctor_set(v___x_1704_, 0, v_fst_1706_);
v___x_1708_ = v___x_1704_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1709_; 
v_reuseFailAlloc_1709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1709_, 0, v_fst_1706_);
v___x_1708_ = v_reuseFailAlloc_1709_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
v___y_1690_ = v___x_1708_;
goto v___jp_1689_;
}
}
}
v___jp_1689_:
{
lean_object* v___x_1692_; 
if (v_isShared_1688_ == 0)
{
lean_ctor_set(v___x_1687_, 0, v___y_1690_);
v___x_1692_ = v___x_1687_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1693_; 
v_reuseFailAlloc_1693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1693_, 0, v___y_1690_);
v___x_1692_ = v_reuseFailAlloc_1693_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
return v___x_1692_;
}
}
}
}
else
{
lean_object* v_a_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1720_; 
v_a_1712_ = lean_ctor_get(v___x_1684_, 0);
v_isSharedCheck_1720_ = !lean_is_exclusive(v___x_1684_);
if (v_isSharedCheck_1720_ == 0)
{
v___x_1714_ = v___x_1684_;
v_isShared_1715_ = v_isSharedCheck_1720_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_a_1712_);
lean_dec(v___x_1684_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1720_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v___x_1716_; lean_object* v___x_1718_; 
v___x_1716_ = lean_task_map(v___x_1681_, v_a_1712_, v___x_1682_, v___x_1683_);
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 0, v___x_1716_);
v___x_1718_ = v___x_1714_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v___x_1716_);
v___x_1718_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
return v___x_1718_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__3___boxed(lean_object* v___f_1721_, lean_object* v___x_1722_, lean_object* v___f_1723_, lean_object* v___y_1724_){
_start:
{
lean_object* v_res_1725_; 
v_res_1725_ = l_Std_Async_ContextAsync_async___redArg___lam__3(v___f_1721_, v___x_1722_, v___f_1723_);
return v_res_1725_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__0(lean_object* v_x_1726_, lean_object* v___f_1727_, lean_object* v_prio_1728_, lean_object* v___f_1729_, lean_object* v_x_1730_){
_start:
{
if (lean_obj_tag(v_x_1730_) == 0)
{
lean_object* v_a_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1740_; 
lean_dec_ref(v___f_1729_);
lean_dec(v_prio_1728_);
lean_dec(v___f_1727_);
lean_dec_ref(v_x_1726_);
v_a_1732_ = lean_ctor_get(v_x_1730_, 0);
v_isSharedCheck_1740_ = !lean_is_exclusive(v_x_1730_);
if (v_isSharedCheck_1740_ == 0)
{
v___x_1734_ = v_x_1730_;
v_isShared_1735_ = v_isSharedCheck_1740_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_a_1732_);
lean_dec(v_x_1730_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1740_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1737_; 
if (v_isShared_1735_ == 0)
{
v___x_1737_ = v___x_1734_;
goto v_reusejp_1736_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v_a_1732_);
v___x_1737_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1736_;
}
v_reusejp_1736_:
{
lean_object* v___x_1738_; 
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
return v___x_1738_;
}
}
}
else
{
lean_object* v_a_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1758_; 
v_a_1741_ = lean_ctor_get(v_x_1730_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v_x_1730_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1743_ = v_x_1730_;
v_isShared_1744_ = v_isSharedCheck_1758_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_a_1741_);
lean_dec(v_x_1730_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1758_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___f_1747_; lean_object* v___f_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; uint8_t v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1755_; 
lean_inc(v_a_1741_);
v___x_1745_ = lean_apply_1(v_x_1726_, v_a_1741_);
v___x_1746_ = lean_box(2);
v___f_1747_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_run___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1747_, 0, v_a_1741_);
lean_closure_set(v___f_1747_, 1, v___x_1746_);
v___f_1748_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_async___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_1748_, 0, v___f_1727_);
lean_closure_set(v___f_1748_, 1, v___x_1745_);
lean_closure_set(v___f_1748_, 2, v___f_1747_);
v___x_1749_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1749_, 0, lean_box(0));
lean_closure_set(v___x_1749_, 1, v___f_1748_);
v___x_1750_ = lean_io_as_task(v___x_1749_, v_prio_1728_);
v___x_1751_ = lean_unsigned_to_nat(0u);
v___x_1752_ = 1;
v___x_1753_ = lean_task_bind(v___x_1750_, v___f_1729_, v___x_1751_, v___x_1752_);
if (v_isShared_1744_ == 0)
{
lean_ctor_set(v___x_1743_, 0, v___x_1753_);
v___x_1755_ = v___x_1743_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v___x_1753_);
v___x_1755_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
lean_object* v___x_1756_; 
v___x_1756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1756_, 0, v___x_1755_);
return v___x_1756_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___lam__0___boxed(lean_object* v_x_1759_, lean_object* v___f_1760_, lean_object* v_prio_1761_, lean_object* v___f_1762_, lean_object* v_x_1763_, lean_object* v___y_1764_){
_start:
{
lean_object* v_res_1765_; 
v_res_1765_ = l_Std_Async_ContextAsync_async___redArg___lam__0(v_x_1759_, v___f_1760_, v_prio_1761_, v___f_1762_, v_x_1763_);
return v_res_1765_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg(lean_object* v_x_1766_, lean_object* v_prio_1767_, lean_object* v_ctx_1768_){
_start:
{
lean_object* v___f_1770_; lean_object* v___f_1771_; lean_object* v___f_1772_; lean_object* v___x_1773_; uint8_t v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___f_1770_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_1771_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_1772_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_async___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1772_, 0, v_x_1766_);
lean_closure_set(v___f_1772_, 1, v___f_1770_);
lean_closure_set(v___f_1772_, 2, v_prio_1767_);
lean_closure_set(v___f_1772_, 3, v___f_1771_);
v___x_1773_ = lean_unsigned_to_nat(0u);
v___x_1774_ = 0;
lean_inc_ref(v_ctx_1768_);
v___x_1775_ = l_Std_CancellationContext_fork(v_ctx_1768_);
v___x_1776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1775_);
v___x_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
v___x_1778_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1773_, v___x_1774_, v___x_1777_, v___f_1772_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___redArg___boxed(lean_object* v_x_1779_, lean_object* v_prio_1780_, lean_object* v_ctx_1781_, lean_object* v_a_1782_){
_start:
{
lean_object* v_res_1783_; 
v_res_1783_ = l_Std_Async_ContextAsync_async___redArg(v_x_1779_, v_prio_1780_, v_ctx_1781_);
lean_dec_ref(v_ctx_1781_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async(lean_object* v_00_u03b1_1784_, lean_object* v_x_1785_, lean_object* v_prio_1786_, lean_object* v_ctx_1787_){
_start:
{
lean_object* v___f_1789_; lean_object* v___f_1790_; lean_object* v___f_1791_; lean_object* v___x_1792_; uint8_t v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; 
v___f_1789_ = ((lean_object*)(l_Std_Async_ContextAsync_run___redArg___closed__0));
v___f_1790_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_1791_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_async___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1791_, 0, v_x_1785_);
lean_closure_set(v___f_1791_, 1, v___f_1789_);
lean_closure_set(v___f_1791_, 2, v_prio_1786_);
lean_closure_set(v___f_1791_, 3, v___f_1790_);
v___x_1792_ = lean_unsigned_to_nat(0u);
v___x_1793_ = 0;
lean_inc_ref(v_ctx_1787_);
v___x_1794_ = l_Std_CancellationContext_fork(v_ctx_1787_);
v___x_1795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1795_, 0, v___x_1794_);
v___x_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1795_);
v___x_1797_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1792_, v___x_1793_, v___x_1796_, v___f_1791_);
return v___x_1797_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_async___boxed(lean_object* v_00_u03b1_1798_, lean_object* v_x_1799_, lean_object* v_prio_1800_, lean_object* v_ctx_1801_, lean_object* v_a_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Std_Async_ContextAsync_async(v_00_u03b1_1798_, v_x_1799_, v_prio_1800_, v_ctx_1801_);
lean_dec_ref(v_ctx_1801_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5(lean_object* v___f_1804_, lean_object* v___f_1805_, lean_object* v_00_u03b1_1806_, lean_object* v_x_1807_, lean_object* v_prio_1808_, lean_object* v___y_1809_){
_start:
{
lean_object* v___f_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; 
v___f_1811_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_async___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1811_, 0, v_x_1807_);
lean_closure_set(v___f_1811_, 1, v___f_1804_);
lean_closure_set(v___f_1811_, 2, v_prio_1808_);
lean_closure_set(v___f_1811_, 3, v___f_1805_);
v___x_1812_ = lean_unsigned_to_nat(0u);
v___x_1813_ = 0;
lean_inc_ref(v___y_1809_);
v___x_1814_ = l_Std_CancellationContext_fork(v___y_1809_);
v___x_1815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1814_);
v___x_1816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1816_, 0, v___x_1815_);
v___x_1817_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1812_, v___x_1813_, v___x_1816_, v___f_1811_);
return v___x_1817_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5___boxed(lean_object* v___f_1818_, lean_object* v___f_1819_, lean_object* v_00_u03b1_1820_, lean_object* v_x_1821_, lean_object* v_prio_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Std_Async_ContextAsync_instMonadAsyncAsyncTask___lam__5(v___f_1818_, v___f_1819_, v_00_u03b1_1820_, v_x_1821_, v_prio_1822_, v___y_1823_);
lean_dec_ref(v___y_1823_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__0(lean_object* v_00_u03b1_1830_, lean_object* v_00_u03b2_1831_, lean_object* v_f_1832_, lean_object* v_x_1833_, lean_object* v_ctx_1834_){
_start:
{
lean_object* v___x_1836_; lean_object* v___x_1837_; uint8_t v___x_1838_; lean_object* v___x_1839_; 
lean_inc(v_f_1832_);
v___x_1836_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_1836_, 0, lean_box(0));
lean_closure_set(v___x_1836_, 1, lean_box(0));
lean_closure_set(v___x_1836_, 2, lean_box(0));
lean_closure_set(v___x_1836_, 3, v_f_1832_);
v___x_1837_ = lean_unsigned_to_nat(0u);
v___x_1838_ = 0;
v___x_1839_ = lean_apply_2(v_x_1833_, v_ctx_1834_, lean_box(0));
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v_a_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1866_; 
lean_dec_ref(v___x_1836_);
v_a_1840_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1866_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1866_ == 0)
{
v___x_1842_ = v___x_1839_;
v_isShared_1843_ = v_isSharedCheck_1866_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_a_1840_);
lean_dec(v___x_1839_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1866_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___y_1845_; 
if (lean_obj_tag(v_a_1840_) == 0)
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
lean_dec(v_f_1832_);
v_a_1849_ = lean_ctor_get(v_a_1840_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v_a_1840_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v_a_1840_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v_a_1840_);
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
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
v___y_1845_ = v___x_1854_;
goto v___jp_1844_;
}
}
}
else
{
lean_object* v_a_1857_; lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1865_; 
v_a_1857_ = lean_ctor_get(v_a_1840_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_a_1840_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1859_ = v_a_1840_;
v_isShared_1860_ = v_isSharedCheck_1865_;
goto v_resetjp_1858_;
}
else
{
lean_inc(v_a_1857_);
lean_dec(v_a_1840_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1865_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v___x_1861_; lean_object* v___x_1863_; 
v___x_1861_ = lean_apply_1(v_f_1832_, v_a_1857_);
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 0, v___x_1861_);
v___x_1863_ = v___x_1859_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v___x_1861_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
v___y_1845_ = v___x_1863_;
goto v___jp_1844_;
}
}
}
v___jp_1844_:
{
lean_object* v___x_1847_; 
if (v_isShared_1843_ == 0)
{
lean_ctor_set(v___x_1842_, 0, v___y_1845_);
v___x_1847_ = v___x_1842_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v___y_1845_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
}
else
{
lean_object* v_a_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1875_; 
lean_dec(v_f_1832_);
v_a_1867_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1869_ = v___x_1839_;
v_isShared_1870_ = v_isSharedCheck_1875_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_a_1867_);
lean_dec(v___x_1839_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1875_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1871_; lean_object* v___x_1873_; 
v___x_1871_ = lean_task_map(v___x_1836_, v_a_1867_, v___x_1837_, v___x_1838_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 0, v___x_1871_);
v___x_1873_ = v___x_1869_;
goto v_reusejp_1872_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v___x_1871_);
v___x_1873_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1872_;
}
v_reusejp_1872_:
{
return v___x_1873_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__0___boxed(lean_object* v_00_u03b1_1876_, lean_object* v_00_u03b2_1877_, lean_object* v_f_1878_, lean_object* v_x_1879_, lean_object* v_ctx_1880_, lean_object* v___y_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Std_Async_ContextAsync_instFunctor___lam__0(v_00_u03b1_1876_, v_00_u03b2_1877_, v_f_1878_, v_x_1879_, v_ctx_1880_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__1(lean_object* v___f_1883_, lean_object* v_00_u03b1_1884_, lean_object* v_00_u03b2_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_){
_start:
{
lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___x_1890_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_1890_, 0, lean_box(0));
lean_closure_set(v___x_1890_, 1, lean_box(0));
lean_closure_set(v___x_1890_, 2, v___y_1886_);
lean_inc_ref(v___y_1888_);
v___x_1891_ = lean_apply_6(v___f_1883_, lean_box(0), lean_box(0), v___x_1890_, v___y_1887_, v___y_1888_, lean_box(0));
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instFunctor___lam__1___boxed(lean_object* v___f_1892_, lean_object* v_00_u03b1_1893_, lean_object* v_00_u03b2_1894_, lean_object* v___y_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l_Std_Async_ContextAsync_instFunctor___lam__1(v___f_1892_, v_00_u03b1_1893_, v_00_u03b2_1894_, v___y_1895_, v___y_1896_, v___y_1897_);
lean_dec_ref(v___y_1897_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__0(lean_object* v_00_u03b1_1907_, lean_object* v_a_1908_, lean_object* v_x_1909_){
_start:
{
lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1911_, 0, v_a_1908_);
v___x_1912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1911_);
return v___x_1912_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__0___boxed(lean_object* v_00_u03b1_1913_, lean_object* v_a_1914_, lean_object* v_x_1915_, lean_object* v___y_1916_){
_start:
{
lean_object* v_res_1917_; 
v_res_1917_ = l_Std_Async_ContextAsync_instMonad___lam__0(v_00_u03b1_1913_, v_a_1914_, v_x_1915_);
lean_dec_ref(v_x_1915_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__1(lean_object* v_f_1918_, lean_object* v_ctx_1919_, lean_object* v_x_1920_){
_start:
{
if (lean_obj_tag(v_x_1920_) == 0)
{
lean_object* v_a_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1930_; 
lean_dec_ref(v_ctx_1919_);
lean_dec_ref(v_f_1918_);
v_a_1922_ = lean_ctor_get(v_x_1920_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v_x_1920_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1924_ = v_x_1920_;
v_isShared_1925_ = v_isSharedCheck_1930_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_a_1922_);
lean_dec(v_x_1920_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1930_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v___x_1927_; 
if (v_isShared_1925_ == 0)
{
v___x_1927_ = v___x_1924_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v_a_1922_);
v___x_1927_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
lean_object* v___x_1928_; 
v___x_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1927_);
return v___x_1928_;
}
}
}
else
{
lean_object* v_a_1931_; lean_object* v___x_1932_; 
v_a_1931_ = lean_ctor_get(v_x_1920_, 0);
lean_inc(v_a_1931_);
lean_dec_ref_known(v_x_1920_, 1);
v___x_1932_ = lean_apply_3(v_f_1918_, v_a_1931_, v_ctx_1919_, lean_box(0));
return v___x_1932_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__1___boxed(lean_object* v_f_1933_, lean_object* v_ctx_1934_, lean_object* v_x_1935_, lean_object* v___y_1936_){
_start:
{
lean_object* v_res_1937_; 
v_res_1937_ = l_Std_Async_ContextAsync_instMonad___lam__1(v_f_1933_, v_ctx_1934_, v_x_1935_);
return v_res_1937_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__2(lean_object* v_00_u03b1_1938_, lean_object* v_00_u03b2_1939_, lean_object* v_x_1940_, lean_object* v_f_1941_, lean_object* v_ctx_1942_){
_start:
{
lean_object* v___f_1944_; lean_object* v___x_1945_; uint8_t v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
lean_inc_ref(v_ctx_1942_);
v___f_1944_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instMonad___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1944_, 0, v_f_1941_);
lean_closure_set(v___f_1944_, 1, v_ctx_1942_);
v___x_1945_ = lean_unsigned_to_nat(0u);
v___x_1946_ = 0;
v___x_1947_ = lean_apply_2(v_x_1940_, v_ctx_1942_, lean_box(0));
v___x_1948_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1945_, v___x_1946_, v___x_1947_, v___f_1944_);
return v___x_1948_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonad___lam__2___boxed(lean_object* v_00_u03b1_1949_, lean_object* v_00_u03b2_1950_, lean_object* v_x_1951_, lean_object* v_f_1952_, lean_object* v_ctx_1953_, lean_object* v___y_1954_){
_start:
{
lean_object* v_res_1955_; 
v_res_1955_ = l_Std_Async_ContextAsync_instMonad___lam__2(v_00_u03b1_1949_, v_00_u03b2_1950_, v_x_1951_, v_f_1952_, v_ctx_1953_);
return v_res_1955_;
}
}
static lean_object* _init_l_Std_Async_ContextAsync_instMonad(void){
_start:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v_toApplicative_1960_; lean_object* v_toSeq_1961_; lean_object* v_toSeqLeft_1962_; lean_object* v_toSeqRight_1963_; lean_object* v___f_1964_; lean_object* v___f_1965_; lean_object* v___f_1966_; lean_object* v___f_1967_; lean_object* v___f_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1958_ = ((lean_object*)(l_Std_Async_ContextAsync_instFunctor));
v___x_1959_ = lean_obj_once(&l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2, &l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2_once, _init_l_Std_Async_ContextAsync_concurrentlyAll___redArg___closed__2);
v_toApplicative_1960_ = lean_ctor_get(v___x_1959_, 0);
v_toSeq_1961_ = lean_ctor_get(v_toApplicative_1960_, 2);
v_toSeqLeft_1962_ = lean_ctor_get(v_toApplicative_1960_, 3);
v_toSeqRight_1963_ = lean_ctor_get(v_toApplicative_1960_, 4);
v___f_1964_ = ((lean_object*)(l_Std_Async_ContextAsync_instMonad___closed__0));
v___f_1965_ = ((lean_object*)(l_Std_Async_ContextAsync_instMonad___closed__1));
lean_inc(v_toSeqRight_1963_);
v___f_1966_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1966_, 0, v_toSeqRight_1963_);
lean_inc(v_toSeqLeft_1962_);
v___f_1967_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1967_, 0, v_toSeqLeft_1962_);
lean_inc(v_toSeq_1961_);
v___f_1968_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1968_, 0, v_toSeq_1961_);
v___x_1969_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1969_, 0, v___x_1958_);
lean_ctor_set(v___x_1969_, 1, v___f_1964_);
lean_ctor_set(v___x_1969_, 2, v___f_1968_);
lean_ctor_set(v___x_1969_, 3, v___f_1967_);
lean_ctor_set(v___x_1969_, 4, v___f_1966_);
v___x_1970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1970_, 0, v___x_1969_);
lean_ctor_set(v___x_1970_, 1, v___f_1965_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftIO___lam__0(lean_object* v_00_u03b1_1971_, lean_object* v_x_1972_, lean_object* v_x_1973_){
_start:
{
lean_object* v_val_1976_; lean_object* v___x_1978_; 
v___x_1978_ = lean_apply_1(v_x_1972_, lean_box(0));
if (lean_obj_tag(v___x_1978_) == 0)
{
lean_object* v_a_1979_; lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_1986_; 
v_a_1979_ = lean_ctor_get(v___x_1978_, 0);
v_isSharedCheck_1986_ = !lean_is_exclusive(v___x_1978_);
if (v_isSharedCheck_1986_ == 0)
{
v___x_1981_ = v___x_1978_;
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
else
{
lean_inc(v_a_1979_);
lean_dec(v___x_1978_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
lean_object* v___x_1984_; 
if (v_isShared_1982_ == 0)
{
lean_ctor_set_tag(v___x_1981_, 1);
v___x_1984_ = v___x_1981_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v_a_1979_);
v___x_1984_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
v_val_1976_ = v___x_1984_;
goto v___jp_1975_;
}
}
}
else
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1994_; 
v_a_1987_ = lean_ctor_get(v___x_1978_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v___x_1978_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1989_ = v___x_1978_;
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1978_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1992_; 
if (v_isShared_1990_ == 0)
{
lean_ctor_set_tag(v___x_1989_, 0);
v___x_1992_ = v___x_1989_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_a_1987_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
v_val_1976_ = v___x_1992_;
goto v___jp_1975_;
}
}
}
v___jp_1975_:
{
lean_object* v___x_1977_; 
v___x_1977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1977_, 0, v_val_1976_);
return v___x_1977_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftIO___lam__0___boxed(lean_object* v_00_u03b1_1995_, lean_object* v_x_1996_, lean_object* v_x_1997_, lean_object* v___y_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l_Std_Async_ContextAsync_instMonadLiftIO___lam__0(v_00_u03b1_1995_, v_x_1996_, v_x_1997_);
lean_dec_ref(v_x_1997_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0(lean_object* v_00_u03b1_2002_, lean_object* v_x_2003_, lean_object* v_x_2004_){
_start:
{
lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
v___x_2006_ = lean_apply_1(v_x_2003_, lean_box(0));
v___x_2007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
v___x_2008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2008_, 0, v___x_2007_);
return v___x_2008_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0___boxed(lean_object* v_00_u03b1_2009_, lean_object* v_x_2010_, lean_object* v_x_2011_, lean_object* v___y_2012_){
_start:
{
lean_object* v_res_2013_; 
v_res_2013_ = l_Std_Async_ContextAsync_instMonadLiftBaseIO___lam__0(v_00_u03b1_2009_, v_x_2010_, v_x_2011_);
lean_dec_ref(v_x_2011_);
return v_res_2013_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__0(lean_object* v_00_u03b1_2016_, lean_object* v_e_2017_, lean_object* v_x_2018_){
_start:
{
lean_object* v___x_2020_; lean_object* v___x_2021_; 
v___x_2020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2020_, 0, v_e_2017_);
v___x_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
return v___x_2021_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__0___boxed(lean_object* v_00_u03b1_2022_, lean_object* v_e_2023_, lean_object* v_x_2024_, lean_object* v___y_2025_){
_start:
{
lean_object* v_res_2026_; 
v_res_2026_ = l_Std_Async_ContextAsync_instMonadExceptError___lam__0(v_00_u03b1_2022_, v_e_2023_, v_x_2024_);
lean_dec_ref(v_x_2024_);
return v_res_2026_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__1(lean_object* v_h_2027_, lean_object* v_ctx_2028_, lean_object* v_x_2029_){
_start:
{
if (lean_obj_tag(v_x_2029_) == 0)
{
lean_object* v_a_2031_; lean_object* v___x_2032_; 
v_a_2031_ = lean_ctor_get(v_x_2029_, 0);
lean_inc(v_a_2031_);
lean_dec_ref_known(v_x_2029_, 1);
v___x_2032_ = lean_apply_3(v_h_2027_, v_a_2031_, v_ctx_2028_, lean_box(0));
return v___x_2032_;
}
else
{
lean_object* v___x_2033_; 
lean_dec_ref(v_ctx_2028_);
lean_dec_ref(v_h_2027_);
v___x_2033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2033_, 0, v_x_2029_);
return v___x_2033_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__1___boxed(lean_object* v_h_2034_, lean_object* v_ctx_2035_, lean_object* v_x_2036_, lean_object* v___y_2037_){
_start:
{
lean_object* v_res_2038_; 
v_res_2038_ = l_Std_Async_ContextAsync_instMonadExceptError___lam__1(v_h_2034_, v_ctx_2035_, v_x_2036_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__2(lean_object* v_00_u03b1_2039_, lean_object* v_x_2040_, lean_object* v_h_2041_, lean_object* v_ctx_2042_){
_start:
{
lean_object* v___f_2044_; lean_object* v___x_2045_; uint8_t v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; 
lean_inc_ref(v_ctx_2042_);
v___f_2044_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instMonadExceptError___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2044_, 0, v_h_2041_);
lean_closure_set(v___f_2044_, 1, v_ctx_2042_);
v___x_2045_ = lean_unsigned_to_nat(0u);
v___x_2046_ = 0;
v___x_2047_ = lean_apply_2(v_x_2040_, v_ctx_2042_, lean_box(0));
v___x_2048_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2045_, v___x_2046_, v___x_2047_, v___f_2044_);
return v___x_2048_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadExceptError___lam__2___boxed(lean_object* v_00_u03b1_2049_, lean_object* v_x_2050_, lean_object* v_h_2051_, lean_object* v_ctx_2052_, lean_object* v___y_2053_){
_start:
{
lean_object* v_res_2054_; 
v_res_2054_ = l_Std_Async_ContextAsync_instMonadExceptError___lam__2(v_00_u03b1_2049_, v_x_2050_, v_h_2051_, v_ctx_2052_);
return v_res_2054_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__0(lean_object* v_f_2061_, lean_object* v_ctx_2062_, lean_object* v_opt_2063_){
_start:
{
lean_object* v___x_2065_; 
v___x_2065_ = lean_apply_3(v_f_2061_, v_opt_2063_, v_ctx_2062_, lean_box(0));
return v___x_2065_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__0___boxed(lean_object* v_f_2066_, lean_object* v_ctx_2067_, lean_object* v_opt_2068_, lean_object* v___y_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l_Std_Async_ContextAsync_instMonadFinally___lam__0(v_f_2066_, v_ctx_2067_, v_opt_2068_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1(lean_object* v_00_u03b1_2071_, lean_object* v_00_u03b2_2072_, lean_object* v_x_2073_, lean_object* v_f_2074_, lean_object* v_ctx_2075_){
_start:
{
lean_object* v___f_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; uint8_t v___x_2080_; lean_object* v___x_2081_; 
lean_inc_ref(v_ctx_2075_);
v___f_2077_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instMonadFinally___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2077_, 0, v_f_2074_);
lean_closure_set(v___f_2077_, 1, v_ctx_2075_);
v___x_2078_ = lean_apply_1(v_x_2073_, v_ctx_2075_);
v___x_2079_ = lean_unsigned_to_nat(0u);
v___x_2080_ = 0;
v___x_2081_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_2078_, v___f_2077_, v___x_2079_, v___x_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadFinally___lam__1___boxed(lean_object* v_00_u03b1_2082_, lean_object* v_00_u03b2_2083_, lean_object* v_x_2084_, lean_object* v_f_2085_, lean_object* v_ctx_2086_, lean_object* v___y_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l_Std_Async_ContextAsync_instMonadFinally___lam__1(v_00_u03b1_2082_, v_00_u03b2_2083_, v_x_2084_, v_f_2085_, v_ctx_2086_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0(lean_object* v_x_2098_){
_start:
{
lean_object* v___x_2100_; 
v___x_2100_ = ((lean_object*)(l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___closed__3));
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___lam__0___boxed(lean_object* v_x_2101_, lean_object* v___y_2102_){
_start:
{
lean_object* v_res_2103_; 
v_res_2103_ = l_Std_Async_ContextAsync_instInhabited___redArg___lam__0(v_x_2101_);
lean_dec_ref(v_x_2101_);
return v_res_2103_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg(){
_start:
{
lean_object* v___f_2106_; 
v___f_2106_ = ((lean_object*)(l_Std_Async_ContextAsync_instInhabited___redArg___closed__0));
return v___f_2106_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___redArg___boxed(lean_object* v___dummy_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l_Std_Async_ContextAsync_instInhabited___redArg();
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited(lean_object* v_00_u03b1_2109_, lean_object* v_inst_2110_){
_start:
{
lean_object* v___f_2111_; 
v___f_2111_ = ((lean_object*)(l_Std_Async_ContextAsync_instInhabited___redArg___closed__0));
return v___f_2111_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instInhabited___boxed(lean_object* v_00_u03b1_2112_, lean_object* v_inst_2113_){
_start:
{
lean_object* v_res_2114_; 
v_res_2114_ = l_Std_Async_ContextAsync_instInhabited(v_00_u03b1_2112_, v_inst_2113_);
lean_dec(v_inst_2113_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0(lean_object* v_00_u03b1_2115_, lean_object* v_t_2116_, lean_object* v_x_2117_){
_start:
{
lean_object* v___x_2119_; 
v___x_2119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2119_, 0, v_t_2116_);
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0___boxed(lean_object* v_00_u03b1_2120_, lean_object* v_t_2121_, lean_object* v_x_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l_Std_Async_ContextAsync_instMonadAwaitAsyncTask___lam__0(v_00_u03b1_2120_, v_t_2121_, v_x_2122_);
lean_dec_ref(v_x_2122_);
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__0(lean_object* v_f_2127_, lean_object* v_ctx_2128_, lean_object* v_u_2129_, lean_object* v_b_2130_){
_start:
{
lean_object* v___x_2132_; 
lean_inc_ref(v_ctx_2128_);
v___x_2132_ = lean_apply_4(v_f_2127_, v_u_2129_, v_b_2130_, v_ctx_2128_, lean_box(0));
return v___x_2132_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__0___boxed(lean_object* v_f_2133_, lean_object* v_ctx_2134_, lean_object* v_u_2135_, lean_object* v_b_2136_, lean_object* v___y_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l_Std_Async_ContextAsync_forIn___redArg___lam__0(v_f_2133_, v_ctx_2134_, v_u_2135_, v_b_2136_);
lean_dec_ref(v_ctx_2134_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___lam__1(lean_object* v___x_2139_, lean_object* v_x_2140_){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2141_, 0, v___x_2139_);
lean_ctor_set(v___x_2141_, 1, v___x_2139_);
v___x_2142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg(lean_object* v_init_2145_, lean_object* v_f_2146_, lean_object* v_prio_2147_, lean_object* v_ctx_2148_){
_start:
{
lean_object* v___f_2150_; lean_object* v___x_2151_; lean_object* v___f_2152_; lean_object* v___x_2153_; 
lean_inc_ref(v_ctx_2148_);
v___f_2150_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_forIn___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2150_, 0, v_f_2146_);
lean_closure_set(v___f_2150_, 1, v_ctx_2148_);
v___x_2151_ = lean_box(0);
v___f_2152_ = ((lean_object*)(l_Std_Async_ContextAsync_forIn___redArg___closed__0));
v___x_2153_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2152_, v___f_2150_, v_prio_2147_, v___x_2151_, v_init_2145_);
return v___x_2153_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___redArg___boxed(lean_object* v_init_2154_, lean_object* v_f_2155_, lean_object* v_prio_2156_, lean_object* v_ctx_2157_, lean_object* v_a_2158_){
_start:
{
lean_object* v_res_2159_; 
v_res_2159_ = l_Std_Async_ContextAsync_forIn___redArg(v_init_2154_, v_f_2155_, v_prio_2156_, v_ctx_2157_);
lean_dec_ref(v_ctx_2157_);
return v_res_2159_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn(lean_object* v_00_u03b2_2160_, lean_object* v_init_2161_, lean_object* v_f_2162_, lean_object* v_prio_2163_, lean_object* v_ctx_2164_){
_start:
{
lean_object* v___f_2166_; lean_object* v___x_2167_; lean_object* v___f_2168_; lean_object* v___x_2169_; 
lean_inc_ref(v_ctx_2164_);
v___f_2166_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_forIn___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2166_, 0, v_f_2162_);
lean_closure_set(v___f_2166_, 1, v_ctx_2164_);
v___x_2167_ = lean_box(0);
v___f_2168_ = ((lean_object*)(l_Std_Async_ContextAsync_forIn___redArg___closed__0));
v___x_2169_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2168_, v___f_2166_, v_prio_2163_, v___x_2167_, v_init_2161_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_forIn___boxed(lean_object* v_00_u03b2_2170_, lean_object* v_init_2171_, lean_object* v_f_2172_, lean_object* v_prio_2173_, lean_object* v_ctx_2174_, lean_object* v_a_2175_){
_start:
{
lean_object* v_res_2176_; 
v_res_2176_ = l_Std_Async_ContextAsync_forIn(v_00_u03b2_2170_, v_init_2171_, v_f_2172_, v_prio_2173_, v_ctx_2174_);
lean_dec_ref(v_ctx_2174_);
return v_res_2176_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__0(lean_object* v_f_2177_, lean_object* v___y_2178_, lean_object* v_u_2179_, lean_object* v_b_2180_){
_start:
{
lean_object* v___x_2182_; 
lean_inc_ref(v___y_2178_);
v___x_2182_ = lean_apply_4(v_f_2177_, v_u_2179_, v_b_2180_, v___y_2178_, lean_box(0));
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__0___boxed(lean_object* v_f_2183_, lean_object* v___y_2184_, lean_object* v_u_2185_, lean_object* v_b_2186_, lean_object* v___y_2187_){
_start:
{
lean_object* v_res_2188_; 
v_res_2188_ = l_Std_Async_ContextAsync_instForInLoopUnit___lam__0(v_f_2183_, v___y_2184_, v_u_2185_, v_b_2186_);
lean_dec_ref(v___y_2184_);
return v_res_2188_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__2(lean_object* v_00_u03b2_2189_, lean_object* v_x_2190_, lean_object* v_init_2191_, lean_object* v_f_2192_, lean_object* v___y_2193_){
_start:
{
lean_object* v___f_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___f_2198_; lean_object* v___x_2199_; 
lean_inc_ref(v___y_2193_);
v___f_2195_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInLoopUnit___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2195_, 0, v_f_2192_);
lean_closure_set(v___f_2195_, 1, v___y_2193_);
v___x_2196_ = lean_unsigned_to_nat(0u);
v___x_2197_ = lean_box(0);
v___f_2198_ = ((lean_object*)(l_Std_Async_ContextAsync_forIn___redArg___closed__0));
v___x_2199_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2198_, v___f_2195_, v___x_2196_, v___x_2197_, v_init_2191_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInLoopUnit___lam__2___boxed(lean_object* v_00_u03b2_2200_, lean_object* v_x_2201_, lean_object* v_init_2202_, lean_object* v_f_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_){
_start:
{
lean_object* v_res_2206_; 
v_res_2206_ = l_Std_Async_ContextAsync_instForInLoopUnit___lam__2(v_00_u03b2_2200_, v_x_2201_, v_init_2202_, v_f_2203_, v___y_2204_);
lean_dec_ref(v___y_2204_);
return v_res_2206_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__0(lean_object* v_x_2209_){
_start:
{
if (lean_obj_tag(v_x_2209_) == 0)
{
lean_object* v___x_2210_; 
v___x_2210_ = lean_box(0);
return v___x_2210_;
}
else
{
lean_object* v_head_2211_; lean_object* v_tail_2212_; lean_object* v___x_2214_; uint8_t v_isShared_2215_; uint8_t v_isSharedCheck_2220_; 
v_head_2211_ = lean_ctor_get(v_x_2209_, 0);
v_tail_2212_ = lean_ctor_get(v_x_2209_, 1);
v_isSharedCheck_2220_ = !lean_is_exclusive(v_x_2209_);
if (v_isSharedCheck_2220_ == 0)
{
v___x_2214_ = v_x_2209_;
v_isShared_2215_ = v_isSharedCheck_2220_;
goto v_resetjp_2213_;
}
else
{
lean_inc(v_tail_2212_);
lean_inc(v_head_2211_);
lean_dec(v_x_2209_);
v___x_2214_ = lean_box(0);
v_isShared_2215_ = v_isSharedCheck_2220_;
goto v_resetjp_2213_;
}
v_resetjp_2213_:
{
lean_object* v___x_2217_; 
if (v_isShared_2215_ == 0)
{
lean_ctor_set_tag(v___x_2214_, 0);
v___x_2217_ = v___x_2214_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2219_; 
v_reuseFailAlloc_2219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2219_, 0, v_head_2211_);
lean_ctor_set(v_reuseFailAlloc_2219_, 1, v_tail_2212_);
v___x_2217_ = v_reuseFailAlloc_2219_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
lean_object* v___x_2218_; 
v___x_2218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
return v___x_2218_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__1(lean_object* v_f_2221_, lean_object* v_ctx_2222_, lean_object* v_a_2223_, lean_object* v_b_2224_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = lean_apply_4(v_f_2221_, v_a_2223_, v_b_2224_, v_ctx_2222_, lean_box(0));
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__1___boxed(lean_object* v_f_2227_, lean_object* v_ctx_2228_, lean_object* v_a_2229_, lean_object* v_b_2230_, lean_object* v___y_2231_){
_start:
{
lean_object* v_res_2232_; 
v_res_2232_ = l_Std_Async_ContextAsync_instForInList___redArg___lam__1(v_f_2227_, v_ctx_2228_, v_a_2229_, v_b_2230_);
return v_res_2232_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__2(lean_object* v___f_2233_, lean_object* v_00_u03b2_2234_, lean_object* v_xs_2235_, lean_object* v_init_2236_, lean_object* v_f_2237_, lean_object* v_ctx_2238_){
_start:
{
lean_object* v___f_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___f_2240_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInList___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_2240_, 0, v_f_2237_);
lean_closure_set(v___f_2240_, 1, v_ctx_2238_);
v___x_2241_ = lean_unsigned_to_nat(0u);
v___x_2242_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2233_, v___f_2240_, v___x_2241_, v_xs_2235_, v_init_2236_);
return v___x_2242_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___lam__2___boxed(lean_object* v___f_2243_, lean_object* v_00_u03b2_2244_, lean_object* v_xs_2245_, lean_object* v_init_2246_, lean_object* v_f_2247_, lean_object* v_ctx_2248_, lean_object* v___y_2249_){
_start:
{
lean_object* v_res_2250_; 
v_res_2250_ = l_Std_Async_ContextAsync_instForInList___redArg___lam__2(v___f_2243_, v_00_u03b2_2244_, v_xs_2245_, v_init_2246_, v_f_2247_, v_ctx_2248_);
return v_res_2250_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg(){
_start:
{
lean_object* v___f_2255_; 
v___f_2255_ = ((lean_object*)(l_Std_Async_ContextAsync_instForInList___redArg___closed__1));
return v___f_2255_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList___redArg___boxed(lean_object* v___dummy_2256_){
_start:
{
lean_object* v_res_2257_; 
v_res_2257_ = l_Std_Async_ContextAsync_instForInList___redArg();
return v_res_2257_;
}
}
static lean_object* _init_l_Std_Async_ContextAsync_instForInList___closed__0(void){
_start:
{
lean_object* v___x_2258_; 
v___x_2258_ = l_Std_Async_ContextAsync_instForInList___redArg();
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInList(lean_object* v_00_u03b1_2259_){
_start:
{
lean_object* v___x_2260_; 
v___x_2260_ = lean_obj_once(&l_Std_Async_ContextAsync_instForInList___closed__0, &l_Std_Async_ContextAsync_instForInList___closed__0_once, _init_l_Std_Async_ContextAsync_instForInList___closed__0);
return v___x_2260_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__1(lean_object* v_xs_2261_, lean_object* v_i_2262_){
_start:
{
lean_object* v___x_2263_; uint8_t v___x_2264_; 
v___x_2263_ = lean_array_get_size(v_xs_2261_);
v___x_2264_ = lean_nat_dec_lt(v_i_2262_, v___x_2263_);
if (v___x_2264_ == 0)
{
lean_object* v___x_2265_; 
v___x_2265_ = lean_box(0);
return v___x_2265_;
}
else
{
lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2266_ = lean_array_fget_borrowed(v_xs_2261_, v_i_2262_);
v___x_2267_ = lean_unsigned_to_nat(1u);
v___x_2268_ = lean_nat_add(v_i_2262_, v___x_2267_);
lean_inc(v___x_2266_);
v___x_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2269_, 0, v___x_2266_);
lean_ctor_set(v___x_2269_, 1, v___x_2268_);
v___x_2270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2270_, 0, v___x_2269_);
return v___x_2270_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__1___boxed(lean_object* v_xs_2271_, lean_object* v_i_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l_Std_Async_ContextAsync_instForInArray___redArg___lam__1(v_xs_2271_, v_i_2272_);
lean_dec(v_i_2272_);
lean_dec_ref(v_xs_2271_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__0(lean_object* v_00_u03b2_2274_, lean_object* v_xs_2275_, lean_object* v_init_2276_, lean_object* v_f_2277_, lean_object* v_ctx_2278_){
_start:
{
lean_object* v___f_2280_; lean_object* v___f_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; 
v___f_2280_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInList___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_2280_, 0, v_f_2277_);
lean_closure_set(v___f_2280_, 1, v_ctx_2278_);
v___f_2281_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInArray___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2281_, 0, v_xs_2275_);
v___x_2282_ = lean_unsigned_to_nat(0u);
v___x_2283_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2281_, v___f_2280_, v___x_2282_, v___x_2282_, v_init_2276_);
return v___x_2283_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___lam__0___boxed(lean_object* v_00_u03b2_2284_, lean_object* v_xs_2285_, lean_object* v_init_2286_, lean_object* v_f_2287_, lean_object* v_ctx_2288_, lean_object* v___y_2289_){
_start:
{
lean_object* v_res_2290_; 
v_res_2290_ = l_Std_Async_ContextAsync_instForInArray___redArg___lam__0(v_00_u03b2_2284_, v_xs_2285_, v_init_2286_, v_f_2287_, v_ctx_2288_);
return v_res_2290_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg(){
_start:
{
lean_object* v___f_2293_; 
v___f_2293_ = ((lean_object*)(l_Std_Async_ContextAsync_instForInArray___redArg___closed__0));
return v___f_2293_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray___redArg___boxed(lean_object* v___dummy_2294_){
_start:
{
lean_object* v_res_2295_; 
v_res_2295_ = l_Std_Async_ContextAsync_instForInArray___redArg();
return v_res_2295_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInArray(lean_object* v_00_u03b1_2296_){
_start:
{
lean_object* v___f_2297_; 
v___f_2297_ = ((lean_object*)(l_Std_Async_ContextAsync_instForInArray___redArg___closed__0));
return v___f_2297_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__0(lean_object* v_f_2298_, lean_object* v_ctx_2299_, lean_object* v_a_2300_, lean_object* v_b_2301_){
_start:
{
lean_object* v___x_2303_; 
v___x_2303_ = lean_apply_4(v_f_2298_, v_a_2300_, v_b_2301_, v_ctx_2299_, lean_box(0));
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__0___boxed(lean_object* v_f_2304_, lean_object* v_ctx_2305_, lean_object* v_a_2306_, lean_object* v_b_2307_, lean_object* v___y_2308_){
_start:
{
lean_object* v_res_2309_; 
v_res_2309_ = l_Std_Async_ContextAsync_instForInRangeNat___lam__0(v_f_2304_, v_ctx_2305_, v_a_2306_, v_b_2307_);
return v_res_2309_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__1(lean_object* v_stop_2310_, lean_object* v_step_2311_, lean_object* v_i_2312_){
_start:
{
uint8_t v___x_2313_; 
v___x_2313_ = lean_nat_dec_lt(v_i_2312_, v_stop_2310_);
if (v___x_2313_ == 0)
{
lean_object* v___x_2314_; 
lean_dec(v_i_2312_);
v___x_2314_ = lean_box(0);
return v___x_2314_;
}
else
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
v___x_2315_ = lean_nat_add(v_i_2312_, v_step_2311_);
v___x_2316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2316_, 0, v_i_2312_);
lean_ctor_set(v___x_2316_, 1, v___x_2315_);
v___x_2317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2317_, 0, v___x_2316_);
return v___x_2317_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__1___boxed(lean_object* v_stop_2318_, lean_object* v_step_2319_, lean_object* v_i_2320_){
_start:
{
lean_object* v_res_2321_; 
v_res_2321_ = l_Std_Async_ContextAsync_instForInRangeNat___lam__1(v_stop_2318_, v_step_2319_, v_i_2320_);
lean_dec(v_step_2319_);
lean_dec(v_stop_2318_);
return v_res_2321_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__2(lean_object* v_00_u03b2_2322_, lean_object* v_r_2323_, lean_object* v_init_2324_, lean_object* v_f_2325_, lean_object* v_ctx_2326_){
_start:
{
lean_object* v_start_2328_; lean_object* v_stop_2329_; lean_object* v_step_2330_; lean_object* v___f_2331_; lean_object* v___f_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; 
v_start_2328_ = lean_ctor_get(v_r_2323_, 0);
lean_inc(v_start_2328_);
v_stop_2329_ = lean_ctor_get(v_r_2323_, 1);
lean_inc(v_stop_2329_);
v_step_2330_ = lean_ctor_get(v_r_2323_, 2);
lean_inc(v_step_2330_);
lean_dec_ref(v_r_2323_);
v___f_2331_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRangeNat___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2331_, 0, v_f_2325_);
lean_closure_set(v___f_2331_, 1, v_ctx_2326_);
v___f_2332_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRangeNat___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2332_, 0, v_stop_2329_);
lean_closure_set(v___f_2332_, 1, v_step_2330_);
v___x_2333_ = lean_unsigned_to_nat(0u);
v___x_2334_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2332_, v___f_2331_, v___x_2333_, v_start_2328_, v_init_2324_);
return v___x_2334_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRangeNat___lam__2___boxed(lean_object* v_00_u03b2_2335_, lean_object* v_r_2336_, lean_object* v_init_2337_, lean_object* v_f_2338_, lean_object* v_ctx_2339_, lean_object* v___y_2340_){
_start:
{
lean_object* v_res_2341_; 
v_res_2341_ = l_Std_Async_ContextAsync_instForInRangeNat___lam__2(v_00_u03b2_2335_, v_r_2336_, v_init_2337_, v_f_2338_, v_ctx_2339_);
return v_res_2341_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__1(lean_object* v_upper_2344_, lean_object* v_i_2345_){
_start:
{
uint8_t v___x_2346_; 
v___x_2346_ = lean_nat_dec_lt(v_i_2345_, v_upper_2344_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; 
lean_dec(v_i_2345_);
v___x_2347_ = lean_box(0);
return v___x_2347_;
}
else
{
lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2348_ = lean_unsigned_to_nat(1u);
v___x_2349_ = lean_nat_add(v_i_2345_, v___x_2348_);
v___x_2350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2350_, 0, v_i_2345_);
lean_ctor_set(v___x_2350_, 1, v___x_2349_);
v___x_2351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2351_, 0, v___x_2350_);
return v___x_2351_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__1___boxed(lean_object* v_upper_2352_, lean_object* v_i_2353_){
_start:
{
lean_object* v_res_2354_; 
v_res_2354_ = l_Std_Async_ContextAsync_instForInRcoNat___lam__1(v_upper_2352_, v_i_2353_);
lean_dec(v_upper_2352_);
return v_res_2354_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__0(lean_object* v_00_u03b2_2355_, lean_object* v_r_2356_, lean_object* v_init_2357_, lean_object* v_f_2358_, lean_object* v_ctx_2359_){
_start:
{
lean_object* v_lower_2361_; lean_object* v_upper_2362_; lean_object* v___f_2363_; lean_object* v___f_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; 
v_lower_2361_ = lean_ctor_get(v_r_2356_, 0);
lean_inc(v_lower_2361_);
v_upper_2362_ = lean_ctor_get(v_r_2356_, 1);
lean_inc(v_upper_2362_);
lean_dec_ref(v_r_2356_);
v___f_2363_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRangeNat___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2363_, 0, v_f_2358_);
lean_closure_set(v___f_2363_, 1, v_ctx_2359_);
v___f_2364_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRcoNat___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2364_, 0, v_upper_2362_);
v___x_2365_ = lean_unsigned_to_nat(0u);
v___x_2366_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2364_, v___f_2363_, v___x_2365_, v_lower_2361_, v_init_2357_);
return v___x_2366_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRcoNat___lam__0___boxed(lean_object* v_00_u03b2_2367_, lean_object* v_r_2368_, lean_object* v_init_2369_, lean_object* v_f_2370_, lean_object* v_ctx_2371_, lean_object* v___y_2372_){
_start:
{
lean_object* v_res_2373_; 
v_res_2373_ = l_Std_Async_ContextAsync_instForInRcoNat___lam__0(v_00_u03b2_2367_, v_r_2368_, v_init_2369_, v_f_2370_, v_ctx_2371_);
return v_res_2373_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__1(lean_object* v_r_2376_, lean_object* v_i_2377_){
_start:
{
uint8_t v___x_2378_; 
v___x_2378_ = lean_nat_dec_lt(v_i_2377_, v_r_2376_);
if (v___x_2378_ == 0)
{
lean_object* v___x_2379_; 
lean_dec(v_i_2377_);
v___x_2379_ = lean_box(0);
return v___x_2379_;
}
else
{
lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2380_ = lean_unsigned_to_nat(1u);
v___x_2381_ = lean_nat_add(v_i_2377_, v___x_2380_);
v___x_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2382_, 0, v_i_2377_);
lean_ctor_set(v___x_2382_, 1, v___x_2381_);
v___x_2383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2383_, 0, v___x_2382_);
return v___x_2383_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__1___boxed(lean_object* v_r_2384_, lean_object* v_i_2385_){
_start:
{
lean_object* v_res_2386_; 
v_res_2386_ = l_Std_Async_ContextAsync_instForInRioNat___lam__1(v_r_2384_, v_i_2385_);
lean_dec(v_r_2384_);
return v_res_2386_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__0(lean_object* v_00_u03b2_2387_, lean_object* v_r_2388_, lean_object* v_init_2389_, lean_object* v_f_2390_, lean_object* v_ctx_2391_){
_start:
{
lean_object* v___f_2393_; lean_object* v___f_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; 
v___f_2393_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRangeNat___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2393_, 0, v_f_2390_);
lean_closure_set(v___f_2393_, 1, v_ctx_2391_);
v___f_2394_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_instForInRioNat___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2394_, 0, v_r_2388_);
v___x_2395_ = lean_unsigned_to_nat(0u);
v___x_2396_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_2394_, v___f_2393_, v___x_2395_, v___x_2395_, v_init_2389_);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_instForInRioNat___lam__0___boxed(lean_object* v_00_u03b2_2397_, lean_object* v_r_2398_, lean_object* v_init_2399_, lean_object* v_f_2400_, lean_object* v_ctx_2401_, lean_object* v___y_2402_){
_start:
{
lean_object* v_res_2403_; 
v_res_2403_ = l_Std_Async_ContextAsync_instForInRioNat___lam__0(v_00_u03b2_2397_, v_r_2398_, v_init_2399_, v_f_2400_, v_ctx_2401_);
return v_res_2403_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__4(lean_object* v_a_2406_, lean_object* v___x_2407_, lean_object* v___f_2408_, lean_object* v_x_2409_){
_start:
{
if (lean_obj_tag(v_x_2409_) == 0)
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2419_; 
lean_dec_ref(v___f_2408_);
lean_dec(v___x_2407_);
lean_dec_ref(v_a_2406_);
v_a_2411_ = lean_ctor_get(v_x_2409_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v_x_2409_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2413_ = v_x_2409_;
v_isShared_2414_ = v_isSharedCheck_2419_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v_x_2409_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2419_;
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
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v_a_2411_);
v___x_2416_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
lean_object* v___x_2417_; 
v___x_2417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2416_);
return v___x_2417_;
}
}
}
else
{
lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2431_; 
v_isSharedCheck_2431_ = !lean_is_exclusive(v_x_2409_);
if (v_isSharedCheck_2431_ == 0)
{
lean_object* v_unused_2432_; 
v_unused_2432_ = lean_ctor_get(v_x_2409_, 0);
lean_dec(v_unused_2432_);
v___x_2421_ = v_x_2409_;
v_isShared_2422_ = v_isSharedCheck_2431_;
goto v_resetjp_2420_;
}
else
{
lean_dec(v_x_2409_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2431_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2423_; uint8_t v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2427_; 
v___x_2423_ = lean_unsigned_to_nat(0u);
v___x_2424_ = 0;
v___x_2425_ = l_Std_CancellationContext_cancel(v_a_2406_, v___x_2407_);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v___x_2425_);
v___x_2427_ = v___x_2421_;
goto v_reusejp_2426_;
}
else
{
lean_object* v_reuseFailAlloc_2430_; 
v_reuseFailAlloc_2430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2430_, 0, v___x_2425_);
v___x_2427_ = v_reuseFailAlloc_2430_;
goto v_reusejp_2426_;
}
v_reusejp_2426_:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2428_, 0, v___x_2427_);
v___x_2429_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2423_, v___x_2424_, v___x_2428_, v___f_2408_);
return v___x_2429_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__4___boxed(lean_object* v_a_2433_, lean_object* v___x_2434_, lean_object* v___f_2435_, lean_object* v_x_2436_, lean_object* v___y_2437_){
_start:
{
lean_object* v_res_2438_; 
v_res_2438_ = l_Std_Async_ContextAsync_race___redArg___lam__4(v_a_2433_, v___x_2434_, v___f_2435_, v_x_2436_);
return v_res_2438_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__0(lean_object* v_a_2439_, lean_object* v_a_2440_, lean_object* v_x_2441_){
_start:
{
if (lean_obj_tag(v_x_2441_) == 0)
{
lean_object* v_a_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2451_; 
lean_dec_ref(v_a_2440_);
lean_dec_ref(v_a_2439_);
v_a_2443_ = lean_ctor_get(v_x_2441_, 0);
v_isSharedCheck_2451_ = !lean_is_exclusive(v_x_2441_);
if (v_isSharedCheck_2451_ == 0)
{
v___x_2445_ = v_x_2441_;
v_isShared_2446_ = v_isSharedCheck_2451_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_a_2443_);
lean_dec(v_x_2441_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2451_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v___x_2448_; 
if (v_isShared_2446_ == 0)
{
v___x_2448_ = v___x_2445_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v_a_2443_);
v___x_2448_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
lean_object* v___x_2449_; 
v___x_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2449_, 0, v___x_2448_);
return v___x_2449_;
}
}
}
else
{
lean_object* v_a_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2467_; 
v_a_2452_ = lean_ctor_get(v_x_2441_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v_x_2441_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2454_ = v_x_2441_;
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_a_2452_);
lean_dec(v_x_2441_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___f_2456_; lean_object* v___x_2457_; lean_object* v___f_2458_; lean_object* v___x_2459_; uint8_t v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2463_; 
v___f_2456_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2456_, 0, v_a_2452_);
v___x_2457_ = lean_box(2);
v___f_2458_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__4___boxed), 5, 3);
lean_closure_set(v___f_2458_, 0, v_a_2439_);
lean_closure_set(v___f_2458_, 1, v___x_2457_);
lean_closure_set(v___f_2458_, 2, v___f_2456_);
v___x_2459_ = lean_unsigned_to_nat(0u);
v___x_2460_ = 0;
v___x_2461_ = l_Std_CancellationContext_cancel(v_a_2440_, v___x_2457_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 0, v___x_2461_);
v___x_2463_ = v___x_2454_;
goto v_reusejp_2462_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v___x_2461_);
v___x_2463_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2462_;
}
v_reusejp_2462_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; 
v___x_2464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
v___x_2465_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2459_, v___x_2460_, v___x_2464_, v___f_2458_);
return v___x_2465_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__0___boxed(lean_object* v_a_2468_, lean_object* v_a_2469_, lean_object* v_x_2470_, lean_object* v___y_2471_){
_start:
{
lean_object* v_res_2472_; 
v_res_2472_ = l_Std_Async_ContextAsync_race___redArg___lam__0(v_a_2468_, v_a_2469_, v_x_2470_);
return v_res_2472_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__1(lean_object* v_a_2473_, lean_object* v_a_2474_, lean_object* v_result_2475_){
_start:
{
lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; 
v___x_2477_ = lean_io_promise_resolve(v_result_2475_, v_a_2473_);
v___x_2478_ = lean_box(2);
v___x_2479_ = l_Std_CancellationContext_cancel(v_a_2474_, v___x_2478_);
return v___x_2479_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__1___boxed(lean_object* v_a_2480_, lean_object* v_a_2481_, lean_object* v_result_2482_, lean_object* v___y_2483_){
_start:
{
lean_object* v_res_2484_; 
v_res_2484_ = l_Std_Async_ContextAsync_race___redArg___lam__1(v_a_2480_, v_a_2481_, v_result_2482_);
lean_dec(v_a_2480_);
return v_res_2484_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__5(lean_object* v_a_2485_, lean_object* v___f_2486_, lean_object* v___x_2487_, uint8_t v___x_2488_, lean_object* v___f_2489_, lean_object* v_x_2490_){
_start:
{
if (lean_obj_tag(v_x_2490_) == 0)
{
lean_object* v_a_2492_; lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2500_; 
lean_dec_ref(v___f_2489_);
lean_dec(v___x_2487_);
lean_dec_ref(v___f_2486_);
lean_dec_ref(v_a_2485_);
v_a_2492_ = lean_ctor_get(v_x_2490_, 0);
v_isSharedCheck_2500_ = !lean_is_exclusive(v_x_2490_);
if (v_isSharedCheck_2500_ == 0)
{
v___x_2494_ = v_x_2490_;
v_isShared_2495_ = v_isSharedCheck_2500_;
goto v_resetjp_2493_;
}
else
{
lean_inc(v_a_2492_);
lean_dec(v_x_2490_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2500_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2497_; 
if (v_isShared_2495_ == 0)
{
v___x_2497_ = v___x_2494_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2499_; 
v_reuseFailAlloc_2499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2499_, 0, v_a_2492_);
v___x_2497_ = v_reuseFailAlloc_2499_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
lean_object* v___x_2498_; 
v___x_2498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2498_, 0, v___x_2497_);
return v___x_2498_;
}
}
}
else
{
lean_object* v___x_2502_; uint8_t v_isShared_2503_; uint8_t v_isSharedCheck_2510_; 
v_isSharedCheck_2510_ = !lean_is_exclusive(v_x_2490_);
if (v_isSharedCheck_2510_ == 0)
{
lean_object* v_unused_2511_; 
v_unused_2511_ = lean_ctor_get(v_x_2490_, 0);
lean_dec(v_unused_2511_);
v___x_2502_ = v_x_2490_;
v_isShared_2503_ = v_isSharedCheck_2510_;
goto v_resetjp_2501_;
}
else
{
lean_dec(v_x_2490_);
v___x_2502_ = lean_box(0);
v_isShared_2503_ = v_isSharedCheck_2510_;
goto v_resetjp_2501_;
}
v_resetjp_2501_:
{
lean_object* v___x_2504_; lean_object* v___x_2506_; 
lean_inc(v___x_2487_);
v___x_2504_ = l_BaseIO_chainTask___redArg(v_a_2485_, v___f_2486_, v___x_2487_, v___x_2488_);
if (v_isShared_2503_ == 0)
{
lean_ctor_set(v___x_2502_, 0, v___x_2504_);
v___x_2506_ = v___x_2502_;
goto v_reusejp_2505_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v___x_2504_);
v___x_2506_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2505_;
}
v_reusejp_2505_:
{
lean_object* v___x_2507_; lean_object* v___x_2508_; 
v___x_2507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2506_);
v___x_2508_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2487_, v___x_2488_, v___x_2507_, v___f_2489_);
return v___x_2508_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__5___boxed(lean_object* v_a_2512_, lean_object* v___f_2513_, lean_object* v___x_2514_, lean_object* v___x_2515_, lean_object* v___f_2516_, lean_object* v_x_2517_, lean_object* v___y_2518_){
_start:
{
uint8_t v___x_4045__boxed_2519_; lean_object* v_res_2520_; 
v___x_4045__boxed_2519_ = lean_unbox(v___x_2515_);
v_res_2520_ = l_Std_Async_ContextAsync_race___redArg___lam__5(v_a_2512_, v___f_2513_, v___x_2514_, v___x_4045__boxed_2519_, v___f_2516_, v_x_2517_);
return v_res_2520_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__2(lean_object* v_a_2521_, lean_object* v_a_2522_, lean_object* v___f_2523_, lean_object* v___f_2524_, lean_object* v_a_2525_, lean_object* v_a_2526_, lean_object* v_x_2527_){
_start:
{
if (lean_obj_tag(v_x_2527_) == 0)
{
lean_object* v_a_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2537_; 
lean_dec_ref(v_a_2526_);
lean_dec_ref(v_a_2525_);
lean_dec_ref(v___f_2524_);
lean_dec_ref(v___f_2523_);
lean_dec_ref(v_a_2522_);
lean_dec_ref(v_a_2521_);
v_a_2529_ = lean_ctor_get(v_x_2527_, 0);
v_isSharedCheck_2537_ = !lean_is_exclusive(v_x_2527_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2531_ = v_x_2527_;
v_isShared_2532_ = v_isSharedCheck_2537_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_a_2529_);
lean_dec(v_x_2527_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2537_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
lean_object* v___x_2534_; 
if (v_isShared_2532_ == 0)
{
v___x_2534_ = v___x_2531_;
goto v_reusejp_2533_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v_a_2529_);
v___x_2534_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2533_;
}
v_reusejp_2533_:
{
lean_object* v___x_2535_; 
v___x_2535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2534_);
return v___x_2535_;
}
}
}
else
{
lean_object* v_a_2538_; lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2555_; 
v_a_2538_ = lean_ctor_get(v_x_2527_, 0);
v_isSharedCheck_2555_ = !lean_is_exclusive(v_x_2527_);
if (v_isSharedCheck_2555_ == 0)
{
v___x_2540_ = v_x_2527_;
v_isShared_2541_ = v_isSharedCheck_2555_;
goto v_resetjp_2539_;
}
else
{
lean_inc(v_a_2538_);
lean_dec(v_x_2527_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2555_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___f_2542_; lean_object* v___f_2543_; lean_object* v___f_2544_; lean_object* v___x_2545_; uint8_t v___x_2546_; lean_object* v___x_2547_; lean_object* v___f_2548_; lean_object* v___x_2549_; lean_object* v___x_2551_; 
lean_inc_n(v_a_2538_, 2);
v___f_2542_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2542_, 0, v_a_2538_);
lean_closure_set(v___f_2542_, 1, v_a_2521_);
v___f_2543_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2543_, 0, v_a_2538_);
lean_closure_set(v___f_2543_, 1, v_a_2522_);
v___f_2544_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_raceAll___redArg___lam__10___boxed), 5, 3);
lean_closure_set(v___f_2544_, 0, v_a_2538_);
lean_closure_set(v___f_2544_, 1, v___f_2523_);
lean_closure_set(v___f_2544_, 2, v___f_2524_);
v___x_2545_ = lean_unsigned_to_nat(0u);
v___x_2546_ = 0;
v___x_2547_ = lean_box(v___x_2546_);
v___f_2548_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__5___boxed), 7, 5);
lean_closure_set(v___f_2548_, 0, v_a_2525_);
lean_closure_set(v___f_2548_, 1, v___f_2543_);
lean_closure_set(v___f_2548_, 2, v___x_2545_);
lean_closure_set(v___f_2548_, 3, v___x_2547_);
lean_closure_set(v___f_2548_, 4, v___f_2544_);
v___x_2549_ = l_BaseIO_chainTask___redArg(v_a_2526_, v___f_2542_, v___x_2545_, v___x_2546_);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 0, v___x_2549_);
v___x_2551_ = v___x_2540_;
goto v_reusejp_2550_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v___x_2549_);
v___x_2551_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2550_;
}
v_reusejp_2550_:
{
lean_object* v___x_2552_; lean_object* v___x_2553_; 
v___x_2552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2552_, 0, v___x_2551_);
v___x_2553_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2545_, v___x_2546_, v___x_2552_, v___f_2548_);
return v___x_2553_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__2___boxed(lean_object* v_a_2556_, lean_object* v_a_2557_, lean_object* v___f_2558_, lean_object* v___f_2559_, lean_object* v_a_2560_, lean_object* v_a_2561_, lean_object* v_x_2562_, lean_object* v___y_2563_){
_start:
{
lean_object* v_res_2564_; 
v_res_2564_ = l_Std_Async_ContextAsync_race___redArg___lam__2(v_a_2556_, v_a_2557_, v___f_2558_, v___f_2559_, v_a_2560_, v_a_2561_, v_x_2562_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__3(lean_object* v_a_2565_, lean_object* v_a_2566_, lean_object* v___f_2567_, lean_object* v___f_2568_, lean_object* v_a_2569_, lean_object* v_x_2570_){
_start:
{
if (lean_obj_tag(v_x_2570_) == 0)
{
lean_object* v_a_2572_; lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2580_; 
lean_dec_ref(v_a_2569_);
lean_dec_ref(v___f_2568_);
lean_dec_ref(v___f_2567_);
lean_dec_ref(v_a_2566_);
lean_dec_ref(v_a_2565_);
v_a_2572_ = lean_ctor_get(v_x_2570_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v_x_2570_);
if (v_isSharedCheck_2580_ == 0)
{
v___x_2574_ = v_x_2570_;
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
else
{
lean_inc(v_a_2572_);
lean_dec(v_x_2570_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
lean_object* v___x_2577_; 
if (v_isShared_2575_ == 0)
{
v___x_2577_ = v___x_2574_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_a_2572_);
v___x_2577_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
lean_object* v___x_2578_; 
v___x_2578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2578_, 0, v___x_2577_);
return v___x_2578_;
}
}
}
else
{
lean_object* v_a_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2594_; 
v_a_2581_ = lean_ctor_get(v_x_2570_, 0);
v_isSharedCheck_2594_ = !lean_is_exclusive(v_x_2570_);
if (v_isSharedCheck_2594_ == 0)
{
v___x_2583_ = v_x_2570_;
v_isShared_2584_ = v_isSharedCheck_2594_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_a_2581_);
lean_dec(v_x_2570_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2594_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
lean_object* v___f_2585_; lean_object* v___x_2586_; uint8_t v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2590_; 
v___f_2585_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__2___boxed), 8, 6);
lean_closure_set(v___f_2585_, 0, v_a_2565_);
lean_closure_set(v___f_2585_, 1, v_a_2566_);
lean_closure_set(v___f_2585_, 2, v___f_2567_);
lean_closure_set(v___f_2585_, 3, v___f_2568_);
lean_closure_set(v___f_2585_, 4, v_a_2581_);
lean_closure_set(v___f_2585_, 5, v_a_2569_);
v___x_2586_ = lean_unsigned_to_nat(0u);
v___x_2587_ = 0;
v___x_2588_ = lean_io_promise_new();
if (v_isShared_2584_ == 0)
{
lean_ctor_set(v___x_2583_, 0, v___x_2588_);
v___x_2590_ = v___x_2583_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v___x_2588_);
v___x_2590_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
lean_object* v___x_2591_; lean_object* v___x_2592_; 
v___x_2591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2591_, 0, v___x_2590_);
v___x_2592_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2586_, v___x_2587_, v___x_2591_, v___f_2585_);
return v___x_2592_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__3___boxed(lean_object* v_a_2595_, lean_object* v_a_2596_, lean_object* v___f_2597_, lean_object* v___f_2598_, lean_object* v_a_2599_, lean_object* v_x_2600_, lean_object* v___y_2601_){
_start:
{
lean_object* v_res_2602_; 
v_res_2602_ = l_Std_Async_ContextAsync_race___redArg___lam__3(v_a_2595_, v_a_2596_, v___f_2597_, v___f_2598_, v_a_2599_, v_x_2600_);
return v_res_2602_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__6(lean_object* v_a_2603_, lean_object* v_a_2604_, lean_object* v___f_2605_, lean_object* v___f_2606_, lean_object* v_y_2607_, lean_object* v_prio_2608_, lean_object* v___f_2609_, lean_object* v_x_2610_){
_start:
{
if (lean_obj_tag(v_x_2610_) == 0)
{
lean_object* v_a_2612_; lean_object* v___x_2614_; uint8_t v_isShared_2615_; uint8_t v_isSharedCheck_2620_; 
lean_dec_ref(v___f_2609_);
lean_dec(v_prio_2608_);
lean_dec_ref(v_y_2607_);
lean_dec_ref(v___f_2606_);
lean_dec_ref(v___f_2605_);
lean_dec_ref(v_a_2604_);
lean_dec_ref(v_a_2603_);
v_a_2612_ = lean_ctor_get(v_x_2610_, 0);
v_isSharedCheck_2620_ = !lean_is_exclusive(v_x_2610_);
if (v_isSharedCheck_2620_ == 0)
{
v___x_2614_ = v_x_2610_;
v_isShared_2615_ = v_isSharedCheck_2620_;
goto v_resetjp_2613_;
}
else
{
lean_inc(v_a_2612_);
lean_dec(v_x_2610_);
v___x_2614_ = lean_box(0);
v_isShared_2615_ = v_isSharedCheck_2620_;
goto v_resetjp_2613_;
}
v_resetjp_2613_:
{
lean_object* v___x_2617_; 
if (v_isShared_2615_ == 0)
{
v___x_2617_ = v___x_2614_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2619_; 
v_reuseFailAlloc_2619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2619_, 0, v_a_2612_);
v___x_2617_ = v_reuseFailAlloc_2619_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
lean_object* v___x_2618_; 
v___x_2618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2618_, 0, v___x_2617_);
return v___x_2618_;
}
}
}
else
{
lean_object* v_a_2621_; lean_object* v___x_2623_; uint8_t v_isShared_2624_; uint8_t v_isSharedCheck_2638_; 
v_a_2621_ = lean_ctor_get(v_x_2610_, 0);
v_isSharedCheck_2638_ = !lean_is_exclusive(v_x_2610_);
if (v_isSharedCheck_2638_ == 0)
{
v___x_2623_ = v_x_2610_;
v_isShared_2624_ = v_isSharedCheck_2638_;
goto v_resetjp_2622_;
}
else
{
lean_inc(v_a_2621_);
lean_dec(v_x_2610_);
v___x_2623_ = lean_box(0);
v_isShared_2624_ = v_isSharedCheck_2638_;
goto v_resetjp_2622_;
}
v_resetjp_2622_:
{
lean_object* v___f_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; uint8_t v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; uint8_t v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2634_; 
lean_inc_ref(v_a_2603_);
v___f_2625_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__3___boxed), 7, 5);
lean_closure_set(v___f_2625_, 0, v_a_2603_);
lean_closure_set(v___f_2625_, 1, v_a_2604_);
lean_closure_set(v___f_2625_, 2, v___f_2605_);
lean_closure_set(v___f_2625_, 3, v___f_2606_);
lean_closure_set(v___f_2625_, 4, v_a_2621_);
v___x_2626_ = lean_apply_1(v_y_2607_, v_a_2603_);
v___x_2627_ = lean_unsigned_to_nat(0u);
v___x_2628_ = 0;
v___x_2629_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2629_, 0, lean_box(0));
lean_closure_set(v___x_2629_, 1, v___x_2626_);
v___x_2630_ = lean_io_as_task(v___x_2629_, v_prio_2608_);
v___x_2631_ = 1;
v___x_2632_ = lean_task_bind(v___x_2630_, v___f_2609_, v___x_2627_, v___x_2631_);
if (v_isShared_2624_ == 0)
{
lean_ctor_set(v___x_2623_, 0, v___x_2632_);
v___x_2634_ = v___x_2623_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v___x_2632_);
v___x_2634_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
lean_object* v___x_2635_; lean_object* v___x_2636_; 
v___x_2635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2634_);
v___x_2636_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2627_, v___x_2628_, v___x_2635_, v___f_2625_);
return v___x_2636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__6___boxed(lean_object* v_a_2639_, lean_object* v_a_2640_, lean_object* v___f_2641_, lean_object* v___f_2642_, lean_object* v_y_2643_, lean_object* v_prio_2644_, lean_object* v___f_2645_, lean_object* v_x_2646_, lean_object* v___y_2647_){
_start:
{
lean_object* v_res_2648_; 
v_res_2648_ = l_Std_Async_ContextAsync_race___redArg___lam__6(v_a_2639_, v_a_2640_, v___f_2641_, v___f_2642_, v_y_2643_, v_prio_2644_, v___f_2645_, v_x_2646_);
return v_res_2648_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__7(lean_object* v_a_2649_, lean_object* v___f_2650_, lean_object* v_y_2651_, lean_object* v_prio_2652_, lean_object* v___f_2653_, lean_object* v_x_2654_, lean_object* v___f_2655_, lean_object* v_x_2656_){
_start:
{
if (lean_obj_tag(v_x_2656_) == 0)
{
lean_object* v_a_2658_; lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2666_; 
lean_dec_ref(v___f_2655_);
lean_dec_ref(v_x_2654_);
lean_dec_ref(v___f_2653_);
lean_dec(v_prio_2652_);
lean_dec_ref(v_y_2651_);
lean_dec_ref(v___f_2650_);
lean_dec_ref(v_a_2649_);
v_a_2658_ = lean_ctor_get(v_x_2656_, 0);
v_isSharedCheck_2666_ = !lean_is_exclusive(v_x_2656_);
if (v_isSharedCheck_2666_ == 0)
{
v___x_2660_ = v_x_2656_;
v_isShared_2661_ = v_isSharedCheck_2666_;
goto v_resetjp_2659_;
}
else
{
lean_inc(v_a_2658_);
lean_dec(v_x_2656_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2666_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v___x_2663_; 
if (v_isShared_2661_ == 0)
{
v___x_2663_ = v___x_2660_;
goto v_reusejp_2662_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v_a_2658_);
v___x_2663_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2662_;
}
v_reusejp_2662_:
{
lean_object* v___x_2664_; 
v___x_2664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2663_);
return v___x_2664_;
}
}
}
else
{
lean_object* v_a_2667_; lean_object* v___x_2669_; uint8_t v_isShared_2670_; uint8_t v_isSharedCheck_2685_; 
v_a_2667_ = lean_ctor_get(v_x_2656_, 0);
v_isSharedCheck_2685_ = !lean_is_exclusive(v_x_2656_);
if (v_isSharedCheck_2685_ == 0)
{
v___x_2669_ = v_x_2656_;
v_isShared_2670_ = v_isSharedCheck_2685_;
goto v_resetjp_2668_;
}
else
{
lean_inc(v_a_2667_);
lean_dec(v_x_2656_);
v___x_2669_ = lean_box(0);
v_isShared_2670_ = v_isSharedCheck_2685_;
goto v_resetjp_2668_;
}
v_resetjp_2668_:
{
lean_object* v___f_2671_; lean_object* v___f_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; uint8_t v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; uint8_t v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2681_; 
lean_inc_ref_n(v_a_2649_, 2);
lean_inc(v_a_2667_);
v___f_2671_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2671_, 0, v_a_2667_);
lean_closure_set(v___f_2671_, 1, v_a_2649_);
lean_inc(v_prio_2652_);
v___f_2672_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__6___boxed), 9, 7);
lean_closure_set(v___f_2672_, 0, v_a_2667_);
lean_closure_set(v___f_2672_, 1, v_a_2649_);
lean_closure_set(v___f_2672_, 2, v___f_2650_);
lean_closure_set(v___f_2672_, 3, v___f_2671_);
lean_closure_set(v___f_2672_, 4, v_y_2651_);
lean_closure_set(v___f_2672_, 5, v_prio_2652_);
lean_closure_set(v___f_2672_, 6, v___f_2653_);
v___x_2673_ = lean_apply_1(v_x_2654_, v_a_2649_);
v___x_2674_ = lean_unsigned_to_nat(0u);
v___x_2675_ = 0;
v___x_2676_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2676_, 0, lean_box(0));
lean_closure_set(v___x_2676_, 1, v___x_2673_);
v___x_2677_ = lean_io_as_task(v___x_2676_, v_prio_2652_);
v___x_2678_ = 1;
v___x_2679_ = lean_task_bind(v___x_2677_, v___f_2655_, v___x_2674_, v___x_2678_);
if (v_isShared_2670_ == 0)
{
lean_ctor_set(v___x_2669_, 0, v___x_2679_);
v___x_2681_ = v___x_2669_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v___x_2679_);
v___x_2681_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
lean_object* v___x_2682_; lean_object* v___x_2683_; 
v___x_2682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2682_, 0, v___x_2681_);
v___x_2683_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2674_, v___x_2675_, v___x_2682_, v___f_2672_);
return v___x_2683_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__7___boxed(lean_object* v_a_2686_, lean_object* v___f_2687_, lean_object* v_y_2688_, lean_object* v_prio_2689_, lean_object* v___f_2690_, lean_object* v_x_2691_, lean_object* v___f_2692_, lean_object* v_x_2693_, lean_object* v___y_2694_){
_start:
{
lean_object* v_res_2695_; 
v_res_2695_ = l_Std_Async_ContextAsync_race___redArg___lam__7(v_a_2686_, v___f_2687_, v_y_2688_, v_prio_2689_, v___f_2690_, v_x_2691_, v___f_2692_, v_x_2693_);
return v_res_2695_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__8(lean_object* v___f_2696_, lean_object* v_y_2697_, lean_object* v_prio_2698_, lean_object* v___f_2699_, lean_object* v_x_2700_, lean_object* v___f_2701_, lean_object* v_a_2702_, lean_object* v_x_2703_){
_start:
{
if (lean_obj_tag(v_x_2703_) == 0)
{
lean_object* v_a_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2713_; 
lean_dec_ref(v_a_2702_);
lean_dec_ref(v___f_2701_);
lean_dec_ref(v_x_2700_);
lean_dec_ref(v___f_2699_);
lean_dec(v_prio_2698_);
lean_dec_ref(v_y_2697_);
lean_dec_ref(v___f_2696_);
v_a_2705_ = lean_ctor_get(v_x_2703_, 0);
v_isSharedCheck_2713_ = !lean_is_exclusive(v_x_2703_);
if (v_isSharedCheck_2713_ == 0)
{
v___x_2707_ = v_x_2703_;
v_isShared_2708_ = v_isSharedCheck_2713_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_a_2705_);
lean_dec(v_x_2703_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2713_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2710_; 
if (v_isShared_2708_ == 0)
{
v___x_2710_ = v___x_2707_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2712_; 
v_reuseFailAlloc_2712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2712_, 0, v_a_2705_);
v___x_2710_ = v_reuseFailAlloc_2712_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
lean_object* v___x_2711_; 
v___x_2711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2711_, 0, v___x_2710_);
return v___x_2711_;
}
}
}
else
{
lean_object* v_a_2714_; lean_object* v___x_2716_; uint8_t v_isShared_2717_; uint8_t v_isSharedCheck_2727_; 
v_a_2714_ = lean_ctor_get(v_x_2703_, 0);
v_isSharedCheck_2727_ = !lean_is_exclusive(v_x_2703_);
if (v_isSharedCheck_2727_ == 0)
{
v___x_2716_ = v_x_2703_;
v_isShared_2717_ = v_isSharedCheck_2727_;
goto v_resetjp_2715_;
}
else
{
lean_inc(v_a_2714_);
lean_dec(v_x_2703_);
v___x_2716_ = lean_box(0);
v_isShared_2717_ = v_isSharedCheck_2727_;
goto v_resetjp_2715_;
}
v_resetjp_2715_:
{
lean_object* v___f_2718_; lean_object* v___x_2719_; uint8_t v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2723_; 
v___f_2718_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__7___boxed), 9, 7);
lean_closure_set(v___f_2718_, 0, v_a_2714_);
lean_closure_set(v___f_2718_, 1, v___f_2696_);
lean_closure_set(v___f_2718_, 2, v_y_2697_);
lean_closure_set(v___f_2718_, 3, v_prio_2698_);
lean_closure_set(v___f_2718_, 4, v___f_2699_);
lean_closure_set(v___f_2718_, 5, v_x_2700_);
lean_closure_set(v___f_2718_, 6, v___f_2701_);
v___x_2719_ = lean_unsigned_to_nat(0u);
v___x_2720_ = 0;
v___x_2721_ = l_Std_CancellationContext_fork(v_a_2702_);
if (v_isShared_2717_ == 0)
{
lean_ctor_set(v___x_2716_, 0, v___x_2721_);
v___x_2723_ = v___x_2716_;
goto v_reusejp_2722_;
}
else
{
lean_object* v_reuseFailAlloc_2726_; 
v_reuseFailAlloc_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2726_, 0, v___x_2721_);
v___x_2723_ = v_reuseFailAlloc_2726_;
goto v_reusejp_2722_;
}
v_reusejp_2722_:
{
lean_object* v___x_2724_; lean_object* v___x_2725_; 
v___x_2724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2724_, 0, v___x_2723_);
v___x_2725_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2719_, v___x_2720_, v___x_2724_, v___f_2718_);
return v___x_2725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__8___boxed(lean_object* v___f_2728_, lean_object* v_y_2729_, lean_object* v_prio_2730_, lean_object* v___f_2731_, lean_object* v_x_2732_, lean_object* v___f_2733_, lean_object* v_a_2734_, lean_object* v_x_2735_, lean_object* v___y_2736_){
_start:
{
lean_object* v_res_2737_; 
v_res_2737_ = l_Std_Async_ContextAsync_race___redArg___lam__8(v___f_2728_, v_y_2729_, v_prio_2730_, v___f_2731_, v_x_2732_, v___f_2733_, v_a_2734_, v_x_2735_);
return v_res_2737_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__9(lean_object* v___f_2738_, lean_object* v_y_2739_, lean_object* v_prio_2740_, lean_object* v___f_2741_, lean_object* v_x_2742_, lean_object* v___f_2743_, lean_object* v_x_2744_){
_start:
{
if (lean_obj_tag(v_x_2744_) == 0)
{
lean_object* v_a_2746_; lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2754_; 
lean_dec_ref(v___f_2743_);
lean_dec_ref(v_x_2742_);
lean_dec_ref(v___f_2741_);
lean_dec(v_prio_2740_);
lean_dec_ref(v_y_2739_);
lean_dec_ref(v___f_2738_);
v_a_2746_ = lean_ctor_get(v_x_2744_, 0);
v_isSharedCheck_2754_ = !lean_is_exclusive(v_x_2744_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2748_ = v_x_2744_;
v_isShared_2749_ = v_isSharedCheck_2754_;
goto v_resetjp_2747_;
}
else
{
lean_inc(v_a_2746_);
lean_dec(v_x_2744_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2754_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v___x_2751_; 
if (v_isShared_2749_ == 0)
{
v___x_2751_ = v___x_2748_;
goto v_reusejp_2750_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_a_2746_);
v___x_2751_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2750_;
}
v_reusejp_2750_:
{
lean_object* v___x_2752_; 
v___x_2752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2751_);
return v___x_2752_;
}
}
}
else
{
lean_object* v_a_2755_; lean_object* v___x_2757_; uint8_t v_isShared_2758_; uint8_t v_isSharedCheck_2768_; 
v_a_2755_ = lean_ctor_get(v_x_2744_, 0);
v_isSharedCheck_2768_ = !lean_is_exclusive(v_x_2744_);
if (v_isSharedCheck_2768_ == 0)
{
v___x_2757_ = v_x_2744_;
v_isShared_2758_ = v_isSharedCheck_2768_;
goto v_resetjp_2756_;
}
else
{
lean_inc(v_a_2755_);
lean_dec(v_x_2744_);
v___x_2757_ = lean_box(0);
v_isShared_2758_ = v_isSharedCheck_2768_;
goto v_resetjp_2756_;
}
v_resetjp_2756_:
{
lean_object* v___f_2759_; lean_object* v___x_2760_; uint8_t v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2764_; 
lean_inc(v_a_2755_);
v___f_2759_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__8___boxed), 9, 7);
lean_closure_set(v___f_2759_, 0, v___f_2738_);
lean_closure_set(v___f_2759_, 1, v_y_2739_);
lean_closure_set(v___f_2759_, 2, v_prio_2740_);
lean_closure_set(v___f_2759_, 3, v___f_2741_);
lean_closure_set(v___f_2759_, 4, v_x_2742_);
lean_closure_set(v___f_2759_, 5, v___f_2743_);
lean_closure_set(v___f_2759_, 6, v_a_2755_);
v___x_2760_ = lean_unsigned_to_nat(0u);
v___x_2761_ = 0;
v___x_2762_ = l_Std_CancellationContext_fork(v_a_2755_);
if (v_isShared_2758_ == 0)
{
lean_ctor_set(v___x_2757_, 0, v___x_2762_);
v___x_2764_ = v___x_2757_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2767_; 
v_reuseFailAlloc_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2767_, 0, v___x_2762_);
v___x_2764_ = v_reuseFailAlloc_2767_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2765_, 0, v___x_2764_);
v___x_2766_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2760_, v___x_2761_, v___x_2765_, v___f_2759_);
return v___x_2766_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___lam__9___boxed(lean_object* v___f_2769_, lean_object* v_y_2770_, lean_object* v_prio_2771_, lean_object* v___f_2772_, lean_object* v_x_2773_, lean_object* v___f_2774_, lean_object* v_x_2775_, lean_object* v___y_2776_){
_start:
{
lean_object* v_res_2777_; 
v_res_2777_ = l_Std_Async_ContextAsync_race___redArg___lam__9(v___f_2769_, v_y_2770_, v_prio_2771_, v___f_2772_, v_x_2773_, v___f_2774_, v_x_2775_);
return v_res_2777_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg(lean_object* v_x_2778_, lean_object* v_y_2779_, lean_object* v_prio_2780_, lean_object* v_a_2781_){
_start:
{
lean_object* v___f_2783_; lean_object* v___f_2784_; lean_object* v___f_2785_; lean_object* v___x_2786_; uint8_t v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___f_2783_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_2784_ = ((lean_object*)(l_Std_Async_ContextAsync_raceAll___redArg___closed__0));
v___f_2785_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__9___boxed), 8, 6);
lean_closure_set(v___f_2785_, 0, v___f_2784_);
lean_closure_set(v___f_2785_, 1, v_y_2779_);
lean_closure_set(v___f_2785_, 2, v_prio_2780_);
lean_closure_set(v___f_2785_, 3, v___f_2783_);
lean_closure_set(v___f_2785_, 4, v_x_2778_);
lean_closure_set(v___f_2785_, 5, v___f_2783_);
v___x_2786_ = lean_unsigned_to_nat(0u);
v___x_2787_ = 0;
lean_inc_ref(v_a_2781_);
v___x_2788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2788_, 0, v_a_2781_);
v___x_2789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2789_, 0, v___x_2788_);
v___x_2790_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2786_, v___x_2787_, v___x_2789_, v___f_2785_);
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___redArg___boxed(lean_object* v_x_2791_, lean_object* v_y_2792_, lean_object* v_prio_2793_, lean_object* v_a_2794_, lean_object* v_a_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l_Std_Async_ContextAsync_race___redArg(v_x_2791_, v_y_2792_, v_prio_2793_, v_a_2794_);
lean_dec_ref(v_a_2794_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race(lean_object* v_00_u03b1_2797_, lean_object* v_inst_2798_, lean_object* v_x_2799_, lean_object* v_y_2800_, lean_object* v_prio_2801_, lean_object* v_a_2802_){
_start:
{
lean_object* v___f_2804_; lean_object* v___f_2805_; lean_object* v___f_2806_; lean_object* v___x_2807_; uint8_t v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; 
v___f_2804_ = ((lean_object*)(l_Std_Async_ContextAsync_concurrently___redArg___closed__0));
v___f_2805_ = ((lean_object*)(l_Std_Async_ContextAsync_raceAll___redArg___closed__0));
v___f_2806_ = lean_alloc_closure((void*)(l_Std_Async_ContextAsync_race___redArg___lam__9___boxed), 8, 6);
lean_closure_set(v___f_2806_, 0, v___f_2805_);
lean_closure_set(v___f_2806_, 1, v_y_2800_);
lean_closure_set(v___f_2806_, 2, v_prio_2801_);
lean_closure_set(v___f_2806_, 3, v___f_2804_);
lean_closure_set(v___f_2806_, 4, v_x_2799_);
lean_closure_set(v___f_2806_, 5, v___f_2804_);
v___x_2807_ = lean_unsigned_to_nat(0u);
v___x_2808_ = 0;
lean_inc_ref(v_a_2802_);
v___x_2809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2809_, 0, v_a_2802_);
v___x_2810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2810_, 0, v___x_2809_);
v___x_2811_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2807_, v___x_2808_, v___x_2810_, v___f_2806_);
return v___x_2811_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ContextAsync_race___boxed(lean_object* v_00_u03b1_2812_, lean_object* v_inst_2813_, lean_object* v_x_2814_, lean_object* v_y_2815_, lean_object* v_prio_2816_, lean_object* v_a_2817_, lean_object* v_a_2818_){
_start:
{
lean_object* v_res_2819_; 
v_res_2819_ = l_Std_Async_ContextAsync_race(v_00_u03b1_2812_, v_inst_2813_, v_x_2814_, v_y_2815_, v_prio_2816_, v_a_2817_);
lean_dec_ref(v_a_2817_);
lean_dec(v_inst_2813_);
return v_res_2819_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Selector_cancelled(lean_object* v_a_2820_){
_start:
{
lean_object* v___f_2822_; lean_object* v___x_2823_; uint8_t v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___f_2822_ = ((lean_object*)(l_Std_Async_ContextAsync_doneSelector___closed__0));
v___x_2823_ = lean_unsigned_to_nat(0u);
v___x_2824_ = 0;
lean_inc_ref(v_a_2820_);
v___x_2825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2825_, 0, v_a_2820_);
v___x_2826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2825_);
v___x_2827_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2823_, v___x_2824_, v___x_2826_, v___f_2822_);
return v___x_2827_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Selector_cancelled___boxed(lean_object* v_a_2828_, lean_object* v_a_2829_){
_start:
{
lean_object* v_res_2830_; 
v_res_2830_ = l_Std_Async_Selector_cancelled(v_a_2828_);
lean_dec_ref(v_a_2828_);
return v_res_2830_;
}
}
lean_object* runtime_initialize_Std_Internal_UV(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Timer(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_CancellationContext(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Async_ContextAsync(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_UV(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_CancellationContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Async_ContextAsync_instMonad = _init_l_Std_Async_ContextAsync_instMonad();
lean_mark_persistent(l_Std_Async_ContextAsync_instMonad);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Async_ContextAsync(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_UV(uint8_t builtin);
lean_object* initialize_Std_Async_Timer(uint8_t builtin);
lean_object* initialize_Std_Sync_CancellationContext(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Async_ContextAsync(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_UV(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_CancellationContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Async_ContextAsync(builtin);
}
#ifdef __cplusplus
}
#endif
