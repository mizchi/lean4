// Lean compiler output
// Module: Std.Sync.Channel
// Imports: public import Init.Data.Queue public import Std.Sync.Mutex public import Std.Async.IO import Init.Data.Vector.Basic import Init.Data.Option.BasicAux import Init.Omega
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
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* lean_task_pure(lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_wait(lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Array_range(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Std_Queue_isEmpty___redArg(lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_Promise_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_swap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Queue_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_EIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_mapError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_CloseableChannel_instReprError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.CloseableChannel.Error.closed"};
static const lean_object* l_Std_CloseableChannel_instReprError_repr___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__0_value;
static const lean_ctor_object l_Std_CloseableChannel_instReprError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__0_value)}};
static const lean_object* l_Std_CloseableChannel_instReprError_repr___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__1_value;
static lean_once_cell_t l_Std_CloseableChannel_instReprError_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instReprError_repr___closed__2;
static lean_once_cell_t l_Std_CloseableChannel_instReprError_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instReprError_repr___closed__3;
static const lean_string_object l_Std_CloseableChannel_instReprError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Std.CloseableChannel.Error.alreadyClosed"};
static const lean_object* l_Std_CloseableChannel_instReprError_repr___closed__4 = (const lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__4_value;
static const lean_ctor_object l_Std_CloseableChannel_instReprError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__4_value)}};
static const lean_object* l_Std_CloseableChannel_instReprError_repr___closed__5 = (const lean_object*)&l_Std_CloseableChannel_instReprError_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instReprError_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instReprError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instReprError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instReprError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instReprError___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instReprError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_CloseableChannel_instReprError = (const lean_object*)&l_Std_CloseableChannel_instReprError___closed__0_value;
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Error_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_instDecidableEqError(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instDecidableEqError___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_CloseableChannel_instHashableError_hash(uint8_t);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instHashableError_hash___boxed(lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instHashableError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instHashableError_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instHashableError___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instHashableError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_CloseableChannel_instHashableError = (const lean_object*)&l_Std_CloseableChannel_instHashableError___closed__0_value;
static const lean_string_object l_Std_CloseableChannel_instToStringError___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "trying to send on an already closed channel"};
static const lean_object* l_Std_CloseableChannel_instToStringError___lam__0___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instToStringError___lam__0___closed__0_value;
static const lean_string_object l_Std_CloseableChannel_instToStringError___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "trying to close an already closed channel"};
static const lean_object* l_Std_CloseableChannel_instToStringError___lam__0___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instToStringError___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instToStringError___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instToStringError___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instToStringError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instToStringError___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instToStringError___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instToStringError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_CloseableChannel_instToStringError = (const lean_object*)&l_Std_CloseableChannel_instToStringError___closed__0_value;
static const lean_ctor_object l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instToStringError___lam__0___closed__0_value)}};
static const lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__0_value;
static const lean_ctor_object l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instToStringError___lam__0___closed__1_value)}};
static const lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instMonadLiftEIOErrorIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instMonadLiftEIOErrorIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO = (const lean_object*)&l_Std_CloseableChannel_instMonadLiftEIOErrorIO___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_normal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_normal_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_select_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_select_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___closed__0_value;
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0;
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg();
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__0_value;
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1;
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__2 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__2_value;
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0___boxed(lean_object*);
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1_value;
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__2_value;
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__2_value)}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__0 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__0_value;
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__0_value)}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1_value;
static const lean_closure_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___closed__0 = (const lean_object*)&l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0_value),((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__1_value)} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__2 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__2_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__3 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg();
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0_value),((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__2 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__0_value;
static const lean_array_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_incMod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_incMod___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___closed__0 = (const lean_object*)&l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_unbounded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_unbounded_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_zero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_zero_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_bounded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_bounded_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recvSelector(lean_object*, lean_object*);
static lean_once_cell_t l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_recvSelector___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__1_value;
static const lean_ctor_object l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__0_value),((lean_object*)&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__1_value)}};
static const lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__1_value)} };
static const lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lean_mk_io_user_error, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instToStringError___closed__0_value)} };
static const lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__2_value;
static lean_once_cell_t l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3;
static lean_once_cell_t l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4;
static lean_once_cell_t l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Channel_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Channel_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Std_Channel_send_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Std_Channel_send_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Std_Channel_send_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_Channel_send_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Channel_send___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Std.Sync.Channel"};
static const lean_object* l_Std_Channel_send___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Channel_send___redArg___lam__0___closed__0_value;
static const lean_string_object l_Std_Channel_send___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Std.Channel.send"};
static const lean_object* l_Std_Channel_send___redArg___lam__0___closed__1 = (const lean_object*)&l_Std_Channel_send___redArg___lam__0___closed__1_value;
static const lean_string_object l_Std_Channel_send___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Std_Channel_send___redArg___lam__0___closed__2 = (const lean_object*)&l_Std_Channel_send___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Std_Channel_send___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_send___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Channel_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_send___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Channel_send___redArg___closed__0 = (const lean_object*)&l_Std_Channel_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Channel_recv___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Std.Channel.recv"};
static const lean_object* l_Std_Channel_recv___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Channel_recv___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Std_Channel_recv___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_recv___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Channel_recvSelector___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_Channel_recvSelector___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_Channel_recvSelector___redArg___lam__1___closed__0_value;
static const lean_string_object l_Std_Channel_recvSelector___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_Channel_recvSelector___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_Channel_recvSelector___redArg___lam__1___closed__1_value;
static const lean_string_object l_Std_Channel_recvSelector___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_Channel_recvSelector___redArg___lam__1___closed__2 = (const lean_object*)&l_Std_Channel_recvSelector___redArg___lam__1___closed__2_value;
static lean_once_cell_t l_Std_Channel_recvSelector___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_recvSelector___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__1_value)} };
static const lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__2_value;
static lean_once_cell_t l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3;
static lean_once_cell_t l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4;
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Channel_instAsyncWriteOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Channel_instAsyncWriteOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_sync___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_sync___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_sync(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_sync___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Channel_Sync_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Channel_Sync_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Std_CloseableChannel_Error_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Std_CloseableChannel_Error_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Std_CloseableChannel_Error_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___redArg(lean_object* v_closed_22_){
_start:
{
lean_inc(v_closed_22_);
return v_closed_22_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___redArg___boxed(lean_object* v_closed_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_CloseableChannel_Error_closed_elim___redArg(v_closed_23_);
lean_dec(v_closed_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_closed_28_){
_start:
{
lean_inc(v_closed_28_);
return v_closed_28_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_closed_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_closed_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Std_CloseableChannel_Error_closed_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_closed_32_);
lean_dec(v_closed_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___redArg(lean_object* v_alreadyClosed_35_){
_start:
{
lean_inc(v_alreadyClosed_35_);
return v_alreadyClosed_35_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___redArg___boxed(lean_object* v_alreadyClosed_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_CloseableChannel_Error_alreadyClosed_elim___redArg(v_alreadyClosed_36_);
lean_dec(v_alreadyClosed_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_alreadyClosed_41_){
_start:
{
lean_inc(v_alreadyClosed_41_);
return v_alreadyClosed_41_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_alreadyClosed_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_alreadyClosed_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Std_CloseableChannel_Error_alreadyClosed_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_alreadyClosed_45_);
lean_dec(v_alreadyClosed_45_);
return v_res_47_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instReprError_repr___closed__2(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(2u);
v___x_52_ = lean_nat_to_int(v___x_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instReprError_repr___closed__3(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_unsigned_to_nat(1u);
v___x_54_ = lean_nat_to_int(v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instReprError_repr(uint8_t v_x_58_, lean_object* v_prec_59_){
_start:
{
if (v_x_58_ == 0)
{
lean_object* v___y_61_; lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(1024u);
v___x_68_ = lean_nat_dec_le(v___x_67_, v_prec_59_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; 
v___x_69_ = lean_obj_once(&l_Std_CloseableChannel_instReprError_repr___closed__2, &l_Std_CloseableChannel_instReprError_repr___closed__2_once, _init_l_Std_CloseableChannel_instReprError_repr___closed__2);
v___y_61_ = v___x_69_;
goto v___jp_60_;
}
else
{
lean_object* v___x_70_; 
v___x_70_ = lean_obj_once(&l_Std_CloseableChannel_instReprError_repr___closed__3, &l_Std_CloseableChannel_instReprError_repr___closed__3_once, _init_l_Std_CloseableChannel_instReprError_repr___closed__3);
v___y_61_ = v___x_70_;
goto v___jp_60_;
}
v___jp_60_:
{
lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_62_ = ((lean_object*)(l_Std_CloseableChannel_instReprError_repr___closed__1));
lean_inc(v___y_61_);
v___x_63_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_63_, 0, v___y_61_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = 0;
v___x_65_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
v___x_66_ = l_Repr_addAppParen(v___x_65_, v_prec_59_);
return v___x_66_;
}
}
else
{
lean_object* v___y_72_; lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(1024u);
v___x_79_ = lean_nat_dec_le(v___x_78_, v_prec_59_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; 
v___x_80_ = lean_obj_once(&l_Std_CloseableChannel_instReprError_repr___closed__2, &l_Std_CloseableChannel_instReprError_repr___closed__2_once, _init_l_Std_CloseableChannel_instReprError_repr___closed__2);
v___y_72_ = v___x_80_;
goto v___jp_71_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Std_CloseableChannel_instReprError_repr___closed__3, &l_Std_CloseableChannel_instReprError_repr___closed__3_once, _init_l_Std_CloseableChannel_instReprError_repr___closed__3);
v___y_72_ = v___x_81_;
goto v___jp_71_;
}
v___jp_71_:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_73_ = ((lean_object*)(l_Std_CloseableChannel_instReprError_repr___closed__5));
lean_inc(v___y_72_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___y_72_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___x_77_ = l_Repr_addAppParen(v___x_76_, v_prec_59_);
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instReprError_repr___boxed(lean_object* v_x_82_, lean_object* v_prec_83_){
_start:
{
uint8_t v_x_117__boxed_84_; lean_object* v_res_85_; 
v_x_117__boxed_84_ = lean_unbox(v_x_82_);
v_res_85_ = l_Std_CloseableChannel_instReprError_repr(v_x_117__boxed_84_, v_prec_83_);
lean_dec(v_prec_83_);
return v_res_85_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Error_ofNat(lean_object* v_n_88_){
_start:
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_unsigned_to_nat(0u);
v___x_90_ = lean_nat_dec_le(v_n_88_, v___x_89_);
if (v___x_90_ == 0)
{
uint8_t v___x_91_; 
v___x_91_ = 1;
return v___x_91_;
}
else
{
uint8_t v___x_92_; 
v___x_92_ = 0;
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Error_ofNat___boxed(lean_object* v_n_93_){
_start:
{
uint8_t v_res_94_; lean_object* v_r_95_; 
v_res_94_ = l_Std_CloseableChannel_Error_ofNat(v_n_93_);
lean_dec(v_n_93_);
v_r_95_ = lean_box(v_res_94_);
return v_r_95_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_instDecidableEqError(uint8_t v_x_96_, uint8_t v_y_97_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_98_ = lean_box(v_x_96_);
v___x_99_ = lean_obj_tag_nat(v___x_98_);
lean_dec(v___x_98_);
v___x_100_ = lean_box(v_y_97_);
v___x_101_ = lean_obj_tag_nat(v___x_100_);
lean_dec(v___x_100_);
v___x_102_ = lean_nat_dec_eq(v___x_99_, v___x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instDecidableEqError___boxed(lean_object* v_x_103_, lean_object* v_y_104_){
_start:
{
uint8_t v_x_23__boxed_105_; uint8_t v_y_24__boxed_106_; uint8_t v_res_107_; lean_object* v_r_108_; 
v_x_23__boxed_105_ = lean_unbox(v_x_103_);
v_y_24__boxed_106_ = lean_unbox(v_y_104_);
v_res_107_ = l_Std_CloseableChannel_instDecidableEqError(v_x_23__boxed_105_, v_y_24__boxed_106_);
v_r_108_ = lean_box(v_res_107_);
return v_r_108_;
}
}
LEAN_EXPORT uint64_t l_Std_CloseableChannel_instHashableError_hash(uint8_t v_x_109_){
_start:
{
if (v_x_109_ == 0)
{
uint64_t v___x_110_; 
v___x_110_ = 0ULL;
return v___x_110_;
}
else
{
uint64_t v___x_111_; 
v___x_111_ = 1ULL;
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instHashableError_hash___boxed(lean_object* v_x_112_){
_start:
{
uint8_t v_x_28__boxed_113_; uint64_t v_res_114_; lean_object* v_r_115_; 
v_x_28__boxed_113_ = lean_unbox(v_x_112_);
v_res_114_ = l_Std_CloseableChannel_instHashableError_hash(v_x_28__boxed_113_);
v_r_115_ = lean_box_uint64(v_res_114_);
return v_r_115_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instToStringError___lam__0(uint8_t v_x_120_){
_start:
{
if (v_x_120_ == 0)
{
lean_object* v___x_121_; 
v___x_121_ = ((lean_object*)(l_Std_CloseableChannel_instToStringError___lam__0___closed__0));
return v___x_121_;
}
else
{
lean_object* v___x_122_; 
v___x_122_ = ((lean_object*)(l_Std_CloseableChannel_instToStringError___lam__0___closed__1));
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instToStringError___lam__0___boxed(lean_object* v_x_123_){
_start:
{
uint8_t v_x_26__boxed_124_; lean_object* v_res_125_; 
v_x_26__boxed_124_ = lean_unbox(v_x_123_);
v_res_125_ = l_Std_CloseableChannel_instToStringError___lam__0(v_x_26__boxed_124_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0(lean_object* v_00_u03b1_132_, lean_object* v_x_133_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = lean_apply_1(v_x_133_, lean_box(0));
if (lean_obj_tag(v___x_135_) == 0)
{
lean_object* v_a_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_143_; 
v_a_136_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_143_ == 0)
{
v___x_138_ = v___x_135_;
v_isShared_139_ = v_isSharedCheck_143_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_a_136_);
lean_dec(v___x_135_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_143_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
lean_object* v___x_141_; 
if (v_isShared_139_ == 0)
{
v___x_141_ = v___x_138_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_a_136_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
}
else
{
lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_157_; 
v_a_144_ = lean_ctor_get(v___x_135_, 0);
v_isSharedCheck_157_ = !lean_is_exclusive(v___x_135_);
if (v_isSharedCheck_157_ == 0)
{
v___x_146_ = v___x_135_;
v_isShared_147_ = v_isSharedCheck_157_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_dec(v___x_135_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_157_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
uint8_t v___x_148_; 
v___x_148_ = lean_unbox(v_a_144_);
lean_dec(v_a_144_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; lean_object* v___x_151_; 
v___x_149_ = ((lean_object*)(l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__0));
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_149_);
v___x_151_ = v___x_146_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v___x_149_);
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
lean_object* v___x_153_; lean_object* v___x_155_; 
v___x_153_ = ((lean_object*)(l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___closed__1));
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_153_);
v___x_155_ = v___x_146_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_153_);
v___x_155_ = v_reuseFailAlloc_156_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
return v___x_155_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0___boxed(lean_object* v_00_u03b1_158_, lean_object* v_x_159_, lean_object* v___y_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Std_CloseableChannel_instMonadLiftEIOErrorIO___lam__0(v_00_u03b1_158_, v_x_159_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___redArg(lean_object* v_x_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = lean_obj_tag_nat(v_x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___redArg___boxed(lean_object* v_x_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___redArg(v_x_166_);
lean_dec_ref(v_x_166_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl(lean_object* v_00_u03b1_168_, lean_object* v_x_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = lean_obj_tag_nat(v_x_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl___boxed(lean_object* v_00_u03b1_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorIdx___impl(v_00_u03b1_171_, v_x_172_);
lean_dec_ref(v_x_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(lean_object* v_t_174_, lean_object* v_k_175_){
_start:
{
if (lean_obj_tag(v_t_174_) == 0)
{
lean_object* v_promise_176_; lean_object* v___x_177_; 
v_promise_176_ = lean_ctor_get(v_t_174_, 0);
lean_inc(v_promise_176_);
lean_dec_ref_known(v_t_174_, 1);
v___x_177_ = lean_apply_1(v_k_175_, v_promise_176_);
return v___x_177_;
}
else
{
lean_object* v_finished_178_; lean_object* v___x_179_; 
v_finished_178_ = lean_ctor_get(v_t_174_, 0);
lean_inc_ref(v_finished_178_);
lean_dec_ref_known(v_t_174_, 1);
v___x_179_ = lean_apply_1(v_k_175_, v_finished_178_);
return v___x_179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim(lean_object* v_00_u03b1_180_, lean_object* v_motive_181_, lean_object* v_ctorIdx_182_, lean_object* v_t_183_, lean_object* v_h_184_, lean_object* v_k_185_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(v_t_183_, v_k_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___boxed(lean_object* v_00_u03b1_187_, lean_object* v_motive_188_, lean_object* v_ctorIdx_189_, lean_object* v_t_190_, lean_object* v_h_191_, lean_object* v_k_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim(v_00_u03b1_187_, v_motive_188_, v_ctorIdx_189_, v_t_190_, v_h_191_, v_k_192_);
lean_dec(v_ctorIdx_189_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_normal_elim___redArg(lean_object* v_t_194_, lean_object* v_normal_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(v_t_194_, v_normal_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_normal_elim(lean_object* v_00_u03b1_197_, lean_object* v_motive_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_normal_201_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(v_t_199_, v_normal_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_select_elim___redArg(lean_object* v_t_203_, lean_object* v_select_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(v_t_203_, v_select_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_select_elim(lean_object* v_00_u03b1_206_, lean_object* v_motive_207_, lean_object* v_t_208_, lean_object* v_h_209_, lean_object* v_select_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_ctorElim___redArg(v_t_208_, v_select_210_);
return v___x_211_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg(lean_object* v_x_212_, lean_object* v_w_213_, lean_object* v_lose_214_){
_start:
{
lean_object* v_finished_216_; lean_object* v_promise_217_; lean_object* v___x_218_; uint8_t v___y_220_; uint8_t v___x_228_; 
v_finished_216_ = lean_ctor_get(v_w_213_, 0);
v_promise_217_ = lean_ctor_get(v_w_213_, 1);
v___x_218_ = lean_st_ref_take(v_finished_216_);
v___x_228_ = lean_unbox(v___x_218_);
lean_dec(v___x_218_);
if (v___x_228_ == 0)
{
uint8_t v___x_229_; 
v___x_229_ = 1;
v___y_220_ = v___x_229_;
goto v___jp_219_;
}
else
{
uint8_t v___x_230_; 
v___x_230_ = 0;
v___y_220_ = v___x_230_;
goto v___jp_219_;
}
v___jp_219_:
{
uint8_t v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_221_ = 1;
v___x_222_ = lean_box(v___x_221_);
v___x_223_ = lean_st_ref_put(v_finished_216_, v___x_222_);
if (v___y_220_ == 0)
{
lean_object* v___x_224_; uint8_t v___x_225_; 
lean_dec(v_x_212_);
v___x_224_ = lean_apply_1(v_lose_214_, lean_box(0));
v___x_225_ = lean_unbox(v___x_224_);
return v___x_225_;
}
else
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec_ref(v_lose_214_);
v___x_226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_226_, 0, v_x_212_);
v___x_227_ = lean_io_promise_resolve(v___x_226_, v_promise_217_);
return v___y_220_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg___boxed(lean_object* v_x_231_, lean_object* v_w_232_, lean_object* v_lose_233_, lean_object* v___y_234_){
_start:
{
uint8_t v_res_235_; lean_object* v_r_236_; 
v_res_235_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg(v_x_231_, v_w_232_, v_lose_233_);
lean_dec_ref(v_w_232_);
v_r_236_ = lean_box(v_res_235_);
return v_r_236_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0(lean_object* v_00_u03b1_237_, lean_object* v_x_238_, lean_object* v_w_239_, lean_object* v_lose_240_){
_start:
{
uint8_t v___x_242_; 
v___x_242_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg(v_x_238_, v_w_239_, v_lose_240_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___boxed(lean_object* v_00_u03b1_243_, lean_object* v_x_244_, lean_object* v_w_245_, lean_object* v_lose_246_, lean_object* v___y_247_){
_start:
{
uint8_t v_res_248_; lean_object* v_r_249_; 
v_res_248_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0(v_00_u03b1_243_, v_x_244_, v_w_245_, v_lose_246_);
lean_dec_ref(v_w_245_);
v_r_249_ = lean_box(v_res_248_);
return v_r_249_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0(uint8_t v___x_250_){
_start:
{
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0___boxed(lean_object* v___x_252_, lean_object* v___y_253_){
_start:
{
uint8_t v___x_372__boxed_254_; uint8_t v_res_255_; lean_object* v_r_256_; 
v___x_372__boxed_254_ = lean_unbox(v___x_252_);
v_res_255_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___lam__0(v___x_372__boxed_254_);
v_r_256_ = lean_box(v_res_255_);
return v_r_256_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(lean_object* v_c_260_, lean_object* v_x_261_){
_start:
{
if (lean_obj_tag(v_c_260_) == 0)
{
lean_object* v_promise_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_promise_263_ = lean_ctor_get(v_c_260_, 0);
v___x_264_ = lean_io_promise_resolve(v_x_261_, v_promise_263_);
v___x_265_ = 1;
return v___x_265_;
}
else
{
lean_object* v_finished_266_; lean_object* v_lose_267_; uint8_t v___x_268_; 
v_finished_266_ = lean_ctor_get(v_c_260_, 0);
v_lose_267_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___closed__0));
v___x_268_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve_spec__0___redArg(v_x_261_, v_finished_266_, v_lose_267_);
return v___x_268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg___boxed(lean_object* v_c_269_, lean_object* v_x_270_, lean_object* v_a_271_){
_start:
{
uint8_t v_res_272_; lean_object* v_r_273_; 
v_res_272_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_c_269_, v_x_270_);
lean_dec_ref(v_c_269_);
v_r_273_ = lean_box(v_res_272_);
return v_r_273_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve(lean_object* v_00_u03b1_274_, lean_object* v_c_275_, lean_object* v_x_276_){
_start:
{
uint8_t v___x_278_; 
v___x_278_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_c_275_, v_x_276_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___boxed(lean_object* v_00_u03b1_279_, lean_object* v_c_280_, lean_object* v_x_281_, lean_object* v_a_282_){
_start:
{
uint8_t v_res_283_; lean_object* v_r_284_; 
v_res_283_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve(v_00_u03b1_279_, v_c_280_, v_x_281_);
lean_dec_ref(v_c_280_);
v_r_284_ = lean_box(v_res_283_);
return v_r_284_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0(void){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = l_Std_Queue_empty___redArg();
return v___x_285_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1(void){
_start:
{
uint8_t v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_286_ = 0;
v___x_287_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_288_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_288_, 0, v___x_287_);
lean_ctor_set(v___x_288_, 1, v___x_287_);
lean_ctor_set_uint8(v___x_288_, sizeof(void*)*2, v___x_286_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg(){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_290_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__1);
v___x_291_ = l_Std_Mutex_new___redArg(v___x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___boxed(lean_object* v_a_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg();
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new(lean_object* v_00_u03b1_294_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg();
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___boxed(lean_object* v_00_u03b1_297_, lean_object* v_a_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new(v_00_u03b1_297_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(lean_object* v_mutex_300_, lean_object* v_k_301_){
_start:
{
lean_object* v_ref_303_; lean_object* v_mutex_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v_ref_303_ = lean_ctor_get(v_mutex_300_, 0);
lean_inc(v_ref_303_);
v_mutex_304_ = lean_ctor_get(v_mutex_300_, 1);
lean_inc(v_mutex_304_);
lean_dec_ref(v_mutex_300_);
v___x_305_ = lean_io_basemutex_lock(v_mutex_304_);
v___x_306_ = lean_apply_2(v_k_301_, v_ref_303_, lean_box(0));
v___x_307_ = lean_io_basemutex_unlock(v_mutex_304_);
lean_dec(v_mutex_304_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg___boxed(lean_object* v_mutex_308_, lean_object* v_k_309_, lean_object* v___y_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_mutex_308_, v_k_309_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1(lean_object* v_00_u03b1_312_, lean_object* v_00_u03b2_313_, lean_object* v_mutex_314_, lean_object* v_k_315_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_mutex_314_, v_k_315_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___boxed(lean_object* v_00_u03b1_318_, lean_object* v_00_u03b2_319_, lean_object* v_mutex_320_, lean_object* v_k_321_, lean_object* v___y_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1(v_00_u03b1_318_, v_00_u03b2_319_, v_mutex_320_, v_k_321_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg(lean_object* v_v_324_, lean_object* v___y_325_){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v_values_329_; lean_object* v_consumers_330_; uint8_t v_closed_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_357_; 
v___x_327_ = lean_box(0);
v___x_328_ = lean_st_ref_get(v___y_325_);
v_values_329_ = lean_ctor_get(v___x_328_, 0);
v_consumers_330_ = lean_ctor_get(v___x_328_, 1);
v_closed_331_ = lean_ctor_get_uint8(v___x_328_, sizeof(void*)*2);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_328_);
if (v_isSharedCheck_357_ == 0)
{
v___x_333_ = v___x_328_;
v_isShared_334_ = v_isSharedCheck_357_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_consumers_330_);
lean_inc(v_values_329_);
lean_dec(v___x_328_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_357_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_335_; 
lean_inc_ref(v_consumers_330_);
v___x_335_ = l_Std_Queue_dequeue_x3f___redArg(v_consumers_330_);
if (lean_obj_tag(v___x_335_) == 1)
{
lean_object* v_val_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_351_; 
lean_dec_ref(v_consumers_330_);
v_val_336_ = lean_ctor_get(v___x_335_, 0);
v_isSharedCheck_351_ = !lean_is_exclusive(v___x_335_);
if (v_isSharedCheck_351_ == 0)
{
v___x_338_ = v___x_335_;
v_isShared_339_ = v_isSharedCheck_351_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_val_336_);
lean_dec(v___x_335_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_351_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v_fst_340_; lean_object* v_snd_341_; lean_object* v___x_343_; 
v_fst_340_ = lean_ctor_get(v_val_336_, 0);
lean_inc(v_fst_340_);
v_snd_341_ = lean_ctor_get(v_val_336_, 1);
lean_inc(v_snd_341_);
lean_dec(v_val_336_);
lean_inc(v_v_324_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 0, v_v_324_);
v___x_343_ = v___x_338_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_v_324_);
v___x_343_ = v_reuseFailAlloc_350_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
uint8_t v___x_344_; lean_object* v___x_346_; 
v___x_344_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_fst_340_, v___x_343_);
lean_dec(v_fst_340_);
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 1, v_snd_341_);
v___x_346_ = v___x_333_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_values_329_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v_snd_341_);
lean_ctor_set_uint8(v_reuseFailAlloc_349_, sizeof(void*)*2, v_closed_331_);
v___x_346_ = v_reuseFailAlloc_349_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
lean_object* v___x_347_; 
v___x_347_ = lean_st_ref_swap(v___y_325_, v___x_346_);
lean_dec(v___x_347_);
if (v___x_344_ == 0)
{
goto _start;
}
else
{
lean_dec(v_v_324_);
return v___x_327_;
}
}
}
}
}
else
{
lean_object* v___x_352_; lean_object* v___x_354_; 
lean_dec(v___x_335_);
v___x_352_ = l_Std_Queue_enqueue___redArg(v_v_324_, v_values_329_);
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 0, v___x_352_);
v___x_354_ = v___x_333_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_consumers_330_);
lean_ctor_set_uint8(v_reuseFailAlloc_356_, sizeof(void*)*2, v_closed_331_);
v___x_354_ = v_reuseFailAlloc_356_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
lean_object* v___x_355_; 
v___x_355_ = lean_st_ref_swap(v___y_325_, v___x_354_);
lean_dec(v___x_355_);
return v___x_327_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg___boxed(lean_object* v_v_358_, lean_object* v___y_359_, lean_object* v___y_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg(v_v_358_, v___y_359_);
lean_dec(v___y_359_);
return v_res_361_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0(lean_object* v_v_362_, lean_object* v___y_363_){
_start:
{
lean_object* v___x_365_; uint8_t v_closed_366_; 
v___x_365_ = lean_st_ref_get(v___y_363_);
v_closed_366_ = lean_ctor_get_uint8(v___x_365_, sizeof(void*)*2);
lean_dec(v___x_365_);
if (v_closed_366_ == 0)
{
uint8_t v___x_367_; lean_object* v___x_368_; 
v___x_367_ = 1;
v___x_368_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg(v_v_362_, v___y_363_);
return v___x_367_;
}
else
{
uint8_t v___x_369_; 
lean_dec(v_v_362_);
v___x_369_ = 0;
return v___x_369_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0___boxed(lean_object* v_v_370_, lean_object* v___y_371_, lean_object* v___y_372_){
_start:
{
uint8_t v_res_373_; lean_object* v_r_374_; 
v_res_373_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0(v_v_370_, v___y_371_);
lean_dec(v___y_371_);
v_r_374_ = lean_box(v_res_373_);
return v_r_374_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(lean_object* v_ch_375_, lean_object* v_v_376_){
_start:
{
lean_object* v___f_378_; lean_object* v___x_379_; uint8_t v___x_380_; 
v___f_378_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_378_, 0, v_v_376_);
v___x_379_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_375_, v___f_378_);
v___x_380_ = lean_unbox(v___x_379_);
lean_dec(v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg___boxed(lean_object* v_ch_381_, lean_object* v_v_382_, lean_object* v_a_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(v_ch_381_, v_v_382_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend(lean_object* v_00_u03b1_386_, lean_object* v_ch_387_, lean_object* v_v_388_){
_start:
{
uint8_t v___x_390_; 
v___x_390_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(v_ch_387_, v_v_388_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___boxed(lean_object* v_00_u03b1_391_, lean_object* v_ch_392_, lean_object* v_v_393_, lean_object* v_a_394_){
_start:
{
uint8_t v_res_395_; lean_object* v_r_396_; 
v_res_395_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend(v_00_u03b1_391_, v_ch_392_, v_v_393_);
v_r_396_ = lean_box(v_res_395_);
return v_r_396_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0(lean_object* v_00_u03b1_397_, lean_object* v_v_398_, lean_object* v_inst_399_, lean_object* v_a_400_, lean_object* v___y_401_){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___redArg(v_v_398_, v___y_401_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0___boxed(lean_object* v_00_u03b1_404_, lean_object* v_v_405_, lean_object* v_inst_406_, lean_object* v_a_407_, lean_object* v___y_408_, lean_object* v___y_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__0(v_00_u03b1_404_, v_v_405_, v_inst_406_, v_a_407_, v___y_408_);
lean_dec(v___y_408_);
return v_res_410_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_414_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__0));
v___x_415_ = lean_task_pure(v___x_414_);
return v___x_415_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3(void){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__2));
v___x_419_ = lean_task_pure(v___x_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg(lean_object* v_ch_420_, lean_object* v_v_421_){
_start:
{
uint8_t v___x_423_; 
v___x_423_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(v_ch_420_, v_v_421_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; 
v___x_424_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1);
return v___x_424_;
}
else
{
lean_object* v___x_425_; 
v___x_425_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3);
return v___x_425_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___boxed(lean_object* v_ch_426_, lean_object* v_v_427_, lean_object* v_a_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg(v_ch_426_, v_v_427_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send(lean_object* v_00_u03b1_430_, lean_object* v_ch_431_, lean_object* v_v_432_){
_start:
{
lean_object* v___x_434_; 
v___x_434_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg(v_ch_431_, v_v_432_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___boxed(lean_object* v_00_u03b1_435_, lean_object* v_ch_436_, lean_object* v_v_437_, lean_object* v_a_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send(v_00_u03b1_435_, v_ch_436_, v_v_437_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(lean_object* v_mutex_440_, lean_object* v_k_441_){
_start:
{
lean_object* v_ref_443_; lean_object* v_mutex_444_; lean_object* v___x_445_; lean_object* v_r_446_; 
v_ref_443_ = lean_ctor_get(v_mutex_440_, 0);
lean_inc(v_ref_443_);
v_mutex_444_ = lean_ctor_get(v_mutex_440_, 1);
lean_inc(v_mutex_444_);
lean_dec_ref(v_mutex_440_);
v___x_445_ = lean_io_basemutex_lock(v_mutex_444_);
v_r_446_ = lean_apply_2(v_k_441_, v_ref_443_, lean_box(0));
if (lean_obj_tag(v_r_446_) == 0)
{
lean_object* v_a_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_455_; 
v_a_447_ = lean_ctor_get(v_r_446_, 0);
v_isSharedCheck_455_ = !lean_is_exclusive(v_r_446_);
if (v_isSharedCheck_455_ == 0)
{
v___x_449_ = v_r_446_;
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_a_447_);
lean_dec(v_r_446_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_451_; lean_object* v___x_453_; 
v___x_451_ = lean_io_basemutex_unlock(v_mutex_444_);
lean_dec(v_mutex_444_);
if (v_isShared_450_ == 0)
{
v___x_453_ = v___x_449_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_a_447_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
else
{
lean_object* v_a_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_464_; 
v_a_456_ = lean_ctor_get(v_r_446_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v_r_446_);
if (v_isSharedCheck_464_ == 0)
{
v___x_458_ = v_r_446_;
v_isShared_459_ = v_isSharedCheck_464_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_a_456_);
lean_dec(v_r_446_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_464_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_460_ = lean_io_basemutex_unlock(v_mutex_444_);
lean_dec(v_mutex_444_);
if (v_isShared_459_ == 0)
{
v___x_462_ = v___x_458_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_a_456_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg___boxed(lean_object* v_mutex_465_, lean_object* v_k_466_, lean_object* v___y_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(v_mutex_465_, v_k_466_);
return v_res_468_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1(lean_object* v_00_u03b1_469_, lean_object* v_00_u03b2_470_, lean_object* v_mutex_471_, lean_object* v_k_472_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(v_mutex_471_, v_k_472_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___boxed(lean_object* v_00_u03b1_475_, lean_object* v_00_u03b2_476_, lean_object* v_mutex_477_, lean_object* v_k_478_, lean_object* v___y_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1(v_00_u03b1_475_, v_00_u03b2_476_, v_mutex_477_, v_k_478_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg(lean_object* v_as_481_, size_t v_sz_482_, size_t v_i_483_, lean_object* v_b_484_){
_start:
{
uint8_t v___x_486_; 
v___x_486_ = lean_usize_dec_lt(v_i_483_, v_sz_482_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; 
v___x_487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_487_, 0, v_b_484_);
return v___x_487_;
}
else
{
lean_object* v___x_488_; lean_object* v_a_489_; lean_object* v___x_490_; uint8_t v___x_491_; size_t v___x_492_; size_t v___x_493_; 
v___x_488_ = lean_box(0);
v_a_489_ = lean_array_uget_borrowed(v_as_481_, v_i_483_);
v___x_490_ = lean_box(0);
v___x_491_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_a_489_, v___x_490_);
v___x_492_ = ((size_t)1ULL);
v___x_493_ = lean_usize_add(v_i_483_, v___x_492_);
v_i_483_ = v___x_493_;
v_b_484_ = v___x_488_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg___boxed(lean_object* v_as_495_, lean_object* v_sz_496_, lean_object* v_i_497_, lean_object* v_b_498_, lean_object* v___y_499_){
_start:
{
size_t v_sz_boxed_500_; size_t v_i_boxed_501_; lean_object* v_res_502_; 
v_sz_boxed_500_ = lean_unbox_usize(v_sz_496_);
lean_dec(v_sz_496_);
v_i_boxed_501_ = lean_unbox_usize(v_i_497_);
lean_dec(v_i_497_);
v_res_502_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg(v_as_495_, v_sz_boxed_500_, v_i_boxed_501_, v_b_498_);
lean_dec_ref(v_as_495_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0(lean_object* v___y_503_){
_start:
{
lean_object* v___x_505_; uint8_t v_closed_506_; 
v___x_505_ = lean_st_ref_get(v___y_503_);
v_closed_506_ = lean_ctor_get_uint8(v___x_505_, sizeof(void*)*2);
if (v_closed_506_ == 0)
{
lean_object* v_values_507_; lean_object* v_consumers_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_531_; 
v_values_507_ = lean_ctor_get(v___x_505_, 0);
v_consumers_508_ = lean_ctor_get(v___x_505_, 1);
v_isSharedCheck_531_ = !lean_is_exclusive(v___x_505_);
if (v_isSharedCheck_531_ == 0)
{
v___x_510_ = v___x_505_;
v_isShared_511_ = v_isSharedCheck_531_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_consumers_508_);
lean_inc(v_values_507_);
lean_dec(v___x_505_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_531_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v___x_512_; lean_object* v___x_513_; size_t v_sz_514_; size_t v___x_515_; lean_object* v___x_516_; 
v___x_512_ = l_Std_Queue_toArray___redArg(v_consumers_508_);
v___x_513_ = lean_box(0);
v_sz_514_ = lean_array_size(v___x_512_);
v___x_515_ = ((size_t)0ULL);
v___x_516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg(v___x_512_, v_sz_514_, v___x_515_, v___x_513_);
lean_dec_ref(v___x_512_);
if (lean_obj_tag(v___x_516_) == 0)
{
lean_object* v___x_518_; uint8_t v_isShared_519_; uint8_t v_isSharedCheck_529_; 
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_516_);
if (v_isSharedCheck_529_ == 0)
{
lean_object* v_unused_530_; 
v_unused_530_ = lean_ctor_get(v___x_516_, 0);
lean_dec(v_unused_530_);
v___x_518_ = v___x_516_;
v_isShared_519_ = v_isSharedCheck_529_;
goto v_resetjp_517_;
}
else
{
lean_dec(v___x_516_);
v___x_518_ = lean_box(0);
v_isShared_519_ = v_isSharedCheck_529_;
goto v_resetjp_517_;
}
v_resetjp_517_:
{
lean_object* v___x_520_; uint8_t v___x_521_; lean_object* v___x_523_; 
v___x_520_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_521_ = 1;
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 1, v___x_520_);
v___x_523_ = v___x_510_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v_values_507_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v___x_520_);
v___x_523_ = v_reuseFailAlloc_528_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_object* v___x_524_; lean_object* v___x_526_; 
lean_ctor_set_uint8(v___x_523_, sizeof(void*)*2, v___x_521_);
v___x_524_ = lean_st_ref_swap(v___y_503_, v___x_523_);
lean_dec(v___x_524_);
if (v_isShared_519_ == 0)
{
lean_ctor_set(v___x_518_, 0, v___x_513_);
v___x_526_ = v___x_518_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v___x_513_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
}
}
else
{
lean_del_object(v___x_510_);
lean_dec_ref(v_values_507_);
return v___x_516_;
}
}
}
else
{
uint8_t v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
lean_dec(v___x_505_);
v___x_532_ = 1;
v___x_533_ = lean_box(v___x_532_);
v___x_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0___boxed(lean_object* v___y_535_, lean_object* v___y_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___lam__0(v___y_535_);
lean_dec(v___y_535_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg(lean_object* v_ch_539_){
_start:
{
lean_object* v___f_541_; lean_object* v___x_542_; 
v___f_541_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___closed__0));
v___x_542_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(v_ch_539_, v___f_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg___boxed(lean_object* v_ch_543_, lean_object* v_a_544_){
_start:
{
lean_object* v_res_545_; 
v_res_545_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg(v_ch_543_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close(lean_object* v_00_u03b1_546_, lean_object* v_ch_547_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg(v_ch_547_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___boxed(lean_object* v_00_u03b1_550_, lean_object* v_ch_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close(v_00_u03b1_550_, v_ch_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0(lean_object* v_00_u03b1_554_, lean_object* v_as_555_, size_t v_sz_556_, size_t v_i_557_, lean_object* v_b_558_, lean_object* v___y_559_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___redArg(v_as_555_, v_sz_556_, v_i_557_, v_b_558_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0___boxed(lean_object* v_00_u03b1_562_, lean_object* v_as_563_, lean_object* v_sz_564_, lean_object* v_i_565_, lean_object* v_b_566_, lean_object* v___y_567_, lean_object* v___y_568_){
_start:
{
size_t v_sz_boxed_569_; size_t v_i_boxed_570_; lean_object* v_res_571_; 
v_sz_boxed_569_ = lean_unbox_usize(v_sz_564_);
lean_dec(v_sz_564_);
v_i_boxed_570_ = lean_unbox_usize(v_i_565_);
lean_dec(v_i_565_);
v_res_571_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__0(v_00_u03b1_562_, v_as_563_, v_sz_boxed_569_, v_i_boxed_570_, v_b_566_, v___y_567_);
lean_dec(v___y_567_);
lean_dec_ref(v_as_563_);
return v_res_571_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0(lean_object* v___y_572_){
_start:
{
lean_object* v___x_574_; uint8_t v_closed_575_; 
v___x_574_ = lean_st_ref_get(v___y_572_);
v_closed_575_ = lean_ctor_get_uint8(v___x_574_, sizeof(void*)*2);
lean_dec(v___x_574_);
return v_closed_575_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0___boxed(lean_object* v___y_576_, lean_object* v___y_577_){
_start:
{
uint8_t v_res_578_; lean_object* v_r_579_; 
v_res_578_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___lam__0(v___y_576_);
lean_dec(v___y_576_);
v_r_579_ = lean_box(v_res_578_);
return v_r_579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg(lean_object* v_ch_581_){
_start:
{
lean_object* v___f_583_; lean_object* v___x_584_; 
v___f_583_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___closed__0));
v___x_584_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_581_, v___f_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg___boxed(lean_object* v_ch_585_, lean_object* v_a_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg(v_ch_585_);
return v_res_587_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed(lean_object* v_00_u03b1_588_, lean_object* v_ch_589_){
_start:
{
lean_object* v___x_591_; uint8_t v___x_592_; 
v___x_591_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg(v_ch_589_);
v___x_592_ = lean_unbox(v___x_591_);
lean_dec(v___x_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___boxed(lean_object* v_00_u03b1_593_, lean_object* v_ch_594_, lean_object* v_a_595_){
_start:
{
uint8_t v_res_596_; lean_object* v_r_597_; 
v_res_596_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed(v_00_u03b1_593_, v_ch_594_);
v_r_597_ = lean_box(v_res_596_);
return v_r_597_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__0(lean_object* v_toApplicative_598_, lean_object* v_fst_599_, lean_object* v_a_600_){
_start:
{
lean_object* v_toPure_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v_toPure_601_ = lean_ctor_get(v_toApplicative_598_, 1);
lean_inc(v_toPure_601_);
lean_dec_ref(v_toApplicative_598_);
v___x_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_602_, 0, v_fst_599_);
v___x_603_ = lean_apply_2(v_toPure_601_, lean_box(0), v___x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1(lean_object* v_toApplicative_604_, lean_object* v_a_605_, lean_object* v_inst_606_, lean_object* v_toBind_607_, lean_object* v_a_608_){
_start:
{
lean_object* v_values_609_; lean_object* v_consumers_610_; uint8_t v_closed_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_629_; 
v_values_609_ = lean_ctor_get(v_a_608_, 0);
v_consumers_610_ = lean_ctor_get(v_a_608_, 1);
v_closed_611_ = lean_ctor_get_uint8(v_a_608_, sizeof(void*)*2);
v_isSharedCheck_629_ = !lean_is_exclusive(v_a_608_);
if (v_isSharedCheck_629_ == 0)
{
v___x_613_ = v_a_608_;
v_isShared_614_ = v_isSharedCheck_629_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_consumers_610_);
lean_inc(v_values_609_);
lean_dec(v_a_608_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_629_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_615_; 
v___x_615_ = l_Std_Queue_dequeue_x3f___redArg(v_values_609_);
if (lean_obj_tag(v___x_615_) == 1)
{
lean_object* v_val_616_; lean_object* v_fst_617_; lean_object* v_snd_618_; lean_object* v___f_619_; lean_object* v___x_621_; 
v_val_616_ = lean_ctor_get(v___x_615_, 0);
lean_inc(v_val_616_);
lean_dec_ref_known(v___x_615_, 1);
v_fst_617_ = lean_ctor_get(v_val_616_, 0);
lean_inc(v_fst_617_);
v_snd_618_ = lean_ctor_get(v_val_616_, 1);
lean_inc(v_snd_618_);
lean_dec(v_val_616_);
v___f_619_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__0), 3, 2);
lean_closure_set(v___f_619_, 0, v_toApplicative_604_);
lean_closure_set(v___f_619_, 1, v_fst_617_);
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 0, v_snd_618_);
v___x_621_ = v___x_613_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v_snd_618_);
lean_ctor_set(v_reuseFailAlloc_625_, 1, v_consumers_610_);
lean_ctor_set_uint8(v_reuseFailAlloc_625_, sizeof(void*)*2, v_closed_611_);
v___x_621_ = v_reuseFailAlloc_625_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
lean_inc(v_a_605_);
v___x_622_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_622_, 0, lean_box(0));
lean_closure_set(v___x_622_, 1, lean_box(0));
lean_closure_set(v___x_622_, 2, v_a_605_);
lean_closure_set(v___x_622_, 3, v___x_621_);
v___x_623_ = lean_apply_2(v_inst_606_, lean_box(0), v___x_622_);
v___x_624_ = lean_apply_4(v_toBind_607_, lean_box(0), lean_box(0), v___x_623_, v___f_619_);
return v___x_624_;
}
}
else
{
lean_object* v_toPure_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
lean_dec(v___x_615_);
lean_del_object(v___x_613_);
lean_dec_ref(v_consumers_610_);
lean_dec(v_toBind_607_);
lean_dec(v_inst_606_);
v_toPure_626_ = lean_ctor_get(v_toApplicative_604_, 1);
lean_inc(v_toPure_626_);
lean_dec_ref(v_toApplicative_604_);
v___x_627_ = lean_box(0);
v___x_628_ = lean_apply_2(v_toPure_626_, lean_box(0), v___x_627_);
return v___x_628_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1___boxed(lean_object* v_toApplicative_630_, lean_object* v_a_631_, lean_object* v_inst_632_, lean_object* v_toBind_633_, lean_object* v_a_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1(v_toApplicative_630_, v_a_631_, v_inst_632_, v_toBind_633_, v_a_634_);
lean_dec(v_a_631_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg(lean_object* v_inst_636_, lean_object* v_inst_637_, lean_object* v_a_638_){
_start:
{
lean_object* v_toApplicative_639_; lean_object* v_toBind_640_; lean_object* v___f_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v_toApplicative_639_ = lean_ctor_get(v_inst_636_, 0);
lean_inc_ref(v_toApplicative_639_);
v_toBind_640_ = lean_ctor_get(v_inst_636_, 1);
lean_inc_n(v_toBind_640_, 2);
lean_dec_ref(v_inst_636_);
lean_inc(v_inst_637_);
lean_inc_n(v_a_638_, 2);
v___f_641_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_641_, 0, v_toApplicative_639_);
lean_closure_set(v___f_641_, 1, v_a_638_);
lean_closure_set(v___f_641_, 2, v_inst_637_);
lean_closure_set(v___f_641_, 3, v_toBind_640_);
v___x_642_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_642_, 0, lean_box(0));
lean_closure_set(v___x_642_, 1, lean_box(0));
lean_closure_set(v___x_642_, 2, v_a_638_);
v___x_643_ = lean_apply_2(v_inst_637_, lean_box(0), v___x_642_);
v___x_644_ = lean_apply_4(v_toBind_640_, lean_box(0), lean_box(0), v___x_643_, v___f_641_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___boxed(lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_a_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg(v_inst_645_, v_inst_646_, v_a_647_);
lean_dec(v_a_647_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27(lean_object* v_m_649_, lean_object* v_00_u03b1_650_, lean_object* v_inst_651_, lean_object* v_inst_652_, lean_object* v_a_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg(v_inst_651_, v_inst_652_, v_a_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___boxed(lean_object* v_m_655_, lean_object* v_00_u03b1_656_, lean_object* v_inst_657_, lean_object* v_inst_658_, lean_object* v_a_659_){
_start:
{
lean_object* v_res_660_; 
v_res_660_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27(v_m_655_, v_00_u03b1_656_, v_inst_657_, v_inst_658_, v_a_659_);
lean_dec(v_a_659_);
return v_res_660_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg(lean_object* v_a_661_){
_start:
{
lean_object* v___x_663_; lean_object* v_values_664_; lean_object* v_consumers_665_; uint8_t v_closed_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_686_; 
v___x_663_ = lean_st_ref_get(v_a_661_);
v_values_664_ = lean_ctor_get(v___x_663_, 0);
v_consumers_665_ = lean_ctor_get(v___x_663_, 1);
v_closed_666_ = lean_ctor_get_uint8(v___x_663_, sizeof(void*)*2);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_663_);
if (v_isSharedCheck_686_ == 0)
{
v___x_668_ = v___x_663_;
v_isShared_669_ = v_isSharedCheck_686_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_consumers_665_);
lean_inc(v_values_664_);
lean_dec(v___x_663_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_686_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; 
v___x_670_ = l_Std_Queue_dequeue_x3f___redArg(v_values_664_);
if (lean_obj_tag(v___x_670_) == 1)
{
lean_object* v_val_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_684_; 
v_val_671_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_684_ == 0)
{
v___x_673_ = v___x_670_;
v_isShared_674_ = v_isSharedCheck_684_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_val_671_);
lean_dec(v___x_670_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_684_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v_fst_675_; lean_object* v_snd_676_; lean_object* v___x_678_; 
v_fst_675_ = lean_ctor_get(v_val_671_, 0);
lean_inc(v_fst_675_);
v_snd_676_ = lean_ctor_get(v_val_671_, 1);
lean_inc(v_snd_676_);
lean_dec(v_val_671_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 0, v_snd_676_);
v___x_678_ = v___x_668_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_snd_676_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_consumers_665_);
lean_ctor_set_uint8(v_reuseFailAlloc_683_, sizeof(void*)*2, v_closed_666_);
v___x_678_ = v_reuseFailAlloc_683_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_679_ = lean_st_ref_swap(v_a_661_, v___x_678_);
lean_dec(v___x_679_);
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 0, v_fst_675_);
v___x_681_ = v___x_673_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_fst_675_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
}
else
{
lean_object* v___x_685_; 
lean_dec(v___x_670_);
lean_del_object(v___x_668_);
lean_dec_ref(v_consumers_665_);
v___x_685_ = lean_box(0);
return v___x_685_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg___boxed(lean_object* v_a_687_, lean_object* v___y_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg(v_a_687_);
lean_dec(v_a_687_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0(lean_object* v_00_u03b1_690_, lean_object* v_a_691_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg(v_a_691_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___boxed(lean_object* v_00_u03b1_694_, lean_object* v_a_695_, lean_object* v___y_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0(v_00_u03b1_694_, v_a_695_);
lean_dec(v_a_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg(lean_object* v_ch_699_){
_start:
{
lean_object* v___f_701_; lean_object* v___x_702_; 
v___f_701_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___closed__0));
v___x_702_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_699_, v___f_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg___boxed(lean_object* v_ch_703_, lean_object* v_a_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg(v_ch_703_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv(lean_object* v_00_u03b1_706_, lean_object* v_ch_707_){
_start:
{
lean_object* v___x_709_; 
v___x_709_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg(v_ch_707_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___boxed(lean_object* v_00_u03b1_710_, lean_object* v_ch_711_, lean_object* v_a_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv(v_00_u03b1_710_, v_ch_711_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0(lean_object* v_x_714_){
_start:
{
if (lean_obj_tag(v_x_714_) == 0)
{
lean_object* v___x_715_; 
v___x_715_ = lean_box(0);
return v___x_715_;
}
else
{
lean_object* v_val_716_; 
v_val_716_ = lean_ctor_get(v_x_714_, 0);
lean_inc(v_val_716_);
return v_val_716_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0___boxed(lean_object* v_x_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__0(v_x_717_);
lean_dec(v_x_717_);
return v_res_718_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0(void){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = lean_box(0);
v___x_720_ = lean_task_pure(v___x_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1(lean_object* v___f_721_, lean_object* v___y_722_){
_start:
{
lean_object* v___x_724_; 
v___x_724_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_spec__0___redArg(v___y_722_);
if (lean_obj_tag(v___x_724_) == 1)
{
lean_object* v___x_725_; 
lean_dec_ref(v___f_721_);
v___x_725_ = lean_task_pure(v___x_724_);
return v___x_725_;
}
else
{
lean_object* v___x_726_; uint8_t v_closed_727_; 
lean_dec(v___x_724_);
v___x_726_ = lean_st_ref_get(v___y_722_);
v_closed_727_ = lean_ctor_get_uint8(v___x_726_, sizeof(void*)*2);
lean_dec(v___x_726_);
if (v_closed_727_ == 0)
{
uint8_t v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_values_731_; lean_object* v_consumers_732_; uint8_t v_closed_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_746_; 
v___x_728_ = 1;
v___x_729_ = lean_io_promise_new();
v___x_730_ = lean_st_ref_take(v___y_722_);
v_values_731_ = lean_ctor_get(v___x_730_, 0);
v_consumers_732_ = lean_ctor_get(v___x_730_, 1);
v_closed_733_ = lean_ctor_get_uint8(v___x_730_, sizeof(void*)*2);
v_isSharedCheck_746_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_746_ == 0)
{
v___x_735_ = v___x_730_;
v_isShared_736_ = v_isSharedCheck_746_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_consumers_732_);
lean_inc(v_values_731_);
lean_dec(v___x_730_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_746_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_740_; 
lean_inc(v___x_729_);
v___x_737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_737_, 0, v___x_729_);
v___x_738_ = l_Std_Queue_enqueue___redArg(v___x_737_, v_consumers_732_);
if (v_isShared_736_ == 0)
{
lean_ctor_set(v___x_735_, 1, v___x_738_);
v___x_740_ = v___x_735_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_values_731_);
lean_ctor_set(v_reuseFailAlloc_745_, 1, v___x_738_);
lean_ctor_set_uint8(v_reuseFailAlloc_745_, sizeof(void*)*2, v_closed_733_);
v___x_740_ = v_reuseFailAlloc_745_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_741_ = lean_st_ref_put(v___y_722_, v___x_740_);
v___x_742_ = lean_io_promise_result_opt(v___x_729_);
lean_dec(v___x_729_);
v___x_743_ = lean_unsigned_to_nat(0u);
v___x_744_ = lean_task_map(v___f_721_, v___x_742_, v___x_743_, v___x_728_);
return v___x_744_;
}
}
}
else
{
lean_object* v___x_747_; 
lean_dec_ref(v___f_721_);
v___x_747_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0);
return v___x_747_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___boxed(lean_object* v___f_748_, lean_object* v___y_749_, lean_object* v___y_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1(v___f_748_, v___y_749_);
lean_dec(v___y_749_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg(lean_object* v_ch_755_){
_start:
{
lean_object* v___f_757_; lean_object* v___x_758_; 
v___f_757_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___closed__1));
v___x_758_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_755_, v___f_757_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___boxed(lean_object* v_ch_759_, lean_object* v_a_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg(v_ch_759_);
return v_res_761_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv(lean_object* v_00_u03b1_762_, lean_object* v_ch_763_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg(v_ch_763_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___boxed(lean_object* v_00_u03b1_766_, lean_object* v_ch_767_, lean_object* v_a_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv(v_00_u03b1_766_, v_ch_767_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0(lean_object* v_toApplicative_770_, lean_object* v_a_771_){
_start:
{
lean_object* v_values_772_; uint8_t v_closed_773_; uint8_t v___y_775_; uint8_t v___x_779_; 
v_values_772_ = lean_ctor_get(v_a_771_, 0);
v_closed_773_ = lean_ctor_get_uint8(v_a_771_, sizeof(void*)*2);
v___x_779_ = l_Std_Queue_isEmpty___redArg(v_values_772_);
if (v___x_779_ == 0)
{
uint8_t v___x_780_; 
v___x_780_ = 1;
v___y_775_ = v___x_780_;
goto v___jp_774_;
}
else
{
v___y_775_ = v_closed_773_;
goto v___jp_774_;
}
v___jp_774_:
{
lean_object* v_toPure_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v_toPure_776_ = lean_ctor_get(v_toApplicative_770_, 1);
lean_inc(v_toPure_776_);
lean_dec_ref(v_toApplicative_770_);
v___x_777_ = lean_box(v___y_775_);
v___x_778_ = lean_apply_2(v_toPure_776_, lean_box(0), v___x_777_);
return v___x_778_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_781_, lean_object* v_a_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0(v_toApplicative_781_, v_a_782_);
lean_dec_ref(v_a_782_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg(lean_object* v_inst_784_, lean_object* v_inst_785_, lean_object* v_a_786_){
_start:
{
lean_object* v_toApplicative_787_; lean_object* v_toBind_788_; lean_object* v___f_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; 
v_toApplicative_787_ = lean_ctor_get(v_inst_784_, 0);
lean_inc_ref(v_toApplicative_787_);
v_toBind_788_ = lean_ctor_get(v_inst_784_, 1);
lean_inc(v_toBind_788_);
lean_dec_ref(v_inst_784_);
v___f_789_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_789_, 0, v_toApplicative_787_);
lean_inc(v_a_786_);
v___x_790_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_790_, 0, lean_box(0));
lean_closure_set(v___x_790_, 1, lean_box(0));
lean_closure_set(v___x_790_, 2, v_a_786_);
v___x_791_ = lean_apply_2(v_inst_785_, lean_box(0), v___x_790_);
v___x_792_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_791_, v___f_789_);
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___boxed(lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_a_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg(v_inst_793_, v_inst_794_, v_a_795_);
lean_dec(v_a_795_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27(lean_object* v_m_797_, lean_object* v_00_u03b1_798_, lean_object* v_inst_799_, lean_object* v_inst_800_, lean_object* v_a_801_){
_start:
{
lean_object* v_toApplicative_802_; lean_object* v_toBind_803_; lean_object* v___f_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v_toApplicative_802_ = lean_ctor_get(v_inst_799_, 0);
lean_inc_ref(v_toApplicative_802_);
v_toBind_803_ = lean_ctor_get(v_inst_799_, 1);
lean_inc(v_toBind_803_);
lean_dec_ref(v_inst_799_);
v___f_804_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_804_, 0, v_toApplicative_802_);
lean_inc(v_a_801_);
v___x_805_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_805_, 0, lean_box(0));
lean_closure_set(v___x_805_, 1, lean_box(0));
lean_closure_set(v___x_805_, 2, v_a_801_);
v___x_806_ = lean_apply_2(v_inst_800_, lean_box(0), v___x_805_);
v___x_807_ = lean_apply_4(v_toBind_803_, lean_box(0), lean_box(0), v___x_806_, v___f_804_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27___boxed(lean_object* v_m_808_, lean_object* v_00_u03b1_809_, lean_object* v_inst_810_, lean_object* v_inst_811_, lean_object* v_a_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvReady_x27(v_m_808_, v_00_u03b1_809_, v_inst_810_, v_inst_811_, v_a_812_);
lean_dec(v_a_812_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0(lean_object* v_fst_814_, lean_object* v_x_815_){
_start:
{
if (lean_obj_tag(v_x_815_) == 0)
{
lean_object* v_a_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_825_; 
lean_dec(v_fst_814_);
v_a_817_ = lean_ctor_get(v_x_815_, 0);
v_isSharedCheck_825_ = !lean_is_exclusive(v_x_815_);
if (v_isSharedCheck_825_ == 0)
{
v___x_819_ = v_x_815_;
v_isShared_820_ = v_isSharedCheck_825_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_a_817_);
lean_dec(v_x_815_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_825_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_822_; 
if (v_isShared_820_ == 0)
{
v___x_822_ = v___x_819_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v_a_817_);
v___x_822_ = v_reuseFailAlloc_824_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
lean_object* v___x_823_; 
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v___x_822_);
return v___x_823_;
}
}
}
else
{
lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_834_; 
v_isSharedCheck_834_ = !lean_is_exclusive(v_x_815_);
if (v_isSharedCheck_834_ == 0)
{
lean_object* v_unused_835_; 
v_unused_835_ = lean_ctor_get(v_x_815_, 0);
lean_dec(v_unused_835_);
v___x_827_ = v_x_815_;
v_isShared_828_ = v_isSharedCheck_834_;
goto v_resetjp_826_;
}
else
{
lean_dec(v_x_815_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_834_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_829_, 0, v_fst_814_);
if (v_isShared_828_ == 0)
{
lean_ctor_set(v___x_827_, 0, v___x_829_);
v___x_831_ = v___x_827_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v___x_829_);
v___x_831_ = v_reuseFailAlloc_833_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; 
v___x_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
return v___x_832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0___boxed(lean_object* v_fst_836_, lean_object* v_x_837_, lean_object* v___y_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0(v_fst_836_, v_x_837_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1(lean_object* v_a_848_, lean_object* v_x_849_){
_start:
{
if (lean_obj_tag(v_x_849_) == 0)
{
lean_object* v_a_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_859_; 
v_a_851_ = lean_ctor_get(v_x_849_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v_x_849_);
if (v_isSharedCheck_859_ == 0)
{
v___x_853_ = v_x_849_;
v_isShared_854_ = v_isSharedCheck_859_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_a_851_);
lean_dec(v_x_849_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_859_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_856_; 
if (v_isShared_854_ == 0)
{
v___x_856_ = v___x_853_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_a_851_);
v___x_856_ = v_reuseFailAlloc_858_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
lean_object* v___x_857_; 
v___x_857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_857_, 0, v___x_856_);
return v___x_857_;
}
}
}
else
{
lean_object* v_a_860_; lean_object* v_values_861_; lean_object* v_consumers_862_; uint8_t v_closed_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_881_; 
v_a_860_ = lean_ctor_get(v_x_849_, 0);
lean_inc(v_a_860_);
lean_dec_ref_known(v_x_849_, 1);
v_values_861_ = lean_ctor_get(v_a_860_, 0);
v_consumers_862_ = lean_ctor_get(v_a_860_, 1);
v_closed_863_ = lean_ctor_get_uint8(v_a_860_, sizeof(void*)*2);
v_isSharedCheck_881_ = !lean_is_exclusive(v_a_860_);
if (v_isSharedCheck_881_ == 0)
{
v___x_865_ = v_a_860_;
v_isShared_866_ = v_isSharedCheck_881_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_consumers_862_);
lean_inc(v_values_861_);
lean_dec(v_a_860_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_881_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_867_; 
v___x_867_ = l_Std_Queue_dequeue_x3f___redArg(v_values_861_);
if (lean_obj_tag(v___x_867_) == 1)
{
lean_object* v_val_868_; lean_object* v_fst_869_; lean_object* v_snd_870_; lean_object* v___f_871_; lean_object* v___x_873_; 
v_val_868_ = lean_ctor_get(v___x_867_, 0);
lean_inc(v_val_868_);
lean_dec_ref_known(v___x_867_, 1);
v_fst_869_ = lean_ctor_get(v_val_868_, 0);
lean_inc(v_fst_869_);
v_snd_870_ = lean_ctor_get(v_val_868_, 1);
lean_inc(v_snd_870_);
lean_dec(v_val_868_);
v___f_871_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_871_, 0, v_fst_869_);
if (v_isShared_866_ == 0)
{
lean_ctor_set(v___x_865_, 0, v_snd_870_);
v___x_873_ = v___x_865_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_snd_870_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v_consumers_862_);
lean_ctor_set_uint8(v_reuseFailAlloc_879_, sizeof(void*)*2, v_closed_863_);
v___x_873_ = v_reuseFailAlloc_879_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
lean_object* v___x_874_; uint8_t v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_874_ = lean_unsigned_to_nat(0u);
v___x_875_ = 0;
v___x_876_ = lean_st_ref_swap(v_a_848_, v___x_873_);
lean_dec(v___x_876_);
v___x_877_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
v___x_878_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_874_, v___x_875_, v___x_877_, v___f_871_);
return v___x_878_;
}
}
else
{
lean_object* v___x_880_; 
lean_dec(v___x_867_);
lean_del_object(v___x_865_);
lean_dec_ref(v_consumers_862_);
v___x_880_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3));
return v___x_880_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___boxed(lean_object* v_a_882_, lean_object* v_x_883_, lean_object* v___y_884_){
_start:
{
lean_object* v_res_885_; 
v_res_885_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1(v_a_882_, v_x_883_);
lean_dec(v_a_882_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(lean_object* v_a_886_){
_start:
{
lean_object* v___f_888_; lean_object* v___x_889_; uint8_t v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
lean_inc(v_a_886_);
v___f_888_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_888_, 0, v_a_886_);
v___x_889_ = lean_unsigned_to_nat(0u);
v___x_890_ = 0;
v___x_891_ = lean_st_ref_get(v_a_886_);
v___x_892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_892_, 0, v___x_891_);
v___x_893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_893_, 0, v___x_892_);
v___x_894_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_889_, v___x_890_, v___x_893_, v___f_888_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___boxed(lean_object* v_a_895_, lean_object* v___y_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(v_a_895_);
lean_dec(v_a_895_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0(lean_object* v_00_u03b1_898_, lean_object* v_a_899_){
_start:
{
lean_object* v___x_901_; 
v___x_901_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(v_a_899_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___boxed(lean_object* v_00_u03b1_902_, lean_object* v_a_903_, lean_object* v___y_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0(v_00_u03b1_902_, v_a_903_);
lean_dec(v_a_903_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0(lean_object* v_promise_906_, lean_object* v_x_907_){
_start:
{
if (lean_obj_tag(v_x_907_) == 0)
{
lean_object* v_a_909_; lean_object* v___x_911_; uint8_t v_isShared_912_; uint8_t v_isSharedCheck_917_; 
v_a_909_ = lean_ctor_get(v_x_907_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v_x_907_);
if (v_isSharedCheck_917_ == 0)
{
v___x_911_ = v_x_907_;
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
else
{
lean_inc(v_a_909_);
lean_dec(v_x_907_);
v___x_911_ = lean_box(0);
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
v_resetjp_910_:
{
lean_object* v___x_914_; 
if (v_isShared_912_ == 0)
{
v___x_914_ = v___x_911_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v_a_909_);
v___x_914_ = v_reuseFailAlloc_916_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
lean_object* v___x_915_; 
v___x_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_915_, 0, v___x_914_);
return v___x_915_;
}
}
}
else
{
lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_918_ = lean_io_promise_resolve(v_x_907_, v_promise_906_);
v___x_919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
v___x_920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_920_, 0, v___x_919_);
return v___x_920_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0___boxed(lean_object* v_promise_921_, lean_object* v_x_922_, lean_object* v___y_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0(v_promise_921_, v_x_922_);
lean_dec(v_promise_921_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1(lean_object* v_lose_925_, lean_object* v___y_926_, lean_object* v___f_927_, lean_object* v_x_928_){
_start:
{
if (lean_obj_tag(v_x_928_) == 0)
{
lean_object* v_a_930_; lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_938_; 
lean_dec_ref(v___f_927_);
lean_dec_ref(v_lose_925_);
v_a_930_ = lean_ctor_get(v_x_928_, 0);
v_isSharedCheck_938_ = !lean_is_exclusive(v_x_928_);
if (v_isSharedCheck_938_ == 0)
{
v___x_932_ = v_x_928_;
v_isShared_933_ = v_isSharedCheck_938_;
goto v_resetjp_931_;
}
else
{
lean_inc(v_a_930_);
lean_dec(v_x_928_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_938_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v___x_935_; 
if (v_isShared_933_ == 0)
{
v___x_935_ = v___x_932_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v_a_930_);
v___x_935_ = v_reuseFailAlloc_937_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
lean_object* v___x_936_; 
v___x_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
return v___x_936_;
}
}
}
else
{
lean_object* v_a_939_; uint8_t v___x_940_; 
v_a_939_ = lean_ctor_get(v_x_928_, 0);
lean_inc(v_a_939_);
lean_dec_ref_known(v_x_928_, 1);
v___x_940_ = lean_unbox(v_a_939_);
lean_dec(v_a_939_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; 
lean_dec_ref(v___f_927_);
lean_inc(v___y_926_);
v___x_941_ = lean_apply_2(v_lose_925_, v___y_926_, lean_box(0));
return v___x_941_;
}
else
{
lean_object* v___x_942_; uint8_t v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
lean_dec_ref(v_lose_925_);
v___x_942_ = lean_unsigned_to_nat(0u);
v___x_943_ = 0;
v___x_944_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(v___y_926_);
v___x_945_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_942_, v___x_943_, v___x_944_, v___f_927_);
return v___x_945_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1___boxed(lean_object* v_lose_946_, lean_object* v___y_947_, lean_object* v___f_948_, lean_object* v_x_949_, lean_object* v___y_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1(v_lose_946_, v___y_947_, v___f_948_, v_x_949_);
lean_dec(v___y_947_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg(lean_object* v_w_952_, lean_object* v_lose_953_, lean_object* v___y_954_){
_start:
{
lean_object* v_finished_956_; lean_object* v_promise_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___x_960_; uint8_t v___x_961_; lean_object* v___x_962_; uint8_t v___y_964_; uint8_t v___x_972_; 
v_finished_956_ = lean_ctor_get(v_w_952_, 0);
lean_inc(v_finished_956_);
v_promise_957_ = lean_ctor_get(v_w_952_, 1);
lean_inc(v_promise_957_);
lean_dec_ref(v_w_952_);
v___f_958_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_958_, 0, v_promise_957_);
lean_inc(v___y_954_);
v___f_959_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_959_, 0, v_lose_953_);
lean_closure_set(v___f_959_, 1, v___y_954_);
lean_closure_set(v___f_959_, 2, v___f_958_);
v___x_960_ = lean_unsigned_to_nat(0u);
v___x_961_ = 0;
v___x_962_ = lean_st_ref_take(v_finished_956_);
v___x_972_ = lean_unbox(v___x_962_);
lean_dec(v___x_962_);
if (v___x_972_ == 0)
{
uint8_t v___x_973_; 
v___x_973_ = 1;
v___y_964_ = v___x_973_;
goto v___jp_963_;
}
else
{
v___y_964_ = v___x_961_;
goto v___jp_963_;
}
v___jp_963_:
{
uint8_t v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_965_ = 1;
v___x_966_ = lean_box(v___x_965_);
v___x_967_ = lean_st_ref_put(v_finished_956_, v___x_966_);
lean_dec(v_finished_956_);
v___x_968_ = lean_box(v___y_964_);
v___x_969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_969_, 0, v___x_968_);
v___x_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_970_, 0, v___x_969_);
v___x_971_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_960_, v___x_961_, v___x_970_, v___f_959_);
return v___x_971_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___boxed(lean_object* v_w_974_, lean_object* v_lose_975_, lean_object* v___y_976_, lean_object* v___y_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg(v_w_974_, v_lose_975_, v___y_976_);
lean_dec(v___y_976_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1(lean_object* v_00_u03b1_979_, lean_object* v_w_980_, lean_object* v_lose_981_, lean_object* v___y_982_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg(v_w_980_, v_lose_981_, v___y_982_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___boxed(lean_object* v_00_u03b1_985_, lean_object* v_w_986_, lean_object* v_lose_987_, lean_object* v___y_988_, lean_object* v___y_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1(v_00_u03b1_985_, v_w_986_, v_lose_987_, v___y_988_);
lean_dec(v___y_988_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__0(lean_object* v___y_991_){
_start:
{
if (lean_obj_tag(v___y_991_) == 0)
{
lean_object* v_a_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_999_; 
v_a_992_ = lean_ctor_get(v___y_991_, 0);
v_isSharedCheck_999_ = !lean_is_exclusive(v___y_991_);
if (v_isSharedCheck_999_ == 0)
{
v___x_994_ = v___y_991_;
v_isShared_995_ = v_isSharedCheck_999_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_a_992_);
lean_dec(v___y_991_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_999_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_997_; 
if (v_isShared_995_ == 0)
{
v___x_997_ = v___x_994_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v_a_992_);
v___x_997_ = v_reuseFailAlloc_998_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
return v___x_997_;
}
}
}
else
{
lean_object* v_a_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1008_; 
v_a_1000_ = lean_ctor_get(v___y_991_, 0);
v_isSharedCheck_1008_ = !lean_is_exclusive(v___y_991_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_1002_ = v___y_991_;
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_a_1000_);
lean_dec(v___y_991_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v_fst_1004_; lean_object* v___x_1006_; 
v_fst_1004_ = lean_ctor_get(v_a_1000_, 0);
lean_inc(v_fst_1004_);
lean_dec(v_a_1000_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 0, v_fst_1004_);
v___x_1006_ = v___x_1002_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_fst_1004_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1(lean_object* v_mutex_1009_, lean_object* v_x_1010_){
_start:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1012_ = lean_io_basemutex_unlock(v_mutex_1009_);
v___x_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
v___x_1014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1013_);
return v___x_1014_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1___boxed(lean_object* v_mutex_1015_, lean_object* v_x_1016_, lean_object* v___y_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1(v_mutex_1015_, v_x_1016_);
lean_dec(v_x_1016_);
lean_dec(v_mutex_1015_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2(lean_object* v_k_1019_, lean_object* v_ref_1020_, lean_object* v_x_1021_){
_start:
{
if (lean_obj_tag(v_x_1021_) == 0)
{
lean_object* v_a_1023_; lean_object* v___x_1025_; uint8_t v_isShared_1026_; uint8_t v_isSharedCheck_1031_; 
lean_dec(v_ref_1020_);
lean_dec_ref(v_k_1019_);
v_a_1023_ = lean_ctor_get(v_x_1021_, 0);
v_isSharedCheck_1031_ = !lean_is_exclusive(v_x_1021_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1025_ = v_x_1021_;
v_isShared_1026_ = v_isSharedCheck_1031_;
goto v_resetjp_1024_;
}
else
{
lean_inc(v_a_1023_);
lean_dec(v_x_1021_);
v___x_1025_ = lean_box(0);
v_isShared_1026_ = v_isSharedCheck_1031_;
goto v_resetjp_1024_;
}
v_resetjp_1024_:
{
lean_object* v___x_1028_; 
if (v_isShared_1026_ == 0)
{
v___x_1028_ = v___x_1025_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v_a_1023_);
v___x_1028_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
lean_object* v___x_1029_; 
v___x_1029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
return v___x_1029_;
}
}
}
else
{
lean_object* v___x_1032_; 
lean_dec_ref_known(v_x_1021_, 1);
v___x_1032_ = lean_apply_2(v_k_1019_, v_ref_1020_, lean_box(0));
return v___x_1032_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2___boxed(lean_object* v_k_1033_, lean_object* v_ref_1034_, lean_object* v_x_1035_, lean_object* v___y_1036_){
_start:
{
lean_object* v_res_1037_; 
v_res_1037_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2(v_k_1033_, v_ref_1034_, v_x_1035_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3(lean_object* v_mutex_1038_, lean_object* v___f_1039_){
_start:
{
lean_object* v___x_1041_; uint8_t v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1041_ = lean_unsigned_to_nat(0u);
v___x_1042_ = 0;
v___x_1043_ = lean_io_basemutex_lock(v_mutex_1038_);
v___x_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
v___x_1045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
v___x_1046_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1041_, v___x_1042_, v___x_1045_, v___f_1039_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3___boxed(lean_object* v_mutex_1047_, lean_object* v___f_1048_, lean_object* v___y_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3(v_mutex_1047_, v___f_1048_);
lean_dec(v_mutex_1047_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(lean_object* v_mutex_1052_, lean_object* v_k_1053_){
_start:
{
lean_object* v_ref_1055_; lean_object* v_mutex_1056_; lean_object* v___f_1057_; lean_object* v___f_1058_; lean_object* v___f_1059_; lean_object* v___f_1060_; lean_object* v___x_1061_; uint8_t v___x_1062_; lean_object* v___x_1063_; 
v_ref_1055_ = lean_ctor_get(v_mutex_1052_, 0);
lean_inc(v_ref_1055_);
v_mutex_1056_ = lean_ctor_get(v_mutex_1052_, 1);
lean_inc_n(v_mutex_1056_, 2);
lean_dec_ref(v_mutex_1052_);
v___f_1057_ = ((lean_object*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___closed__0));
v___f_1058_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1058_, 0, v_mutex_1056_);
v___f_1059_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1059_, 0, v_k_1053_);
lean_closure_set(v___f_1059_, 1, v_ref_1055_);
v___f_1060_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_1060_, 0, v_mutex_1056_);
lean_closure_set(v___f_1060_, 1, v___f_1059_);
v___x_1061_ = lean_unsigned_to_nat(0u);
v___x_1062_ = 0;
v___x_1063_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_1060_, v___f_1058_, v___x_1061_, v___x_1062_);
if (lean_obj_tag(v___x_1063_) == 0)
{
lean_object* v_a_1064_; lean_object* v___x_1066_; uint8_t v_isShared_1067_; uint8_t v_isSharedCheck_1090_; 
v_a_1064_ = lean_ctor_get(v___x_1063_, 0);
v_isSharedCheck_1090_ = !lean_is_exclusive(v___x_1063_);
if (v_isSharedCheck_1090_ == 0)
{
v___x_1066_ = v___x_1063_;
v_isShared_1067_ = v_isSharedCheck_1090_;
goto v_resetjp_1065_;
}
else
{
lean_inc(v_a_1064_);
lean_dec(v___x_1063_);
v___x_1066_ = lean_box(0);
v_isShared_1067_ = v_isSharedCheck_1090_;
goto v_resetjp_1065_;
}
v_resetjp_1065_:
{
lean_object* v___y_1069_; 
if (lean_obj_tag(v_a_1064_) == 0)
{
lean_object* v_a_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1080_; 
v_a_1073_ = lean_ctor_get(v_a_1064_, 0);
v_isSharedCheck_1080_ = !lean_is_exclusive(v_a_1064_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1075_ = v_a_1064_;
v_isShared_1076_ = v_isSharedCheck_1080_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_a_1073_);
lean_dec(v_a_1064_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1080_;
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
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_a_1073_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
v___y_1069_ = v___x_1078_;
goto v___jp_1068_;
}
}
}
else
{
lean_object* v_a_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1089_; 
v_a_1081_ = lean_ctor_get(v_a_1064_, 0);
v_isSharedCheck_1089_ = !lean_is_exclusive(v_a_1064_);
if (v_isSharedCheck_1089_ == 0)
{
v___x_1083_ = v_a_1064_;
v_isShared_1084_ = v_isSharedCheck_1089_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_a_1081_);
lean_dec(v_a_1064_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1089_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v_fst_1085_; lean_object* v___x_1087_; 
v_fst_1085_ = lean_ctor_get(v_a_1081_, 0);
lean_inc(v_fst_1085_);
lean_dec(v_a_1081_);
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 0, v_fst_1085_);
v___x_1087_ = v___x_1083_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v_fst_1085_);
v___x_1087_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
v___y_1069_ = v___x_1087_;
goto v___jp_1068_;
}
}
}
v___jp_1068_:
{
lean_object* v___x_1071_; 
if (v_isShared_1067_ == 0)
{
lean_ctor_set(v___x_1066_, 0, v___y_1069_);
v___x_1071_ = v___x_1066_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v___y_1069_);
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
else
{
lean_object* v_a_1091_; lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1099_; 
v_a_1091_ = lean_ctor_get(v___x_1063_, 0);
v_isSharedCheck_1099_ = !lean_is_exclusive(v___x_1063_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1093_ = v___x_1063_;
v_isShared_1094_ = v_isSharedCheck_1099_;
goto v_resetjp_1092_;
}
else
{
lean_inc(v_a_1091_);
lean_dec(v___x_1063_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1099_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
lean_object* v___x_1095_; lean_object* v___x_1097_; 
v___x_1095_ = lean_task_map(v___f_1057_, v_a_1091_, v___x_1061_, v___x_1062_);
if (v_isShared_1094_ == 0)
{
lean_ctor_set(v___x_1093_, 0, v___x_1095_);
v___x_1097_ = v___x_1093_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v___x_1095_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
return v___x_1097_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg___boxed(lean_object* v_mutex_1100_, lean_object* v_k_1101_, lean_object* v___y_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(v_mutex_1100_, v_k_1101_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2(lean_object* v_00_u03b1_1104_, lean_object* v_00_u03b2_1105_, lean_object* v_mutex_1106_, lean_object* v_k_1107_){
_start:
{
lean_object* v___x_1109_; 
v___x_1109_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(v_mutex_1106_, v_k_1107_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed(lean_object* v_00_u03b1_1110_, lean_object* v_00_u03b2_1111_, lean_object* v_mutex_1112_, lean_object* v_k_1113_, lean_object* v___y_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2(v_00_u03b1_1110_, v_00_u03b2_1111_, v_mutex_1112_, v_k_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0(lean_object* v_x_1116_){
_start:
{
if (lean_obj_tag(v_x_1116_) == 0)
{
lean_object* v_a_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1126_; 
v_a_1118_ = lean_ctor_get(v_x_1116_, 0);
v_isSharedCheck_1126_ = !lean_is_exclusive(v_x_1116_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1120_ = v_x_1116_;
v_isShared_1121_ = v_isSharedCheck_1126_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_a_1118_);
lean_dec(v_x_1116_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1126_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v___x_1123_; 
if (v_isShared_1121_ == 0)
{
v___x_1123_ = v___x_1120_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v_a_1118_);
v___x_1123_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
lean_object* v___x_1124_; 
v___x_1124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
return v___x_1124_;
}
}
}
else
{
lean_object* v_a_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1136_; 
v_a_1127_ = lean_ctor_get(v_x_1116_, 0);
v_isSharedCheck_1136_ = !lean_is_exclusive(v_x_1116_);
if (v_isSharedCheck_1136_ == 0)
{
v___x_1129_ = v_x_1116_;
v_isShared_1130_ = v_isSharedCheck_1136_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_a_1127_);
lean_dec(v_x_1116_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1136_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1131_; lean_object* v___x_1133_; 
v___x_1131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1131_, 0, v_a_1127_);
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 0, v___x_1131_);
v___x_1133_ = v___x_1129_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1135_; 
v_reuseFailAlloc_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1135_, 0, v___x_1131_);
v___x_1133_ = v_reuseFailAlloc_1135_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1134_, 0, v___x_1133_);
return v___x_1134_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0___boxed(lean_object* v_x_1137_, lean_object* v___y_1138_){
_start:
{
lean_object* v_res_1139_; 
v_res_1139_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__0(v_x_1137_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1(lean_object* v_x_1140_){
_start:
{
if (lean_obj_tag(v_x_1140_) == 0)
{
lean_object* v_a_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1150_; 
v_a_1142_ = lean_ctor_get(v_x_1140_, 0);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_x_1140_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1144_ = v_x_1140_;
v_isShared_1145_ = v_isSharedCheck_1150_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_a_1142_);
lean_dec(v_x_1140_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1150_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
lean_object* v___x_1147_; 
if (v_isShared_1145_ == 0)
{
v___x_1147_ = v___x_1144_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_a_1142_);
v___x_1147_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
lean_object* v___x_1148_; 
v___x_1148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
return v___x_1148_;
}
}
}
else
{
lean_object* v_a_1151_; lean_object* v___x_1153_; uint8_t v_isShared_1154_; uint8_t v_isSharedCheck_1166_; 
v_a_1151_ = lean_ctor_get(v_x_1140_, 0);
v_isSharedCheck_1166_ = !lean_is_exclusive(v_x_1140_);
if (v_isSharedCheck_1166_ == 0)
{
v___x_1153_ = v_x_1140_;
v_isShared_1154_ = v_isSharedCheck_1166_;
goto v_resetjp_1152_;
}
else
{
lean_inc(v_a_1151_);
lean_dec(v_x_1140_);
v___x_1153_ = lean_box(0);
v_isShared_1154_ = v_isSharedCheck_1166_;
goto v_resetjp_1152_;
}
v_resetjp_1152_:
{
lean_object* v_values_1155_; uint8_t v_closed_1156_; uint8_t v___y_1158_; uint8_t v___x_1164_; 
v_values_1155_ = lean_ctor_get(v_a_1151_, 0);
lean_inc_ref(v_values_1155_);
v_closed_1156_ = lean_ctor_get_uint8(v_a_1151_, sizeof(void*)*2);
lean_dec(v_a_1151_);
v___x_1164_ = l_Std_Queue_isEmpty___redArg(v_values_1155_);
lean_dec_ref(v_values_1155_);
if (v___x_1164_ == 0)
{
uint8_t v___x_1165_; 
v___x_1165_ = 1;
v___y_1158_ = v___x_1165_;
goto v___jp_1157_;
}
else
{
v___y_1158_ = v_closed_1156_;
goto v___jp_1157_;
}
v___jp_1157_:
{
lean_object* v___x_1159_; lean_object* v___x_1161_; 
v___x_1159_ = lean_box(v___y_1158_);
if (v_isShared_1154_ == 0)
{
lean_ctor_set(v___x_1153_, 0, v___x_1159_);
v___x_1161_ = v___x_1153_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v___x_1159_);
v___x_1161_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
lean_object* v___x_1162_; 
v___x_1162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
return v___x_1162_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1___boxed(lean_object* v_x_1167_, lean_object* v___y_1168_){
_start:
{
lean_object* v_res_1169_; 
v_res_1169_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__1(v_x_1167_);
return v_res_1169_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2(lean_object* v___x_1170_, lean_object* v___y_1171_){
_start:
{
lean_object* v___x_1173_; lean_object* v___x_1174_; 
v___x_1173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1173_, 0, v___x_1170_);
v___x_1174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1173_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2___boxed(lean_object* v___x_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_){
_start:
{
lean_object* v_res_1178_; 
v_res_1178_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__2(v___x_1175_, v___y_1176_);
lean_dec(v___y_1176_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3(lean_object* v___y_1181_, lean_object* v_waiter_1182_, lean_object* v_x_1183_){
_start:
{
if (lean_obj_tag(v_x_1183_) == 0)
{
lean_object* v_a_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1193_; 
lean_dec_ref(v_waiter_1182_);
v_a_1185_ = lean_ctor_get(v_x_1183_, 0);
v_isSharedCheck_1193_ = !lean_is_exclusive(v_x_1183_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1187_ = v_x_1183_;
v_isShared_1188_ = v_isSharedCheck_1193_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_a_1185_);
lean_dec(v_x_1183_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1193_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; 
if (v_isShared_1188_ == 0)
{
v___x_1190_ = v___x_1187_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_a_1185_);
v___x_1190_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1191_; 
v___x_1191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1191_, 0, v___x_1190_);
return v___x_1191_;
}
}
}
else
{
lean_object* v_a_1194_; uint8_t v___x_1195_; 
v_a_1194_ = lean_ctor_get(v_x_1183_, 0);
lean_inc(v_a_1194_);
lean_dec_ref_known(v_x_1183_, 1);
v___x_1195_ = lean_unbox(v_a_1194_);
lean_dec(v_a_1194_);
if (v___x_1195_ == 0)
{
lean_object* v___x_1196_; lean_object* v_values_1197_; lean_object* v_consumers_1198_; uint8_t v_closed_1199_; lean_object* v___x_1201_; uint8_t v_isShared_1202_; uint8_t v_isSharedCheck_1210_; 
v___x_1196_ = lean_st_ref_take(v___y_1181_);
v_values_1197_ = lean_ctor_get(v___x_1196_, 0);
v_consumers_1198_ = lean_ctor_get(v___x_1196_, 1);
v_closed_1199_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*2);
v_isSharedCheck_1210_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1210_ == 0)
{
v___x_1201_ = v___x_1196_;
v_isShared_1202_ = v_isSharedCheck_1210_;
goto v_resetjp_1200_;
}
else
{
lean_inc(v_consumers_1198_);
lean_inc(v_values_1197_);
lean_dec(v___x_1196_);
v___x_1201_ = lean_box(0);
v_isShared_1202_ = v_isSharedCheck_1210_;
goto v_resetjp_1200_;
}
v_resetjp_1200_:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1206_; 
v___x_1203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1203_, 0, v_waiter_1182_);
v___x_1204_ = l_Std_Queue_enqueue___redArg(v___x_1203_, v_consumers_1198_);
if (v_isShared_1202_ == 0)
{
lean_ctor_set(v___x_1201_, 1, v___x_1204_);
v___x_1206_ = v___x_1201_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1209_; 
v_reuseFailAlloc_1209_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1209_, 0, v_values_1197_);
lean_ctor_set(v_reuseFailAlloc_1209_, 1, v___x_1204_);
lean_ctor_set_uint8(v_reuseFailAlloc_1209_, sizeof(void*)*2, v_closed_1199_);
v___x_1206_ = v_reuseFailAlloc_1209_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = lean_st_ref_put(v___y_1181_, v___x_1206_);
v___x_1208_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_1208_;
}
}
}
else
{
lean_object* v_lose_1211_; lean_object* v___x_1212_; 
v_lose_1211_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___closed__0));
v___x_1212_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg(v_waiter_1182_, v_lose_1211_, v___y_1181_);
return v___x_1212_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___boxed(lean_object* v___y_1213_, lean_object* v_waiter_1214_, lean_object* v_x_1215_, lean_object* v___y_1216_){
_start:
{
lean_object* v_res_1217_; 
v_res_1217_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3(v___y_1213_, v_waiter_1214_, v_x_1215_);
lean_dec(v___y_1213_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4(lean_object* v_waiter_1218_, lean_object* v___f_1219_, lean_object* v___y_1220_){
_start:
{
lean_object* v___f_1222_; lean_object* v___x_1223_; uint8_t v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
lean_inc(v___y_1220_);
v___f_1222_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_1222_, 0, v___y_1220_);
lean_closure_set(v___f_1222_, 1, v_waiter_1218_);
v___x_1223_ = lean_unsigned_to_nat(0u);
v___x_1224_ = 0;
v___x_1225_ = lean_st_ref_get(v___y_1220_);
v___x_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
v___x_1227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
v___x_1228_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1223_, v___x_1224_, v___x_1227_, v___f_1219_);
v___x_1229_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1223_, v___x_1224_, v___x_1228_, v___f_1222_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4___boxed(lean_object* v_waiter_1230_, lean_object* v___f_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
lean_object* v_res_1234_; 
v_res_1234_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4(v_waiter_1230_, v___f_1231_, v___y_1232_);
lean_dec(v___y_1232_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5(lean_object* v___f_1235_, lean_object* v_ch_1236_, lean_object* v_waiter_1237_){
_start:
{
lean_object* v___f_1239_; lean_object* v___x_1240_; 
v___f_1239_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_1239_, 0, v_waiter_1237_);
lean_closure_set(v___f_1239_, 1, v___f_1235_);
v___x_1240_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(v_ch_1236_, v___f_1239_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5___boxed(lean_object* v___f_1241_, lean_object* v_ch_1242_, lean_object* v_waiter_1243_, lean_object* v___y_1244_){
_start:
{
lean_object* v_res_1245_; 
v_res_1245_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5(v___f_1241_, v_ch_1242_, v_waiter_1243_);
return v_res_1245_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7(lean_object* v___y_1250_, lean_object* v___f_1251_, lean_object* v_x_1252_){
_start:
{
if (lean_obj_tag(v_x_1252_) == 0)
{
lean_object* v_a_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1262_; 
lean_dec_ref(v___f_1251_);
v_a_1254_ = lean_ctor_get(v_x_1252_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v_x_1252_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1256_ = v_x_1252_;
v_isShared_1257_ = v_isSharedCheck_1262_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_a_1254_);
lean_dec(v_x_1252_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1262_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v___x_1259_; 
if (v_isShared_1257_ == 0)
{
v___x_1259_ = v___x_1256_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_a_1254_);
v___x_1259_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
return v___x_1260_;
}
}
}
else
{
lean_object* v_a_1263_; uint8_t v___x_1264_; 
v_a_1263_ = lean_ctor_get(v_x_1252_, 0);
lean_inc(v_a_1263_);
lean_dec_ref_known(v_x_1252_, 1);
v___x_1264_ = lean_unbox(v_a_1263_);
lean_dec(v_a_1263_);
if (v___x_1264_ == 0)
{
lean_object* v___x_1265_; 
lean_dec_ref(v___f_1251_);
v___x_1265_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1));
return v___x_1265_;
}
else
{
lean_object* v___x_1266_; uint8_t v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1266_ = lean_unsigned_to_nat(0u);
v___x_1267_ = 0;
v___x_1268_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg(v___y_1250_);
v___x_1269_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1266_, v___x_1267_, v___x_1268_, v___f_1251_);
return v___x_1269_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___boxed(lean_object* v___y_1270_, lean_object* v___f_1271_, lean_object* v_x_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7(v___y_1270_, v___f_1271_, v_x_1272_);
lean_dec(v___y_1270_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6(lean_object* v___f_1275_, lean_object* v___f_1276_, lean_object* v___y_1277_){
_start:
{
lean_object* v___f_1279_; lean_object* v___x_1280_; uint8_t v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
lean_inc(v___y_1277_);
v___f_1279_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_1279_, 0, v___y_1277_);
lean_closure_set(v___f_1279_, 1, v___f_1275_);
v___x_1280_ = lean_unsigned_to_nat(0u);
v___x_1281_ = 0;
v___x_1282_ = lean_st_ref_get(v___y_1277_);
v___x_1283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1282_);
v___x_1284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1283_);
v___x_1285_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1280_, v___x_1281_, v___x_1284_, v___f_1276_);
v___x_1286_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1280_, v___x_1281_, v___x_1285_, v___f_1279_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6___boxed(lean_object* v___f_1287_, lean_object* v___f_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_){
_start:
{
lean_object* v_res_1291_; 
v_res_1291_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__6(v___f_1287_, v___f_1288_, v___y_1289_);
lean_dec(v___y_1289_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8(lean_object* v_values_1292_, uint8_t v_closed_1293_, lean_object* v___y_1294_, lean_object* v_x_1295_){
_start:
{
if (lean_obj_tag(v_x_1295_) == 0)
{
lean_object* v_a_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1305_; 
lean_dec_ref(v_values_1292_);
v_a_1297_ = lean_ctor_get(v_x_1295_, 0);
v_isSharedCheck_1305_ = !lean_is_exclusive(v_x_1295_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1299_ = v_x_1295_;
v_isShared_1300_ = v_isSharedCheck_1305_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_a_1297_);
lean_dec(v_x_1295_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1305_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1302_; 
if (v_isShared_1300_ == 0)
{
v___x_1302_ = v___x_1299_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v_a_1297_);
v___x_1302_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
lean_object* v___x_1303_; 
v___x_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1302_);
return v___x_1303_;
}
}
}
else
{
lean_object* v_a_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_a_1306_ = lean_ctor_get(v_x_1295_, 0);
lean_inc(v_a_1306_);
lean_dec_ref_known(v_x_1295_, 1);
v___x_1307_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1307_, 0, v_values_1292_);
lean_ctor_set(v___x_1307_, 1, v_a_1306_);
lean_ctor_set_uint8(v___x_1307_, sizeof(void*)*2, v_closed_1293_);
v___x_1308_ = lean_st_ref_swap(v___y_1294_, v___x_1307_);
lean_dec(v___x_1308_);
v___x_1309_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_1309_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8___boxed(lean_object* v_values_1310_, lean_object* v_closed_1311_, lean_object* v___y_1312_, lean_object* v_x_1313_, lean_object* v___y_1314_){
_start:
{
uint8_t v_closed_boxed_1315_; lean_object* v_res_1316_; 
v_closed_boxed_1315_ = lean_unbox(v_closed_1311_);
v_res_1316_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8(v_values_1310_, v_closed_boxed_1315_, v___y_1312_, v_x_1313_);
lean_dec(v___y_1312_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0(lean_object* v_x_1317_){
_start:
{
if (lean_obj_tag(v_x_1317_) == 0)
{
lean_object* v___x_1319_; 
v___x_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1319_, 0, v_x_1317_);
return v___x_1319_;
}
else
{
lean_object* v_a_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1329_; 
v_a_1320_ = lean_ctor_get(v_x_1317_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v_x_1317_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1322_ = v_x_1317_;
v_isShared_1323_ = v_isSharedCheck_1329_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_a_1320_);
lean_dec(v_x_1317_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1329_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___x_1324_; lean_object* v___x_1326_; 
v___x_1324_ = l_List_reverse___redArg(v_a_1320_);
if (v_isShared_1323_ == 0)
{
lean_ctor_set(v___x_1322_, 0, v___x_1324_);
v___x_1326_ = v___x_1322_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v___x_1324_);
v___x_1326_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
lean_object* v___x_1327_; 
v___x_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1326_);
return v___x_1327_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0___boxed(lean_object* v_x_1330_, lean_object* v___y_1331_){
_start:
{
lean_object* v_res_1332_; 
v_res_1332_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__0(v_x_1330_);
return v_res_1332_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2(lean_object* v_a_1333_, lean_object* v___x_1334_, lean_object* v_x_1335_){
_start:
{
if (lean_obj_tag(v_x_1335_) == 0)
{
lean_object* v_a_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1345_; 
lean_dec(v___x_1334_);
lean_dec(v_a_1333_);
v_a_1337_ = lean_ctor_get(v_x_1335_, 0);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_x_1335_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1339_ = v_x_1335_;
v_isShared_1340_ = v_isSharedCheck_1345_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_a_1337_);
lean_dec(v_x_1335_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1345_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v___x_1342_; 
if (v_isShared_1340_ == 0)
{
v___x_1342_ = v___x_1339_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_a_1337_);
v___x_1342_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1343_; 
v___x_1343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
return v___x_1343_;
}
}
}
else
{
lean_object* v_a_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1362_; 
v_a_1346_ = lean_ctor_get(v_x_1335_, 0);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_x_1335_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1348_ = v_x_1335_;
v_isShared_1349_ = v_isSharedCheck_1362_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_a_1346_);
lean_dec(v_x_1335_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1362_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
uint8_t v___x_1350_; 
v___x_1350_ = l_List_isEmpty___redArg(v_a_1333_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; lean_object* v___x_1353_; 
lean_dec(v___x_1334_);
v___x_1351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1351_, 0, v_a_1346_);
lean_ctor_set(v___x_1351_, 1, v_a_1333_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v___x_1351_);
v___x_1353_ = v___x_1348_;
goto v_reusejp_1352_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v___x_1351_);
v___x_1353_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1352_;
}
v_reusejp_1352_:
{
lean_object* v___x_1354_; 
v___x_1354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1354_, 0, v___x_1353_);
return v___x_1354_;
}
}
else
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1359_; 
lean_dec(v_a_1333_);
v___x_1356_ = l_List_reverse___redArg(v_a_1346_);
v___x_1357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1357_, 0, v___x_1334_);
lean_ctor_set(v___x_1357_, 1, v___x_1356_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v___x_1357_);
v___x_1359_ = v___x_1348_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1357_);
v___x_1359_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
lean_object* v___x_1360_; 
v___x_1360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1360_, 0, v___x_1359_);
return v___x_1360_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2___boxed(lean_object* v_a_1363_, lean_object* v___x_1364_, lean_object* v_x_1365_, lean_object* v___y_1366_){
_start:
{
lean_object* v_res_1367_; 
v_res_1367_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2(v_a_1363_, v___x_1364_, v_x_1365_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1(lean_object* v_x_1368_){
_start:
{
if (lean_obj_tag(v_x_1368_) == 0)
{
lean_object* v___x_1370_; 
v___x_1370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1370_, 0, v_x_1368_);
return v___x_1370_;
}
else
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1385_; 
v_a_1371_ = lean_ctor_get(v_x_1368_, 0);
v_isSharedCheck_1385_ = !lean_is_exclusive(v_x_1368_);
if (v_isSharedCheck_1385_ == 0)
{
v___x_1373_ = v_x_1368_;
v_isShared_1374_ = v_isSharedCheck_1385_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v_x_1368_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1385_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
uint8_t v___y_1376_; uint8_t v___x_1382_; 
v___x_1382_ = lean_unbox(v_a_1371_);
lean_dec(v_a_1371_);
if (v___x_1382_ == 0)
{
uint8_t v___x_1383_; 
v___x_1383_ = 1;
v___y_1376_ = v___x_1383_;
goto v___jp_1375_;
}
else
{
uint8_t v___x_1384_; 
v___x_1384_ = 0;
v___y_1376_ = v___x_1384_;
goto v___jp_1375_;
}
v___jp_1375_:
{
lean_object* v___x_1377_; lean_object* v___x_1379_; 
v___x_1377_ = lean_box(v___y_1376_);
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 0, v___x_1377_);
v___x_1379_ = v___x_1373_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v___x_1377_);
v___x_1379_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1380_, 0, v___x_1379_);
return v___x_1380_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1___boxed(lean_object* v_x_1386_, lean_object* v___y_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__1(v_x_1386_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0___boxed(lean_object* v_tail_1389_, lean_object* v_x_1390_, lean_object* v_head_1391_, lean_object* v_x_1392_, lean_object* v___y_1393_){
_start:
{
lean_object* v_res_1394_; 
v_res_1394_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0(v_tail_1389_, v_x_1390_, v_head_1391_, v_x_1392_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(lean_object* v_x_1401_, lean_object* v_x_1402_){
_start:
{
if (lean_obj_tag(v_x_1401_) == 0)
{
lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1404_, 0, v_x_1402_);
v___x_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
return v___x_1405_;
}
else
{
lean_object* v_head_1406_; lean_object* v_tail_1407_; lean_object* v___f_1408_; lean_object* v___x_1409_; uint8_t v___x_1410_; 
v_head_1406_ = lean_ctor_get(v_x_1401_, 0);
lean_inc_n(v_head_1406_, 2);
v_tail_1407_ = lean_ctor_get(v_x_1401_, 1);
lean_inc(v_tail_1407_);
lean_dec_ref_known(v_x_1401_, 2);
v___f_1408_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_1408_, 0, v_tail_1407_);
lean_closure_set(v___f_1408_, 1, v_x_1402_);
lean_closure_set(v___f_1408_, 2, v_head_1406_);
v___x_1409_ = lean_unsigned_to_nat(0u);
v___x_1410_ = 0;
if (lean_obj_tag(v_head_1406_) == 0)
{
lean_object* v___x_1411_; lean_object* v___x_1412_; 
lean_dec_ref_known(v_head_1406_, 1);
v___x_1411_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1));
v___x_1412_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1409_, v___x_1410_, v___x_1411_, v___f_1408_);
return v___x_1412_;
}
else
{
lean_object* v_finished_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1426_; 
v_finished_1413_ = lean_ctor_get(v_head_1406_, 0);
v_isSharedCheck_1426_ = !lean_is_exclusive(v_head_1406_);
if (v_isSharedCheck_1426_ == 0)
{
v___x_1415_ = v_head_1406_;
v_isShared_1416_ = v_isSharedCheck_1426_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_finished_1413_);
lean_dec(v_head_1406_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1426_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v_finished_1417_; lean_object* v___f_1418_; lean_object* v___x_1419_; lean_object* v___x_1421_; 
v_finished_1417_ = lean_ctor_get(v_finished_1413_, 0);
lean_inc(v_finished_1417_);
lean_dec_ref(v_finished_1413_);
v___f_1418_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2));
v___x_1419_ = lean_st_ref_get(v_finished_1417_);
lean_dec(v_finished_1417_);
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v___x_1419_);
v___x_1421_ = v___x_1415_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1425_; 
v_reuseFailAlloc_1425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1425_, 0, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1425_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___x_1422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1422_, 0, v___x_1421_);
v___x_1423_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1409_, v___x_1410_, v___x_1422_, v___f_1418_);
v___x_1424_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1409_, v___x_1410_, v___x_1423_, v___f_1408_);
return v___x_1424_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___lam__0(lean_object* v_tail_1427_, lean_object* v_x_1428_, lean_object* v_head_1429_, lean_object* v_x_1430_){
_start:
{
if (lean_obj_tag(v_x_1430_) == 0)
{
lean_object* v_a_1432_; lean_object* v___x_1434_; uint8_t v_isShared_1435_; uint8_t v_isSharedCheck_1440_; 
lean_dec_ref(v_head_1429_);
lean_dec(v_x_1428_);
lean_dec(v_tail_1427_);
v_a_1432_ = lean_ctor_get(v_x_1430_, 0);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_x_1430_);
if (v_isSharedCheck_1440_ == 0)
{
v___x_1434_ = v_x_1430_;
v_isShared_1435_ = v_isSharedCheck_1440_;
goto v_resetjp_1433_;
}
else
{
lean_inc(v_a_1432_);
lean_dec(v_x_1430_);
v___x_1434_ = lean_box(0);
v_isShared_1435_ = v_isSharedCheck_1440_;
goto v_resetjp_1433_;
}
v_resetjp_1433_:
{
lean_object* v___x_1437_; 
if (v_isShared_1435_ == 0)
{
v___x_1437_ = v___x_1434_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v_a_1432_);
v___x_1437_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1438_, 0, v___x_1437_);
return v___x_1438_;
}
}
}
else
{
lean_object* v_a_1441_; uint8_t v___x_1442_; 
v_a_1441_ = lean_ctor_get(v_x_1430_, 0);
lean_inc(v_a_1441_);
lean_dec_ref_known(v_x_1430_, 1);
v___x_1442_ = lean_unbox(v_a_1441_);
lean_dec(v_a_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; 
lean_dec_ref(v_head_1429_);
v___x_1443_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_tail_1427_, v_x_1428_);
return v___x_1443_;
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1444_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1444_, 0, v_head_1429_);
lean_ctor_set(v___x_1444_, 1, v_x_1428_);
v___x_1445_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_tail_1427_, v___x_1444_);
return v___x_1445_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___boxed(lean_object* v_x_1446_, lean_object* v_x_1447_, lean_object* v___y_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_x_1446_, v_x_1447_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1(lean_object* v___x_1450_, lean_object* v_eList_1451_, lean_object* v___f_1452_, lean_object* v_x_1453_){
_start:
{
if (lean_obj_tag(v_x_1453_) == 0)
{
lean_object* v_a_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1463_; 
lean_dec_ref(v___f_1452_);
lean_dec(v_eList_1451_);
lean_dec(v___x_1450_);
v_a_1455_ = lean_ctor_get(v_x_1453_, 0);
v_isSharedCheck_1463_ = !lean_is_exclusive(v_x_1453_);
if (v_isSharedCheck_1463_ == 0)
{
v___x_1457_ = v_x_1453_;
v_isShared_1458_ = v_isSharedCheck_1463_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_a_1455_);
lean_dec(v_x_1453_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1463_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v___x_1460_; 
if (v_isShared_1458_ == 0)
{
v___x_1460_ = v___x_1457_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1462_; 
v_reuseFailAlloc_1462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1462_, 0, v_a_1455_);
v___x_1460_ = v_reuseFailAlloc_1462_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
lean_object* v___x_1461_; 
v___x_1461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1461_, 0, v___x_1460_);
return v___x_1461_;
}
}
}
else
{
lean_object* v_a_1464_; lean_object* v___f_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
v_a_1464_ = lean_ctor_get(v_x_1453_, 0);
lean_inc(v_a_1464_);
lean_dec_ref_known(v_x_1453_, 1);
lean_inc(v___x_1450_);
v___f_1465_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1465_, 0, v_a_1464_);
lean_closure_set(v___f_1465_, 1, v___x_1450_);
v___x_1466_ = lean_unsigned_to_nat(0u);
v___x_1467_ = 0;
v___x_1468_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_eList_1451_, v___x_1450_);
v___x_1469_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1466_, v___x_1467_, v___x_1468_, v___f_1452_);
v___x_1470_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1466_, v___x_1467_, v___x_1469_, v___f_1465_);
return v___x_1470_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1___boxed(lean_object* v___x_1471_, lean_object* v_eList_1472_, lean_object* v___f_1473_, lean_object* v_x_1474_, lean_object* v___y_1475_){
_start:
{
lean_object* v_res_1476_; 
v_res_1476_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1(v___x_1471_, v_eList_1472_, v___f_1473_, v_x_1474_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg(lean_object* v_q_1478_, lean_object* v___y_1479_){
_start:
{
lean_object* v_eList_1481_; lean_object* v_dList_1482_; lean_object* v___f_1483_; lean_object* v___x_1484_; lean_object* v___f_1485_; lean_object* v___x_1486_; uint8_t v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
v_eList_1481_ = lean_ctor_get(v_q_1478_, 0);
lean_inc(v_eList_1481_);
v_dList_1482_ = lean_ctor_get(v_q_1478_, 1);
lean_inc(v_dList_1482_);
lean_dec_ref(v_q_1478_);
v___f_1483_ = ((lean_object*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___closed__0));
v___x_1484_ = lean_box(0);
v___f_1485_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1485_, 0, v___x_1484_);
lean_closure_set(v___f_1485_, 1, v_eList_1481_);
lean_closure_set(v___f_1485_, 2, v___f_1483_);
v___x_1486_ = lean_unsigned_to_nat(0u);
v___x_1487_ = 0;
v___x_1488_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_dList_1482_, v___x_1484_);
v___x_1489_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1486_, v___x_1487_, v___x_1488_, v___f_1483_);
v___x_1490_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1486_, v___x_1487_, v___x_1489_, v___f_1485_);
return v___x_1490_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___boxed(lean_object* v_q_1491_, lean_object* v___y_1492_, lean_object* v___y_1493_){
_start:
{
lean_object* v_res_1494_; 
v_res_1494_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg(v_q_1491_, v___y_1492_);
lean_dec(v___y_1492_);
return v_res_1494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9(lean_object* v___y_1495_, lean_object* v_x_1496_){
_start:
{
if (lean_obj_tag(v_x_1496_) == 0)
{
lean_object* v_a_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1506_; 
v_a_1498_ = lean_ctor_get(v_x_1496_, 0);
v_isSharedCheck_1506_ = !lean_is_exclusive(v_x_1496_);
if (v_isSharedCheck_1506_ == 0)
{
v___x_1500_ = v_x_1496_;
v_isShared_1501_ = v_isSharedCheck_1506_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_a_1498_);
lean_dec(v_x_1496_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1506_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v___x_1503_; 
if (v_isShared_1501_ == 0)
{
v___x_1503_ = v___x_1500_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v_a_1498_);
v___x_1503_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
lean_object* v___x_1504_; 
v___x_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
return v___x_1504_;
}
}
}
else
{
lean_object* v_a_1507_; lean_object* v_values_1508_; lean_object* v_consumers_1509_; uint8_t v_closed_1510_; lean_object* v___x_1511_; lean_object* v___f_1512_; lean_object* v___x_1513_; uint8_t v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v_a_1507_ = lean_ctor_get(v_x_1496_, 0);
lean_inc(v_a_1507_);
lean_dec_ref_known(v_x_1496_, 1);
v_values_1508_ = lean_ctor_get(v_a_1507_, 0);
lean_inc_ref(v_values_1508_);
v_consumers_1509_ = lean_ctor_get(v_a_1507_, 1);
lean_inc_ref(v_consumers_1509_);
v_closed_1510_ = lean_ctor_get_uint8(v_a_1507_, sizeof(void*)*2);
lean_dec(v_a_1507_);
v___x_1511_ = lean_box(v_closed_1510_);
lean_inc(v___y_1495_);
v___f_1512_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_1512_, 0, v_values_1508_);
lean_closure_set(v___f_1512_, 1, v___x_1511_);
lean_closure_set(v___f_1512_, 2, v___y_1495_);
v___x_1513_ = lean_unsigned_to_nat(0u);
v___x_1514_ = 0;
v___x_1515_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg(v_consumers_1509_, v___y_1495_);
v___x_1516_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1513_, v___x_1514_, v___x_1515_, v___f_1512_);
return v___x_1516_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9___boxed(lean_object* v___y_1517_, lean_object* v_x_1518_, lean_object* v___y_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9(v___y_1517_, v_x_1518_);
lean_dec(v___y_1517_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10(lean_object* v___y_1521_){
_start:
{
lean_object* v___f_1523_; lean_object* v___x_1524_; uint8_t v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
lean_inc(v___y_1521_);
v___f_1523_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__9___boxed), 3, 1);
lean_closure_set(v___f_1523_, 0, v___y_1521_);
v___x_1524_ = lean_unsigned_to_nat(0u);
v___x_1525_ = 0;
v___x_1526_ = lean_st_ref_get(v___y_1521_);
v___x_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1526_);
v___x_1528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1527_);
v___x_1529_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1524_, v___x_1525_, v___x_1528_, v___f_1523_);
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10___boxed(lean_object* v___y_1530_, lean_object* v___y_1531_){
_start:
{
lean_object* v_res_1532_; 
v_res_1532_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__10(v___y_1530_);
lean_dec(v___y_1530_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg(lean_object* v_ch_1539_){
_start:
{
lean_object* v___f_1540_; lean_object* v___f_1541_; lean_object* v___f_1542_; lean_object* v___f_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___f_1540_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__1));
lean_inc_ref_n(v_ch_1539_, 2);
v___f_1541_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__5___boxed), 4, 2);
lean_closure_set(v___f_1541_, 0, v___f_1540_);
lean_closure_set(v___f_1541_, 1, v_ch_1539_);
v___f_1542_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__2));
v___f_1543_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___closed__3));
v___x_1544_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_1544_, 0, lean_box(0));
lean_closure_set(v___x_1544_, 1, lean_box(0));
lean_closure_set(v___x_1544_, 2, v_ch_1539_);
lean_closure_set(v___x_1544_, 3, v___f_1542_);
v___x_1545_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_1545_, 0, lean_box(0));
lean_closure_set(v___x_1545_, 1, lean_box(0));
lean_closure_set(v___x_1545_, 2, v_ch_1539_);
lean_closure_set(v___x_1545_, 3, v___f_1543_);
v___x_1546_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1544_);
lean_ctor_set(v___x_1546_, 1, v___f_1541_);
lean_ctor_set(v___x_1546_, 2, v___x_1545_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector(lean_object* v_00_u03b1_1547_, lean_object* v_ch_1548_){
_start:
{
lean_object* v___x_1549_; 
v___x_1549_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg(v_ch_1548_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3(lean_object* v_00_u03b1_1550_, lean_object* v_q_1551_, lean_object* v___y_1552_){
_start:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg(v_q_1551_, v___y_1552_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___boxed(lean_object* v_00_u03b1_1555_, lean_object* v_q_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_){
_start:
{
lean_object* v_res_1559_; 
v_res_1559_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3(v_00_u03b1_1555_, v_q_1556_, v___y_1557_);
lean_dec(v___y_1557_);
return v_res_1559_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3(lean_object* v_00_u03b1_1560_, lean_object* v_x_1561_, lean_object* v_x_1562_, lean_object* v___y_1563_){
_start:
{
lean_object* v___x_1565_; 
v___x_1565_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg(v_x_1561_, v_x_1562_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___boxed(lean_object* v_00_u03b1_1566_, lean_object* v_x_1567_, lean_object* v_x_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_){
_start:
{
lean_object* v_res_1571_; 
v_res_1571_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3(v_00_u03b1_1566_, v_x_1567_, v_x_1568_, v___y_1569_);
lean_dec(v___y_1569_);
return v_res_1571_;
}
}
static lean_object* _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0(void){
_start:
{
uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v___x_1572_ = 0;
v___x_1573_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_1574_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1574_, 0, v___x_1573_);
lean_ctor_set(v___x_1574_, 1, v___x_1573_);
lean_ctor_set_uint8(v___x_1574_, sizeof(void*)*2, v___x_1572_);
return v___x_1574_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg(){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1576_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___closed__0);
v___x_1577_ = l_Std_Mutex_new___redArg(v___x_1576_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg___boxed(lean_object* v_a_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg();
return v_res_1579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new(lean_object* v_00_u03b1_1580_){
_start:
{
lean_object* v___x_1582_; 
v___x_1582_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg();
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___boxed(lean_object* v_00_u03b1_1583_, lean_object* v_a_1584_){
_start:
{
lean_object* v_res_1585_; 
v_res_1585_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new(v_00_u03b1_1583_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg(lean_object* v_v_1595_, lean_object* v___y_1596_){
_start:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v_producers_1600_; lean_object* v_consumers_1601_; uint8_t v_closed_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1624_; 
v___x_1598_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__0));
v___x_1599_ = lean_st_ref_get(v___y_1596_);
v_producers_1600_ = lean_ctor_get(v___x_1599_, 0);
v_consumers_1601_ = lean_ctor_get(v___x_1599_, 1);
v_closed_1602_ = lean_ctor_get_uint8(v___x_1599_, sizeof(void*)*2);
v_isSharedCheck_1624_ = !lean_is_exclusive(v___x_1599_);
if (v_isSharedCheck_1624_ == 0)
{
v___x_1604_ = v___x_1599_;
v_isShared_1605_ = v_isSharedCheck_1624_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_consumers_1601_);
lean_inc(v_producers_1600_);
lean_dec(v___x_1599_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1624_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Std_Queue_dequeue_x3f___redArg(v_consumers_1601_);
if (lean_obj_tag(v___x_1606_) == 1)
{
lean_object* v_val_1607_; lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1622_; 
v_val_1607_ = lean_ctor_get(v___x_1606_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1606_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1609_ = v___x_1606_;
v_isShared_1610_ = v_isSharedCheck_1622_;
goto v_resetjp_1608_;
}
else
{
lean_inc(v_val_1607_);
lean_dec(v___x_1606_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1622_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
lean_object* v_fst_1611_; lean_object* v_snd_1612_; lean_object* v___x_1614_; 
v_fst_1611_ = lean_ctor_get(v_val_1607_, 0);
lean_inc(v_fst_1611_);
v_snd_1612_ = lean_ctor_get(v_val_1607_, 1);
lean_inc(v_snd_1612_);
lean_dec(v_val_1607_);
lean_inc(v_v_1595_);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 0, v_v_1595_);
v___x_1614_ = v___x_1609_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_v_1595_);
v___x_1614_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
uint8_t v___x_1615_; lean_object* v___x_1617_; 
v___x_1615_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_fst_1611_, v___x_1614_);
lean_dec(v_fst_1611_);
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 1, v_snd_1612_);
v___x_1617_ = v___x_1604_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_producers_1600_);
lean_ctor_set(v_reuseFailAlloc_1620_, 1, v_snd_1612_);
lean_ctor_set_uint8(v_reuseFailAlloc_1620_, sizeof(void*)*2, v_closed_1602_);
v___x_1617_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
lean_object* v___x_1618_; 
v___x_1618_ = lean_st_ref_swap(v___y_1596_, v___x_1617_);
lean_dec(v___x_1618_);
if (v___x_1615_ == 0)
{
goto _start;
}
else
{
lean_dec(v_v_1595_);
return v___x_1598_;
}
}
}
}
}
else
{
lean_object* v___x_1623_; 
lean_dec(v___x_1606_);
lean_del_object(v___x_1604_);
lean_dec_ref(v_producers_1600_);
lean_dec(v_v_1595_);
v___x_1623_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___closed__2));
return v___x_1623_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg___boxed(lean_object* v_v_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_){
_start:
{
lean_object* v_res_1628_; 
v_res_1628_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg(v_v_1625_, v___y_1626_);
lean_dec(v___y_1626_);
return v_res_1628_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(lean_object* v_v_1629_, lean_object* v_a_1630_){
_start:
{
lean_object* v___x_1632_; lean_object* v_fst_1633_; 
v___x_1632_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg(v_v_1629_, v_a_1630_);
v_fst_1633_ = lean_ctor_get(v___x_1632_, 0);
lean_inc(v_fst_1633_);
lean_dec_ref(v___x_1632_);
if (lean_obj_tag(v_fst_1633_) == 0)
{
uint8_t v___x_1634_; 
v___x_1634_ = 1;
return v___x_1634_;
}
else
{
lean_object* v_val_1635_; uint8_t v___x_1636_; 
v_val_1635_ = lean_ctor_get(v_fst_1633_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v_fst_1633_, 1);
v___x_1636_ = lean_unbox(v_val_1635_);
lean_dec(v_val_1635_);
return v___x_1636_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg___boxed(lean_object* v_v_1637_, lean_object* v_a_1638_, lean_object* v_a_1639_){
_start:
{
uint8_t v_res_1640_; lean_object* v_r_1641_; 
v_res_1640_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(v_v_1637_, v_a_1638_);
lean_dec(v_a_1638_);
v_r_1641_ = lean_box(v_res_1640_);
return v_r_1641_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27(lean_object* v_00_u03b1_1642_, lean_object* v_v_1643_, lean_object* v_a_1644_){
_start:
{
uint8_t v___x_1646_; 
v___x_1646_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(v_v_1643_, v_a_1644_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___boxed(lean_object* v_00_u03b1_1647_, lean_object* v_v_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_){
_start:
{
uint8_t v_res_1651_; lean_object* v_r_1652_; 
v_res_1651_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27(v_00_u03b1_1647_, v_v_1648_, v_a_1649_);
lean_dec(v_a_1649_);
v_r_1652_ = lean_box(v_res_1651_);
return v_r_1652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0(lean_object* v_00_u03b1_1653_, lean_object* v_v_1654_, lean_object* v_inst_1655_, lean_object* v_a_1656_, lean_object* v___y_1657_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___redArg(v_v_1654_, v___y_1657_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0___boxed(lean_object* v_00_u03b1_1660_, lean_object* v_v_1661_, lean_object* v_inst_1662_, lean_object* v_a_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27_spec__0(v_00_u03b1_1660_, v_v_1661_, v_inst_1662_, v_a_1663_, v___y_1664_);
lean_dec(v___y_1664_);
lean_dec_ref(v_a_1663_);
return v_res_1666_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0(lean_object* v_v_1667_, lean_object* v___y_1668_){
_start:
{
lean_object* v___x_1670_; uint8_t v_closed_1671_; 
v___x_1670_ = lean_st_ref_get(v___y_1668_);
v_closed_1671_ = lean_ctor_get_uint8(v___x_1670_, sizeof(void*)*2);
lean_dec(v___x_1670_);
if (v_closed_1671_ == 0)
{
uint8_t v___x_1672_; 
v___x_1672_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(v_v_1667_, v___y_1668_);
return v___x_1672_;
}
else
{
uint8_t v___x_1673_; 
lean_dec(v_v_1667_);
v___x_1673_ = 0;
return v___x_1673_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0___boxed(lean_object* v_v_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_){
_start:
{
uint8_t v_res_1677_; lean_object* v_r_1678_; 
v_res_1677_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0(v_v_1674_, v___y_1675_);
lean_dec(v___y_1675_);
v_r_1678_ = lean_box(v_res_1677_);
return v_r_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg(lean_object* v_ch_1679_, lean_object* v_v_1680_){
_start:
{
lean_object* v___f_1682_; lean_object* v___x_1683_; 
v___f_1682_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1682_, 0, v_v_1680_);
v___x_1683_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_1679_, v___f_1682_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg___boxed(lean_object* v_ch_1684_, lean_object* v_v_1685_, lean_object* v_a_1686_){
_start:
{
lean_object* v_res_1687_; 
v_res_1687_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg(v_ch_1684_, v_v_1685_);
return v_res_1687_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend(lean_object* v_00_u03b1_1688_, lean_object* v_ch_1689_, lean_object* v_v_1690_){
_start:
{
lean_object* v___x_1692_; uint8_t v___x_1693_; 
v___x_1692_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg(v_ch_1689_, v_v_1690_);
v___x_1693_ = lean_unbox(v___x_1692_);
lean_dec(v___x_1692_);
return v___x_1693_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___boxed(lean_object* v_00_u03b1_1694_, lean_object* v_ch_1695_, lean_object* v_v_1696_, lean_object* v_a_1697_){
_start:
{
uint8_t v_res_1698_; lean_object* v_r_1699_; 
v_res_1698_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend(v_00_u03b1_1694_, v_ch_1695_, v_v_1696_);
v_r_1699_ = lean_box(v_res_1698_);
return v_r_1699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0(lean_object* v_x_1700_){
_start:
{
if (lean_obj_tag(v_x_1700_) == 0)
{
goto v___jp_1701_;
}
else
{
lean_object* v_val_1703_; uint8_t v___x_1704_; 
v_val_1703_ = lean_ctor_get(v_x_1700_, 0);
v___x_1704_ = lean_unbox(v_val_1703_);
if (v___x_1704_ == 0)
{
goto v___jp_1701_;
}
else
{
lean_object* v___x_1705_; 
v___x_1705_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__2));
return v___x_1705_;
}
}
v___jp_1701_:
{
lean_object* v___x_1702_; 
v___x_1702_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__0));
return v___x_1702_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0___boxed(lean_object* v_x_1706_){
_start:
{
lean_object* v_res_1707_; 
v_res_1707_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__0(v_x_1706_);
lean_dec(v_x_1706_);
return v_res_1707_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1(lean_object* v_v_1708_, lean_object* v___f_1709_, lean_object* v___y_1710_){
_start:
{
lean_object* v___x_1712_; uint8_t v_closed_1713_; 
v___x_1712_ = lean_st_ref_get(v___y_1710_);
v_closed_1713_ = lean_ctor_get_uint8(v___x_1712_, sizeof(void*)*2);
lean_dec(v___x_1712_);
if (v_closed_1713_ == 0)
{
uint8_t v___x_1714_; uint8_t v___x_1715_; 
v___x_1714_ = 1;
lean_inc(v_v_1708_);
v___x_1715_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend_x27___redArg(v_v_1708_, v___y_1710_);
if (v___x_1715_ == 0)
{
lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v_producers_1718_; lean_object* v_consumers_1719_; uint8_t v_closed_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1733_; 
v___x_1716_ = lean_io_promise_new();
v___x_1717_ = lean_st_ref_take(v___y_1710_);
v_producers_1718_ = lean_ctor_get(v___x_1717_, 0);
v_consumers_1719_ = lean_ctor_get(v___x_1717_, 1);
v_closed_1720_ = lean_ctor_get_uint8(v___x_1717_, sizeof(void*)*2);
v_isSharedCheck_1733_ = !lean_is_exclusive(v___x_1717_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1722_ = v___x_1717_;
v_isShared_1723_ = v_isSharedCheck_1733_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_consumers_1719_);
lean_inc(v_producers_1718_);
lean_dec(v___x_1717_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1733_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1727_; 
lean_inc(v___x_1716_);
v___x_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1724_, 0, v_v_1708_);
lean_ctor_set(v___x_1724_, 1, v___x_1716_);
v___x_1725_ = l_Std_Queue_enqueue___redArg(v___x_1724_, v_producers_1718_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 0, v___x_1725_);
v___x_1727_ = v___x_1722_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1732_, 1, v_consumers_1719_);
lean_ctor_set_uint8(v_reuseFailAlloc_1732_, sizeof(void*)*2, v_closed_1720_);
v___x_1727_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; 
v___x_1728_ = lean_st_ref_put(v___y_1710_, v___x_1727_);
v___x_1729_ = lean_io_promise_result_opt(v___x_1716_);
lean_dec(v___x_1716_);
v___x_1730_ = lean_unsigned_to_nat(0u);
v___x_1731_ = lean_task_map(v___f_1709_, v___x_1729_, v___x_1730_, v___x_1714_);
return v___x_1731_;
}
}
}
else
{
lean_object* v___x_1734_; 
lean_dec_ref(v___f_1709_);
lean_dec(v_v_1708_);
v___x_1734_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3);
return v___x_1734_;
}
}
else
{
lean_object* v___x_1735_; 
lean_dec_ref(v___f_1709_);
lean_dec(v_v_1708_);
v___x_1735_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1);
return v___x_1735_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1___boxed(lean_object* v_v_1736_, lean_object* v___f_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1(v_v_1736_, v___f_1737_, v___y_1738_);
lean_dec(v___y_1738_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg(lean_object* v_ch_1742_, lean_object* v_v_1743_){
_start:
{
lean_object* v___f_1745_; lean_object* v___f_1746_; lean_object* v___x_1747_; 
v___f_1745_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___closed__0));
v___f_1746_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1746_, 0, v_v_1743_);
lean_closure_set(v___f_1746_, 1, v___f_1745_);
v___x_1747_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_1742_, v___f_1746_);
return v___x_1747_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg___boxed(lean_object* v_ch_1748_, lean_object* v_v_1749_, lean_object* v_a_1750_){
_start:
{
lean_object* v_res_1751_; 
v_res_1751_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg(v_ch_1748_, v_v_1749_);
return v_res_1751_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send(lean_object* v_00_u03b1_1752_, lean_object* v_ch_1753_, lean_object* v_v_1754_){
_start:
{
lean_object* v___x_1756_; 
v___x_1756_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg(v_ch_1753_, v_v_1754_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___boxed(lean_object* v_00_u03b1_1757_, lean_object* v_ch_1758_, lean_object* v_v_1759_, lean_object* v_a_1760_){
_start:
{
lean_object* v_res_1761_; 
v_res_1761_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send(v_00_u03b1_1757_, v_ch_1758_, v_v_1759_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg(lean_object* v_as_1762_, size_t v_sz_1763_, size_t v_i_1764_, lean_object* v_b_1765_){
_start:
{
uint8_t v___x_1767_; 
v___x_1767_ = lean_usize_dec_lt(v_i_1764_, v_sz_1763_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; 
v___x_1768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1768_, 0, v_b_1765_);
return v___x_1768_;
}
else
{
lean_object* v___x_1769_; lean_object* v_a_1770_; lean_object* v___x_1771_; uint8_t v___x_1772_; size_t v___x_1773_; size_t v___x_1774_; 
v___x_1769_ = lean_box(0);
v_a_1770_ = lean_array_uget_borrowed(v_as_1762_, v_i_1764_);
v___x_1771_ = lean_box(0);
v___x_1772_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Consumer_resolve___redArg(v_a_1770_, v___x_1771_);
v___x_1773_ = ((size_t)1ULL);
v___x_1774_ = lean_usize_add(v_i_1764_, v___x_1773_);
v_i_1764_ = v___x_1774_;
v_b_1765_ = v___x_1769_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg___boxed(lean_object* v_as_1776_, lean_object* v_sz_1777_, lean_object* v_i_1778_, lean_object* v_b_1779_, lean_object* v___y_1780_){
_start:
{
size_t v_sz_boxed_1781_; size_t v_i_boxed_1782_; lean_object* v_res_1783_; 
v_sz_boxed_1781_ = lean_unbox_usize(v_sz_1777_);
lean_dec(v_sz_1777_);
v_i_boxed_1782_ = lean_unbox_usize(v_i_1778_);
lean_dec(v_i_1778_);
v_res_1783_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg(v_as_1776_, v_sz_boxed_1781_, v_i_boxed_1782_, v_b_1779_);
lean_dec_ref(v_as_1776_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0(lean_object* v___y_1784_){
_start:
{
lean_object* v___x_1786_; uint8_t v_closed_1787_; 
v___x_1786_ = lean_st_ref_get(v___y_1784_);
v_closed_1787_ = lean_ctor_get_uint8(v___x_1786_, sizeof(void*)*2);
if (v_closed_1787_ == 0)
{
lean_object* v_producers_1788_; lean_object* v_consumers_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1812_; 
v_producers_1788_ = lean_ctor_get(v___x_1786_, 0);
v_consumers_1789_ = lean_ctor_get(v___x_1786_, 1);
v_isSharedCheck_1812_ = !lean_is_exclusive(v___x_1786_);
if (v_isSharedCheck_1812_ == 0)
{
v___x_1791_ = v___x_1786_;
v_isShared_1792_ = v_isSharedCheck_1812_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_consumers_1789_);
lean_inc(v_producers_1788_);
lean_dec(v___x_1786_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1812_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; size_t v_sz_1795_; size_t v___x_1796_; lean_object* v___x_1797_; 
v___x_1793_ = l_Std_Queue_toArray___redArg(v_consumers_1789_);
v___x_1794_ = lean_box(0);
v_sz_1795_ = lean_array_size(v___x_1793_);
v___x_1796_ = ((size_t)0ULL);
v___x_1797_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg(v___x_1793_, v_sz_1795_, v___x_1796_, v___x_1794_);
lean_dec_ref(v___x_1793_);
if (lean_obj_tag(v___x_1797_) == 0)
{
lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1810_; 
v_isSharedCheck_1810_ = !lean_is_exclusive(v___x_1797_);
if (v_isSharedCheck_1810_ == 0)
{
lean_object* v_unused_1811_; 
v_unused_1811_ = lean_ctor_get(v___x_1797_, 0);
lean_dec(v_unused_1811_);
v___x_1799_ = v___x_1797_;
v_isShared_1800_ = v_isSharedCheck_1810_;
goto v_resetjp_1798_;
}
else
{
lean_dec(v___x_1797_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1810_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1801_; uint8_t v___x_1802_; lean_object* v___x_1804_; 
v___x_1801_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_1802_ = 1;
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v___x_1801_);
v___x_1804_ = v___x_1791_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v_producers_1788_);
lean_ctor_set(v_reuseFailAlloc_1809_, 1, v___x_1801_);
v___x_1804_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
lean_object* v___x_1805_; lean_object* v___x_1807_; 
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*2, v___x_1802_);
v___x_1805_ = lean_st_ref_swap(v___y_1784_, v___x_1804_);
lean_dec(v___x_1805_);
if (v_isShared_1800_ == 0)
{
lean_ctor_set(v___x_1799_, 0, v___x_1794_);
v___x_1807_ = v___x_1799_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v___x_1794_);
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
lean_del_object(v___x_1791_);
lean_dec_ref(v_producers_1788_);
return v___x_1797_;
}
}
}
else
{
uint8_t v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
lean_dec(v___x_1786_);
v___x_1813_ = 1;
v___x_1814_ = lean_box(v___x_1813_);
v___x_1815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1814_);
return v___x_1815_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0___boxed(lean_object* v___y_1816_, lean_object* v___y_1817_){
_start:
{
lean_object* v_res_1818_; 
v_res_1818_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___lam__0(v___y_1816_);
lean_dec(v___y_1816_);
return v_res_1818_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg(lean_object* v_ch_1820_){
_start:
{
lean_object* v___f_1822_; lean_object* v___x_1823_; 
v___f_1822_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___closed__0));
v___x_1823_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(v_ch_1820_, v___f_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg___boxed(lean_object* v_ch_1824_, lean_object* v_a_1825_){
_start:
{
lean_object* v_res_1826_; 
v_res_1826_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg(v_ch_1824_);
return v_res_1826_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close(lean_object* v_00_u03b1_1827_, lean_object* v_ch_1828_){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg(v_ch_1828_);
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___boxed(lean_object* v_00_u03b1_1831_, lean_object* v_ch_1832_, lean_object* v_a_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close(v_00_u03b1_1831_, v_ch_1832_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0(lean_object* v_00_u03b1_1835_, lean_object* v_as_1836_, size_t v_sz_1837_, size_t v_i_1838_, lean_object* v_b_1839_, lean_object* v___y_1840_){
_start:
{
lean_object* v___x_1842_; 
v___x_1842_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___redArg(v_as_1836_, v_sz_1837_, v_i_1838_, v_b_1839_);
return v___x_1842_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0___boxed(lean_object* v_00_u03b1_1843_, lean_object* v_as_1844_, lean_object* v_sz_1845_, lean_object* v_i_1846_, lean_object* v_b_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_){
_start:
{
size_t v_sz_boxed_1850_; size_t v_i_boxed_1851_; lean_object* v_res_1852_; 
v_sz_boxed_1850_ = lean_unbox_usize(v_sz_1845_);
lean_dec(v_sz_1845_);
v_i_boxed_1851_ = lean_unbox_usize(v_i_1846_);
lean_dec(v_i_1846_);
v_res_1852_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close_spec__0(v_00_u03b1_1843_, v_as_1844_, v_sz_boxed_1850_, v_i_boxed_1851_, v_b_1847_, v___y_1848_);
lean_dec(v___y_1848_);
lean_dec_ref(v_as_1844_);
return v_res_1852_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0(lean_object* v___y_1853_){
_start:
{
lean_object* v___x_1855_; uint8_t v_closed_1856_; 
v___x_1855_ = lean_st_ref_get(v___y_1853_);
v_closed_1856_ = lean_ctor_get_uint8(v___x_1855_, sizeof(void*)*2);
lean_dec(v___x_1855_);
return v_closed_1856_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0___boxed(lean_object* v___y_1857_, lean_object* v___y_1858_){
_start:
{
uint8_t v_res_1859_; lean_object* v_r_1860_; 
v_res_1859_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___lam__0(v___y_1857_);
lean_dec(v___y_1857_);
v_r_1860_ = lean_box(v_res_1859_);
return v_r_1860_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg(lean_object* v_ch_1862_){
_start:
{
lean_object* v___f_1864_; lean_object* v___x_1865_; 
v___f_1864_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___closed__0));
v___x_1865_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_1862_, v___f_1864_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg___boxed(lean_object* v_ch_1866_, lean_object* v_a_1867_){
_start:
{
lean_object* v_res_1868_; 
v_res_1868_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg(v_ch_1866_);
return v_res_1868_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed(lean_object* v_00_u03b1_1869_, lean_object* v_ch_1870_){
_start:
{
lean_object* v___x_1872_; uint8_t v___x_1873_; 
v___x_1872_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg(v_ch_1870_);
v___x_1873_ = lean_unbox(v___x_1872_);
lean_dec(v___x_1872_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___boxed(lean_object* v_00_u03b1_1874_, lean_object* v_ch_1875_, lean_object* v_a_1876_){
_start:
{
uint8_t v_res_1877_; lean_object* v_r_1878_; 
v_res_1877_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed(v_00_u03b1_1874_, v_ch_1875_);
v_r_1878_ = lean_box(v_res_1877_);
return v_r_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__1(lean_object* v_snd_1879_, lean_object* v_inst_1880_, lean_object* v_toBind_1881_, lean_object* v___f_1882_, lean_object* v_a_1883_){
_start:
{
uint8_t v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1884_ = 1;
v___x_1885_ = lean_box(v___x_1884_);
v___x_1886_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_1886_, 0, lean_box(0));
lean_closure_set(v___x_1886_, 1, v___x_1885_);
lean_closure_set(v___x_1886_, 2, v_snd_1879_);
v___x_1887_ = lean_apply_2(v_inst_1880_, lean_box(0), v___x_1886_);
v___x_1888_ = lean_apply_4(v_toBind_1881_, lean_box(0), lean_box(0), v___x_1887_, v___f_1882_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0(lean_object* v_toApplicative_1889_, lean_object* v_inst_1890_, lean_object* v_toBind_1891_, lean_object* v_a_1892_, lean_object* v_inst_1893_, lean_object* v_a_1894_){
_start:
{
lean_object* v_producers_1895_; lean_object* v_consumers_1896_; uint8_t v_closed_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1918_; 
v_producers_1895_ = lean_ctor_get(v_a_1894_, 0);
v_consumers_1896_ = lean_ctor_get(v_a_1894_, 1);
v_closed_1897_ = lean_ctor_get_uint8(v_a_1894_, sizeof(void*)*2);
v_isSharedCheck_1918_ = !lean_is_exclusive(v_a_1894_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1899_ = v_a_1894_;
v_isShared_1900_ = v_isSharedCheck_1918_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_consumers_1896_);
lean_inc(v_producers_1895_);
lean_dec(v_a_1894_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1918_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1901_; 
v___x_1901_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1895_);
if (lean_obj_tag(v___x_1901_) == 1)
{
lean_object* v_val_1902_; lean_object* v_fst_1903_; lean_object* v_snd_1904_; lean_object* v_fst_1905_; lean_object* v_snd_1906_; lean_object* v___f_1907_; lean_object* v___f_1908_; lean_object* v___x_1910_; 
v_val_1902_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_val_1902_);
lean_dec_ref_known(v___x_1901_, 1);
v_fst_1903_ = lean_ctor_get(v_val_1902_, 0);
lean_inc(v_fst_1903_);
v_snd_1904_ = lean_ctor_get(v_val_1902_, 1);
lean_inc(v_snd_1904_);
lean_dec(v_val_1902_);
v_fst_1905_ = lean_ctor_get(v_fst_1903_, 0);
lean_inc(v_fst_1905_);
v_snd_1906_ = lean_ctor_get(v_fst_1903_, 1);
lean_inc(v_snd_1906_);
lean_dec(v_fst_1903_);
v___f_1907_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1907_, 0, v_toApplicative_1889_);
lean_closure_set(v___f_1907_, 1, v_fst_1905_);
lean_inc(v_toBind_1891_);
v___f_1908_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1908_, 0, v_snd_1906_);
lean_closure_set(v___f_1908_, 1, v_inst_1890_);
lean_closure_set(v___f_1908_, 2, v_toBind_1891_);
lean_closure_set(v___f_1908_, 3, v___f_1907_);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v_snd_1904_);
v___x_1910_ = v___x_1899_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v_snd_1904_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v_consumers_1896_);
lean_ctor_set_uint8(v_reuseFailAlloc_1914_, sizeof(void*)*2, v_closed_1897_);
v___x_1910_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
lean_inc(v_a_1892_);
v___x_1911_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_1911_, 0, lean_box(0));
lean_closure_set(v___x_1911_, 1, lean_box(0));
lean_closure_set(v___x_1911_, 2, v_a_1892_);
lean_closure_set(v___x_1911_, 3, v___x_1910_);
v___x_1912_ = lean_apply_2(v_inst_1893_, lean_box(0), v___x_1911_);
v___x_1913_ = lean_apply_4(v_toBind_1891_, lean_box(0), lean_box(0), v___x_1912_, v___f_1908_);
return v___x_1913_;
}
}
else
{
lean_object* v_toPure_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; 
lean_dec(v___x_1901_);
lean_del_object(v___x_1899_);
lean_dec_ref(v_consumers_1896_);
lean_dec(v_inst_1893_);
lean_dec(v_toBind_1891_);
lean_dec(v_inst_1890_);
v_toPure_1915_ = lean_ctor_get(v_toApplicative_1889_, 1);
lean_inc(v_toPure_1915_);
lean_dec_ref(v_toApplicative_1889_);
v___x_1916_ = lean_box(0);
v___x_1917_ = lean_apply_2(v_toPure_1915_, lean_box(0), v___x_1916_);
return v___x_1917_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_1919_, lean_object* v_inst_1920_, lean_object* v_toBind_1921_, lean_object* v_a_1922_, lean_object* v_inst_1923_, lean_object* v_a_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0(v_toApplicative_1919_, v_inst_1920_, v_toBind_1921_, v_a_1922_, v_inst_1923_, v_a_1924_);
lean_dec(v_a_1922_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg(lean_object* v_inst_1926_, lean_object* v_inst_1927_, lean_object* v_inst_1928_, lean_object* v_a_1929_){
_start:
{
lean_object* v_toApplicative_1930_; lean_object* v_toBind_1931_; lean_object* v___f_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; 
v_toApplicative_1930_ = lean_ctor_get(v_inst_1926_, 0);
lean_inc_ref(v_toApplicative_1930_);
v_toBind_1931_ = lean_ctor_get(v_inst_1926_, 1);
lean_inc_n(v_toBind_1931_, 2);
lean_dec_ref(v_inst_1926_);
lean_inc(v_inst_1927_);
lean_inc_n(v_a_1929_, 2);
v___f_1932_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1932_, 0, v_toApplicative_1930_);
lean_closure_set(v___f_1932_, 1, v_inst_1928_);
lean_closure_set(v___f_1932_, 2, v_toBind_1931_);
lean_closure_set(v___f_1932_, 3, v_a_1929_);
lean_closure_set(v___f_1932_, 4, v_inst_1927_);
v___x_1933_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1933_, 0, lean_box(0));
lean_closure_set(v___x_1933_, 1, lean_box(0));
lean_closure_set(v___x_1933_, 2, v_a_1929_);
v___x_1934_ = lean_apply_2(v_inst_1927_, lean_box(0), v___x_1933_);
v___x_1935_ = lean_apply_4(v_toBind_1931_, lean_box(0), lean_box(0), v___x_1934_, v___f_1932_);
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg___boxed(lean_object* v_inst_1936_, lean_object* v_inst_1937_, lean_object* v_inst_1938_, lean_object* v_a_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg(v_inst_1936_, v_inst_1937_, v_inst_1938_, v_a_1939_);
lean_dec(v_a_1939_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27(lean_object* v_m_1941_, lean_object* v_00_u03b1_1942_, lean_object* v_inst_1943_, lean_object* v_inst_1944_, lean_object* v_inst_1945_, lean_object* v_a_1946_){
_start:
{
lean_object* v___x_1947_; 
v___x_1947_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___redArg(v_inst_1943_, v_inst_1944_, v_inst_1945_, v_a_1946_);
return v___x_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___boxed(lean_object* v_m_1948_, lean_object* v_00_u03b1_1949_, lean_object* v_inst_1950_, lean_object* v_inst_1951_, lean_object* v_inst_1952_, lean_object* v_a_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27(v_m_1948_, v_00_u03b1_1949_, v_inst_1950_, v_inst_1951_, v_inst_1952_, v_a_1953_);
lean_dec(v_a_1953_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg(lean_object* v_a_1955_){
_start:
{
lean_object* v___x_1957_; lean_object* v_producers_1958_; lean_object* v_consumers_1959_; uint8_t v_closed_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_1985_; 
v___x_1957_ = lean_st_ref_get(v_a_1955_);
v_producers_1958_ = lean_ctor_get(v___x_1957_, 0);
v_consumers_1959_ = lean_ctor_get(v___x_1957_, 1);
v_closed_1960_ = lean_ctor_get_uint8(v___x_1957_, sizeof(void*)*2);
v_isSharedCheck_1985_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_1985_ == 0)
{
v___x_1962_ = v___x_1957_;
v_isShared_1963_ = v_isSharedCheck_1985_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_consumers_1959_);
lean_inc(v_producers_1958_);
lean_dec(v___x_1957_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_1985_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v___x_1964_; 
v___x_1964_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1958_);
if (lean_obj_tag(v___x_1964_) == 1)
{
lean_object* v_val_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1983_; 
v_val_1965_ = lean_ctor_get(v___x_1964_, 0);
v_isSharedCheck_1983_ = !lean_is_exclusive(v___x_1964_);
if (v_isSharedCheck_1983_ == 0)
{
v___x_1967_ = v___x_1964_;
v_isShared_1968_ = v_isSharedCheck_1983_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_val_1965_);
lean_dec(v___x_1964_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1983_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v_fst_1969_; lean_object* v_snd_1970_; lean_object* v_fst_1971_; lean_object* v_snd_1972_; lean_object* v___x_1974_; 
v_fst_1969_ = lean_ctor_get(v_val_1965_, 0);
lean_inc(v_fst_1969_);
v_snd_1970_ = lean_ctor_get(v_val_1965_, 1);
lean_inc(v_snd_1970_);
lean_dec(v_val_1965_);
v_fst_1971_ = lean_ctor_get(v_fst_1969_, 0);
lean_inc(v_fst_1971_);
v_snd_1972_ = lean_ctor_get(v_fst_1969_, 1);
lean_inc(v_snd_1972_);
lean_dec(v_fst_1969_);
if (v_isShared_1963_ == 0)
{
lean_ctor_set(v___x_1962_, 0, v_snd_1970_);
v___x_1974_ = v___x_1962_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_snd_1970_);
lean_ctor_set(v_reuseFailAlloc_1982_, 1, v_consumers_1959_);
lean_ctor_set_uint8(v_reuseFailAlloc_1982_, sizeof(void*)*2, v_closed_1960_);
v___x_1974_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
lean_object* v___x_1975_; uint8_t v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1980_; 
v___x_1975_ = lean_st_ref_swap(v_a_1955_, v___x_1974_);
lean_dec(v___x_1975_);
v___x_1976_ = 1;
v___x_1977_ = lean_box(v___x_1976_);
v___x_1978_ = lean_io_promise_resolve(v___x_1977_, v_snd_1972_);
lean_dec(v_snd_1972_);
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 0, v_fst_1971_);
v___x_1980_ = v___x_1967_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_fst_1971_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
}
else
{
lean_object* v___x_1984_; 
lean_dec(v___x_1964_);
lean_del_object(v___x_1962_);
lean_dec_ref(v_consumers_1959_);
v___x_1984_ = lean_box(0);
return v___x_1984_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg___boxed(lean_object* v_a_1986_, lean_object* v___y_1987_){
_start:
{
lean_object* v_res_1988_; 
v_res_1988_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg(v_a_1986_);
lean_dec(v_a_1986_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0(lean_object* v_00_u03b1_1989_, lean_object* v_a_1990_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg(v_a_1990_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___boxed(lean_object* v_00_u03b1_1993_, lean_object* v_a_1994_, lean_object* v___y_1995_){
_start:
{
lean_object* v_res_1996_; 
v_res_1996_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0(v_00_u03b1_1993_, v_a_1994_);
lean_dec(v_a_1994_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg(lean_object* v_ch_1998_){
_start:
{
lean_object* v___f_2000_; lean_object* v___x_2001_; 
v___f_2000_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___closed__0));
v___x_2001_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_1998_, v___f_2000_);
return v___x_2001_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg___boxed(lean_object* v_ch_2002_, lean_object* v_a_2003_){
_start:
{
lean_object* v_res_2004_; 
v_res_2004_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg(v_ch_2002_);
return v_res_2004_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv(lean_object* v_00_u03b1_2005_, lean_object* v_ch_2006_){
_start:
{
lean_object* v___x_2008_; 
v___x_2008_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg(v_ch_2006_);
return v___x_2008_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___boxed(lean_object* v_00_u03b1_2009_, lean_object* v_ch_2010_, lean_object* v_a_2011_){
_start:
{
lean_object* v_res_2012_; 
v_res_2012_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv(v_00_u03b1_2009_, v_ch_2010_);
return v_res_2012_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1(lean_object* v___f_2013_, lean_object* v___y_2014_){
_start:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2016_ = lean_st_ref_get(v___y_2014_);
v___x_2017_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_spec__0___redArg(v___y_2014_);
if (lean_obj_tag(v___x_2017_) == 1)
{
lean_object* v___x_2018_; 
lean_dec(v___x_2016_);
lean_dec_ref(v___f_2013_);
v___x_2018_ = lean_task_pure(v___x_2017_);
return v___x_2018_;
}
else
{
uint8_t v_closed_2019_; 
lean_dec(v___x_2017_);
v_closed_2019_ = lean_ctor_get_uint8(v___x_2016_, sizeof(void*)*2);
if (v_closed_2019_ == 0)
{
lean_object* v_producers_2020_; lean_object* v_consumers_2021_; lean_object* v___x_2023_; uint8_t v_isShared_2024_; uint8_t v_isSharedCheck_2036_; 
v_producers_2020_ = lean_ctor_get(v___x_2016_, 0);
v_consumers_2021_ = lean_ctor_get(v___x_2016_, 1);
v_isSharedCheck_2036_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2036_ == 0)
{
v___x_2023_ = v___x_2016_;
v_isShared_2024_ = v_isSharedCheck_2036_;
goto v_resetjp_2022_;
}
else
{
lean_inc(v_consumers_2021_);
lean_inc(v_producers_2020_);
lean_dec(v___x_2016_);
v___x_2023_ = lean_box(0);
v_isShared_2024_ = v_isSharedCheck_2036_;
goto v_resetjp_2022_;
}
v_resetjp_2022_:
{
uint8_t v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2030_; 
v___x_2025_ = 1;
v___x_2026_ = lean_io_promise_new();
lean_inc(v___x_2026_);
v___x_2027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2027_, 0, v___x_2026_);
v___x_2028_ = l_Std_Queue_enqueue___redArg(v___x_2027_, v_consumers_2021_);
if (v_isShared_2024_ == 0)
{
lean_ctor_set(v___x_2023_, 1, v___x_2028_);
v___x_2030_ = v___x_2023_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v_producers_2020_);
lean_ctor_set(v_reuseFailAlloc_2035_, 1, v___x_2028_);
lean_ctor_set_uint8(v_reuseFailAlloc_2035_, sizeof(void*)*2, v_closed_2019_);
v___x_2030_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; 
v___x_2031_ = lean_st_ref_swap(v___y_2014_, v___x_2030_);
lean_dec(v___x_2031_);
v___x_2032_ = lean_io_promise_result_opt(v___x_2026_);
lean_dec(v___x_2026_);
v___x_2033_ = lean_unsigned_to_nat(0u);
v___x_2034_ = lean_task_map(v___f_2013_, v___x_2032_, v___x_2033_, v___x_2025_);
return v___x_2034_;
}
}
}
else
{
lean_object* v___x_2037_; 
lean_dec(v___x_2016_);
lean_dec_ref(v___f_2013_);
v___x_2037_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0);
return v___x_2037_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1___boxed(lean_object* v___f_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_){
_start:
{
lean_object* v_res_2041_; 
v_res_2041_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___lam__1(v___f_2038_, v___y_2039_);
lean_dec(v___y_2039_);
return v_res_2041_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg(lean_object* v_ch_2044_){
_start:
{
lean_object* v___f_2046_; lean_object* v___x_2047_; 
v___f_2046_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___closed__0));
v___x_2047_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_2044_, v___f_2046_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg___boxed(lean_object* v_ch_2048_, lean_object* v_a_2049_){
_start:
{
lean_object* v_res_2050_; 
v_res_2050_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg(v_ch_2048_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv(lean_object* v_00_u03b1_2051_, lean_object* v_ch_2052_){
_start:
{
lean_object* v___x_2054_; 
v___x_2054_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg(v_ch_2052_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___boxed(lean_object* v_00_u03b1_2055_, lean_object* v_ch_2056_, lean_object* v_a_2057_){
_start:
{
lean_object* v_res_2058_; 
v_res_2058_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv(v_00_u03b1_2055_, v_ch_2056_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0(lean_object* v_toApplicative_2059_, lean_object* v_a_2060_){
_start:
{
lean_object* v_producers_2061_; uint8_t v_closed_2062_; uint8_t v___y_2064_; uint8_t v___x_2068_; 
v_producers_2061_ = lean_ctor_get(v_a_2060_, 0);
v_closed_2062_ = lean_ctor_get_uint8(v_a_2060_, sizeof(void*)*2);
v___x_2068_ = l_Std_Queue_isEmpty___redArg(v_producers_2061_);
if (v___x_2068_ == 0)
{
uint8_t v___x_2069_; 
v___x_2069_ = 1;
v___y_2064_ = v___x_2069_;
goto v___jp_2063_;
}
else
{
v___y_2064_ = v_closed_2062_;
goto v___jp_2063_;
}
v___jp_2063_:
{
lean_object* v_toPure_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
v_toPure_2065_ = lean_ctor_get(v_toApplicative_2059_, 1);
lean_inc(v_toPure_2065_);
lean_dec_ref(v_toApplicative_2059_);
v___x_2066_ = lean_box(v___y_2064_);
v___x_2067_ = lean_apply_2(v_toPure_2065_, lean_box(0), v___x_2066_);
return v___x_2067_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_2070_, lean_object* v_a_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0(v_toApplicative_2070_, v_a_2071_);
lean_dec_ref(v_a_2071_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg(lean_object* v_inst_2073_, lean_object* v_inst_2074_, lean_object* v_a_2075_){
_start:
{
lean_object* v_toApplicative_2076_; lean_object* v_toBind_2077_; lean_object* v___f_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; 
v_toApplicative_2076_ = lean_ctor_get(v_inst_2073_, 0);
lean_inc_ref(v_toApplicative_2076_);
v_toBind_2077_ = lean_ctor_get(v_inst_2073_, 1);
lean_inc(v_toBind_2077_);
lean_dec_ref(v_inst_2073_);
v___f_2078_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2078_, 0, v_toApplicative_2076_);
lean_inc(v_a_2075_);
v___x_2079_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2079_, 0, lean_box(0));
lean_closure_set(v___x_2079_, 1, lean_box(0));
lean_closure_set(v___x_2079_, 2, v_a_2075_);
v___x_2080_ = lean_apply_2(v_inst_2074_, lean_box(0), v___x_2079_);
v___x_2081_ = lean_apply_4(v_toBind_2077_, lean_box(0), lean_box(0), v___x_2080_, v___f_2078_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___boxed(lean_object* v_inst_2082_, lean_object* v_inst_2083_, lean_object* v_a_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg(v_inst_2082_, v_inst_2083_, v_a_2084_);
lean_dec(v_a_2084_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27(lean_object* v_m_2086_, lean_object* v_00_u03b1_2087_, lean_object* v_inst_2088_, lean_object* v_inst_2089_, lean_object* v_a_2090_){
_start:
{
lean_object* v_toApplicative_2091_; lean_object* v_toBind_2092_; lean_object* v___f_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; 
v_toApplicative_2091_ = lean_ctor_get(v_inst_2088_, 0);
lean_inc_ref(v_toApplicative_2091_);
v_toBind_2092_ = lean_ctor_get(v_inst_2088_, 1);
lean_inc(v_toBind_2092_);
lean_dec_ref(v_inst_2088_);
v___f_2093_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2093_, 0, v_toApplicative_2091_);
lean_inc(v_a_2090_);
v___x_2094_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2094_, 0, lean_box(0));
lean_closure_set(v___x_2094_, 1, lean_box(0));
lean_closure_set(v___x_2094_, 2, v_a_2090_);
v___x_2095_ = lean_apply_2(v_inst_2089_, lean_box(0), v___x_2094_);
v___x_2096_ = lean_apply_4(v_toBind_2092_, lean_box(0), lean_box(0), v___x_2095_, v___f_2093_);
return v___x_2096_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27___boxed(lean_object* v_m_2097_, lean_object* v_00_u03b1_2098_, lean_object* v_inst_2099_, lean_object* v_inst_2100_, lean_object* v_a_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvReady_x27(v_m_2097_, v_00_u03b1_2098_, v_inst_2099_, v_inst_2100_, v_a_2101_);
lean_dec(v_a_2101_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1(lean_object* v_snd_2103_, lean_object* v___f_2104_, lean_object* v_x_2105_){
_start:
{
if (lean_obj_tag(v_x_2105_) == 0)
{
lean_object* v_a_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2115_; 
lean_dec_ref(v___f_2104_);
v_a_2107_ = lean_ctor_get(v_x_2105_, 0);
v_isSharedCheck_2115_ = !lean_is_exclusive(v_x_2105_);
if (v_isSharedCheck_2115_ == 0)
{
v___x_2109_ = v_x_2105_;
v_isShared_2110_ = v_isSharedCheck_2115_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_a_2107_);
lean_dec(v_x_2105_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2115_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v___x_2112_; 
if (v_isShared_2110_ == 0)
{
v___x_2112_ = v___x_2109_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v_a_2107_);
v___x_2112_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
lean_object* v___x_2113_; 
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
return v___x_2113_;
}
}
}
else
{
lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2129_; 
v_isSharedCheck_2129_ = !lean_is_exclusive(v_x_2105_);
if (v_isSharedCheck_2129_ == 0)
{
lean_object* v_unused_2130_; 
v_unused_2130_ = lean_ctor_get(v_x_2105_, 0);
lean_dec(v_unused_2130_);
v___x_2117_ = v_x_2105_;
v_isShared_2118_ = v_isSharedCheck_2129_;
goto v_resetjp_2116_;
}
else
{
lean_dec(v_x_2105_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2129_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
uint8_t v___x_2119_; lean_object* v___x_2120_; uint8_t v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2125_; 
v___x_2119_ = 1;
v___x_2120_ = lean_unsigned_to_nat(0u);
v___x_2121_ = 0;
v___x_2122_ = lean_box(v___x_2119_);
v___x_2123_ = lean_io_promise_resolve(v___x_2122_, v_snd_2103_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 0, v___x_2123_);
v___x_2125_ = v___x_2117_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___x_2123_);
v___x_2125_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
v___x_2127_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2120_, v___x_2121_, v___x_2126_, v___f_2104_);
return v___x_2127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1___boxed(lean_object* v_snd_2131_, lean_object* v___f_2132_, lean_object* v_x_2133_, lean_object* v___y_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1(v_snd_2131_, v___f_2132_, v_x_2133_);
lean_dec(v_snd_2131_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0(lean_object* v_a_2136_, lean_object* v_x_2137_){
_start:
{
if (lean_obj_tag(v_x_2137_) == 0)
{
lean_object* v_a_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2147_; 
v_a_2139_ = lean_ctor_get(v_x_2137_, 0);
v_isSharedCheck_2147_ = !lean_is_exclusive(v_x_2137_);
if (v_isSharedCheck_2147_ == 0)
{
v___x_2141_ = v_x_2137_;
v_isShared_2142_ = v_isSharedCheck_2147_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_a_2139_);
lean_dec(v_x_2137_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2147_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2144_; 
if (v_isShared_2142_ == 0)
{
v___x_2144_ = v___x_2141_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_a_2139_);
v___x_2144_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
lean_object* v___x_2145_; 
v___x_2145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2144_);
return v___x_2145_;
}
}
}
else
{
lean_object* v_a_2148_; lean_object* v_producers_2149_; lean_object* v_consumers_2150_; uint8_t v_closed_2151_; lean_object* v___x_2153_; uint8_t v_isShared_2154_; uint8_t v_isSharedCheck_2172_; 
v_a_2148_ = lean_ctor_get(v_x_2137_, 0);
lean_inc(v_a_2148_);
lean_dec_ref_known(v_x_2137_, 1);
v_producers_2149_ = lean_ctor_get(v_a_2148_, 0);
v_consumers_2150_ = lean_ctor_get(v_a_2148_, 1);
v_closed_2151_ = lean_ctor_get_uint8(v_a_2148_, sizeof(void*)*2);
v_isSharedCheck_2172_ = !lean_is_exclusive(v_a_2148_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2153_ = v_a_2148_;
v_isShared_2154_ = v_isSharedCheck_2172_;
goto v_resetjp_2152_;
}
else
{
lean_inc(v_consumers_2150_);
lean_inc(v_producers_2149_);
lean_dec(v_a_2148_);
v___x_2153_ = lean_box(0);
v_isShared_2154_ = v_isSharedCheck_2172_;
goto v_resetjp_2152_;
}
v_resetjp_2152_:
{
lean_object* v___x_2155_; 
v___x_2155_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_2149_);
if (lean_obj_tag(v___x_2155_) == 1)
{
lean_object* v_val_2156_; lean_object* v_fst_2157_; lean_object* v_snd_2158_; lean_object* v_fst_2159_; lean_object* v_snd_2160_; lean_object* v___f_2161_; lean_object* v___f_2162_; lean_object* v___x_2164_; 
v_val_2156_ = lean_ctor_get(v___x_2155_, 0);
lean_inc(v_val_2156_);
lean_dec_ref_known(v___x_2155_, 1);
v_fst_2157_ = lean_ctor_get(v_val_2156_, 0);
lean_inc(v_fst_2157_);
v_snd_2158_ = lean_ctor_get(v_val_2156_, 1);
lean_inc(v_snd_2158_);
lean_dec(v_val_2156_);
v_fst_2159_ = lean_ctor_get(v_fst_2157_, 0);
lean_inc(v_fst_2159_);
v_snd_2160_ = lean_ctor_get(v_fst_2157_, 1);
lean_inc(v_snd_2160_);
lean_dec(v_fst_2157_);
v___f_2161_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2161_, 0, v_fst_2159_);
v___f_2162_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2162_, 0, v_snd_2160_);
lean_closure_set(v___f_2162_, 1, v___f_2161_);
if (v_isShared_2154_ == 0)
{
lean_ctor_set(v___x_2153_, 0, v_snd_2158_);
v___x_2164_ = v___x_2153_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_snd_2158_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v_consumers_2150_);
lean_ctor_set_uint8(v_reuseFailAlloc_2170_, sizeof(void*)*2, v_closed_2151_);
v___x_2164_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
lean_object* v___x_2165_; uint8_t v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2165_ = lean_unsigned_to_nat(0u);
v___x_2166_ = 0;
v___x_2167_ = lean_st_ref_swap(v_a_2136_, v___x_2164_);
lean_dec(v___x_2167_);
v___x_2168_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
v___x_2169_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2165_, v___x_2166_, v___x_2168_, v___f_2162_);
return v___x_2169_;
}
}
else
{
lean_object* v___x_2171_; 
lean_dec(v___x_2155_);
lean_del_object(v___x_2153_);
lean_dec_ref(v_consumers_2150_);
v___x_2171_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3));
return v___x_2171_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0___boxed(lean_object* v_a_2173_, lean_object* v_x_2174_, lean_object* v___y_2175_){
_start:
{
lean_object* v_res_2176_; 
v_res_2176_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0(v_a_2173_, v_x_2174_);
lean_dec(v_a_2173_);
return v_res_2176_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(lean_object* v_a_2177_){
_start:
{
lean_object* v___f_2179_; lean_object* v___x_2180_; uint8_t v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; 
lean_inc(v_a_2177_);
v___f_2179_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2179_, 0, v_a_2177_);
v___x_2180_ = lean_unsigned_to_nat(0u);
v___x_2181_ = 0;
v___x_2182_ = lean_st_ref_get(v_a_2177_);
v___x_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2182_);
v___x_2184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2183_);
v___x_2185_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2180_, v___x_2181_, v___x_2184_, v___f_2179_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg___boxed(lean_object* v_a_2186_, lean_object* v___y_2187_){
_start:
{
lean_object* v_res_2188_; 
v_res_2188_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(v_a_2186_);
lean_dec(v_a_2186_);
return v_res_2188_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0(lean_object* v_00_u03b1_2189_, lean_object* v_a_2190_){
_start:
{
lean_object* v___x_2192_; 
v___x_2192_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(v_a_2190_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___boxed(lean_object* v_00_u03b1_2193_, lean_object* v_a_2194_, lean_object* v___y_2195_){
_start:
{
lean_object* v_res_2196_; 
v_res_2196_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0(v_00_u03b1_2193_, v_a_2194_);
lean_dec(v_a_2194_);
return v_res_2196_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1(lean_object* v_lose_2197_, lean_object* v___y_2198_, lean_object* v___f_2199_, lean_object* v_x_2200_){
_start:
{
if (lean_obj_tag(v_x_2200_) == 0)
{
lean_object* v_a_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2210_; 
lean_dec_ref(v___f_2199_);
lean_dec_ref(v_lose_2197_);
v_a_2202_ = lean_ctor_get(v_x_2200_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v_x_2200_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2204_ = v_x_2200_;
v_isShared_2205_ = v_isSharedCheck_2210_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_a_2202_);
lean_dec(v_x_2200_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2210_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2207_; 
if (v_isShared_2205_ == 0)
{
v___x_2207_ = v___x_2204_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2202_);
v___x_2207_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
lean_object* v___x_2208_; 
v___x_2208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2207_);
return v___x_2208_;
}
}
}
else
{
lean_object* v_a_2211_; uint8_t v___x_2212_; 
v_a_2211_ = lean_ctor_get(v_x_2200_, 0);
lean_inc(v_a_2211_);
lean_dec_ref_known(v_x_2200_, 1);
v___x_2212_ = lean_unbox(v_a_2211_);
lean_dec(v_a_2211_);
if (v___x_2212_ == 0)
{
lean_object* v___x_2213_; 
lean_dec_ref(v___f_2199_);
lean_inc(v___y_2198_);
v___x_2213_ = lean_apply_2(v_lose_2197_, v___y_2198_, lean_box(0));
return v___x_2213_;
}
else
{
lean_object* v___x_2214_; uint8_t v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; 
lean_dec_ref(v_lose_2197_);
v___x_2214_ = lean_unsigned_to_nat(0u);
v___x_2215_ = 0;
v___x_2216_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(v___y_2198_);
v___x_2217_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2214_, v___x_2215_, v___x_2216_, v___f_2199_);
return v___x_2217_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1___boxed(lean_object* v_lose_2218_, lean_object* v___y_2219_, lean_object* v___f_2220_, lean_object* v_x_2221_, lean_object* v___y_2222_){
_start:
{
lean_object* v_res_2223_; 
v_res_2223_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1(v_lose_2218_, v___y_2219_, v___f_2220_, v_x_2221_);
lean_dec(v___y_2219_);
return v_res_2223_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg(lean_object* v_w_2224_, lean_object* v_lose_2225_, lean_object* v___y_2226_){
_start:
{
lean_object* v_finished_2228_; lean_object* v_promise_2229_; lean_object* v___f_2230_; lean_object* v___f_2231_; lean_object* v___x_2232_; uint8_t v___x_2233_; lean_object* v___x_2234_; uint8_t v___y_2236_; uint8_t v___x_2244_; 
v_finished_2228_ = lean_ctor_get(v_w_2224_, 0);
lean_inc(v_finished_2228_);
v_promise_2229_ = lean_ctor_get(v_w_2224_, 1);
lean_inc(v_promise_2229_);
lean_dec_ref(v_w_2224_);
v___f_2230_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__1___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2230_, 0, v_promise_2229_);
lean_inc(v___y_2226_);
v___f_2231_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2231_, 0, v_lose_2225_);
lean_closure_set(v___f_2231_, 1, v___y_2226_);
lean_closure_set(v___f_2231_, 2, v___f_2230_);
v___x_2232_ = lean_unsigned_to_nat(0u);
v___x_2233_ = 0;
v___x_2234_ = lean_st_ref_take(v_finished_2228_);
v___x_2244_ = lean_unbox(v___x_2234_);
lean_dec(v___x_2234_);
if (v___x_2244_ == 0)
{
uint8_t v___x_2245_; 
v___x_2245_ = 1;
v___y_2236_ = v___x_2245_;
goto v___jp_2235_;
}
else
{
v___y_2236_ = v___x_2233_;
goto v___jp_2235_;
}
v___jp_2235_:
{
uint8_t v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2237_ = 1;
v___x_2238_ = lean_box(v___x_2237_);
v___x_2239_ = lean_st_ref_put(v_finished_2228_, v___x_2238_);
lean_dec(v_finished_2228_);
v___x_2240_ = lean_box(v___y_2236_);
v___x_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2241_, 0, v___x_2240_);
v___x_2242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2241_);
v___x_2243_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2232_, v___x_2233_, v___x_2242_, v___f_2231_);
return v___x_2243_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg___boxed(lean_object* v_w_2246_, lean_object* v_lose_2247_, lean_object* v___y_2248_, lean_object* v___y_2249_){
_start:
{
lean_object* v_res_2250_; 
v_res_2250_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg(v_w_2246_, v_lose_2247_, v___y_2248_);
lean_dec(v___y_2248_);
return v_res_2250_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1(lean_object* v_00_u03b1_2251_, lean_object* v_w_2252_, lean_object* v_lose_2253_, lean_object* v___y_2254_){
_start:
{
lean_object* v___x_2256_; 
v___x_2256_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg(v_w_2252_, v_lose_2253_, v___y_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___boxed(lean_object* v_00_u03b1_2257_, lean_object* v_w_2258_, lean_object* v_lose_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_){
_start:
{
lean_object* v_res_2262_; 
v_res_2262_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1(v_00_u03b1_2257_, v_w_2258_, v_lose_2259_, v___y_2260_);
lean_dec(v___y_2260_);
return v_res_2262_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1(lean_object* v_x_2263_){
_start:
{
if (lean_obj_tag(v_x_2263_) == 0)
{
lean_object* v_a_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2273_; 
v_a_2265_ = lean_ctor_get(v_x_2263_, 0);
v_isSharedCheck_2273_ = !lean_is_exclusive(v_x_2263_);
if (v_isSharedCheck_2273_ == 0)
{
v___x_2267_ = v_x_2263_;
v_isShared_2268_ = v_isSharedCheck_2273_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_a_2265_);
lean_dec(v_x_2263_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2273_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___x_2270_; 
if (v_isShared_2268_ == 0)
{
v___x_2270_ = v___x_2267_;
goto v_reusejp_2269_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v_a_2265_);
v___x_2270_ = v_reuseFailAlloc_2272_;
goto v_reusejp_2269_;
}
v_reusejp_2269_:
{
lean_object* v___x_2271_; 
v___x_2271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2271_, 0, v___x_2270_);
return v___x_2271_;
}
}
}
else
{
lean_object* v_a_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2289_; 
v_a_2274_ = lean_ctor_get(v_x_2263_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v_x_2263_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2276_ = v_x_2263_;
v_isShared_2277_ = v_isSharedCheck_2289_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_a_2274_);
lean_dec(v_x_2263_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2289_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
lean_object* v_producers_2278_; uint8_t v_closed_2279_; uint8_t v___y_2281_; uint8_t v___x_2287_; 
v_producers_2278_ = lean_ctor_get(v_a_2274_, 0);
lean_inc_ref(v_producers_2278_);
v_closed_2279_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*2);
lean_dec(v_a_2274_);
v___x_2287_ = l_Std_Queue_isEmpty___redArg(v_producers_2278_);
lean_dec_ref(v_producers_2278_);
if (v___x_2287_ == 0)
{
uint8_t v___x_2288_; 
v___x_2288_ = 1;
v___y_2281_ = v___x_2288_;
goto v___jp_2280_;
}
else
{
v___y_2281_ = v_closed_2279_;
goto v___jp_2280_;
}
v___jp_2280_:
{
lean_object* v___x_2282_; lean_object* v___x_2284_; 
v___x_2282_ = lean_box(v___y_2281_);
if (v_isShared_2277_ == 0)
{
lean_ctor_set(v___x_2276_, 0, v___x_2282_);
v___x_2284_ = v___x_2276_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v___x_2282_);
v___x_2284_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
lean_object* v___x_2285_; 
v___x_2285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
return v___x_2285_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1___boxed(lean_object* v_x_2290_, lean_object* v___y_2291_){
_start:
{
lean_object* v_res_2292_; 
v_res_2292_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__1(v_x_2290_);
return v_res_2292_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2(lean_object* v___y_2293_, lean_object* v_waiter_2294_, lean_object* v_x_2295_){
_start:
{
if (lean_obj_tag(v_x_2295_) == 0)
{
lean_object* v_a_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2305_; 
lean_dec_ref(v_waiter_2294_);
v_a_2297_ = lean_ctor_get(v_x_2295_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v_x_2295_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2299_ = v_x_2295_;
v_isShared_2300_ = v_isSharedCheck_2305_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_a_2297_);
lean_dec(v_x_2295_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2305_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2302_; 
if (v_isShared_2300_ == 0)
{
v___x_2302_ = v___x_2299_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_a_2297_);
v___x_2302_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
lean_object* v___x_2303_; 
v___x_2303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2303_, 0, v___x_2302_);
return v___x_2303_;
}
}
}
else
{
lean_object* v_a_2306_; uint8_t v___x_2307_; 
v_a_2306_ = lean_ctor_get(v_x_2295_, 0);
lean_inc(v_a_2306_);
lean_dec_ref_known(v_x_2295_, 1);
v___x_2307_ = lean_unbox(v_a_2306_);
lean_dec(v_a_2306_);
if (v___x_2307_ == 0)
{
lean_object* v___x_2308_; lean_object* v_producers_2309_; lean_object* v_consumers_2310_; uint8_t v_closed_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2322_; 
v___x_2308_ = lean_st_ref_take(v___y_2293_);
v_producers_2309_ = lean_ctor_get(v___x_2308_, 0);
v_consumers_2310_ = lean_ctor_get(v___x_2308_, 1);
v_closed_2311_ = lean_ctor_get_uint8(v___x_2308_, sizeof(void*)*2);
v_isSharedCheck_2322_ = !lean_is_exclusive(v___x_2308_);
if (v_isSharedCheck_2322_ == 0)
{
v___x_2313_ = v___x_2308_;
v_isShared_2314_ = v_isSharedCheck_2322_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_consumers_2310_);
lean_inc(v_producers_2309_);
lean_dec(v___x_2308_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2322_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2318_; 
v___x_2315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2315_, 0, v_waiter_2294_);
v___x_2316_ = l_Std_Queue_enqueue___redArg(v___x_2315_, v_consumers_2310_);
if (v_isShared_2314_ == 0)
{
lean_ctor_set(v___x_2313_, 1, v___x_2316_);
v___x_2318_ = v___x_2313_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v_producers_2309_);
lean_ctor_set(v_reuseFailAlloc_2321_, 1, v___x_2316_);
lean_ctor_set_uint8(v_reuseFailAlloc_2321_, sizeof(void*)*2, v_closed_2311_);
v___x_2318_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
lean_object* v___x_2319_; lean_object* v___x_2320_; 
v___x_2319_ = lean_st_ref_put(v___y_2293_, v___x_2318_);
v___x_2320_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_2320_;
}
}
}
else
{
lean_object* v_lose_2323_; lean_object* v___x_2324_; 
v_lose_2323_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__3___closed__0));
v___x_2324_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__1___redArg(v_waiter_2294_, v_lose_2323_, v___y_2293_);
return v___x_2324_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2___boxed(lean_object* v___y_2325_, lean_object* v_waiter_2326_, lean_object* v_x_2327_, lean_object* v___y_2328_){
_start:
{
lean_object* v_res_2329_; 
v_res_2329_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2(v___y_2325_, v_waiter_2326_, v_x_2327_);
lean_dec(v___y_2325_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0(lean_object* v_waiter_2330_, lean_object* v___f_2331_, lean_object* v___y_2332_){
_start:
{
lean_object* v___f_2334_; lean_object* v___x_2335_; uint8_t v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; 
lean_inc(v___y_2332_);
v___f_2334_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2334_, 0, v___y_2332_);
lean_closure_set(v___f_2334_, 1, v_waiter_2330_);
v___x_2335_ = lean_unsigned_to_nat(0u);
v___x_2336_ = 0;
v___x_2337_ = lean_st_ref_get(v___y_2332_);
v___x_2338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2338_, 0, v___x_2337_);
v___x_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2338_);
v___x_2340_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2335_, v___x_2336_, v___x_2339_, v___f_2331_);
v___x_2341_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2335_, v___x_2336_, v___x_2340_, v___f_2334_);
return v___x_2341_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0___boxed(lean_object* v_waiter_2342_, lean_object* v___f_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_){
_start:
{
lean_object* v_res_2346_; 
v_res_2346_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0(v_waiter_2342_, v___f_2343_, v___y_2344_);
lean_dec(v___y_2344_);
return v_res_2346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3(lean_object* v___f_2347_, lean_object* v_ch_2348_, lean_object* v_waiter_2349_){
_start:
{
lean_object* v___f_2351_; lean_object* v___x_2352_; 
v___f_2351_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2351_, 0, v_waiter_2349_);
lean_closure_set(v___f_2351_, 1, v___f_2347_);
v___x_2352_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___redArg(v_ch_2348_, v___f_2351_);
return v___x_2352_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3___boxed(lean_object* v___f_2353_, lean_object* v_ch_2354_, lean_object* v_waiter_2355_, lean_object* v___y_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3(v___f_2353_, v_ch_2354_, v_waiter_2355_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5(lean_object* v___y_2358_, lean_object* v___f_2359_, lean_object* v_x_2360_){
_start:
{
if (lean_obj_tag(v_x_2360_) == 0)
{
lean_object* v_a_2362_; lean_object* v___x_2364_; uint8_t v_isShared_2365_; uint8_t v_isSharedCheck_2370_; 
lean_dec_ref(v___f_2359_);
v_a_2362_ = lean_ctor_get(v_x_2360_, 0);
v_isSharedCheck_2370_ = !lean_is_exclusive(v_x_2360_);
if (v_isSharedCheck_2370_ == 0)
{
v___x_2364_ = v_x_2360_;
v_isShared_2365_ = v_isSharedCheck_2370_;
goto v_resetjp_2363_;
}
else
{
lean_inc(v_a_2362_);
lean_dec(v_x_2360_);
v___x_2364_ = lean_box(0);
v_isShared_2365_ = v_isSharedCheck_2370_;
goto v_resetjp_2363_;
}
v_resetjp_2363_:
{
lean_object* v___x_2367_; 
if (v_isShared_2365_ == 0)
{
v___x_2367_ = v___x_2364_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v_a_2362_);
v___x_2367_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
lean_object* v___x_2368_; 
v___x_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2368_, 0, v___x_2367_);
return v___x_2368_;
}
}
}
else
{
lean_object* v_a_2371_; uint8_t v___x_2372_; 
v_a_2371_ = lean_ctor_get(v_x_2360_, 0);
lean_inc(v_a_2371_);
lean_dec_ref_known(v_x_2360_, 1);
v___x_2372_ = lean_unbox(v_a_2371_);
lean_dec(v_a_2371_);
if (v___x_2372_ == 0)
{
lean_object* v___x_2373_; 
lean_dec_ref(v___f_2359_);
v___x_2373_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1));
return v___x_2373_;
}
else
{
lean_object* v___x_2374_; uint8_t v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; 
v___x_2374_ = lean_unsigned_to_nat(0u);
v___x_2375_ = 0;
v___x_2376_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__0___redArg(v___y_2358_);
v___x_2377_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2374_, v___x_2375_, v___x_2376_, v___f_2359_);
return v___x_2377_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5___boxed(lean_object* v___y_2378_, lean_object* v___f_2379_, lean_object* v_x_2380_, lean_object* v___y_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5(v___y_2378_, v___f_2379_, v_x_2380_);
lean_dec(v___y_2378_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4(lean_object* v___f_2383_, lean_object* v___f_2384_, lean_object* v___y_2385_){
_start:
{
lean_object* v___f_2387_; lean_object* v___x_2388_; uint8_t v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; 
lean_inc(v___y_2385_);
v___f_2387_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__5___boxed), 4, 2);
lean_closure_set(v___f_2387_, 0, v___y_2385_);
lean_closure_set(v___f_2387_, 1, v___f_2383_);
v___x_2388_ = lean_unsigned_to_nat(0u);
v___x_2389_ = 0;
v___x_2390_ = lean_st_ref_get(v___y_2385_);
v___x_2391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2391_, 0, v___x_2390_);
v___x_2392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2391_);
v___x_2393_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2388_, v___x_2389_, v___x_2392_, v___f_2384_);
v___x_2394_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2388_, v___x_2389_, v___x_2393_, v___f_2387_);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4___boxed(lean_object* v___f_2395_, lean_object* v___f_2396_, lean_object* v___y_2397_, lean_object* v___y_2398_){
_start:
{
lean_object* v_res_2399_; 
v_res_2399_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__4(v___f_2395_, v___f_2396_, v___y_2397_);
lean_dec(v___y_2397_);
return v_res_2399_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6(lean_object* v_producers_2400_, uint8_t v_closed_2401_, lean_object* v___y_2402_, lean_object* v_x_2403_){
_start:
{
if (lean_obj_tag(v_x_2403_) == 0)
{
lean_object* v_a_2405_; lean_object* v___x_2407_; uint8_t v_isShared_2408_; uint8_t v_isSharedCheck_2413_; 
lean_dec_ref(v_producers_2400_);
v_a_2405_ = lean_ctor_get(v_x_2403_, 0);
v_isSharedCheck_2413_ = !lean_is_exclusive(v_x_2403_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2407_ = v_x_2403_;
v_isShared_2408_ = v_isSharedCheck_2413_;
goto v_resetjp_2406_;
}
else
{
lean_inc(v_a_2405_);
lean_dec(v_x_2403_);
v___x_2407_ = lean_box(0);
v_isShared_2408_ = v_isSharedCheck_2413_;
goto v_resetjp_2406_;
}
v_resetjp_2406_:
{
lean_object* v___x_2410_; 
if (v_isShared_2408_ == 0)
{
v___x_2410_ = v___x_2407_;
goto v_reusejp_2409_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v_a_2405_);
v___x_2410_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2409_;
}
v_reusejp_2409_:
{
lean_object* v___x_2411_; 
v___x_2411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2411_, 0, v___x_2410_);
return v___x_2411_;
}
}
}
else
{
lean_object* v_a_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v_a_2414_ = lean_ctor_get(v_x_2403_, 0);
lean_inc(v_a_2414_);
lean_dec_ref_known(v_x_2403_, 1);
v___x_2415_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2415_, 0, v_producers_2400_);
lean_ctor_set(v___x_2415_, 1, v_a_2414_);
lean_ctor_set_uint8(v___x_2415_, sizeof(void*)*2, v_closed_2401_);
v___x_2416_ = lean_st_ref_swap(v___y_2402_, v___x_2415_);
lean_dec(v___x_2416_);
v___x_2417_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_2417_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6___boxed(lean_object* v_producers_2418_, lean_object* v_closed_2419_, lean_object* v___y_2420_, lean_object* v_x_2421_, lean_object* v___y_2422_){
_start:
{
uint8_t v_closed_boxed_2423_; lean_object* v_res_2424_; 
v_closed_boxed_2423_ = lean_unbox(v_closed_2419_);
v_res_2424_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6(v_producers_2418_, v_closed_boxed_2423_, v___y_2420_, v_x_2421_);
lean_dec(v___y_2420_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0___boxed(lean_object* v_tail_2425_, lean_object* v_x_2426_, lean_object* v_head_2427_, lean_object* v_x_2428_, lean_object* v___y_2429_){
_start:
{
lean_object* v_res_2430_; 
v_res_2430_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0(v_tail_2425_, v_x_2426_, v_head_2427_, v_x_2428_);
return v_res_2430_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(lean_object* v_x_2431_, lean_object* v_x_2432_){
_start:
{
if (lean_obj_tag(v_x_2431_) == 0)
{
lean_object* v___x_2434_; lean_object* v___x_2435_; 
v___x_2434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2434_, 0, v_x_2432_);
v___x_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2434_);
return v___x_2435_;
}
else
{
lean_object* v_head_2436_; lean_object* v_tail_2437_; lean_object* v___f_2438_; lean_object* v___x_2439_; uint8_t v___x_2440_; 
v_head_2436_ = lean_ctor_get(v_x_2431_, 0);
lean_inc_n(v_head_2436_, 2);
v_tail_2437_ = lean_ctor_get(v_x_2431_, 1);
lean_inc(v_tail_2437_);
lean_dec_ref_known(v_x_2431_, 2);
v___f_2438_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_2438_, 0, v_tail_2437_);
lean_closure_set(v___f_2438_, 1, v_x_2432_);
lean_closure_set(v___f_2438_, 2, v_head_2436_);
v___x_2439_ = lean_unsigned_to_nat(0u);
v___x_2440_ = 0;
if (lean_obj_tag(v_head_2436_) == 0)
{
lean_object* v___x_2441_; lean_object* v___x_2442_; 
lean_dec_ref_known(v_head_2436_, 1);
v___x_2441_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1));
v___x_2442_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2439_, v___x_2440_, v___x_2441_, v___f_2438_);
return v___x_2442_;
}
else
{
lean_object* v_finished_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2456_; 
v_finished_2443_ = lean_ctor_get(v_head_2436_, 0);
v_isSharedCheck_2456_ = !lean_is_exclusive(v_head_2436_);
if (v_isSharedCheck_2456_ == 0)
{
v___x_2445_ = v_head_2436_;
v_isShared_2446_ = v_isSharedCheck_2456_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_finished_2443_);
lean_dec(v_head_2436_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2456_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v_finished_2447_; lean_object* v___f_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v_finished_2447_ = lean_ctor_get(v_finished_2443_, 0);
lean_inc(v_finished_2447_);
lean_dec_ref(v_finished_2443_);
v___f_2448_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2));
v___x_2449_ = lean_st_ref_get(v_finished_2447_);
lean_dec(v_finished_2447_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set(v___x_2445_, 0, v___x_2449_);
v___x_2451_ = v___x_2445_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v___x_2449_);
v___x_2451_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; 
v___x_2452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2452_, 0, v___x_2451_);
v___x_2453_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2439_, v___x_2440_, v___x_2452_, v___f_2448_);
v___x_2454_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2439_, v___x_2440_, v___x_2453_, v___f_2438_);
return v___x_2454_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___lam__0(lean_object* v_tail_2457_, lean_object* v_x_2458_, lean_object* v_head_2459_, lean_object* v_x_2460_){
_start:
{
if (lean_obj_tag(v_x_2460_) == 0)
{
lean_object* v_a_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2470_; 
lean_dec_ref(v_head_2459_);
lean_dec(v_x_2458_);
lean_dec(v_tail_2457_);
v_a_2462_ = lean_ctor_get(v_x_2460_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v_x_2460_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2464_ = v_x_2460_;
v_isShared_2465_ = v_isSharedCheck_2470_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_a_2462_);
lean_dec(v_x_2460_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2470_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v___x_2467_; 
if (v_isShared_2465_ == 0)
{
v___x_2467_ = v___x_2464_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v_a_2462_);
v___x_2467_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
lean_object* v___x_2468_; 
v___x_2468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2468_, 0, v___x_2467_);
return v___x_2468_;
}
}
}
else
{
lean_object* v_a_2471_; uint8_t v___x_2472_; 
v_a_2471_ = lean_ctor_get(v_x_2460_, 0);
lean_inc(v_a_2471_);
lean_dec_ref_known(v_x_2460_, 1);
v___x_2472_ = lean_unbox(v_a_2471_);
lean_dec(v_a_2471_);
if (v___x_2472_ == 0)
{
lean_object* v___x_2473_; 
lean_dec_ref(v_head_2459_);
v___x_2473_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_tail_2457_, v_x_2458_);
return v___x_2473_;
}
else
{
lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2474_, 0, v_head_2459_);
lean_ctor_set(v___x_2474_, 1, v_x_2458_);
v___x_2475_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_tail_2457_, v___x_2474_);
return v___x_2475_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg___boxed(lean_object* v_x_2476_, lean_object* v_x_2477_, lean_object* v___y_2478_){
_start:
{
lean_object* v_res_2479_; 
v_res_2479_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_x_2476_, v_x_2477_);
return v_res_2479_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3(lean_object* v___x_2480_, lean_object* v_eList_2481_, lean_object* v___f_2482_, lean_object* v_x_2483_){
_start:
{
if (lean_obj_tag(v_x_2483_) == 0)
{
lean_object* v_a_2485_; lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2493_; 
lean_dec_ref(v___f_2482_);
lean_dec(v_eList_2481_);
lean_dec(v___x_2480_);
v_a_2485_ = lean_ctor_get(v_x_2483_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v_x_2483_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2487_ = v_x_2483_;
v_isShared_2488_ = v_isSharedCheck_2493_;
goto v_resetjp_2486_;
}
else
{
lean_inc(v_a_2485_);
lean_dec(v_x_2483_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2493_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2490_; 
if (v_isShared_2488_ == 0)
{
v___x_2490_ = v___x_2487_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v_a_2485_);
v___x_2490_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
lean_object* v___x_2491_; 
v___x_2491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2490_);
return v___x_2491_;
}
}
}
else
{
lean_object* v_a_2494_; lean_object* v___f_2495_; lean_object* v___x_2496_; uint8_t v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; 
v_a_2494_ = lean_ctor_get(v_x_2483_, 0);
lean_inc(v_a_2494_);
lean_dec_ref_known(v_x_2483_, 1);
lean_inc(v___x_2480_);
v___f_2495_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2495_, 0, v_a_2494_);
lean_closure_set(v___f_2495_, 1, v___x_2480_);
v___x_2496_ = lean_unsigned_to_nat(0u);
v___x_2497_ = 0;
v___x_2498_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_eList_2481_, v___x_2480_);
v___x_2499_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2496_, v___x_2497_, v___x_2498_, v___f_2482_);
v___x_2500_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2496_, v___x_2497_, v___x_2499_, v___f_2495_);
return v___x_2500_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3___boxed(lean_object* v___x_2501_, lean_object* v_eList_2502_, lean_object* v___f_2503_, lean_object* v_x_2504_, lean_object* v___y_2505_){
_start:
{
lean_object* v_res_2506_; 
v_res_2506_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3(v___x_2501_, v_eList_2502_, v___f_2503_, v_x_2504_);
return v_res_2506_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg(lean_object* v_q_2507_, lean_object* v___y_2508_){
_start:
{
lean_object* v_eList_2510_; lean_object* v_dList_2511_; lean_object* v___f_2512_; lean_object* v___x_2513_; lean_object* v___f_2514_; lean_object* v___x_2515_; uint8_t v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; 
v_eList_2510_ = lean_ctor_get(v_q_2507_, 0);
lean_inc(v_eList_2510_);
v_dList_2511_ = lean_ctor_get(v_q_2507_, 1);
lean_inc(v_dList_2511_);
lean_dec_ref(v_q_2507_);
v___f_2512_ = ((lean_object*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3___redArg___closed__0));
v___x_2513_ = lean_box(0);
v___f_2514_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_2514_, 0, v___x_2513_);
lean_closure_set(v___f_2514_, 1, v_eList_2510_);
lean_closure_set(v___f_2514_, 2, v___f_2512_);
v___x_2515_ = lean_unsigned_to_nat(0u);
v___x_2516_ = 0;
v___x_2517_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_dList_2511_, v___x_2513_);
v___x_2518_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2515_, v___x_2516_, v___x_2517_, v___f_2512_);
v___x_2519_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2515_, v___x_2516_, v___x_2518_, v___f_2514_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg___boxed(lean_object* v_q_2520_, lean_object* v___y_2521_, lean_object* v___y_2522_){
_start:
{
lean_object* v_res_2523_; 
v_res_2523_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg(v_q_2520_, v___y_2521_);
lean_dec(v___y_2521_);
return v_res_2523_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7(lean_object* v___y_2524_, lean_object* v_x_2525_){
_start:
{
if (lean_obj_tag(v_x_2525_) == 0)
{
lean_object* v_a_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2535_; 
v_a_2527_ = lean_ctor_get(v_x_2525_, 0);
v_isSharedCheck_2535_ = !lean_is_exclusive(v_x_2525_);
if (v_isSharedCheck_2535_ == 0)
{
v___x_2529_ = v_x_2525_;
v_isShared_2530_ = v_isSharedCheck_2535_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_a_2527_);
lean_dec(v_x_2525_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2535_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v___x_2532_; 
if (v_isShared_2530_ == 0)
{
v___x_2532_ = v___x_2529_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2534_; 
v_reuseFailAlloc_2534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2534_, 0, v_a_2527_);
v___x_2532_ = v_reuseFailAlloc_2534_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
lean_object* v___x_2533_; 
v___x_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2533_, 0, v___x_2532_);
return v___x_2533_;
}
}
}
else
{
lean_object* v_a_2536_; lean_object* v_producers_2537_; lean_object* v_consumers_2538_; uint8_t v_closed_2539_; lean_object* v___x_2540_; lean_object* v___f_2541_; lean_object* v___x_2542_; uint8_t v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; 
v_a_2536_ = lean_ctor_get(v_x_2525_, 0);
lean_inc(v_a_2536_);
lean_dec_ref_known(v_x_2525_, 1);
v_producers_2537_ = lean_ctor_get(v_a_2536_, 0);
lean_inc_ref(v_producers_2537_);
v_consumers_2538_ = lean_ctor_get(v_a_2536_, 1);
lean_inc_ref(v_consumers_2538_);
v_closed_2539_ = lean_ctor_get_uint8(v_a_2536_, sizeof(void*)*2);
lean_dec(v_a_2536_);
v___x_2540_ = lean_box(v_closed_2539_);
lean_inc(v___y_2524_);
v___f_2541_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__6___boxed), 5, 3);
lean_closure_set(v___f_2541_, 0, v_producers_2537_);
lean_closure_set(v___f_2541_, 1, v___x_2540_);
lean_closure_set(v___f_2541_, 2, v___y_2524_);
v___x_2542_ = lean_unsigned_to_nat(0u);
v___x_2543_ = 0;
v___x_2544_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg(v_consumers_2538_, v___y_2524_);
v___x_2545_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2542_, v___x_2543_, v___x_2544_, v___f_2541_);
return v___x_2545_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7___boxed(lean_object* v___y_2546_, lean_object* v_x_2547_, lean_object* v___y_2548_){
_start:
{
lean_object* v_res_2549_; 
v_res_2549_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7(v___y_2546_, v_x_2547_);
lean_dec(v___y_2546_);
return v_res_2549_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8(lean_object* v___y_2550_){
_start:
{
lean_object* v___f_2552_; lean_object* v___x_2553_; uint8_t v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
lean_inc(v___y_2550_);
v___f_2552_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__7___boxed), 3, 1);
lean_closure_set(v___f_2552_, 0, v___y_2550_);
v___x_2553_ = lean_unsigned_to_nat(0u);
v___x_2554_ = 0;
v___x_2555_ = lean_st_ref_get(v___y_2550_);
v___x_2556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2556_, 0, v___x_2555_);
v___x_2557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2557_, 0, v___x_2556_);
v___x_2558_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2553_, v___x_2554_, v___x_2557_, v___f_2552_);
return v___x_2558_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8___boxed(lean_object* v___y_2559_, lean_object* v___y_2560_){
_start:
{
lean_object* v_res_2561_; 
v_res_2561_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__8(v___y_2559_);
lean_dec(v___y_2559_);
return v_res_2561_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg(lean_object* v_ch_2567_){
_start:
{
lean_object* v___f_2568_; lean_object* v___f_2569_; lean_object* v___f_2570_; lean_object* v___f_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; 
v___f_2568_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__0));
lean_inc_ref_n(v_ch_2567_, 2);
v___f_2569_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_2569_, 0, v___f_2568_);
lean_closure_set(v___f_2569_, 1, v_ch_2567_);
v___f_2570_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__1));
v___f_2571_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg___closed__2));
v___x_2572_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_2572_, 0, lean_box(0));
lean_closure_set(v___x_2572_, 1, lean_box(0));
lean_closure_set(v___x_2572_, 2, v_ch_2567_);
lean_closure_set(v___x_2572_, 3, v___f_2570_);
v___x_2573_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_2573_, 0, lean_box(0));
lean_closure_set(v___x_2573_, 1, lean_box(0));
lean_closure_set(v___x_2573_, 2, v_ch_2567_);
lean_closure_set(v___x_2573_, 3, v___f_2571_);
v___x_2574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2574_, 0, v___x_2572_);
lean_ctor_set(v___x_2574_, 1, v___f_2569_);
lean_ctor_set(v___x_2574_, 2, v___x_2573_);
return v___x_2574_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector(lean_object* v_00_u03b1_2575_, lean_object* v_ch_2576_){
_start:
{
lean_object* v___x_2577_; 
v___x_2577_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg(v_ch_2576_);
return v___x_2577_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2(lean_object* v_00_u03b1_2578_, lean_object* v_q_2579_, lean_object* v___y_2580_){
_start:
{
lean_object* v___x_2582_; 
v___x_2582_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___redArg(v_q_2579_, v___y_2580_);
return v___x_2582_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2___boxed(lean_object* v_00_u03b1_2583_, lean_object* v_q_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_){
_start:
{
lean_object* v_res_2587_; 
v_res_2587_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2(v_00_u03b1_2583_, v_q_2584_, v___y_2585_);
lean_dec(v___y_2585_);
return v_res_2587_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2(lean_object* v_00_u03b1_2588_, lean_object* v_x_2589_, lean_object* v_x_2590_, lean_object* v___y_2591_){
_start:
{
lean_object* v___x_2593_; 
v___x_2593_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___redArg(v_x_2589_, v_x_2590_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2___boxed(lean_object* v_00_u03b1_2594_, lean_object* v_x_2595_, lean_object* v_x_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_){
_start:
{
lean_object* v_res_2599_; 
v_res_2599_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector_spec__2_spec__2(v_00_u03b1_2594_, v_x_2595_, v_x_2596_, v___y_2597_);
lean_dec(v___y_2597_);
return v_res_2599_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(lean_object* v_c_2600_, uint8_t v_b_2601_){
_start:
{
lean_object* v_promise_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; 
v_promise_2603_ = lean_ctor_get(v_c_2600_, 0);
v___x_2604_ = lean_box(v_b_2601_);
v___x_2605_ = lean_io_promise_resolve(v___x_2604_, v_promise_2603_);
return v___x_2605_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg___boxed(lean_object* v_c_2606_, lean_object* v_b_2607_, lean_object* v_a_2608_){
_start:
{
uint8_t v_b_boxed_2609_; lean_object* v_res_2610_; 
v_b_boxed_2609_ = lean_unbox(v_b_2607_);
v_res_2610_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(v_c_2606_, v_b_boxed_2609_);
lean_dec_ref(v_c_2606_);
return v_res_2610_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve(lean_object* v_00_u03b1_2611_, lean_object* v_c_2612_, uint8_t v_b_2613_){
_start:
{
lean_object* v___x_2615_; 
v___x_2615_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(v_c_2612_, v_b_2613_);
return v___x_2615_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___boxed(lean_object* v_00_u03b1_2616_, lean_object* v_c_2617_, lean_object* v_b_2618_, lean_object* v_a_2619_){
_start:
{
uint8_t v_b_boxed_2620_; lean_object* v_res_2621_; 
v_b_boxed_2620_ = lean_unbox(v_b_2618_);
v_res_2621_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve(v_00_u03b1_2616_, v_c_2617_, v_b_boxed_2620_);
lean_dec_ref(v_c_2617_);
return v_res_2621_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0(lean_object* v_x_2622_){
_start:
{
lean_object* v___x_2624_; lean_object* v___x_2625_; 
v___x_2624_ = lean_box(0);
v___x_2625_ = lean_st_mk_ref(v___x_2624_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0___boxed(lean_object* v_x_2626_, lean_object* v___y_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___lam__0(v_x_2626_);
lean_dec(v_x_2626_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize(size_t v_n_2629_, lean_object* v_f_2630_, lean_object* v_xs_2631_, size_t v_k_2632_, lean_object* v_acc_2633_){
_start:
{
uint8_t v___x_2635_; 
v___x_2635_ = lean_usize_dec_lt(v_k_2632_, v_n_2629_);
if (v___x_2635_ == 0)
{
lean_dec_ref(v_f_2630_);
return v_acc_2633_;
}
else
{
lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; size_t v___x_2639_; size_t v___x_2640_; 
v___x_2636_ = lean_array_uget_borrowed(v_xs_2631_, v_k_2632_);
lean_inc_ref(v_f_2630_);
lean_inc(v___x_2636_);
v___x_2637_ = lean_apply_2(v_f_2630_, v___x_2636_, lean_box(0));
v___x_2638_ = lean_array_push(v_acc_2633_, v___x_2637_);
v___x_2639_ = ((size_t)1ULL);
v___x_2640_ = lean_usize_add(v_k_2632_, v___x_2639_);
v_k_2632_ = v___x_2640_;
v_acc_2633_ = v___x_2638_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg(lean_object* v_n_2642_, lean_object* v_f_2643_, lean_object* v_xs_2644_, lean_object* v_k_2645_, lean_object* v_acc_2646_){
_start:
{
uint8_t v___x_2656_; 
v___x_2656_ = lean_is_scalar(v_n_2642_);
if (v___x_2656_ == 0)
{
goto v___jp_2648_;
}
else
{
uint8_t v___x_2657_; 
v___x_2657_ = lean_is_scalar(v_k_2645_);
if (v___x_2657_ == 0)
{
goto v___jp_2648_;
}
else
{
size_t v___x_2658_; size_t v___x_2659_; lean_object* v___x_2660_; 
v___x_2658_ = lean_usize_of_nat(v_n_2642_);
v___x_2659_ = lean_usize_of_nat(v_k_2645_);
lean_dec(v_k_2645_);
v___x_2660_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize(v___x_2658_, v_f_2643_, v_xs_2644_, v___x_2659_, v_acc_2646_);
return v___x_2660_;
}
}
v___jp_2648_:
{
uint8_t v___x_2649_; 
v___x_2649_ = lean_nat_dec_lt(v_k_2645_, v_n_2642_);
if (v___x_2649_ == 0)
{
lean_dec(v_k_2645_);
lean_dec_ref(v_f_2643_);
return v_acc_2646_;
}
else
{
lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; 
v___x_2650_ = lean_array_fget_borrowed(v_xs_2644_, v_k_2645_);
lean_inc_ref(v_f_2643_);
lean_inc(v___x_2650_);
v___x_2651_ = lean_apply_2(v_f_2643_, v___x_2650_, lean_box(0));
v___x_2652_ = lean_unsigned_to_nat(1u);
v___x_2653_ = lean_nat_add(v_k_2645_, v___x_2652_);
lean_dec(v_k_2645_);
v___x_2654_ = lean_array_push(v_acc_2646_, v___x_2651_);
v_k_2645_ = v___x_2653_;
v_acc_2646_ = v___x_2654_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize___boxed(lean_object* v_n_2661_, lean_object* v_f_2662_, lean_object* v_xs_2663_, lean_object* v_k_2664_, lean_object* v_acc_2665_, lean_object* v___y_2666_){
_start:
{
size_t v_n_boxed_2667_; size_t v_k_boxed_2668_; lean_object* v_res_2669_; 
v_n_boxed_2667_ = lean_unbox_usize(v_n_2661_);
lean_dec(v_n_2661_);
v_k_boxed_2668_ = lean_unbox_usize(v_k_2664_);
lean_dec(v_k_2664_);
v_res_2669_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___usize(v_n_boxed_2667_, v_f_2662_, v_xs_2663_, v_k_boxed_2668_, v_acc_2665_);
lean_dec_ref(v_xs_2663_);
return v_res_2669_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg___boxed(lean_object* v_n_2670_, lean_object* v_f_2671_, lean_object* v_xs_2672_, lean_object* v_k_2673_, lean_object* v_acc_2674_, lean_object* v___y_2675_){
_start:
{
lean_object* v_res_2676_; 
v_res_2676_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg(v_n_2670_, v_f_2671_, v_xs_2672_, v_k_2673_, v_acc_2674_);
lean_dec_ref(v_xs_2672_);
lean_dec(v_n_2670_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg(lean_object* v_capacity_2680_){
_start:
{
lean_object* v___f_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; uint8_t v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; 
v___f_2682_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__0));
lean_inc(v_capacity_2680_);
v___x_2683_ = l_Array_range(v_capacity_2680_);
v___x_2684_ = lean_unsigned_to_nat(0u);
v___x_2685_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___closed__1));
v___x_2686_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg(v_capacity_2680_, v___f_2682_, v___x_2683_, v___x_2684_, v___x_2685_);
lean_dec_ref(v___x_2683_);
v___x_2687_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_2688_ = 0;
v___x_2689_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_2689_, 0, v___x_2687_);
lean_ctor_set(v___x_2689_, 1, v___x_2687_);
lean_ctor_set(v___x_2689_, 2, v_capacity_2680_);
lean_ctor_set(v___x_2689_, 3, v___x_2686_);
lean_ctor_set(v___x_2689_, 4, v___x_2684_);
lean_ctor_set(v___x_2689_, 5, v___x_2684_);
lean_ctor_set(v___x_2689_, 6, v___x_2684_);
lean_ctor_set_uint8(v___x_2689_, sizeof(void*)*7, v___x_2688_);
v___x_2690_ = l_Std_Mutex_new___redArg(v___x_2689_);
return v___x_2690_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg___boxed(lean_object* v_capacity_2691_, lean_object* v_a_2692_){
_start:
{
lean_object* v_res_2693_; 
v_res_2693_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg(v_capacity_2691_);
return v_res_2693_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new(lean_object* v_00_u03b1_2694_, lean_object* v_capacity_2695_, lean_object* v_hcap_2696_){
_start:
{
lean_object* v___x_2698_; 
v___x_2698_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg(v_capacity_2695_);
return v___x_2698_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___boxed(lean_object* v_00_u03b1_2699_, lean_object* v_capacity_2700_, lean_object* v_hcap_2701_, lean_object* v_a_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new(v_00_u03b1_2699_, v_capacity_2700_, v_hcap_2701_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0(lean_object* v_00_u03b1_2704_, lean_object* v_00_u03b2_2705_, lean_object* v_n_2706_, lean_object* v_f_2707_, lean_object* v_xs_2708_, lean_object* v_k_2709_, lean_object* v_h_2710_, lean_object* v_acc_2711_){
_start:
{
lean_object* v___x_2713_; 
v___x_2713_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___redArg(v_n_2706_, v_f_2707_, v_xs_2708_, v_k_2709_, v_acc_2711_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0___boxed(lean_object* v_00_u03b1_2714_, lean_object* v_00_u03b2_2715_, lean_object* v_n_2716_, lean_object* v_f_2717_, lean_object* v_xs_2718_, lean_object* v_k_2719_, lean_object* v_h_2720_, lean_object* v_acc_2721_, lean_object* v___y_2722_){
_start:
{
lean_object* v_res_2723_; 
v_res_2723_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new_spec__0(v_00_u03b1_2714_, v_00_u03b2_2715_, v_n_2716_, v_f_2717_, v_xs_2718_, v_k_2719_, v_h_2720_, v_acc_2721_);
lean_dec_ref(v_xs_2718_);
lean_dec(v_n_2716_);
return v_res_2723_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_incMod(lean_object* v_idx_2724_, lean_object* v_cap_2725_){
_start:
{
lean_object* v___x_2726_; lean_object* v___x_2727_; uint8_t v___x_2728_; 
v___x_2726_ = lean_unsigned_to_nat(1u);
v___x_2727_ = lean_nat_add(v_idx_2724_, v___x_2726_);
v___x_2728_ = lean_nat_dec_eq(v___x_2727_, v_cap_2725_);
if (v___x_2728_ == 0)
{
return v___x_2727_;
}
else
{
lean_object* v___x_2729_; 
lean_dec(v___x_2727_);
v___x_2729_ = lean_unsigned_to_nat(0u);
return v___x_2729_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_incMod___boxed(lean_object* v_idx_2730_, lean_object* v_cap_2731_){
_start:
{
lean_object* v_res_2732_; 
v_res_2732_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_incMod(v_idx_2730_, v_cap_2731_);
lean_dec(v_cap_2731_);
lean_dec(v_idx_2730_);
return v_res_2732_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(lean_object* v_v_2733_, lean_object* v_a_2734_){
_start:
{
lean_object* v_st_2737_; lean_object* v___y_2738_; lean_object* v___x_2741_; lean_object* v_producers_2742_; lean_object* v_consumers_2743_; lean_object* v_capacity_2744_; lean_object* v_buf_2745_; lean_object* v_bufCount_2746_; lean_object* v_sendIdx_2747_; lean_object* v_recvIdx_2748_; uint8_t v_closed_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2775_; 
v___x_2741_ = lean_st_ref_get(v_a_2734_);
v_producers_2742_ = lean_ctor_get(v___x_2741_, 0);
v_consumers_2743_ = lean_ctor_get(v___x_2741_, 1);
v_capacity_2744_ = lean_ctor_get(v___x_2741_, 2);
v_buf_2745_ = lean_ctor_get(v___x_2741_, 3);
v_bufCount_2746_ = lean_ctor_get(v___x_2741_, 4);
v_sendIdx_2747_ = lean_ctor_get(v___x_2741_, 5);
v_recvIdx_2748_ = lean_ctor_get(v___x_2741_, 6);
v_closed_2749_ = lean_ctor_get_uint8(v___x_2741_, sizeof(void*)*7);
v_isSharedCheck_2775_ = !lean_is_exclusive(v___x_2741_);
if (v_isSharedCheck_2775_ == 0)
{
v___x_2751_ = v___x_2741_;
v_isShared_2752_ = v_isSharedCheck_2775_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_recvIdx_2748_);
lean_inc(v_sendIdx_2747_);
lean_inc(v_bufCount_2746_);
lean_inc(v_buf_2745_);
lean_inc(v_capacity_2744_);
lean_inc(v_consumers_2743_);
lean_inc(v_producers_2742_);
lean_dec(v___x_2741_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2775_;
goto v_resetjp_2750_;
}
v___jp_2736_:
{
lean_object* v___x_2739_; uint8_t v___x_2740_; 
v___x_2739_ = lean_st_ref_swap(v___y_2738_, v_st_2737_);
lean_dec(v___x_2739_);
v___x_2740_ = 1;
return v___x_2740_;
}
v_resetjp_2750_:
{
uint8_t v___x_2753_; 
v___x_2753_ = lean_nat_dec_eq(v_bufCount_2746_, v_capacity_2744_);
if (v___x_2753_ == 0)
{
lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___y_2760_; lean_object* v___x_2771_; uint8_t v___x_2772_; 
v___x_2754_ = lean_array_fget_borrowed(v_buf_2745_, v_sendIdx_2747_);
v___x_2755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2755_, 0, v_v_2733_);
v___x_2756_ = lean_st_ref_swap(v___x_2754_, v___x_2755_);
lean_dec(v___x_2756_);
v___x_2757_ = lean_unsigned_to_nat(1u);
v___x_2758_ = lean_nat_add(v_bufCount_2746_, v___x_2757_);
lean_dec(v_bufCount_2746_);
v___x_2771_ = lean_nat_add(v_sendIdx_2747_, v___x_2757_);
lean_dec(v_sendIdx_2747_);
v___x_2772_ = lean_nat_dec_eq(v___x_2771_, v_capacity_2744_);
if (v___x_2772_ == 0)
{
v___y_2760_ = v___x_2771_;
goto v___jp_2759_;
}
else
{
lean_object* v___x_2773_; 
lean_dec(v___x_2771_);
v___x_2773_ = lean_unsigned_to_nat(0u);
v___y_2760_ = v___x_2773_;
goto v___jp_2759_;
}
v___jp_2759_:
{
lean_object* v___x_2762_; 
lean_inc(v_recvIdx_2748_);
lean_inc(v___y_2760_);
lean_inc(v___x_2758_);
lean_inc_ref(v_buf_2745_);
lean_inc(v_capacity_2744_);
lean_inc_ref(v_consumers_2743_);
lean_inc_ref(v_producers_2742_);
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 5, v___y_2760_);
lean_ctor_set(v___x_2751_, 4, v___x_2758_);
v___x_2762_ = v___x_2751_;
goto v_reusejp_2761_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v_producers_2742_);
lean_ctor_set(v_reuseFailAlloc_2770_, 1, v_consumers_2743_);
lean_ctor_set(v_reuseFailAlloc_2770_, 2, v_capacity_2744_);
lean_ctor_set(v_reuseFailAlloc_2770_, 3, v_buf_2745_);
lean_ctor_set(v_reuseFailAlloc_2770_, 4, v___x_2758_);
lean_ctor_set(v_reuseFailAlloc_2770_, 5, v___y_2760_);
lean_ctor_set(v_reuseFailAlloc_2770_, 6, v_recvIdx_2748_);
lean_ctor_set_uint8(v_reuseFailAlloc_2770_, sizeof(void*)*7, v_closed_2749_);
v___x_2762_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2761_;
}
v_reusejp_2761_:
{
lean_object* v___x_2763_; 
v___x_2763_ = l_Std_Queue_dequeue_x3f___redArg(v_consumers_2743_);
if (lean_obj_tag(v___x_2763_) == 1)
{
lean_object* v_val_2764_; lean_object* v_fst_2765_; lean_object* v_snd_2766_; uint8_t v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
lean_dec_ref(v___x_2762_);
v_val_2764_ = lean_ctor_get(v___x_2763_, 0);
lean_inc(v_val_2764_);
lean_dec_ref_known(v___x_2763_, 1);
v_fst_2765_ = lean_ctor_get(v_val_2764_, 0);
lean_inc(v_fst_2765_);
v_snd_2766_ = lean_ctor_get(v_val_2764_, 1);
lean_inc(v_snd_2766_);
lean_dec(v_val_2764_);
v___x_2767_ = 1;
v___x_2768_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(v_fst_2765_, v___x_2767_);
lean_dec(v_fst_2765_);
v___x_2769_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_2769_, 0, v_producers_2742_);
lean_ctor_set(v___x_2769_, 1, v_snd_2766_);
lean_ctor_set(v___x_2769_, 2, v_capacity_2744_);
lean_ctor_set(v___x_2769_, 3, v_buf_2745_);
lean_ctor_set(v___x_2769_, 4, v___x_2758_);
lean_ctor_set(v___x_2769_, 5, v___y_2760_);
lean_ctor_set(v___x_2769_, 6, v_recvIdx_2748_);
lean_ctor_set_uint8(v___x_2769_, sizeof(void*)*7, v_closed_2749_);
v_st_2737_ = v___x_2769_;
v___y_2738_ = v_a_2734_;
goto v___jp_2736_;
}
else
{
lean_dec(v___x_2763_);
lean_dec(v___y_2760_);
lean_dec(v___x_2758_);
lean_dec(v_recvIdx_2748_);
lean_dec_ref(v_buf_2745_);
lean_dec(v_capacity_2744_);
lean_dec_ref(v_producers_2742_);
v_st_2737_ = v___x_2762_;
v___y_2738_ = v_a_2734_;
goto v___jp_2736_;
}
}
}
}
else
{
uint8_t v___x_2774_; 
lean_del_object(v___x_2751_);
lean_dec(v_recvIdx_2748_);
lean_dec(v_sendIdx_2747_);
lean_dec(v_bufCount_2746_);
lean_dec_ref(v_buf_2745_);
lean_dec(v_capacity_2744_);
lean_dec_ref(v_consumers_2743_);
lean_dec_ref(v_producers_2742_);
lean_dec(v_v_2733_);
v___x_2774_ = 0;
return v___x_2774_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg___boxed(lean_object* v_v_2776_, lean_object* v_a_2777_, lean_object* v_a_2778_){
_start:
{
uint8_t v_res_2779_; lean_object* v_r_2780_; 
v_res_2779_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(v_v_2776_, v_a_2777_);
lean_dec(v_a_2777_);
v_r_2780_ = lean_box(v_res_2779_);
return v_r_2780_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27(lean_object* v_00_u03b1_2781_, lean_object* v_v_2782_, lean_object* v_a_2783_){
_start:
{
uint8_t v___x_2785_; 
v___x_2785_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(v_v_2782_, v_a_2783_);
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___boxed(lean_object* v_00_u03b1_2786_, lean_object* v_v_2787_, lean_object* v_a_2788_, lean_object* v_a_2789_){
_start:
{
uint8_t v_res_2790_; lean_object* v_r_2791_; 
v_res_2790_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27(v_00_u03b1_2786_, v_v_2787_, v_a_2788_);
lean_dec(v_a_2788_);
v_r_2791_ = lean_box(v_res_2790_);
return v_r_2791_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0(lean_object* v_v_2792_, lean_object* v___y_2793_){
_start:
{
lean_object* v___x_2795_; uint8_t v_closed_2796_; 
v___x_2795_ = lean_st_ref_get(v___y_2793_);
v_closed_2796_ = lean_ctor_get_uint8(v___x_2795_, sizeof(void*)*7);
lean_dec(v___x_2795_);
if (v_closed_2796_ == 0)
{
uint8_t v___x_2797_; 
v___x_2797_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(v_v_2792_, v___y_2793_);
return v___x_2797_;
}
else
{
uint8_t v___x_2798_; 
lean_dec(v_v_2792_);
v___x_2798_ = 0;
return v___x_2798_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0___boxed(lean_object* v_v_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_){
_start:
{
uint8_t v_res_2802_; lean_object* v_r_2803_; 
v_res_2802_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0(v_v_2799_, v___y_2800_);
lean_dec(v___y_2800_);
v_r_2803_ = lean_box(v_res_2802_);
return v_r_2803_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg(lean_object* v_ch_2804_, lean_object* v_v_2805_){
_start:
{
lean_object* v___f_2807_; lean_object* v___x_2808_; 
v___f_2807_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2807_, 0, v_v_2805_);
v___x_2808_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_2804_, v___f_2807_);
return v___x_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg___boxed(lean_object* v_ch_2809_, lean_object* v_v_2810_, lean_object* v_a_2811_){
_start:
{
lean_object* v_res_2812_; 
v_res_2812_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg(v_ch_2809_, v_v_2810_);
return v_res_2812_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend(lean_object* v_00_u03b1_2813_, lean_object* v_ch_2814_, lean_object* v_v_2815_){
_start:
{
lean_object* v___x_2817_; uint8_t v___x_2818_; 
v___x_2817_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg(v_ch_2814_, v_v_2815_);
v___x_2818_ = lean_unbox(v___x_2817_);
lean_dec(v___x_2817_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___boxed(lean_object* v_00_u03b1_2819_, lean_object* v_ch_2820_, lean_object* v_v_2821_, lean_object* v_a_2822_){
_start:
{
uint8_t v_res_2823_; lean_object* v_r_2824_; 
v_res_2823_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend(v_00_u03b1_2819_, v_ch_2820_, v_v_2821_);
v_r_2824_ = lean_box(v_res_2823_);
return v_r_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1(lean_object* v_v_2825_, lean_object* v___f_2826_, lean_object* v___y_2827_){
_start:
{
lean_object* v___x_2829_; uint8_t v_closed_2830_; 
v___x_2829_ = lean_st_ref_get(v___y_2827_);
v_closed_2830_ = lean_ctor_get_uint8(v___x_2829_, sizeof(void*)*7);
lean_dec(v___x_2829_);
if (v_closed_2830_ == 0)
{
uint8_t v___x_2831_; 
v___x_2831_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend_x27___redArg(v_v_2825_, v___y_2827_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v_producers_2834_; lean_object* v_consumers_2835_; lean_object* v_capacity_2836_; lean_object* v_buf_2837_; lean_object* v_bufCount_2838_; lean_object* v_sendIdx_2839_; lean_object* v_recvIdx_2840_; uint8_t v_closed_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2853_; 
v___x_2832_ = lean_io_promise_new();
v___x_2833_ = lean_st_ref_take(v___y_2827_);
v_producers_2834_ = lean_ctor_get(v___x_2833_, 0);
v_consumers_2835_ = lean_ctor_get(v___x_2833_, 1);
v_capacity_2836_ = lean_ctor_get(v___x_2833_, 2);
v_buf_2837_ = lean_ctor_get(v___x_2833_, 3);
v_bufCount_2838_ = lean_ctor_get(v___x_2833_, 4);
v_sendIdx_2839_ = lean_ctor_get(v___x_2833_, 5);
v_recvIdx_2840_ = lean_ctor_get(v___x_2833_, 6);
v_closed_2841_ = lean_ctor_get_uint8(v___x_2833_, sizeof(void*)*7);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2833_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2843_ = v___x_2833_;
v_isShared_2844_ = v_isSharedCheck_2853_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_recvIdx_2840_);
lean_inc(v_sendIdx_2839_);
lean_inc(v_bufCount_2838_);
lean_inc(v_buf_2837_);
lean_inc(v_capacity_2836_);
lean_inc(v_consumers_2835_);
lean_inc(v_producers_2834_);
lean_dec(v___x_2833_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2853_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2845_; lean_object* v___x_2847_; 
lean_inc(v___x_2832_);
v___x_2845_ = l_Std_Queue_enqueue___redArg(v___x_2832_, v_producers_2834_);
if (v_isShared_2844_ == 0)
{
lean_ctor_set(v___x_2843_, 0, v___x_2845_);
v___x_2847_ = v___x_2843_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v___x_2845_);
lean_ctor_set(v_reuseFailAlloc_2852_, 1, v_consumers_2835_);
lean_ctor_set(v_reuseFailAlloc_2852_, 2, v_capacity_2836_);
lean_ctor_set(v_reuseFailAlloc_2852_, 3, v_buf_2837_);
lean_ctor_set(v_reuseFailAlloc_2852_, 4, v_bufCount_2838_);
lean_ctor_set(v_reuseFailAlloc_2852_, 5, v_sendIdx_2839_);
lean_ctor_set(v_reuseFailAlloc_2852_, 6, v_recvIdx_2840_);
lean_ctor_set_uint8(v_reuseFailAlloc_2852_, sizeof(void*)*7, v_closed_2841_);
v___x_2847_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; 
v___x_2848_ = lean_st_ref_put(v___y_2827_, v___x_2847_);
v___x_2849_ = lean_io_promise_result_opt(v___x_2832_);
lean_dec(v___x_2832_);
v___x_2850_ = lean_unsigned_to_nat(0u);
v___x_2851_ = lean_io_bind_task(v___x_2849_, v___f_2826_, v___x_2850_, v___x_2831_);
return v___x_2851_;
}
}
}
else
{
lean_object* v___x_2854_; 
lean_dec_ref(v___f_2826_);
v___x_2854_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__3);
return v___x_2854_;
}
}
else
{
lean_object* v___x_2855_; 
lean_dec_ref(v___f_2826_);
lean_dec(v_v_2825_);
v___x_2855_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1);
return v___x_2855_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1___boxed(lean_object* v_v_2856_, lean_object* v___f_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_){
_start:
{
lean_object* v_res_2860_; 
v_res_2860_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1(v_v_2856_, v___f_2857_, v___y_2858_);
lean_dec(v___y_2858_);
return v_res_2860_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0(lean_object* v_ch_2861_, lean_object* v_v_2862_, lean_object* v_res_2863_){
_start:
{
if (lean_obj_tag(v_res_2863_) == 0)
{
lean_dec(v_v_2862_);
lean_dec_ref(v_ch_2861_);
goto v___jp_2865_;
}
else
{
lean_object* v_val_2867_; uint8_t v___x_2868_; 
v_val_2867_ = lean_ctor_get(v_res_2863_, 0);
v___x_2868_ = lean_unbox(v_val_2867_);
if (v___x_2868_ == 0)
{
lean_dec(v_v_2862_);
lean_dec_ref(v_ch_2861_);
goto v___jp_2865_;
}
else
{
lean_object* v___x_2869_; 
v___x_2869_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(v_ch_2861_, v_v_2862_);
return v___x_2869_;
}
}
v___jp_2865_:
{
lean_object* v___x_2866_; 
v___x_2866_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg___closed__1);
return v___x_2866_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0___boxed(lean_object* v_ch_2870_, lean_object* v_v_2871_, lean_object* v_res_2872_, lean_object* v___y_2873_){
_start:
{
lean_object* v_res_2874_; 
v_res_2874_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0(v_ch_2870_, v_v_2871_, v_res_2872_);
lean_dec(v_res_2872_);
return v_res_2874_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(lean_object* v_ch_2875_, lean_object* v_v_2876_){
_start:
{
lean_object* v___f_2878_; lean_object* v___f_2879_; lean_object* v___x_2880_; 
lean_inc(v_v_2876_);
lean_inc_ref(v_ch_2875_);
v___f_2878_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2878_, 0, v_ch_2875_);
lean_closure_set(v___f_2878_, 1, v_v_2876_);
v___f_2879_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2879_, 0, v_v_2876_);
lean_closure_set(v___f_2879_, 1, v___f_2878_);
v___x_2880_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_2875_, v___f_2879_);
return v___x_2880_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg___boxed(lean_object* v_ch_2881_, lean_object* v_v_2882_, lean_object* v_a_2883_){
_start:
{
lean_object* v_res_2884_; 
v_res_2884_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(v_ch_2881_, v_v_2882_);
return v_res_2884_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send(lean_object* v_00_u03b1_2885_, lean_object* v_ch_2886_, lean_object* v_v_2887_){
_start:
{
lean_object* v___x_2889_; 
v___x_2889_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(v_ch_2886_, v_v_2887_);
return v___x_2889_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___boxed(lean_object* v_00_u03b1_2890_, lean_object* v_ch_2891_, lean_object* v_v_2892_, lean_object* v_a_2893_){
_start:
{
lean_object* v_res_2894_; 
v_res_2894_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send(v_00_u03b1_2890_, v_ch_2891_, v_v_2892_);
return v_res_2894_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg(uint8_t v___x_2895_, lean_object* v_as_2896_, size_t v_sz_2897_, size_t v_i_2898_, lean_object* v_b_2899_){
_start:
{
uint8_t v___x_2901_; 
v___x_2901_ = lean_usize_dec_lt(v_i_2898_, v_sz_2897_);
if (v___x_2901_ == 0)
{
lean_object* v___x_2902_; 
v___x_2902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2902_, 0, v_b_2899_);
return v___x_2902_;
}
else
{
lean_object* v___x_2903_; lean_object* v_a_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; size_t v___x_2907_; size_t v___x_2908_; 
v___x_2903_ = lean_box(0);
v_a_2904_ = lean_array_uget_borrowed(v_as_2896_, v_i_2898_);
v___x_2905_ = lean_box(v___x_2895_);
v___x_2906_ = lean_io_promise_resolve(v___x_2905_, v_a_2904_);
v___x_2907_ = ((size_t)1ULL);
v___x_2908_ = lean_usize_add(v_i_2898_, v___x_2907_);
v_i_2898_ = v___x_2908_;
v_b_2899_ = v___x_2903_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg___boxed(lean_object* v___x_2910_, lean_object* v_as_2911_, lean_object* v_sz_2912_, lean_object* v_i_2913_, lean_object* v_b_2914_, lean_object* v___y_2915_){
_start:
{
uint8_t v___x_1818__boxed_2916_; size_t v_sz_boxed_2917_; size_t v_i_boxed_2918_; lean_object* v_res_2919_; 
v___x_1818__boxed_2916_ = lean_unbox(v___x_2910_);
v_sz_boxed_2917_ = lean_unbox_usize(v_sz_2912_);
lean_dec(v_sz_2912_);
v_i_boxed_2918_ = lean_unbox_usize(v_i_2913_);
lean_dec(v_i_2913_);
v_res_2919_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg(v___x_1818__boxed_2916_, v_as_2911_, v_sz_boxed_2917_, v_i_boxed_2918_, v_b_2914_);
lean_dec_ref(v_as_2911_);
return v_res_2919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg(uint8_t v___x_2920_, lean_object* v_as_2921_, size_t v_sz_2922_, size_t v_i_2923_, lean_object* v_b_2924_){
_start:
{
uint8_t v___x_2926_; 
v___x_2926_ = lean_usize_dec_lt(v_i_2923_, v_sz_2922_);
if (v___x_2926_ == 0)
{
lean_object* v___x_2927_; 
v___x_2927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2927_, 0, v_b_2924_);
return v___x_2927_;
}
else
{
lean_object* v___x_2928_; lean_object* v_a_2929_; lean_object* v___x_2930_; size_t v___x_2931_; size_t v___x_2932_; 
v___x_2928_ = lean_box(0);
v_a_2929_ = lean_array_uget_borrowed(v_as_2921_, v_i_2923_);
v___x_2930_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(v_a_2929_, v___x_2920_);
v___x_2931_ = ((size_t)1ULL);
v___x_2932_ = lean_usize_add(v_i_2923_, v___x_2931_);
v_i_2923_ = v___x_2932_;
v_b_2924_ = v___x_2928_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg___boxed(lean_object* v___x_2934_, lean_object* v_as_2935_, lean_object* v_sz_2936_, lean_object* v_i_2937_, lean_object* v_b_2938_, lean_object* v___y_2939_){
_start:
{
uint8_t v___x_1840__boxed_2940_; size_t v_sz_boxed_2941_; size_t v_i_boxed_2942_; lean_object* v_res_2943_; 
v___x_1840__boxed_2940_ = lean_unbox(v___x_2934_);
v_sz_boxed_2941_ = lean_unbox_usize(v_sz_2936_);
lean_dec(v_sz_2936_);
v_i_boxed_2942_ = lean_unbox_usize(v_i_2937_);
lean_dec(v_i_2937_);
v_res_2943_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg(v___x_1840__boxed_2940_, v_as_2935_, v_sz_boxed_2941_, v_i_boxed_2942_, v_b_2938_);
lean_dec_ref(v_as_2935_);
return v_res_2943_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0(lean_object* v___y_2944_){
_start:
{
lean_object* v___x_2946_; uint8_t v_closed_2947_; 
v___x_2946_ = lean_st_ref_get(v___y_2944_);
v_closed_2947_ = lean_ctor_get_uint8(v___x_2946_, sizeof(void*)*7);
if (v_closed_2947_ == 0)
{
lean_object* v_producers_2948_; lean_object* v_consumers_2949_; lean_object* v_capacity_2950_; lean_object* v_buf_2951_; lean_object* v_bufCount_2952_; lean_object* v_sendIdx_2953_; lean_object* v_recvIdx_2954_; lean_object* v___x_2956_; uint8_t v_isShared_2957_; uint8_t v_isSharedCheck_2980_; 
v_producers_2948_ = lean_ctor_get(v___x_2946_, 0);
v_consumers_2949_ = lean_ctor_get(v___x_2946_, 1);
v_capacity_2950_ = lean_ctor_get(v___x_2946_, 2);
v_buf_2951_ = lean_ctor_get(v___x_2946_, 3);
v_bufCount_2952_ = lean_ctor_get(v___x_2946_, 4);
v_sendIdx_2953_ = lean_ctor_get(v___x_2946_, 5);
v_recvIdx_2954_ = lean_ctor_get(v___x_2946_, 6);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2946_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2956_ = v___x_2946_;
v_isShared_2957_ = v_isSharedCheck_2980_;
goto v_resetjp_2955_;
}
else
{
lean_inc(v_recvIdx_2954_);
lean_inc(v_sendIdx_2953_);
lean_inc(v_bufCount_2952_);
lean_inc(v_buf_2951_);
lean_inc(v_capacity_2950_);
lean_inc(v_consumers_2949_);
lean_inc(v_producers_2948_);
lean_dec(v___x_2946_);
v___x_2956_ = lean_box(0);
v_isShared_2957_ = v_isSharedCheck_2980_;
goto v_resetjp_2955_;
}
v_resetjp_2955_:
{
lean_object* v___x_2958_; lean_object* v___x_2959_; size_t v_sz_2960_; size_t v___x_2961_; lean_object* v___x_2962_; 
v___x_2958_ = l_Std_Queue_toArray___redArg(v_consumers_2949_);
v___x_2959_ = lean_box(0);
v_sz_2960_ = lean_array_size(v___x_2958_);
v___x_2961_ = ((size_t)0ULL);
v___x_2962_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg(v_closed_2947_, v___x_2958_, v_sz_2960_, v___x_2961_, v___x_2959_);
lean_dec_ref(v___x_2958_);
if (lean_obj_tag(v___x_2962_) == 0)
{
lean_object* v___x_2963_; size_t v_sz_2964_; lean_object* v___x_2965_; 
lean_dec_ref_known(v___x_2962_, 1);
v___x_2963_ = l_Std_Queue_toArray___redArg(v_producers_2948_);
v_sz_2964_ = lean_array_size(v___x_2963_);
v___x_2965_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg(v_closed_2947_, v___x_2963_, v_sz_2964_, v___x_2961_, v___x_2959_);
lean_dec_ref(v___x_2963_);
if (lean_obj_tag(v___x_2965_) == 0)
{
lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_2978_; 
v_isSharedCheck_2978_ = !lean_is_exclusive(v___x_2965_);
if (v_isSharedCheck_2978_ == 0)
{
lean_object* v_unused_2979_; 
v_unused_2979_ = lean_ctor_get(v___x_2965_, 0);
lean_dec(v_unused_2979_);
v___x_2967_ = v___x_2965_;
v_isShared_2968_ = v_isSharedCheck_2978_;
goto v_resetjp_2966_;
}
else
{
lean_dec(v___x_2965_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_2978_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v___x_2969_; uint8_t v___x_2970_; lean_object* v___x_2972_; 
v___x_2969_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg___closed__0);
v___x_2970_ = 1;
if (v_isShared_2957_ == 0)
{
lean_ctor_set(v___x_2956_, 1, v___x_2969_);
lean_ctor_set(v___x_2956_, 0, v___x_2969_);
v___x_2972_ = v___x_2956_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v___x_2969_);
lean_ctor_set(v_reuseFailAlloc_2977_, 1, v___x_2969_);
lean_ctor_set(v_reuseFailAlloc_2977_, 2, v_capacity_2950_);
lean_ctor_set(v_reuseFailAlloc_2977_, 3, v_buf_2951_);
lean_ctor_set(v_reuseFailAlloc_2977_, 4, v_bufCount_2952_);
lean_ctor_set(v_reuseFailAlloc_2977_, 5, v_sendIdx_2953_);
lean_ctor_set(v_reuseFailAlloc_2977_, 6, v_recvIdx_2954_);
v___x_2972_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
lean_object* v___x_2973_; lean_object* v___x_2975_; 
lean_ctor_set_uint8(v___x_2972_, sizeof(void*)*7, v___x_2970_);
v___x_2973_ = lean_st_ref_swap(v___y_2944_, v___x_2972_);
lean_dec(v___x_2973_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 0, v___x_2959_);
v___x_2975_ = v___x_2967_;
goto v_reusejp_2974_;
}
else
{
lean_object* v_reuseFailAlloc_2976_; 
v_reuseFailAlloc_2976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2976_, 0, v___x_2959_);
v___x_2975_ = v_reuseFailAlloc_2976_;
goto v_reusejp_2974_;
}
v_reusejp_2974_:
{
return v___x_2975_;
}
}
}
}
else
{
lean_del_object(v___x_2956_);
lean_dec(v_recvIdx_2954_);
lean_dec(v_sendIdx_2953_);
lean_dec(v_bufCount_2952_);
lean_dec_ref(v_buf_2951_);
lean_dec(v_capacity_2950_);
return v___x_2965_;
}
}
else
{
lean_del_object(v___x_2956_);
lean_dec(v_recvIdx_2954_);
lean_dec(v_sendIdx_2953_);
lean_dec(v_bufCount_2952_);
lean_dec_ref(v_buf_2951_);
lean_dec(v_capacity_2950_);
lean_dec_ref(v_producers_2948_);
return v___x_2962_;
}
}
}
else
{
uint8_t v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; 
lean_dec(v___x_2946_);
v___x_2981_ = 1;
v___x_2982_ = lean_box(v___x_2981_);
v___x_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2982_);
return v___x_2983_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0___boxed(lean_object* v___y_2984_, lean_object* v___y_2985_){
_start:
{
lean_object* v_res_2986_; 
v_res_2986_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___lam__0(v___y_2984_);
lean_dec(v___y_2984_);
return v_res_2986_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg(lean_object* v_ch_2988_){
_start:
{
lean_object* v___f_2990_; lean_object* v___x_2991_; 
v___f_2990_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___closed__0));
v___x_2991_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close_spec__1___redArg(v_ch_2988_, v___f_2990_);
return v___x_2991_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg___boxed(lean_object* v_ch_2992_, lean_object* v_a_2993_){
_start:
{
lean_object* v_res_2994_; 
v_res_2994_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg(v_ch_2992_);
return v_res_2994_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close(lean_object* v_00_u03b1_2995_, lean_object* v_ch_2996_){
_start:
{
lean_object* v___x_2998_; 
v___x_2998_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg(v_ch_2996_);
return v___x_2998_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___boxed(lean_object* v_00_u03b1_2999_, lean_object* v_ch_3000_, lean_object* v_a_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close(v_00_u03b1_2999_, v_ch_3000_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0(lean_object* v_00_u03b1_3003_, uint8_t v___x_3004_, lean_object* v_as_3005_, size_t v_sz_3006_, size_t v_i_3007_, lean_object* v_b_3008_, lean_object* v___y_3009_){
_start:
{
lean_object* v___x_3011_; 
v___x_3011_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___redArg(v___x_3004_, v_as_3005_, v_sz_3006_, v_i_3007_, v_b_3008_);
return v___x_3011_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0___boxed(lean_object* v_00_u03b1_3012_, lean_object* v___x_3013_, lean_object* v_as_3014_, lean_object* v_sz_3015_, lean_object* v_i_3016_, lean_object* v_b_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_){
_start:
{
uint8_t v___x_1942__boxed_3020_; size_t v_sz_boxed_3021_; size_t v_i_boxed_3022_; lean_object* v_res_3023_; 
v___x_1942__boxed_3020_ = lean_unbox(v___x_3013_);
v_sz_boxed_3021_ = lean_unbox_usize(v_sz_3015_);
lean_dec(v_sz_3015_);
v_i_boxed_3022_ = lean_unbox_usize(v_i_3016_);
lean_dec(v_i_3016_);
v_res_3023_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__0(v_00_u03b1_3012_, v___x_1942__boxed_3020_, v_as_3014_, v_sz_boxed_3021_, v_i_boxed_3022_, v_b_3017_, v___y_3018_);
lean_dec(v___y_3018_);
lean_dec_ref(v_as_3014_);
return v_res_3023_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1(lean_object* v_00_u03b1_3024_, uint8_t v___x_3025_, lean_object* v_as_3026_, size_t v_sz_3027_, size_t v_i_3028_, lean_object* v_b_3029_, lean_object* v___y_3030_){
_start:
{
lean_object* v___x_3032_; 
v___x_3032_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___redArg(v___x_3025_, v_as_3026_, v_sz_3027_, v_i_3028_, v_b_3029_);
return v___x_3032_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1___boxed(lean_object* v_00_u03b1_3033_, lean_object* v___x_3034_, lean_object* v_as_3035_, lean_object* v_sz_3036_, lean_object* v_i_3037_, lean_object* v_b_3038_, lean_object* v___y_3039_, lean_object* v___y_3040_){
_start:
{
uint8_t v___x_1953__boxed_3041_; size_t v_sz_boxed_3042_; size_t v_i_boxed_3043_; lean_object* v_res_3044_; 
v___x_1953__boxed_3041_ = lean_unbox(v___x_3034_);
v_sz_boxed_3042_ = lean_unbox_usize(v_sz_3036_);
lean_dec(v_sz_3036_);
v_i_boxed_3043_ = lean_unbox_usize(v_i_3037_);
lean_dec(v_i_3037_);
v_res_3044_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close_spec__1(v_00_u03b1_3033_, v___x_1953__boxed_3041_, v_as_3035_, v_sz_boxed_3042_, v_i_boxed_3043_, v_b_3038_, v___y_3039_);
lean_dec(v___y_3039_);
lean_dec_ref(v_as_3035_);
return v_res_3044_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0(lean_object* v___y_3045_){
_start:
{
lean_object* v___x_3047_; uint8_t v_closed_3048_; 
v___x_3047_ = lean_st_ref_get(v___y_3045_);
v_closed_3048_ = lean_ctor_get_uint8(v___x_3047_, sizeof(void*)*7);
lean_dec(v___x_3047_);
return v_closed_3048_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0___boxed(lean_object* v___y_3049_, lean_object* v___y_3050_){
_start:
{
uint8_t v_res_3051_; lean_object* v_r_3052_; 
v_res_3051_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___lam__0(v___y_3049_);
lean_dec(v___y_3049_);
v_r_3052_ = lean_box(v_res_3051_);
return v_r_3052_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg(lean_object* v_ch_3054_){
_start:
{
lean_object* v___f_3056_; lean_object* v___x_3057_; 
v___f_3056_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___closed__0));
v___x_3057_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_3054_, v___f_3056_);
return v___x_3057_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg___boxed(lean_object* v_ch_3058_, lean_object* v_a_3059_){
_start:
{
lean_object* v_res_3060_; 
v_res_3060_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg(v_ch_3058_);
return v_res_3060_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed(lean_object* v_00_u03b1_3061_, lean_object* v_ch_3062_){
_start:
{
lean_object* v___x_3064_; uint8_t v___x_3065_; 
v___x_3064_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg(v_ch_3062_);
v___x_3065_ = lean_unbox(v___x_3064_);
lean_dec(v___x_3064_);
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___boxed(lean_object* v_00_u03b1_3066_, lean_object* v_ch_3067_, lean_object* v_a_3068_){
_start:
{
uint8_t v_res_3069_; lean_object* v_r_3070_; 
v_res_3069_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed(v_00_u03b1_3066_, v_ch_3067_);
v_r_3070_ = lean_box(v_res_3069_);
return v_r_3070_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__0(lean_object* v_toApplicative_3071_, lean_object* v_a_3072_, lean_object* v_a_3073_){
_start:
{
lean_object* v_toPure_3074_; lean_object* v___x_3075_; 
v_toPure_3074_ = lean_ctor_get(v_toApplicative_3071_, 1);
lean_inc(v_toPure_3074_);
lean_dec_ref(v_toApplicative_3071_);
v___x_3075_ = lean_apply_2(v_toPure_3074_, lean_box(0), v_a_3072_);
return v___x_3075_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1(lean_object* v_inst_3076_, lean_object* v_toBind_3077_, lean_object* v___f_3078_, lean_object* v_____r_3079_, lean_object* v_st_3080_, lean_object* v___y_3081_){
_start:
{
lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; 
lean_inc(v___y_3081_);
v___x_3082_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_3082_, 0, lean_box(0));
lean_closure_set(v___x_3082_, 1, lean_box(0));
lean_closure_set(v___x_3082_, 2, v___y_3081_);
lean_closure_set(v___x_3082_, 3, v_st_3080_);
v___x_3083_ = lean_apply_2(v_inst_3076_, lean_box(0), v___x_3082_);
v___x_3084_ = lean_apply_4(v_toBind_3077_, lean_box(0), lean_box(0), v___x_3083_, v___f_3078_);
return v___x_3084_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1___boxed(lean_object* v_inst_3085_, lean_object* v_toBind_3086_, lean_object* v___f_3087_, lean_object* v_____r_3088_, lean_object* v_st_3089_, lean_object* v___y_3090_){
_start:
{
lean_object* v_res_3091_; 
v_res_3091_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1(v_inst_3085_, v_toBind_3086_, v___f_3087_, v_____r_3088_, v_st_3089_, v___y_3090_);
lean_dec(v___y_3090_);
return v_res_3091_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2(lean_object* v_snd_3092_, lean_object* v_consumers_3093_, lean_object* v_capacity_3094_, lean_object* v_buf_3095_, lean_object* v___x_3096_, lean_object* v_sendIdx_3097_, lean_object* v___y_3098_, uint8_t v_closed_3099_, lean_object* v___f_3100_, lean_object* v_a_3101_, lean_object* v_a_3102_){
_start:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3103_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3103_, 0, v_snd_3092_);
lean_ctor_set(v___x_3103_, 1, v_consumers_3093_);
lean_ctor_set(v___x_3103_, 2, v_capacity_3094_);
lean_ctor_set(v___x_3103_, 3, v_buf_3095_);
lean_ctor_set(v___x_3103_, 4, v___x_3096_);
lean_ctor_set(v___x_3103_, 5, v_sendIdx_3097_);
lean_ctor_set(v___x_3103_, 6, v___y_3098_);
lean_ctor_set_uint8(v___x_3103_, sizeof(void*)*7, v_closed_3099_);
v___x_3104_ = lean_box(0);
lean_inc(v_a_3101_);
v___x_3105_ = lean_apply_3(v___f_3100_, v___x_3104_, v___x_3103_, v_a_3101_);
return v___x_3105_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2___boxed(lean_object* v_snd_3106_, lean_object* v_consumers_3107_, lean_object* v_capacity_3108_, lean_object* v_buf_3109_, lean_object* v___x_3110_, lean_object* v_sendIdx_3111_, lean_object* v___y_3112_, lean_object* v_closed_3113_, lean_object* v___f_3114_, lean_object* v_a_3115_, lean_object* v_a_3116_){
_start:
{
uint8_t v_closed_boxed_3117_; lean_object* v_res_3118_; 
v_closed_boxed_3117_ = lean_unbox(v_closed_3113_);
v_res_3118_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2(v_snd_3106_, v_consumers_3107_, v_capacity_3108_, v_buf_3109_, v___x_3110_, v_sendIdx_3111_, v___y_3112_, v_closed_boxed_3117_, v___f_3114_, v_a_3115_, v_a_3116_);
lean_dec(v_a_3115_);
return v_res_3118_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3(lean_object* v_toApplicative_3119_, lean_object* v_inst_3120_, lean_object* v_toBind_3121_, lean_object* v_bufCount_3122_, lean_object* v_producers_3123_, lean_object* v_consumers_3124_, lean_object* v_capacity_3125_, lean_object* v_buf_3126_, lean_object* v_sendIdx_3127_, uint8_t v_closed_3128_, lean_object* v_a_3129_, uint8_t v___x_3130_, lean_object* v_inst_3131_, lean_object* v_recvIdx_3132_, lean_object* v___x_3133_, lean_object* v_a_3134_){
_start:
{
lean_object* v___f_3135_; lean_object* v___f_3136_; lean_object* v___y_3138_; lean_object* v___x_3154_; lean_object* v___x_3155_; uint8_t v___x_3156_; 
v___f_3135_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3135_, 0, v_toApplicative_3119_);
lean_closure_set(v___f_3135_, 1, v_a_3134_);
lean_inc_ref(v___f_3135_);
lean_inc(v_toBind_3121_);
lean_inc(v_inst_3120_);
v___f_3136_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_3136_, 0, v_inst_3120_);
lean_closure_set(v___f_3136_, 1, v_toBind_3121_);
lean_closure_set(v___f_3136_, 2, v___f_3135_);
v___x_3154_ = lean_unsigned_to_nat(1u);
v___x_3155_ = lean_nat_add(v_recvIdx_3132_, v___x_3154_);
v___x_3156_ = lean_nat_dec_eq(v___x_3155_, v_capacity_3125_);
if (v___x_3156_ == 0)
{
lean_dec(v___x_3133_);
v___y_3138_ = v___x_3155_;
goto v___jp_3137_;
}
else
{
lean_dec(v___x_3155_);
v___y_3138_ = v___x_3133_;
goto v___jp_3137_;
}
v___jp_3137_:
{
lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3139_ = lean_unsigned_to_nat(1u);
v___x_3140_ = lean_nat_sub(v_bufCount_3122_, v___x_3139_);
lean_inc(v___y_3138_);
lean_inc(v_sendIdx_3127_);
lean_inc(v___x_3140_);
lean_inc_ref(v_buf_3126_);
lean_inc(v_capacity_3125_);
lean_inc_ref(v_consumers_3124_);
lean_inc_ref(v_producers_3123_);
v___x_3141_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3141_, 0, v_producers_3123_);
lean_ctor_set(v___x_3141_, 1, v_consumers_3124_);
lean_ctor_set(v___x_3141_, 2, v_capacity_3125_);
lean_ctor_set(v___x_3141_, 3, v_buf_3126_);
lean_ctor_set(v___x_3141_, 4, v___x_3140_);
lean_ctor_set(v___x_3141_, 5, v_sendIdx_3127_);
lean_ctor_set(v___x_3141_, 6, v___y_3138_);
lean_ctor_set_uint8(v___x_3141_, sizeof(void*)*7, v_closed_3128_);
v___x_3142_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3123_);
if (lean_obj_tag(v___x_3142_) == 1)
{
lean_object* v_val_3143_; lean_object* v_fst_3144_; lean_object* v_snd_3145_; lean_object* v___x_3146_; lean_object* v___f_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; 
lean_dec_ref_known(v___x_3141_, 7);
lean_dec_ref(v___f_3135_);
lean_dec(v_inst_3120_);
v_val_3143_ = lean_ctor_get(v___x_3142_, 0);
lean_inc(v_val_3143_);
lean_dec_ref_known(v___x_3142_, 1);
v_fst_3144_ = lean_ctor_get(v_val_3143_, 0);
lean_inc(v_fst_3144_);
v_snd_3145_ = lean_ctor_get(v_val_3143_, 1);
lean_inc(v_snd_3145_);
lean_dec(v_val_3143_);
v___x_3146_ = lean_box(v_closed_3128_);
lean_inc(v_a_3129_);
v___f_3147_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__2___boxed), 11, 10);
lean_closure_set(v___f_3147_, 0, v_snd_3145_);
lean_closure_set(v___f_3147_, 1, v_consumers_3124_);
lean_closure_set(v___f_3147_, 2, v_capacity_3125_);
lean_closure_set(v___f_3147_, 3, v_buf_3126_);
lean_closure_set(v___f_3147_, 4, v___x_3140_);
lean_closure_set(v___f_3147_, 5, v_sendIdx_3127_);
lean_closure_set(v___f_3147_, 6, v___y_3138_);
lean_closure_set(v___f_3147_, 7, v___x_3146_);
lean_closure_set(v___f_3147_, 8, v___f_3136_);
lean_closure_set(v___f_3147_, 9, v_a_3129_);
v___x_3148_ = lean_box(v___x_3130_);
v___x_3149_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_3149_, 0, lean_box(0));
lean_closure_set(v___x_3149_, 1, v___x_3148_);
lean_closure_set(v___x_3149_, 2, v_fst_3144_);
v___x_3150_ = lean_apply_2(v_inst_3131_, lean_box(0), v___x_3149_);
v___x_3151_ = lean_apply_4(v_toBind_3121_, lean_box(0), lean_box(0), v___x_3150_, v___f_3147_);
return v___x_3151_;
}
else
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
lean_dec(v___x_3142_);
lean_dec(v___x_3140_);
lean_dec(v___y_3138_);
lean_dec_ref(v___f_3136_);
lean_dec(v_inst_3131_);
lean_dec(v_sendIdx_3127_);
lean_dec_ref(v_buf_3126_);
lean_dec(v_capacity_3125_);
lean_dec_ref(v_consumers_3124_);
v___x_3152_ = lean_box(0);
v___x_3153_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__1(v_inst_3120_, v_toBind_3121_, v___f_3135_, v___x_3152_, v___x_3141_, v_a_3129_);
return v___x_3153_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3___boxed(lean_object* v_toApplicative_3157_, lean_object* v_inst_3158_, lean_object* v_toBind_3159_, lean_object* v_bufCount_3160_, lean_object* v_producers_3161_, lean_object* v_consumers_3162_, lean_object* v_capacity_3163_, lean_object* v_buf_3164_, lean_object* v_sendIdx_3165_, lean_object* v_closed_3166_, lean_object* v_a_3167_, lean_object* v___x_3168_, lean_object* v_inst_3169_, lean_object* v_recvIdx_3170_, lean_object* v___x_3171_, lean_object* v_a_3172_){
_start:
{
uint8_t v_closed_boxed_3173_; uint8_t v___x_543__boxed_3174_; lean_object* v_res_3175_; 
v_closed_boxed_3173_ = lean_unbox(v_closed_3166_);
v___x_543__boxed_3174_ = lean_unbox(v___x_3168_);
v_res_3175_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3(v_toApplicative_3157_, v_inst_3158_, v_toBind_3159_, v_bufCount_3160_, v_producers_3161_, v_consumers_3162_, v_capacity_3163_, v_buf_3164_, v_sendIdx_3165_, v_closed_boxed_3173_, v_a_3167_, v___x_543__boxed_3174_, v_inst_3169_, v_recvIdx_3170_, v___x_3171_, v_a_3172_);
lean_dec(v_recvIdx_3170_);
lean_dec(v_a_3167_);
lean_dec(v_bufCount_3160_);
return v_res_3175_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4(lean_object* v_toApplicative_3176_, lean_object* v_inst_3177_, lean_object* v_toBind_3178_, lean_object* v_a_3179_, lean_object* v_inst_3180_, lean_object* v_a_3181_){
_start:
{
lean_object* v_producers_3182_; lean_object* v_consumers_3183_; lean_object* v_capacity_3184_; lean_object* v_buf_3185_; lean_object* v_bufCount_3186_; lean_object* v_sendIdx_3187_; lean_object* v_recvIdx_3188_; uint8_t v_closed_3189_; lean_object* v___x_3190_; uint8_t v___x_3191_; 
v_producers_3182_ = lean_ctor_get(v_a_3181_, 0);
lean_inc_ref(v_producers_3182_);
v_consumers_3183_ = lean_ctor_get(v_a_3181_, 1);
lean_inc_ref(v_consumers_3183_);
v_capacity_3184_ = lean_ctor_get(v_a_3181_, 2);
lean_inc(v_capacity_3184_);
v_buf_3185_ = lean_ctor_get(v_a_3181_, 3);
lean_inc_ref(v_buf_3185_);
v_bufCount_3186_ = lean_ctor_get(v_a_3181_, 4);
lean_inc(v_bufCount_3186_);
v_sendIdx_3187_ = lean_ctor_get(v_a_3181_, 5);
lean_inc(v_sendIdx_3187_);
v_recvIdx_3188_ = lean_ctor_get(v_a_3181_, 6);
lean_inc(v_recvIdx_3188_);
v_closed_3189_ = lean_ctor_get_uint8(v_a_3181_, sizeof(void*)*7);
lean_dec_ref(v_a_3181_);
v___x_3190_ = lean_unsigned_to_nat(0u);
v___x_3191_ = lean_nat_dec_eq(v_bufCount_3186_, v___x_3190_);
if (v___x_3191_ == 0)
{
uint8_t v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___f_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; 
v___x_3192_ = 1;
v___x_3193_ = lean_box(v_closed_3189_);
v___x_3194_ = lean_box(v___x_3192_);
lean_inc(v_recvIdx_3188_);
lean_inc(v_a_3179_);
lean_inc_ref(v_buf_3185_);
lean_inc(v_toBind_3178_);
lean_inc(v_inst_3177_);
v___f_3195_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__3___boxed), 16, 15);
lean_closure_set(v___f_3195_, 0, v_toApplicative_3176_);
lean_closure_set(v___f_3195_, 1, v_inst_3177_);
lean_closure_set(v___f_3195_, 2, v_toBind_3178_);
lean_closure_set(v___f_3195_, 3, v_bufCount_3186_);
lean_closure_set(v___f_3195_, 4, v_producers_3182_);
lean_closure_set(v___f_3195_, 5, v_consumers_3183_);
lean_closure_set(v___f_3195_, 6, v_capacity_3184_);
lean_closure_set(v___f_3195_, 7, v_buf_3185_);
lean_closure_set(v___f_3195_, 8, v_sendIdx_3187_);
lean_closure_set(v___f_3195_, 9, v___x_3193_);
lean_closure_set(v___f_3195_, 10, v_a_3179_);
lean_closure_set(v___f_3195_, 11, v___x_3194_);
lean_closure_set(v___f_3195_, 12, v_inst_3180_);
lean_closure_set(v___f_3195_, 13, v_recvIdx_3188_);
lean_closure_set(v___f_3195_, 14, v___x_3190_);
v___x_3196_ = lean_array_fget(v_buf_3185_, v_recvIdx_3188_);
lean_dec(v_recvIdx_3188_);
lean_dec_ref(v_buf_3185_);
v___x_3197_ = lean_box(0);
v___x_3198_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_swap___boxed), 5, 4);
lean_closure_set(v___x_3198_, 0, lean_box(0));
lean_closure_set(v___x_3198_, 1, lean_box(0));
lean_closure_set(v___x_3198_, 2, v___x_3196_);
lean_closure_set(v___x_3198_, 3, v___x_3197_);
v___x_3199_ = lean_apply_2(v_inst_3177_, lean_box(0), v___x_3198_);
v___x_3200_ = lean_apply_4(v_toBind_3178_, lean_box(0), lean_box(0), v___x_3199_, v___f_3195_);
return v___x_3200_;
}
else
{
lean_object* v_toPure_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; 
lean_dec(v_recvIdx_3188_);
lean_dec(v_sendIdx_3187_);
lean_dec(v_bufCount_3186_);
lean_dec_ref(v_buf_3185_);
lean_dec(v_capacity_3184_);
lean_dec_ref(v_consumers_3183_);
lean_dec_ref(v_producers_3182_);
lean_dec(v_inst_3180_);
lean_dec(v_toBind_3178_);
lean_dec(v_inst_3177_);
v_toPure_3201_ = lean_ctor_get(v_toApplicative_3176_, 1);
lean_inc(v_toPure_3201_);
lean_dec_ref(v_toApplicative_3176_);
v___x_3202_ = lean_box(0);
v___x_3203_ = lean_apply_2(v_toPure_3201_, lean_box(0), v___x_3202_);
return v___x_3203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4___boxed(lean_object* v_toApplicative_3204_, lean_object* v_inst_3205_, lean_object* v_toBind_3206_, lean_object* v_a_3207_, lean_object* v_inst_3208_, lean_object* v_a_3209_){
_start:
{
lean_object* v_res_3210_; 
v_res_3210_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4(v_toApplicative_3204_, v_inst_3205_, v_toBind_3206_, v_a_3207_, v_inst_3208_, v_a_3209_);
lean_dec(v_a_3207_);
return v_res_3210_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg(lean_object* v_inst_3211_, lean_object* v_inst_3212_, lean_object* v_inst_3213_, lean_object* v_a_3214_){
_start:
{
lean_object* v_toApplicative_3215_; lean_object* v_toBind_3216_; lean_object* v___f_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; 
v_toApplicative_3215_ = lean_ctor_get(v_inst_3211_, 0);
lean_inc_ref(v_toApplicative_3215_);
v_toBind_3216_ = lean_ctor_get(v_inst_3211_, 1);
lean_inc_n(v_toBind_3216_, 2);
lean_dec_ref(v_inst_3211_);
lean_inc_n(v_a_3214_, 2);
lean_inc(v_inst_3212_);
v___f_3217_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_3217_, 0, v_toApplicative_3215_);
lean_closure_set(v___f_3217_, 1, v_inst_3212_);
lean_closure_set(v___f_3217_, 2, v_toBind_3216_);
lean_closure_set(v___f_3217_, 3, v_a_3214_);
lean_closure_set(v___f_3217_, 4, v_inst_3213_);
v___x_3218_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3218_, 0, lean_box(0));
lean_closure_set(v___x_3218_, 1, lean_box(0));
lean_closure_set(v___x_3218_, 2, v_a_3214_);
v___x_3219_ = lean_apply_2(v_inst_3212_, lean_box(0), v___x_3218_);
v___x_3220_ = lean_apply_4(v_toBind_3216_, lean_box(0), lean_box(0), v___x_3219_, v___f_3217_);
return v___x_3220_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg___boxed(lean_object* v_inst_3221_, lean_object* v_inst_3222_, lean_object* v_inst_3223_, lean_object* v_a_3224_){
_start:
{
lean_object* v_res_3225_; 
v_res_3225_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg(v_inst_3221_, v_inst_3222_, v_inst_3223_, v_a_3224_);
lean_dec(v_a_3224_);
return v_res_3225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27(lean_object* v_m_3226_, lean_object* v_00_u03b1_3227_, lean_object* v_inst_3228_, lean_object* v_inst_3229_, lean_object* v_inst_3230_, lean_object* v_a_3231_){
_start:
{
lean_object* v___x_3232_; 
v___x_3232_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___redArg(v_inst_3228_, v_inst_3229_, v_inst_3230_, v_a_3231_);
return v___x_3232_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___boxed(lean_object* v_m_3233_, lean_object* v_00_u03b1_3234_, lean_object* v_inst_3235_, lean_object* v_inst_3236_, lean_object* v_inst_3237_, lean_object* v_a_3238_){
_start:
{
lean_object* v_res_3239_; 
v_res_3239_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27(v_m_3233_, v_00_u03b1_3234_, v_inst_3235_, v_inst_3236_, v_inst_3237_, v_a_3238_);
lean_dec(v_a_3238_);
return v_res_3239_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg(lean_object* v_a_3240_){
_start:
{
lean_object* v___x_3242_; lean_object* v_producers_3243_; lean_object* v_consumers_3244_; lean_object* v_capacity_3245_; lean_object* v_buf_3246_; lean_object* v_bufCount_3247_; lean_object* v_sendIdx_3248_; lean_object* v_recvIdx_3249_; uint8_t v_closed_3250_; lean_object* v___x_3252_; uint8_t v_isShared_3253_; uint8_t v_isSharedCheck_3282_; 
v___x_3242_ = lean_st_ref_get(v_a_3240_);
v_producers_3243_ = lean_ctor_get(v___x_3242_, 0);
v_consumers_3244_ = lean_ctor_get(v___x_3242_, 1);
v_capacity_3245_ = lean_ctor_get(v___x_3242_, 2);
v_buf_3246_ = lean_ctor_get(v___x_3242_, 3);
v_bufCount_3247_ = lean_ctor_get(v___x_3242_, 4);
v_sendIdx_3248_ = lean_ctor_get(v___x_3242_, 5);
v_recvIdx_3249_ = lean_ctor_get(v___x_3242_, 6);
v_closed_3250_ = lean_ctor_get_uint8(v___x_3242_, sizeof(void*)*7);
v_isSharedCheck_3282_ = !lean_is_exclusive(v___x_3242_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3252_ = v___x_3242_;
v_isShared_3253_ = v_isSharedCheck_3282_;
goto v_resetjp_3251_;
}
else
{
lean_inc(v_recvIdx_3249_);
lean_inc(v_sendIdx_3248_);
lean_inc(v_bufCount_3247_);
lean_inc(v_buf_3246_);
lean_inc(v_capacity_3245_);
lean_inc(v_consumers_3244_);
lean_inc(v_producers_3243_);
lean_dec(v___x_3242_);
v___x_3252_ = lean_box(0);
v_isShared_3253_ = v_isSharedCheck_3282_;
goto v_resetjp_3251_;
}
v_resetjp_3251_:
{
lean_object* v___x_3254_; uint8_t v___x_3255_; 
v___x_3254_ = lean_unsigned_to_nat(0u);
v___x_3255_ = lean_nat_dec_eq(v_bufCount_3247_, v___x_3254_);
if (v___x_3255_ == 0)
{
uint8_t v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v_st_3261_; lean_object* v___y_3262_; lean_object* v___y_3265_; lean_object* v___x_3278_; lean_object* v___x_3279_; uint8_t v___x_3280_; 
v___x_3256_ = 1;
v___x_3257_ = lean_array_fget_borrowed(v_buf_3246_, v_recvIdx_3249_);
v___x_3258_ = lean_box(0);
v___x_3259_ = lean_st_ref_swap(v___x_3257_, v___x_3258_);
v___x_3278_ = lean_unsigned_to_nat(1u);
v___x_3279_ = lean_nat_add(v_recvIdx_3249_, v___x_3278_);
lean_dec(v_recvIdx_3249_);
v___x_3280_ = lean_nat_dec_eq(v___x_3279_, v_capacity_3245_);
if (v___x_3280_ == 0)
{
v___y_3265_ = v___x_3279_;
goto v___jp_3264_;
}
else
{
lean_dec(v___x_3279_);
v___y_3265_ = v___x_3254_;
goto v___jp_3264_;
}
v___jp_3260_:
{
lean_object* v___x_3263_; 
v___x_3263_ = lean_st_ref_swap(v___y_3262_, v_st_3261_);
lean_dec(v___x_3263_);
return v___x_3259_;
}
v___jp_3264_:
{
lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3269_; 
v___x_3266_ = lean_unsigned_to_nat(1u);
v___x_3267_ = lean_nat_sub(v_bufCount_3247_, v___x_3266_);
lean_dec(v_bufCount_3247_);
lean_inc(v___y_3265_);
lean_inc(v_sendIdx_3248_);
lean_inc(v___x_3267_);
lean_inc_ref(v_buf_3246_);
lean_inc(v_capacity_3245_);
lean_inc_ref(v_consumers_3244_);
lean_inc_ref(v_producers_3243_);
if (v_isShared_3253_ == 0)
{
lean_ctor_set(v___x_3252_, 6, v___y_3265_);
lean_ctor_set(v___x_3252_, 4, v___x_3267_);
v___x_3269_ = v___x_3252_;
goto v_reusejp_3268_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v_producers_3243_);
lean_ctor_set(v_reuseFailAlloc_3277_, 1, v_consumers_3244_);
lean_ctor_set(v_reuseFailAlloc_3277_, 2, v_capacity_3245_);
lean_ctor_set(v_reuseFailAlloc_3277_, 3, v_buf_3246_);
lean_ctor_set(v_reuseFailAlloc_3277_, 4, v___x_3267_);
lean_ctor_set(v_reuseFailAlloc_3277_, 5, v_sendIdx_3248_);
lean_ctor_set(v_reuseFailAlloc_3277_, 6, v___y_3265_);
lean_ctor_set_uint8(v_reuseFailAlloc_3277_, sizeof(void*)*7, v_closed_3250_);
v___x_3269_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3268_;
}
v_reusejp_3268_:
{
lean_object* v___x_3270_; 
v___x_3270_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3243_);
if (lean_obj_tag(v___x_3270_) == 1)
{
lean_object* v_val_3271_; lean_object* v_fst_3272_; lean_object* v_snd_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
lean_dec_ref(v___x_3269_);
v_val_3271_ = lean_ctor_get(v___x_3270_, 0);
lean_inc(v_val_3271_);
lean_dec_ref_known(v___x_3270_, 1);
v_fst_3272_ = lean_ctor_get(v_val_3271_, 0);
lean_inc(v_fst_3272_);
v_snd_3273_ = lean_ctor_get(v_val_3271_, 1);
lean_inc(v_snd_3273_);
lean_dec(v_val_3271_);
v___x_3274_ = lean_box(v___x_3256_);
v___x_3275_ = lean_io_promise_resolve(v___x_3274_, v_fst_3272_);
lean_dec(v_fst_3272_);
v___x_3276_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3276_, 0, v_snd_3273_);
lean_ctor_set(v___x_3276_, 1, v_consumers_3244_);
lean_ctor_set(v___x_3276_, 2, v_capacity_3245_);
lean_ctor_set(v___x_3276_, 3, v_buf_3246_);
lean_ctor_set(v___x_3276_, 4, v___x_3267_);
lean_ctor_set(v___x_3276_, 5, v_sendIdx_3248_);
lean_ctor_set(v___x_3276_, 6, v___y_3265_);
lean_ctor_set_uint8(v___x_3276_, sizeof(void*)*7, v_closed_3250_);
v_st_3261_ = v___x_3276_;
v___y_3262_ = v_a_3240_;
goto v___jp_3260_;
}
else
{
lean_dec(v___x_3270_);
lean_dec(v___x_3267_);
lean_dec(v___y_3265_);
lean_dec(v_sendIdx_3248_);
lean_dec_ref(v_buf_3246_);
lean_dec(v_capacity_3245_);
lean_dec_ref(v_consumers_3244_);
v_st_3261_ = v___x_3269_;
v___y_3262_ = v_a_3240_;
goto v___jp_3260_;
}
}
}
}
else
{
lean_object* v___x_3281_; 
lean_del_object(v___x_3252_);
lean_dec(v_recvIdx_3249_);
lean_dec(v_sendIdx_3248_);
lean_dec(v_bufCount_3247_);
lean_dec_ref(v_buf_3246_);
lean_dec(v_capacity_3245_);
lean_dec_ref(v_consumers_3244_);
lean_dec_ref(v_producers_3243_);
v___x_3281_ = lean_box(0);
return v___x_3281_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg___boxed(lean_object* v_a_3283_, lean_object* v___y_3284_){
_start:
{
lean_object* v_res_3285_; 
v_res_3285_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg(v_a_3283_);
lean_dec(v_a_3283_);
return v_res_3285_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0(lean_object* v_00_u03b1_3286_, lean_object* v_a_3287_){
_start:
{
lean_object* v___x_3289_; 
v___x_3289_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg(v_a_3287_);
return v___x_3289_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___boxed(lean_object* v_00_u03b1_3290_, lean_object* v_a_3291_, lean_object* v___y_3292_){
_start:
{
lean_object* v_res_3293_; 
v_res_3293_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0(v_00_u03b1_3290_, v_a_3291_);
lean_dec(v_a_3291_);
return v_res_3293_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg(lean_object* v_ch_3295_){
_start:
{
lean_object* v___f_3297_; lean_object* v___x_3298_; 
v___f_3297_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___closed__0));
v___x_3298_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_3295_, v___f_3297_);
return v___x_3298_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg___boxed(lean_object* v_ch_3299_, lean_object* v_a_3300_){
_start:
{
lean_object* v_res_3301_; 
v_res_3301_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg(v_ch_3299_);
return v_res_3301_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv(lean_object* v_00_u03b1_3302_, lean_object* v_ch_3303_){
_start:
{
lean_object* v___x_3305_; 
v___x_3305_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg(v_ch_3303_);
return v___x_3305_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___boxed(lean_object* v_00_u03b1_3306_, lean_object* v_ch_3307_, lean_object* v_a_3308_){
_start:
{
lean_object* v_res_3309_; 
v_res_3309_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv(v_00_u03b1_3306_, v_ch_3307_);
return v_res_3309_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1(lean_object* v___f_3310_, lean_object* v___y_3311_){
_start:
{
lean_object* v___x_3313_; 
v___x_3313_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_spec__0___redArg(v___y_3311_);
if (lean_obj_tag(v___x_3313_) == 1)
{
lean_object* v___x_3314_; 
lean_dec_ref(v___f_3310_);
v___x_3314_ = lean_task_pure(v___x_3313_);
return v___x_3314_;
}
else
{
lean_object* v___x_3315_; uint8_t v_closed_3316_; 
lean_dec(v___x_3313_);
v___x_3315_ = lean_st_ref_get(v___y_3311_);
v_closed_3316_ = lean_ctor_get_uint8(v___x_3315_, sizeof(void*)*7);
lean_dec(v___x_3315_);
if (v_closed_3316_ == 0)
{
lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v_producers_3319_; lean_object* v_consumers_3320_; lean_object* v_capacity_3321_; lean_object* v_buf_3322_; lean_object* v_bufCount_3323_; lean_object* v_sendIdx_3324_; lean_object* v_recvIdx_3325_; uint8_t v_closed_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3340_; 
v___x_3317_ = lean_io_promise_new();
v___x_3318_ = lean_st_ref_take(v___y_3311_);
v_producers_3319_ = lean_ctor_get(v___x_3318_, 0);
v_consumers_3320_ = lean_ctor_get(v___x_3318_, 1);
v_capacity_3321_ = lean_ctor_get(v___x_3318_, 2);
v_buf_3322_ = lean_ctor_get(v___x_3318_, 3);
v_bufCount_3323_ = lean_ctor_get(v___x_3318_, 4);
v_sendIdx_3324_ = lean_ctor_get(v___x_3318_, 5);
v_recvIdx_3325_ = lean_ctor_get(v___x_3318_, 6);
v_closed_3326_ = lean_ctor_get_uint8(v___x_3318_, sizeof(void*)*7);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3318_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3328_ = v___x_3318_;
v_isShared_3329_ = v_isSharedCheck_3340_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_recvIdx_3325_);
lean_inc(v_sendIdx_3324_);
lean_inc(v_bufCount_3323_);
lean_inc(v_buf_3322_);
lean_inc(v_capacity_3321_);
lean_inc(v_consumers_3320_);
lean_inc(v_producers_3319_);
lean_dec(v___x_3318_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3340_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3334_; 
v___x_3330_ = lean_box(0);
lean_inc(v___x_3317_);
v___x_3331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3331_, 0, v___x_3317_);
lean_ctor_set(v___x_3331_, 1, v___x_3330_);
v___x_3332_ = l_Std_Queue_enqueue___redArg(v___x_3331_, v_consumers_3320_);
if (v_isShared_3329_ == 0)
{
lean_ctor_set(v___x_3328_, 1, v___x_3332_);
v___x_3334_ = v___x_3328_;
goto v_reusejp_3333_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_producers_3319_);
lean_ctor_set(v_reuseFailAlloc_3339_, 1, v___x_3332_);
lean_ctor_set(v_reuseFailAlloc_3339_, 2, v_capacity_3321_);
lean_ctor_set(v_reuseFailAlloc_3339_, 3, v_buf_3322_);
lean_ctor_set(v_reuseFailAlloc_3339_, 4, v_bufCount_3323_);
lean_ctor_set(v_reuseFailAlloc_3339_, 5, v_sendIdx_3324_);
lean_ctor_set(v_reuseFailAlloc_3339_, 6, v_recvIdx_3325_);
lean_ctor_set_uint8(v_reuseFailAlloc_3339_, sizeof(void*)*7, v_closed_3326_);
v___x_3334_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3333_;
}
v_reusejp_3333_:
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3335_ = lean_st_ref_put(v___y_3311_, v___x_3334_);
v___x_3336_ = lean_io_promise_result_opt(v___x_3317_);
lean_dec(v___x_3317_);
v___x_3337_ = lean_unsigned_to_nat(0u);
v___x_3338_ = lean_io_bind_task(v___x_3336_, v___f_3310_, v___x_3337_, v_closed_3316_);
return v___x_3338_;
}
}
}
else
{
lean_object* v___x_3341_; 
lean_dec_ref(v___f_3310_);
v___x_3341_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0);
return v___x_3341_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1___boxed(lean_object* v___f_3342_, lean_object* v___y_3343_, lean_object* v___y_3344_){
_start:
{
lean_object* v_res_3345_; 
v_res_3345_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1(v___f_3342_, v___y_3343_);
lean_dec(v___y_3343_);
return v_res_3345_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0(lean_object* v_ch_3346_, lean_object* v_res_3347_){
_start:
{
if (lean_obj_tag(v_res_3347_) == 0)
{
lean_dec_ref(v_ch_3346_);
goto v___jp_3349_;
}
else
{
lean_object* v_val_3351_; uint8_t v___x_3352_; 
v_val_3351_ = lean_ctor_get(v_res_3347_, 0);
v___x_3352_ = lean_unbox(v_val_3351_);
if (v___x_3352_ == 0)
{
lean_dec_ref(v_ch_3346_);
goto v___jp_3349_;
}
else
{
lean_object* v___x_3353_; 
v___x_3353_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(v_ch_3346_);
return v___x_3353_;
}
}
v___jp_3349_:
{
lean_object* v___x_3350_; 
v___x_3350_ = lean_obj_once(&l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0, &l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg___lam__1___closed__0);
return v___x_3350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0___boxed(lean_object* v_ch_3354_, lean_object* v_res_3355_, lean_object* v___y_3356_){
_start:
{
lean_object* v_res_3357_; 
v_res_3357_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0(v_ch_3354_, v_res_3355_);
lean_dec(v_res_3355_);
return v_res_3357_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(lean_object* v_ch_3358_){
_start:
{
lean_object* v___f_3360_; lean_object* v___f_3361_; lean_object* v___x_3362_; 
lean_inc_ref(v_ch_3358_);
v___f_3360_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3360_, 0, v_ch_3358_);
v___f_3361_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3361_, 0, v___f_3360_);
v___x_3362_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend_spec__1___redArg(v_ch_3358_, v___f_3361_);
return v___x_3362_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg___boxed(lean_object* v_ch_3363_, lean_object* v_a_3364_){
_start:
{
lean_object* v_res_3365_; 
v_res_3365_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(v_ch_3363_);
return v_res_3365_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv(lean_object* v_00_u03b1_3366_, lean_object* v_ch_3367_){
_start:
{
lean_object* v___x_3369_; 
v___x_3369_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(v_ch_3367_);
return v___x_3369_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___boxed(lean_object* v_00_u03b1_3370_, lean_object* v_ch_3371_, lean_object* v_a_3372_){
_start:
{
lean_object* v_res_3373_; 
v_res_3373_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv(v_00_u03b1_3370_, v_ch_3371_);
return v_res_3373_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0(lean_object* v_toApplicative_3374_, lean_object* v_a_3375_){
_start:
{
lean_object* v_bufCount_3376_; uint8_t v_closed_3377_; uint8_t v___y_3379_; lean_object* v___x_3383_; uint8_t v___x_3384_; 
v_bufCount_3376_ = lean_ctor_get(v_a_3375_, 4);
v_closed_3377_ = lean_ctor_get_uint8(v_a_3375_, sizeof(void*)*7);
v___x_3383_ = lean_unsigned_to_nat(0u);
v___x_3384_ = lean_nat_dec_eq(v_bufCount_3376_, v___x_3383_);
if (v___x_3384_ == 0)
{
uint8_t v___x_3385_; 
v___x_3385_ = 1;
v___y_3379_ = v___x_3385_;
goto v___jp_3378_;
}
else
{
v___y_3379_ = v_closed_3377_;
goto v___jp_3378_;
}
v___jp_3378_:
{
lean_object* v_toPure_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; 
v_toPure_3380_ = lean_ctor_get(v_toApplicative_3374_, 1);
lean_inc(v_toPure_3380_);
lean_dec_ref(v_toApplicative_3374_);
v___x_3381_ = lean_box(v___y_3379_);
v___x_3382_ = lean_apply_2(v_toPure_3380_, lean_box(0), v___x_3381_);
return v___x_3382_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_3386_, lean_object* v_a_3387_){
_start:
{
lean_object* v_res_3388_; 
v_res_3388_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0(v_toApplicative_3386_, v_a_3387_);
lean_dec_ref(v_a_3387_);
return v_res_3388_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg(lean_object* v_inst_3389_, lean_object* v_inst_3390_, lean_object* v_a_3391_){
_start:
{
lean_object* v_toApplicative_3392_; lean_object* v_toBind_3393_; lean_object* v___f_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; 
v_toApplicative_3392_ = lean_ctor_get(v_inst_3389_, 0);
lean_inc_ref(v_toApplicative_3392_);
v_toBind_3393_ = lean_ctor_get(v_inst_3389_, 1);
lean_inc(v_toBind_3393_);
lean_dec_ref(v_inst_3389_);
v___f_3394_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3394_, 0, v_toApplicative_3392_);
lean_inc(v_a_3391_);
v___x_3395_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3395_, 0, lean_box(0));
lean_closure_set(v___x_3395_, 1, lean_box(0));
lean_closure_set(v___x_3395_, 2, v_a_3391_);
v___x_3396_ = lean_apply_2(v_inst_3390_, lean_box(0), v___x_3395_);
v___x_3397_ = lean_apply_4(v_toBind_3393_, lean_box(0), lean_box(0), v___x_3396_, v___f_3394_);
return v___x_3397_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___boxed(lean_object* v_inst_3398_, lean_object* v_inst_3399_, lean_object* v_a_3400_){
_start:
{
lean_object* v_res_3401_; 
v_res_3401_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg(v_inst_3398_, v_inst_3399_, v_a_3400_);
lean_dec(v_a_3400_);
return v_res_3401_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27(lean_object* v_m_3402_, lean_object* v_00_u03b1_3403_, lean_object* v_inst_3404_, lean_object* v_inst_3405_, lean_object* v_a_3406_){
_start:
{
lean_object* v_toApplicative_3407_; lean_object* v_toBind_3408_; lean_object* v___f_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; 
v_toApplicative_3407_ = lean_ctor_get(v_inst_3404_, 0);
lean_inc_ref(v_toApplicative_3407_);
v_toBind_3408_ = lean_ctor_get(v_inst_3404_, 1);
lean_inc(v_toBind_3408_);
lean_dec_ref(v_inst_3404_);
v___f_3409_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3409_, 0, v_toApplicative_3407_);
lean_inc(v_a_3406_);
v___x_3410_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3410_, 0, lean_box(0));
lean_closure_set(v___x_3410_, 1, lean_box(0));
lean_closure_set(v___x_3410_, 2, v_a_3406_);
v___x_3411_ = lean_apply_2(v_inst_3405_, lean_box(0), v___x_3410_);
v___x_3412_ = lean_apply_4(v_toBind_3408_, lean_box(0), lean_box(0), v___x_3411_, v___f_3409_);
return v___x_3412_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27___boxed(lean_object* v_m_3413_, lean_object* v_00_u03b1_3414_, lean_object* v_inst_3415_, lean_object* v_inst_3416_, lean_object* v_a_3417_){
_start:
{
lean_object* v_res_3418_; 
v_res_3418_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvReady_x27(v_m_3413_, v_00_u03b1_3414_, v_inst_3415_, v_inst_3416_, v_a_3417_);
lean_dec(v_a_3417_);
return v_res_3418_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg(lean_object* v_a_3419_){
_start:
{
lean_object* v___x_3421_; lean_object* v_producers_3422_; lean_object* v_consumers_3423_; lean_object* v_capacity_3424_; lean_object* v_buf_3425_; lean_object* v_bufCount_3426_; lean_object* v_sendIdx_3427_; lean_object* v_recvIdx_3428_; uint8_t v_closed_3429_; lean_object* v___x_3431_; uint8_t v_isShared_3432_; uint8_t v_isSharedCheck_3463_; 
v___x_3421_ = lean_st_ref_get(v_a_3419_);
v_producers_3422_ = lean_ctor_get(v___x_3421_, 0);
v_consumers_3423_ = lean_ctor_get(v___x_3421_, 1);
v_capacity_3424_ = lean_ctor_get(v___x_3421_, 2);
v_buf_3425_ = lean_ctor_get(v___x_3421_, 3);
v_bufCount_3426_ = lean_ctor_get(v___x_3421_, 4);
v_sendIdx_3427_ = lean_ctor_get(v___x_3421_, 5);
v_recvIdx_3428_ = lean_ctor_get(v___x_3421_, 6);
v_closed_3429_ = lean_ctor_get_uint8(v___x_3421_, sizeof(void*)*7);
v_isSharedCheck_3463_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3463_ == 0)
{
v___x_3431_ = v___x_3421_;
v_isShared_3432_ = v_isSharedCheck_3463_;
goto v_resetjp_3430_;
}
else
{
lean_inc(v_recvIdx_3428_);
lean_inc(v_sendIdx_3427_);
lean_inc(v_bufCount_3426_);
lean_inc(v_buf_3425_);
lean_inc(v_capacity_3424_);
lean_inc(v_consumers_3423_);
lean_inc(v_producers_3422_);
lean_dec(v___x_3421_);
v___x_3431_ = lean_box(0);
v_isShared_3432_ = v_isSharedCheck_3463_;
goto v_resetjp_3430_;
}
v_resetjp_3430_:
{
lean_object* v___x_3433_; uint8_t v___x_3434_; 
v___x_3433_ = lean_unsigned_to_nat(0u);
v___x_3434_ = lean_nat_dec_eq(v_bufCount_3426_, v___x_3433_);
if (v___x_3434_ == 0)
{
uint8_t v___x_3435_; lean_object* v___x_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v_st_3440_; lean_object* v___y_3441_; lean_object* v___y_3445_; lean_object* v___x_3458_; lean_object* v___x_3459_; uint8_t v___x_3460_; 
v___x_3435_ = 1;
v___x_3436_ = lean_array_fget_borrowed(v_buf_3425_, v_recvIdx_3428_);
v___x_3437_ = lean_box(0);
v___x_3438_ = lean_st_ref_swap(v___x_3436_, v___x_3437_);
v___x_3458_ = lean_unsigned_to_nat(1u);
v___x_3459_ = lean_nat_add(v_recvIdx_3428_, v___x_3458_);
lean_dec(v_recvIdx_3428_);
v___x_3460_ = lean_nat_dec_eq(v___x_3459_, v_capacity_3424_);
if (v___x_3460_ == 0)
{
v___y_3445_ = v___x_3459_;
goto v___jp_3444_;
}
else
{
lean_dec(v___x_3459_);
v___y_3445_ = v___x_3433_;
goto v___jp_3444_;
}
v___jp_3439_:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3442_ = lean_st_ref_swap(v___y_3441_, v_st_3440_);
lean_dec(v___x_3442_);
v___x_3443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3443_, 0, v___x_3438_);
return v___x_3443_;
}
v___jp_3444_:
{
lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3449_; 
v___x_3446_ = lean_unsigned_to_nat(1u);
v___x_3447_ = lean_nat_sub(v_bufCount_3426_, v___x_3446_);
lean_dec(v_bufCount_3426_);
lean_inc(v___y_3445_);
lean_inc(v_sendIdx_3427_);
lean_inc(v___x_3447_);
lean_inc_ref(v_buf_3425_);
lean_inc(v_capacity_3424_);
lean_inc_ref(v_consumers_3423_);
lean_inc_ref(v_producers_3422_);
if (v_isShared_3432_ == 0)
{
lean_ctor_set(v___x_3431_, 6, v___y_3445_);
lean_ctor_set(v___x_3431_, 4, v___x_3447_);
v___x_3449_ = v___x_3431_;
goto v_reusejp_3448_;
}
else
{
lean_object* v_reuseFailAlloc_3457_; 
v_reuseFailAlloc_3457_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3457_, 0, v_producers_3422_);
lean_ctor_set(v_reuseFailAlloc_3457_, 1, v_consumers_3423_);
lean_ctor_set(v_reuseFailAlloc_3457_, 2, v_capacity_3424_);
lean_ctor_set(v_reuseFailAlloc_3457_, 3, v_buf_3425_);
lean_ctor_set(v_reuseFailAlloc_3457_, 4, v___x_3447_);
lean_ctor_set(v_reuseFailAlloc_3457_, 5, v_sendIdx_3427_);
lean_ctor_set(v_reuseFailAlloc_3457_, 6, v___y_3445_);
lean_ctor_set_uint8(v_reuseFailAlloc_3457_, sizeof(void*)*7, v_closed_3429_);
v___x_3449_ = v_reuseFailAlloc_3457_;
goto v_reusejp_3448_;
}
v_reusejp_3448_:
{
lean_object* v___x_3450_; 
v___x_3450_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3422_);
if (lean_obj_tag(v___x_3450_) == 1)
{
lean_object* v_val_3451_; lean_object* v_fst_3452_; lean_object* v_snd_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; 
lean_dec_ref(v___x_3449_);
v_val_3451_ = lean_ctor_get(v___x_3450_, 0);
lean_inc(v_val_3451_);
lean_dec_ref_known(v___x_3450_, 1);
v_fst_3452_ = lean_ctor_get(v_val_3451_, 0);
lean_inc(v_fst_3452_);
v_snd_3453_ = lean_ctor_get(v_val_3451_, 1);
lean_inc(v_snd_3453_);
lean_dec(v_val_3451_);
v___x_3454_ = lean_box(v___x_3435_);
v___x_3455_ = lean_io_promise_resolve(v___x_3454_, v_fst_3452_);
lean_dec(v_fst_3452_);
v___x_3456_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3456_, 0, v_snd_3453_);
lean_ctor_set(v___x_3456_, 1, v_consumers_3423_);
lean_ctor_set(v___x_3456_, 2, v_capacity_3424_);
lean_ctor_set(v___x_3456_, 3, v_buf_3425_);
lean_ctor_set(v___x_3456_, 4, v___x_3447_);
lean_ctor_set(v___x_3456_, 5, v_sendIdx_3427_);
lean_ctor_set(v___x_3456_, 6, v___y_3445_);
lean_ctor_set_uint8(v___x_3456_, sizeof(void*)*7, v_closed_3429_);
v_st_3440_ = v___x_3456_;
v___y_3441_ = v_a_3419_;
goto v___jp_3439_;
}
else
{
lean_dec(v___x_3450_);
lean_dec(v___x_3447_);
lean_dec(v___y_3445_);
lean_dec(v_sendIdx_3427_);
lean_dec_ref(v_buf_3425_);
lean_dec(v_capacity_3424_);
lean_dec_ref(v_consumers_3423_);
v_st_3440_ = v___x_3449_;
v___y_3441_ = v_a_3419_;
goto v___jp_3439_;
}
}
}
}
else
{
lean_object* v___x_3461_; lean_object* v___x_3462_; 
lean_del_object(v___x_3431_);
lean_dec(v_recvIdx_3428_);
lean_dec(v_sendIdx_3427_);
lean_dec(v_bufCount_3426_);
lean_dec_ref(v_buf_3425_);
lean_dec(v_capacity_3424_);
lean_dec_ref(v_consumers_3423_);
lean_dec_ref(v_producers_3422_);
v___x_3461_ = lean_box(0);
v___x_3462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3462_, 0, v___x_3461_);
return v___x_3462_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg___boxed(lean_object* v_a_3464_, lean_object* v___y_3465_){
_start:
{
lean_object* v_res_3466_; 
v_res_3466_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg(v_a_3464_);
lean_dec(v_a_3464_);
return v_res_3466_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0(lean_object* v_00_u03b1_3467_, lean_object* v_a_3468_){
_start:
{
lean_object* v___x_3470_; 
v___x_3470_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg(v_a_3468_);
return v___x_3470_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___boxed(lean_object* v_00_u03b1_3471_, lean_object* v_a_3472_, lean_object* v___y_3473_){
_start:
{
lean_object* v_res_3474_; 
v_res_3474_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0(v_00_u03b1_3471_, v_a_3472_);
lean_dec(v_a_3472_);
return v_res_3474_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg(lean_object* v_w_3475_, lean_object* v_lose_3476_){
_start:
{
lean_object* v_finished_3478_; lean_object* v_promise_3479_; lean_object* v___x_3480_; uint8_t v___y_3482_; uint8_t v___x_3490_; 
v_finished_3478_ = lean_ctor_get(v_w_3475_, 0);
v_promise_3479_ = lean_ctor_get(v_w_3475_, 1);
v___x_3480_ = lean_st_ref_take(v_finished_3478_);
v___x_3490_ = lean_unbox(v___x_3480_);
lean_dec(v___x_3480_);
if (v___x_3490_ == 0)
{
uint8_t v___x_3491_; 
v___x_3491_ = 1;
v___y_3482_ = v___x_3491_;
goto v___jp_3481_;
}
else
{
uint8_t v___x_3492_; 
v___x_3492_ = 0;
v___y_3482_ = v___x_3492_;
goto v___jp_3481_;
}
v___jp_3481_:
{
uint8_t v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; 
v___x_3483_ = 1;
v___x_3484_ = lean_box(v___x_3483_);
v___x_3485_ = lean_st_ref_put(v_finished_3478_, v___x_3484_);
if (v___y_3482_ == 0)
{
lean_object* v___x_3486_; 
v___x_3486_ = lean_apply_1(v_lose_3476_, lean_box(0));
return v___x_3486_;
}
else
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; 
lean_dec_ref(v_lose_3476_);
v___x_3487_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__2));
v___x_3488_ = lean_io_promise_resolve(v___x_3487_, v_promise_3479_);
v___x_3489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3489_, 0, v___x_3488_);
return v___x_3489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg___boxed(lean_object* v_w_3493_, lean_object* v_lose_3494_, lean_object* v___y_3495_){
_start:
{
lean_object* v_res_3496_; 
v_res_3496_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg(v_w_3493_, v_lose_3494_);
lean_dec_ref(v_w_3493_);
return v_res_3496_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1(lean_object* v_00_u03b1_3497_, lean_object* v_w_3498_, lean_object* v_lose_3499_){
_start:
{
lean_object* v___x_3501_; 
v___x_3501_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg(v_w_3498_, v_lose_3499_);
return v___x_3501_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___boxed(lean_object* v_00_u03b1_3502_, lean_object* v_w_3503_, lean_object* v_lose_3504_, lean_object* v___y_3505_){
_start:
{
lean_object* v_res_3506_; 
v_res_3506_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1(v_00_u03b1_3502_, v_w_3503_, v_lose_3504_);
lean_dec_ref(v_w_3503_);
return v_res_3506_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg(lean_object* v_w_3507_, lean_object* v_lose_3508_, lean_object* v___y_3509_){
_start:
{
lean_object* v_finished_3511_; lean_object* v_promise_3512_; lean_object* v___x_3513_; uint8_t v___y_3515_; uint8_t v___x_3531_; 
v_finished_3511_ = lean_ctor_get(v_w_3507_, 0);
v_promise_3512_ = lean_ctor_get(v_w_3507_, 1);
v___x_3513_ = lean_st_ref_take(v_finished_3511_);
v___x_3531_ = lean_unbox(v___x_3513_);
lean_dec(v___x_3513_);
if (v___x_3531_ == 0)
{
uint8_t v___x_3532_; 
v___x_3532_ = 1;
v___y_3515_ = v___x_3532_;
goto v___jp_3514_;
}
else
{
uint8_t v___x_3533_; 
v___x_3533_ = 0;
v___y_3515_ = v___x_3533_;
goto v___jp_3514_;
}
v___jp_3514_:
{
uint8_t v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3516_ = 1;
v___x_3517_ = lean_box(v___x_3516_);
v___x_3518_ = lean_st_ref_put(v_finished_3511_, v___x_3517_);
if (v___y_3515_ == 0)
{
lean_object* v___x_3519_; 
lean_inc(v___y_3509_);
v___x_3519_ = lean_apply_2(v_lose_3508_, v___y_3509_, lean_box(0));
return v___x_3519_;
}
else
{
lean_object* v___x_3520_; lean_object* v_a_3521_; lean_object* v___x_3523_; uint8_t v_isShared_3524_; uint8_t v_isSharedCheck_3530_; 
lean_dec_ref(v_lose_3508_);
v___x_3520_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__0___redArg(v___y_3509_);
v_a_3521_ = lean_ctor_get(v___x_3520_, 0);
v_isSharedCheck_3530_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3530_ == 0)
{
v___x_3523_ = v___x_3520_;
v_isShared_3524_ = v_isSharedCheck_3530_;
goto v_resetjp_3522_;
}
else
{
lean_inc(v_a_3521_);
lean_dec(v___x_3520_);
v___x_3523_ = lean_box(0);
v_isShared_3524_ = v_isSharedCheck_3530_;
goto v_resetjp_3522_;
}
v_resetjp_3522_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3528_; 
v___x_3525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3525_, 0, v_a_3521_);
v___x_3526_ = lean_io_promise_resolve(v___x_3525_, v_promise_3512_);
if (v_isShared_3524_ == 0)
{
lean_ctor_set(v___x_3523_, 0, v___x_3526_);
v___x_3528_ = v___x_3523_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v___x_3526_);
v___x_3528_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
return v___x_3528_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg___boxed(lean_object* v_w_3534_, lean_object* v_lose_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_){
_start:
{
lean_object* v_res_3538_; 
v_res_3538_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg(v_w_3534_, v_lose_3535_, v___y_3536_);
lean_dec(v___y_3536_);
lean_dec_ref(v_w_3534_);
return v_res_3538_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2(lean_object* v_00_u03b1_3539_, lean_object* v_w_3540_, lean_object* v_lose_3541_, lean_object* v___y_3542_){
_start:
{
lean_object* v___x_3544_; 
v___x_3544_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg(v_w_3540_, v_lose_3541_, v___y_3542_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___boxed(lean_object* v_00_u03b1_3545_, lean_object* v_w_3546_, lean_object* v_lose_3547_, lean_object* v___y_3548_, lean_object* v___y_3549_){
_start:
{
lean_object* v_res_3550_; 
v_res_3550_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2(v_00_u03b1_3545_, v_w_3546_, v_lose_3547_, v___y_3548_);
lean_dec(v___y_3548_);
lean_dec_ref(v_w_3546_);
return v_res_3550_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg(lean_object* v_mutex_3551_, lean_object* v_k_3552_){
_start:
{
lean_object* v_ref_3554_; lean_object* v_mutex_3555_; lean_object* v___x_3556_; lean_object* v_r_3557_; 
v_ref_3554_ = lean_ctor_get(v_mutex_3551_, 0);
lean_inc(v_ref_3554_);
v_mutex_3555_ = lean_ctor_get(v_mutex_3551_, 1);
lean_inc(v_mutex_3555_);
lean_dec_ref(v_mutex_3551_);
v___x_3556_ = lean_io_basemutex_lock(v_mutex_3555_);
v_r_3557_ = lean_apply_2(v_k_3552_, v_ref_3554_, lean_box(0));
if (lean_obj_tag(v_r_3557_) == 0)
{
lean_object* v_a_3558_; lean_object* v___x_3560_; uint8_t v_isShared_3561_; uint8_t v_isSharedCheck_3566_; 
v_a_3558_ = lean_ctor_get(v_r_3557_, 0);
v_isSharedCheck_3566_ = !lean_is_exclusive(v_r_3557_);
if (v_isSharedCheck_3566_ == 0)
{
v___x_3560_ = v_r_3557_;
v_isShared_3561_ = v_isSharedCheck_3566_;
goto v_resetjp_3559_;
}
else
{
lean_inc(v_a_3558_);
lean_dec(v_r_3557_);
v___x_3560_ = lean_box(0);
v_isShared_3561_ = v_isSharedCheck_3566_;
goto v_resetjp_3559_;
}
v_resetjp_3559_:
{
lean_object* v___x_3562_; lean_object* v___x_3564_; 
v___x_3562_ = lean_io_basemutex_unlock(v_mutex_3555_);
lean_dec(v_mutex_3555_);
if (v_isShared_3561_ == 0)
{
v___x_3564_ = v___x_3560_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v_a_3558_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
else
{
lean_object* v_a_3567_; lean_object* v___x_3569_; uint8_t v_isShared_3570_; uint8_t v_isSharedCheck_3575_; 
v_a_3567_ = lean_ctor_get(v_r_3557_, 0);
v_isSharedCheck_3575_ = !lean_is_exclusive(v_r_3557_);
if (v_isSharedCheck_3575_ == 0)
{
v___x_3569_ = v_r_3557_;
v_isShared_3570_ = v_isSharedCheck_3575_;
goto v_resetjp_3568_;
}
else
{
lean_inc(v_a_3567_);
lean_dec(v_r_3557_);
v___x_3569_ = lean_box(0);
v_isShared_3570_ = v_isSharedCheck_3575_;
goto v_resetjp_3568_;
}
v_resetjp_3568_:
{
lean_object* v___x_3571_; lean_object* v___x_3573_; 
v___x_3571_ = lean_io_basemutex_unlock(v_mutex_3555_);
lean_dec(v_mutex_3555_);
if (v_isShared_3570_ == 0)
{
v___x_3573_ = v___x_3569_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3574_; 
v_reuseFailAlloc_3574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3574_, 0, v_a_3567_);
v___x_3573_ = v_reuseFailAlloc_3574_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
return v___x_3573_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg___boxed(lean_object* v_mutex_3576_, lean_object* v_k_3577_, lean_object* v___y_3578_){
_start:
{
lean_object* v_res_3579_; 
v_res_3579_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg(v_mutex_3576_, v_k_3577_);
return v_res_3579_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3(lean_object* v_00_u03b1_3580_, lean_object* v_00_u03b2_3581_, lean_object* v_mutex_3582_, lean_object* v_k_3583_){
_start:
{
lean_object* v___x_3585_; 
v___x_3585_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg(v_mutex_3582_, v_k_3583_);
return v___x_3585_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___boxed(lean_object* v_00_u03b1_3586_, lean_object* v_00_u03b2_3587_, lean_object* v_mutex_3588_, lean_object* v_k_3589_, lean_object* v___y_3590_){
_start:
{
lean_object* v_res_3591_; 
v_res_3591_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3(v_00_u03b1_3586_, v_00_u03b2_3587_, v_mutex_3588_, v_k_3589_);
return v_res_3591_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0(lean_object* v___x_3592_){
_start:
{
lean_object* v___x_3594_; 
v___x_3594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3594_, 0, v___x_3592_);
return v___x_3594_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0___boxed(lean_object* v___x_3595_, lean_object* v___y_3596_){
_start:
{
lean_object* v_res_3597_; 
v_res_3597_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__0(v___x_3595_);
return v_res_3597_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2(uint8_t v_____do__lift_3598_, lean_object* v___y_3599_){
_start:
{
lean_object* v___x_3601_; lean_object* v_producers_3602_; lean_object* v_consumers_3603_; lean_object* v_capacity_3604_; lean_object* v_buf_3605_; lean_object* v_bufCount_3606_; lean_object* v_sendIdx_3607_; lean_object* v_recvIdx_3608_; uint8_t v_closed_3609_; lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3632_; 
v___x_3601_ = lean_st_ref_get(v___y_3599_);
v_producers_3602_ = lean_ctor_get(v___x_3601_, 0);
v_consumers_3603_ = lean_ctor_get(v___x_3601_, 1);
v_capacity_3604_ = lean_ctor_get(v___x_3601_, 2);
v_buf_3605_ = lean_ctor_get(v___x_3601_, 3);
v_bufCount_3606_ = lean_ctor_get(v___x_3601_, 4);
v_sendIdx_3607_ = lean_ctor_get(v___x_3601_, 5);
v_recvIdx_3608_ = lean_ctor_get(v___x_3601_, 6);
v_closed_3609_ = lean_ctor_get_uint8(v___x_3601_, sizeof(void*)*7);
v_isSharedCheck_3632_ = !lean_is_exclusive(v___x_3601_);
if (v_isSharedCheck_3632_ == 0)
{
v___x_3611_ = v___x_3601_;
v_isShared_3612_ = v_isSharedCheck_3632_;
goto v_resetjp_3610_;
}
else
{
lean_inc(v_recvIdx_3608_);
lean_inc(v_sendIdx_3607_);
lean_inc(v_bufCount_3606_);
lean_inc(v_buf_3605_);
lean_inc(v_capacity_3604_);
lean_inc(v_consumers_3603_);
lean_inc(v_producers_3602_);
lean_dec(v___x_3601_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3632_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
lean_object* v___x_3613_; 
v___x_3613_ = l_Std_Queue_dequeue_x3f___redArg(v_consumers_3603_);
if (lean_obj_tag(v___x_3613_) == 1)
{
lean_object* v_val_3614_; lean_object* v___x_3616_; uint8_t v_isShared_3617_; uint8_t v_isSharedCheck_3629_; 
v_val_3614_ = lean_ctor_get(v___x_3613_, 0);
v_isSharedCheck_3629_ = !lean_is_exclusive(v___x_3613_);
if (v_isSharedCheck_3629_ == 0)
{
v___x_3616_ = v___x_3613_;
v_isShared_3617_ = v_isSharedCheck_3629_;
goto v_resetjp_3615_;
}
else
{
lean_inc(v_val_3614_);
lean_dec(v___x_3613_);
v___x_3616_ = lean_box(0);
v_isShared_3617_ = v_isSharedCheck_3629_;
goto v_resetjp_3615_;
}
v_resetjp_3615_:
{
lean_object* v_fst_3618_; lean_object* v_snd_3619_; lean_object* v___x_3620_; lean_object* v___x_3622_; 
v_fst_3618_ = lean_ctor_get(v_val_3614_, 0);
lean_inc(v_fst_3618_);
v_snd_3619_ = lean_ctor_get(v_val_3614_, 1);
lean_inc(v_snd_3619_);
lean_dec(v_val_3614_);
v___x_3620_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_Consumer_resolve___redArg(v_fst_3618_, v_____do__lift_3598_);
lean_dec(v_fst_3618_);
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 1, v_snd_3619_);
v___x_3622_ = v___x_3611_;
goto v_reusejp_3621_;
}
else
{
lean_object* v_reuseFailAlloc_3628_; 
v_reuseFailAlloc_3628_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3628_, 0, v_producers_3602_);
lean_ctor_set(v_reuseFailAlloc_3628_, 1, v_snd_3619_);
lean_ctor_set(v_reuseFailAlloc_3628_, 2, v_capacity_3604_);
lean_ctor_set(v_reuseFailAlloc_3628_, 3, v_buf_3605_);
lean_ctor_set(v_reuseFailAlloc_3628_, 4, v_bufCount_3606_);
lean_ctor_set(v_reuseFailAlloc_3628_, 5, v_sendIdx_3607_);
lean_ctor_set(v_reuseFailAlloc_3628_, 6, v_recvIdx_3608_);
lean_ctor_set_uint8(v_reuseFailAlloc_3628_, sizeof(void*)*7, v_closed_3609_);
v___x_3622_ = v_reuseFailAlloc_3628_;
goto v_reusejp_3621_;
}
v_reusejp_3621_:
{
lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3626_; 
v___x_3623_ = lean_box(0);
v___x_3624_ = lean_st_ref_swap(v___y_3599_, v___x_3622_);
lean_dec(v___x_3624_);
if (v_isShared_3617_ == 0)
{
lean_ctor_set_tag(v___x_3616_, 0);
lean_ctor_set(v___x_3616_, 0, v___x_3623_);
v___x_3626_ = v___x_3616_;
goto v_reusejp_3625_;
}
else
{
lean_object* v_reuseFailAlloc_3627_; 
v_reuseFailAlloc_3627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3627_, 0, v___x_3623_);
v___x_3626_ = v_reuseFailAlloc_3627_;
goto v_reusejp_3625_;
}
v_reusejp_3625_:
{
return v___x_3626_;
}
}
}
}
else
{
lean_object* v___x_3630_; lean_object* v___x_3631_; 
lean_dec(v___x_3613_);
lean_del_object(v___x_3611_);
lean_dec(v_recvIdx_3608_);
lean_dec(v_sendIdx_3607_);
lean_dec(v_bufCount_3606_);
lean_dec_ref(v_buf_3605_);
lean_dec(v_capacity_3604_);
lean_dec_ref(v_producers_3602_);
v___x_3630_ = lean_box(0);
v___x_3631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3631_, 0, v___x_3630_);
return v___x_3631_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2___boxed(lean_object* v_____do__lift_3633_, lean_object* v___y_3634_, lean_object* v___y_3635_){
_start:
{
uint8_t v_____do__lift_3555__boxed_3636_; lean_object* v_res_3637_; 
v_____do__lift_3555__boxed_3636_ = lean_unbox(v_____do__lift_3633_);
v_res_3637_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2(v_____do__lift_3555__boxed_3636_, v___y_3634_);
lean_dec(v___y_3634_);
return v_res_3637_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3(lean_object* v_waiter_3638_, lean_object* v___f_3639_, uint8_t v_____do__lift_3640_, lean_object* v___y_3641_){
_start:
{
if (v_____do__lift_3640_ == 0)
{
lean_object* v___x_3643_; lean_object* v___x_3644_; lean_object* v_producers_3645_; lean_object* v_consumers_3646_; lean_object* v_capacity_3647_; lean_object* v_buf_3648_; lean_object* v_bufCount_3649_; lean_object* v_sendIdx_3650_; lean_object* v_recvIdx_3651_; uint8_t v_closed_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3666_; 
v___x_3643_ = lean_io_promise_new();
v___x_3644_ = lean_st_ref_take(v___y_3641_);
v_producers_3645_ = lean_ctor_get(v___x_3644_, 0);
v_consumers_3646_ = lean_ctor_get(v___x_3644_, 1);
v_capacity_3647_ = lean_ctor_get(v___x_3644_, 2);
v_buf_3648_ = lean_ctor_get(v___x_3644_, 3);
v_bufCount_3649_ = lean_ctor_get(v___x_3644_, 4);
v_sendIdx_3650_ = lean_ctor_get(v___x_3644_, 5);
v_recvIdx_3651_ = lean_ctor_get(v___x_3644_, 6);
v_closed_3652_ = lean_ctor_get_uint8(v___x_3644_, sizeof(void*)*7);
v_isSharedCheck_3666_ = !lean_is_exclusive(v___x_3644_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3654_ = v___x_3644_;
v_isShared_3655_ = v_isSharedCheck_3666_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_recvIdx_3651_);
lean_inc(v_sendIdx_3650_);
lean_inc(v_bufCount_3649_);
lean_inc(v_buf_3648_);
lean_inc(v_capacity_3647_);
lean_inc(v_consumers_3646_);
lean_inc(v_producers_3645_);
lean_dec(v___x_3644_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3666_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3660_; 
v___x_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3656_, 0, v_waiter_3638_);
lean_inc(v___x_3643_);
v___x_3657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3657_, 0, v___x_3643_);
lean_ctor_set(v___x_3657_, 1, v___x_3656_);
v___x_3658_ = l_Std_Queue_enqueue___redArg(v___x_3657_, v_consumers_3646_);
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 1, v___x_3658_);
v___x_3660_ = v___x_3654_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v_producers_3645_);
lean_ctor_set(v_reuseFailAlloc_3665_, 1, v___x_3658_);
lean_ctor_set(v_reuseFailAlloc_3665_, 2, v_capacity_3647_);
lean_ctor_set(v_reuseFailAlloc_3665_, 3, v_buf_3648_);
lean_ctor_set(v_reuseFailAlloc_3665_, 4, v_bufCount_3649_);
lean_ctor_set(v_reuseFailAlloc_3665_, 5, v_sendIdx_3650_);
lean_ctor_set(v_reuseFailAlloc_3665_, 6, v_recvIdx_3651_);
lean_ctor_set_uint8(v_reuseFailAlloc_3665_, sizeof(void*)*7, v_closed_3652_);
v___x_3660_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; 
v___x_3661_ = lean_st_ref_put(v___y_3641_, v___x_3660_);
v___x_3662_ = lean_io_promise_result_opt(v___x_3643_);
lean_dec(v___x_3643_);
v___x_3663_ = lean_unsigned_to_nat(0u);
v___x_3664_ = l_EIO_chainTask___redArg(v___x_3662_, v___f_3639_, v___x_3663_, v_____do__lift_3640_);
return v___x_3664_;
}
}
}
else
{
lean_object* v___x_3667_; lean_object* v_lose_3668_; lean_object* v___x_3669_; 
lean_dec_ref(v___f_3639_);
v___x_3667_ = lean_box(v_____do__lift_3640_);
v_lose_3668_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v_lose_3668_, 0, v___x_3667_);
v___x_3669_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__2___redArg(v_waiter_3638_, v_lose_3668_, v___y_3641_);
lean_dec_ref(v_waiter_3638_);
return v___x_3669_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3___boxed(lean_object* v_waiter_3670_, lean_object* v___f_3671_, lean_object* v_____do__lift_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_){
_start:
{
uint8_t v_____do__lift_3613__boxed_3675_; lean_object* v_res_3676_; 
v_____do__lift_3613__boxed_3675_ = lean_unbox(v_____do__lift_3672_);
v_res_3676_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3(v_waiter_3670_, v___f_3671_, v_____do__lift_3613__boxed_3675_, v___y_3673_);
lean_dec(v___y_3673_);
return v_res_3676_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4(lean_object* v___f_3677_, lean_object* v___y_3678_){
_start:
{
lean_object* v___x_3680_; lean_object* v_bufCount_3681_; uint8_t v_closed_3682_; lean_object* v___x_3683_; uint8_t v___x_3684_; 
v___x_3680_ = lean_st_ref_get(v___y_3678_);
v_bufCount_3681_ = lean_ctor_get(v___x_3680_, 4);
lean_inc(v_bufCount_3681_);
v_closed_3682_ = lean_ctor_get_uint8(v___x_3680_, sizeof(void*)*7);
lean_dec(v___x_3680_);
v___x_3683_ = lean_unsigned_to_nat(0u);
v___x_3684_ = lean_nat_dec_eq(v_bufCount_3681_, v___x_3683_);
lean_dec(v_bufCount_3681_);
if (v___x_3684_ == 0)
{
uint8_t v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
v___x_3685_ = 1;
v___x_3686_ = lean_box(v___x_3685_);
lean_inc(v___y_3678_);
v___x_3687_ = lean_apply_3(v___f_3677_, v___x_3686_, v___y_3678_, lean_box(0));
return v___x_3687_;
}
else
{
lean_object* v___x_3688_; lean_object* v___x_3689_; 
v___x_3688_ = lean_box(v_closed_3682_);
lean_inc(v___y_3678_);
v___x_3689_ = lean_apply_3(v___f_3677_, v___x_3688_, v___y_3678_, lean_box(0));
return v___x_3689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4___boxed(lean_object* v___f_3690_, lean_object* v___y_3691_, lean_object* v___y_3692_){
_start:
{
lean_object* v_res_3693_; 
v_res_3693_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4(v___f_3690_, v___y_3691_);
lean_dec(v___y_3691_);
return v_res_3693_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1(lean_object* v_waiter_3696_, lean_object* v_ch_3697_, lean_object* v_x_3698_){
_start:
{
if (lean_obj_tag(v_x_3698_) == 0)
{
lean_object* v___x_3700_; lean_object* v___x_3701_; 
lean_dec_ref(v_ch_3697_);
lean_dec_ref(v_waiter_3696_);
v___x_3700_ = lean_box(0);
v___x_3701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3701_, 0, v___x_3700_);
return v___x_3701_;
}
else
{
lean_object* v_val_3702_; uint8_t v___x_3703_; 
v_val_3702_ = lean_ctor_get(v_x_3698_, 0);
v___x_3703_ = lean_unbox(v_val_3702_);
if (v___x_3703_ == 0)
{
lean_object* v___f_3704_; lean_object* v___x_3705_; 
lean_dec_ref(v_ch_3697_);
v___f_3704_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___closed__0));
v___x_3705_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__1___redArg(v_waiter_3696_, v___f_3704_);
lean_dec_ref(v_waiter_3696_);
return v___x_3705_;
}
else
{
lean_object* v___x_3706_; 
v___x_3706_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(v_ch_3697_, v_waiter_3696_);
return v___x_3706_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___boxed(lean_object* v_waiter_3707_, lean_object* v_ch_3708_, lean_object* v_x_3709_, lean_object* v___y_3710_){
_start:
{
lean_object* v_res_3711_; 
v_res_3711_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1(v_waiter_3707_, v_ch_3708_, v_x_3709_);
lean_dec(v_x_3709_);
return v_res_3711_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(lean_object* v_ch_3712_, lean_object* v_waiter_3713_){
_start:
{
lean_object* v___f_3715_; lean_object* v___f_3716_; lean_object* v___f_3717_; lean_object* v___x_3718_; 
lean_inc_ref(v_ch_3712_);
lean_inc_ref(v_waiter_3713_);
v___f_3715_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_3715_, 0, v_waiter_3713_);
lean_closure_set(v___f_3715_, 1, v_ch_3712_);
v___f_3716_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_3716_, 0, v_waiter_3713_);
lean_closure_set(v___f_3716_, 1, v___f_3715_);
v___f_3717_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_3717_, 0, v___f_3716_);
v___x_3718_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux_spec__3___redArg(v_ch_3712_, v___f_3717_);
return v___x_3718_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg___boxed(lean_object* v_ch_3719_, lean_object* v_waiter_3720_, lean_object* v_a_3721_){
_start:
{
lean_object* v_res_3722_; 
v_res_3722_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(v_ch_3719_, v_waiter_3720_);
return v_res_3722_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux(lean_object* v_00_u03b1_3723_, lean_object* v_ch_3724_, lean_object* v_waiter_3725_){
_start:
{
lean_object* v___x_3727_; 
v___x_3727_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(v_ch_3724_, v_waiter_3725_);
return v___x_3727_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___boxed(lean_object* v_00_u03b1_3728_, lean_object* v_ch_3729_, lean_object* v_waiter_3730_, lean_object* v_a_3731_){
_start:
{
lean_object* v_res_3732_; 
v_res_3732_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux(v_00_u03b1_3728_, v_ch_3729_, v_waiter_3730_);
return v_res_3732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0(lean_object* v_x_3733_, lean_object* v_x_3734_){
_start:
{
if (lean_obj_tag(v_x_3734_) == 0)
{
lean_object* v_a_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3744_; 
lean_dec_ref(v_x_3733_);
v_a_3736_ = lean_ctor_get(v_x_3734_, 0);
v_isSharedCheck_3744_ = !lean_is_exclusive(v_x_3734_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3738_ = v_x_3734_;
v_isShared_3739_ = v_isSharedCheck_3744_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_a_3736_);
lean_dec(v_x_3734_);
v___x_3738_ = lean_box(0);
v_isShared_3739_ = v_isSharedCheck_3744_;
goto v_resetjp_3737_;
}
v_resetjp_3737_:
{
lean_object* v___x_3741_; 
if (v_isShared_3739_ == 0)
{
v___x_3741_ = v___x_3738_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3743_; 
v_reuseFailAlloc_3743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3743_, 0, v_a_3736_);
v___x_3741_ = v_reuseFailAlloc_3743_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
lean_object* v___x_3742_; 
v___x_3742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3742_, 0, v___x_3741_);
return v___x_3742_;
}
}
}
else
{
lean_object* v___x_3745_; 
lean_dec_ref_known(v_x_3734_, 1);
v___x_3745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3745_, 0, v_x_3733_);
return v___x_3745_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0___boxed(lean_object* v_x_3746_, lean_object* v_x_3747_, lean_object* v___y_3748_){
_start:
{
lean_object* v_res_3749_; 
v_res_3749_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0(v_x_3746_, v_x_3747_);
return v_res_3749_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1(lean_object* v___x_3750_, uint8_t v___x_3751_, lean_object* v___f_3752_, lean_object* v_____r_3753_, lean_object* v_st_3754_, lean_object* v___y_3755_){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; 
v___x_3757_ = lean_st_ref_swap(v___y_3755_, v_st_3754_);
lean_dec(v___x_3757_);
v___x_3758_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
v___x_3759_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3750_, v___x_3751_, v___x_3758_, v___f_3752_);
return v___x_3759_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1___boxed(lean_object* v___x_3760_, lean_object* v___x_3761_, lean_object* v___f_3762_, lean_object* v_____r_3763_, lean_object* v_st_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_){
_start:
{
uint8_t v___x_6366__boxed_3767_; lean_object* v_res_3768_; 
v___x_6366__boxed_3767_ = lean_unbox(v___x_3761_);
v_res_3768_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1(v___x_3760_, v___x_6366__boxed_3767_, v___f_3762_, v_____r_3763_, v_st_3764_, v___y_3765_);
lean_dec(v___y_3765_);
return v_res_3768_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2(lean_object* v_snd_3769_, lean_object* v_consumers_3770_, lean_object* v_capacity_3771_, lean_object* v_buf_3772_, lean_object* v___x_3773_, lean_object* v_sendIdx_3774_, lean_object* v___y_3775_, uint8_t v_closed_3776_, lean_object* v___f_3777_, lean_object* v_a_3778_, lean_object* v_x_3779_){
_start:
{
if (lean_obj_tag(v_x_3779_) == 0)
{
lean_object* v_a_3781_; lean_object* v___x_3783_; uint8_t v_isShared_3784_; uint8_t v_isSharedCheck_3789_; 
lean_dec_ref(v___f_3777_);
lean_dec(v___y_3775_);
lean_dec(v_sendIdx_3774_);
lean_dec(v___x_3773_);
lean_dec_ref(v_buf_3772_);
lean_dec(v_capacity_3771_);
lean_dec_ref(v_consumers_3770_);
lean_dec_ref(v_snd_3769_);
v_a_3781_ = lean_ctor_get(v_x_3779_, 0);
v_isSharedCheck_3789_ = !lean_is_exclusive(v_x_3779_);
if (v_isSharedCheck_3789_ == 0)
{
v___x_3783_ = v_x_3779_;
v_isShared_3784_ = v_isSharedCheck_3789_;
goto v_resetjp_3782_;
}
else
{
lean_inc(v_a_3781_);
lean_dec(v_x_3779_);
v___x_3783_ = lean_box(0);
v_isShared_3784_ = v_isSharedCheck_3789_;
goto v_resetjp_3782_;
}
v_resetjp_3782_:
{
lean_object* v___x_3786_; 
if (v_isShared_3784_ == 0)
{
v___x_3786_ = v___x_3783_;
goto v_reusejp_3785_;
}
else
{
lean_object* v_reuseFailAlloc_3788_; 
v_reuseFailAlloc_3788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3788_, 0, v_a_3781_);
v___x_3786_ = v_reuseFailAlloc_3788_;
goto v_reusejp_3785_;
}
v_reusejp_3785_:
{
lean_object* v___x_3787_; 
v___x_3787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3787_, 0, v___x_3786_);
return v___x_3787_;
}
}
}
else
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
lean_dec_ref_known(v_x_3779_, 1);
v___x_3790_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3790_, 0, v_snd_3769_);
lean_ctor_set(v___x_3790_, 1, v_consumers_3770_);
lean_ctor_set(v___x_3790_, 2, v_capacity_3771_);
lean_ctor_set(v___x_3790_, 3, v_buf_3772_);
lean_ctor_set(v___x_3790_, 4, v___x_3773_);
lean_ctor_set(v___x_3790_, 5, v_sendIdx_3774_);
lean_ctor_set(v___x_3790_, 6, v___y_3775_);
lean_ctor_set_uint8(v___x_3790_, sizeof(void*)*7, v_closed_3776_);
v___x_3791_ = lean_box(0);
lean_inc(v_a_3778_);
v___x_3792_ = lean_apply_4(v___f_3777_, v___x_3791_, v___x_3790_, v_a_3778_, lean_box(0));
return v___x_3792_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2___boxed(lean_object* v_snd_3793_, lean_object* v_consumers_3794_, lean_object* v_capacity_3795_, lean_object* v_buf_3796_, lean_object* v___x_3797_, lean_object* v_sendIdx_3798_, lean_object* v___y_3799_, lean_object* v_closed_3800_, lean_object* v___f_3801_, lean_object* v_a_3802_, lean_object* v_x_3803_, lean_object* v___y_3804_){
_start:
{
uint8_t v_closed_boxed_3805_; lean_object* v_res_3806_; 
v_closed_boxed_3805_ = lean_unbox(v_closed_3800_);
v_res_3806_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2(v_snd_3793_, v_consumers_3794_, v_capacity_3795_, v_buf_3796_, v___x_3797_, v_sendIdx_3798_, v___y_3799_, v_closed_boxed_3805_, v___f_3801_, v_a_3802_, v_x_3803_);
lean_dec(v_a_3802_);
return v_res_3806_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3(lean_object* v___x_3807_, uint8_t v___x_3808_, lean_object* v_bufCount_3809_, lean_object* v_producers_3810_, lean_object* v_consumers_3811_, lean_object* v_capacity_3812_, lean_object* v_buf_3813_, lean_object* v_sendIdx_3814_, uint8_t v_closed_3815_, lean_object* v_a_3816_, uint8_t v___x_3817_, lean_object* v_recvIdx_3818_, lean_object* v_x_3819_){
_start:
{
if (lean_obj_tag(v_x_3819_) == 0)
{
lean_object* v___x_3821_; 
lean_dec(v_sendIdx_3814_);
lean_dec_ref(v_buf_3813_);
lean_dec(v_capacity_3812_);
lean_dec_ref(v_consumers_3811_);
lean_dec_ref(v_producers_3810_);
lean_dec(v___x_3807_);
v___x_3821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3821_, 0, v_x_3819_);
return v___x_3821_;
}
else
{
lean_object* v___f_3822_; lean_object* v___x_3823_; lean_object* v___f_3824_; lean_object* v___y_3826_; lean_object* v___x_3849_; lean_object* v___x_3850_; uint8_t v___x_3851_; 
v___f_3822_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3822_, 0, v_x_3819_);
v___x_3823_ = lean_box(v___x_3808_);
lean_inc_ref(v___f_3822_);
lean_inc(v___x_3807_);
v___f_3824_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1___boxed), 7, 3);
lean_closure_set(v___f_3824_, 0, v___x_3807_);
lean_closure_set(v___f_3824_, 1, v___x_3823_);
lean_closure_set(v___f_3824_, 2, v___f_3822_);
v___x_3849_ = lean_unsigned_to_nat(1u);
v___x_3850_ = lean_nat_add(v_recvIdx_3818_, v___x_3849_);
v___x_3851_ = lean_nat_dec_eq(v___x_3850_, v_capacity_3812_);
if (v___x_3851_ == 0)
{
v___y_3826_ = v___x_3850_;
goto v___jp_3825_;
}
else
{
lean_dec(v___x_3850_);
lean_inc(v___x_3807_);
v___y_3826_ = v___x_3807_;
goto v___jp_3825_;
}
v___jp_3825_:
{
lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; 
v___x_3827_ = lean_unsigned_to_nat(1u);
v___x_3828_ = lean_nat_sub(v_bufCount_3809_, v___x_3827_);
lean_inc(v___y_3826_);
lean_inc(v_sendIdx_3814_);
lean_inc(v___x_3828_);
lean_inc_ref(v_buf_3813_);
lean_inc(v_capacity_3812_);
lean_inc_ref(v_consumers_3811_);
lean_inc_ref(v_producers_3810_);
v___x_3829_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3829_, 0, v_producers_3810_);
lean_ctor_set(v___x_3829_, 1, v_consumers_3811_);
lean_ctor_set(v___x_3829_, 2, v_capacity_3812_);
lean_ctor_set(v___x_3829_, 3, v_buf_3813_);
lean_ctor_set(v___x_3829_, 4, v___x_3828_);
lean_ctor_set(v___x_3829_, 5, v_sendIdx_3814_);
lean_ctor_set(v___x_3829_, 6, v___y_3826_);
lean_ctor_set_uint8(v___x_3829_, sizeof(void*)*7, v_closed_3815_);
v___x_3830_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3810_);
if (lean_obj_tag(v___x_3830_) == 1)
{
lean_object* v_val_3831_; lean_object* v___x_3833_; uint8_t v_isShared_3834_; uint8_t v_isSharedCheck_3846_; 
lean_dec_ref_known(v___x_3829_, 7);
lean_dec_ref(v___f_3822_);
v_val_3831_ = lean_ctor_get(v___x_3830_, 0);
v_isSharedCheck_3846_ = !lean_is_exclusive(v___x_3830_);
if (v_isSharedCheck_3846_ == 0)
{
v___x_3833_ = v___x_3830_;
v_isShared_3834_ = v_isSharedCheck_3846_;
goto v_resetjp_3832_;
}
else
{
lean_inc(v_val_3831_);
lean_dec(v___x_3830_);
v___x_3833_ = lean_box(0);
v_isShared_3834_ = v_isSharedCheck_3846_;
goto v_resetjp_3832_;
}
v_resetjp_3832_:
{
lean_object* v_fst_3835_; lean_object* v_snd_3836_; lean_object* v___x_3837_; lean_object* v___f_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3842_; 
v_fst_3835_ = lean_ctor_get(v_val_3831_, 0);
lean_inc(v_fst_3835_);
v_snd_3836_ = lean_ctor_get(v_val_3831_, 1);
lean_inc(v_snd_3836_);
lean_dec(v_val_3831_);
v___x_3837_ = lean_box(v_closed_3815_);
lean_inc(v_a_3816_);
v___f_3838_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__2___boxed), 12, 10);
lean_closure_set(v___f_3838_, 0, v_snd_3836_);
lean_closure_set(v___f_3838_, 1, v_consumers_3811_);
lean_closure_set(v___f_3838_, 2, v_capacity_3812_);
lean_closure_set(v___f_3838_, 3, v_buf_3813_);
lean_closure_set(v___f_3838_, 4, v___x_3828_);
lean_closure_set(v___f_3838_, 5, v_sendIdx_3814_);
lean_closure_set(v___f_3838_, 6, v___y_3826_);
lean_closure_set(v___f_3838_, 7, v___x_3837_);
lean_closure_set(v___f_3838_, 8, v___f_3824_);
lean_closure_set(v___f_3838_, 9, v_a_3816_);
v___x_3839_ = lean_box(v___x_3817_);
v___x_3840_ = lean_io_promise_resolve(v___x_3839_, v_fst_3835_);
lean_dec(v_fst_3835_);
if (v_isShared_3834_ == 0)
{
lean_ctor_set(v___x_3833_, 0, v___x_3840_);
v___x_3842_ = v___x_3833_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3840_);
v___x_3842_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
lean_object* v___x_3843_; lean_object* v___x_3844_; 
v___x_3843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3843_, 0, v___x_3842_);
v___x_3844_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3807_, v___x_3808_, v___x_3843_, v___f_3838_);
return v___x_3844_;
}
}
}
else
{
lean_object* v___x_3847_; lean_object* v___x_3848_; 
lean_dec(v___x_3830_);
lean_dec(v___x_3828_);
lean_dec(v___y_3826_);
lean_dec_ref(v___f_3824_);
lean_dec(v_sendIdx_3814_);
lean_dec_ref(v_buf_3813_);
lean_dec(v_capacity_3812_);
lean_dec_ref(v_consumers_3811_);
v___x_3847_ = lean_box(0);
v___x_3848_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__1(v___x_3807_, v___x_3808_, v___f_3822_, v___x_3847_, v___x_3829_, v_a_3816_);
return v___x_3848_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3___boxed(lean_object* v___x_3852_, lean_object* v___x_3853_, lean_object* v_bufCount_3854_, lean_object* v_producers_3855_, lean_object* v_consumers_3856_, lean_object* v_capacity_3857_, lean_object* v_buf_3858_, lean_object* v_sendIdx_3859_, lean_object* v_closed_3860_, lean_object* v_a_3861_, lean_object* v___x_3862_, lean_object* v_recvIdx_3863_, lean_object* v_x_3864_, lean_object* v___y_3865_){
_start:
{
uint8_t v___x_6435__boxed_3866_; uint8_t v_closed_boxed_3867_; uint8_t v___x_6436__boxed_3868_; lean_object* v_res_3869_; 
v___x_6435__boxed_3866_ = lean_unbox(v___x_3853_);
v_closed_boxed_3867_ = lean_unbox(v_closed_3860_);
v___x_6436__boxed_3868_ = lean_unbox(v___x_3862_);
v_res_3869_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3(v___x_3852_, v___x_6435__boxed_3866_, v_bufCount_3854_, v_producers_3855_, v_consumers_3856_, v_capacity_3857_, v_buf_3858_, v_sendIdx_3859_, v_closed_boxed_3867_, v_a_3861_, v___x_6436__boxed_3868_, v_recvIdx_3863_, v_x_3864_);
lean_dec(v_recvIdx_3863_);
lean_dec(v_a_3861_);
lean_dec(v_bufCount_3854_);
return v_res_3869_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4(lean_object* v_a_3870_, lean_object* v_x_3871_){
_start:
{
if (lean_obj_tag(v_x_3871_) == 0)
{
lean_object* v_a_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3881_; 
v_a_3873_ = lean_ctor_get(v_x_3871_, 0);
v_isSharedCheck_3881_ = !lean_is_exclusive(v_x_3871_);
if (v_isSharedCheck_3881_ == 0)
{
v___x_3875_ = v_x_3871_;
v_isShared_3876_ = v_isSharedCheck_3881_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_a_3873_);
lean_dec(v_x_3871_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3881_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3878_; 
if (v_isShared_3876_ == 0)
{
v___x_3878_ = v___x_3875_;
goto v_reusejp_3877_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_a_3873_);
v___x_3878_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3877_;
}
v_reusejp_3877_:
{
lean_object* v___x_3879_; 
v___x_3879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3879_, 0, v___x_3878_);
return v___x_3879_;
}
}
}
else
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3910_; 
v_a_3882_ = lean_ctor_get(v_x_3871_, 0);
v_isSharedCheck_3910_ = !lean_is_exclusive(v_x_3871_);
if (v_isSharedCheck_3910_ == 0)
{
v___x_3884_ = v_x_3871_;
v_isShared_3885_ = v_isSharedCheck_3910_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v_x_3871_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3910_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v_producers_3886_; lean_object* v_consumers_3887_; lean_object* v_capacity_3888_; lean_object* v_buf_3889_; lean_object* v_bufCount_3890_; lean_object* v_sendIdx_3891_; lean_object* v_recvIdx_3892_; uint8_t v_closed_3893_; lean_object* v___x_3894_; uint8_t v___x_3895_; 
v_producers_3886_ = lean_ctor_get(v_a_3882_, 0);
lean_inc_ref(v_producers_3886_);
v_consumers_3887_ = lean_ctor_get(v_a_3882_, 1);
lean_inc_ref(v_consumers_3887_);
v_capacity_3888_ = lean_ctor_get(v_a_3882_, 2);
lean_inc(v_capacity_3888_);
v_buf_3889_ = lean_ctor_get(v_a_3882_, 3);
lean_inc_ref(v_buf_3889_);
v_bufCount_3890_ = lean_ctor_get(v_a_3882_, 4);
lean_inc(v_bufCount_3890_);
v_sendIdx_3891_ = lean_ctor_get(v_a_3882_, 5);
lean_inc(v_sendIdx_3891_);
v_recvIdx_3892_ = lean_ctor_get(v_a_3882_, 6);
lean_inc(v_recvIdx_3892_);
v_closed_3893_ = lean_ctor_get_uint8(v_a_3882_, sizeof(void*)*7);
lean_dec(v_a_3882_);
v___x_3894_ = lean_unsigned_to_nat(0u);
v___x_3895_ = lean_nat_dec_eq(v_bufCount_3890_, v___x_3894_);
if (v___x_3895_ == 0)
{
uint8_t v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___f_3900_; lean_object* v___x_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3905_; 
v___x_3896_ = 1;
v___x_3897_ = lean_box(v___x_3895_);
v___x_3898_ = lean_box(v_closed_3893_);
v___x_3899_ = lean_box(v___x_3896_);
lean_inc(v_recvIdx_3892_);
lean_inc(v_a_3870_);
lean_inc_ref(v_buf_3889_);
v___f_3900_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__3___boxed), 14, 12);
lean_closure_set(v___f_3900_, 0, v___x_3894_);
lean_closure_set(v___f_3900_, 1, v___x_3897_);
lean_closure_set(v___f_3900_, 2, v_bufCount_3890_);
lean_closure_set(v___f_3900_, 3, v_producers_3886_);
lean_closure_set(v___f_3900_, 4, v_consumers_3887_);
lean_closure_set(v___f_3900_, 5, v_capacity_3888_);
lean_closure_set(v___f_3900_, 6, v_buf_3889_);
lean_closure_set(v___f_3900_, 7, v_sendIdx_3891_);
lean_closure_set(v___f_3900_, 8, v___x_3898_);
lean_closure_set(v___f_3900_, 9, v_a_3870_);
lean_closure_set(v___f_3900_, 10, v___x_3899_);
lean_closure_set(v___f_3900_, 11, v_recvIdx_3892_);
v___x_3901_ = lean_array_fget(v_buf_3889_, v_recvIdx_3892_);
lean_dec(v_recvIdx_3892_);
lean_dec_ref(v_buf_3889_);
v___x_3902_ = lean_box(0);
v___x_3903_ = lean_st_ref_swap(v___x_3901_, v___x_3902_);
lean_dec(v___x_3901_);
if (v_isShared_3885_ == 0)
{
lean_ctor_set(v___x_3884_, 0, v___x_3903_);
v___x_3905_ = v___x_3884_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3908_; 
v_reuseFailAlloc_3908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3908_, 0, v___x_3903_);
v___x_3905_ = v_reuseFailAlloc_3908_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
lean_object* v___x_3906_; lean_object* v___x_3907_; 
v___x_3906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3906_, 0, v___x_3905_);
v___x_3907_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3894_, v___x_3895_, v___x_3906_, v___f_3900_);
return v___x_3907_;
}
}
else
{
lean_object* v___x_3909_; 
lean_dec(v_recvIdx_3892_);
lean_dec(v_sendIdx_3891_);
lean_dec(v_bufCount_3890_);
lean_dec_ref(v_buf_3889_);
lean_dec(v_capacity_3888_);
lean_dec_ref(v_consumers_3887_);
lean_dec_ref(v_producers_3886_);
lean_del_object(v___x_3884_);
v___x_3909_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__3));
return v___x_3909_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4___boxed(lean_object* v_a_3911_, lean_object* v_x_3912_, lean_object* v___y_3913_){
_start:
{
lean_object* v_res_3914_; 
v_res_3914_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4(v_a_3911_, v_x_3912_);
lean_dec(v_a_3911_);
return v_res_3914_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg(lean_object* v_a_3915_){
_start:
{
lean_object* v___f_3917_; lean_object* v___x_3918_; uint8_t v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; 
lean_inc(v_a_3915_);
v___f_3917_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_3917_, 0, v_a_3915_);
v___x_3918_ = lean_unsigned_to_nat(0u);
v___x_3919_ = 0;
v___x_3920_ = lean_st_ref_get(v_a_3915_);
v___x_3921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3921_, 0, v___x_3920_);
v___x_3922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3922_, 0, v___x_3921_);
v___x_3923_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3918_, v___x_3919_, v___x_3922_, v___f_3917_);
return v___x_3923_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg___boxed(lean_object* v_a_3924_, lean_object* v___y_3925_){
_start:
{
lean_object* v_res_3926_; 
v_res_3926_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg(v_a_3924_);
lean_dec(v_a_3924_);
return v_res_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0(lean_object* v_00_u03b1_3927_, lean_object* v_a_3928_){
_start:
{
lean_object* v___x_3930_; 
v___x_3930_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg(v_a_3928_);
return v___x_3930_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___boxed(lean_object* v_00_u03b1_3931_, lean_object* v_a_3932_, lean_object* v___y_3933_){
_start:
{
lean_object* v_res_3934_; 
v_res_3934_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0(v_00_u03b1_3931_, v_a_3932_);
lean_dec(v_a_3932_);
return v_res_3934_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1(lean_object* v_ch_3935_, lean_object* v_x_3936_){
_start:
{
lean_object* v_val_3939_; lean_object* v___x_3941_; 
v___x_3941_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_registerAux___redArg(v_ch_3935_, v_x_3936_);
if (lean_obj_tag(v___x_3941_) == 0)
{
lean_object* v_a_3942_; lean_object* v___x_3944_; uint8_t v_isShared_3945_; uint8_t v_isSharedCheck_3949_; 
v_a_3942_ = lean_ctor_get(v___x_3941_, 0);
v_isSharedCheck_3949_ = !lean_is_exclusive(v___x_3941_);
if (v_isSharedCheck_3949_ == 0)
{
v___x_3944_ = v___x_3941_;
v_isShared_3945_ = v_isSharedCheck_3949_;
goto v_resetjp_3943_;
}
else
{
lean_inc(v_a_3942_);
lean_dec(v___x_3941_);
v___x_3944_ = lean_box(0);
v_isShared_3945_ = v_isSharedCheck_3949_;
goto v_resetjp_3943_;
}
v_resetjp_3943_:
{
lean_object* v___x_3947_; 
if (v_isShared_3945_ == 0)
{
lean_ctor_set_tag(v___x_3944_, 1);
v___x_3947_ = v___x_3944_;
goto v_reusejp_3946_;
}
else
{
lean_object* v_reuseFailAlloc_3948_; 
v_reuseFailAlloc_3948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3948_, 0, v_a_3942_);
v___x_3947_ = v_reuseFailAlloc_3948_;
goto v_reusejp_3946_;
}
v_reusejp_3946_:
{
v_val_3939_ = v___x_3947_;
goto v___jp_3938_;
}
}
}
else
{
lean_object* v_a_3950_; lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3957_; 
v_a_3950_ = lean_ctor_get(v___x_3941_, 0);
v_isSharedCheck_3957_ = !lean_is_exclusive(v___x_3941_);
if (v_isSharedCheck_3957_ == 0)
{
v___x_3952_ = v___x_3941_;
v_isShared_3953_ = v_isSharedCheck_3957_;
goto v_resetjp_3951_;
}
else
{
lean_inc(v_a_3950_);
lean_dec(v___x_3941_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3957_;
goto v_resetjp_3951_;
}
v_resetjp_3951_:
{
lean_object* v___x_3955_; 
if (v_isShared_3953_ == 0)
{
lean_ctor_set_tag(v___x_3952_, 0);
v___x_3955_ = v___x_3952_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v_a_3950_);
v___x_3955_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
v_val_3939_ = v___x_3955_;
goto v___jp_3938_;
}
}
}
v___jp_3938_:
{
lean_object* v___x_3940_; 
v___x_3940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3940_, 0, v_val_3939_);
return v___x_3940_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1___boxed(lean_object* v_ch_3958_, lean_object* v_x_3959_, lean_object* v___y_3960_){
_start:
{
lean_object* v_res_3961_; 
v_res_3961_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1(v_ch_3958_, v_x_3959_);
return v_res_3961_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0(lean_object* v___y_3962_, lean_object* v___f_3963_, lean_object* v_x_3964_){
_start:
{
if (lean_obj_tag(v_x_3964_) == 0)
{
lean_object* v_a_3966_; lean_object* v___x_3968_; uint8_t v_isShared_3969_; uint8_t v_isSharedCheck_3974_; 
lean_dec_ref(v___f_3963_);
v_a_3966_ = lean_ctor_get(v_x_3964_, 0);
v_isSharedCheck_3974_ = !lean_is_exclusive(v_x_3964_);
if (v_isSharedCheck_3974_ == 0)
{
v___x_3968_ = v_x_3964_;
v_isShared_3969_ = v_isSharedCheck_3974_;
goto v_resetjp_3967_;
}
else
{
lean_inc(v_a_3966_);
lean_dec(v_x_3964_);
v___x_3968_ = lean_box(0);
v_isShared_3969_ = v_isSharedCheck_3974_;
goto v_resetjp_3967_;
}
v_resetjp_3967_:
{
lean_object* v___x_3971_; 
if (v_isShared_3969_ == 0)
{
v___x_3971_ = v___x_3968_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3973_; 
v_reuseFailAlloc_3973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3973_, 0, v_a_3966_);
v___x_3971_ = v_reuseFailAlloc_3973_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
lean_object* v___x_3972_; 
v___x_3972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3972_, 0, v___x_3971_);
return v___x_3972_;
}
}
}
else
{
lean_object* v_a_3975_; uint8_t v___x_3976_; 
v_a_3975_ = lean_ctor_get(v_x_3964_, 0);
lean_inc(v_a_3975_);
lean_dec_ref_known(v_x_3964_, 1);
v___x_3976_ = lean_unbox(v_a_3975_);
lean_dec(v_a_3975_);
if (v___x_3976_ == 0)
{
lean_object* v___x_3977_; 
lean_dec_ref(v___f_3963_);
v___x_3977_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg___lam__7___closed__1));
return v___x_3977_;
}
else
{
lean_object* v___x_3978_; uint8_t v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; 
v___x_3978_ = lean_unsigned_to_nat(0u);
v___x_3979_ = 0;
v___x_3980_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__0___redArg(v___y_3962_);
v___x_3981_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3978_, v___x_3979_, v___x_3980_, v___f_3963_);
return v___x_3981_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0___boxed(lean_object* v___y_3982_, lean_object* v___f_3983_, lean_object* v_x_3984_, lean_object* v___y_3985_){
_start:
{
lean_object* v_res_3986_; 
v_res_3986_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0(v___y_3982_, v___f_3983_, v_x_3984_);
lean_dec(v___y_3982_);
return v_res_3986_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2(lean_object* v___x_3987_, lean_object* v_x_3988_){
_start:
{
if (lean_obj_tag(v_x_3988_) == 0)
{
lean_object* v_a_3990_; lean_object* v___x_3992_; uint8_t v_isShared_3993_; uint8_t v_isSharedCheck_3998_; 
v_a_3990_ = lean_ctor_get(v_x_3988_, 0);
v_isSharedCheck_3998_ = !lean_is_exclusive(v_x_3988_);
if (v_isSharedCheck_3998_ == 0)
{
v___x_3992_ = v_x_3988_;
v_isShared_3993_ = v_isSharedCheck_3998_;
goto v_resetjp_3991_;
}
else
{
lean_inc(v_a_3990_);
lean_dec(v_x_3988_);
v___x_3992_ = lean_box(0);
v_isShared_3993_ = v_isSharedCheck_3998_;
goto v_resetjp_3991_;
}
v_resetjp_3991_:
{
lean_object* v___x_3995_; 
if (v_isShared_3993_ == 0)
{
v___x_3995_ = v___x_3992_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_3997_; 
v_reuseFailAlloc_3997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3997_, 0, v_a_3990_);
v___x_3995_ = v_reuseFailAlloc_3997_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
lean_object* v___x_3996_; 
v___x_3996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3996_, 0, v___x_3995_);
return v___x_3996_;
}
}
}
else
{
lean_object* v_a_3999_; lean_object* v___x_4001_; uint8_t v_isShared_4002_; uint8_t v_isSharedCheck_4014_; 
v_a_3999_ = lean_ctor_get(v_x_3988_, 0);
v_isSharedCheck_4014_ = !lean_is_exclusive(v_x_3988_);
if (v_isSharedCheck_4014_ == 0)
{
v___x_4001_ = v_x_3988_;
v_isShared_4002_ = v_isSharedCheck_4014_;
goto v_resetjp_4000_;
}
else
{
lean_inc(v_a_3999_);
lean_dec(v_x_3988_);
v___x_4001_ = lean_box(0);
v_isShared_4002_ = v_isSharedCheck_4014_;
goto v_resetjp_4000_;
}
v_resetjp_4000_:
{
lean_object* v_bufCount_4003_; uint8_t v_closed_4004_; uint8_t v___y_4006_; uint8_t v___x_4012_; 
v_bufCount_4003_ = lean_ctor_get(v_a_3999_, 4);
lean_inc(v_bufCount_4003_);
v_closed_4004_ = lean_ctor_get_uint8(v_a_3999_, sizeof(void*)*7);
lean_dec(v_a_3999_);
v___x_4012_ = lean_nat_dec_eq(v_bufCount_4003_, v___x_3987_);
lean_dec(v_bufCount_4003_);
if (v___x_4012_ == 0)
{
uint8_t v___x_4013_; 
v___x_4013_ = 1;
v___y_4006_ = v___x_4013_;
goto v___jp_4005_;
}
else
{
v___y_4006_ = v_closed_4004_;
goto v___jp_4005_;
}
v___jp_4005_:
{
lean_object* v___x_4007_; lean_object* v___x_4009_; 
v___x_4007_ = lean_box(v___y_4006_);
if (v_isShared_4002_ == 0)
{
lean_ctor_set(v___x_4001_, 0, v___x_4007_);
v___x_4009_ = v___x_4001_;
goto v_reusejp_4008_;
}
else
{
lean_object* v_reuseFailAlloc_4011_; 
v_reuseFailAlloc_4011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4011_, 0, v___x_4007_);
v___x_4009_ = v_reuseFailAlloc_4011_;
goto v_reusejp_4008_;
}
v_reusejp_4008_:
{
lean_object* v___x_4010_; 
v___x_4010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4010_, 0, v___x_4009_);
return v___x_4010_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2___boxed(lean_object* v___x_4015_, lean_object* v_x_4016_, lean_object* v___y_4017_){
_start:
{
lean_object* v_res_4018_; 
v_res_4018_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__2(v___x_4015_, v_x_4016_);
lean_dec(v___x_4015_);
return v_res_4018_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3(lean_object* v___f_4021_, lean_object* v___y_4022_){
_start:
{
lean_object* v___f_4024_; lean_object* v___x_4025_; lean_object* v___f_4026_; uint8_t v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; 
lean_inc(v___y_4022_);
v___f_4024_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4024_, 0, v___y_4022_);
lean_closure_set(v___f_4024_, 1, v___f_4021_);
v___x_4025_ = lean_unsigned_to_nat(0u);
v___f_4026_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___closed__0));
v___x_4027_ = 0;
v___x_4028_ = lean_st_ref_get(v___y_4022_);
v___x_4029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4029_, 0, v___x_4028_);
v___x_4030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4030_, 0, v___x_4029_);
v___x_4031_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4025_, v___x_4027_, v___x_4030_, v___f_4026_);
v___x_4032_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4025_, v___x_4027_, v___x_4031_, v___f_4024_);
return v___x_4032_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3___boxed(lean_object* v___f_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_){
_start:
{
lean_object* v_res_4036_; 
v_res_4036_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__3(v___f_4033_, v___y_4034_);
lean_dec(v___y_4034_);
return v_res_4036_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4(lean_object* v_producers_4037_, lean_object* v_capacity_4038_, lean_object* v_buf_4039_, lean_object* v_bufCount_4040_, lean_object* v_sendIdx_4041_, lean_object* v_recvIdx_4042_, uint8_t v_closed_4043_, lean_object* v___y_4044_, lean_object* v_x_4045_){
_start:
{
if (lean_obj_tag(v_x_4045_) == 0)
{
lean_object* v_a_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4055_; 
lean_dec(v_recvIdx_4042_);
lean_dec(v_sendIdx_4041_);
lean_dec(v_bufCount_4040_);
lean_dec_ref(v_buf_4039_);
lean_dec(v_capacity_4038_);
lean_dec_ref(v_producers_4037_);
v_a_4047_ = lean_ctor_get(v_x_4045_, 0);
v_isSharedCheck_4055_ = !lean_is_exclusive(v_x_4045_);
if (v_isSharedCheck_4055_ == 0)
{
v___x_4049_ = v_x_4045_;
v_isShared_4050_ = v_isSharedCheck_4055_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_a_4047_);
lean_dec(v_x_4045_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4055_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v___x_4052_; 
if (v_isShared_4050_ == 0)
{
v___x_4052_ = v___x_4049_;
goto v_reusejp_4051_;
}
else
{
lean_object* v_reuseFailAlloc_4054_; 
v_reuseFailAlloc_4054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4054_, 0, v_a_4047_);
v___x_4052_ = v_reuseFailAlloc_4054_;
goto v_reusejp_4051_;
}
v_reusejp_4051_:
{
lean_object* v___x_4053_; 
v___x_4053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4052_);
return v___x_4053_;
}
}
}
else
{
lean_object* v_a_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; 
v_a_4056_ = lean_ctor_get(v_x_4045_, 0);
lean_inc(v_a_4056_);
lean_dec_ref_known(v_x_4045_, 1);
v___x_4057_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4057_, 0, v_producers_4037_);
lean_ctor_set(v___x_4057_, 1, v_a_4056_);
lean_ctor_set(v___x_4057_, 2, v_capacity_4038_);
lean_ctor_set(v___x_4057_, 3, v_buf_4039_);
lean_ctor_set(v___x_4057_, 4, v_bufCount_4040_);
lean_ctor_set(v___x_4057_, 5, v_sendIdx_4041_);
lean_ctor_set(v___x_4057_, 6, v_recvIdx_4042_);
lean_ctor_set_uint8(v___x_4057_, sizeof(void*)*7, v_closed_4043_);
v___x_4058_ = lean_st_ref_swap(v___y_4044_, v___x_4057_);
lean_dec(v___x_4058_);
v___x_4059_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_4059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4___boxed(lean_object* v_producers_4060_, lean_object* v_capacity_4061_, lean_object* v_buf_4062_, lean_object* v_bufCount_4063_, lean_object* v_sendIdx_4064_, lean_object* v_recvIdx_4065_, lean_object* v_closed_4066_, lean_object* v___y_4067_, lean_object* v_x_4068_, lean_object* v___y_4069_){
_start:
{
uint8_t v_closed_boxed_4070_; lean_object* v_res_4071_; 
v_closed_boxed_4070_ = lean_unbox(v_closed_4066_);
v_res_4071_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4(v_producers_4060_, v_capacity_4061_, v_buf_4062_, v_bufCount_4063_, v_sendIdx_4064_, v_recvIdx_4065_, v_closed_boxed_4070_, v___y_4067_, v_x_4068_);
lean_dec(v___y_4067_);
return v_res_4071_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0___boxed(lean_object* v_tail_4072_, lean_object* v_x_4073_, lean_object* v_head_4074_, lean_object* v_x_4075_, lean_object* v___y_4076_){
_start:
{
lean_object* v_res_4077_; 
v_res_4077_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0(v_tail_4072_, v_x_4073_, v_head_4074_, v_x_4075_);
return v_res_4077_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(lean_object* v_x_4078_, lean_object* v_x_4079_){
_start:
{
if (lean_obj_tag(v_x_4078_) == 0)
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4081_, 0, v_x_4079_);
v___x_4082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4082_, 0, v___x_4081_);
return v___x_4082_;
}
else
{
lean_object* v_head_4083_; lean_object* v_tail_4084_; lean_object* v_waiter_4085_; lean_object* v___f_4086_; lean_object* v___x_4087_; uint8_t v___x_4088_; 
v_head_4083_ = lean_ctor_get(v_x_4078_, 0);
lean_inc(v_head_4083_);
v_tail_4084_ = lean_ctor_get(v_x_4078_, 1);
lean_inc(v_tail_4084_);
lean_dec_ref_known(v_x_4078_, 2);
v_waiter_4085_ = lean_ctor_get(v_head_4083_, 1);
lean_inc(v_waiter_4085_);
v___f_4086_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4086_, 0, v_tail_4084_);
lean_closure_set(v___f_4086_, 1, v_x_4079_);
lean_closure_set(v___f_4086_, 2, v_head_4083_);
v___x_4087_ = lean_unsigned_to_nat(0u);
v___x_4088_ = 0;
if (lean_obj_tag(v_waiter_4085_) == 0)
{
lean_object* v___x_4089_; lean_object* v___x_4090_; 
v___x_4089_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__1));
v___x_4090_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4087_, v___x_4088_, v___x_4089_, v___f_4086_);
return v___x_4090_;
}
else
{
lean_object* v_val_4091_; lean_object* v___x_4093_; uint8_t v_isShared_4094_; uint8_t v_isSharedCheck_4104_; 
v_val_4091_ = lean_ctor_get(v_waiter_4085_, 0);
v_isSharedCheck_4104_ = !lean_is_exclusive(v_waiter_4085_);
if (v_isSharedCheck_4104_ == 0)
{
v___x_4093_ = v_waiter_4085_;
v_isShared_4094_ = v_isSharedCheck_4104_;
goto v_resetjp_4092_;
}
else
{
lean_inc(v_val_4091_);
lean_dec(v_waiter_4085_);
v___x_4093_ = lean_box(0);
v_isShared_4094_ = v_isSharedCheck_4104_;
goto v_resetjp_4092_;
}
v_resetjp_4092_:
{
lean_object* v_finished_4095_; lean_object* v___f_4096_; lean_object* v___x_4097_; lean_object* v___x_4099_; 
v_finished_4095_ = lean_ctor_get(v_val_4091_, 0);
lean_inc(v_finished_4095_);
lean_dec(v_val_4091_);
v___f_4096_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__3_spec__3___redArg___closed__2));
v___x_4097_ = lean_st_ref_get(v_finished_4095_);
lean_dec(v_finished_4095_);
if (v_isShared_4094_ == 0)
{
lean_ctor_set(v___x_4093_, 0, v___x_4097_);
v___x_4099_ = v___x_4093_;
goto v_reusejp_4098_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v___x_4097_);
v___x_4099_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4098_;
}
v_reusejp_4098_:
{
lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; 
v___x_4100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4100_, 0, v___x_4099_);
v___x_4101_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4087_, v___x_4088_, v___x_4100_, v___f_4096_);
v___x_4102_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4087_, v___x_4088_, v___x_4101_, v___f_4086_);
return v___x_4102_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___lam__0(lean_object* v_tail_4105_, lean_object* v_x_4106_, lean_object* v_head_4107_, lean_object* v_x_4108_){
_start:
{
if (lean_obj_tag(v_x_4108_) == 0)
{
lean_object* v_a_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4118_; 
lean_dec_ref(v_head_4107_);
lean_dec(v_x_4106_);
lean_dec(v_tail_4105_);
v_a_4110_ = lean_ctor_get(v_x_4108_, 0);
v_isSharedCheck_4118_ = !lean_is_exclusive(v_x_4108_);
if (v_isSharedCheck_4118_ == 0)
{
v___x_4112_ = v_x_4108_;
v_isShared_4113_ = v_isSharedCheck_4118_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_a_4110_);
lean_dec(v_x_4108_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4118_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4115_; 
if (v_isShared_4113_ == 0)
{
v___x_4115_ = v___x_4112_;
goto v_reusejp_4114_;
}
else
{
lean_object* v_reuseFailAlloc_4117_; 
v_reuseFailAlloc_4117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4117_, 0, v_a_4110_);
v___x_4115_ = v_reuseFailAlloc_4117_;
goto v_reusejp_4114_;
}
v_reusejp_4114_:
{
lean_object* v___x_4116_; 
v___x_4116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4116_, 0, v___x_4115_);
return v___x_4116_;
}
}
}
else
{
lean_object* v_a_4119_; uint8_t v___x_4120_; 
v_a_4119_ = lean_ctor_get(v_x_4108_, 0);
lean_inc(v_a_4119_);
lean_dec_ref_known(v_x_4108_, 1);
v___x_4120_ = lean_unbox(v_a_4119_);
lean_dec(v_a_4119_);
if (v___x_4120_ == 0)
{
lean_object* v___x_4121_; 
lean_dec_ref(v_head_4107_);
v___x_4121_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_tail_4105_, v_x_4106_);
return v___x_4121_;
}
else
{
lean_object* v___x_4122_; lean_object* v___x_4123_; 
v___x_4122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4122_, 0, v_head_4107_);
lean_ctor_set(v___x_4122_, 1, v_x_4106_);
v___x_4123_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_tail_4105_, v___x_4122_);
return v___x_4123_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg___boxed(lean_object* v_x_4124_, lean_object* v_x_4125_, lean_object* v___y_4126_){
_start:
{
lean_object* v_res_4127_; 
v_res_4127_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_x_4124_, v_x_4125_);
return v_res_4127_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0(lean_object* v_x_4128_){
_start:
{
if (lean_obj_tag(v_x_4128_) == 0)
{
lean_object* v___x_4130_; 
v___x_4130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4130_, 0, v_x_4128_);
return v___x_4130_;
}
else
{
lean_object* v_a_4131_; lean_object* v___x_4133_; uint8_t v_isShared_4134_; uint8_t v_isSharedCheck_4140_; 
v_a_4131_ = lean_ctor_get(v_x_4128_, 0);
v_isSharedCheck_4140_ = !lean_is_exclusive(v_x_4128_);
if (v_isSharedCheck_4140_ == 0)
{
v___x_4133_ = v_x_4128_;
v_isShared_4134_ = v_isSharedCheck_4140_;
goto v_resetjp_4132_;
}
else
{
lean_inc(v_a_4131_);
lean_dec(v_x_4128_);
v___x_4133_ = lean_box(0);
v_isShared_4134_ = v_isSharedCheck_4140_;
goto v_resetjp_4132_;
}
v_resetjp_4132_:
{
lean_object* v___x_4135_; lean_object* v___x_4137_; 
v___x_4135_ = l_List_reverse___redArg(v_a_4131_);
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 0, v___x_4135_);
v___x_4137_ = v___x_4133_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4139_; 
v_reuseFailAlloc_4139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4139_, 0, v___x_4135_);
v___x_4137_ = v_reuseFailAlloc_4139_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
lean_object* v___x_4138_; 
v___x_4138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4138_, 0, v___x_4137_);
return v___x_4138_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0___boxed(lean_object* v_x_4141_, lean_object* v___y_4142_){
_start:
{
lean_object* v_res_4143_; 
v_res_4143_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__0(v_x_4141_);
return v_res_4143_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2(lean_object* v_a_4144_, lean_object* v___x_4145_, lean_object* v_x_4146_){
_start:
{
if (lean_obj_tag(v_x_4146_) == 0)
{
lean_object* v_a_4148_; lean_object* v___x_4150_; uint8_t v_isShared_4151_; uint8_t v_isSharedCheck_4156_; 
lean_dec(v___x_4145_);
lean_dec(v_a_4144_);
v_a_4148_ = lean_ctor_get(v_x_4146_, 0);
v_isSharedCheck_4156_ = !lean_is_exclusive(v_x_4146_);
if (v_isSharedCheck_4156_ == 0)
{
v___x_4150_ = v_x_4146_;
v_isShared_4151_ = v_isSharedCheck_4156_;
goto v_resetjp_4149_;
}
else
{
lean_inc(v_a_4148_);
lean_dec(v_x_4146_);
v___x_4150_ = lean_box(0);
v_isShared_4151_ = v_isSharedCheck_4156_;
goto v_resetjp_4149_;
}
v_resetjp_4149_:
{
lean_object* v___x_4153_; 
if (v_isShared_4151_ == 0)
{
v___x_4153_ = v___x_4150_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4155_; 
v_reuseFailAlloc_4155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4155_, 0, v_a_4148_);
v___x_4153_ = v_reuseFailAlloc_4155_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
lean_object* v___x_4154_; 
v___x_4154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4154_, 0, v___x_4153_);
return v___x_4154_;
}
}
}
else
{
lean_object* v_a_4157_; lean_object* v___x_4159_; uint8_t v_isShared_4160_; uint8_t v_isSharedCheck_4173_; 
v_a_4157_ = lean_ctor_get(v_x_4146_, 0);
v_isSharedCheck_4173_ = !lean_is_exclusive(v_x_4146_);
if (v_isSharedCheck_4173_ == 0)
{
v___x_4159_ = v_x_4146_;
v_isShared_4160_ = v_isSharedCheck_4173_;
goto v_resetjp_4158_;
}
else
{
lean_inc(v_a_4157_);
lean_dec(v_x_4146_);
v___x_4159_ = lean_box(0);
v_isShared_4160_ = v_isSharedCheck_4173_;
goto v_resetjp_4158_;
}
v_resetjp_4158_:
{
uint8_t v___x_4161_; 
v___x_4161_ = l_List_isEmpty___redArg(v_a_4144_);
if (v___x_4161_ == 0)
{
lean_object* v___x_4162_; lean_object* v___x_4164_; 
lean_dec(v___x_4145_);
v___x_4162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4162_, 0, v_a_4157_);
lean_ctor_set(v___x_4162_, 1, v_a_4144_);
if (v_isShared_4160_ == 0)
{
lean_ctor_set(v___x_4159_, 0, v___x_4162_);
v___x_4164_ = v___x_4159_;
goto v_reusejp_4163_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v___x_4162_);
v___x_4164_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4163_;
}
v_reusejp_4163_:
{
lean_object* v___x_4165_; 
v___x_4165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
return v___x_4165_;
}
}
else
{
lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4170_; 
lean_dec(v_a_4144_);
v___x_4167_ = l_List_reverse___redArg(v_a_4157_);
v___x_4168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4145_);
lean_ctor_set(v___x_4168_, 1, v___x_4167_);
if (v_isShared_4160_ == 0)
{
lean_ctor_set(v___x_4159_, 0, v___x_4168_);
v___x_4170_ = v___x_4159_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4172_; 
v_reuseFailAlloc_4172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4172_, 0, v___x_4168_);
v___x_4170_ = v_reuseFailAlloc_4172_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
lean_object* v___x_4171_; 
v___x_4171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
return v___x_4171_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2___boxed(lean_object* v_a_4174_, lean_object* v___x_4175_, lean_object* v_x_4176_, lean_object* v___y_4177_){
_start:
{
lean_object* v_res_4178_; 
v_res_4178_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2(v_a_4174_, v___x_4175_, v_x_4176_);
return v_res_4178_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1(lean_object* v___x_4179_, lean_object* v_eList_4180_, lean_object* v___f_4181_, lean_object* v_x_4182_){
_start:
{
if (lean_obj_tag(v_x_4182_) == 0)
{
lean_object* v_a_4184_; lean_object* v___x_4186_; uint8_t v_isShared_4187_; uint8_t v_isSharedCheck_4192_; 
lean_dec_ref(v___f_4181_);
lean_dec(v_eList_4180_);
lean_dec(v___x_4179_);
v_a_4184_ = lean_ctor_get(v_x_4182_, 0);
v_isSharedCheck_4192_ = !lean_is_exclusive(v_x_4182_);
if (v_isSharedCheck_4192_ == 0)
{
v___x_4186_ = v_x_4182_;
v_isShared_4187_ = v_isSharedCheck_4192_;
goto v_resetjp_4185_;
}
else
{
lean_inc(v_a_4184_);
lean_dec(v_x_4182_);
v___x_4186_ = lean_box(0);
v_isShared_4187_ = v_isSharedCheck_4192_;
goto v_resetjp_4185_;
}
v_resetjp_4185_:
{
lean_object* v___x_4189_; 
if (v_isShared_4187_ == 0)
{
v___x_4189_ = v___x_4186_;
goto v_reusejp_4188_;
}
else
{
lean_object* v_reuseFailAlloc_4191_; 
v_reuseFailAlloc_4191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4191_, 0, v_a_4184_);
v___x_4189_ = v_reuseFailAlloc_4191_;
goto v_reusejp_4188_;
}
v_reusejp_4188_:
{
lean_object* v___x_4190_; 
v___x_4190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4190_, 0, v___x_4189_);
return v___x_4190_;
}
}
}
else
{
lean_object* v_a_4193_; lean_object* v___f_4194_; lean_object* v___x_4195_; uint8_t v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; 
v_a_4193_ = lean_ctor_get(v_x_4182_, 0);
lean_inc(v_a_4193_);
lean_dec_ref_known(v_x_4182_, 1);
lean_inc(v___x_4179_);
v___f_4194_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4194_, 0, v_a_4193_);
lean_closure_set(v___f_4194_, 1, v___x_4179_);
v___x_4195_ = lean_unsigned_to_nat(0u);
v___x_4196_ = 0;
v___x_4197_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_eList_4180_, v___x_4179_);
v___x_4198_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4195_, v___x_4196_, v___x_4197_, v___f_4181_);
v___x_4199_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4195_, v___x_4196_, v___x_4198_, v___f_4194_);
return v___x_4199_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1___boxed(lean_object* v___x_4200_, lean_object* v_eList_4201_, lean_object* v___f_4202_, lean_object* v_x_4203_, lean_object* v___y_4204_){
_start:
{
lean_object* v_res_4205_; 
v_res_4205_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1(v___x_4200_, v_eList_4201_, v___f_4202_, v_x_4203_);
return v_res_4205_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg(lean_object* v_q_4207_, lean_object* v___y_4208_){
_start:
{
lean_object* v_eList_4210_; lean_object* v_dList_4211_; lean_object* v___f_4212_; lean_object* v___x_4213_; lean_object* v___f_4214_; lean_object* v___x_4215_; uint8_t v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v_eList_4210_ = lean_ctor_get(v_q_4207_, 0);
lean_inc(v_eList_4210_);
v_dList_4211_ = lean_ctor_get(v_q_4207_, 1);
lean_inc(v_dList_4211_);
lean_dec_ref(v_q_4207_);
v___f_4212_ = ((lean_object*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___closed__0));
v___x_4213_ = lean_box(0);
v___f_4214_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4214_, 0, v___x_4213_);
lean_closure_set(v___f_4214_, 1, v_eList_4210_);
lean_closure_set(v___f_4214_, 2, v___f_4212_);
v___x_4215_ = lean_unsigned_to_nat(0u);
v___x_4216_ = 0;
v___x_4217_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_dList_4211_, v___x_4213_);
v___x_4218_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4215_, v___x_4216_, v___x_4217_, v___f_4212_);
v___x_4219_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4215_, v___x_4216_, v___x_4218_, v___f_4214_);
return v___x_4219_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg___boxed(lean_object* v_q_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_){
_start:
{
lean_object* v_res_4223_; 
v_res_4223_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg(v_q_4220_, v___y_4221_);
lean_dec(v___y_4221_);
return v_res_4223_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5(lean_object* v___y_4224_, lean_object* v_x_4225_){
_start:
{
if (lean_obj_tag(v_x_4225_) == 0)
{
lean_object* v_a_4227_; lean_object* v___x_4229_; uint8_t v_isShared_4230_; uint8_t v_isSharedCheck_4235_; 
v_a_4227_ = lean_ctor_get(v_x_4225_, 0);
v_isSharedCheck_4235_ = !lean_is_exclusive(v_x_4225_);
if (v_isSharedCheck_4235_ == 0)
{
v___x_4229_ = v_x_4225_;
v_isShared_4230_ = v_isSharedCheck_4235_;
goto v_resetjp_4228_;
}
else
{
lean_inc(v_a_4227_);
lean_dec(v_x_4225_);
v___x_4229_ = lean_box(0);
v_isShared_4230_ = v_isSharedCheck_4235_;
goto v_resetjp_4228_;
}
v_resetjp_4228_:
{
lean_object* v___x_4232_; 
if (v_isShared_4230_ == 0)
{
v___x_4232_ = v___x_4229_;
goto v_reusejp_4231_;
}
else
{
lean_object* v_reuseFailAlloc_4234_; 
v_reuseFailAlloc_4234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4234_, 0, v_a_4227_);
v___x_4232_ = v_reuseFailAlloc_4234_;
goto v_reusejp_4231_;
}
v_reusejp_4231_:
{
lean_object* v___x_4233_; 
v___x_4233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4233_, 0, v___x_4232_);
return v___x_4233_;
}
}
}
else
{
lean_object* v_a_4236_; lean_object* v_producers_4237_; lean_object* v_consumers_4238_; lean_object* v_capacity_4239_; lean_object* v_buf_4240_; lean_object* v_bufCount_4241_; lean_object* v_sendIdx_4242_; lean_object* v_recvIdx_4243_; uint8_t v_closed_4244_; lean_object* v___x_4245_; lean_object* v___f_4246_; lean_object* v___x_4247_; uint8_t v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; 
v_a_4236_ = lean_ctor_get(v_x_4225_, 0);
lean_inc(v_a_4236_);
lean_dec_ref_known(v_x_4225_, 1);
v_producers_4237_ = lean_ctor_get(v_a_4236_, 0);
lean_inc_ref(v_producers_4237_);
v_consumers_4238_ = lean_ctor_get(v_a_4236_, 1);
lean_inc_ref(v_consumers_4238_);
v_capacity_4239_ = lean_ctor_get(v_a_4236_, 2);
lean_inc(v_capacity_4239_);
v_buf_4240_ = lean_ctor_get(v_a_4236_, 3);
lean_inc_ref(v_buf_4240_);
v_bufCount_4241_ = lean_ctor_get(v_a_4236_, 4);
lean_inc(v_bufCount_4241_);
v_sendIdx_4242_ = lean_ctor_get(v_a_4236_, 5);
lean_inc(v_sendIdx_4242_);
v_recvIdx_4243_ = lean_ctor_get(v_a_4236_, 6);
lean_inc(v_recvIdx_4243_);
v_closed_4244_ = lean_ctor_get_uint8(v_a_4236_, sizeof(void*)*7);
lean_dec(v_a_4236_);
v___x_4245_ = lean_box(v_closed_4244_);
lean_inc(v___y_4224_);
v___f_4246_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__4___boxed), 10, 8);
lean_closure_set(v___f_4246_, 0, v_producers_4237_);
lean_closure_set(v___f_4246_, 1, v_capacity_4239_);
lean_closure_set(v___f_4246_, 2, v_buf_4240_);
lean_closure_set(v___f_4246_, 3, v_bufCount_4241_);
lean_closure_set(v___f_4246_, 4, v_sendIdx_4242_);
lean_closure_set(v___f_4246_, 5, v_recvIdx_4243_);
lean_closure_set(v___f_4246_, 6, v___x_4245_);
lean_closure_set(v___f_4246_, 7, v___y_4224_);
v___x_4247_ = lean_unsigned_to_nat(0u);
v___x_4248_ = 0;
v___x_4249_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg(v_consumers_4238_, v___y_4224_);
v___x_4250_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4247_, v___x_4248_, v___x_4249_, v___f_4246_);
return v___x_4250_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5___boxed(lean_object* v___y_4251_, lean_object* v_x_4252_, lean_object* v___y_4253_){
_start:
{
lean_object* v_res_4254_; 
v_res_4254_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5(v___y_4251_, v_x_4252_);
lean_dec(v___y_4251_);
return v_res_4254_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6(lean_object* v___y_4255_){
_start:
{
lean_object* v___f_4257_; lean_object* v___x_4258_; uint8_t v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; 
lean_inc(v___y_4255_);
v___f_4257_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4257_, 0, v___y_4255_);
v___x_4258_ = lean_unsigned_to_nat(0u);
v___x_4259_ = 0;
v___x_4260_ = lean_st_ref_get(v___y_4255_);
v___x_4261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4261_, 0, v___x_4260_);
v___x_4262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4262_, 0, v___x_4261_);
v___x_4263_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4258_, v___x_4259_, v___x_4262_, v___f_4257_);
return v___x_4263_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6___boxed(lean_object* v___y_4264_, lean_object* v___y_4265_){
_start:
{
lean_object* v_res_4266_; 
v_res_4266_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__6(v___y_4264_);
lean_dec(v___y_4264_);
return v_res_4266_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg(lean_object* v_ch_4270_){
_start:
{
lean_object* v___f_4271_; lean_object* v___f_4272_; lean_object* v___f_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; 
lean_inc_ref_n(v_ch_4270_, 2);
v___f_4271_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4271_, 0, v_ch_4270_);
v___f_4272_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__0));
v___f_4273_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg___closed__1));
v___x_4274_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4274_, 0, lean_box(0));
lean_closure_set(v___x_4274_, 1, lean_box(0));
lean_closure_set(v___x_4274_, 2, v_ch_4270_);
lean_closure_set(v___x_4274_, 3, v___f_4272_);
v___x_4275_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4275_, 0, lean_box(0));
lean_closure_set(v___x_4275_, 1, lean_box(0));
lean_closure_set(v___x_4275_, 2, v_ch_4270_);
lean_closure_set(v___x_4275_, 3, v___f_4273_);
v___x_4276_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4276_, 0, v___x_4274_);
lean_ctor_set(v___x_4276_, 1, v___f_4271_);
lean_ctor_set(v___x_4276_, 2, v___x_4275_);
return v___x_4276_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector(lean_object* v_00_u03b1_4277_, lean_object* v_ch_4278_){
_start:
{
lean_object* v___x_4279_; 
v___x_4279_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg(v_ch_4278_);
return v___x_4279_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1(lean_object* v_00_u03b1_4280_, lean_object* v_q_4281_, lean_object* v___y_4282_){
_start:
{
lean_object* v___x_4284_; 
v___x_4284_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___redArg(v_q_4281_, v___y_4282_);
return v___x_4284_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1___boxed(lean_object* v_00_u03b1_4285_, lean_object* v_q_4286_, lean_object* v___y_4287_, lean_object* v___y_4288_){
_start:
{
lean_object* v_res_4289_; 
v_res_4289_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1(v_00_u03b1_4285_, v_q_4286_, v___y_4287_);
lean_dec(v___y_4287_);
return v_res_4289_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1(lean_object* v_00_u03b1_4290_, lean_object* v_x_4291_, lean_object* v_x_4292_, lean_object* v___y_4293_){
_start:
{
lean_object* v___x_4295_; 
v___x_4295_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___redArg(v_x_4291_, v_x_4292_);
return v___x_4295_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1___boxed(lean_object* v_00_u03b1_4296_, lean_object* v_x_4297_, lean_object* v_x_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_){
_start:
{
lean_object* v_res_4301_; 
v_res_4301_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector_spec__1_spec__1(v_00_u03b1_4296_, v_x_4297_, v_x_4298_, v___y_4299_);
lean_dec(v___y_4299_);
return v_res_4301_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___redArg(lean_object* v_x_4302_){
_start:
{
lean_object* v___x_4303_; 
v___x_4303_ = lean_obj_tag_nat(v_x_4302_);
return v___x_4303_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___redArg___boxed(lean_object* v_x_4304_){
_start:
{
lean_object* v_res_4305_; 
v_res_4305_ = l_Std_CloseableChannel_Flavors_ctorIdx___impl___redArg(v_x_4304_);
lean_dec_ref(v_x_4304_);
return v_res_4305_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl(lean_object* v_00_u03b1_4306_, lean_object* v_x_4307_){
_start:
{
lean_object* v___x_4308_; 
v___x_4308_ = lean_obj_tag_nat(v_x_4307_);
return v___x_4308_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorIdx___impl___boxed(lean_object* v_00_u03b1_4309_, lean_object* v_x_4310_){
_start:
{
lean_object* v_res_4311_; 
v_res_4311_ = l_Std_CloseableChannel_Flavors_ctorIdx___impl(v_00_u03b1_4309_, v_x_4310_);
lean_dec_ref(v_x_4310_);
return v_res_4311_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim___redArg(lean_object* v_t_4312_, lean_object* v_k_4313_){
_start:
{
lean_object* v_ch_4314_; lean_object* v___x_4315_; 
v_ch_4314_ = lean_ctor_get(v_t_4312_, 0);
lean_inc_ref(v_ch_4314_);
lean_dec_ref(v_t_4312_);
v___x_4315_ = lean_apply_1(v_k_4313_, v_ch_4314_);
return v___x_4315_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim(lean_object* v_00_u03b1_4316_, lean_object* v_motive_4317_, lean_object* v_ctorIdx_4318_, lean_object* v_t_4319_, lean_object* v_h_4320_, lean_object* v_k_4321_){
_start:
{
lean_object* v___x_4322_; 
v___x_4322_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4319_, v_k_4321_);
return v___x_4322_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_ctorElim___boxed(lean_object* v_00_u03b1_4323_, lean_object* v_motive_4324_, lean_object* v_ctorIdx_4325_, lean_object* v_t_4326_, lean_object* v_h_4327_, lean_object* v_k_4328_){
_start:
{
lean_object* v_res_4329_; 
v_res_4329_ = l_Std_CloseableChannel_Flavors_ctorElim(v_00_u03b1_4323_, v_motive_4324_, v_ctorIdx_4325_, v_t_4326_, v_h_4327_, v_k_4328_);
lean_dec(v_ctorIdx_4325_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_unbounded_elim___redArg(lean_object* v_t_4330_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_unbounded_4331_){
_start:
{
lean_object* v___x_4332_; 
v___x_4332_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4330_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_unbounded_4331_);
return v___x_4332_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_unbounded_elim(lean_object* v_00_u03b1_4333_, lean_object* v_motive_4334_, lean_object* v_t_4335_, lean_object* v_h_4336_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_unbounded_4337_){
_start:
{
lean_object* v___x_4338_; 
v___x_4338_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4335_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_unbounded_4337_);
return v___x_4338_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_zero_elim___redArg(lean_object* v_t_4339_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_zero_4340_){
_start:
{
lean_object* v___x_4341_; 
v___x_4341_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4339_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_zero_4340_);
return v___x_4341_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_zero_elim(lean_object* v_00_u03b1_4342_, lean_object* v_motive_4343_, lean_object* v_t_4344_, lean_object* v_h_4345_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_zero_4346_){
_start:
{
lean_object* v___x_4347_; 
v___x_4347_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4344_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_zero_4346_);
return v___x_4347_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_bounded_elim___redArg(lean_object* v_t_4348_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_bounded_4349_){
_start:
{
lean_object* v___x_4350_; 
v___x_4350_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4348_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_bounded_4349_);
return v___x_4350_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Flavors_bounded_elim(lean_object* v_00_u03b1_4351_, lean_object* v_motive_4352_, lean_object* v_t_4353_, lean_object* v_h_4354_, lean_object* v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_bounded_4355_){
_start:
{
lean_object* v___x_4356_; 
v___x_4356_ = l_Std_CloseableChannel_Flavors_ctorElim___redArg(v_t_4353_, v___private_Std_Sync_Channel_0__Std_CloseableChannel_Flavors_bounded_4355_);
return v___x_4356_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___redArg(lean_object* v_capacity_4357_){
_start:
{
if (lean_obj_tag(v_capacity_4357_) == 0)
{
lean_object* v___x_4359_; lean_object* v___x_4360_; 
v___x_4359_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_new___redArg();
v___x_4360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4360_, 0, v___x_4359_);
return v___x_4360_;
}
else
{
lean_object* v_val_4361_; lean_object* v___x_4363_; uint8_t v_isShared_4364_; uint8_t v_isSharedCheck_4378_; 
v_val_4361_ = lean_ctor_get(v_capacity_4357_, 0);
v_isSharedCheck_4378_ = !lean_is_exclusive(v_capacity_4357_);
if (v_isSharedCheck_4378_ == 0)
{
v___x_4363_ = v_capacity_4357_;
v_isShared_4364_ = v_isSharedCheck_4378_;
goto v_resetjp_4362_;
}
else
{
lean_inc(v_val_4361_);
lean_dec(v_capacity_4357_);
v___x_4363_ = lean_box(0);
v_isShared_4364_ = v_isSharedCheck_4378_;
goto v_resetjp_4362_;
}
v_resetjp_4362_:
{
lean_object* v_zero_4365_; uint8_t v_isZero_4366_; 
v_zero_4365_ = lean_unsigned_to_nat(0u);
v_isZero_4366_ = lean_nat_dec_eq(v_val_4361_, v_zero_4365_);
if (v_isZero_4366_ == 1)
{
lean_object* v___x_4367_; lean_object* v___x_4369_; 
lean_dec(v_val_4361_);
v___x_4367_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_new___redArg();
if (v_isShared_4364_ == 0)
{
lean_ctor_set(v___x_4363_, 0, v___x_4367_);
v___x_4369_ = v___x_4363_;
goto v_reusejp_4368_;
}
else
{
lean_object* v_reuseFailAlloc_4370_; 
v_reuseFailAlloc_4370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4370_, 0, v___x_4367_);
v___x_4369_ = v_reuseFailAlloc_4370_;
goto v_reusejp_4368_;
}
v_reusejp_4368_:
{
return v___x_4369_;
}
}
else
{
lean_object* v_one_4371_; lean_object* v_n_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4376_; 
v_one_4371_ = lean_unsigned_to_nat(1u);
v_n_4372_ = lean_nat_sub(v_val_4361_, v_one_4371_);
lean_dec(v_val_4361_);
v___x_4373_ = lean_nat_add(v_n_4372_, v_one_4371_);
lean_dec(v_n_4372_);
v___x_4374_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_new___redArg(v___x_4373_);
if (v_isShared_4364_ == 0)
{
lean_ctor_set_tag(v___x_4363_, 2);
lean_ctor_set(v___x_4363_, 0, v___x_4374_);
v___x_4376_ = v___x_4363_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v___x_4374_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___redArg___boxed(lean_object* v_capacity_4379_, lean_object* v_a_4380_){
_start:
{
lean_object* v_res_4381_; 
v_res_4381_ = l_Std_CloseableChannel_new___redArg(v_capacity_4379_);
return v_res_4381_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new(lean_object* v_00_u03b1_4382_, lean_object* v_capacity_4383_){
_start:
{
lean_object* v___x_4385_; 
v___x_4385_ = l_Std_CloseableChannel_new___redArg(v_capacity_4383_);
return v___x_4385_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_new___boxed(lean_object* v_00_u03b1_4386_, lean_object* v_capacity_4387_, lean_object* v_a_4388_){
_start:
{
lean_object* v_res_4389_; 
v_res_4389_ = l_Std_CloseableChannel_new(v_00_u03b1_4386_, v_capacity_4387_);
return v_res_4389_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_trySend___redArg(lean_object* v_ch_4390_, lean_object* v_v_4391_){
_start:
{
switch(lean_obj_tag(v_ch_4390_))
{
case 0:
{
lean_object* v_ch_4393_; uint8_t v___x_4394_; 
v_ch_4393_ = lean_ctor_get(v_ch_4390_, 0);
lean_inc_ref(v_ch_4393_);
lean_dec_ref_known(v_ch_4390_, 1);
v___x_4394_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_trySend___redArg(v_ch_4393_, v_v_4391_);
return v___x_4394_;
}
case 1:
{
lean_object* v_ch_4395_; lean_object* v___x_4396_; uint8_t v___x_4397_; 
v_ch_4395_ = lean_ctor_get(v_ch_4390_, 0);
lean_inc_ref(v_ch_4395_);
lean_dec_ref_known(v_ch_4390_, 1);
v___x_4396_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_trySend___redArg(v_ch_4395_, v_v_4391_);
v___x_4397_ = lean_unbox(v___x_4396_);
lean_dec(v___x_4396_);
return v___x_4397_;
}
default: 
{
lean_object* v_ch_4398_; lean_object* v___x_4399_; uint8_t v___x_4400_; 
v_ch_4398_ = lean_ctor_get(v_ch_4390_, 0);
lean_inc_ref(v_ch_4398_);
lean_dec_ref_known(v_ch_4390_, 1);
v___x_4399_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_trySend___redArg(v_ch_4398_, v_v_4391_);
v___x_4400_ = lean_unbox(v___x_4399_);
lean_dec(v___x_4399_);
return v___x_4400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_trySend___redArg___boxed(lean_object* v_ch_4401_, lean_object* v_v_4402_, lean_object* v_a_4403_){
_start:
{
uint8_t v_res_4404_; lean_object* v_r_4405_; 
v_res_4404_ = l_Std_CloseableChannel_trySend___redArg(v_ch_4401_, v_v_4402_);
v_r_4405_ = lean_box(v_res_4404_);
return v_r_4405_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_trySend(lean_object* v_00_u03b1_4406_, lean_object* v_ch_4407_, lean_object* v_v_4408_){
_start:
{
uint8_t v___x_4410_; 
v___x_4410_ = l_Std_CloseableChannel_trySend___redArg(v_ch_4407_, v_v_4408_);
return v___x_4410_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_trySend___boxed(lean_object* v_00_u03b1_4411_, lean_object* v_ch_4412_, lean_object* v_v_4413_, lean_object* v_a_4414_){
_start:
{
uint8_t v_res_4415_; lean_object* v_r_4416_; 
v_res_4415_ = l_Std_CloseableChannel_trySend(v_00_u03b1_4411_, v_ch_4412_, v_v_4413_);
v_r_4416_ = lean_box(v_res_4415_);
return v_r_4416_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___redArg(lean_object* v_ch_4417_, lean_object* v_v_4418_){
_start:
{
switch(lean_obj_tag(v_ch_4417_))
{
case 0:
{
lean_object* v_ch_4420_; lean_object* v___x_4421_; 
v_ch_4420_ = lean_ctor_get(v_ch_4417_, 0);
lean_inc_ref(v_ch_4420_);
lean_dec_ref_known(v_ch_4417_, 1);
v___x_4421_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_send___redArg(v_ch_4420_, v_v_4418_);
return v___x_4421_;
}
case 1:
{
lean_object* v_ch_4422_; lean_object* v___x_4423_; 
v_ch_4422_ = lean_ctor_get(v_ch_4417_, 0);
lean_inc_ref(v_ch_4422_);
lean_dec_ref_known(v_ch_4417_, 1);
v___x_4423_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_send___redArg(v_ch_4422_, v_v_4418_);
return v___x_4423_;
}
default: 
{
lean_object* v_ch_4424_; lean_object* v___x_4425_; 
v_ch_4424_ = lean_ctor_get(v_ch_4417_, 0);
lean_inc_ref(v_ch_4424_);
lean_dec_ref_known(v_ch_4417_, 1);
v___x_4425_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_send___redArg(v_ch_4424_, v_v_4418_);
return v___x_4425_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___redArg___boxed(lean_object* v_ch_4426_, lean_object* v_v_4427_, lean_object* v_a_4428_){
_start:
{
lean_object* v_res_4429_; 
v_res_4429_ = l_Std_CloseableChannel_send___redArg(v_ch_4426_, v_v_4427_);
return v_res_4429_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send(lean_object* v_00_u03b1_4430_, lean_object* v_ch_4431_, lean_object* v_v_4432_){
_start:
{
lean_object* v___x_4434_; 
v___x_4434_ = l_Std_CloseableChannel_send___redArg(v_ch_4431_, v_v_4432_);
return v___x_4434_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_send___boxed(lean_object* v_00_u03b1_4435_, lean_object* v_ch_4436_, lean_object* v_v_4437_, lean_object* v_a_4438_){
_start:
{
lean_object* v_res_4439_; 
v_res_4439_ = l_Std_CloseableChannel_send(v_00_u03b1_4435_, v_ch_4436_, v_v_4437_);
return v_res_4439_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___redArg(lean_object* v_ch_4440_){
_start:
{
switch(lean_obj_tag(v_ch_4440_))
{
case 0:
{
lean_object* v_ch_4442_; lean_object* v___x_4443_; 
v_ch_4442_ = lean_ctor_get(v_ch_4440_, 0);
lean_inc_ref(v_ch_4442_);
lean_dec_ref_known(v_ch_4440_, 1);
v___x_4443_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_close___redArg(v_ch_4442_);
return v___x_4443_;
}
case 1:
{
lean_object* v_ch_4444_; lean_object* v___x_4445_; 
v_ch_4444_ = lean_ctor_get(v_ch_4440_, 0);
lean_inc_ref(v_ch_4444_);
lean_dec_ref_known(v_ch_4440_, 1);
v___x_4445_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_close___redArg(v_ch_4444_);
return v___x_4445_;
}
default: 
{
lean_object* v_ch_4446_; lean_object* v___x_4447_; 
v_ch_4446_ = lean_ctor_get(v_ch_4440_, 0);
lean_inc_ref(v_ch_4446_);
lean_dec_ref_known(v_ch_4440_, 1);
v___x_4447_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_close___redArg(v_ch_4446_);
return v___x_4447_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___redArg___boxed(lean_object* v_ch_4448_, lean_object* v_a_4449_){
_start:
{
lean_object* v_res_4450_; 
v_res_4450_ = l_Std_CloseableChannel_close___redArg(v_ch_4448_);
return v_res_4450_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close(lean_object* v_00_u03b1_4451_, lean_object* v_ch_4452_){
_start:
{
lean_object* v___x_4454_; 
v___x_4454_ = l_Std_CloseableChannel_close___redArg(v_ch_4452_);
return v___x_4454_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_close___boxed(lean_object* v_00_u03b1_4455_, lean_object* v_ch_4456_, lean_object* v_a_4457_){
_start:
{
lean_object* v_res_4458_; 
v_res_4458_ = l_Std_CloseableChannel_close(v_00_u03b1_4455_, v_ch_4456_);
return v_res_4458_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_isClosed___redArg(lean_object* v_ch_4459_){
_start:
{
switch(lean_obj_tag(v_ch_4459_))
{
case 0:
{
lean_object* v_ch_4461_; lean_object* v___x_4462_; uint8_t v___x_4463_; 
v_ch_4461_ = lean_ctor_get(v_ch_4459_, 0);
lean_inc_ref(v_ch_4461_);
lean_dec_ref_known(v_ch_4459_, 1);
v___x_4462_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_isClosed___redArg(v_ch_4461_);
v___x_4463_ = lean_unbox(v___x_4462_);
lean_dec(v___x_4462_);
return v___x_4463_;
}
case 1:
{
lean_object* v_ch_4464_; lean_object* v___x_4465_; uint8_t v___x_4466_; 
v_ch_4464_ = lean_ctor_get(v_ch_4459_, 0);
lean_inc_ref(v_ch_4464_);
lean_dec_ref_known(v_ch_4459_, 1);
v___x_4465_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_isClosed___redArg(v_ch_4464_);
v___x_4466_ = lean_unbox(v___x_4465_);
lean_dec(v___x_4465_);
return v___x_4466_;
}
default: 
{
lean_object* v_ch_4467_; lean_object* v___x_4468_; uint8_t v___x_4469_; 
v_ch_4467_ = lean_ctor_get(v_ch_4459_, 0);
lean_inc_ref(v_ch_4467_);
lean_dec_ref_known(v_ch_4459_, 1);
v___x_4468_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_isClosed___redArg(v_ch_4467_);
v___x_4469_ = lean_unbox(v___x_4468_);
lean_dec(v___x_4468_);
return v___x_4469_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_isClosed___redArg___boxed(lean_object* v_ch_4470_, lean_object* v_a_4471_){
_start:
{
uint8_t v_res_4472_; lean_object* v_r_4473_; 
v_res_4472_ = l_Std_CloseableChannel_isClosed___redArg(v_ch_4470_);
v_r_4473_ = lean_box(v_res_4472_);
return v_r_4473_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_isClosed(lean_object* v_00_u03b1_4474_, lean_object* v_ch_4475_){
_start:
{
uint8_t v___x_4477_; 
v___x_4477_ = l_Std_CloseableChannel_isClosed___redArg(v_ch_4475_);
return v___x_4477_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_isClosed___boxed(lean_object* v_00_u03b1_4478_, lean_object* v_ch_4479_, lean_object* v_a_4480_){
_start:
{
uint8_t v_res_4481_; lean_object* v_r_4482_; 
v_res_4481_ = l_Std_CloseableChannel_isClosed(v_00_u03b1_4478_, v_ch_4479_);
v_r_4482_ = lean_box(v_res_4481_);
return v_r_4482_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___redArg(lean_object* v_ch_4483_){
_start:
{
switch(lean_obj_tag(v_ch_4483_))
{
case 0:
{
lean_object* v_ch_4485_; lean_object* v___x_4486_; 
v_ch_4485_ = lean_ctor_get(v_ch_4483_, 0);
lean_inc_ref(v_ch_4485_);
lean_dec_ref_known(v_ch_4483_, 1);
v___x_4486_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv___redArg(v_ch_4485_);
return v___x_4486_;
}
case 1:
{
lean_object* v_ch_4487_; lean_object* v___x_4488_; 
v_ch_4487_ = lean_ctor_get(v_ch_4483_, 0);
lean_inc_ref(v_ch_4487_);
lean_dec_ref_known(v_ch_4483_, 1);
v___x_4488_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_tryRecv___redArg(v_ch_4487_);
return v___x_4488_;
}
default: 
{
lean_object* v_ch_4489_; lean_object* v___x_4490_; 
v_ch_4489_ = lean_ctor_get(v_ch_4483_, 0);
lean_inc_ref(v_ch_4489_);
lean_dec_ref_known(v_ch_4483_, 1);
v___x_4490_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_tryRecv___redArg(v_ch_4489_);
return v___x_4490_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___redArg___boxed(lean_object* v_ch_4491_, lean_object* v_a_4492_){
_start:
{
lean_object* v_res_4493_; 
v_res_4493_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_4491_);
return v_res_4493_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv(lean_object* v_00_u03b1_4494_, lean_object* v_ch_4495_){
_start:
{
lean_object* v___x_4497_; 
v___x_4497_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_4495_);
return v___x_4497_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_tryRecv___boxed(lean_object* v_00_u03b1_4498_, lean_object* v_ch_4499_, lean_object* v_a_4500_){
_start:
{
lean_object* v_res_4501_; 
v_res_4501_ = l_Std_CloseableChannel_tryRecv(v_00_u03b1_4498_, v_ch_4499_);
return v_res_4501_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___redArg(lean_object* v_ch_4502_){
_start:
{
switch(lean_obj_tag(v_ch_4502_))
{
case 0:
{
lean_object* v_ch_4504_; lean_object* v___x_4505_; 
v_ch_4504_ = lean_ctor_get(v_ch_4502_, 0);
lean_inc_ref(v_ch_4504_);
lean_dec_ref_known(v_ch_4502_, 1);
v___x_4505_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recv___redArg(v_ch_4504_);
return v___x_4505_;
}
case 1:
{
lean_object* v_ch_4506_; lean_object* v___x_4507_; 
v_ch_4506_ = lean_ctor_get(v_ch_4502_, 0);
lean_inc_ref(v_ch_4506_);
lean_dec_ref_known(v_ch_4502_, 1);
v___x_4507_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recv___redArg(v_ch_4506_);
return v___x_4507_;
}
default: 
{
lean_object* v_ch_4508_; lean_object* v___x_4509_; 
v_ch_4508_ = lean_ctor_get(v_ch_4502_, 0);
lean_inc_ref(v_ch_4508_);
lean_dec_ref_known(v_ch_4502_, 1);
v___x_4509_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recv___redArg(v_ch_4508_);
return v___x_4509_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___redArg___boxed(lean_object* v_ch_4510_, lean_object* v_a_4511_){
_start:
{
lean_object* v_res_4512_; 
v_res_4512_ = l_Std_CloseableChannel_recv___redArg(v_ch_4510_);
return v_res_4512_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv(lean_object* v_00_u03b1_4513_, lean_object* v_ch_4514_){
_start:
{
lean_object* v___x_4516_; 
v___x_4516_ = l_Std_CloseableChannel_recv___redArg(v_ch_4514_);
return v___x_4516_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recv___boxed(lean_object* v_00_u03b1_4517_, lean_object* v_ch_4518_, lean_object* v_a_4519_){
_start:
{
lean_object* v_res_4520_; 
v_res_4520_ = l_Std_CloseableChannel_recv(v_00_u03b1_4517_, v_ch_4518_);
return v_res_4520_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recvSelector___redArg(lean_object* v_ch_4521_){
_start:
{
switch(lean_obj_tag(v_ch_4521_))
{
case 0:
{
lean_object* v_ch_4522_; lean_object* v___x_4523_; 
v_ch_4522_ = lean_ctor_get(v_ch_4521_, 0);
lean_inc_ref(v_ch_4522_);
lean_dec_ref_known(v_ch_4521_, 1);
v___x_4523_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector___redArg(v_ch_4522_);
return v___x_4523_;
}
case 1:
{
lean_object* v_ch_4524_; lean_object* v___x_4525_; 
v_ch_4524_ = lean_ctor_get(v_ch_4521_, 0);
lean_inc_ref(v_ch_4524_);
lean_dec_ref_known(v_ch_4521_, 1);
v___x_4525_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Zero_recvSelector___redArg(v_ch_4524_);
return v___x_4525_;
}
default: 
{
lean_object* v_ch_4526_; lean_object* v___x_4527_; 
v_ch_4526_ = lean_ctor_get(v_ch_4521_, 0);
lean_inc_ref(v_ch_4526_);
lean_dec_ref_known(v_ch_4521_, 1);
v___x_4527_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Bounded_recvSelector___redArg(v_ch_4526_);
return v___x_4527_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_recvSelector(lean_object* v_00_u03b1_4528_, lean_object* v_ch_4529_){
_start:
{
lean_object* v___x_4530_; 
v___x_4530_ = l_Std_CloseableChannel_recvSelector___redArg(v_ch_4529_);
return v___x_4530_;
}
}
static lean_object* _init_l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_4531_; lean_object* v___x_4532_; 
v___x_4531_ = lean_box(0);
v___x_4532_ = lean_task_pure(v___x_4531_);
return v___x_4532_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___lam__0(lean_object* v_f_4533_, lean_object* v_ch_4534_, lean_object* v_prio_4535_, lean_object* v_x_4536_){
_start:
{
if (lean_obj_tag(v_x_4536_) == 0)
{
lean_object* v___x_4538_; 
lean_dec(v_prio_4535_);
lean_dec_ref(v_ch_4534_);
lean_dec_ref(v_f_4533_);
v___x_4538_ = lean_obj_once(&l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0, &l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0_once, _init_l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0);
return v___x_4538_;
}
else
{
lean_object* v_val_4539_; lean_object* v___x_4540_; lean_object* v___x_4541_; 
v_val_4539_ = lean_ctor_get(v_x_4536_, 0);
lean_inc(v_val_4539_);
lean_dec_ref_known(v_x_4536_, 1);
lean_inc_ref(v_f_4533_);
v___x_4540_ = lean_apply_2(v_f_4533_, v_val_4539_, lean_box(0));
v___x_4541_ = l_Std_CloseableChannel_forAsync___redArg(v_f_4533_, v_ch_4534_, v_prio_4535_);
return v___x_4541_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___lam__0___boxed(lean_object* v_f_4542_, lean_object* v_ch_4543_, lean_object* v_prio_4544_, lean_object* v_x_4545_, lean_object* v___y_4546_){
_start:
{
lean_object* v_res_4547_; 
v_res_4547_ = l_Std_CloseableChannel_forAsync___redArg___lam__0(v_f_4542_, v_ch_4543_, v_prio_4544_, v_x_4545_);
return v_res_4547_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg(lean_object* v_f_4548_, lean_object* v_ch_4549_, lean_object* v_prio_4550_){
_start:
{
lean_object* v___f_4552_; lean_object* v___x_4553_; uint8_t v___x_4554_; lean_object* v___x_4555_; 
lean_inc(v_prio_4550_);
lean_inc_ref(v_ch_4549_);
v___f_4552_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_forAsync___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4552_, 0, v_f_4548_);
lean_closure_set(v___f_4552_, 1, v_ch_4549_);
lean_closure_set(v___f_4552_, 2, v_prio_4550_);
v___x_4553_ = l_Std_CloseableChannel_recv___redArg(v_ch_4549_);
v___x_4554_ = 0;
v___x_4555_ = lean_io_bind_task(v___x_4553_, v___f_4552_, v_prio_4550_, v___x_4554_);
return v___x_4555_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___redArg___boxed(lean_object* v_f_4556_, lean_object* v_ch_4557_, lean_object* v_prio_4558_, lean_object* v_a_4559_){
_start:
{
lean_object* v_res_4560_; 
v_res_4560_ = l_Std_CloseableChannel_forAsync___redArg(v_f_4556_, v_ch_4557_, v_prio_4558_);
return v_res_4560_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync(lean_object* v_00_u03b1_4561_, lean_object* v_f_4562_, lean_object* v_ch_4563_, lean_object* v_prio_4564_){
_start:
{
lean_object* v___x_4566_; 
v___x_4566_ = l_Std_CloseableChannel_forAsync___redArg(v_f_4562_, v_ch_4563_, v_prio_4564_);
return v___x_4566_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_forAsync___boxed(lean_object* v_00_u03b1_4567_, lean_object* v_f_4568_, lean_object* v_ch_4569_, lean_object* v_prio_4570_, lean_object* v_a_4571_){
_start:
{
lean_object* v_res_4572_; 
v_res_4572_ = l_Std_CloseableChannel_forAsync(v_00_u03b1_4567_, v_f_4568_, v_ch_4569_, v_prio_4570_);
return v_res_4572_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0(lean_object* v_x_4573_){
_start:
{
lean_object* v___x_4575_; lean_object* v___x_4576_; 
v___x_4575_ = lean_box(0);
v___x_4576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4576_, 0, v___x_4575_);
return v___x_4576_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0___boxed(lean_object* v_x_4577_, lean_object* v___y_4578_){
_start:
{
lean_object* v_res_4579_; 
v_res_4579_ = l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___lam__0(v_x_4577_);
lean_dec_ref(v_x_4577_);
return v_res_4579_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg(){
_start:
{
lean_object* v___x_4586_; 
v___x_4586_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__2));
return v___x_4586_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object* v___dummy_4587_){
_start:
{
lean_object* v_res_4588_; 
v_res_4588_ = l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg();
return v_res_4588_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_4589_; 
v___x_4589_ = l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg();
return v___x_4589_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited(lean_object* v_00_u03b1_4590_, lean_object* v_inst_4591_){
_start:
{
lean_object* v___x_4592_; 
v___x_4592_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0, &l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0_once, _init_l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___closed__0);
return v___x_4592_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___boxed(lean_object* v_00_u03b1_4593_, lean_object* v_inst_4594_){
_start:
{
lean_object* v_res_4595_; 
v_res_4595_ = l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited(v_00_u03b1_4593_, v_inst_4594_);
lean_dec(v_inst_4594_);
return v_res_4595_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object* v_a_4596_){
_start:
{
lean_object* v___x_4597_; 
v___x_4597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4597_, 0, v_a_4596_);
return v___x_4597_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object* v___f_4598_, lean_object* v_x_4599_){
_start:
{
if (lean_obj_tag(v_x_4599_) == 0)
{
lean_object* v_a_4601_; lean_object* v___x_4603_; uint8_t v_isShared_4604_; uint8_t v_isSharedCheck_4609_; 
lean_dec_ref(v___f_4598_);
v_a_4601_ = lean_ctor_get(v_x_4599_, 0);
v_isSharedCheck_4609_ = !lean_is_exclusive(v_x_4599_);
if (v_isSharedCheck_4609_ == 0)
{
v___x_4603_ = v_x_4599_;
v_isShared_4604_ = v_isSharedCheck_4609_;
goto v_resetjp_4602_;
}
else
{
lean_inc(v_a_4601_);
lean_dec(v_x_4599_);
v___x_4603_ = lean_box(0);
v_isShared_4604_ = v_isSharedCheck_4609_;
goto v_resetjp_4602_;
}
v_resetjp_4602_:
{
lean_object* v___x_4606_; 
if (v_isShared_4604_ == 0)
{
v___x_4606_ = v___x_4603_;
goto v_reusejp_4605_;
}
else
{
lean_object* v_reuseFailAlloc_4608_; 
v_reuseFailAlloc_4608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4608_, 0, v_a_4601_);
v___x_4606_ = v_reuseFailAlloc_4608_;
goto v_reusejp_4605_;
}
v_reusejp_4605_:
{
lean_object* v___x_4607_; 
v___x_4607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4607_, 0, v___x_4606_);
return v___x_4607_;
}
}
}
else
{
lean_object* v_a_4610_; 
v_a_4610_ = lean_ctor_get(v_x_4599_, 0);
lean_inc(v_a_4610_);
lean_dec_ref_known(v_x_4599_, 1);
if (lean_obj_tag(v_a_4610_) == 0)
{
lean_object* v_a_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4619_; 
lean_dec_ref(v___f_4598_);
v_a_4611_ = lean_ctor_get(v_a_4610_, 0);
v_isSharedCheck_4619_ = !lean_is_exclusive(v_a_4610_);
if (v_isSharedCheck_4619_ == 0)
{
v___x_4613_ = v_a_4610_;
v_isShared_4614_ = v_isSharedCheck_4619_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_a_4611_);
lean_dec(v_a_4610_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4619_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v___x_4616_; 
if (v_isShared_4614_ == 0)
{
v___x_4616_ = v___x_4613_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4618_; 
v_reuseFailAlloc_4618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4618_, 0, v_a_4611_);
v___x_4616_ = v_reuseFailAlloc_4618_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
lean_object* v___x_4617_; 
v___x_4617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4617_, 0, v___x_4616_);
return v___x_4617_;
}
}
}
else
{
lean_object* v_a_4620_; lean_object* v___x_4621_; uint8_t v___x_4622_; lean_object* v___x_4623_; lean_object* v___x_4624_; 
v_a_4620_ = lean_ctor_get(v_a_4610_, 0);
lean_inc(v_a_4620_);
lean_dec_ref_known(v_a_4610_, 1);
v___x_4621_ = lean_unsigned_to_nat(0u);
v___x_4622_ = 1;
v___x_4623_ = lean_task_map(v___f_4598_, v_a_4620_, v___x_4621_, v___x_4622_);
v___x_4624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4624_, 0, v___x_4623_);
return v___x_4624_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object* v___f_4625_, lean_object* v_x_4626_, lean_object* v___y_4627_){
_start:
{
lean_object* v_res_4628_; 
v_res_4628_ = l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__1(v___f_4625_, v_x_4626_);
return v_res_4628_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object* v___f_4629_, lean_object* v_receiver_4630_){
_start:
{
lean_object* v___x_4632_; uint8_t v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4638_; 
v___x_4632_ = lean_unsigned_to_nat(0u);
v___x_4633_ = 0;
v___x_4634_ = l_Std_CloseableChannel_recv___redArg(v_receiver_4630_);
v___x_4635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4635_, 0, v___x_4634_);
v___x_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4636_, 0, v___x_4635_);
v___x_4637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4637_, 0, v___x_4636_);
v___x_4638_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4632_, v___x_4633_, v___x_4637_, v___f_4629_);
return v___x_4638_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object* v___f_4639_, lean_object* v_receiver_4640_, lean_object* v___y_4641_){
_start:
{
lean_object* v_res_4642_; 
v_res_4642_ = l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___lam__2(v___f_4639_, v_receiver_4640_);
return v_res_4642_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg(){
_start:
{
lean_object* v___f_4649_; 
v___f_4649_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___closed__2));
return v___f_4649_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object* v___dummy_4650_){
_start:
{
lean_object* v_res_4651_; 
v_res_4651_ = l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg();
return v_res_4651_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_4652_; 
v___x_4652_ = l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___redArg();
return v___x_4652_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited(lean_object* v_00_u03b1_4653_, lean_object* v_inst_4654_){
_start:
{
lean_object* v___x_4655_; 
v___x_4655_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0, &l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0_once, _init_l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___closed__0);
return v___x_4655_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncReadOptionOfInhabited___boxed(lean_object* v_00_u03b1_4656_, lean_object* v_inst_4657_){
_start:
{
lean_object* v_res_4658_; 
v_res_4658_ = l_Std_CloseableChannel_instAsyncReadOptionOfInhabited(v_00_u03b1_4656_, v_inst_4657_);
lean_dec(v_inst_4657_);
return v_res_4658_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1(lean_object* v___f_4660_, lean_object* v_x_4661_){
_start:
{
if (lean_obj_tag(v_x_4661_) == 0)
{
lean_object* v_a_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4671_; 
lean_dec_ref(v___f_4660_);
v_a_4663_ = lean_ctor_get(v_x_4661_, 0);
v_isSharedCheck_4671_ = !lean_is_exclusive(v_x_4661_);
if (v_isSharedCheck_4671_ == 0)
{
v___x_4665_ = v_x_4661_;
v_isShared_4666_ = v_isSharedCheck_4671_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_a_4663_);
lean_dec(v_x_4661_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4671_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4668_; 
if (v_isShared_4666_ == 0)
{
v___x_4668_ = v___x_4665_;
goto v_reusejp_4667_;
}
else
{
lean_object* v_reuseFailAlloc_4670_; 
v_reuseFailAlloc_4670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4670_, 0, v_a_4663_);
v___x_4668_ = v_reuseFailAlloc_4670_;
goto v_reusejp_4667_;
}
v_reusejp_4667_:
{
lean_object* v___x_4669_; 
v___x_4669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4669_, 0, v___x_4668_);
return v___x_4669_;
}
}
}
else
{
lean_object* v_a_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; uint8_t v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; 
v_a_4672_ = lean_ctor_get(v_x_4661_, 0);
lean_inc(v_a_4672_);
lean_dec_ref_known(v_x_4661_, 1);
v___x_4673_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___closed__0));
v___x_4674_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_4674_, 0, lean_box(0));
lean_closure_set(v___x_4674_, 1, lean_box(0));
lean_closure_set(v___x_4674_, 2, lean_box(0));
lean_closure_set(v___x_4674_, 3, v___x_4673_);
lean_closure_set(v___x_4674_, 4, v___f_4660_);
v___x_4675_ = lean_alloc_closure((void*)(l_Except_mapError), 5, 4);
lean_closure_set(v___x_4675_, 0, lean_box(0));
lean_closure_set(v___x_4675_, 1, lean_box(0));
lean_closure_set(v___x_4675_, 2, lean_box(0));
lean_closure_set(v___x_4675_, 3, v___x_4674_);
v___x_4676_ = lean_unsigned_to_nat(0u);
v___x_4677_ = 1;
v___x_4678_ = lean_task_map(v___x_4675_, v_a_4672_, v___x_4676_, v___x_4677_);
v___x_4679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4679_, 0, v___x_4678_);
return v___x_4679_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object* v___f_4680_, lean_object* v_x_4681_, lean_object* v___y_4682_){
_start:
{
lean_object* v_res_4683_; 
v_res_4683_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__1(v___f_4680_, v_x_4681_);
return v_res_4683_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0(lean_object* v___f_4684_, lean_object* v_receiver_4685_, lean_object* v_x_4686_){
_start:
{
lean_object* v___x_4688_; uint8_t v___x_4689_; lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4693_; 
v___x_4688_ = lean_unsigned_to_nat(0u);
v___x_4689_ = 0;
v___x_4690_ = l_Std_CloseableChannel_send___redArg(v_receiver_4685_, v_x_4686_);
v___x_4691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4691_, 0, v___x_4690_);
v___x_4692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4692_, 0, v___x_4691_);
v___x_4693_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4688_, v___x_4689_, v___x_4692_, v___f_4684_);
return v___x_4693_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0___boxed(lean_object* v___f_4694_, lean_object* v_receiver_4695_, lean_object* v_x_4696_, lean_object* v___y_4697_){
_start:
{
lean_object* v_res_4698_; 
v_res_4698_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__0(v___f_4694_, v_receiver_4695_, v_x_4696_);
return v_res_4698_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2(lean_object* v_x_4699_){
_start:
{
lean_object* v___x_4701_; 
v___x_4701_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_4701_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object* v_x_4702_, lean_object* v___y_4703_){
_start:
{
lean_object* v_res_4704_; 
v_res_4704_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__2(v_x_4702_);
lean_dec_ref(v_x_4702_);
return v_res_4704_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3(lean_object* v___f_4705_, lean_object* v_socket_4706_, lean_object* v_x_4707_, lean_object* v___y_4708_){
_start:
{
lean_object* v___x_4710_; 
v___x_4710_ = lean_apply_3(v___f_4705_, v_socket_4706_, v___y_4708_, lean_box(0));
return v___x_4710_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object* v___f_4711_, lean_object* v_socket_4712_, lean_object* v_x_4713_, lean_object* v___y_4714_, lean_object* v___y_4715_){
_start:
{
lean_object* v_res_4716_; 
v_res_4716_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3(v___f_4711_, v_socket_4712_, v_x_4713_, v___y_4714_);
return v_res_4716_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4(lean_object* v___f_4717_, lean_object* v___x_4718_, lean_object* v_socket_4719_, lean_object* v_data_4720_){
_start:
{
lean_object* v___x_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; uint8_t v___x_4725_; 
v___x_4722_ = lean_unsigned_to_nat(0u);
v___x_4723_ = lean_array_get_size(v_data_4720_);
v___x_4724_ = lean_box(0);
v___x_4725_ = lean_nat_dec_lt(v___x_4722_, v___x_4723_);
if (v___x_4725_ == 0)
{
lean_object* v___x_4726_; 
lean_dec_ref(v_data_4720_);
lean_dec_ref(v_socket_4719_);
lean_dec_ref(v___x_4718_);
lean_dec_ref(v___f_4717_);
v___x_4726_ = ((lean_object*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_tryRecv_x27___at___00__private_Std_Sync_Channel_0__Std_CloseableChannel_Unbounded_recvSelector_spec__0___redArg___lam__1___closed__1));
return v___x_4726_;
}
else
{
lean_object* v___f_4727_; size_t v___x_4728_; size_t v___x_4729_; lean_object* v___x_745__overap_4730_; lean_object* v___x_4731_; 
v___f_4727_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_4727_, 0, v___f_4717_);
lean_closure_set(v___f_4727_, 1, v_socket_4719_);
v___x_4728_ = ((size_t)0ULL);
v___x_4729_ = lean_usize_of_nat(v___x_4723_);
v___x_745__overap_4730_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4718_, v___f_4727_, v_data_4720_, v___x_4728_, v___x_4729_, v___x_4724_);
v___x_4731_ = lean_apply_1(v___x_745__overap_4730_, lean_box(0));
return v___x_4731_;
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object* v___f_4732_, lean_object* v___x_4733_, lean_object* v_socket_4734_, lean_object* v_data_4735_, lean_object* v___y_4736_){
_start:
{
lean_object* v_res_4737_; 
v_res_4737_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4(v___f_4732_, v___x_4733_, v_socket_4734_, v_data_4735_);
return v_res_4737_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3(void){
_start:
{
lean_object* v___x_4743_; 
v___x_4743_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_4743_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4(void){
_start:
{
lean_object* v___x_4744_; lean_object* v___f_4745_; lean_object* v___f_4746_; 
v___x_4744_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3, &l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3_once, _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3);
v___f_4745_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__1));
v___f_4746_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4___boxed), 5, 2);
lean_closure_set(v___f_4746_, 0, v___f_4745_);
lean_closure_set(v___f_4746_, 1, v___x_4744_);
return v___f_4746_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5(void){
_start:
{
lean_object* v___f_4747_; lean_object* v___f_4748_; lean_object* v___f_4749_; lean_object* v___x_4750_; 
v___f_4747_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__2));
v___f_4748_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4, &l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4_once, _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__4);
v___f_4749_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__1));
v___x_4750_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4750_, 0, v___f_4749_);
lean_ctor_set(v___x_4750_, 1, v___f_4748_);
lean_ctor_set(v___x_4750_, 2, v___f_4747_);
return v___x_4750_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg(){
_start:
{
lean_object* v___x_4752_; 
v___x_4752_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5, &l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5_once, _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__5);
return v___x_4752_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___boxed(lean_object* v___dummy_4753_){
_start:
{
lean_object* v_res_4754_; 
v_res_4754_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg();
return v_res_4754_;
}
}
static lean_object* _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_4755_; 
v___x_4755_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg();
return v___x_4755_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited(lean_object* v_00_u03b1_4756_, lean_object* v_inst_4757_){
_start:
{
lean_object* v___x_4758_; 
v___x_4758_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0, &l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0_once, _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___closed__0);
return v___x_4758_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_instAsyncWriteOfInhabited___boxed(lean_object* v_00_u03b1_4759_, lean_object* v_inst_4760_){
_start:
{
lean_object* v_res_4761_; 
v_res_4761_ = l_Std_CloseableChannel_instAsyncWriteOfInhabited(v_00_u03b1_4759_, v_inst_4760_);
lean_dec(v_inst_4760_);
return v_res_4761_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___redArg(lean_object* v_ch_4762_){
_start:
{
lean_inc_ref(v_ch_4762_);
return v_ch_4762_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___redArg___boxed(lean_object* v_ch_4763_){
_start:
{
lean_object* v_res_4764_; 
v_res_4764_ = l_Std_CloseableChannel_sync___redArg(v_ch_4763_);
lean_dec_ref(v_ch_4763_);
return v_res_4764_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync(lean_object* v_00_u03b1_4765_, lean_object* v_ch_4766_){
_start:
{
lean_inc_ref(v_ch_4766_);
return v_ch_4766_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_sync___boxed(lean_object* v_00_u03b1_4767_, lean_object* v_ch_4768_){
_start:
{
lean_object* v_res_4769_; 
v_res_4769_ = l_Std_CloseableChannel_sync(v_00_u03b1_4767_, v_ch_4768_);
lean_dec_ref(v_ch_4768_);
return v_res_4769_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___redArg(lean_object* v_capacity_4770_){
_start:
{
lean_object* v___x_4772_; 
v___x_4772_ = l_Std_CloseableChannel_new___redArg(v_capacity_4770_);
return v___x_4772_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___redArg___boxed(lean_object* v_capacity_4773_, lean_object* v_a_4774_){
_start:
{
lean_object* v_res_4775_; 
v_res_4775_ = l_Std_CloseableChannel_Sync_new___redArg(v_capacity_4773_);
return v_res_4775_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new(lean_object* v_00_u03b1_4776_, lean_object* v_capacity_4777_){
_start:
{
lean_object* v___x_4779_; 
v___x_4779_ = l_Std_CloseableChannel_new___redArg(v_capacity_4777_);
return v___x_4779_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_new___boxed(lean_object* v_00_u03b1_4780_, lean_object* v_capacity_4781_, lean_object* v_a_4782_){
_start:
{
lean_object* v_res_4783_; 
v_res_4783_ = l_Std_CloseableChannel_Sync_new(v_00_u03b1_4780_, v_capacity_4781_);
return v_res_4783_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_trySend___redArg(lean_object* v_ch_4784_, lean_object* v_v_4785_){
_start:
{
uint8_t v___x_4787_; 
v___x_4787_ = l_Std_CloseableChannel_trySend___redArg(v_ch_4784_, v_v_4785_);
return v___x_4787_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_trySend___redArg___boxed(lean_object* v_ch_4788_, lean_object* v_v_4789_, lean_object* v_a_4790_){
_start:
{
uint8_t v_res_4791_; lean_object* v_r_4792_; 
v_res_4791_ = l_Std_CloseableChannel_Sync_trySend___redArg(v_ch_4788_, v_v_4789_);
v_r_4792_ = lean_box(v_res_4791_);
return v_r_4792_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_trySend(lean_object* v_00_u03b1_4793_, lean_object* v_ch_4794_, lean_object* v_v_4795_){
_start:
{
uint8_t v___x_4797_; 
v___x_4797_ = l_Std_CloseableChannel_trySend___redArg(v_ch_4794_, v_v_4795_);
return v___x_4797_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_trySend___boxed(lean_object* v_00_u03b1_4798_, lean_object* v_ch_4799_, lean_object* v_v_4800_, lean_object* v_a_4801_){
_start:
{
uint8_t v_res_4802_; lean_object* v_r_4803_; 
v_res_4802_ = l_Std_CloseableChannel_Sync_trySend(v_00_u03b1_4798_, v_ch_4799_, v_v_4800_);
v_r_4803_ = lean_box(v_res_4802_);
return v_r_4803_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___redArg(lean_object* v_ch_4804_, lean_object* v_v_4805_){
_start:
{
lean_object* v___x_4807_; lean_object* v___x_4808_; 
v___x_4807_ = l_Std_CloseableChannel_send___redArg(v_ch_4804_, v_v_4805_);
v___x_4808_ = lean_io_wait(v___x_4807_);
if (lean_obj_tag(v___x_4808_) == 0)
{
lean_object* v_a_4809_; lean_object* v___x_4811_; uint8_t v_isShared_4812_; uint8_t v_isSharedCheck_4816_; 
v_a_4809_ = lean_ctor_get(v___x_4808_, 0);
v_isSharedCheck_4816_ = !lean_is_exclusive(v___x_4808_);
if (v_isSharedCheck_4816_ == 0)
{
v___x_4811_ = v___x_4808_;
v_isShared_4812_ = v_isSharedCheck_4816_;
goto v_resetjp_4810_;
}
else
{
lean_inc(v_a_4809_);
lean_dec(v___x_4808_);
v___x_4811_ = lean_box(0);
v_isShared_4812_ = v_isSharedCheck_4816_;
goto v_resetjp_4810_;
}
v_resetjp_4810_:
{
lean_object* v___x_4814_; 
if (v_isShared_4812_ == 0)
{
lean_ctor_set_tag(v___x_4811_, 1);
v___x_4814_ = v___x_4811_;
goto v_reusejp_4813_;
}
else
{
lean_object* v_reuseFailAlloc_4815_; 
v_reuseFailAlloc_4815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4815_, 0, v_a_4809_);
v___x_4814_ = v_reuseFailAlloc_4815_;
goto v_reusejp_4813_;
}
v_reusejp_4813_:
{
return v___x_4814_;
}
}
}
else
{
lean_object* v_a_4817_; lean_object* v___x_4819_; uint8_t v_isShared_4820_; uint8_t v_isSharedCheck_4824_; 
v_a_4817_ = lean_ctor_get(v___x_4808_, 0);
v_isSharedCheck_4824_ = !lean_is_exclusive(v___x_4808_);
if (v_isSharedCheck_4824_ == 0)
{
v___x_4819_ = v___x_4808_;
v_isShared_4820_ = v_isSharedCheck_4824_;
goto v_resetjp_4818_;
}
else
{
lean_inc(v_a_4817_);
lean_dec(v___x_4808_);
v___x_4819_ = lean_box(0);
v_isShared_4820_ = v_isSharedCheck_4824_;
goto v_resetjp_4818_;
}
v_resetjp_4818_:
{
lean_object* v___x_4822_; 
if (v_isShared_4820_ == 0)
{
lean_ctor_set_tag(v___x_4819_, 0);
v___x_4822_ = v___x_4819_;
goto v_reusejp_4821_;
}
else
{
lean_object* v_reuseFailAlloc_4823_; 
v_reuseFailAlloc_4823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4823_, 0, v_a_4817_);
v___x_4822_ = v_reuseFailAlloc_4823_;
goto v_reusejp_4821_;
}
v_reusejp_4821_:
{
return v___x_4822_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___redArg___boxed(lean_object* v_ch_4825_, lean_object* v_v_4826_, lean_object* v_a_4827_){
_start:
{
lean_object* v_res_4828_; 
v_res_4828_ = l_Std_CloseableChannel_Sync_send___redArg(v_ch_4825_, v_v_4826_);
return v_res_4828_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send(lean_object* v_00_u03b1_4829_, lean_object* v_ch_4830_, lean_object* v_v_4831_){
_start:
{
lean_object* v___x_4833_; 
v___x_4833_ = l_Std_CloseableChannel_Sync_send___redArg(v_ch_4830_, v_v_4831_);
return v___x_4833_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_send___boxed(lean_object* v_00_u03b1_4834_, lean_object* v_ch_4835_, lean_object* v_v_4836_, lean_object* v_a_4837_){
_start:
{
lean_object* v_res_4838_; 
v_res_4838_ = l_Std_CloseableChannel_Sync_send(v_00_u03b1_4834_, v_ch_4835_, v_v_4836_);
return v_res_4838_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___redArg(lean_object* v_ch_4839_){
_start:
{
lean_object* v___x_4841_; 
v___x_4841_ = l_Std_CloseableChannel_close___redArg(v_ch_4839_);
return v___x_4841_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___redArg___boxed(lean_object* v_ch_4842_, lean_object* v_a_4843_){
_start:
{
lean_object* v_res_4844_; 
v_res_4844_ = l_Std_CloseableChannel_Sync_close___redArg(v_ch_4842_);
return v_res_4844_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close(lean_object* v_00_u03b1_4845_, lean_object* v_ch_4846_){
_start:
{
lean_object* v___x_4848_; 
v___x_4848_ = l_Std_CloseableChannel_close___redArg(v_ch_4846_);
return v___x_4848_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_close___boxed(lean_object* v_00_u03b1_4849_, lean_object* v_ch_4850_, lean_object* v_a_4851_){
_start:
{
lean_object* v_res_4852_; 
v_res_4852_ = l_Std_CloseableChannel_Sync_close(v_00_u03b1_4849_, v_ch_4850_);
return v_res_4852_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_isClosed___redArg(lean_object* v_ch_4853_){
_start:
{
uint8_t v___x_4855_; 
v___x_4855_ = l_Std_CloseableChannel_isClosed___redArg(v_ch_4853_);
return v___x_4855_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_isClosed___redArg___boxed(lean_object* v_ch_4856_, lean_object* v_a_4857_){
_start:
{
uint8_t v_res_4858_; lean_object* v_r_4859_; 
v_res_4858_ = l_Std_CloseableChannel_Sync_isClosed___redArg(v_ch_4856_);
v_r_4859_ = lean_box(v_res_4858_);
return v_r_4859_;
}
}
LEAN_EXPORT uint8_t l_Std_CloseableChannel_Sync_isClosed(lean_object* v_00_u03b1_4860_, lean_object* v_ch_4861_){
_start:
{
uint8_t v___x_4863_; 
v___x_4863_ = l_Std_CloseableChannel_isClosed___redArg(v_ch_4861_);
return v___x_4863_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_isClosed___boxed(lean_object* v_00_u03b1_4864_, lean_object* v_ch_4865_, lean_object* v_a_4866_){
_start:
{
uint8_t v_res_4867_; lean_object* v_r_4868_; 
v_res_4867_ = l_Std_CloseableChannel_Sync_isClosed(v_00_u03b1_4864_, v_ch_4865_);
v_r_4868_ = lean_box(v_res_4867_);
return v_r_4868_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___redArg(lean_object* v_ch_4869_){
_start:
{
lean_object* v___x_4871_; 
v___x_4871_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_4869_);
return v___x_4871_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___redArg___boxed(lean_object* v_ch_4872_, lean_object* v_a_4873_){
_start:
{
lean_object* v_res_4874_; 
v_res_4874_ = l_Std_CloseableChannel_Sync_tryRecv___redArg(v_ch_4872_);
return v_res_4874_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv(lean_object* v_00_u03b1_4875_, lean_object* v_ch_4876_){
_start:
{
lean_object* v___x_4878_; 
v___x_4878_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_4876_);
return v___x_4878_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_tryRecv___boxed(lean_object* v_00_u03b1_4879_, lean_object* v_ch_4880_, lean_object* v_a_4881_){
_start:
{
lean_object* v_res_4882_; 
v_res_4882_ = l_Std_CloseableChannel_Sync_tryRecv(v_00_u03b1_4879_, v_ch_4880_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___redArg(lean_object* v_ch_4883_){
_start:
{
lean_object* v___x_4885_; lean_object* v___x_4886_; 
v___x_4885_ = l_Std_CloseableChannel_recv___redArg(v_ch_4883_);
v___x_4886_ = lean_io_wait(v___x_4885_);
return v___x_4886_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___redArg___boxed(lean_object* v_ch_4887_, lean_object* v_a_4888_){
_start:
{
lean_object* v_res_4889_; 
v_res_4889_ = l_Std_CloseableChannel_Sync_recv___redArg(v_ch_4887_);
return v_res_4889_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv(lean_object* v_00_u03b1_4890_, lean_object* v_ch_4891_){
_start:
{
lean_object* v___x_4893_; 
v___x_4893_ = l_Std_CloseableChannel_Sync_recv___redArg(v_ch_4891_);
return v___x_4893_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_recv___boxed(lean_object* v_00_u03b1_4894_, lean_object* v_ch_4895_, lean_object* v_a_4896_){
_start:
{
lean_object* v_res_4897_; 
v_res_4897_ = l_Std_CloseableChannel_Sync_recv(v_00_u03b1_4894_, v_ch_4895_);
return v_res_4897_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__1(lean_object* v_toPure_4898_, lean_object* v_b_4899_, lean_object* v_f_4900_, lean_object* v_toBind_4901_, lean_object* v___f_4902_, lean_object* v_____do__lift_4903_){
_start:
{
if (lean_obj_tag(v_____do__lift_4903_) == 0)
{
lean_object* v___x_4904_; 
lean_dec(v___f_4902_);
lean_dec(v_toBind_4901_);
lean_dec(v_f_4900_);
v___x_4904_ = lean_apply_2(v_toPure_4898_, lean_box(0), v_b_4899_);
return v___x_4904_;
}
else
{
lean_object* v_val_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; 
lean_dec(v_toPure_4898_);
v_val_4905_ = lean_ctor_get(v_____do__lift_4903_, 0);
lean_inc(v_val_4905_);
lean_dec_ref_known(v_____do__lift_4903_, 1);
v___x_4906_ = lean_apply_2(v_f_4900_, v_val_4905_, v_b_4899_);
v___x_4907_ = lean_apply_4(v_toBind_4901_, lean_box(0), lean_box(0), v___x_4906_, v___f_4902_);
return v___x_4907_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__0(lean_object* v_toPure_4908_, lean_object* v_toFunctor_4909_, lean_object* v_toSeq_4910_, lean_object* v_toSeqLeft_4911_, lean_object* v_toSeqRight_4912_, lean_object* v_toBind_4913_, lean_object* v_inst_4914_, lean_object* v_ch_4915_, lean_object* v_f_4916_, lean_object* v_____do__lift_4917_){
_start:
{
if (lean_obj_tag(v_____do__lift_4917_) == 0)
{
lean_object* v_a_4918_; lean_object* v___x_4919_; 
lean_dec(v_f_4916_);
lean_dec_ref(v_ch_4915_);
lean_dec(v_inst_4914_);
lean_dec(v_toBind_4913_);
lean_dec(v_toSeqRight_4912_);
lean_dec(v_toSeqLeft_4911_);
lean_dec(v_toSeq_4910_);
lean_dec_ref(v_toFunctor_4909_);
v_a_4918_ = lean_ctor_get(v_____do__lift_4917_, 0);
lean_inc(v_a_4918_);
lean_dec_ref_known(v_____do__lift_4917_, 1);
v___x_4919_ = lean_apply_2(v_toPure_4908_, lean_box(0), v_a_4918_);
return v___x_4919_;
}
else
{
lean_object* v_a_4920_; lean_object* v___x_4921_; 
v_a_4920_ = lean_ctor_get(v_____do__lift_4917_, 0);
lean_inc(v_a_4920_);
lean_dec_ref_known(v_____do__lift_4917_, 1);
v___x_4921_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v_toFunctor_4909_, v_toPure_4908_, v_toSeq_4910_, v_toSeqLeft_4911_, v_toSeqRight_4912_, v_toBind_4913_, v_inst_4914_, v_ch_4915_, v_f_4916_, v_a_4920_);
return v___x_4921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(lean_object* v_toFunctor_4922_, lean_object* v_toPure_4923_, lean_object* v_toSeq_4924_, lean_object* v_toSeqLeft_4925_, lean_object* v_toSeqRight_4926_, lean_object* v_toBind_4927_, lean_object* v_inst_4928_, lean_object* v_ch_4929_, lean_object* v_f_4930_, lean_object* v_b_4931_){
_start:
{
lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___f_4934_; lean_object* v___f_4935_; lean_object* v___x_4936_; 
lean_inc_ref(v_ch_4929_);
v___x_4932_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_Sync_recv___boxed), 3, 2);
lean_closure_set(v___x_4932_, 0, lean_box(0));
lean_closure_set(v___x_4932_, 1, v_ch_4929_);
lean_inc(v_inst_4928_);
v___x_4933_ = lean_apply_2(v_inst_4928_, lean_box(0), v___x_4932_);
lean_inc(v_f_4930_);
lean_inc_n(v_toBind_4927_, 2);
lean_inc(v_toPure_4923_);
v___f_4934_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__0), 10, 9);
lean_closure_set(v___f_4934_, 0, v_toPure_4923_);
lean_closure_set(v___f_4934_, 1, v_toFunctor_4922_);
lean_closure_set(v___f_4934_, 2, v_toSeq_4924_);
lean_closure_set(v___f_4934_, 3, v_toSeqLeft_4925_);
lean_closure_set(v___f_4934_, 4, v_toSeqRight_4926_);
lean_closure_set(v___f_4934_, 5, v_toBind_4927_);
lean_closure_set(v___f_4934_, 6, v_inst_4928_);
lean_closure_set(v___f_4934_, 7, v_ch_4929_);
lean_closure_set(v___f_4934_, 8, v_f_4930_);
v___f_4935_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_4935_, 0, v_toPure_4923_);
lean_closure_set(v___f_4935_, 1, v_b_4931_);
lean_closure_set(v___f_4935_, 2, v_f_4930_);
lean_closure_set(v___f_4935_, 3, v_toBind_4927_);
lean_closure_set(v___f_4935_, 4, v___f_4934_);
v___x_4936_ = lean_apply_4(v_toBind_4927_, lean_box(0), lean_box(0), v___x_4933_, v___f_4935_);
return v___x_4936_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat(lean_object* v_m_4937_, lean_object* v_00_u03b1_4938_, lean_object* v_00_u03b2_4939_, lean_object* v_toFunctor_4940_, lean_object* v_toPure_4941_, lean_object* v_toSeq_4942_, lean_object* v_toSeqLeft_4943_, lean_object* v_toSeqRight_4944_, lean_object* v_toBind_4945_, lean_object* v_inst_4946_, lean_object* v_ch_4947_, lean_object* v_f_4948_, lean_object* v_b_4949_){
_start:
{
lean_object* v___x_4950_; 
v___x_4950_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v_toFunctor_4940_, v_toPure_4941_, v_toSeq_4942_, v_toSeqLeft_4943_, v_toSeqRight_4944_, v_toBind_4945_, v_inst_4946_, v_ch_4947_, v_f_4948_, v_b_4949_);
return v___x_4950_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn(lean_object* v_m_4951_, lean_object* v_00_u03b1_4952_, lean_object* v_00_u03b2_4953_, lean_object* v_inst_4954_, lean_object* v_inst_4955_, lean_object* v_ch_4956_, lean_object* v_f_4957_, lean_object* v_b_4958_){
_start:
{
lean_object* v___f_4959_; lean_object* v___f_4960_; lean_object* v___f_4961_; lean_object* v___f_4962_; lean_object* v___f_4963_; lean_object* v___f_4964_; lean_object* v___f_4965_; lean_object* v___x_4966_; 
v___f_4959_ = lean_ctor_get(v_inst_4954_, 0);
lean_inc_ref(v___f_4959_);
v___f_4960_ = lean_ctor_get(v_inst_4954_, 1);
lean_inc(v___f_4960_);
lean_dec_ref(v_inst_4954_);
v___f_4961_ = lean_ctor_get(v___f_4959_, 0);
lean_inc_ref(v___f_4961_);
v___f_4962_ = lean_ctor_get(v___f_4959_, 1);
lean_inc(v___f_4962_);
v___f_4963_ = lean_ctor_get(v___f_4959_, 2);
lean_inc(v___f_4963_);
v___f_4964_ = lean_ctor_get(v___f_4959_, 3);
lean_inc(v___f_4964_);
v___f_4965_ = lean_ctor_get(v___f_4959_, 4);
lean_inc(v___f_4965_);
lean_dec_ref(v___f_4959_);
v___x_4966_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v___f_4961_, v___f_4962_, v___f_4963_, v___f_4964_, v___f_4965_, v___f_4960_, v_inst_4955_, v_ch_4956_, v_f_4957_, v_b_4958_);
return v___x_4966_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___private__1___redArg(lean_object* v_inst_4967_, lean_object* v_inst_4968_, lean_object* v_ch_4969_, lean_object* v_b_4970_, lean_object* v_f_4971_){
_start:
{
lean_object* v___f_4972_; lean_object* v___f_4973_; lean_object* v___f_4974_; lean_object* v___f_4975_; lean_object* v___f_4976_; lean_object* v___f_4977_; lean_object* v___f_4978_; lean_object* v___x_4979_; 
v___f_4972_ = lean_ctor_get(v_inst_4967_, 0);
lean_inc_ref(v___f_4972_);
v___f_4973_ = lean_ctor_get(v_inst_4967_, 1);
lean_inc(v___f_4973_);
lean_dec_ref(v_inst_4967_);
v___f_4974_ = lean_ctor_get(v___f_4972_, 0);
lean_inc_ref(v___f_4974_);
v___f_4975_ = lean_ctor_get(v___f_4972_, 1);
lean_inc(v___f_4975_);
v___f_4976_ = lean_ctor_get(v___f_4972_, 2);
lean_inc(v___f_4976_);
v___f_4977_ = lean_ctor_get(v___f_4972_, 3);
lean_inc(v___f_4977_);
v___f_4978_ = lean_ctor_get(v___f_4972_, 4);
lean_inc(v___f_4978_);
lean_dec_ref(v___f_4972_);
v___x_4979_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v___f_4974_, v___f_4975_, v___f_4976_, v___f_4977_, v___f_4978_, v___f_4973_, v_inst_4968_, v_ch_4969_, v_f_4971_, v_b_4970_);
return v___x_4979_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___private__1(lean_object* v_m_4980_, lean_object* v_00_u03b1_4981_, lean_object* v_inst_4982_, lean_object* v_inst_4983_, lean_object* v_00_u03b2_4984_, lean_object* v_ch_4985_, lean_object* v_b_4986_, lean_object* v_f_4987_){
_start:
{
lean_object* v___f_4988_; lean_object* v___f_4989_; lean_object* v___f_4990_; lean_object* v___f_4991_; lean_object* v___f_4992_; lean_object* v___f_4993_; lean_object* v___f_4994_; lean_object* v___x_4995_; 
v___f_4988_ = lean_ctor_get(v_inst_4982_, 0);
lean_inc_ref(v___f_4988_);
v___f_4989_ = lean_ctor_get(v_inst_4982_, 1);
lean_inc(v___f_4989_);
lean_dec_ref(v_inst_4982_);
v___f_4990_ = lean_ctor_get(v___f_4988_, 0);
lean_inc_ref(v___f_4990_);
v___f_4991_ = lean_ctor_get(v___f_4988_, 1);
lean_inc(v___f_4991_);
v___f_4992_ = lean_ctor_get(v___f_4988_, 2);
lean_inc(v___f_4992_);
v___f_4993_ = lean_ctor_get(v___f_4988_, 3);
lean_inc(v___f_4993_);
v___f_4994_ = lean_ctor_get(v___f_4988_, 4);
lean_inc(v___f_4994_);
lean_dec_ref(v___f_4988_);
v___x_4995_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v___f_4990_, v___f_4991_, v___f_4992_, v___f_4993_, v___f_4994_, v___f_4989_, v_inst_4983_, v_ch_4985_, v_f_4987_, v_b_4986_);
return v___x_4995_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object* v_inst_4996_, lean_object* v_inst_4997_, lean_object* v_00_u03b2_4998_, lean_object* v_ch_4999_, lean_object* v_b_5000_, lean_object* v_f_5001_){
_start:
{
lean_object* v___f_5002_; lean_object* v___f_5003_; lean_object* v___f_5004_; lean_object* v___f_5005_; lean_object* v___f_5006_; lean_object* v___f_5007_; lean_object* v___f_5008_; lean_object* v___x_5009_; 
v___f_5002_ = lean_ctor_get(v_inst_4996_, 0);
lean_inc_ref(v___f_5002_);
v___f_5003_ = lean_ctor_get(v_inst_4996_, 1);
lean_inc(v___f_5003_);
lean_dec_ref(v_inst_4996_);
v___f_5004_ = lean_ctor_get(v___f_5002_, 0);
lean_inc_ref(v___f_5004_);
v___f_5005_ = lean_ctor_get(v___f_5002_, 1);
lean_inc(v___f_5005_);
v___f_5006_ = lean_ctor_get(v___f_5002_, 2);
lean_inc(v___f_5006_);
v___f_5007_ = lean_ctor_get(v___f_5002_, 3);
lean_inc(v___f_5007_);
v___f_5008_ = lean_ctor_get(v___f_5002_, 4);
lean_inc(v___f_5008_);
lean_dec_ref(v___f_5002_);
v___x_5009_ = l___private_Std_Sync_Channel_0__Std_CloseableChannel_Sync_forIn___flat___redArg(v___f_5004_, v___f_5005_, v___f_5006_, v___f_5007_, v___f_5008_, v___f_5003_, v_inst_4997_, v_ch_4999_, v_f_5001_, v_b_5000_);
return v___x_5009_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg(lean_object* v_inst_5010_, lean_object* v_inst_5011_){
_start:
{
lean_object* v___f_5012_; 
v___f_5012_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 6, 2);
lean_closure_set(v___f_5012_, 0, v_inst_5010_);
lean_closure_set(v___f_5012_, 1, v_inst_5011_);
return v___f_5012_;
}
}
LEAN_EXPORT lean_object* l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO(lean_object* v_m_5013_, lean_object* v_00_u03b1_5014_, lean_object* v_inst_5015_, lean_object* v_inst_5016_){
_start:
{
lean_object* v___f_5017_; 
v___f_5017_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_Sync_instForInOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 6, 2);
lean_closure_set(v___f_5017_, 0, v_inst_5015_);
lean_closure_set(v___f_5017_, 1, v_inst_5016_);
return v___f_5017_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_new___redArg(lean_object* v_capacity_5018_){
_start:
{
lean_object* v___x_5020_; 
v___x_5020_ = l_Std_CloseableChannel_new___redArg(v_capacity_5018_);
return v___x_5020_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_new___redArg___boxed(lean_object* v_capacity_5021_, lean_object* v_a_5022_){
_start:
{
lean_object* v_res_5023_; 
v_res_5023_ = l_Std_Channel_new___redArg(v_capacity_5021_);
return v_res_5023_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_new(lean_object* v_00_u03b1_5024_, lean_object* v_capacity_5025_){
_start:
{
lean_object* v___x_5027_; 
v___x_5027_ = l_Std_CloseableChannel_new___redArg(v_capacity_5025_);
return v___x_5027_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_new___boxed(lean_object* v_00_u03b1_5028_, lean_object* v_capacity_5029_, lean_object* v_a_5030_){
_start:
{
lean_object* v_res_5031_; 
v_res_5031_ = l_Std_Channel_new(v_00_u03b1_5028_, v_capacity_5029_);
return v_res_5031_;
}
}
LEAN_EXPORT uint8_t l_Std_Channel_trySend___redArg(lean_object* v_ch_5032_, lean_object* v_v_5033_){
_start:
{
uint8_t v___x_5035_; 
v___x_5035_ = l_Std_CloseableChannel_trySend___redArg(v_ch_5032_, v_v_5033_);
return v___x_5035_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_trySend___redArg___boxed(lean_object* v_ch_5036_, lean_object* v_v_5037_, lean_object* v_a_5038_){
_start:
{
uint8_t v_res_5039_; lean_object* v_r_5040_; 
v_res_5039_ = l_Std_Channel_trySend___redArg(v_ch_5036_, v_v_5037_);
v_r_5040_ = lean_box(v_res_5039_);
return v_r_5040_;
}
}
LEAN_EXPORT uint8_t l_Std_Channel_trySend(lean_object* v_00_u03b1_5041_, lean_object* v_ch_5042_, lean_object* v_v_5043_){
_start:
{
uint8_t v___x_5045_; 
v___x_5045_ = l_Std_CloseableChannel_trySend___redArg(v_ch_5042_, v_v_5043_);
return v___x_5045_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_trySend___boxed(lean_object* v_00_u03b1_5046_, lean_object* v_ch_5047_, lean_object* v_v_5048_, lean_object* v_a_5049_){
_start:
{
uint8_t v_res_5050_; lean_object* v_r_5051_; 
v_res_5050_ = l_Std_Channel_trySend(v_00_u03b1_5046_, v_ch_5047_, v_v_5048_);
v_r_5051_ = lean_box(v_res_5050_);
return v_r_5051_;
}
}
static lean_object* _init_l_panic___at___00Std_Channel_send_spec__0___closed__0(void){
_start:
{
lean_object* v___x_5052_; lean_object* v___x_5053_; 
v___x_5052_ = lean_box(0);
v___x_5053_ = lean_task_pure(v___x_5052_);
return v___x_5053_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Channel_send_spec__0(lean_object* v_msg_5054_){
_start:
{
lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_142__overap_5059_; lean_object* v___x_5060_; 
v___x_5056_ = l_instMonadBaseIO;
v___x_5057_ = lean_obj_once(&l_panic___at___00Std_Channel_send_spec__0___closed__0, &l_panic___at___00Std_Channel_send_spec__0___closed__0_once, _init_l_panic___at___00Std_Channel_send_spec__0___closed__0);
v___x_5058_ = l_instInhabitedOfMonad___redArg(v___x_5056_, v___x_5057_);
v___x_142__overap_5059_ = lean_panic_fn_borrowed(v___x_5058_, v_msg_5054_);
lean_dec(v___x_5058_);
v___x_5060_ = lean_apply_1(v___x_142__overap_5059_, lean_box(0));
return v___x_5060_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_Channel_send_spec__0___boxed(lean_object* v_msg_5061_, lean_object* v___y_5062_){
_start:
{
lean_object* v_res_5063_; 
v_res_5063_ = l_panic___at___00Std_Channel_send_spec__0(v_msg_5061_);
return v_res_5063_;
}
}
static lean_object* _init_l_Std_Channel_send___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_5067_; lean_object* v___x_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; lean_object* v___x_5071_; lean_object* v___x_5072_; 
v___x_5067_ = ((lean_object*)(l_Std_Channel_send___redArg___lam__0___closed__2));
v___x_5068_ = lean_unsigned_to_nat(21u);
v___x_5069_ = lean_unsigned_to_nat(872u);
v___x_5070_ = ((lean_object*)(l_Std_Channel_send___redArg___lam__0___closed__1));
v___x_5071_ = ((lean_object*)(l_Std_Channel_send___redArg___lam__0___closed__0));
v___x_5072_ = l_mkPanicMessageWithDecl(v___x_5071_, v___x_5070_, v___x_5069_, v___x_5068_, v___x_5067_);
return v___x_5072_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___lam__0(lean_object* v_x_5073_){
_start:
{
if (lean_obj_tag(v_x_5073_) == 0)
{
lean_object* v___x_5075_; lean_object* v___x_5076_; 
v___x_5075_ = lean_obj_once(&l_Std_Channel_send___redArg___lam__0___closed__3, &l_Std_Channel_send___redArg___lam__0___closed__3_once, _init_l_Std_Channel_send___redArg___lam__0___closed__3);
v___x_5076_ = l_panic___at___00Std_Channel_send_spec__0(v___x_5075_);
return v___x_5076_;
}
else
{
lean_object* v___x_5077_; 
v___x_5077_ = lean_obj_once(&l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0, &l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0_once, _init_l_Std_CloseableChannel_forAsync___redArg___lam__0___closed__0);
return v___x_5077_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___lam__0___boxed(lean_object* v_x_5078_, lean_object* v___y_5079_){
_start:
{
lean_object* v_res_5080_; 
v_res_5080_ = l_Std_Channel_send___redArg___lam__0(v_x_5078_);
lean_dec_ref(v_x_5078_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg(lean_object* v_ch_5082_, lean_object* v_v_5083_){
_start:
{
lean_object* v___f_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; uint8_t v___x_5088_; lean_object* v___x_5089_; 
v___f_5085_ = ((lean_object*)(l_Std_Channel_send___redArg___closed__0));
v___x_5086_ = l_Std_CloseableChannel_send___redArg(v_ch_5082_, v_v_5083_);
v___x_5087_ = lean_unsigned_to_nat(0u);
v___x_5088_ = 1;
v___x_5089_ = lean_io_bind_task(v___x_5086_, v___f_5085_, v___x_5087_, v___x_5088_);
return v___x_5089_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send___redArg___boxed(lean_object* v_ch_5090_, lean_object* v_v_5091_, lean_object* v_a_5092_){
_start:
{
lean_object* v_res_5093_; 
v_res_5093_ = l_Std_Channel_send___redArg(v_ch_5090_, v_v_5091_);
return v_res_5093_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send(lean_object* v_00_u03b1_5094_, lean_object* v_ch_5095_, lean_object* v_v_5096_){
_start:
{
lean_object* v___x_5098_; 
v___x_5098_ = l_Std_Channel_send___redArg(v_ch_5095_, v_v_5096_);
return v___x_5098_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_send___boxed(lean_object* v_00_u03b1_5099_, lean_object* v_ch_5100_, lean_object* v_v_5101_, lean_object* v_a_5102_){
_start:
{
lean_object* v_res_5103_; 
v_res_5103_ = l_Std_Channel_send(v_00_u03b1_5099_, v_ch_5100_, v_v_5101_);
return v_res_5103_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___redArg(lean_object* v_ch_5104_){
_start:
{
lean_object* v___x_5106_; 
v___x_5106_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_5104_);
return v___x_5106_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___redArg___boxed(lean_object* v_ch_5107_, lean_object* v_a_5108_){
_start:
{
lean_object* v_res_5109_; 
v_res_5109_ = l_Std_Channel_tryRecv___redArg(v_ch_5107_);
return v_res_5109_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv(lean_object* v_00_u03b1_5110_, lean_object* v_ch_5111_){
_start:
{
lean_object* v___x_5113_; 
v___x_5113_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_5111_);
return v___x_5113_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_tryRecv___boxed(lean_object* v_00_u03b1_5114_, lean_object* v_ch_5115_, lean_object* v_a_5116_){
_start:
{
lean_object* v_res_5117_; 
v_res_5117_ = l_Std_Channel_tryRecv(v_00_u03b1_5114_, v_ch_5115_);
return v_res_5117_;
}
}
static lean_object* _init_l_Std_Channel_recv___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; 
v___x_5119_ = ((lean_object*)(l_Std_Channel_send___redArg___lam__0___closed__2));
v___x_5120_ = lean_unsigned_to_nat(16u);
v___x_5121_ = lean_unsigned_to_nat(883u);
v___x_5122_ = ((lean_object*)(l_Std_Channel_recv___redArg___lam__0___closed__0));
v___x_5123_ = ((lean_object*)(l_Std_Channel_send___redArg___lam__0___closed__0));
v___x_5124_ = l_mkPanicMessageWithDecl(v___x_5123_, v___x_5122_, v___x_5121_, v___x_5120_, v___x_5119_);
return v___x_5124_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___lam__0(lean_object* v___x_5125_, lean_object* v_x_5126_){
_start:
{
if (lean_obj_tag(v_x_5126_) == 0)
{
lean_object* v___x_5128_; lean_object* v___x_144__overap_5129_; lean_object* v___x_5130_; 
v___x_5128_ = lean_obj_once(&l_Std_Channel_recv___redArg___lam__0___closed__1, &l_Std_Channel_recv___redArg___lam__0___closed__1_once, _init_l_Std_Channel_recv___redArg___lam__0___closed__1);
v___x_144__overap_5129_ = l_panic___redArg(v___x_5125_, v___x_5128_);
v___x_5130_ = lean_apply_1(v___x_144__overap_5129_, lean_box(0));
return v___x_5130_;
}
else
{
lean_object* v_val_5131_; lean_object* v___x_5132_; 
v_val_5131_ = lean_ctor_get(v_x_5126_, 0);
lean_inc(v_val_5131_);
lean_dec_ref_known(v_x_5126_, 1);
v___x_5132_ = lean_task_pure(v_val_5131_);
return v___x_5132_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___lam__0___boxed(lean_object* v___x_5133_, lean_object* v_x_5134_, lean_object* v___y_5135_){
_start:
{
lean_object* v_res_5136_; 
v_res_5136_ = l_Std_Channel_recv___redArg___lam__0(v___x_5133_, v_x_5134_);
lean_dec(v___x_5133_);
return v_res_5136_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg(lean_object* v_inst_5137_, lean_object* v_ch_5138_){
_start:
{
lean_object* v___x_5140_; lean_object* v___x_5141_; lean_object* v___x_5142_; lean_object* v___f_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; uint8_t v___x_5146_; lean_object* v___x_5147_; 
v___x_5140_ = l_instMonadBaseIO;
v___x_5141_ = lean_task_pure(v_inst_5137_);
v___x_5142_ = l_instInhabitedOfMonad___redArg(v___x_5140_, v___x_5141_);
v___f_5143_ = lean_alloc_closure((void*)(l_Std_Channel_recv___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5143_, 0, v___x_5142_);
v___x_5144_ = l_Std_CloseableChannel_recv___redArg(v_ch_5138_);
v___x_5145_ = lean_unsigned_to_nat(0u);
v___x_5146_ = 1;
v___x_5147_ = lean_io_bind_task(v___x_5144_, v___f_5143_, v___x_5145_, v___x_5146_);
return v___x_5147_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv___redArg___boxed(lean_object* v_inst_5148_, lean_object* v_ch_5149_, lean_object* v_a_5150_){
_start:
{
lean_object* v_res_5151_; 
v_res_5151_ = l_Std_Channel_recv___redArg(v_inst_5148_, v_ch_5149_);
return v_res_5151_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv(lean_object* v_00_u03b1_5152_, lean_object* v_inst_5153_, lean_object* v_ch_5154_){
_start:
{
lean_object* v___x_5156_; 
v___x_5156_ = l_Std_Channel_recv___redArg(v_inst_5153_, v_ch_5154_);
return v___x_5156_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recv___boxed(lean_object* v_00_u03b1_5157_, lean_object* v_inst_5158_, lean_object* v_ch_5159_, lean_object* v_a_5160_){
_start:
{
lean_object* v_res_5161_; 
v_res_5161_ = l_Std_Channel_recv(v_00_u03b1_5157_, v_inst_5158_, v_ch_5159_);
return v_res_5161_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__0(lean_object* v_ch_5162_){
_start:
{
lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; 
v___x_5164_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_5162_);
v___x_5165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5165_, 0, v___x_5164_);
v___x_5166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5166_, 0, v___x_5165_);
return v___x_5166_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__0___boxed(lean_object* v_ch_5167_, lean_object* v___y_5168_){
_start:
{
lean_object* v_res_5169_; 
v_res_5169_ = l_Std_Channel_recvSelector___redArg___lam__0(v_ch_5167_);
return v_res_5169_;
}
}
static lean_object* _init_l_Std_Channel_recvSelector___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; 
v___x_5173_ = ((lean_object*)(l_Std_Channel_recvSelector___redArg___lam__1___closed__2));
v___x_5174_ = lean_unsigned_to_nat(14u);
v___x_5175_ = lean_unsigned_to_nat(22u);
v___x_5176_ = ((lean_object*)(l_Std_Channel_recvSelector___redArg___lam__1___closed__1));
v___x_5177_ = ((lean_object*)(l_Std_Channel_recvSelector___redArg___lam__1___closed__0));
v___x_5178_ = l_mkPanicMessageWithDecl(v___x_5177_, v___x_5176_, v___x_5175_, v___x_5174_, v___x_5173_);
return v___x_5178_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__1(lean_object* v_promise_5179_, lean_object* v_inst_5180_, lean_object* v_x_5181_){
_start:
{
if (lean_obj_tag(v_x_5181_) == 0)
{
lean_object* v___x_5183_; lean_object* v___x_5184_; 
v___x_5183_ = lean_box(0);
v___x_5184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5184_, 0, v___x_5183_);
return v___x_5184_;
}
else
{
lean_object* v_val_5185_; lean_object* v___x_5187_; uint8_t v_isShared_5188_; uint8_t v_isSharedCheck_5216_; 
v_val_5185_ = lean_ctor_get(v_x_5181_, 0);
v_isSharedCheck_5216_ = !lean_is_exclusive(v_x_5181_);
if (v_isSharedCheck_5216_ == 0)
{
v___x_5187_ = v_x_5181_;
v_isShared_5188_ = v_isSharedCheck_5216_;
goto v_resetjp_5186_;
}
else
{
lean_inc(v_val_5185_);
lean_dec(v_x_5181_);
v___x_5187_ = lean_box(0);
v_isShared_5188_ = v_isSharedCheck_5216_;
goto v_resetjp_5186_;
}
v_resetjp_5186_:
{
lean_object* v___y_5190_; 
if (lean_obj_tag(v_val_5185_) == 0)
{
lean_object* v_a_5195_; lean_object* v___x_5197_; uint8_t v_isShared_5198_; uint8_t v_isSharedCheck_5202_; 
v_a_5195_ = lean_ctor_get(v_val_5185_, 0);
v_isSharedCheck_5202_ = !lean_is_exclusive(v_val_5185_);
if (v_isSharedCheck_5202_ == 0)
{
v___x_5197_ = v_val_5185_;
v_isShared_5198_ = v_isSharedCheck_5202_;
goto v_resetjp_5196_;
}
else
{
lean_inc(v_a_5195_);
lean_dec(v_val_5185_);
v___x_5197_ = lean_box(0);
v_isShared_5198_ = v_isSharedCheck_5202_;
goto v_resetjp_5196_;
}
v_resetjp_5196_:
{
lean_object* v___x_5200_; 
if (v_isShared_5198_ == 0)
{
v___x_5200_ = v___x_5197_;
goto v_reusejp_5199_;
}
else
{
lean_object* v_reuseFailAlloc_5201_; 
v_reuseFailAlloc_5201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5201_, 0, v_a_5195_);
v___x_5200_ = v_reuseFailAlloc_5201_;
goto v_reusejp_5199_;
}
v_reusejp_5199_:
{
v___y_5190_ = v___x_5200_;
goto v___jp_5189_;
}
}
}
else
{
lean_object* v_a_5203_; lean_object* v___x_5205_; uint8_t v_isShared_5206_; uint8_t v_isSharedCheck_5215_; 
v_a_5203_ = lean_ctor_get(v_val_5185_, 0);
v_isSharedCheck_5215_ = !lean_is_exclusive(v_val_5185_);
if (v_isSharedCheck_5215_ == 0)
{
v___x_5205_ = v_val_5185_;
v_isShared_5206_ = v_isSharedCheck_5215_;
goto v_resetjp_5204_;
}
else
{
lean_inc(v_a_5203_);
lean_dec(v_val_5185_);
v___x_5205_ = lean_box(0);
v_isShared_5206_ = v_isSharedCheck_5215_;
goto v_resetjp_5204_;
}
v_resetjp_5204_:
{
lean_object* v___y_5208_; 
if (lean_obj_tag(v_a_5203_) == 0)
{
lean_object* v___x_5212_; lean_object* v___x_5213_; 
v___x_5212_ = lean_obj_once(&l_Std_Channel_recvSelector___redArg___lam__1___closed__3, &l_Std_Channel_recvSelector___redArg___lam__1___closed__3_once, _init_l_Std_Channel_recvSelector___redArg___lam__1___closed__3);
v___x_5213_ = l_panic___redArg(v_inst_5180_, v___x_5212_);
v___y_5208_ = v___x_5213_;
goto v___jp_5207_;
}
else
{
lean_object* v_val_5214_; 
v_val_5214_ = lean_ctor_get(v_a_5203_, 0);
lean_inc(v_val_5214_);
lean_dec_ref_known(v_a_5203_, 1);
v___y_5208_ = v_val_5214_;
goto v___jp_5207_;
}
v___jp_5207_:
{
lean_object* v___x_5210_; 
if (v_isShared_5206_ == 0)
{
lean_ctor_set(v___x_5205_, 0, v___y_5208_);
v___x_5210_ = v___x_5205_;
goto v_reusejp_5209_;
}
else
{
lean_object* v_reuseFailAlloc_5211_; 
v_reuseFailAlloc_5211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5211_, 0, v___y_5208_);
v___x_5210_ = v_reuseFailAlloc_5211_;
goto v_reusejp_5209_;
}
v_reusejp_5209_:
{
v___y_5190_ = v___x_5210_;
goto v___jp_5189_;
}
}
}
}
v___jp_5189_:
{
lean_object* v___x_5191_; lean_object* v___x_5193_; 
v___x_5191_ = lean_io_promise_resolve(v___y_5190_, v_promise_5179_);
if (v_isShared_5188_ == 0)
{
lean_ctor_set_tag(v___x_5187_, 0);
lean_ctor_set(v___x_5187_, 0, v___x_5191_);
v___x_5193_ = v___x_5187_;
goto v_reusejp_5192_;
}
else
{
lean_object* v_reuseFailAlloc_5194_; 
v_reuseFailAlloc_5194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5194_, 0, v___x_5191_);
v___x_5193_ = v_reuseFailAlloc_5194_;
goto v_reusejp_5192_;
}
v_reusejp_5192_:
{
return v___x_5193_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__1___boxed(lean_object* v_promise_5217_, lean_object* v_inst_5218_, lean_object* v_x_5219_, lean_object* v___y_5220_){
_start:
{
lean_object* v_res_5221_; 
v_res_5221_ = l_Std_Channel_recvSelector___redArg___lam__1(v_promise_5217_, v_inst_5218_, v_x_5219_);
lean_dec(v_inst_5218_);
lean_dec(v_promise_5217_);
return v_res_5221_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__2(lean_object* v_a_5222_, lean_object* v___f_5223_, lean_object* v_x_5224_){
_start:
{
if (lean_obj_tag(v_x_5224_) == 0)
{
lean_object* v___x_5226_; 
lean_dec_ref(v___f_5223_);
v___x_5226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5226_, 0, v_x_5224_);
return v___x_5226_;
}
else
{
lean_object* v___x_5228_; uint8_t v_isShared_5229_; uint8_t v_isSharedCheck_5245_; 
v_isSharedCheck_5245_ = !lean_is_exclusive(v_x_5224_);
if (v_isSharedCheck_5245_ == 0)
{
lean_object* v_unused_5246_; 
v_unused_5246_ = lean_ctor_get(v_x_5224_, 0);
lean_dec(v_unused_5246_);
v___x_5228_ = v_x_5224_;
v_isShared_5229_ = v_isSharedCheck_5245_;
goto v_resetjp_5227_;
}
else
{
lean_dec(v_x_5224_);
v___x_5228_ = lean_box(0);
v_isShared_5229_ = v_isSharedCheck_5245_;
goto v_resetjp_5227_;
}
v_resetjp_5227_:
{
lean_object* v_val_5231_; lean_object* v___x_5233_; lean_object* v___x_5234_; uint8_t v___x_5235_; lean_object* v___x_5236_; 
v___x_5233_ = lean_io_promise_result_opt(v_a_5222_);
v___x_5234_ = lean_unsigned_to_nat(0u);
v___x_5235_ = 1;
v___x_5236_ = l_EIO_chainTask___redArg(v___x_5233_, v___f_5223_, v___x_5234_, v___x_5235_);
if (lean_obj_tag(v___x_5236_) == 0)
{
lean_object* v_a_5237_; lean_object* v___x_5239_; 
v_a_5237_ = lean_ctor_get(v___x_5236_, 0);
lean_inc(v_a_5237_);
lean_dec_ref_known(v___x_5236_, 1);
if (v_isShared_5229_ == 0)
{
lean_ctor_set(v___x_5228_, 0, v_a_5237_);
v___x_5239_ = v___x_5228_;
goto v_reusejp_5238_;
}
else
{
lean_object* v_reuseFailAlloc_5240_; 
v_reuseFailAlloc_5240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5240_, 0, v_a_5237_);
v___x_5239_ = v_reuseFailAlloc_5240_;
goto v_reusejp_5238_;
}
v_reusejp_5238_:
{
v_val_5231_ = v___x_5239_;
goto v___jp_5230_;
}
}
else
{
lean_object* v_a_5241_; lean_object* v___x_5243_; 
v_a_5241_ = lean_ctor_get(v___x_5236_, 0);
lean_inc(v_a_5241_);
lean_dec_ref_known(v___x_5236_, 1);
if (v_isShared_5229_ == 0)
{
lean_ctor_set_tag(v___x_5228_, 0);
lean_ctor_set(v___x_5228_, 0, v_a_5241_);
v___x_5243_ = v___x_5228_;
goto v_reusejp_5242_;
}
else
{
lean_object* v_reuseFailAlloc_5244_; 
v_reuseFailAlloc_5244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5244_, 0, v_a_5241_);
v___x_5243_ = v_reuseFailAlloc_5244_;
goto v_reusejp_5242_;
}
v_reusejp_5242_:
{
v_val_5231_ = v___x_5243_;
goto v___jp_5230_;
}
}
v___jp_5230_:
{
lean_object* v___x_5232_; 
v___x_5232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5232_, 0, v_val_5231_);
return v___x_5232_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__2___boxed(lean_object* v_a_5247_, lean_object* v___f_5248_, lean_object* v_x_5249_, lean_object* v___y_5250_){
_start:
{
lean_object* v_res_5251_; 
v_res_5251_ = l_Std_Channel_recvSelector___redArg___lam__2(v_a_5247_, v___f_5248_, v_x_5249_);
lean_dec(v_a_5247_);
return v_res_5251_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__3(lean_object* v___f_5252_, lean_object* v_finished_5253_, lean_object* v_registerFn_5254_, lean_object* v_x_5255_){
_start:
{
if (lean_obj_tag(v_x_5255_) == 0)
{
lean_object* v_a_5257_; lean_object* v___x_5259_; uint8_t v_isShared_5260_; uint8_t v_isSharedCheck_5265_; 
lean_dec_ref(v_registerFn_5254_);
lean_dec(v_finished_5253_);
lean_dec_ref(v___f_5252_);
v_a_5257_ = lean_ctor_get(v_x_5255_, 0);
v_isSharedCheck_5265_ = !lean_is_exclusive(v_x_5255_);
if (v_isSharedCheck_5265_ == 0)
{
v___x_5259_ = v_x_5255_;
v_isShared_5260_ = v_isSharedCheck_5265_;
goto v_resetjp_5258_;
}
else
{
lean_inc(v_a_5257_);
lean_dec(v_x_5255_);
v___x_5259_ = lean_box(0);
v_isShared_5260_ = v_isSharedCheck_5265_;
goto v_resetjp_5258_;
}
v_resetjp_5258_:
{
lean_object* v___x_5262_; 
if (v_isShared_5260_ == 0)
{
v___x_5262_ = v___x_5259_;
goto v_reusejp_5261_;
}
else
{
lean_object* v_reuseFailAlloc_5264_; 
v_reuseFailAlloc_5264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5264_, 0, v_a_5257_);
v___x_5262_ = v_reuseFailAlloc_5264_;
goto v_reusejp_5261_;
}
v_reusejp_5261_:
{
lean_object* v___x_5263_; 
v___x_5263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5263_, 0, v___x_5262_);
return v___x_5263_;
}
}
}
else
{
lean_object* v_a_5266_; lean_object* v___f_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; uint8_t v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; 
v_a_5266_ = lean_ctor_get(v_x_5255_, 0);
lean_inc_n(v_a_5266_, 2);
lean_dec_ref_known(v_x_5255_, 1);
v___f_5267_ = lean_alloc_closure((void*)(l_Std_Channel_recvSelector___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_5267_, 0, v_a_5266_);
lean_closure_set(v___f_5267_, 1, v___f_5252_);
v___x_5268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5268_, 0, v_finished_5253_);
lean_ctor_set(v___x_5268_, 1, v_a_5266_);
v___x_5269_ = lean_unsigned_to_nat(0u);
v___x_5270_ = 0;
v___x_5271_ = lean_apply_2(v_registerFn_5254_, v___x_5268_, lean_box(0));
v___x_5272_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5269_, v___x_5270_, v___x_5271_, v___f_5267_);
return v___x_5272_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__3___boxed(lean_object* v___f_5273_, lean_object* v_finished_5274_, lean_object* v_registerFn_5275_, lean_object* v_x_5276_, lean_object* v___y_5277_){
_start:
{
lean_object* v_res_5278_; 
v_res_5278_ = l_Std_Channel_recvSelector___redArg___lam__3(v___f_5273_, v_finished_5274_, v_registerFn_5275_, v_x_5276_);
return v_res_5278_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__4(lean_object* v_inst_5279_, lean_object* v_registerFn_5280_, lean_object* v_waiter_5281_){
_start:
{
lean_object* v_finished_5283_; lean_object* v_promise_5284_; lean_object* v___f_5285_; lean_object* v___f_5286_; lean_object* v___x_5287_; uint8_t v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; 
v_finished_5283_ = lean_ctor_get(v_waiter_5281_, 0);
lean_inc(v_finished_5283_);
v_promise_5284_ = lean_ctor_get(v_waiter_5281_, 1);
lean_inc(v_promise_5284_);
lean_dec_ref(v_waiter_5281_);
v___f_5285_ = lean_alloc_closure((void*)(l_Std_Channel_recvSelector___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5285_, 0, v_promise_5284_);
lean_closure_set(v___f_5285_, 1, v_inst_5279_);
v___f_5286_ = lean_alloc_closure((void*)(l_Std_Channel_recvSelector___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_5286_, 0, v___f_5285_);
lean_closure_set(v___f_5286_, 1, v_finished_5283_);
lean_closure_set(v___f_5286_, 2, v_registerFn_5280_);
v___x_5287_ = lean_unsigned_to_nat(0u);
v___x_5288_ = 0;
v___x_5289_ = lean_io_promise_new();
v___x_5290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5290_, 0, v___x_5289_);
v___x_5291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5291_, 0, v___x_5290_);
v___x_5292_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5287_, v___x_5288_, v___x_5291_, v___f_5286_);
return v___x_5292_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg___lam__4___boxed(lean_object* v_inst_5293_, lean_object* v_registerFn_5294_, lean_object* v_waiter_5295_, lean_object* v___y_5296_){
_start:
{
lean_object* v_res_5297_; 
v_res_5297_ = l_Std_Channel_recvSelector___redArg___lam__4(v_inst_5293_, v_registerFn_5294_, v_waiter_5295_);
return v_res_5297_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector___redArg(lean_object* v_inst_5298_, lean_object* v_ch_5299_){
_start:
{
lean_object* v_sel_5300_; lean_object* v_registerFn_5301_; lean_object* v_unregisterFn_5302_; lean_object* v___x_5304_; uint8_t v_isShared_5305_; uint8_t v_isSharedCheck_5311_; 
lean_inc_ref(v_ch_5299_);
v_sel_5300_ = l_Std_CloseableChannel_recvSelector___redArg(v_ch_5299_);
v_registerFn_5301_ = lean_ctor_get(v_sel_5300_, 1);
v_unregisterFn_5302_ = lean_ctor_get(v_sel_5300_, 2);
v_isSharedCheck_5311_ = !lean_is_exclusive(v_sel_5300_);
if (v_isSharedCheck_5311_ == 0)
{
lean_object* v_unused_5312_; 
v_unused_5312_ = lean_ctor_get(v_sel_5300_, 0);
lean_dec(v_unused_5312_);
v___x_5304_ = v_sel_5300_;
v_isShared_5305_ = v_isSharedCheck_5311_;
goto v_resetjp_5303_;
}
else
{
lean_inc(v_unregisterFn_5302_);
lean_inc(v_registerFn_5301_);
lean_dec(v_sel_5300_);
v___x_5304_ = lean_box(0);
v_isShared_5305_ = v_isSharedCheck_5311_;
goto v_resetjp_5303_;
}
v_resetjp_5303_:
{
lean_object* v___f_5306_; lean_object* v___f_5307_; lean_object* v___x_5309_; 
v___f_5306_ = lean_alloc_closure((void*)(l_Std_Channel_recvSelector___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5306_, 0, v_ch_5299_);
v___f_5307_ = lean_alloc_closure((void*)(l_Std_Channel_recvSelector___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_5307_, 0, v_inst_5298_);
lean_closure_set(v___f_5307_, 1, v_registerFn_5301_);
if (v_isShared_5305_ == 0)
{
lean_ctor_set(v___x_5304_, 1, v___f_5307_);
lean_ctor_set(v___x_5304_, 0, v___f_5306_);
v___x_5309_ = v___x_5304_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5310_; 
v_reuseFailAlloc_5310_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5310_, 0, v___f_5306_);
lean_ctor_set(v_reuseFailAlloc_5310_, 1, v___f_5307_);
lean_ctor_set(v_reuseFailAlloc_5310_, 2, v_unregisterFn_5302_);
v___x_5309_ = v_reuseFailAlloc_5310_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
return v___x_5309_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_recvSelector(lean_object* v_00_u03b1_5313_, lean_object* v_inst_5314_, lean_object* v_ch_5315_){
_start:
{
lean_object* v___x_5316_; 
v___x_5316_ = l_Std_Channel_recvSelector___redArg(v_inst_5314_, v_ch_5315_);
return v___x_5316_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___lam__0___boxed(lean_object* v_f_5317_, lean_object* v_inst_5318_, lean_object* v_ch_5319_, lean_object* v_prio_5320_, lean_object* v_v_5321_, lean_object* v___y_5322_){
_start:
{
lean_object* v_res_5323_; 
v_res_5323_ = l_Std_Channel_forAsync___redArg___lam__0(v_f_5317_, v_inst_5318_, v_ch_5319_, v_prio_5320_, v_v_5321_);
return v_res_5323_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg(lean_object* v_inst_5324_, lean_object* v_f_5325_, lean_object* v_ch_5326_, lean_object* v_prio_5327_){
_start:
{
lean_object* v___f_5329_; lean_object* v___x_5330_; uint8_t v___x_5331_; lean_object* v___x_5332_; 
lean_inc(v_prio_5327_);
lean_inc_ref(v_ch_5326_);
lean_inc(v_inst_5324_);
v___f_5329_ = lean_alloc_closure((void*)(l_Std_Channel_forAsync___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_5329_, 0, v_f_5325_);
lean_closure_set(v___f_5329_, 1, v_inst_5324_);
lean_closure_set(v___f_5329_, 2, v_ch_5326_);
lean_closure_set(v___f_5329_, 3, v_prio_5327_);
v___x_5330_ = l_Std_Channel_recv___redArg(v_inst_5324_, v_ch_5326_);
v___x_5331_ = 0;
v___x_5332_ = lean_io_bind_task(v___x_5330_, v___f_5329_, v_prio_5327_, v___x_5331_);
return v___x_5332_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___lam__0(lean_object* v_f_5333_, lean_object* v_inst_5334_, lean_object* v_ch_5335_, lean_object* v_prio_5336_, lean_object* v_v_5337_){
_start:
{
lean_object* v___x_5339_; lean_object* v___x_5340_; 
lean_inc_ref(v_f_5333_);
v___x_5339_ = lean_apply_2(v_f_5333_, v_v_5337_, lean_box(0));
v___x_5340_ = l_Std_Channel_forAsync___redArg(v_inst_5334_, v_f_5333_, v_ch_5335_, v_prio_5336_);
return v___x_5340_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___redArg___boxed(lean_object* v_inst_5341_, lean_object* v_f_5342_, lean_object* v_ch_5343_, lean_object* v_prio_5344_, lean_object* v_a_5345_){
_start:
{
lean_object* v_res_5346_; 
v_res_5346_ = l_Std_Channel_forAsync___redArg(v_inst_5341_, v_f_5342_, v_ch_5343_, v_prio_5344_);
return v_res_5346_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync(lean_object* v_00_u03b1_5347_, lean_object* v_inst_5348_, lean_object* v_f_5349_, lean_object* v_ch_5350_, lean_object* v_prio_5351_){
_start:
{
lean_object* v___x_5353_; 
v___x_5353_ = l_Std_Channel_forAsync___redArg(v_inst_5348_, v_f_5349_, v_ch_5350_, v_prio_5351_);
return v___x_5353_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_forAsync___boxed(lean_object* v_00_u03b1_5354_, lean_object* v_inst_5355_, lean_object* v_f_5356_, lean_object* v_ch_5357_, lean_object* v_prio_5358_, lean_object* v_a_5359_){
_start:
{
lean_object* v_res_5360_; 
v_res_5360_ = l_Std_Channel_forAsync(v_00_u03b1_5354_, v_inst_5355_, v_f_5356_, v_ch_5357_, v_prio_5358_);
return v_res_5360_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited___redArg___lam__0(lean_object* v_inst_5361_, lean_object* v_channel_5362_){
_start:
{
lean_object* v___x_5363_; 
v___x_5363_ = l_Std_Channel_recvSelector___redArg(v_inst_5361_, v_channel_5362_);
return v___x_5363_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited___redArg(lean_object* v_inst_5364_){
_start:
{
lean_object* v___f_5365_; lean_object* v___f_5366_; lean_object* v___x_5367_; 
v___f_5365_ = lean_alloc_closure((void*)(l_Std_Channel_instAsyncStreamOfInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5365_, 0, v_inst_5364_);
v___f_5366_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncStreamOptionOfInhabited___redArg___closed__1));
v___x_5367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5367_, 0, v___f_5365_);
lean_ctor_set(v___x_5367_, 1, v___f_5366_);
return v___x_5367_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncStreamOfInhabited(lean_object* v_00_u03b1_5368_, lean_object* v_inst_5369_){
_start:
{
lean_object* v___x_5370_; 
v___x_5370_ = l_Std_Channel_instAsyncStreamOfInhabited___redArg(v_inst_5369_);
return v___x_5370_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__0(lean_object* v_a_5371_){
_start:
{
lean_object* v___x_5372_; 
v___x_5372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5372_, 0, v_a_5371_);
return v___x_5372_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1(lean_object* v___f_5373_, lean_object* v_x_5374_){
_start:
{
if (lean_obj_tag(v_x_5374_) == 0)
{
lean_object* v_a_5376_; lean_object* v___x_5378_; uint8_t v_isShared_5379_; uint8_t v_isSharedCheck_5384_; 
lean_dec_ref(v___f_5373_);
v_a_5376_ = lean_ctor_get(v_x_5374_, 0);
v_isSharedCheck_5384_ = !lean_is_exclusive(v_x_5374_);
if (v_isSharedCheck_5384_ == 0)
{
v___x_5378_ = v_x_5374_;
v_isShared_5379_ = v_isSharedCheck_5384_;
goto v_resetjp_5377_;
}
else
{
lean_inc(v_a_5376_);
lean_dec(v_x_5374_);
v___x_5378_ = lean_box(0);
v_isShared_5379_ = v_isSharedCheck_5384_;
goto v_resetjp_5377_;
}
v_resetjp_5377_:
{
lean_object* v___x_5381_; 
if (v_isShared_5379_ == 0)
{
v___x_5381_ = v___x_5378_;
goto v_reusejp_5380_;
}
else
{
lean_object* v_reuseFailAlloc_5383_; 
v_reuseFailAlloc_5383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5383_, 0, v_a_5376_);
v___x_5381_ = v_reuseFailAlloc_5383_;
goto v_reusejp_5380_;
}
v_reusejp_5380_:
{
lean_object* v___x_5382_; 
v___x_5382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5382_, 0, v___x_5381_);
return v___x_5382_;
}
}
}
else
{
lean_object* v_a_5385_; 
v_a_5385_ = lean_ctor_get(v_x_5374_, 0);
lean_inc(v_a_5385_);
lean_dec_ref_known(v_x_5374_, 1);
if (lean_obj_tag(v_a_5385_) == 0)
{
lean_object* v_a_5386_; lean_object* v___x_5388_; uint8_t v_isShared_5389_; uint8_t v_isSharedCheck_5394_; 
lean_dec_ref(v___f_5373_);
v_a_5386_ = lean_ctor_get(v_a_5385_, 0);
v_isSharedCheck_5394_ = !lean_is_exclusive(v_a_5385_);
if (v_isSharedCheck_5394_ == 0)
{
v___x_5388_ = v_a_5385_;
v_isShared_5389_ = v_isSharedCheck_5394_;
goto v_resetjp_5387_;
}
else
{
lean_inc(v_a_5386_);
lean_dec(v_a_5385_);
v___x_5388_ = lean_box(0);
v_isShared_5389_ = v_isSharedCheck_5394_;
goto v_resetjp_5387_;
}
v_resetjp_5387_:
{
lean_object* v___x_5391_; 
if (v_isShared_5389_ == 0)
{
v___x_5391_ = v___x_5388_;
goto v_reusejp_5390_;
}
else
{
lean_object* v_reuseFailAlloc_5393_; 
v_reuseFailAlloc_5393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5393_, 0, v_a_5386_);
v___x_5391_ = v_reuseFailAlloc_5393_;
goto v_reusejp_5390_;
}
v_reusejp_5390_:
{
lean_object* v___x_5392_; 
v___x_5392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5392_, 0, v___x_5391_);
return v___x_5392_;
}
}
}
else
{
lean_object* v_a_5395_; lean_object* v___x_5396_; uint8_t v___x_5397_; lean_object* v___x_5398_; lean_object* v___x_5399_; 
v_a_5395_ = lean_ctor_get(v_a_5385_, 0);
lean_inc(v_a_5395_);
lean_dec_ref_known(v_a_5385_, 1);
v___x_5396_ = lean_unsigned_to_nat(0u);
v___x_5397_ = 1;
v___x_5398_ = lean_task_map(v___f_5373_, v_a_5395_, v___x_5396_, v___x_5397_);
v___x_5399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5399_, 0, v___x_5398_);
return v___x_5399_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1___boxed(lean_object* v___f_5400_, lean_object* v_x_5401_, lean_object* v___y_5402_){
_start:
{
lean_object* v_res_5403_; 
v_res_5403_ = l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__1(v___f_5400_, v_x_5401_);
return v_res_5403_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2(lean_object* v_inst_5404_, lean_object* v___f_5405_, lean_object* v_receiver_5406_){
_start:
{
lean_object* v___x_5408_; uint8_t v___x_5409_; lean_object* v___x_5410_; lean_object* v___x_5411_; lean_object* v___x_5412_; lean_object* v___x_5413_; lean_object* v___x_5414_; 
v___x_5408_ = lean_unsigned_to_nat(0u);
v___x_5409_ = 0;
v___x_5410_ = l_Std_Channel_recv___redArg(v_inst_5404_, v_receiver_5406_);
v___x_5411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5411_, 0, v___x_5410_);
v___x_5412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5412_, 0, v___x_5411_);
v___x_5413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5413_, 0, v___x_5412_);
v___x_5414_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5408_, v___x_5409_, v___x_5413_, v___f_5405_);
return v___x_5414_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2___boxed(lean_object* v_inst_5415_, lean_object* v___f_5416_, lean_object* v_receiver_5417_, lean_object* v___y_5418_){
_start:
{
lean_object* v_res_5419_; 
v_res_5419_ = l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2(v_inst_5415_, v___f_5416_, v_receiver_5417_);
return v_res_5419_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited___redArg(lean_object* v_inst_5423_){
_start:
{
lean_object* v___f_5424_; lean_object* v___f_5425_; 
v___f_5424_ = ((lean_object*)(l_Std_Channel_instAsyncReadOfInhabited___redArg___closed__1));
v___f_5425_ = lean_alloc_closure((void*)(l_Std_Channel_instAsyncReadOfInhabited___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_5425_, 0, v_inst_5423_);
lean_closure_set(v___f_5425_, 1, v___f_5424_);
return v___f_5425_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncReadOfInhabited(lean_object* v_00_u03b1_5426_, lean_object* v_inst_5427_){
_start:
{
lean_object* v___x_5428_; 
v___x_5428_ = l_Std_Channel_instAsyncReadOfInhabited___redArg(v_inst_5427_);
return v___x_5428_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__0(lean_object* v_a_5429_){
_start:
{
lean_object* v___x_5430_; 
v___x_5430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5430_, 0, v_a_5429_);
return v___x_5430_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1(lean_object* v___f_5431_, lean_object* v_x_5432_){
_start:
{
if (lean_obj_tag(v_x_5432_) == 0)
{
lean_object* v_a_5434_; lean_object* v___x_5436_; uint8_t v_isShared_5437_; uint8_t v_isSharedCheck_5442_; 
lean_dec_ref(v___f_5431_);
v_a_5434_ = lean_ctor_get(v_x_5432_, 0);
v_isSharedCheck_5442_ = !lean_is_exclusive(v_x_5432_);
if (v_isSharedCheck_5442_ == 0)
{
v___x_5436_ = v_x_5432_;
v_isShared_5437_ = v_isSharedCheck_5442_;
goto v_resetjp_5435_;
}
else
{
lean_inc(v_a_5434_);
lean_dec(v_x_5432_);
v___x_5436_ = lean_box(0);
v_isShared_5437_ = v_isSharedCheck_5442_;
goto v_resetjp_5435_;
}
v_resetjp_5435_:
{
lean_object* v___x_5439_; 
if (v_isShared_5437_ == 0)
{
v___x_5439_ = v___x_5436_;
goto v_reusejp_5438_;
}
else
{
lean_object* v_reuseFailAlloc_5441_; 
v_reuseFailAlloc_5441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5441_, 0, v_a_5434_);
v___x_5439_ = v_reuseFailAlloc_5441_;
goto v_reusejp_5438_;
}
v_reusejp_5438_:
{
lean_object* v___x_5440_; 
v___x_5440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5440_, 0, v___x_5439_);
return v___x_5440_;
}
}
}
else
{
lean_object* v_a_5443_; lean_object* v___x_5444_; uint8_t v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; 
v_a_5443_ = lean_ctor_get(v_x_5432_, 0);
lean_inc(v_a_5443_);
lean_dec_ref_known(v_x_5432_, 1);
v___x_5444_ = lean_unsigned_to_nat(0u);
v___x_5445_ = 1;
v___x_5446_ = lean_task_map(v___f_5431_, v_a_5443_, v___x_5444_, v___x_5445_);
v___x_5447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5447_, 0, v___x_5446_);
return v___x_5447_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object* v___f_5448_, lean_object* v_x_5449_, lean_object* v___y_5450_){
_start:
{
lean_object* v_res_5451_; 
v_res_5451_ = l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__1(v___f_5448_, v_x_5449_);
return v_res_5451_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2(lean_object* v___f_5452_, lean_object* v_receiver_5453_, lean_object* v_x_5454_){
_start:
{
lean_object* v___x_5456_; uint8_t v___x_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___x_5461_; 
v___x_5456_ = lean_unsigned_to_nat(0u);
v___x_5457_ = 0;
v___x_5458_ = l_Std_Channel_send___redArg(v_receiver_5453_, v_x_5454_);
v___x_5459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5459_, 0, v___x_5458_);
v___x_5460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5460_, 0, v___x_5459_);
v___x_5461_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5456_, v___x_5457_, v___x_5460_, v___f_5452_);
return v___x_5461_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object* v___f_5462_, lean_object* v_receiver_5463_, lean_object* v_x_5464_, lean_object* v___y_5465_){
_start:
{
lean_object* v_res_5466_; 
v_res_5466_ = l_Std_Channel_instAsyncWriteOfInhabited___redArg___lam__2(v___f_5462_, v_receiver_5463_, v_x_5464_);
return v_res_5466_;
}
}
static lean_object* _init_l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3(void){
_start:
{
lean_object* v___x_5472_; lean_object* v___f_5473_; lean_object* v___f_5474_; 
v___x_5472_ = lean_obj_once(&l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3, &l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3_once, _init_l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__3);
v___f_5473_ = ((lean_object*)(l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__2));
v___f_5474_ = lean_alloc_closure((void*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___lam__4___boxed), 5, 2);
lean_closure_set(v___f_5474_, 0, v___f_5473_);
lean_closure_set(v___f_5474_, 1, v___x_5472_);
return v___f_5474_;
}
}
static lean_object* _init_l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4(void){
_start:
{
lean_object* v___f_5475_; lean_object* v___f_5476_; lean_object* v___f_5477_; lean_object* v___x_5478_; 
v___f_5475_ = ((lean_object*)(l_Std_CloseableChannel_instAsyncWriteOfInhabited___redArg___closed__2));
v___f_5476_ = lean_obj_once(&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3, &l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3_once, _init_l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__3);
v___f_5477_ = ((lean_object*)(l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__2));
v___x_5478_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5478_, 0, v___f_5477_);
lean_ctor_set(v___x_5478_, 1, v___f_5476_);
lean_ctor_set(v___x_5478_, 2, v___f_5475_);
return v___x_5478_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg(){
_start:
{
lean_object* v___x_5480_; 
v___x_5480_ = lean_obj_once(&l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4, &l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4_once, _init_l_Std_Channel_instAsyncWriteOfInhabited___redArg___closed__4);
return v___x_5480_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___redArg___boxed(lean_object* v___dummy_5481_){
_start:
{
lean_object* v_res_5482_; 
v_res_5482_ = l_Std_Channel_instAsyncWriteOfInhabited___redArg();
return v_res_5482_;
}
}
static lean_object* _init_l_Std_Channel_instAsyncWriteOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5483_; 
v___x_5483_ = l_Std_Channel_instAsyncWriteOfInhabited___redArg();
return v___x_5483_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited(lean_object* v_00_u03b1_5484_, lean_object* v_inst_5485_){
_start:
{
lean_object* v___x_5486_; 
v___x_5486_ = lean_obj_once(&l_Std_Channel_instAsyncWriteOfInhabited___closed__0, &l_Std_Channel_instAsyncWriteOfInhabited___closed__0_once, _init_l_Std_Channel_instAsyncWriteOfInhabited___closed__0);
return v___x_5486_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_instAsyncWriteOfInhabited___boxed(lean_object* v_00_u03b1_5487_, lean_object* v_inst_5488_){
_start:
{
lean_object* v_res_5489_; 
v_res_5489_ = l_Std_Channel_instAsyncWriteOfInhabited(v_00_u03b1_5487_, v_inst_5488_);
lean_dec(v_inst_5488_);
return v_res_5489_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_sync___redArg(lean_object* v_ch_5490_){
_start:
{
lean_inc_ref(v_ch_5490_);
return v_ch_5490_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_sync___redArg___boxed(lean_object* v_ch_5491_){
_start:
{
lean_object* v_res_5492_; 
v_res_5492_ = l_Std_Channel_sync___redArg(v_ch_5491_);
lean_dec_ref(v_ch_5491_);
return v_res_5492_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_sync(lean_object* v_00_u03b1_5493_, lean_object* v_ch_5494_){
_start:
{
lean_inc_ref(v_ch_5494_);
return v_ch_5494_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_sync___boxed(lean_object* v_00_u03b1_5495_, lean_object* v_ch_5496_){
_start:
{
lean_object* v_res_5497_; 
v_res_5497_ = l_Std_Channel_sync(v_00_u03b1_5495_, v_ch_5496_);
lean_dec_ref(v_ch_5496_);
return v_res_5497_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___redArg(lean_object* v_capacity_5498_){
_start:
{
lean_object* v___x_5500_; 
v___x_5500_ = l_Std_CloseableChannel_new___redArg(v_capacity_5498_);
return v___x_5500_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___redArg___boxed(lean_object* v_capacity_5501_, lean_object* v_a_5502_){
_start:
{
lean_object* v_res_5503_; 
v_res_5503_ = l_Std_Channel_Sync_new___redArg(v_capacity_5501_);
return v_res_5503_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new(lean_object* v_00_u03b1_5504_, lean_object* v_capacity_5505_){
_start:
{
lean_object* v___x_5507_; 
v___x_5507_ = l_Std_CloseableChannel_new___redArg(v_capacity_5505_);
return v___x_5507_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_new___boxed(lean_object* v_00_u03b1_5508_, lean_object* v_capacity_5509_, lean_object* v_a_5510_){
_start:
{
lean_object* v_res_5511_; 
v_res_5511_ = l_Std_Channel_Sync_new(v_00_u03b1_5508_, v_capacity_5509_);
return v_res_5511_;
}
}
LEAN_EXPORT uint8_t l_Std_Channel_Sync_trySend___redArg(lean_object* v_ch_5512_, lean_object* v_v_5513_){
_start:
{
uint8_t v___x_5515_; 
v___x_5515_ = l_Std_CloseableChannel_trySend___redArg(v_ch_5512_, v_v_5513_);
return v___x_5515_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_trySend___redArg___boxed(lean_object* v_ch_5516_, lean_object* v_v_5517_, lean_object* v_a_5518_){
_start:
{
uint8_t v_res_5519_; lean_object* v_r_5520_; 
v_res_5519_ = l_Std_Channel_Sync_trySend___redArg(v_ch_5516_, v_v_5517_);
v_r_5520_ = lean_box(v_res_5519_);
return v_r_5520_;
}
}
LEAN_EXPORT uint8_t l_Std_Channel_Sync_trySend(lean_object* v_00_u03b1_5521_, lean_object* v_ch_5522_, lean_object* v_v_5523_){
_start:
{
uint8_t v___x_5525_; 
v___x_5525_ = l_Std_CloseableChannel_trySend___redArg(v_ch_5522_, v_v_5523_);
return v___x_5525_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_trySend___boxed(lean_object* v_00_u03b1_5526_, lean_object* v_ch_5527_, lean_object* v_v_5528_, lean_object* v_a_5529_){
_start:
{
uint8_t v_res_5530_; lean_object* v_r_5531_; 
v_res_5530_ = l_Std_Channel_Sync_trySend(v_00_u03b1_5526_, v_ch_5527_, v_v_5528_);
v_r_5531_ = lean_box(v_res_5530_);
return v_r_5531_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___redArg(lean_object* v_ch_5532_, lean_object* v_v_5533_){
_start:
{
lean_object* v___x_5535_; lean_object* v___x_5536_; 
v___x_5535_ = l_Std_Channel_send___redArg(v_ch_5532_, v_v_5533_);
v___x_5536_ = lean_io_wait(v___x_5535_);
return v___x_5536_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___redArg___boxed(lean_object* v_ch_5537_, lean_object* v_v_5538_, lean_object* v_a_5539_){
_start:
{
lean_object* v_res_5540_; 
v_res_5540_ = l_Std_Channel_Sync_send___redArg(v_ch_5537_, v_v_5538_);
return v_res_5540_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send(lean_object* v_00_u03b1_5541_, lean_object* v_ch_5542_, lean_object* v_v_5543_){
_start:
{
lean_object* v___x_5545_; 
v___x_5545_ = l_Std_Channel_Sync_send___redArg(v_ch_5542_, v_v_5543_);
return v___x_5545_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_send___boxed(lean_object* v_00_u03b1_5546_, lean_object* v_ch_5547_, lean_object* v_v_5548_, lean_object* v_a_5549_){
_start:
{
lean_object* v_res_5550_; 
v_res_5550_ = l_Std_Channel_Sync_send(v_00_u03b1_5546_, v_ch_5547_, v_v_5548_);
return v_res_5550_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___redArg(lean_object* v_ch_5551_){
_start:
{
lean_object* v___x_5553_; 
v___x_5553_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_5551_);
return v___x_5553_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___redArg___boxed(lean_object* v_ch_5554_, lean_object* v_a_5555_){
_start:
{
lean_object* v_res_5556_; 
v_res_5556_ = l_Std_Channel_Sync_tryRecv___redArg(v_ch_5554_);
return v_res_5556_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv(lean_object* v_00_u03b1_5557_, lean_object* v_ch_5558_){
_start:
{
lean_object* v___x_5560_; 
v___x_5560_ = l_Std_CloseableChannel_tryRecv___redArg(v_ch_5558_);
return v___x_5560_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_tryRecv___boxed(lean_object* v_00_u03b1_5561_, lean_object* v_ch_5562_, lean_object* v_a_5563_){
_start:
{
lean_object* v_res_5564_; 
v_res_5564_ = l_Std_Channel_Sync_tryRecv(v_00_u03b1_5561_, v_ch_5562_);
return v_res_5564_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___redArg(lean_object* v_inst_5565_, lean_object* v_ch_5566_){
_start:
{
lean_object* v___x_5568_; lean_object* v___x_5569_; 
v___x_5568_ = l_Std_Channel_recv___redArg(v_inst_5565_, v_ch_5566_);
v___x_5569_ = lean_io_wait(v___x_5568_);
return v___x_5569_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___redArg___boxed(lean_object* v_inst_5570_, lean_object* v_ch_5571_, lean_object* v_a_5572_){
_start:
{
lean_object* v_res_5573_; 
v_res_5573_ = l_Std_Channel_Sync_recv___redArg(v_inst_5570_, v_ch_5571_);
return v_res_5573_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv(lean_object* v_00_u03b1_5574_, lean_object* v_inst_5575_, lean_object* v_ch_5576_){
_start:
{
lean_object* v___x_5578_; 
v___x_5578_ = l_Std_Channel_Sync_recv___redArg(v_inst_5575_, v_ch_5576_);
return v___x_5578_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_recv___boxed(lean_object* v_00_u03b1_5579_, lean_object* v_inst_5580_, lean_object* v_ch_5581_, lean_object* v_a_5582_){
_start:
{
lean_object* v_res_5583_; 
v_res_5583_ = l_Std_Channel_Sync_recv(v_00_u03b1_5579_, v_inst_5580_, v_ch_5581_);
return v_res_5583_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__1(lean_object* v_f_5584_, lean_object* v_b_5585_, lean_object* v_toBind_5586_, lean_object* v___f_5587_, lean_object* v_a_5588_){
_start:
{
lean_object* v___x_5589_; lean_object* v___x_5590_; 
v___x_5589_ = lean_apply_2(v_f_5584_, v_a_5588_, v_b_5585_);
v___x_5590_ = lean_apply_4(v_toBind_5586_, lean_box(0), lean_box(0), v___x_5589_, v___f_5587_);
return v___x_5590_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__0(lean_object* v_toPure_5591_, lean_object* v_inst_5592_, lean_object* v_toFunctor_5593_, lean_object* v_toSeq_5594_, lean_object* v_toSeqLeft_5595_, lean_object* v_toSeqRight_5596_, lean_object* v_toBind_5597_, lean_object* v_inst_5598_, lean_object* v_ch_5599_, lean_object* v_f_5600_, lean_object* v_____do__lift_5601_){
_start:
{
if (lean_obj_tag(v_____do__lift_5601_) == 0)
{
lean_object* v_a_5602_; lean_object* v___x_5603_; 
lean_dec(v_f_5600_);
lean_dec_ref(v_ch_5599_);
lean_dec(v_inst_5598_);
lean_dec(v_toBind_5597_);
lean_dec(v_toSeqRight_5596_);
lean_dec(v_toSeqLeft_5595_);
lean_dec(v_toSeq_5594_);
lean_dec_ref(v_toFunctor_5593_);
lean_dec(v_inst_5592_);
v_a_5602_ = lean_ctor_get(v_____do__lift_5601_, 0);
lean_inc(v_a_5602_);
lean_dec_ref_known(v_____do__lift_5601_, 1);
v___x_5603_ = lean_apply_2(v_toPure_5591_, lean_box(0), v_a_5602_);
return v___x_5603_;
}
else
{
lean_object* v_a_5604_; lean_object* v___x_5605_; 
v_a_5604_ = lean_ctor_get(v_____do__lift_5601_, 0);
lean_inc(v_a_5604_);
lean_dec_ref_known(v_____do__lift_5601_, 1);
v___x_5605_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5592_, v_toFunctor_5593_, v_toPure_5591_, v_toSeq_5594_, v_toSeqLeft_5595_, v_toSeqRight_5596_, v_toBind_5597_, v_inst_5598_, v_ch_5599_, v_f_5600_, v_a_5604_);
return v___x_5605_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(lean_object* v_inst_5606_, lean_object* v_toFunctor_5607_, lean_object* v_toPure_5608_, lean_object* v_toSeq_5609_, lean_object* v_toSeqLeft_5610_, lean_object* v_toSeqRight_5611_, lean_object* v_toBind_5612_, lean_object* v_inst_5613_, lean_object* v_ch_5614_, lean_object* v_f_5615_, lean_object* v_b_5616_){
_start:
{
lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___f_5619_; lean_object* v___f_5620_; lean_object* v___x_5621_; 
lean_inc_ref(v_ch_5614_);
lean_inc(v_inst_5606_);
v___x_5617_ = lean_alloc_closure((void*)(l_Std_Channel_Sync_recv___boxed), 4, 3);
lean_closure_set(v___x_5617_, 0, lean_box(0));
lean_closure_set(v___x_5617_, 1, v_inst_5606_);
lean_closure_set(v___x_5617_, 2, v_ch_5614_);
lean_inc(v_inst_5613_);
v___x_5618_ = lean_apply_2(v_inst_5613_, lean_box(0), v___x_5617_);
lean_inc(v_f_5615_);
lean_inc_n(v_toBind_5612_, 2);
v___f_5619_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_5619_, 0, v_toPure_5608_);
lean_closure_set(v___f_5619_, 1, v_inst_5606_);
lean_closure_set(v___f_5619_, 2, v_toFunctor_5607_);
lean_closure_set(v___f_5619_, 3, v_toSeq_5609_);
lean_closure_set(v___f_5619_, 4, v_toSeqLeft_5610_);
lean_closure_set(v___f_5619_, 5, v_toSeqRight_5611_);
lean_closure_set(v___f_5619_, 6, v_toBind_5612_);
lean_closure_set(v___f_5619_, 7, v_inst_5613_);
lean_closure_set(v___f_5619_, 8, v_ch_5614_);
lean_closure_set(v___f_5619_, 9, v_f_5615_);
v___f_5620_ = lean_alloc_closure((void*)(l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg___lam__1), 5, 4);
lean_closure_set(v___f_5620_, 0, v_f_5615_);
lean_closure_set(v___f_5620_, 1, v_b_5616_);
lean_closure_set(v___f_5620_, 2, v_toBind_5612_);
lean_closure_set(v___f_5620_, 3, v___f_5619_);
v___x_5621_ = lean_apply_4(v_toBind_5612_, lean_box(0), lean_box(0), v___x_5618_, v___f_5620_);
return v___x_5621_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat(lean_object* v_00_u03b1_5622_, lean_object* v_m_5623_, lean_object* v_00_u03b2_5624_, lean_object* v_inst_5625_, lean_object* v_toFunctor_5626_, lean_object* v_toPure_5627_, lean_object* v_toSeq_5628_, lean_object* v_toSeqLeft_5629_, lean_object* v_toSeqRight_5630_, lean_object* v_toBind_5631_, lean_object* v_inst_5632_, lean_object* v_ch_5633_, lean_object* v_f_5634_, lean_object* v_b_5635_){
_start:
{
lean_object* v___x_5636_; 
v___x_5636_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5625_, v_toFunctor_5626_, v_toPure_5627_, v_toSeq_5628_, v_toSeqLeft_5629_, v_toSeqRight_5630_, v_toBind_5631_, v_inst_5632_, v_ch_5633_, v_f_5634_, v_b_5635_);
return v___x_5636_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn(lean_object* v_00_u03b1_5637_, lean_object* v_m_5638_, lean_object* v_00_u03b2_5639_, lean_object* v_inst_5640_, lean_object* v_inst_5641_, lean_object* v_inst_5642_, lean_object* v_ch_5643_, lean_object* v_f_5644_, lean_object* v_b_5645_){
_start:
{
lean_object* v___f_5646_; lean_object* v___f_5647_; lean_object* v___f_5648_; lean_object* v___f_5649_; lean_object* v___f_5650_; lean_object* v___f_5651_; lean_object* v___f_5652_; lean_object* v___x_5653_; 
v___f_5646_ = lean_ctor_get(v_inst_5641_, 0);
lean_inc_ref(v___f_5646_);
v___f_5647_ = lean_ctor_get(v_inst_5641_, 1);
lean_inc(v___f_5647_);
lean_dec_ref(v_inst_5641_);
v___f_5648_ = lean_ctor_get(v___f_5646_, 0);
lean_inc_ref(v___f_5648_);
v___f_5649_ = lean_ctor_get(v___f_5646_, 1);
lean_inc(v___f_5649_);
v___f_5650_ = lean_ctor_get(v___f_5646_, 2);
lean_inc(v___f_5650_);
v___f_5651_ = lean_ctor_get(v___f_5646_, 3);
lean_inc(v___f_5651_);
v___f_5652_ = lean_ctor_get(v___f_5646_, 4);
lean_inc(v___f_5652_);
lean_dec_ref(v___f_5646_);
v___x_5653_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5640_, v___f_5648_, v___f_5649_, v___f_5650_, v___f_5651_, v___f_5652_, v___f_5647_, v_inst_5642_, v_ch_5643_, v_f_5644_, v_b_5645_);
return v___x_5653_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___private__1___redArg(lean_object* v_inst_5654_, lean_object* v_inst_5655_, lean_object* v_inst_5656_, lean_object* v_ch_5657_, lean_object* v_b_5658_, lean_object* v_f_5659_){
_start:
{
lean_object* v___f_5660_; lean_object* v___f_5661_; lean_object* v___f_5662_; lean_object* v___f_5663_; lean_object* v___f_5664_; lean_object* v___f_5665_; lean_object* v___f_5666_; lean_object* v___x_5667_; 
v___f_5660_ = lean_ctor_get(v_inst_5655_, 0);
lean_inc_ref(v___f_5660_);
v___f_5661_ = lean_ctor_get(v_inst_5655_, 1);
lean_inc(v___f_5661_);
lean_dec_ref(v_inst_5655_);
v___f_5662_ = lean_ctor_get(v___f_5660_, 0);
lean_inc_ref(v___f_5662_);
v___f_5663_ = lean_ctor_get(v___f_5660_, 1);
lean_inc(v___f_5663_);
v___f_5664_ = lean_ctor_get(v___f_5660_, 2);
lean_inc(v___f_5664_);
v___f_5665_ = lean_ctor_get(v___f_5660_, 3);
lean_inc(v___f_5665_);
v___f_5666_ = lean_ctor_get(v___f_5660_, 4);
lean_inc(v___f_5666_);
lean_dec_ref(v___f_5660_);
v___x_5667_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5654_, v___f_5662_, v___f_5663_, v___f_5664_, v___f_5665_, v___f_5666_, v___f_5661_, v_inst_5656_, v_ch_5657_, v_f_5659_, v_b_5658_);
return v___x_5667_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___private__1(lean_object* v_00_u03b1_5668_, lean_object* v_m_5669_, lean_object* v_inst_5670_, lean_object* v_inst_5671_, lean_object* v_inst_5672_, lean_object* v_00_u03b2_5673_, lean_object* v_ch_5674_, lean_object* v_b_5675_, lean_object* v_f_5676_){
_start:
{
lean_object* v___f_5677_; lean_object* v___f_5678_; lean_object* v___f_5679_; lean_object* v___f_5680_; lean_object* v___f_5681_; lean_object* v___f_5682_; lean_object* v___f_5683_; lean_object* v___x_5684_; 
v___f_5677_ = lean_ctor_get(v_inst_5671_, 0);
lean_inc_ref(v___f_5677_);
v___f_5678_ = lean_ctor_get(v_inst_5671_, 1);
lean_inc(v___f_5678_);
lean_dec_ref(v_inst_5671_);
v___f_5679_ = lean_ctor_get(v___f_5677_, 0);
lean_inc_ref(v___f_5679_);
v___f_5680_ = lean_ctor_get(v___f_5677_, 1);
lean_inc(v___f_5680_);
v___f_5681_ = lean_ctor_get(v___f_5677_, 2);
lean_inc(v___f_5681_);
v___f_5682_ = lean_ctor_get(v___f_5677_, 3);
lean_inc(v___f_5682_);
v___f_5683_ = lean_ctor_get(v___f_5677_, 4);
lean_inc(v___f_5683_);
lean_dec_ref(v___f_5677_);
v___x_5684_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5670_, v___f_5679_, v___f_5680_, v___f_5681_, v___f_5682_, v___f_5683_, v___f_5678_, v_inst_5672_, v_ch_5674_, v_f_5676_, v_b_5675_);
return v___x_5684_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object* v_inst_5685_, lean_object* v_inst_5686_, lean_object* v_inst_5687_, lean_object* v_00_u03b2_5688_, lean_object* v_ch_5689_, lean_object* v_b_5690_, lean_object* v_f_5691_){
_start:
{
lean_object* v___f_5692_; lean_object* v___f_5693_; lean_object* v___f_5694_; lean_object* v___f_5695_; lean_object* v___f_5696_; lean_object* v___f_5697_; lean_object* v___f_5698_; lean_object* v___x_5699_; 
v___f_5692_ = lean_ctor_get(v_inst_5685_, 0);
lean_inc_ref(v___f_5692_);
v___f_5693_ = lean_ctor_get(v_inst_5685_, 1);
lean_inc(v___f_5693_);
lean_dec_ref(v_inst_5685_);
v___f_5694_ = lean_ctor_get(v___f_5692_, 0);
lean_inc_ref(v___f_5694_);
v___f_5695_ = lean_ctor_get(v___f_5692_, 1);
lean_inc(v___f_5695_);
v___f_5696_ = lean_ctor_get(v___f_5692_, 2);
lean_inc(v___f_5696_);
v___f_5697_ = lean_ctor_get(v___f_5692_, 3);
lean_inc(v___f_5697_);
v___f_5698_ = lean_ctor_get(v___f_5692_, 4);
lean_inc(v___f_5698_);
lean_dec_ref(v___f_5692_);
v___x_5699_ = l___private_Std_Sync_Channel_0__Std_Channel_Sync_forIn___flat___redArg(v_inst_5686_, v___f_5694_, v___f_5695_, v___f_5696_, v___f_5697_, v___f_5698_, v___f_5693_, v_inst_5687_, v_ch_5689_, v_f_5691_, v_b_5690_);
return v___x_5699_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object* v_inst_5700_, lean_object* v_inst_5701_, lean_object* v_inst_5702_){
_start:
{
lean_object* v___f_5703_; 
v___f_5703_ = lean_alloc_closure((void*)(l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5703_, 0, v_inst_5701_);
lean_closure_set(v___f_5703_, 1, v_inst_5700_);
lean_closure_set(v___f_5703_, 2, v_inst_5702_);
return v___f_5703_;
}
}
LEAN_EXPORT lean_object* l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object* v_00_u03b1_5704_, lean_object* v_m_5705_, lean_object* v_inst_5706_, lean_object* v_inst_5707_, lean_object* v_inst_5708_){
_start:
{
lean_object* v___f_5709_; 
v___f_5709_ = lean_alloc_closure((void*)(l_Std_Channel_Sync_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5709_, 0, v_inst_5707_);
lean_closure_set(v___f_5709_, 1, v_inst_5706_);
lean_closure_set(v___f_5709_, 2, v_inst_5708_);
return v___f_5709_;
}
}
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Sync_Channel(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Sync_Channel(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Async_IO(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Sync_Channel(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Channel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Sync_Channel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Sync_Channel(builtin);
}
#ifdef __cplusplus
}
#endif
