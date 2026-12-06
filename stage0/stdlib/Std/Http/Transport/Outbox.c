// Lean compiler output
// Module: Std.Http.Transport.Outbox
// Imports: public import Std.Http.Transport public import Std.Async.Watchdog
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_CancellationToken_selector(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t l_Std_Async_Watchdog_hasFired(lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* l_Std_CancellationContext_cancel(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Async_Watchdog_arm(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t l_Std_Async_Watchdog_disarm(lean_object*);
lean_object* l_Std_CancellationContext_new();
lean_object* l_Std_Async_Watchdog_new(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new();
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new___boxed(lean_object*);
static const lean_ctor_object l_Std_Http_Internal_Outbox_new___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_Internal_Outbox_new___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_new___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0(lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Internal_Outbox_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Internal_Outbox_send___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_send___redArg___closed__0_value;
static const lean_ctor_object l_Std_Http_Internal_Outbox_send___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Std_Http_Internal_Outbox_send___redArg___closed__0_value)}};
static const lean_object* l_Std_Http_Internal_Outbox_send___redArg___closed__1 = (const lean_object*)&l_Std_Http_Internal_Outbox_send___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_writing___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_writing___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_writing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_writing___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "no write completed within "};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__0_value;
static const lean_string_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " ms"};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___closed__0 = (const lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__2_value)}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__3 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__3_value;
static const lean_ctor_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__3_value)}};
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__4 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___closed__0 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__0 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__0_value;
static const lean_closure_object l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__1 = (const lean_object*)&l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___closed__0_value)}};
static const lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Outbox_awaitIdle___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_awaitIdle___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_failed___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_failed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_failed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_failed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Internal_Outbox_awaitWritten___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_awaitWritten___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new(){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = l_Std_CancellationContext_new();
lean_inc_ref(v___x_2_);
v___x_3_ = l_Std_Async_Watchdog_new(v___x_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
lean_object* v_a_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_13_; 
v_a_4_ = lean_ctor_get(v___x_3_, 0);
v_isSharedCheck_13_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_13_ == 0)
{
v___x_6_ = v___x_3_;
v_isShared_7_ = v_isSharedCheck_13_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_a_4_);
lean_dec(v___x_3_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_13_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
uint8_t v___x_8_; lean_object* v___x_9_; lean_object* v___x_11_; 
v___x_8_ = 0;
v___x_9_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_9_, 0, v___x_2_);
lean_ctor_set(v___x_9_, 1, v_a_4_);
lean_ctor_set_uint8(v___x_9_, sizeof(void*)*2, v___x_8_);
if (v_isShared_7_ == 0)
{
lean_ctor_set(v___x_6_, 0, v___x_9_);
v___x_11_ = v___x_6_;
goto v_reusejp_10_;
}
else
{
lean_object* v_reuseFailAlloc_12_; 
v_reuseFailAlloc_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_12_, 0, v___x_9_);
v___x_11_ = v_reuseFailAlloc_12_;
goto v_reusejp_10_;
}
v_reusejp_10_:
{
return v___x_11_;
}
}
}
else
{
lean_object* v_a_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_21_; 
lean_dec_ref(v___x_2_);
v_a_14_ = lean_ctor_get(v___x_3_, 0);
v_isSharedCheck_21_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_21_ == 0)
{
v___x_16_ = v___x_3_;
v_isShared_17_ = v_isSharedCheck_21_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_a_14_);
lean_dec(v___x_3_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_21_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v___x_19_; 
if (v_isShared_17_ == 0)
{
v___x_19_ = v___x_16_;
goto v_reusejp_18_;
}
else
{
lean_object* v_reuseFailAlloc_20_; 
v_reuseFailAlloc_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_20_, 0, v_a_14_);
v___x_19_ = v_reuseFailAlloc_20_;
goto v_reusejp_18_;
}
v_reusejp_18_:
{
return v___x_19_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new___boxed(lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new();
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___redArg(lean_object* v_socket_29_, lean_object* v_writeTimeout_30_){
_start:
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_32_ = ((lean_object*)(l_Std_Http_Internal_Outbox_new___redArg___closed__0));
v___x_33_ = lean_st_mk_ref(v___x_32_);
v___x_34_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new();
if (lean_obj_tag(v___x_34_) == 0)
{
lean_object* v_a_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_44_; 
v_a_35_ = lean_ctor_get(v___x_34_, 0);
v_isSharedCheck_44_ = !lean_is_exclusive(v___x_34_);
if (v_isSharedCheck_44_ == 0)
{
v___x_37_ = v___x_34_;
v_isShared_38_ = v_isSharedCheck_44_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_a_35_);
lean_dec(v___x_34_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_44_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_42_; 
v___x_39_ = lean_st_mk_ref(v_a_35_);
v___x_40_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_40_, 0, v_socket_29_);
lean_ctor_set(v___x_40_, 1, v_writeTimeout_30_);
lean_ctor_set(v___x_40_, 2, v___x_33_);
lean_ctor_set(v___x_40_, 3, v___x_39_);
if (v_isShared_38_ == 0)
{
lean_ctor_set(v___x_37_, 0, v___x_40_);
v___x_42_ = v___x_37_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v___x_40_);
v___x_42_ = v_reuseFailAlloc_43_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
return v___x_42_;
}
}
}
else
{
lean_object* v_a_45_; lean_object* v___x_47_; uint8_t v_isShared_48_; uint8_t v_isSharedCheck_52_; 
lean_dec(v___x_33_);
lean_dec(v_writeTimeout_30_);
lean_dec(v_socket_29_);
v_a_45_ = lean_ctor_get(v___x_34_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v___x_34_);
if (v_isSharedCheck_52_ == 0)
{
v___x_47_ = v___x_34_;
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
else
{
lean_inc(v_a_45_);
lean_dec(v___x_34_);
v___x_47_ = lean_box(0);
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
v_resetjp_46_:
{
lean_object* v___x_50_; 
if (v_isShared_48_ == 0)
{
v___x_50_ = v___x_47_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_45_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___redArg___boxed(lean_object* v_socket_53_, lean_object* v_writeTimeout_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Std_Http_Internal_Outbox_new___redArg(v_socket_53_, v_writeTimeout_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new(lean_object* v_00_u03b1_57_, lean_object* v_socket_58_, lean_object* v_writeTimeout_59_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Std_Http_Internal_Outbox_new___redArg(v_socket_58_, v_writeTimeout_59_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_new___boxed(lean_object* v_00_u03b1_62_, lean_object* v_socket_63_, lean_object* v_writeTimeout_64_, lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Std_Http_Internal_Outbox_new(v_00_u03b1_62_, v_socket_63_, v_writeTimeout_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___redArg(lean_object* v_outbox_67_){
_start:
{
lean_object* v_timer_69_; lean_object* v___x_70_; lean_object* v_ctx_71_; lean_object* v_watchdog_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_83_; 
v_timer_69_ = lean_ctor_get(v_outbox_67_, 3);
v___x_70_ = lean_st_ref_take(v_timer_69_);
v_ctx_71_ = lean_ctor_get(v___x_70_, 0);
v_watchdog_72_ = lean_ctor_get(v___x_70_, 1);
v_isSharedCheck_83_ = !lean_is_exclusive(v___x_70_);
if (v_isSharedCheck_83_ == 0)
{
v___x_74_ = v___x_70_;
v_isShared_75_ = v_isSharedCheck_83_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_watchdog_72_);
lean_inc(v_ctx_71_);
lean_dec(v___x_70_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_83_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
uint8_t v___x_76_; lean_object* v___x_78_; 
v___x_76_ = 1;
lean_inc_ref(v_ctx_71_);
if (v_isShared_75_ == 0)
{
v___x_78_ = v___x_74_;
goto v_reusejp_77_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v_ctx_71_);
lean_ctor_set(v_reuseFailAlloc_82_, 1, v_watchdog_72_);
v___x_78_ = v_reuseFailAlloc_82_;
goto v_reusejp_77_;
}
v_reusejp_77_:
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
lean_ctor_set_uint8(v___x_78_, sizeof(void*)*2, v___x_76_);
v___x_79_ = lean_st_ref_put(v_timer_69_, v___x_78_);
v___x_80_ = lean_box(2);
v___x_81_ = l_Std_CancellationContext_cancel(v_ctx_71_, v___x_80_);
return v___x_81_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___redArg___boxed(lean_object* v_outbox_84_, lean_object* v_a_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_Http_Internal_Outbox_stop___redArg(v_outbox_84_);
lean_dec_ref(v_outbox_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop(lean_object* v_00_u03b1_87_, lean_object* v_outbox_88_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Std_Http_Internal_Outbox_stop___redArg(v_outbox_88_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_stop___boxed(lean_object* v_00_u03b1_91_, lean_object* v_outbox_92_, lean_object* v_a_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_Http_Internal_Outbox_stop(v_00_u03b1_91_, v_outbox_92_);
lean_dec_ref(v_outbox_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg(lean_object* v_outbox_95_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_Timer_new();
if (lean_obj_tag(v___x_97_) == 0)
{
lean_object* v_a_98_; lean_object* v_timer_99_; lean_object* v___x_100_; uint8_t v_stopped_101_; uint8_t v_fst_103_; lean_object* v_snd_104_; 
v_a_98_ = lean_ctor_get(v___x_97_, 0);
lean_inc(v_a_98_);
lean_dec_ref_known(v___x_97_, 1);
v_timer_99_ = lean_ctor_get(v_outbox_95_, 3);
v___x_100_ = lean_st_ref_take(v_timer_99_);
v_stopped_101_ = lean_ctor_get_uint8(v___x_100_, sizeof(void*)*2);
if (v_stopped_101_ == 0)
{
uint8_t v___x_110_; 
lean_dec(v___x_100_);
v___x_110_ = 1;
lean_inc(v_a_98_);
v_fst_103_ = v___x_110_;
v_snd_104_ = v_a_98_;
goto v___jp_102_;
}
else
{
uint8_t v___x_111_; 
v___x_111_ = 0;
v_fst_103_ = v___x_111_;
v_snd_104_ = v___x_100_;
goto v___jp_102_;
}
v___jp_102_:
{
lean_object* v___x_105_; 
v___x_105_ = lean_st_ref_put(v_timer_99_, v_snd_104_);
if (v_fst_103_ == 0)
{
lean_object* v_ctx_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v_ctx_106_ = lean_ctor_get(v_a_98_, 0);
lean_inc_ref(v_ctx_106_);
lean_dec(v_a_98_);
v___x_107_ = lean_box(2);
v___x_108_ = l_Std_CancellationContext_cancel(v_ctx_106_, v___x_107_);
return v___x_108_;
}
else
{
lean_object* v___x_109_; 
lean_dec(v_a_98_);
v___x_109_ = lean_box(0);
return v___x_109_;
}
}
}
else
{
lean_object* v___x_112_; 
lean_dec_ref_known(v___x_97_, 1);
v___x_112_ = lean_box(0);
return v___x_112_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg___boxed(lean_object* v_outbox_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg(v_outbox_113_);
lean_dec_ref(v_outbox_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew(lean_object* v_00_u03b1_116_, lean_object* v_outbox_117_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg(v_outbox_117_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___boxed(lean_object* v_00_u03b1_120_, lean_object* v_outbox_121_, lean_object* v_a_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew(v_00_u03b1_120_, v_outbox_121_);
lean_dec_ref(v_outbox_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0(lean_object* v_as_124_, size_t v_i_125_, size_t v_stop_126_, lean_object* v_b_127_){
_start:
{
uint8_t v___x_128_; 
v___x_128_ = lean_usize_dec_eq(v_i_125_, v_stop_126_);
if (v___x_128_ == 0)
{
size_t v___x_129_; size_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_129_ = ((size_t)1ULL);
v___x_130_ = lean_usize_sub(v_i_125_, v___x_129_);
v___x_131_ = lean_array_uget_borrowed(v_as_124_, v___x_130_);
v___x_132_ = l_Array_append___redArg(v_b_127_, v___x_131_);
v_i_125_ = v___x_130_;
v_b_127_ = v___x_132_;
goto _start;
}
else
{
return v_b_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0___boxed(lean_object* v_as_134_, lean_object* v_i_135_, lean_object* v_stop_136_, lean_object* v_b_137_){
_start:
{
size_t v_i_boxed_138_; size_t v_stop_boxed_139_; lean_object* v_res_140_; 
v_i_boxed_138_ = lean_unbox_usize(v_i_135_);
lean_dec(v_i_135_);
v_stop_boxed_139_ = lean_unbox_usize(v_stop_136_);
lean_dec(v_stop_136_);
v_res_140_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0(v_as_134_, v_i_boxed_138_, v_stop_boxed_139_, v_b_137_);
lean_dec_ref(v_as_134_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0(lean_object* v_init_141_, lean_object* v_l_142_){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_143_ = lean_array_mk(v_l_142_);
v___x_144_ = lean_array_get_size(v___x_143_);
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = lean_nat_dec_lt(v___x_145_, v___x_144_);
if (v___x_146_ == 0)
{
lean_dec_ref(v___x_143_);
return v_init_141_;
}
else
{
size_t v___x_147_; size_t v___x_148_; lean_object* v___x_149_; 
v___x_147_ = lean_usize_of_nat(v___x_144_);
v___x_148_ = ((size_t)0ULL);
v___x_149_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0_spec__0(v___x_143_, v___x_147_, v___x_148_, v_init_141_);
lean_dec_ref(v___x_143_);
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued(lean_object* v_x_152_){
_start:
{
lean_object* v_batches_154_; 
if (lean_obj_tag(v_x_152_) == 1)
{
lean_object* v_tail_157_; 
v_tail_157_ = lean_ctor_get(v_x_152_, 1);
if (lean_obj_tag(v_tail_157_) == 0)
{
lean_object* v_head_158_; 
v_head_158_ = lean_ctor_get(v_x_152_, 0);
lean_inc(v_head_158_);
lean_dec_ref_known(v_x_152_, 2);
return v_head_158_;
}
else
{
v_batches_154_ = v_x_152_;
goto v___jp_153_;
}
}
else
{
v_batches_154_ = v_x_152_;
goto v___jp_153_;
}
v___jp_153_:
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0));
v___x_156_ = l_List_foldrTR___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued_spec__0(v___x_155_, v_batches_154_);
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0(lean_object* v_timer_159_, lean_object* v_writeTimeout_160_, lean_object* v_recv_161_, lean_object* v_sendAll_162_, lean_object* v_recvSelector_163_, lean_object* v_close_164_, lean_object* v_shutdown_165_, lean_object* v_outbox_166_, lean_object* v_state_167_, lean_object* v_result_168_){
_start:
{
lean_object* v___y_171_; lean_object* v_fst_182_; lean_object* v_snd_183_; lean_object* v___x_245_; lean_object* v_watchdog_246_; uint8_t v___x_247_; 
v___x_245_ = lean_st_ref_get(v_timer_159_);
v_watchdog_246_ = lean_ctor_get(v___x_245_, 1);
lean_inc_ref(v_watchdog_246_);
lean_dec(v___x_245_);
v___x_247_ = l_Std_Async_Watchdog_disarm(v_watchdog_246_);
if (v___x_247_ == 0)
{
goto v___jp_191_;
}
else
{
lean_object* v___x_248_; 
v___x_248_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_renew___redArg(v_outbox_166_);
goto v___jp_191_;
}
v___jp_170_:
{
lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_172_ = lean_array_get_size(v___y_171_);
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_nat_dec_eq(v___x_172_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v_watchdog_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_175_ = lean_st_ref_get(v_timer_159_);
v_watchdog_176_ = lean_ctor_get(v___x_175_, 1);
lean_inc_ref(v_watchdog_176_);
lean_dec(v___x_175_);
v___x_177_ = lean_nat_to_int(v_writeTimeout_160_);
v___x_178_ = l_Std_Async_Watchdog_arm(v_watchdog_176_, v___x_177_);
lean_dec(v___x_177_);
lean_dec_ref(v_watchdog_176_);
v___x_179_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(v_recv_161_, v_sendAll_162_, v_recvSelector_163_, v_close_164_, v_shutdown_165_, v_outbox_166_, v___y_171_);
return v___x_179_;
}
else
{
lean_object* v___x_180_; 
lean_dec_ref(v___y_171_);
lean_dec_ref(v_outbox_166_);
lean_dec_ref(v_shutdown_165_);
lean_dec_ref(v_close_164_);
lean_dec_ref(v_recvSelector_163_);
lean_dec_ref(v_sendAll_162_);
lean_dec_ref(v_recv_161_);
lean_dec(v_writeTimeout_160_);
v___x_180_ = lean_box(0);
return v___x_180_;
}
}
v___jp_181_:
{
lean_object* v___x_184_; lean_object* v_snd_185_; 
v___x_184_ = lean_st_ref_put(v_state_167_, v_snd_183_);
v_snd_185_ = lean_ctor_get(v_fst_182_, 1);
if (lean_obj_tag(v_snd_185_) == 1)
{
lean_object* v_fst_186_; lean_object* v_val_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
lean_inc_ref(v_snd_185_);
v_fst_186_ = lean_ctor_get(v_fst_182_, 0);
lean_inc(v_fst_186_);
lean_dec_ref(v_fst_182_);
v_val_187_ = lean_ctor_get(v_snd_185_, 0);
lean_inc(v_val_187_);
lean_dec_ref_known(v_snd_185_, 1);
v___x_188_ = lean_box(0);
v___x_189_ = lean_io_promise_resolve(v___x_188_, v_val_187_);
lean_dec(v_val_187_);
v___y_171_ = v_fst_186_;
goto v___jp_170_;
}
else
{
lean_object* v_fst_190_; 
v_fst_190_ = lean_ctor_get(v_fst_182_, 0);
lean_inc(v_fst_190_);
lean_dec_ref(v_fst_182_);
v___y_171_ = v_fst_190_;
goto v___jp_170_;
}
}
v___jp_191_:
{
lean_object* v___x_192_; 
v___x_192_ = lean_st_ref_take(v_state_167_);
if (lean_obj_tag(v_result_168_) == 0)
{
lean_object* v_a_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_218_; 
v_a_193_ = lean_ctor_get(v_result_168_, 0);
v_isSharedCheck_218_ = !lean_is_exclusive(v_result_168_);
if (v_isSharedCheck_218_ == 0)
{
v___x_195_ = v_result_168_;
v_isShared_196_ = v_isSharedCheck_218_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_a_193_);
lean_dec(v_result_168_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_218_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v_idle_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_214_; 
v_idle_197_ = lean_ctor_get(v___x_192_, 3);
v_isSharedCheck_214_ = !lean_is_exclusive(v___x_192_);
if (v_isSharedCheck_214_ == 0)
{
lean_object* v_unused_215_; lean_object* v_unused_216_; lean_object* v_unused_217_; 
v_unused_215_ = lean_ctor_get(v___x_192_, 2);
lean_dec(v_unused_215_);
v_unused_216_ = lean_ctor_get(v___x_192_, 1);
lean_dec(v_unused_216_);
v_unused_217_ = lean_ctor_get(v___x_192_, 0);
lean_dec(v_unused_217_);
v___x_199_ = v___x_192_;
v_isShared_200_ = v_isSharedCheck_214_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_idle_197_);
lean_dec(v___x_192_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_214_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; uint8_t v___x_206_; lean_object* v___x_208_; 
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0));
v___x_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v_idle_197_);
v___x_204_ = lean_box(0);
v___x_205_ = 0;
v___x_206_ = 1;
if (v_isShared_196_ == 0)
{
lean_ctor_set_tag(v___x_195_, 1);
v___x_208_ = v___x_195_;
goto v_reusejp_207_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v_a_193_);
v___x_208_ = v_reuseFailAlloc_213_;
goto v_reusejp_207_;
}
v_reusejp_207_:
{
lean_object* v___x_209_; lean_object* v___x_211_; 
v___x_209_ = lean_box(0);
if (v_isShared_200_ == 0)
{
lean_ctor_set(v___x_199_, 3, v___x_209_);
lean_ctor_set(v___x_199_, 2, v___x_208_);
lean_ctor_set(v___x_199_, 1, v___x_201_);
lean_ctor_set(v___x_199_, 0, v___x_204_);
v___x_211_ = v___x_199_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v___x_204_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v___x_201_);
lean_ctor_set(v_reuseFailAlloc_212_, 2, v___x_208_);
lean_ctor_set(v_reuseFailAlloc_212_, 3, v___x_209_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
lean_ctor_set_uint8(v___x_211_, sizeof(void*)*4, v___x_205_);
lean_ctor_set_uint8(v___x_211_, sizeof(void*)*4 + 1, v___x_206_);
v_fst_182_ = v___x_203_;
v_snd_183_ = v___x_211_;
goto v___jp_181_;
}
}
}
}
}
else
{
lean_object* v_queued_219_; lean_object* v_queuedBytes_220_; uint8_t v_writing_221_; uint8_t v_failed_222_; lean_object* v_error_223_; lean_object* v_idle_224_; lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_244_; 
lean_dec_ref_known(v_result_168_, 1);
v_queued_219_ = lean_ctor_get(v___x_192_, 0);
v_queuedBytes_220_ = lean_ctor_get(v___x_192_, 1);
v_writing_221_ = lean_ctor_get_uint8(v___x_192_, sizeof(void*)*4);
v_failed_222_ = lean_ctor_get_uint8(v___x_192_, sizeof(void*)*4 + 1);
v_error_223_ = lean_ctor_get(v___x_192_, 2);
v_idle_224_ = lean_ctor_get(v___x_192_, 3);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_192_);
if (v_isSharedCheck_244_ == 0)
{
v___x_226_ = v___x_192_;
v_isShared_227_ = v_isSharedCheck_244_;
goto v_resetjp_225_;
}
else
{
lean_inc(v_idle_224_);
lean_inc(v_error_223_);
lean_inc(v_queuedBytes_220_);
lean_inc(v_queued_219_);
lean_dec(v___x_192_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_244_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
uint8_t v___x_228_; 
v___x_228_ = l_List_isEmpty___redArg(v_queued_219_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_235_; 
lean_dec(v_queuedBytes_220_);
v___x_229_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued(v_queued_219_);
v___x_230_ = lean_box(0);
v___x_231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
v___x_232_ = lean_box(0);
v___x_233_ = lean_unsigned_to_nat(0u);
if (v_isShared_227_ == 0)
{
lean_ctor_set(v___x_226_, 1, v___x_233_);
lean_ctor_set(v___x_226_, 0, v___x_232_);
v___x_235_ = v___x_226_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v___x_232_);
lean_ctor_set(v_reuseFailAlloc_236_, 1, v___x_233_);
lean_ctor_set(v_reuseFailAlloc_236_, 2, v_error_223_);
lean_ctor_set(v_reuseFailAlloc_236_, 3, v_idle_224_);
lean_ctor_set_uint8(v_reuseFailAlloc_236_, sizeof(void*)*4, v_writing_221_);
lean_ctor_set_uint8(v_reuseFailAlloc_236_, sizeof(void*)*4 + 1, v_failed_222_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
v_fst_182_ = v___x_231_;
v_snd_183_ = v___x_235_;
goto v___jp_181_;
}
}
else
{
lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; lean_object* v___x_240_; lean_object* v___x_242_; 
v___x_237_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_joinQueued___closed__0));
v___x_238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_238_, 0, v___x_237_);
lean_ctor_set(v___x_238_, 1, v_idle_224_);
v___x_239_ = 0;
v___x_240_ = lean_box(0);
if (v_isShared_227_ == 0)
{
lean_ctor_set(v___x_226_, 3, v___x_240_);
v___x_242_ = v___x_226_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_queued_219_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_queuedBytes_220_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_error_223_);
lean_ctor_set(v_reuseFailAlloc_243_, 3, v___x_240_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*4 + 1, v_failed_222_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*4, v___x_239_);
v_fst_182_ = v___x_238_;
v_snd_183_ = v___x_242_;
goto v___jp_181_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0___boxed(lean_object* v_timer_249_, lean_object* v_writeTimeout_250_, lean_object* v_recv_251_, lean_object* v_sendAll_252_, lean_object* v_recvSelector_253_, lean_object* v_close_254_, lean_object* v_shutdown_255_, lean_object* v_outbox_256_, lean_object* v_state_257_, lean_object* v_result_258_, lean_object* v___y_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0(v_timer_249_, v_writeTimeout_250_, v_recv_251_, v_sendAll_252_, v_recvSelector_253_, v_close_254_, v_shutdown_255_, v_outbox_256_, v_state_257_, v_result_258_);
lean_dec(v_state_257_);
lean_dec(v_timer_249_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(lean_object* v_recv_261_, lean_object* v_sendAll_262_, lean_object* v_recvSelector_263_, lean_object* v_close_264_, lean_object* v_shutdown_265_, lean_object* v_outbox_266_, lean_object* v_data_267_){
_start:
{
lean_object* v_socket_269_; lean_object* v_writeTimeout_270_; lean_object* v_state_271_; lean_object* v_timer_272_; lean_object* v___f_273_; lean_object* v_val_275_; lean_object* v___x_279_; 
v_socket_269_ = lean_ctor_get(v_outbox_266_, 0);
lean_inc(v_socket_269_);
v_writeTimeout_270_ = lean_ctor_get(v_outbox_266_, 1);
lean_inc(v_writeTimeout_270_);
v_state_271_ = lean_ctor_get(v_outbox_266_, 2);
lean_inc(v_state_271_);
v_timer_272_ = lean_ctor_get(v_outbox_266_, 3);
lean_inc(v_timer_272_);
lean_inc_ref(v_sendAll_262_);
v___f_273_ = lean_alloc_closure((void*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___lam__0___boxed), 11, 9);
lean_closure_set(v___f_273_, 0, v_timer_272_);
lean_closure_set(v___f_273_, 1, v_writeTimeout_270_);
lean_closure_set(v___f_273_, 2, v_recv_261_);
lean_closure_set(v___f_273_, 3, v_sendAll_262_);
lean_closure_set(v___f_273_, 4, v_recvSelector_263_);
lean_closure_set(v___f_273_, 5, v_close_264_);
lean_closure_set(v___f_273_, 6, v_shutdown_265_);
lean_closure_set(v___f_273_, 7, v_outbox_266_);
lean_closure_set(v___f_273_, 8, v_state_271_);
v___x_279_ = lean_apply_3(v_sendAll_262_, v_socket_269_, v_data_267_, lean_box(0));
if (lean_obj_tag(v___x_279_) == 0)
{
lean_object* v_a_280_; lean_object* v___x_281_; 
v_a_280_ = lean_ctor_get(v___x_279_, 0);
lean_inc(v_a_280_);
lean_dec_ref_known(v___x_279_, 1);
v___x_281_ = lean_task_pure(v_a_280_);
v_val_275_ = v___x_281_;
goto v___jp_274_;
}
else
{
lean_object* v_a_282_; 
v_a_282_ = lean_ctor_get(v___x_279_, 0);
lean_inc_ref(v_a_282_);
lean_dec_ref_known(v___x_279_, 1);
v_val_275_ = v_a_282_;
goto v___jp_274_;
}
v___jp_274_:
{
lean_object* v___x_276_; uint8_t v___x_277_; lean_object* v___x_278_; 
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = 1;
v___x_278_ = l_BaseIO_chainTask___redArg(v_val_275_, v___f_273_, v___x_276_, v___x_277_);
return v___x_278_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg___boxed(lean_object* v_recv_283_, lean_object* v_sendAll_284_, lean_object* v_recvSelector_285_, lean_object* v_close_286_, lean_object* v_shutdown_287_, lean_object* v_outbox_288_, lean_object* v_data_289_, lean_object* v_a_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(v_recv_283_, v_sendAll_284_, v_recvSelector_285_, v_close_286_, v_shutdown_287_, v_outbox_288_, v_data_289_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat(lean_object* v_00_u03b1_292_, lean_object* v_recv_293_, lean_object* v_sendAll_294_, lean_object* v_recvSelector_295_, lean_object* v_close_296_, lean_object* v_shutdown_297_, lean_object* v_outbox_298_, lean_object* v_data_299_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(v_recv_293_, v_sendAll_294_, v_recvSelector_295_, v_close_296_, v_shutdown_297_, v_outbox_298_, v_data_299_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___boxed(lean_object* v_00_u03b1_302_, lean_object* v_recv_303_, lean_object* v_sendAll_304_, lean_object* v_recvSelector_305_, lean_object* v_close_306_, lean_object* v_shutdown_307_, lean_object* v_outbox_308_, lean_object* v_data_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat(v_00_u03b1_302_, v_recv_303_, v_sendAll_304_, v_recvSelector_305_, v_close_306_, v_shutdown_307_, v_outbox_308_, v_data_309_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write(lean_object* v_00_u03b1_312_, lean_object* v_inst_313_, lean_object* v_outbox_314_, lean_object* v_data_315_){
_start:
{
lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___x_322_; 
v___f_317_ = lean_ctor_get(v_inst_313_, 0);
lean_inc_ref(v___f_317_);
v___f_318_ = lean_ctor_get(v_inst_313_, 1);
lean_inc_ref(v___f_318_);
v___f_319_ = lean_ctor_get(v_inst_313_, 2);
lean_inc_ref(v___f_319_);
v___f_320_ = lean_ctor_get(v_inst_313_, 3);
lean_inc_ref(v___f_320_);
v___f_321_ = lean_ctor_get(v_inst_313_, 4);
lean_inc_ref(v___f_321_);
lean_dec_ref(v_inst_313_);
v___x_322_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(v___f_317_, v___f_318_, v___f_319_, v___f_320_, v___f_321_, v_outbox_314_, v_data_315_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___boxed(lean_object* v_00_u03b1_323_, lean_object* v_inst_324_, lean_object* v_outbox_325_, lean_object* v_data_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write(v_00_u03b1_323_, v_inst_324_, v_outbox_325_, v_data_326_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___redArg(lean_object* v_inst_335_, lean_object* v_outbox_336_, lean_object* v_buffer_337_){
_start:
{
lean_object* v_data_339_; lean_object* v_size_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_410_; 
v_data_339_ = lean_ctor_get(v_buffer_337_, 0);
v_size_340_ = lean_ctor_get(v_buffer_337_, 1);
v_isSharedCheck_410_ = !lean_is_exclusive(v_buffer_337_);
if (v_isSharedCheck_410_ == 0)
{
v___x_342_ = v_buffer_337_;
v_isShared_343_ = v_isSharedCheck_410_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_size_340_);
lean_inc(v_data_339_);
lean_dec(v_buffer_337_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_410_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_344_ = lean_unsigned_to_nat(0u);
v___x_345_ = lean_nat_dec_eq(v_size_340_, v___x_344_);
if (v___x_345_ == 0)
{
lean_object* v_writeTimeout_346_; lean_object* v_state_347_; lean_object* v_timer_348_; lean_object* v___x_349_; lean_object* v_queued_350_; lean_object* v_queuedBytes_351_; uint8_t v_writing_352_; uint8_t v_failed_353_; lean_object* v_error_354_; lean_object* v_idle_355_; lean_object* v_fst_357_; lean_object* v_snd_358_; 
v_writeTimeout_346_ = lean_ctor_get(v_outbox_336_, 1);
v_state_347_ = lean_ctor_get(v_outbox_336_, 2);
lean_inc(v_state_347_);
v_timer_348_ = lean_ctor_get(v_outbox_336_, 3);
v___x_349_ = lean_st_ref_take(v_state_347_);
v_queued_350_ = lean_ctor_get(v___x_349_, 0);
v_queuedBytes_351_ = lean_ctor_get(v___x_349_, 1);
v_writing_352_ = lean_ctor_get_uint8(v___x_349_, sizeof(void*)*4);
v_failed_353_ = lean_ctor_get_uint8(v___x_349_, sizeof(void*)*4 + 1);
v_error_354_ = lean_ctor_get(v___x_349_, 2);
v_idle_355_ = lean_ctor_get(v___x_349_, 3);
if (v_failed_353_ == 0)
{
lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_395_; 
lean_inc(v_idle_355_);
lean_inc(v_error_354_);
lean_inc(v_queuedBytes_351_);
lean_inc(v_queued_350_);
v_isSharedCheck_395_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_395_ == 0)
{
lean_object* v_unused_396_; lean_object* v_unused_397_; lean_object* v_unused_398_; lean_object* v_unused_399_; 
v_unused_396_ = lean_ctor_get(v___x_349_, 3);
lean_dec(v_unused_396_);
v_unused_397_ = lean_ctor_get(v___x_349_, 2);
lean_dec(v_unused_397_);
v_unused_398_ = lean_ctor_get(v___x_349_, 1);
lean_dec(v_unused_398_);
v_unused_399_ = lean_ctor_get(v___x_349_, 0);
lean_dec(v_unused_399_);
v___x_378_ = v___x_349_;
v_isShared_379_ = v_isSharedCheck_395_;
goto v_resetjp_377_;
}
else
{
lean_dec(v___x_349_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_395_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
if (v_writing_352_ == 0)
{
uint8_t v___x_380_; lean_object* v___x_381_; lean_object* v___x_383_; 
lean_del_object(v___x_342_);
lean_dec(v_size_340_);
v___x_380_ = 1;
v___x_381_ = ((lean_object*)(l_Std_Http_Internal_Outbox_send___redArg___closed__1));
if (v_isShared_379_ == 0)
{
v___x_383_ = v___x_378_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v_queued_350_);
lean_ctor_set(v_reuseFailAlloc_384_, 1, v_queuedBytes_351_);
lean_ctor_set(v_reuseFailAlloc_384_, 2, v_error_354_);
lean_ctor_set(v_reuseFailAlloc_384_, 3, v_idle_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_384_, sizeof(void*)*4 + 1, v_failed_353_);
v___x_383_ = v_reuseFailAlloc_384_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
lean_ctor_set_uint8(v___x_383_, sizeof(void*)*4, v___x_380_);
v_fst_357_ = v___x_381_;
v_snd_358_ = v___x_383_;
goto v___jp_356_;
}
}
else
{
lean_object* v_queuedBytes_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_389_; 
v_queuedBytes_385_ = lean_nat_add(v_queuedBytes_351_, v_size_340_);
lean_dec(v_size_340_);
lean_dec(v_queuedBytes_351_);
lean_inc(v_queuedBytes_385_);
v___x_386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_386_, 0, v_queuedBytes_385_);
v___x_387_ = lean_box(v_failed_353_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 1, v___x_386_);
lean_ctor_set(v___x_342_, 0, v___x_387_);
v___x_389_ = v___x_342_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v___x_387_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v___x_386_);
v___x_389_ = v_reuseFailAlloc_394_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
lean_object* v___x_390_; lean_object* v___x_392_; 
lean_inc_ref(v_data_339_);
v___x_390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_390_, 0, v_data_339_);
lean_ctor_set(v___x_390_, 1, v_queued_350_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 1, v_queuedBytes_385_);
lean_ctor_set(v___x_378_, 0, v___x_390_);
v___x_392_ = v___x_378_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v___x_390_);
lean_ctor_set(v_reuseFailAlloc_393_, 1, v_queuedBytes_385_);
lean_ctor_set(v_reuseFailAlloc_393_, 2, v_error_354_);
lean_ctor_set(v_reuseFailAlloc_393_, 3, v_idle_355_);
lean_ctor_set_uint8(v_reuseFailAlloc_393_, sizeof(void*)*4, v_writing_352_);
lean_ctor_set_uint8(v_reuseFailAlloc_393_, sizeof(void*)*4 + 1, v_failed_353_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
v_fst_357_ = v___x_389_;
v_snd_358_ = v___x_392_;
goto v___jp_356_;
}
}
}
}
}
else
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_403_; 
lean_dec(v_size_340_);
v___x_400_ = lean_box(0);
v___x_401_ = lean_box(v___x_345_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 1, v___x_400_);
lean_ctor_set(v___x_342_, 0, v___x_401_);
v___x_403_ = v___x_342_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v___x_401_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v___x_400_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
v_fst_357_ = v___x_403_;
v_snd_358_ = v___x_349_;
goto v___jp_356_;
}
}
v___jp_356_:
{
lean_object* v___x_359_; lean_object* v_fst_360_; uint8_t v___x_361_; 
v___x_359_ = lean_st_ref_put(v_state_347_, v_snd_358_);
v_fst_360_ = lean_ctor_get(v_fst_357_, 0);
v___x_361_ = lean_unbox(v_fst_360_);
if (v___x_361_ == 0)
{
lean_object* v_snd_362_; 
lean_dec(v_state_347_);
lean_dec_ref(v_data_339_);
lean_dec_ref(v_outbox_336_);
lean_dec_ref(v_inst_335_);
v_snd_362_ = lean_ctor_get(v_fst_357_, 1);
lean_inc(v_snd_362_);
lean_dec_ref(v_fst_357_);
return v_snd_362_;
}
else
{
lean_object* v_snd_363_; lean_object* v___x_364_; lean_object* v_watchdog_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___f_368_; lean_object* v___f_369_; lean_object* v___f_370_; lean_object* v___f_371_; lean_object* v___f_372_; lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v_failed_375_; 
v_snd_363_ = lean_ctor_get(v_fst_357_, 1);
lean_inc(v_snd_363_);
lean_dec_ref(v_fst_357_);
v___x_364_ = lean_st_ref_get(v_timer_348_);
v_watchdog_365_ = lean_ctor_get(v___x_364_, 1);
lean_inc_ref(v_watchdog_365_);
lean_dec(v___x_364_);
lean_inc(v_writeTimeout_346_);
v___x_366_ = lean_nat_to_int(v_writeTimeout_346_);
v___x_367_ = l_Std_Async_Watchdog_arm(v_watchdog_365_, v___x_366_);
lean_dec(v___x_366_);
lean_dec_ref(v_watchdog_365_);
v___f_368_ = lean_ctor_get(v_inst_335_, 0);
lean_inc_ref(v___f_368_);
v___f_369_ = lean_ctor_get(v_inst_335_, 1);
lean_inc_ref(v___f_369_);
v___f_370_ = lean_ctor_get(v_inst_335_, 2);
lean_inc_ref(v___f_370_);
v___f_371_ = lean_ctor_get(v_inst_335_, 3);
lean_inc_ref(v___f_371_);
v___f_372_ = lean_ctor_get(v_inst_335_, 4);
lean_inc_ref(v___f_372_);
lean_dec_ref(v_inst_335_);
v___x_373_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_write___flat___redArg(v___f_368_, v___f_369_, v___f_370_, v___f_371_, v___f_372_, v_outbox_336_, v_data_339_);
v___x_374_ = lean_st_ref_get(v_state_347_);
lean_dec(v_state_347_);
v_failed_375_ = lean_ctor_get_uint8(v___x_374_, sizeof(void*)*4 + 1);
lean_dec(v___x_374_);
if (v_failed_375_ == 0)
{
return v_snd_363_;
}
else
{
lean_object* v___x_376_; 
lean_dec(v_snd_363_);
v___x_376_ = lean_box(0);
return v___x_376_;
}
}
}
}
else
{
lean_object* v_state_405_; lean_object* v___x_406_; uint8_t v_failed_407_; 
lean_del_object(v___x_342_);
lean_dec(v_size_340_);
lean_dec_ref(v_data_339_);
lean_dec_ref(v_inst_335_);
v_state_405_ = lean_ctor_get(v_outbox_336_, 2);
lean_inc(v_state_405_);
lean_dec_ref(v_outbox_336_);
v___x_406_ = lean_st_ref_get(v_state_405_);
lean_dec(v_state_405_);
v_failed_407_ = lean_ctor_get_uint8(v___x_406_, sizeof(void*)*4 + 1);
lean_dec(v___x_406_);
if (v_failed_407_ == 0)
{
lean_object* v___x_408_; 
v___x_408_ = ((lean_object*)(l_Std_Http_Internal_Outbox_send___redArg___closed__0));
return v___x_408_;
}
else
{
lean_object* v___x_409_; 
v___x_409_ = lean_box(0);
return v___x_409_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___redArg___boxed(lean_object* v_inst_411_, lean_object* v_outbox_412_, lean_object* v_buffer_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Std_Http_Internal_Outbox_send___redArg(v_inst_411_, v_outbox_412_, v_buffer_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send(lean_object* v_00_u03b1_416_, lean_object* v_inst_417_, lean_object* v_outbox_418_, lean_object* v_buffer_419_){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = l_Std_Http_Internal_Outbox_send___redArg(v_inst_417_, v_outbox_418_, v_buffer_419_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_send___boxed(lean_object* v_00_u03b1_422_, lean_object* v_inst_423_, lean_object* v_outbox_424_, lean_object* v_buffer_425_, lean_object* v_a_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l_Std_Http_Internal_Outbox_send(v_00_u03b1_422_, v_inst_423_, v_outbox_424_, v_buffer_425_);
return v_res_427_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_writing___redArg(lean_object* v_outbox_428_){
_start:
{
lean_object* v_state_430_; lean_object* v___x_431_; uint8_t v_writing_432_; 
v_state_430_ = lean_ctor_get(v_outbox_428_, 2);
v___x_431_ = lean_st_ref_get(v_state_430_);
v_writing_432_ = lean_ctor_get_uint8(v___x_431_, sizeof(void*)*4);
lean_dec(v___x_431_);
return v_writing_432_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_writing___redArg___boxed(lean_object* v_outbox_433_, lean_object* v_a_434_){
_start:
{
uint8_t v_res_435_; lean_object* v_r_436_; 
v_res_435_ = l_Std_Http_Internal_Outbox_writing___redArg(v_outbox_433_);
lean_dec_ref(v_outbox_433_);
v_r_436_ = lean_box(v_res_435_);
return v_r_436_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_writing(lean_object* v_00_u03b1_437_, lean_object* v_outbox_438_){
_start:
{
uint8_t v___x_440_; 
v___x_440_ = l_Std_Http_Internal_Outbox_writing___redArg(v_outbox_438_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_writing___boxed(lean_object* v_00_u03b1_441_, lean_object* v_outbox_442_, lean_object* v_a_443_){
_start:
{
uint8_t v_res_444_; lean_object* v_r_445_; 
v_res_444_ = l_Std_Http_Internal_Outbox_writing(v_00_u03b1_441_, v_outbox_442_);
lean_dec_ref(v_outbox_442_);
v_r_445_ = lean_box(v_res_444_);
return v_r_445_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___redArg(lean_object* v_outbox_446_){
_start:
{
lean_object* v_state_448_; lean_object* v___x_449_; uint8_t v_writing_450_; uint8_t v_failed_451_; 
v_state_448_ = lean_ctor_get(v_outbox_446_, 2);
v___x_449_ = lean_st_ref_get(v_state_448_);
v_writing_450_ = lean_ctor_get_uint8(v___x_449_, sizeof(void*)*4);
v_failed_451_ = lean_ctor_get_uint8(v___x_449_, sizeof(void*)*4 + 1);
lean_dec(v___x_449_);
if (v_writing_450_ == 0)
{
goto v___jp_452_;
}
else
{
if (v_failed_451_ == 0)
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v_queued_456_; lean_object* v_queuedBytes_457_; uint8_t v_writing_458_; uint8_t v_failed_459_; lean_object* v_error_460_; lean_object* v_idle_461_; lean_object* v_fst_463_; lean_object* v_snd_464_; 
v___x_454_ = lean_io_promise_new();
v___x_455_ = lean_st_ref_take(v_state_448_);
v_queued_456_ = lean_ctor_get(v___x_455_, 0);
v_queuedBytes_457_ = lean_ctor_get(v___x_455_, 1);
v_writing_458_ = lean_ctor_get_uint8(v___x_455_, sizeof(void*)*4);
v_failed_459_ = lean_ctor_get_uint8(v___x_455_, sizeof(void*)*4 + 1);
v_error_460_ = lean_ctor_get(v___x_455_, 2);
v_idle_461_ = lean_ctor_get(v___x_455_, 3);
lean_inc(v_idle_461_);
if (v_writing_458_ == 0)
{
lean_dec(v_idle_461_);
lean_dec(v___x_454_);
goto v___jp_466_;
}
else
{
if (v_failed_459_ == 0)
{
if (lean_obj_tag(v_idle_461_) == 0)
{
lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_477_; 
lean_inc(v_error_460_);
lean_inc(v_queuedBytes_457_);
lean_inc(v_queued_456_);
v_isSharedCheck_477_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_477_ == 0)
{
lean_object* v_unused_478_; lean_object* v_unused_479_; lean_object* v_unused_480_; lean_object* v_unused_481_; 
v_unused_478_ = lean_ctor_get(v___x_455_, 3);
lean_dec(v_unused_478_);
v_unused_479_ = lean_ctor_get(v___x_455_, 2);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v___x_455_, 1);
lean_dec(v_unused_480_);
v_unused_481_ = lean_ctor_get(v___x_455_, 0);
lean_dec(v_unused_481_);
v___x_469_ = v___x_455_;
v_isShared_470_ = v_isSharedCheck_477_;
goto v_resetjp_468_;
}
else
{
lean_dec(v___x_455_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_477_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_475_; 
v___x_471_ = lean_io_promise_result_opt(v___x_454_);
v___x_472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_472_, 0, v___x_471_);
v___x_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_473_, 0, v___x_454_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 3, v___x_473_);
v___x_475_ = v___x_469_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v_queued_456_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v_queuedBytes_457_);
lean_ctor_set(v_reuseFailAlloc_476_, 2, v_error_460_);
lean_ctor_set(v_reuseFailAlloc_476_, 3, v___x_473_);
lean_ctor_set_uint8(v_reuseFailAlloc_476_, sizeof(void*)*4, v_writing_458_);
lean_ctor_set_uint8(v_reuseFailAlloc_476_, sizeof(void*)*4 + 1, v_failed_459_);
v___x_475_ = v_reuseFailAlloc_476_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
v_fst_463_ = v___x_472_;
v_snd_464_ = v___x_475_;
goto v___jp_462_;
}
}
}
else
{
lean_object* v_val_482_; lean_object* v___x_484_; uint8_t v_isShared_485_; uint8_t v_isSharedCheck_490_; 
lean_dec(v___x_454_);
v_val_482_ = lean_ctor_get(v_idle_461_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v_idle_461_);
if (v_isSharedCheck_490_ == 0)
{
v___x_484_ = v_idle_461_;
v_isShared_485_ = v_isSharedCheck_490_;
goto v_resetjp_483_;
}
else
{
lean_inc(v_val_482_);
lean_dec(v_idle_461_);
v___x_484_ = lean_box(0);
v_isShared_485_ = v_isSharedCheck_490_;
goto v_resetjp_483_;
}
v_resetjp_483_:
{
lean_object* v___x_486_; lean_object* v___x_488_; 
v___x_486_ = lean_io_promise_result_opt(v_val_482_);
lean_dec(v_val_482_);
if (v_isShared_485_ == 0)
{
lean_ctor_set(v___x_484_, 0, v___x_486_);
v___x_488_ = v___x_484_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v___x_486_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
v_fst_463_ = v___x_488_;
v_snd_464_ = v___x_455_;
goto v___jp_462_;
}
}
}
}
else
{
lean_dec(v_idle_461_);
lean_dec(v___x_454_);
goto v___jp_466_;
}
}
v___jp_462_:
{
lean_object* v___x_465_; 
v___x_465_ = lean_st_ref_put(v_state_448_, v_snd_464_);
return v_fst_463_;
}
v___jp_466_:
{
lean_object* v___x_467_; 
v___x_467_ = lean_box(0);
v_fst_463_ = v___x_467_;
v_snd_464_ = v___x_455_;
goto v___jp_462_;
}
}
else
{
goto v___jp_452_;
}
}
v___jp_452_:
{
lean_object* v___x_453_; 
v___x_453_ = lean_box(0);
return v___x_453_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___redArg___boxed(lean_object* v_outbox_491_, lean_object* v_a_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_Std_Http_Internal_Outbox_idle_x3f___redArg(v_outbox_491_);
lean_dec_ref(v_outbox_491_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f(lean_object* v_00_u03b1_494_, lean_object* v_outbox_495_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Std_Http_Internal_Outbox_idle_x3f___redArg(v_outbox_495_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_idle_x3f___boxed(lean_object* v_00_u03b1_498_, lean_object* v_outbox_499_, lean_object* v_a_500_){
_start:
{
lean_object* v_res_501_; 
v_res_501_ = l_Std_Http_Internal_Outbox_idle_x3f(v_00_u03b1_498_, v_outbox_499_);
lean_dec_ref(v_outbox_499_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg(lean_object* v_outbox_504_){
_start:
{
lean_object* v_writeTimeout_506_; lean_object* v_state_507_; lean_object* v___x_508_; uint8_t v_failed_509_; 
v_writeTimeout_506_ = lean_ctor_get(v_outbox_504_, 1);
lean_inc(v_writeTimeout_506_);
v_state_507_ = lean_ctor_get(v_outbox_504_, 2);
lean_inc(v_state_507_);
lean_dec_ref(v_outbox_504_);
v___x_508_ = lean_st_ref_take(v_state_507_);
v_failed_509_ = lean_ctor_get_uint8(v___x_508_, sizeof(void*)*4 + 1);
if (v_failed_509_ == 0)
{
uint8_t v_writing_510_; lean_object* v_idle_511_; lean_object* v___x_513_; uint8_t v_isShared_514_; uint8_t v_isSharedCheck_529_; 
v_writing_510_ = lean_ctor_get_uint8(v___x_508_, sizeof(void*)*4);
v_idle_511_ = lean_ctor_get(v___x_508_, 3);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_508_);
if (v_isSharedCheck_529_ == 0)
{
lean_object* v_unused_530_; lean_object* v_unused_531_; lean_object* v_unused_532_; 
v_unused_530_ = lean_ctor_get(v___x_508_, 2);
lean_dec(v_unused_530_);
v_unused_531_ = lean_ctor_get(v___x_508_, 1);
lean_dec(v_unused_531_);
v_unused_532_ = lean_ctor_get(v___x_508_, 0);
lean_dec(v_unused_532_);
v___x_513_ = v___x_508_;
v_isShared_514_ = v_isSharedCheck_529_;
goto v_resetjp_512_;
}
else
{
lean_inc(v_idle_511_);
lean_dec(v___x_508_);
v___x_513_ = lean_box(0);
v_isShared_514_ = v_isSharedCheck_529_;
goto v_resetjp_512_;
}
v_resetjp_512_:
{
uint8_t v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_515_ = 1;
v___x_516_ = lean_box(0);
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__0));
v___x_519_ = l_Nat_reprFast(v_writeTimeout_506_);
v___x_520_ = lean_string_append(v___x_518_, v___x_519_);
lean_dec_ref(v___x_519_);
v___x_521_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___closed__1));
v___x_522_ = lean_string_append(v___x_520_, v___x_521_);
v___x_523_ = lean_mk_io_user_error(v___x_522_);
v___x_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
if (v_isShared_514_ == 0)
{
lean_ctor_set(v___x_513_, 2, v___x_524_);
lean_ctor_set(v___x_513_, 1, v___x_517_);
lean_ctor_set(v___x_513_, 0, v___x_516_);
v___x_526_ = v___x_513_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_516_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v___x_517_);
lean_ctor_set(v_reuseFailAlloc_528_, 2, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_528_, 3, v_idle_511_);
lean_ctor_set_uint8(v_reuseFailAlloc_528_, sizeof(void*)*4, v_writing_510_);
v___x_526_ = v_reuseFailAlloc_528_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
lean_object* v___x_527_; 
lean_ctor_set_uint8(v___x_526_, sizeof(void*)*4 + 1, v___x_515_);
v___x_527_ = lean_st_ref_put(v_state_507_, v___x_526_);
lean_dec(v_state_507_);
return v___x_527_;
}
}
}
else
{
lean_object* v___x_533_; 
lean_dec(v_writeTimeout_506_);
v___x_533_ = lean_st_ref_put(v_state_507_, v___x_508_);
lean_dec(v_state_507_);
return v___x_533_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg___boxed(lean_object* v_outbox_534_, lean_object* v_a_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg(v_outbox_534_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire(lean_object* v_00_u03b1_537_, lean_object* v_outbox_538_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg(v_outbox_538_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___boxed(lean_object* v_00_u03b1_541_, lean_object* v_outbox_542_, lean_object* v_a_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire(v_00_u03b1_541_, v_outbox_542_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0(lean_object* v_w_547_, lean_object* v_lose_548_){
_start:
{
lean_object* v_finished_550_; lean_object* v_promise_551_; lean_object* v___x_552_; uint8_t v___y_554_; uint8_t v___x_561_; 
v_finished_550_ = lean_ctor_get(v_w_547_, 0);
v_promise_551_ = lean_ctor_get(v_w_547_, 1);
v___x_552_ = lean_st_ref_take(v_finished_550_);
v___x_561_ = lean_unbox(v___x_552_);
lean_dec(v___x_552_);
if (v___x_561_ == 0)
{
uint8_t v___x_562_; 
v___x_562_ = 1;
v___y_554_ = v___x_562_;
goto v___jp_553_;
}
else
{
uint8_t v___x_563_; 
v___x_563_ = 0;
v___y_554_ = v___x_563_;
goto v___jp_553_;
}
v___jp_553_:
{
uint8_t v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_555_ = 1;
v___x_556_ = lean_box(v___x_555_);
v___x_557_ = lean_st_ref_put(v_finished_550_, v___x_556_);
if (v___y_554_ == 0)
{
lean_object* v___x_558_; 
v___x_558_ = lean_apply_1(v_lose_548_, lean_box(0));
return v___x_558_;
}
else
{
lean_object* v___x_559_; lean_object* v___x_560_; 
lean_dec_ref(v_lose_548_);
v___x_559_ = ((lean_object*)(l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___closed__0));
v___x_560_ = lean_io_promise_resolve(v___x_559_, v_promise_551_);
return v___x_560_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0___boxed(lean_object* v_w_564_, lean_object* v_lose_565_, lean_object* v___y_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0(v_w_564_, v_lose_565_);
lean_dec_ref(v_w_564_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0(lean_object* v_x_578_){
_start:
{
if (lean_obj_tag(v_x_578_) == 0)
{
lean_object* v_a_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_588_; 
v_a_580_ = lean_ctor_get(v_x_578_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v_x_578_);
if (v_isSharedCheck_588_ == 0)
{
v___x_582_ = v_x_578_;
v_isShared_583_ = v_isSharedCheck_588_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_a_580_);
lean_dec(v_x_578_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_588_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v___x_585_; 
if (v_isShared_583_ == 0)
{
v___x_585_ = v___x_582_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_a_580_);
v___x_585_ = v_reuseFailAlloc_587_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_586_; 
v___x_586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
return v___x_586_;
}
}
}
else
{
lean_object* v_a_589_; uint8_t v___x_590_; 
v_a_589_ = lean_ctor_get(v_x_578_, 0);
lean_inc(v_a_589_);
lean_dec_ref_known(v_x_578_, 1);
v___x_590_ = lean_unbox(v_a_589_);
lean_dec(v_a_589_);
if (v___x_590_ == 0)
{
lean_object* v___x_591_; 
v___x_591_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__1));
return v___x_591_;
}
else
{
lean_object* v___x_592_; 
v___x_592_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___closed__4));
return v___x_592_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0___boxed(lean_object* v_x_593_, lean_object* v___y_594_){
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__0(v_x_593_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1(lean_object* v___f_596_, lean_object* v_task_597_){
_start:
{
lean_object* v___x_599_; uint8_t v___x_600_; uint8_t v_a_602_; uint8_t v___x_607_; 
v___x_599_ = lean_unsigned_to_nat(0u);
v___x_600_ = 0;
v___x_607_ = lean_io_get_task_state(v_task_597_);
if (v___x_607_ == 2)
{
uint8_t v___x_608_; 
v___x_608_ = 1;
v_a_602_ = v___x_608_;
goto v___jp_601_;
}
else
{
v_a_602_ = v___x_600_;
goto v___jp_601_;
}
v___jp_601_:
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_603_ = lean_box(v_a_602_);
v___x_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
v___x_606_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_599_, v___x_600_, v___x_605_, v___f_596_);
return v___x_606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1___boxed(lean_object* v___f_609_, lean_object* v_task_610_, lean_object* v___y_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1(v___f_609_, v_task_610_);
lean_dec_ref(v_task_610_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2(lean_object* v___x_613_){
_start:
{
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2___boxed(lean_object* v___x_615_, lean_object* v___y_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__2(v___x_615_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3(lean_object* v_waiter_620_, lean_object* v_x_621_){
_start:
{
lean_object* v___f_623_; lean_object* v___x_624_; 
v___f_623_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___closed__0));
v___x_624_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector_spec__0(v_waiter_620_, v___f_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___boxed(lean_object* v_waiter_625_, lean_object* v_x_626_, lean_object* v___y_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3(v_waiter_625_, v_x_626_);
lean_dec(v_x_626_);
lean_dec_ref(v_waiter_625_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4(lean_object* v_task_629_, lean_object* v_waiter_630_){
_start:
{
lean_object* v___f_632_; lean_object* v___x_633_; uint8_t v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v___f_632_ = lean_alloc_closure((void*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__3___boxed), 3, 1);
lean_closure_set(v___f_632_, 0, v_waiter_630_);
v___x_633_ = lean_unsigned_to_nat(0u);
v___x_634_ = 1;
v___x_635_ = l_BaseIO_chainTask___redArg(v_task_629_, v___f_632_, v___x_633_, v___x_634_);
v___x_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_636_, 0, v___x_635_);
v___x_637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4___boxed(lean_object* v_task_638_, lean_object* v_waiter_639_, lean_object* v___y_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4(v_task_638_, v_waiter_639_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5(lean_object* v___x_642_){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v___x_642_);
v___x_645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_645_, 0, v___x_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5___boxed(lean_object* v___x_646_, lean_object* v___y_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__5(v___x_646_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector(lean_object* v_task_652_){
_start:
{
lean_object* v___f_653_; lean_object* v___f_654_; lean_object* v___f_655_; lean_object* v___f_656_; lean_object* v___x_657_; 
v___f_653_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__0));
lean_inc_ref(v_task_652_);
v___f_654_ = lean_alloc_closure((void*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__1___boxed), 3, 2);
lean_closure_set(v___f_654_, 0, v___f_653_);
lean_closure_set(v___f_654_, 1, v_task_652_);
v___f_655_ = lean_alloc_closure((void*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___lam__4___boxed), 3, 1);
lean_closure_set(v___f_655_, 0, v_task_652_);
v___f_656_ = ((lean_object*)(l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector___closed__1));
v___x_657_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_657_, 0, v___f_654_);
lean_ctor_set(v___x_657_, 1, v___f_655_);
lean_ctor_set(v___x_657_, 2, v___f_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___redArg(lean_object* v_outbox_658_){
_start:
{
lean_object* v_timer_660_; lean_object* v___x_661_; lean_object* v_ctx_662_; lean_object* v_token_663_; lean_object* v___x_664_; 
v_timer_660_ = lean_ctor_get(v_outbox_658_, 3);
v___x_661_ = lean_st_ref_get(v_timer_660_);
v_ctx_662_ = lean_ctor_get(v___x_661_, 0);
lean_inc_ref(v_ctx_662_);
lean_dec(v___x_661_);
v_token_663_ = lean_ctor_get(v_ctx_662_, 1);
lean_inc_ref(v_token_663_);
lean_dec_ref(v_ctx_662_);
v___x_664_ = l_Std_CancellationToken_selector(v_token_663_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___redArg___boxed(lean_object* v_outbox_665_, lean_object* v_a_666_){
_start:
{
lean_object* v_res_667_; 
v_res_667_ = l_Std_Http_Internal_Outbox_lateSelector___redArg(v_outbox_665_);
lean_dec_ref(v_outbox_665_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector(lean_object* v_00_u03b1_668_, lean_object* v_outbox_669_){
_start:
{
lean_object* v___x_671_; 
v___x_671_ = l_Std_Http_Internal_Outbox_lateSelector___redArg(v_outbox_669_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_lateSelector___boxed(lean_object* v_00_u03b1_672_, lean_object* v_outbox_673_, lean_object* v_a_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l_Std_Http_Internal_Outbox_lateSelector(v_00_u03b1_672_, v_outbox_673_);
lean_dec_ref(v_outbox_673_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1(lean_object* v_x_678_){
_start:
{
if (lean_obj_tag(v_x_678_) == 0)
{
lean_object* v___x_680_; 
v___x_680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_680_, 0, v_x_678_);
return v___x_680_;
}
else
{
lean_object* v___x_681_; 
lean_dec_ref_known(v_x_678_, 1);
v___x_681_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0));
return v___x_681_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___boxed(lean_object* v_x_682_, lean_object* v___y_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1(v_x_682_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3(lean_object* v_x_685_, lean_object* v_x_686_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_688_, 0, v_x_685_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3___boxed(lean_object* v_x_689_, lean_object* v_x_690_, lean_object* v___y_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3(v_x_689_, v_x_690_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4(lean_object* v_ctx_693_, lean_object* v_val_694_, lean_object* v___f_695_, lean_object* v___f_696_, lean_object* v_outbox_697_, uint8_t v_stopped_698_, lean_object* v___f_699_, lean_object* v_x_700_){
_start:
{
if (lean_obj_tag(v_x_700_) == 0)
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_710_; 
lean_dec_ref(v___f_699_);
lean_dec_ref(v_outbox_697_);
lean_dec_ref(v___f_696_);
lean_dec_ref(v___f_695_);
lean_dec_ref(v_val_694_);
lean_dec_ref(v_ctx_693_);
v_a_702_ = lean_ctor_get(v_x_700_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v_x_700_);
if (v_isSharedCheck_710_ == 0)
{
v___x_704_ = v_x_700_;
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v_x_700_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_a_702_);
v___x_707_ = v_reuseFailAlloc_709_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
lean_object* v___x_708_; 
v___x_708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_708_, 0, v___x_707_);
return v___x_708_;
}
}
}
else
{
lean_object* v_a_711_; uint8_t v___x_712_; 
v_a_711_ = lean_ctor_get(v_x_700_, 0);
v___x_712_ = lean_unbox(v_a_711_);
if (v___x_712_ == 0)
{
lean_object* v_token_713_; lean_object* v___f_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; uint8_t v___x_725_; lean_object* v___x_726_; 
lean_inc(v_a_711_);
lean_dec_ref(v___f_699_);
lean_dec_ref(v_outbox_697_);
v_token_713_ = lean_ctor_get(v_ctx_693_, 1);
lean_inc_ref(v_token_713_);
lean_dec_ref(v_ctx_693_);
v___f_714_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_714_, 0, v_x_700_);
v___x_715_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_taskSelector(v_val_694_);
v___x_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
lean_ctor_set(v___x_716_, 1, v___f_695_);
v___x_717_ = l_Std_CancellationToken_selector(v_token_713_);
v___x_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_718_, 0, v___x_717_);
lean_ctor_set(v___x_718_, 1, v___f_714_);
v___x_719_ = lean_unsigned_to_nat(2u);
v___x_720_ = lean_mk_empty_array_with_capacity(v___x_719_);
v___x_721_ = lean_array_push(v___x_720_, v___x_716_);
v___x_722_ = lean_array_push(v___x_721_, v___x_718_);
v___x_723_ = lean_unsigned_to_nat(0u);
v___x_724_ = l_Std_Async_Selectable_one___redArg(v___x_722_);
v___x_725_ = lean_unbox(v_a_711_);
lean_dec(v_a_711_);
v___x_726_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_723_, v___x_725_, v___x_724_, v___f_696_);
return v___x_726_;
}
else
{
lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_737_; 
lean_dec_ref(v___f_696_);
lean_dec_ref(v___f_695_);
lean_dec_ref(v_val_694_);
lean_dec_ref(v_ctx_693_);
v_isSharedCheck_737_ = !lean_is_exclusive(v_x_700_);
if (v_isSharedCheck_737_ == 0)
{
lean_object* v_unused_738_; 
v_unused_738_ = lean_ctor_get(v_x_700_, 0);
lean_dec(v_unused_738_);
v___x_728_ = v_x_700_;
v_isShared_729_ = v_isSharedCheck_737_;
goto v_resetjp_727_;
}
else
{
lean_dec(v_x_700_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_737_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_733_; 
v___x_730_ = lean_unsigned_to_nat(0u);
v___x_731_ = l___private_Std_Http_Transport_Outbox_0__Std_Http_Internal_Outbox_expire___redArg(v_outbox_697_);
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 0, v___x_731_);
v___x_733_ = v___x_728_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v___x_731_);
v___x_733_ = v_reuseFailAlloc_736_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
lean_object* v___x_734_; lean_object* v___x_735_; 
v___x_734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_734_, 0, v___x_733_);
v___x_735_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_730_, v_stopped_698_, v___x_734_, v___f_699_);
return v___x_735_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4___boxed(lean_object* v_ctx_739_, lean_object* v_val_740_, lean_object* v___f_741_, lean_object* v___f_742_, lean_object* v_outbox_743_, lean_object* v_stopped_744_, lean_object* v___f_745_, lean_object* v_x_746_, lean_object* v___y_747_){
_start:
{
uint8_t v_stopped_boxed_748_; lean_object* v_res_749_; 
v_stopped_boxed_748_ = lean_unbox(v_stopped_744_);
v_res_749_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4(v_ctx_739_, v_val_740_, v___f_741_, v___f_742_, v_outbox_743_, v_stopped_boxed_748_, v___f_745_, v_x_746_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2(uint8_t v___x_750_, lean_object* v_x_751_){
_start:
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_753_ = lean_box(v___x_750_);
v___x_754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
v___x_755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2___boxed(lean_object* v___x_756_, lean_object* v_x_757_, lean_object* v___y_758_){
_start:
{
uint8_t v___x_2040__boxed_759_; lean_object* v_res_760_; 
v___x_2040__boxed_759_ = lean_unbox(v___x_756_);
v_res_760_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__2(v___x_2040__boxed_759_, v_x_757_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5(lean_object* v_val_764_, lean_object* v___f_765_, lean_object* v_outbox_766_, lean_object* v___f_767_, lean_object* v_x_768_){
_start:
{
if (lean_obj_tag(v_x_768_) == 0)
{
lean_object* v_a_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_778_; 
lean_dec_ref(v___f_767_);
lean_dec_ref(v_outbox_766_);
lean_dec_ref(v___f_765_);
lean_dec_ref(v_val_764_);
v_a_770_ = lean_ctor_get(v_x_768_, 0);
v_isSharedCheck_778_ = !lean_is_exclusive(v_x_768_);
if (v_isSharedCheck_778_ == 0)
{
v___x_772_ = v_x_768_;
v_isShared_773_ = v_isSharedCheck_778_;
goto v_resetjp_771_;
}
else
{
lean_inc(v_a_770_);
lean_dec(v_x_768_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_778_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
lean_object* v___x_775_; 
if (v_isShared_773_ == 0)
{
v___x_775_ = v___x_772_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v_a_770_);
v___x_775_ = v_reuseFailAlloc_777_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v___x_776_; 
v___x_776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
return v___x_776_;
}
}
}
else
{
lean_object* v_a_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_798_; 
v_a_779_ = lean_ctor_get(v_x_768_, 0);
v_isSharedCheck_798_ = !lean_is_exclusive(v_x_768_);
if (v_isSharedCheck_798_ == 0)
{
v___x_781_ = v_x_768_;
v_isShared_782_ = v_isSharedCheck_798_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_a_779_);
lean_dec(v_x_768_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_798_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
uint8_t v_stopped_783_; 
v_stopped_783_ = lean_ctor_get_uint8(v_a_779_, sizeof(void*)*2);
if (v_stopped_783_ == 0)
{
lean_object* v_ctx_784_; lean_object* v_watchdog_785_; lean_object* v___f_786_; lean_object* v___x_787_; lean_object* v___f_788_; lean_object* v___x_789_; uint8_t v___x_790_; lean_object* v___x_791_; lean_object* v___x_793_; 
v_ctx_784_ = lean_ctor_get(v_a_779_, 0);
lean_inc_ref(v_ctx_784_);
v_watchdog_785_ = lean_ctor_get(v_a_779_, 1);
lean_inc_ref(v_watchdog_785_);
lean_dec(v_a_779_);
v___f_786_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___closed__0));
v___x_787_ = lean_box(v_stopped_783_);
v___f_788_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__4___boxed), 9, 7);
lean_closure_set(v___f_788_, 0, v_ctx_784_);
lean_closure_set(v___f_788_, 1, v_val_764_);
lean_closure_set(v___f_788_, 2, v___f_786_);
lean_closure_set(v___f_788_, 3, v___f_765_);
lean_closure_set(v___f_788_, 4, v_outbox_766_);
lean_closure_set(v___f_788_, 5, v___x_787_);
lean_closure_set(v___f_788_, 6, v___f_767_);
v___x_789_ = lean_unsigned_to_nat(0u);
v___x_790_ = l_Std_Async_Watchdog_hasFired(v_watchdog_785_);
v___x_791_ = lean_box(v___x_790_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 0, v___x_791_);
v___x_793_ = v___x_781_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v___x_791_);
v___x_793_ = v_reuseFailAlloc_796_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
v___x_795_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_789_, v_stopped_783_, v___x_794_, v___f_788_);
return v___x_795_;
}
}
else
{
lean_object* v___x_797_; 
lean_del_object(v___x_781_);
lean_dec(v_a_779_);
lean_dec_ref(v___f_767_);
lean_dec_ref(v_outbox_766_);
lean_dec_ref(v___f_765_);
lean_dec_ref(v_val_764_);
v___x_797_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0));
return v___x_797_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___boxed(lean_object* v_val_799_, lean_object* v___f_800_, lean_object* v_outbox_801_, lean_object* v___f_802_, lean_object* v_x_803_, lean_object* v___y_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5(v_val_799_, v___f_800_, v_outbox_801_, v___f_802_, v_x_803_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6(lean_object* v_outbox_806_, lean_object* v___f_807_, lean_object* v___f_808_, lean_object* v_x_809_){
_start:
{
if (lean_obj_tag(v_x_809_) == 0)
{
lean_object* v_a_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_819_; 
lean_dec_ref(v___f_808_);
lean_dec_ref(v___f_807_);
lean_dec_ref(v_outbox_806_);
v_a_811_ = lean_ctor_get(v_x_809_, 0);
v_isSharedCheck_819_ = !lean_is_exclusive(v_x_809_);
if (v_isSharedCheck_819_ == 0)
{
v___x_813_ = v_x_809_;
v_isShared_814_ = v_isSharedCheck_819_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_a_811_);
lean_dec(v_x_809_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_819_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
lean_object* v___x_816_; 
if (v_isShared_814_ == 0)
{
v___x_816_ = v___x_813_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v_a_811_);
v___x_816_ = v_reuseFailAlloc_818_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
lean_object* v___x_817_; 
v___x_817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_817_, 0, v___x_816_);
return v___x_817_;
}
}
}
else
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_842_; 
v_a_820_ = lean_ctor_get(v_x_809_, 0);
v_isSharedCheck_842_ = !lean_is_exclusive(v_x_809_);
if (v_isSharedCheck_842_ == 0)
{
v___x_822_ = v_x_809_;
v_isShared_823_ = v_isSharedCheck_842_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v_x_809_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_842_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
if (lean_obj_tag(v_a_820_) == 1)
{
lean_object* v_val_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_840_; 
v_val_824_ = lean_ctor_get(v_a_820_, 0);
v_isSharedCheck_840_ = !lean_is_exclusive(v_a_820_);
if (v_isSharedCheck_840_ == 0)
{
v___x_826_ = v_a_820_;
v_isShared_827_ = v_isSharedCheck_840_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_val_824_);
lean_dec(v_a_820_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_840_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
lean_object* v_timer_828_; lean_object* v___f_829_; lean_object* v___x_830_; uint8_t v___x_831_; lean_object* v___x_832_; lean_object* v___x_834_; 
v_timer_828_ = lean_ctor_get(v_outbox_806_, 3);
lean_inc(v_timer_828_);
v___f_829_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__5___boxed), 6, 4);
lean_closure_set(v___f_829_, 0, v_val_824_);
lean_closure_set(v___f_829_, 1, v___f_807_);
lean_closure_set(v___f_829_, 2, v_outbox_806_);
lean_closure_set(v___f_829_, 3, v___f_808_);
v___x_830_ = lean_unsigned_to_nat(0u);
v___x_831_ = 0;
v___x_832_ = lean_st_ref_get(v_timer_828_);
lean_dec(v_timer_828_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 0, v___x_832_);
v___x_834_ = v___x_822_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v___x_832_);
v___x_834_ = v_reuseFailAlloc_839_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_836_; 
if (v_isShared_827_ == 0)
{
lean_ctor_set_tag(v___x_826_, 0);
lean_ctor_set(v___x_826_, 0, v___x_834_);
v___x_836_ = v___x_826_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_834_);
v___x_836_ = v_reuseFailAlloc_838_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
lean_object* v___x_837_; 
v___x_837_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_830_, v___x_831_, v___x_836_, v___f_829_);
return v___x_837_;
}
}
}
}
else
{
lean_object* v___x_841_; 
lean_del_object(v___x_822_);
lean_dec(v_a_820_);
lean_dec_ref(v___f_808_);
lean_dec_ref(v___f_807_);
lean_dec_ref(v_outbox_806_);
v___x_841_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0));
return v___x_841_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6___boxed(lean_object* v_outbox_843_, lean_object* v___f_844_, lean_object* v___f_845_, lean_object* v_x_846_, lean_object* v___y_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6(v_outbox_843_, v___f_844_, v___f_845_, v_x_846_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0(lean_object* v_outbox_850_, lean_object* v_x_851_){
_start:
{
if (lean_obj_tag(v_x_851_) == 0)
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_861_; 
lean_dec_ref(v_outbox_850_);
v_a_853_ = lean_ctor_get(v_x_851_, 0);
v_isSharedCheck_861_ = !lean_is_exclusive(v_x_851_);
if (v_isSharedCheck_861_ == 0)
{
v___x_855_ = v_x_851_;
v_isShared_856_ = v_isSharedCheck_861_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v_x_851_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_861_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_860_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
lean_object* v___x_859_; 
v___x_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_859_, 0, v___x_858_);
return v___x_859_;
}
}
}
else
{
lean_object* v_a_862_; uint8_t v___x_863_; 
v_a_862_ = lean_ctor_get(v_x_851_, 0);
lean_inc(v_a_862_);
lean_dec_ref_known(v_x_851_, 1);
v___x_863_ = lean_unbox(v_a_862_);
lean_dec(v_a_862_);
if (v___x_863_ == 0)
{
lean_object* v___x_864_; 
v___x_864_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg(v_outbox_850_);
return v___x_864_;
}
else
{
lean_object* v___x_865_; 
lean_dec_ref(v_outbox_850_);
v___x_865_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__1___closed__0));
return v___x_865_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0___boxed(lean_object* v_outbox_866_, lean_object* v_x_867_, lean_object* v___y_868_){
_start:
{
lean_object* v_res_869_; 
v_res_869_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0(v_outbox_866_, v_x_867_);
return v_res_869_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg(lean_object* v_outbox_870_){
_start:
{
lean_object* v___f_872_; lean_object* v___f_873_; lean_object* v___f_874_; lean_object* v___x_875_; uint8_t v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
lean_inc_ref_n(v_outbox_870_, 2);
v___f_872_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_872_, 0, v_outbox_870_);
v___f_873_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___closed__0));
v___f_874_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___redArg___lam__6___boxed), 5, 3);
lean_closure_set(v___f_874_, 0, v_outbox_870_);
lean_closure_set(v___f_874_, 1, v___f_872_);
lean_closure_set(v___f_874_, 2, v___f_873_);
v___x_875_ = lean_unsigned_to_nat(0u);
v___x_876_ = 0;
v___x_877_ = l_Std_Http_Internal_Outbox_idle_x3f___redArg(v_outbox_870_);
lean_dec_ref(v_outbox_870_);
v___x_878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
v___x_879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_879_, 0, v___x_878_);
v___x_880_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_875_, v___x_876_, v___x_879_, v___f_874_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg___boxed(lean_object* v_outbox_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg(v_outbox_881_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle(lean_object* v_00_u03b1_884_, lean_object* v_outbox_885_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg(v_outbox_885_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitIdle___boxed(lean_object* v_00_u03b1_888_, lean_object* v_outbox_889_, lean_object* v_a_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l_Std_Http_Internal_Outbox_awaitIdle(v_00_u03b1_888_, v_outbox_889_);
return v_res_891_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_failed___redArg(lean_object* v_outbox_892_){
_start:
{
lean_object* v_state_894_; lean_object* v___x_895_; uint8_t v_failed_896_; 
v_state_894_ = lean_ctor_get(v_outbox_892_, 2);
v___x_895_ = lean_st_ref_get(v_state_894_);
v_failed_896_ = lean_ctor_get_uint8(v___x_895_, sizeof(void*)*4 + 1);
lean_dec(v___x_895_);
return v_failed_896_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_failed___redArg___boxed(lean_object* v_outbox_897_, lean_object* v_a_898_){
_start:
{
uint8_t v_res_899_; lean_object* v_r_900_; 
v_res_899_ = l_Std_Http_Internal_Outbox_failed___redArg(v_outbox_897_);
lean_dec_ref(v_outbox_897_);
v_r_900_ = lean_box(v_res_899_);
return v_r_900_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Internal_Outbox_failed(lean_object* v_00_u03b1_901_, lean_object* v_outbox_902_){
_start:
{
uint8_t v___x_904_; 
v___x_904_ = l_Std_Http_Internal_Outbox_failed___redArg(v_outbox_902_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_failed___boxed(lean_object* v_00_u03b1_905_, lean_object* v_outbox_906_, lean_object* v_a_907_){
_start:
{
uint8_t v_res_908_; lean_object* v_r_909_; 
v_res_908_ = l_Std_Http_Internal_Outbox_failed(v_00_u03b1_905_, v_outbox_906_);
lean_dec_ref(v_outbox_906_);
v_r_909_ = lean_box(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0(lean_object* v_x_910_){
_start:
{
if (lean_obj_tag(v_x_910_) == 0)
{
lean_object* v___x_912_; 
v___x_912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_912_, 0, v_x_910_);
return v___x_912_;
}
else
{
lean_object* v_a_913_; lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_927_; 
v_a_913_ = lean_ctor_get(v_x_910_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v_x_910_);
if (v_isSharedCheck_927_ == 0)
{
v___x_915_ = v_x_910_;
v_isShared_916_ = v_isSharedCheck_927_;
goto v_resetjp_914_;
}
else
{
lean_inc(v_a_913_);
lean_dec(v_x_910_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_927_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
uint8_t v___y_918_; uint8_t v___x_924_; 
v___x_924_ = lean_unbox(v_a_913_);
lean_dec(v_a_913_);
if (v___x_924_ == 0)
{
uint8_t v___x_925_; 
v___x_925_ = 1;
v___y_918_ = v___x_925_;
goto v___jp_917_;
}
else
{
uint8_t v___x_926_; 
v___x_926_ = 0;
v___y_918_ = v___x_926_;
goto v___jp_917_;
}
v___jp_917_:
{
lean_object* v___x_919_; lean_object* v___x_921_; 
v___x_919_ = lean_box(v___y_918_);
if (v_isShared_916_ == 0)
{
lean_ctor_set(v___x_915_, 0, v___x_919_);
v___x_921_ = v___x_915_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v___x_919_);
v___x_921_ = v_reuseFailAlloc_923_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v___x_922_; 
v___x_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
return v___x_922_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0___boxed(lean_object* v_x_928_, lean_object* v___y_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__0(v_x_928_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1(lean_object* v_outbox_931_, lean_object* v___f_932_, lean_object* v_x_933_){
_start:
{
if (lean_obj_tag(v_x_933_) == 0)
{
lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_943_; 
lean_dec_ref(v___f_932_);
v_a_935_ = lean_ctor_get(v_x_933_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v_x_933_);
if (v_isSharedCheck_943_ == 0)
{
v___x_937_ = v_x_933_;
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_dec(v_x_933_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_a_935_);
v___x_940_ = v_reuseFailAlloc_942_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
lean_object* v___x_941_; 
v___x_941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_941_, 0, v___x_940_);
return v___x_941_;
}
}
}
else
{
lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_956_; 
v_isSharedCheck_956_ = !lean_is_exclusive(v_x_933_);
if (v_isSharedCheck_956_ == 0)
{
lean_object* v_unused_957_; 
v_unused_957_ = lean_ctor_get(v_x_933_, 0);
lean_dec(v_unused_957_);
v___x_945_ = v_x_933_;
v_isShared_946_ = v_isSharedCheck_956_;
goto v_resetjp_944_;
}
else
{
lean_dec(v_x_933_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_956_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_947_; uint8_t v___x_948_; uint8_t v___x_949_; lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_947_ = lean_unsigned_to_nat(0u);
v___x_948_ = 0;
v___x_949_ = l_Std_Http_Internal_Outbox_failed___redArg(v_outbox_931_);
v___x_950_ = lean_box(v___x_949_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 0, v___x_950_);
v___x_952_ = v___x_945_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v___x_950_);
v___x_952_ = v_reuseFailAlloc_955_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_953_, 0, v___x_952_);
v___x_954_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_947_, v___x_948_, v___x_953_, v___f_932_);
return v___x_954_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1___boxed(lean_object* v_outbox_958_, lean_object* v___f_959_, lean_object* v_x_960_, lean_object* v___y_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1(v_outbox_958_, v___f_959_, v_x_960_);
lean_dec_ref(v_outbox_958_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg(lean_object* v_outbox_964_){
_start:
{
lean_object* v___f_966_; lean_object* v___f_967_; lean_object* v___x_968_; uint8_t v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___f_966_ = ((lean_object*)(l_Std_Http_Internal_Outbox_awaitWritten___redArg___closed__0));
lean_inc_ref(v_outbox_964_);
v___f_967_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitWritten___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_967_, 0, v_outbox_964_);
lean_closure_set(v___f_967_, 1, v___f_966_);
v___x_968_ = lean_unsigned_to_nat(0u);
v___x_969_ = 0;
v___x_970_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg(v_outbox_964_);
v___x_971_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_968_, v___x_969_, v___x_970_, v___f_967_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___redArg___boxed(lean_object* v_outbox_972_, lean_object* v_a_973_){
_start:
{
lean_object* v_res_974_; 
v_res_974_ = l_Std_Http_Internal_Outbox_awaitWritten___redArg(v_outbox_972_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten(lean_object* v_00_u03b1_975_, lean_object* v_outbox_976_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l_Std_Http_Internal_Outbox_awaitWritten___redArg(v_outbox_976_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_awaitWritten___boxed(lean_object* v_00_u03b1_979_, lean_object* v_outbox_980_, lean_object* v_a_981_){
_start:
{
lean_object* v_res_982_; 
v_res_982_ = l_Std_Http_Internal_Outbox_awaitWritten(v_00_u03b1_979_, v_outbox_980_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___redArg(lean_object* v_outbox_983_){
_start:
{
lean_object* v_state_985_; lean_object* v___x_986_; lean_object* v_queued_987_; lean_object* v_queuedBytes_988_; uint8_t v_writing_989_; uint8_t v_failed_990_; lean_object* v_error_991_; lean_object* v_idle_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1001_; 
v_state_985_ = lean_ctor_get(v_outbox_983_, 2);
v___x_986_ = lean_st_ref_take(v_state_985_);
v_queued_987_ = lean_ctor_get(v___x_986_, 0);
v_queuedBytes_988_ = lean_ctor_get(v___x_986_, 1);
v_writing_989_ = lean_ctor_get_uint8(v___x_986_, sizeof(void*)*4);
v_failed_990_ = lean_ctor_get_uint8(v___x_986_, sizeof(void*)*4 + 1);
v_error_991_ = lean_ctor_get(v___x_986_, 2);
v_idle_992_ = lean_ctor_get(v___x_986_, 3);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_986_);
if (v_isSharedCheck_1001_ == 0)
{
v___x_994_ = v___x_986_;
v_isShared_995_ = v_isSharedCheck_1001_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_idle_992_);
lean_inc(v_error_991_);
lean_inc(v_queuedBytes_988_);
lean_inc(v_queued_987_);
lean_dec(v___x_986_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1001_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_996_; lean_object* v___x_998_; 
v___x_996_ = lean_box(0);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 2, v___x_996_);
v___x_998_ = v___x_994_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v_queued_987_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v_queuedBytes_988_);
lean_ctor_set(v_reuseFailAlloc_1000_, 2, v___x_996_);
lean_ctor_set(v_reuseFailAlloc_1000_, 3, v_idle_992_);
lean_ctor_set_uint8(v_reuseFailAlloc_1000_, sizeof(void*)*4, v_writing_989_);
lean_ctor_set_uint8(v_reuseFailAlloc_1000_, sizeof(void*)*4 + 1, v_failed_990_);
v___x_998_ = v_reuseFailAlloc_1000_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
lean_object* v___x_999_; 
v___x_999_ = lean_st_ref_put(v_state_985_, v___x_998_);
return v_error_991_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___redArg___boxed(lean_object* v_outbox_1002_, lean_object* v_a_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Std_Http_Internal_Outbox_takeError_x3f___redArg(v_outbox_1002_);
lean_dec_ref(v_outbox_1002_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f(lean_object* v_00_u03b1_1005_, lean_object* v_outbox_1006_){
_start:
{
lean_object* v___x_1008_; 
v___x_1008_ = l_Std_Http_Internal_Outbox_takeError_x3f___redArg(v_outbox_1006_);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___boxed(lean_object* v_00_u03b1_1009_, lean_object* v_outbox_1010_, lean_object* v_a_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l_Std_Http_Internal_Outbox_takeError_x3f(v_00_u03b1_1009_, v_outbox_1010_);
lean_dec_ref(v_outbox_1010_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0(lean_object* v_limit_1018_, lean_object* v_outbox_1019_, lean_object* v_x_1020_){
_start:
{
if (lean_obj_tag(v_x_1020_) == 0)
{
lean_object* v_a_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1030_; 
lean_dec_ref(v_outbox_1019_);
v_a_1022_ = lean_ctor_get(v_x_1020_, 0);
v_isSharedCheck_1030_ = !lean_is_exclusive(v_x_1020_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1024_ = v_x_1020_;
v_isShared_1025_ = v_isSharedCheck_1030_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_a_1022_);
lean_dec(v_x_1020_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1030_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1027_; 
if (v_isShared_1025_ == 0)
{
v___x_1027_ = v___x_1024_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v_a_1022_);
v___x_1027_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
lean_object* v___x_1028_; 
v___x_1028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
return v___x_1028_;
}
}
}
else
{
lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1050_; 
v_a_1031_ = lean_ctor_get(v_x_1020_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v_x_1020_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1033_ = v_x_1020_;
v_isShared_1034_ = v_isSharedCheck_1050_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v_x_1020_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1050_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
if (lean_obj_tag(v_a_1031_) == 0)
{
lean_object* v___x_1035_; 
lean_del_object(v___x_1033_);
lean_dec_ref(v_outbox_1019_);
v___x_1035_ = ((lean_object*)(l_Std_Http_Internal_Outbox_push___redArg___lam__0___closed__1));
return v___x_1035_;
}
else
{
lean_object* v_val_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1049_; 
v_val_1036_ = lean_ctor_get(v_a_1031_, 0);
v_isSharedCheck_1049_ = !lean_is_exclusive(v_a_1031_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1038_ = v_a_1031_;
v_isShared_1039_ = v_isSharedCheck_1049_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_val_1036_);
lean_dec(v_a_1031_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1049_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
uint8_t v___x_1040_; 
v___x_1040_ = lean_nat_dec_le(v_val_1036_, v_limit_1018_);
lean_dec(v_val_1036_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; 
lean_del_object(v___x_1038_);
lean_del_object(v___x_1033_);
v___x_1041_ = l_Std_Http_Internal_Outbox_awaitWritten___redArg(v_outbox_1019_);
return v___x_1041_;
}
else
{
lean_object* v___x_1042_; lean_object* v___x_1044_; 
lean_dec_ref(v_outbox_1019_);
v___x_1042_ = lean_box(v___x_1040_);
if (v_isShared_1034_ == 0)
{
lean_ctor_set(v___x_1033_, 0, v___x_1042_);
v___x_1044_ = v___x_1033_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v___x_1042_);
v___x_1044_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
lean_object* v___x_1046_; 
if (v_isShared_1039_ == 0)
{
lean_ctor_set_tag(v___x_1038_, 0);
lean_ctor_set(v___x_1038_, 0, v___x_1044_);
v___x_1046_ = v___x_1038_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v___x_1044_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___lam__0___boxed(lean_object* v_limit_1051_, lean_object* v_outbox_1052_, lean_object* v_x_1053_, lean_object* v___y_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_Std_Http_Internal_Outbox_push___redArg___lam__0(v_limit_1051_, v_outbox_1052_, v_x_1053_);
lean_dec(v_limit_1051_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg(lean_object* v_inst_1056_, lean_object* v_outbox_1057_, lean_object* v_buffer_1058_, lean_object* v_limit_1059_){
_start:
{
lean_object* v___f_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
lean_inc_ref(v_outbox_1057_);
v___f_1061_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_push___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1061_, 0, v_limit_1059_);
lean_closure_set(v___f_1061_, 1, v_outbox_1057_);
v___x_1062_ = lean_unsigned_to_nat(0u);
v___x_1063_ = 0;
v___x_1064_ = l_Std_Http_Internal_Outbox_send___redArg(v_inst_1056_, v_outbox_1057_, v_buffer_1058_);
v___x_1065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1064_);
v___x_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
v___x_1067_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1062_, v___x_1063_, v___x_1066_, v___f_1061_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___redArg___boxed(lean_object* v_inst_1068_, lean_object* v_outbox_1069_, lean_object* v_buffer_1070_, lean_object* v_limit_1071_, lean_object* v_a_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Std_Http_Internal_Outbox_push___redArg(v_inst_1068_, v_outbox_1069_, v_buffer_1070_, v_limit_1071_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push(lean_object* v_00_u03b1_1074_, lean_object* v_inst_1075_, lean_object* v_outbox_1076_, lean_object* v_buffer_1077_, lean_object* v_limit_1078_){
_start:
{
lean_object* v___x_1080_; 
v___x_1080_ = l_Std_Http_Internal_Outbox_push___redArg(v_inst_1075_, v_outbox_1076_, v_buffer_1077_, v_limit_1078_);
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Internal_Outbox_push___boxed(lean_object* v_00_u03b1_1081_, lean_object* v_inst_1082_, lean_object* v_outbox_1083_, lean_object* v_buffer_1084_, lean_object* v_limit_1085_, lean_object* v_a_1086_){
_start:
{
lean_object* v_res_1087_; 
v_res_1087_ = l_Std_Http_Internal_Outbox_push(v_00_u03b1_1081_, v_inst_1082_, v_outbox_1083_, v_buffer_1084_, v_limit_1085_);
return v_res_1087_;
}
}
lean_object* runtime_initialize_Std_Http_Transport(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Watchdog(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Transport_Outbox(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Transport_Outbox(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Transport(uint8_t builtin);
lean_object* initialize_Std_Async_Watchdog(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Transport_Outbox(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Transport_Outbox(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Transport_Outbox(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Transport_Outbox(builtin);
}
#ifdef __cplusplus
}
#endif
