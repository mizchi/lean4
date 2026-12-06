// Lean compiler output
// Module: Std.Sync.Broadcast
// Imports: public import Std.Data public import Init.Data.Queue public import Init.Data.Vector public import Std.Sync.Mutex public import Std.Async.IO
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
typedef struct lean_struct_o_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; } lean_struct_o_u8_o;
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_io_promise_new();
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Std_Queue_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_wait(lean_object*);
lean_object* l_IO_ofExcept___redArg(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_EIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Option_repr___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_IO_Promise_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Std.Broadcast.Error.closed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__0 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__0_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__0_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__1 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__1_value;
static lean_once_cell_t l_Std_Broadcast_instReprError_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_instReprError_repr___closed__2;
static lean_once_cell_t l_Std_Broadcast_instReprError_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_instReprError_repr___closed__3;
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Broadcast.Error.alreadyClosed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__4 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__4_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__4_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__5 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__5_value;
static const lean_string_object l_Std_Broadcast_instReprError_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Std.Broadcast.Error.notSubscribed"};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__6 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__6_value;
static const lean_ctor_object l_Std_Broadcast_instReprError_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Broadcast_instReprError_repr___closed__6_value)}};
static const lean_object* l_Std_Broadcast_instReprError_repr___closed__7 = (const lean_object*)&l_Std_Broadcast_instReprError_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_instReprError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_instReprError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_instReprError___closed__0 = (const lean_object*)&l_Std_Broadcast_instReprError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Broadcast_instReprError = (const lean_object*)&l_Std_Broadcast_instReprError___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Broadcast_Error_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Broadcast_instDecidableEqError(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_instDecidableEqError___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Broadcast_instHashableError_hash(uint8_t);
LEAN_EXPORT lean_object* l_Std_Broadcast_instHashableError_hash___boxed(lean_object*);
static const lean_closure_object l_Std_Broadcast_instHashableError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_instHashableError_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_instHashableError___closed__0 = (const lean_object*)&l_Std_Broadcast_instHashableError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Broadcast_instHashableError = (const lean_object*)&l_Std_Broadcast_instHashableError___closed__0_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "attempted to send on an already closed channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__0 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__0_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "attempted to close an already closed broadcast channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__1 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__1_value;
static const lean_string_object l_Std_instToStringBroadcastError___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "receiver not subscribed in a broadcast channel"};
static const lean_object* l_Std_instToStringBroadcastError___lam__0___closed__2 = (const lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToStringBroadcastError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStringBroadcastError___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStringBroadcastError___closed__0 = (const lean_object*)&l_Std_instToStringBroadcastError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToStringBroadcastError = (const lean_object*)&l_Std_instToStringBroadcastError___closed__0_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__0_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__0 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__0_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__1_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__1 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__1_value;
static const lean_ctor_object l_Std_instMonadLiftBroadcastIO___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_instToStringBroadcastError___lam__0___closed__2_value)}};
static const lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___closed__2 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_instMonadLiftBroadcastIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instMonadLiftBroadcastIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instMonadLiftBroadcastIO___closed__0 = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instMonadLiftBroadcastIO = (const lean_object*)&l_Std_instMonadLiftBroadcastIO___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_instInhabitedSlot_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_instInhabitedSlot_default___redArg___closed__0 = (const lean_object*)&l_Std_instInhabitedSlot_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg();
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_instInhabitedSlot_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_instInhabitedSlot_default___closed__0;
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg();
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot(lean_object*);
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__1_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__2_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__4_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__3_value),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__8_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pos"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__10_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "remaining"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__13_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__16_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4_value;
static const lean_array_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(53, 158, 1, 232, 101, 200, 191, 197)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13;
static const lean_string_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_0),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_1),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value_aux_2),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9_value),((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0_value;
static const lean_array_object l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2_value;
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value;
static const lean_ctor_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__0_value)}};
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1_value;
static const lean_closure_object l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2 = (const lean_object*)&l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0 = (const lean_object*)&l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value;
static const lean_ctor_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__0_value)}};
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1 = (const lean_object*)&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___auto__1;
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_close___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_send___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_send___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value;
static const lean_ctor_object l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__0_value),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__1_value)}};
static const lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__1_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_const___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed, .m_arity = 5, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Broadcast_send___redArg___closed__0_value),((lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__0_value)} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1_value;
static const lean_closure_object l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2 = (const lean_object*)&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2_value;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4;
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___auto__3;
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Broadcast_Sync_send___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lean_io_error_to_string, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Broadcast_Sync_send___redArg___closed__0 = (const lean_object*)&l_Std_Broadcast_Sync_send___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Std_Broadcast_Error_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Std_Broadcast_Error_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Std_Broadcast_Error_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg(lean_object* v_closed_22_){
_start:
{
lean_inc(v_closed_22_);
return v_closed_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___redArg___boxed(lean_object* v_closed_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_Broadcast_Error_closed_elim___redArg(v_closed_23_);
lean_dec(v_closed_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_closed_28_){
_start:
{
lean_inc(v_closed_28_);
return v_closed_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_closed_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_closed_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Std_Broadcast_Error_closed_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_closed_32_);
lean_dec(v_closed_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg(lean_object* v_alreadyClosed_35_){
_start:
{
lean_inc(v_alreadyClosed_35_);
return v_alreadyClosed_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___redArg___boxed(lean_object* v_alreadyClosed_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Broadcast_Error_alreadyClosed_elim___redArg(v_alreadyClosed_36_);
lean_dec(v_alreadyClosed_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_alreadyClosed_41_){
_start:
{
lean_inc(v_alreadyClosed_41_);
return v_alreadyClosed_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_alreadyClosed_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_alreadyClosed_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Std_Broadcast_Error_alreadyClosed_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_alreadyClosed_45_);
lean_dec(v_alreadyClosed_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg(lean_object* v_notSubscribed_48_){
_start:
{
lean_inc(v_notSubscribed_48_);
return v_notSubscribed_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___redArg___boxed(lean_object* v_notSubscribed_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Std_Broadcast_Error_notSubscribed_elim___redArg(v_notSubscribed_49_);
lean_dec(v_notSubscribed_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_notSubscribed_54_){
_start:
{
lean_inc(v_notSubscribed_54_);
return v_notSubscribed_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_notSubscribed_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_notSubscribed_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Std_Broadcast_Error_notSubscribed_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_notSubscribed_58_);
lean_dec(v_notSubscribed_58_);
return v_res_60_;
}
}
static lean_object* _init_l_Std_Broadcast_instReprError_repr___closed__2(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = lean_unsigned_to_nat(2u);
v___x_65_ = lean_nat_to_int(v___x_64_);
return v___x_65_;
}
}
static lean_object* _init_l_Std_Broadcast_instReprError_repr___closed__3(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr(uint8_t v_x_74_, lean_object* v_prec_75_){
_start:
{
switch(v_x_74_)
{
case 0:
{
lean_object* v___y_77_; lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(1024u);
v___x_84_ = lean_nat_dec_le(v___x_83_, v_prec_75_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
v___x_85_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__2, &l_Std_Broadcast_instReprError_repr___closed__2_once, _init_l_Std_Broadcast_instReprError_repr___closed__2);
v___y_77_ = v___x_85_;
goto v___jp_76_;
}
else
{
lean_object* v___x_86_; 
v___x_86_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__3, &l_Std_Broadcast_instReprError_repr___closed__3_once, _init_l_Std_Broadcast_instReprError_repr___closed__3);
v___y_77_ = v___x_86_;
goto v___jp_76_;
}
v___jp_76_:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__1));
lean_inc(v___y_77_);
v___x_79_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_79_, 0, v___y_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = 0;
v___x_81_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_81_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_81_, sizeof(void*)*1, v___x_80_);
v___x_82_ = l_Repr_addAppParen(v___x_81_, v_prec_75_);
return v___x_82_;
}
}
case 1:
{
lean_object* v___y_88_; lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = lean_unsigned_to_nat(1024u);
v___x_95_ = lean_nat_dec_le(v___x_94_, v_prec_75_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; 
v___x_96_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__2, &l_Std_Broadcast_instReprError_repr___closed__2_once, _init_l_Std_Broadcast_instReprError_repr___closed__2);
v___y_88_ = v___x_96_;
goto v___jp_87_;
}
else
{
lean_object* v___x_97_; 
v___x_97_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__3, &l_Std_Broadcast_instReprError_repr___closed__3_once, _init_l_Std_Broadcast_instReprError_repr___closed__3);
v___y_88_ = v___x_97_;
goto v___jp_87_;
}
v___jp_87_:
{
lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_89_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__5));
lean_inc(v___y_88_);
v___x_90_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_90_, 0, v___y_88_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = 0;
v___x_92_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*1, v___x_91_);
v___x_93_ = l_Repr_addAppParen(v___x_92_, v_prec_75_);
return v___x_93_;
}
}
default: 
{
lean_object* v___y_99_; lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_105_ = lean_unsigned_to_nat(1024u);
v___x_106_ = lean_nat_dec_le(v___x_105_, v_prec_75_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__2, &l_Std_Broadcast_instReprError_repr___closed__2_once, _init_l_Std_Broadcast_instReprError_repr___closed__2);
v___y_99_ = v___x_107_;
goto v___jp_98_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Std_Broadcast_instReprError_repr___closed__3, &l_Std_Broadcast_instReprError_repr___closed__3_once, _init_l_Std_Broadcast_instReprError_repr___closed__3);
v___y_99_ = v___x_108_;
goto v___jp_98_;
}
v___jp_98_:
{
lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_100_ = ((lean_object*)(l_Std_Broadcast_instReprError_repr___closed__7));
lean_inc(v___y_99_);
v___x_101_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_101_, 0, v___y_99_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
v___x_102_ = 0;
v___x_103_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*1, v___x_102_);
v___x_104_ = l_Repr_addAppParen(v___x_103_, v_prec_75_);
return v___x_104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instReprError_repr___boxed(lean_object* v_x_109_, lean_object* v_prec_110_){
_start:
{
uint8_t v_x_171__boxed_111_; lean_object* v_res_112_; 
v_x_171__boxed_111_ = lean_unbox(v_x_109_);
v_res_112_ = l_Std_Broadcast_instReprError_repr(v_x_171__boxed_111_, v_prec_110_);
lean_dec(v_prec_110_);
return v_res_112_;
}
}
LEAN_EXPORT uint8_t l_Std_Broadcast_Error_ofNat(lean_object* v_n_115_){
_start:
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = lean_nat_dec_le(v_n_115_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_unsigned_to_nat(1u);
v___x_119_ = lean_nat_dec_le(v_n_115_, v___x_118_);
if (v___x_119_ == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 2;
return v___x_120_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = 1;
return v___x_121_;
}
}
else
{
uint8_t v___x_122_; 
v___x_122_ = 0;
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Error_ofNat___boxed(lean_object* v_n_123_){
_start:
{
uint8_t v_res_124_; lean_object* v_r_125_; 
v_res_124_ = l_Std_Broadcast_Error_ofNat(v_n_123_);
lean_dec(v_n_123_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT uint8_t l_Std_Broadcast_instDecidableEqError(uint8_t v_x_126_, uint8_t v_y_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_128_ = lean_box(v_x_126_);
v___x_129_ = lean_obj_tag_nat(v___x_128_);
lean_dec(v___x_128_);
v___x_130_ = lean_box(v_y_127_);
v___x_131_ = lean_obj_tag_nat(v___x_130_);
lean_dec(v___x_130_);
v___x_132_ = lean_nat_dec_eq(v___x_129_, v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instDecidableEqError___boxed(lean_object* v_x_133_, lean_object* v_y_134_){
_start:
{
uint8_t v_x_23__boxed_135_; uint8_t v_y_24__boxed_136_; uint8_t v_res_137_; lean_object* v_r_138_; 
v_x_23__boxed_135_ = lean_unbox(v_x_133_);
v_y_24__boxed_136_ = lean_unbox(v_y_134_);
v_res_137_ = l_Std_Broadcast_instDecidableEqError(v_x_23__boxed_135_, v_y_24__boxed_136_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT uint64_t l_Std_Broadcast_instHashableError_hash(uint8_t v_x_139_){
_start:
{
switch(v_x_139_)
{
case 0:
{
uint64_t v___x_140_; 
v___x_140_ = 0ULL;
return v___x_140_;
}
case 1:
{
uint64_t v___x_141_; 
v___x_141_ = 1ULL;
return v___x_141_;
}
default: 
{
uint64_t v___x_142_; 
v___x_142_ = 2ULL;
return v___x_142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_instHashableError_hash___boxed(lean_object* v_x_143_){
_start:
{
uint8_t v_x_40__boxed_144_; uint64_t v_res_145_; lean_object* v_r_146_; 
v_x_40__boxed_144_ = lean_unbox(v_x_143_);
v_res_145_ = l_Std_Broadcast_instHashableError_hash(v_x_40__boxed_144_);
v_r_146_ = lean_box_uint64(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0(uint8_t v_x_152_){
_start:
{
switch(v_x_152_)
{
case 0:
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
return v___x_153_;
}
case 1:
{
lean_object* v___x_154_; 
v___x_154_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
return v___x_154_;
}
default: 
{
lean_object* v___x_155_; 
v___x_155_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
return v___x_155_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instToStringBroadcastError___lam__0___boxed(lean_object* v_x_156_){
_start:
{
uint8_t v_x_36__boxed_157_; lean_object* v_res_158_; 
v_x_36__boxed_157_ = lean_unbox(v_x_156_);
v_res_158_ = l_Std_instToStringBroadcastError___lam__0(v_x_36__boxed_157_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0(lean_object* v_00_u03b1_167_, lean_object* v_x_168_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = lean_apply_1(v_x_168_, lean_box(0));
if (lean_obj_tag(v___x_170_) == 0)
{
lean_object* v_a_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_178_; 
v_a_171_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_178_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_178_ == 0)
{
v___x_173_ = v___x_170_;
v_isShared_174_ = v_isSharedCheck_178_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_a_171_);
lean_dec(v___x_170_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_178_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_176_; 
if (v_isShared_174_ == 0)
{
v___x_176_ = v___x_173_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_a_171_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
else
{
lean_object* v_a_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_196_; 
v_a_179_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_196_ == 0)
{
v___x_181_ = v___x_170_;
v_isShared_182_ = v_isSharedCheck_196_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_a_179_);
lean_dec(v___x_170_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_196_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
uint8_t v___x_183_; 
v___x_183_ = lean_unbox(v_a_179_);
lean_dec(v_a_179_);
switch(v___x_183_)
{
case 0:
{
lean_object* v___x_184_; lean_object* v___x_186_; 
v___x_184_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 0, v___x_184_);
v___x_186_ = v___x_181_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_184_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
case 1:
{
lean_object* v___x_188_; lean_object* v___x_190_; 
v___x_188_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 0, v___x_188_);
v___x_190_ = v___x_181_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
default: 
{
lean_object* v___x_192_; lean_object* v___x_194_; 
v___x_192_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 0, v___x_192_);
v___x_194_ = v___x_181_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v___x_192_);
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
}
}
}
LEAN_EXPORT lean_object* l_Std_instMonadLiftBroadcastIO___lam__0___boxed(lean_object* v_00_u03b1_197_, lean_object* v_x_198_, lean_object* v___y_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Std_instMonadLiftBroadcastIO___lam__0(v_00_u03b1_197_, v_x_198_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(lean_object* v_c_203_, uint8_t v_b_204_){
_start:
{
lean_object* v_promise_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v_promise_206_ = lean_ctor_get(v_c_203_, 0);
v___x_207_ = lean_box(v_b_204_);
v___x_208_ = lean_io_promise_resolve(v___x_207_, v_promise_206_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg___boxed(lean_object* v_c_209_, lean_object* v_b_210_, lean_object* v_a_211_){
_start:
{
uint8_t v_b_boxed_212_; lean_object* v_res_213_; 
v_b_boxed_212_ = lean_unbox(v_b_210_);
v_res_213_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_c_209_, v_b_boxed_212_);
lean_dec_ref(v_c_209_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(lean_object* v_00_u03b1_214_, lean_object* v_c_215_, uint8_t v_b_216_){
_start:
{
lean_object* v___x_218_; 
v___x_218_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_c_215_, v_b_216_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___boxed(lean_object* v_00_u03b1_219_, lean_object* v_c_220_, lean_object* v_b_221_, lean_object* v_a_222_){
_start:
{
uint8_t v_b_boxed_223_; lean_object* v_res_224_; 
v_b_boxed_223_ = lean_unbox(v_b_221_);
v_res_224_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve(v_00_u03b1_219_, v_c_220_, v_b_boxed_223_);
lean_dec_ref(v_c_220_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg(){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = ((lean_object*)(l_Std_instInhabitedSlot_default___redArg___closed__0));
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default___redArg___boxed(lean_object* v___dummy_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Std_instInhabitedSlot_default___redArg();
return v_res_231_;
}
}
static lean_object* _init_l_Std_instInhabitedSlot_default___closed__0(void){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_Std_instInhabitedSlot_default___redArg();
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_instInhabitedSlot_default(lean_object* v_00_u03b1_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg(){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg___boxed(lean_object* v___dummy_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot___redArg();
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instInhabitedSlot(lean_object* v_a_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Std_instInhabitedSlot_default___closed__0, &l_Std_instInhabitedSlot_default___closed__0_once, _init_l_Std_instInhabitedSlot_default___closed__0);
return v___x_240_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_unsigned_to_nat(9u);
v___x_255_ = lean_nat_to_int(v___x_254_);
return v___x_255_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_262_ = lean_unsigned_to_nat(7u);
v___x_263_ = lean_nat_to_int(v___x_262_);
return v___x_263_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_267_ = lean_unsigned_to_nat(13u);
v___x_268_ = lean_nat_to_int(v___x_267_);
return v___x_268_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_270_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__0));
v___x_271_ = lean_string_length(v___x_270_);
return v___x_271_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__17);
v___x_273_ = lean_nat_to_int(v___x_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(lean_object* v_inst_278_, lean_object* v_x_279_){
_start:
{
lean_object* v_value_280_; lean_object* v_pos_281_; lean_object* v_remaining_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; uint8_t v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_value_280_ = lean_ctor_get(v_x_279_, 0);
lean_inc(v_value_280_);
v_pos_281_ = lean_ctor_get(v_x_279_, 1);
lean_inc(v_pos_281_);
v_remaining_282_ = lean_ctor_get(v_x_279_, 2);
lean_inc(v_remaining_282_);
lean_dec_ref(v_x_279_);
v___x_283_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__5));
v___x_284_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__6));
v___x_285_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__7);
v___x_286_ = lean_unsigned_to_nat(0u);
v___x_287_ = l_Option_repr___redArg(v_inst_278_, v_value_280_, v___x_286_);
v___x_288_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_285_);
lean_ctor_set(v___x_288_, 1, v___x_287_);
v___x_289_ = 0;
v___x_290_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_290_, 0, v___x_288_);
lean_ctor_set_uint8(v___x_290_, sizeof(void*)*1, v___x_289_);
v___x_291_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_284_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
v___x_292_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__9));
v___x_293_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_291_);
lean_ctor_set(v___x_293_, 1, v___x_292_);
v___x_294_ = lean_box(1);
v___x_295_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_295_, 0, v___x_293_);
lean_ctor_set(v___x_295_, 1, v___x_294_);
v___x_296_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__11));
v___x_297_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_295_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
v___x_298_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
lean_ctor_set(v___x_298_, 1, v___x_283_);
v___x_299_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__12);
v___x_300_ = l_Nat_reprFast(v_pos_281_);
v___x_301_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_301_, 0, v___x_300_);
v___x_302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_302_, 0, v___x_299_);
lean_ctor_set(v___x_302_, 1, v___x_301_);
v___x_303_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set_uint8(v___x_303_, sizeof(void*)*1, v___x_289_);
v___x_304_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_304_, 0, v___x_298_);
lean_ctor_set(v___x_304_, 1, v___x_303_);
v___x_305_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
lean_ctor_set(v___x_305_, 1, v___x_292_);
v___x_306_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_305_);
lean_ctor_set(v___x_306_, 1, v___x_294_);
v___x_307_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__14));
v___x_308_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_306_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
lean_ctor_set(v___x_309_, 1, v___x_283_);
v___x_310_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__15);
v___x_311_ = l_Nat_reprFast(v_remaining_282_);
v___x_312_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
v___x_313_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_313_, 0, v___x_310_);
lean_ctor_set(v___x_313_, 1, v___x_312_);
v___x_314_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_314_, 0, v___x_313_);
lean_ctor_set_uint8(v___x_314_, sizeof(void*)*1, v___x_289_);
v___x_315_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_315_, 0, v___x_309_);
lean_ctor_set(v___x_315_, 1, v___x_314_);
v___x_316_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18, &l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18_once, _init_l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__18);
v___x_317_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__19));
v___x_318_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
lean_ctor_set(v___x_318_, 1, v___x_315_);
v___x_319_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg___closed__20));
v___x_320_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_318_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
v___x_321_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_316_);
lean_ctor_set(v___x_321_, 1, v___x_320_);
v___x_322_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*1, v___x_289_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(lean_object* v_00_u03b1_323_, lean_object* v_inst_324_, lean_object* v_x_325_, lean_object* v_prec_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___redArg(v_inst_324_, v_x_325_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed(lean_object* v_00_u03b1_328_, lean_object* v_inst_329_, lean_object* v_x_330_, lean_object* v_prec_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr(v_00_u03b1_328_, v_inst_329_, v_x_330_, v_prec_331_);
lean_dec(v_prec_331_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot___redArg(lean_object* v_inst_333_){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed), 4, 2);
lean_closure_set(v___x_334_, 0, lean_box(0));
lean_closure_set(v___x_334_, 1, v_inst_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_instReprSlot(lean_object* v_00_u03b1_335_, lean_object* v_inst_336_){
_start:
{
lean_object* v___x_337_; 
v___x_337_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_instReprSlot_repr___boxed), 4, 2);
lean_closure_set(v___x_337_, 0, lean_box(0));
lean_closure_set(v___x_337_, 1, v_inst_336_);
return v___x_337_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12(void){
_start:
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__10));
v___x_365_ = l_Lean_mkAtom(v___x_364_);
return v___x_365_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13(void){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_366_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__12);
v___x_367_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_368_ = lean_array_push(v___x_367_, v___x_366_);
return v___x_368_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__16));
v___x_380_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_381_ = lean_array_push(v___x_380_, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18(void){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_382_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__17);
v___x_383_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__15));
v___x_384_ = lean_box(2);
v___x_385_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
lean_ctor_set(v___x_385_, 1, v___x_383_);
lean_ctor_set(v___x_385_, 2, v___x_382_);
return v___x_385_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19(void){
_start:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_386_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__18);
v___x_387_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__13);
v___x_388_ = lean_array_push(v___x_387_, v___x_386_);
return v___x_388_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_389_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__19);
v___x_390_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__11));
v___x_391_ = lean_box(2);
v___x_392_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_392_, 0, v___x_391_);
lean_ctor_set(v___x_392_, 1, v___x_390_);
lean_ctor_set(v___x_392_, 2, v___x_389_);
return v___x_392_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_393_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__20);
v___x_394_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_395_ = lean_array_push(v___x_394_, v___x_393_);
return v___x_395_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_396_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__21);
v___x_397_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__9));
v___x_398_ = lean_box(2);
v___x_399_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
lean_ctor_set(v___x_399_, 1, v___x_397_);
lean_ctor_set(v___x_399_, 2, v___x_396_);
return v___x_399_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23(void){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_400_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__22);
v___x_401_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_402_ = lean_array_push(v___x_401_, v___x_400_);
return v___x_402_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24(void){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_403_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__23);
v___x_404_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__7));
v___x_405_ = lean_box(2);
v___x_406_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_404_);
lean_ctor_set(v___x_406_, 2, v___x_403_);
return v___x_406_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25(void){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_407_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__24);
v___x_408_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__5));
v___x_409_ = lean_array_push(v___x_408_, v___x_407_);
return v___x_409_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26(void){
_start:
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_410_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__25);
v___x_411_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__4));
v___x_412_ = lean_box(2);
v___x_413_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_413_, 0, v___x_412_);
lean_ctor_set(v___x_413_, 1, v___x_411_);
lean_ctor_set(v___x_413_, 2, v___x_410_);
return v___x_413_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1(void){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(lean_object* v_x_415_){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; 
v___x_417_ = ((lean_object*)(l_Std_instInhabitedSlot_default___redArg___closed__0));
v___x_418_ = lean_st_mk_ref(v___x_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0___boxed(lean_object* v_x_419_, lean_object* v___y_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___lam__0(v_x_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize(size_t v_n_422_, lean_object* v_f_423_, lean_object* v_xs_424_, size_t v_k_425_, lean_object* v_acc_426_){
_start:
{
uint8_t v___x_428_; 
v___x_428_ = lean_usize_dec_lt(v_k_425_, v_n_422_);
if (v___x_428_ == 0)
{
lean_dec_ref(v_f_423_);
return v_acc_426_;
}
else
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; size_t v___x_432_; size_t v___x_433_; 
v___x_429_ = lean_array_uget_borrowed(v_xs_424_, v_k_425_);
lean_inc_ref(v_f_423_);
lean_inc(v___x_429_);
v___x_430_ = lean_apply_2(v_f_423_, v___x_429_, lean_box(0));
v___x_431_ = lean_array_push(v_acc_426_, v___x_430_);
v___x_432_ = ((size_t)1ULL);
v___x_433_ = lean_usize_add(v_k_425_, v___x_432_);
v_k_425_ = v___x_433_;
v_acc_426_ = v___x_431_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(lean_object* v_n_435_, lean_object* v_f_436_, lean_object* v_xs_437_, lean_object* v_k_438_, lean_object* v_acc_439_){
_start:
{
uint8_t v___x_449_; 
v___x_449_ = lean_is_scalar(v_n_435_);
if (v___x_449_ == 0)
{
goto v___jp_441_;
}
else
{
uint8_t v___x_450_; 
v___x_450_ = lean_is_scalar(v_k_438_);
if (v___x_450_ == 0)
{
goto v___jp_441_;
}
else
{
size_t v___x_451_; size_t v___x_452_; lean_object* v___x_453_; 
v___x_451_ = lean_usize_of_nat(v_n_435_);
v___x_452_ = lean_usize_of_nat(v_k_438_);
lean_dec(v_k_438_);
v___x_453_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize(v___x_451_, v_f_436_, v_xs_437_, v___x_452_, v_acc_439_);
return v___x_453_;
}
}
v___jp_441_:
{
uint8_t v___x_442_; 
v___x_442_ = lean_nat_dec_lt(v_k_438_, v_n_435_);
if (v___x_442_ == 0)
{
lean_dec(v_k_438_);
lean_dec_ref(v_f_436_);
return v_acc_439_;
}
else
{
lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v___x_443_ = lean_array_fget_borrowed(v_xs_437_, v_k_438_);
lean_inc_ref(v_f_436_);
lean_inc(v___x_443_);
v___x_444_ = lean_apply_2(v_f_436_, v___x_443_, lean_box(0));
v___x_445_ = lean_unsigned_to_nat(1u);
v___x_446_ = lean_nat_add(v_k_438_, v___x_445_);
lean_dec(v_k_438_);
v___x_447_ = lean_array_push(v_acc_439_, v___x_444_);
v_k_438_ = v___x_446_;
v_acc_439_ = v___x_447_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize___boxed(lean_object* v_n_454_, lean_object* v_f_455_, lean_object* v_xs_456_, lean_object* v_k_457_, lean_object* v_acc_458_, lean_object* v___y_459_){
_start:
{
size_t v_n_boxed_460_; size_t v_k_boxed_461_; lean_object* v_res_462_; 
v_n_boxed_460_ = lean_unbox_usize(v_n_454_);
lean_dec(v_n_454_);
v_k_boxed_461_ = lean_unbox_usize(v_k_457_);
lean_dec(v_k_457_);
v_res_462_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___usize(v_n_boxed_460_, v_f_455_, v_xs_456_, v_k_boxed_461_, v_acc_458_);
lean_dec_ref(v_xs_456_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg___boxed(lean_object* v_n_463_, lean_object* v_f_464_, lean_object* v_xs_465_, lean_object* v_k_466_, lean_object* v_acc_467_, lean_object* v___y_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_n_463_, v_f_464_, v_xs_465_, v_k_466_, v_acc_467_);
lean_dec_ref(v_xs_465_);
lean_dec(v_n_463_);
return v_res_469_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2(void){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = l_Std_Queue_empty___redArg();
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(lean_object* v_capacity_474_){
_start:
{
lean_object* v___f_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; uint8_t v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___f_476_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__0));
v___x_477_ = lean_box(0);
lean_inc(v_capacity_474_);
v___x_478_ = lean_mk_array(v_capacity_474_, v___x_477_);
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__1));
v___x_481_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_capacity_474_, v___f_476_, v___x_478_, v___x_479_, v___x_480_);
lean_dec_ref(v___x_478_);
v___x_482_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
v___x_483_ = lean_box(1);
v___x_484_ = 0;
v___x_485_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_485_, 0, v___x_482_);
lean_ctor_set(v___x_485_, 1, v___x_482_);
lean_ctor_set(v___x_485_, 2, v_capacity_474_);
lean_ctor_set(v___x_485_, 3, v___x_479_);
lean_ctor_set(v___x_485_, 4, v___x_481_);
lean_ctor_set(v___x_485_, 5, v___x_479_);
lean_ctor_set(v___x_485_, 6, v___x_479_);
lean_ctor_set(v___x_485_, 7, v___x_483_);
lean_ctor_set(v___x_485_, 8, v___x_479_);
lean_ctor_set(v___x_485_, 9, v___x_479_);
lean_ctor_set_uint8(v___x_485_, sizeof(void*)*10, v___x_484_);
v___x_486_ = l_Std_Mutex_new___redArg(v___x_485_);
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___boxed(lean_object* v_capacity_487_, lean_object* v_a_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_487_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new(lean_object* v_00_u03b1_490_, lean_object* v_capacity_491_, lean_object* v_h_492_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_491_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_new___boxed(lean_object* v_00_u03b1_495_, lean_object* v_capacity_496_, lean_object* v_h_497_, lean_object* v_a_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new(v_00_u03b1_495_, v_capacity_496_, v_h_497_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(lean_object* v_00_u03b1_500_, lean_object* v_00_u03b2_501_, lean_object* v_n_502_, lean_object* v_f_503_, lean_object* v_xs_504_, lean_object* v_k_505_, lean_object* v_h_506_, lean_object* v_acc_507_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___redArg(v_n_502_, v_f_503_, v_xs_504_, v_k_505_, v_acc_507_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0___boxed(lean_object* v_00_u03b1_510_, lean_object* v_00_u03b2_511_, lean_object* v_n_512_, lean_object* v_f_513_, lean_object* v_xs_514_, lean_object* v_k_515_, lean_object* v_h_516_, lean_object* v_acc_517_, lean_object* v___y_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_new_spec__0(v_00_u03b1_510_, v_00_u03b2_511_, v_n_512_, v_f_513_, v_xs_514_, v_k_515_, v_h_516_, v_acc_517_);
lean_dec_ref(v_xs_514_);
lean_dec(v_n_512_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(lean_object* v_mutex_520_, lean_object* v_k_521_){
_start:
{
lean_object* v_ref_523_; lean_object* v_mutex_524_; lean_object* v___x_525_; lean_object* v_r_526_; 
v_ref_523_ = lean_ctor_get(v_mutex_520_, 0);
lean_inc(v_ref_523_);
v_mutex_524_ = lean_ctor_get(v_mutex_520_, 1);
lean_inc(v_mutex_524_);
lean_dec_ref(v_mutex_520_);
v___x_525_ = lean_io_basemutex_lock(v_mutex_524_);
v_r_526_ = lean_apply_2(v_k_521_, v_ref_523_, lean_box(0));
if (lean_obj_tag(v_r_526_) == 0)
{
lean_object* v_a_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_535_; 
v_a_527_ = lean_ctor_get(v_r_526_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v_r_526_);
if (v_isSharedCheck_535_ == 0)
{
v___x_529_ = v_r_526_;
v_isShared_530_ = v_isSharedCheck_535_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_a_527_);
lean_dec(v_r_526_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_535_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v___x_531_; lean_object* v___x_533_; 
v___x_531_ = lean_io_basemutex_unlock(v_mutex_524_);
lean_dec(v_mutex_524_);
if (v_isShared_530_ == 0)
{
v___x_533_ = v___x_529_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_a_527_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
}
else
{
lean_object* v_a_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_544_; 
v_a_536_ = lean_ctor_get(v_r_526_, 0);
v_isSharedCheck_544_ = !lean_is_exclusive(v_r_526_);
if (v_isSharedCheck_544_ == 0)
{
v___x_538_ = v_r_526_;
v_isShared_539_ = v_isSharedCheck_544_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_a_536_);
lean_dec(v_r_526_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_544_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_540_; lean_object* v___x_542_; 
v___x_540_ = lean_io_basemutex_unlock(v_mutex_524_);
lean_dec(v_mutex_524_);
if (v_isShared_539_ == 0)
{
v___x_542_ = v___x_538_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v_a_536_);
v___x_542_ = v_reuseFailAlloc_543_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
return v___x_542_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg___boxed(lean_object* v_mutex_545_, lean_object* v_k_546_, lean_object* v___y_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_mutex_545_, v_k_546_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(lean_object* v_00_u03b1_549_, lean_object* v_00_u03b2_550_, lean_object* v_mutex_551_, lean_object* v_k_552_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_mutex_551_, v_k_552_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___boxed(lean_object* v_00_u03b1_555_, lean_object* v_00_u03b2_556_, lean_object* v_mutex_557_, lean_object* v_k_558_, lean_object* v___y_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1(v_00_u03b1_555_, v_00_u03b2_556_, v_mutex_557_, v_k_558_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(lean_object* v_k_561_, lean_object* v_v_562_, lean_object* v_t_563_){
_start:
{
if (lean_obj_tag(v_t_563_) == 0)
{
lean_object* v_size_564_; lean_object* v_k_565_; lean_object* v_v_566_; lean_object* v_l_567_; lean_object* v_r_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_849_; 
v_size_564_ = lean_ctor_get(v_t_563_, 0);
v_k_565_ = lean_ctor_get(v_t_563_, 1);
v_v_566_ = lean_ctor_get(v_t_563_, 2);
v_l_567_ = lean_ctor_get(v_t_563_, 3);
v_r_568_ = lean_ctor_get(v_t_563_, 4);
v_isSharedCheck_849_ = !lean_is_exclusive(v_t_563_);
if (v_isSharedCheck_849_ == 0)
{
v___x_570_ = v_t_563_;
v_isShared_571_ = v_isSharedCheck_849_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_r_568_);
lean_inc(v_l_567_);
lean_inc(v_v_566_);
lean_inc(v_k_565_);
lean_inc(v_size_564_);
lean_dec(v_t_563_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_849_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
uint8_t v___x_572_; 
v___x_572_ = lean_nat_dec_lt(v_k_561_, v_k_565_);
if (v___x_572_ == 0)
{
uint8_t v___x_573_; 
v___x_573_ = lean_nat_dec_eq(v_k_561_, v_k_565_);
if (v___x_573_ == 0)
{
lean_object* v_impl_574_; lean_object* v___x_575_; 
lean_dec(v_size_564_);
v_impl_574_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_561_, v_v_562_, v_r_568_);
v___x_575_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_567_) == 0)
{
lean_object* v_size_576_; lean_object* v_size_577_; lean_object* v_k_578_; lean_object* v_v_579_; lean_object* v_l_580_; lean_object* v_r_581_; lean_object* v___x_582_; lean_object* v___x_583_; uint8_t v___x_584_; 
v_size_576_ = lean_ctor_get(v_l_567_, 0);
v_size_577_ = lean_ctor_get(v_impl_574_, 0);
v_k_578_ = lean_ctor_get(v_impl_574_, 1);
v_v_579_ = lean_ctor_get(v_impl_574_, 2);
v_l_580_ = lean_ctor_get(v_impl_574_, 3);
lean_inc(v_l_580_);
v_r_581_ = lean_ctor_get(v_impl_574_, 4);
v___x_582_ = lean_unsigned_to_nat(3u);
v___x_583_ = lean_nat_mul(v___x_582_, v_size_576_);
v___x_584_ = lean_nat_dec_lt(v___x_583_, v_size_577_);
lean_dec(v___x_583_);
if (v___x_584_ == 0)
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_588_; 
lean_dec(v_l_580_);
v___x_585_ = lean_nat_add(v___x_575_, v_size_576_);
v___x_586_ = lean_nat_add(v___x_585_, v_size_577_);
lean_dec(v___x_585_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_impl_574_);
lean_ctor_set(v___x_570_, 0, v___x_586_);
v___x_588_ = v___x_570_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_586_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_589_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_589_, 3, v_l_567_);
lean_ctor_set(v_reuseFailAlloc_589_, 4, v_impl_574_);
v___x_588_ = v_reuseFailAlloc_589_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
return v___x_588_;
}
}
else
{
lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_653_; 
lean_inc(v_r_581_);
lean_inc(v_v_579_);
lean_inc(v_k_578_);
lean_inc(v_size_577_);
v_isSharedCheck_653_ = !lean_is_exclusive(v_impl_574_);
if (v_isSharedCheck_653_ == 0)
{
lean_object* v_unused_654_; lean_object* v_unused_655_; lean_object* v_unused_656_; lean_object* v_unused_657_; lean_object* v_unused_658_; 
v_unused_654_ = lean_ctor_get(v_impl_574_, 4);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_impl_574_, 3);
lean_dec(v_unused_655_);
v_unused_656_ = lean_ctor_get(v_impl_574_, 2);
lean_dec(v_unused_656_);
v_unused_657_ = lean_ctor_get(v_impl_574_, 1);
lean_dec(v_unused_657_);
v_unused_658_ = lean_ctor_get(v_impl_574_, 0);
lean_dec(v_unused_658_);
v___x_591_ = v_impl_574_;
v_isShared_592_ = v_isSharedCheck_653_;
goto v_resetjp_590_;
}
else
{
lean_dec(v_impl_574_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_653_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v_size_593_; lean_object* v_k_594_; lean_object* v_v_595_; lean_object* v_l_596_; lean_object* v_r_597_; lean_object* v_size_598_; lean_object* v___x_599_; lean_object* v___x_600_; uint8_t v___x_601_; 
v_size_593_ = lean_ctor_get(v_l_580_, 0);
v_k_594_ = lean_ctor_get(v_l_580_, 1);
v_v_595_ = lean_ctor_get(v_l_580_, 2);
v_l_596_ = lean_ctor_get(v_l_580_, 3);
v_r_597_ = lean_ctor_get(v_l_580_, 4);
v_size_598_ = lean_ctor_get(v_r_581_, 0);
v___x_599_ = lean_unsigned_to_nat(2u);
v___x_600_ = lean_nat_mul(v___x_599_, v_size_598_);
v___x_601_ = lean_nat_dec_lt(v_size_593_, v___x_600_);
lean_dec(v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_629_; 
lean_inc(v_r_597_);
lean_inc(v_l_596_);
lean_inc(v_v_595_);
lean_inc(v_k_594_);
v_isSharedCheck_629_ = !lean_is_exclusive(v_l_580_);
if (v_isSharedCheck_629_ == 0)
{
lean_object* v_unused_630_; lean_object* v_unused_631_; lean_object* v_unused_632_; lean_object* v_unused_633_; lean_object* v_unused_634_; 
v_unused_630_ = lean_ctor_get(v_l_580_, 4);
lean_dec(v_unused_630_);
v_unused_631_ = lean_ctor_get(v_l_580_, 3);
lean_dec(v_unused_631_);
v_unused_632_ = lean_ctor_get(v_l_580_, 2);
lean_dec(v_unused_632_);
v_unused_633_ = lean_ctor_get(v_l_580_, 1);
lean_dec(v_unused_633_);
v_unused_634_ = lean_ctor_get(v_l_580_, 0);
lean_dec(v_unused_634_);
v___x_603_ = v_l_580_;
v_isShared_604_ = v_isSharedCheck_629_;
goto v_resetjp_602_;
}
else
{
lean_dec(v_l_580_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_629_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___y_608_; lean_object* v___y_609_; lean_object* v___y_610_; lean_object* v___y_619_; 
v___x_605_ = lean_nat_add(v___x_575_, v_size_576_);
v___x_606_ = lean_nat_add(v___x_605_, v_size_577_);
lean_dec(v_size_577_);
if (lean_obj_tag(v_l_596_) == 0)
{
lean_object* v_size_627_; 
v_size_627_ = lean_ctor_get(v_l_596_, 0);
lean_inc(v_size_627_);
v___y_619_ = v_size_627_;
goto v___jp_618_;
}
else
{
lean_object* v___x_628_; 
v___x_628_ = lean_unsigned_to_nat(0u);
v___y_619_ = v___x_628_;
goto v___jp_618_;
}
v___jp_607_:
{
lean_object* v___x_611_; lean_object* v___x_613_; 
v___x_611_ = lean_nat_add(v___y_608_, v___y_610_);
lean_dec(v___y_610_);
lean_dec(v___y_608_);
if (v_isShared_604_ == 0)
{
lean_ctor_set(v___x_603_, 4, v_r_581_);
lean_ctor_set(v___x_603_, 3, v_r_597_);
lean_ctor_set(v___x_603_, 2, v_v_579_);
lean_ctor_set(v___x_603_, 1, v_k_578_);
lean_ctor_set(v___x_603_, 0, v___x_611_);
v___x_613_ = v___x_603_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v___x_611_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v_k_578_);
lean_ctor_set(v_reuseFailAlloc_617_, 2, v_v_579_);
lean_ctor_set(v_reuseFailAlloc_617_, 3, v_r_597_);
lean_ctor_set(v_reuseFailAlloc_617_, 4, v_r_581_);
v___x_613_ = v_reuseFailAlloc_617_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
lean_object* v___x_615_; 
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 4, v___x_613_);
lean_ctor_set(v___x_591_, 3, v___y_609_);
lean_ctor_set(v___x_591_, 2, v_v_595_);
lean_ctor_set(v___x_591_, 1, v_k_594_);
lean_ctor_set(v___x_591_, 0, v___x_606_);
v___x_615_ = v___x_591_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_606_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v_k_594_);
lean_ctor_set(v_reuseFailAlloc_616_, 2, v_v_595_);
lean_ctor_set(v_reuseFailAlloc_616_, 3, v___y_609_);
lean_ctor_set(v_reuseFailAlloc_616_, 4, v___x_613_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
}
v___jp_618_:
{
lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_620_ = lean_nat_add(v___x_605_, v___y_619_);
lean_dec(v___y_619_);
lean_dec(v___x_605_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_l_596_);
lean_ctor_set(v___x_570_, 0, v___x_620_);
v___x_622_ = v___x_570_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_620_);
lean_ctor_set(v_reuseFailAlloc_626_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_626_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_626_, 3, v_l_567_);
lean_ctor_set(v_reuseFailAlloc_626_, 4, v_l_596_);
v___x_622_ = v_reuseFailAlloc_626_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_623_; 
v___x_623_ = lean_nat_add(v___x_575_, v_size_598_);
if (lean_obj_tag(v_r_597_) == 0)
{
lean_object* v_size_624_; 
v_size_624_ = lean_ctor_get(v_r_597_, 0);
lean_inc(v_size_624_);
v___y_608_ = v___x_623_;
v___y_609_ = v___x_622_;
v___y_610_ = v_size_624_;
goto v___jp_607_;
}
else
{
lean_object* v___x_625_; 
v___x_625_ = lean_unsigned_to_nat(0u);
v___y_608_ = v___x_623_;
v___y_609_ = v___x_622_;
v___y_610_ = v___x_625_;
goto v___jp_607_;
}
}
}
}
}
else
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_639_; 
lean_del_object(v___x_570_);
v___x_635_ = lean_nat_add(v___x_575_, v_size_576_);
v___x_636_ = lean_nat_add(v___x_635_, v_size_577_);
lean_dec(v_size_577_);
v___x_637_ = lean_nat_add(v___x_635_, v_size_593_);
lean_dec(v___x_635_);
lean_inc_ref(v_l_567_);
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 4, v_l_580_);
lean_ctor_set(v___x_591_, 3, v_l_567_);
lean_ctor_set(v___x_591_, 2, v_v_566_);
lean_ctor_set(v___x_591_, 1, v_k_565_);
lean_ctor_set(v___x_591_, 0, v___x_637_);
v___x_639_ = v___x_591_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v___x_637_);
lean_ctor_set(v_reuseFailAlloc_652_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_652_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_652_, 3, v_l_567_);
lean_ctor_set(v_reuseFailAlloc_652_, 4, v_l_580_);
v___x_639_ = v_reuseFailAlloc_652_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_646_; 
v_isSharedCheck_646_ = !lean_is_exclusive(v_l_567_);
if (v_isSharedCheck_646_ == 0)
{
lean_object* v_unused_647_; lean_object* v_unused_648_; lean_object* v_unused_649_; lean_object* v_unused_650_; lean_object* v_unused_651_; 
v_unused_647_ = lean_ctor_get(v_l_567_, 4);
lean_dec(v_unused_647_);
v_unused_648_ = lean_ctor_get(v_l_567_, 3);
lean_dec(v_unused_648_);
v_unused_649_ = lean_ctor_get(v_l_567_, 2);
lean_dec(v_unused_649_);
v_unused_650_ = lean_ctor_get(v_l_567_, 1);
lean_dec(v_unused_650_);
v_unused_651_ = lean_ctor_get(v_l_567_, 0);
lean_dec(v_unused_651_);
v___x_641_ = v_l_567_;
v_isShared_642_ = v_isSharedCheck_646_;
goto v_resetjp_640_;
}
else
{
lean_dec(v_l_567_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_646_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_644_; 
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 4, v_r_581_);
lean_ctor_set(v___x_641_, 3, v___x_639_);
lean_ctor_set(v___x_641_, 2, v_v_579_);
lean_ctor_set(v___x_641_, 1, v_k_578_);
lean_ctor_set(v___x_641_, 0, v___x_636_);
v___x_644_ = v___x_641_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v___x_636_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v_k_578_);
lean_ctor_set(v_reuseFailAlloc_645_, 2, v_v_579_);
lean_ctor_set(v_reuseFailAlloc_645_, 3, v___x_639_);
lean_ctor_set(v_reuseFailAlloc_645_, 4, v_r_581_);
v___x_644_ = v_reuseFailAlloc_645_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
return v___x_644_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_659_; 
v_l_659_ = lean_ctor_get(v_impl_574_, 3);
lean_inc(v_l_659_);
if (lean_obj_tag(v_l_659_) == 0)
{
lean_object* v_r_660_; lean_object* v_k_661_; lean_object* v_v_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_685_; 
v_r_660_ = lean_ctor_get(v_impl_574_, 4);
v_k_661_ = lean_ctor_get(v_impl_574_, 1);
v_v_662_ = lean_ctor_get(v_impl_574_, 2);
v_isSharedCheck_685_ = !lean_is_exclusive(v_impl_574_);
if (v_isSharedCheck_685_ == 0)
{
lean_object* v_unused_686_; lean_object* v_unused_687_; 
v_unused_686_ = lean_ctor_get(v_impl_574_, 3);
lean_dec(v_unused_686_);
v_unused_687_ = lean_ctor_get(v_impl_574_, 0);
lean_dec(v_unused_687_);
v___x_664_ = v_impl_574_;
v_isShared_665_ = v_isSharedCheck_685_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_r_660_);
lean_inc(v_v_662_);
lean_inc(v_k_661_);
lean_dec(v_impl_574_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_685_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v_k_666_; lean_object* v_v_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_681_; 
v_k_666_ = lean_ctor_get(v_l_659_, 1);
v_v_667_ = lean_ctor_get(v_l_659_, 2);
v_isSharedCheck_681_ = !lean_is_exclusive(v_l_659_);
if (v_isSharedCheck_681_ == 0)
{
lean_object* v_unused_682_; lean_object* v_unused_683_; lean_object* v_unused_684_; 
v_unused_682_ = lean_ctor_get(v_l_659_, 4);
lean_dec(v_unused_682_);
v_unused_683_ = lean_ctor_get(v_l_659_, 3);
lean_dec(v_unused_683_);
v_unused_684_ = lean_ctor_get(v_l_659_, 0);
lean_dec(v_unused_684_);
v___x_669_ = v_l_659_;
v_isShared_670_ = v_isSharedCheck_681_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_v_667_);
lean_inc(v_k_666_);
lean_dec(v_l_659_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_681_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
lean_object* v___x_671_; lean_object* v___x_673_; 
v___x_671_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_660_, 2);
if (v_isShared_670_ == 0)
{
lean_ctor_set(v___x_669_, 4, v_r_660_);
lean_ctor_set(v___x_669_, 3, v_r_660_);
lean_ctor_set(v___x_669_, 2, v_v_566_);
lean_ctor_set(v___x_669_, 1, v_k_565_);
lean_ctor_set(v___x_669_, 0, v___x_575_);
v___x_673_ = v___x_669_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_680_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_680_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_680_, 3, v_r_660_);
lean_ctor_set(v_reuseFailAlloc_680_, 4, v_r_660_);
v___x_673_ = v_reuseFailAlloc_680_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
lean_object* v___x_675_; 
lean_inc(v_r_660_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 3, v_r_660_);
lean_ctor_set(v___x_664_, 0, v___x_575_);
v___x_675_ = v___x_664_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_679_, 1, v_k_661_);
lean_ctor_set(v_reuseFailAlloc_679_, 2, v_v_662_);
lean_ctor_set(v_reuseFailAlloc_679_, 3, v_r_660_);
lean_ctor_set(v_reuseFailAlloc_679_, 4, v_r_660_);
v___x_675_ = v_reuseFailAlloc_679_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
lean_object* v___x_677_; 
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v___x_675_);
lean_ctor_set(v___x_570_, 3, v___x_673_);
lean_ctor_set(v___x_570_, 2, v_v_667_);
lean_ctor_set(v___x_570_, 1, v_k_666_);
lean_ctor_set(v___x_570_, 0, v___x_671_);
v___x_677_ = v___x_570_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v___x_671_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v_k_666_);
lean_ctor_set(v_reuseFailAlloc_678_, 2, v_v_667_);
lean_ctor_set(v_reuseFailAlloc_678_, 3, v___x_673_);
lean_ctor_set(v_reuseFailAlloc_678_, 4, v___x_675_);
v___x_677_ = v_reuseFailAlloc_678_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
return v___x_677_;
}
}
}
}
}
}
else
{
lean_object* v_r_688_; 
v_r_688_ = lean_ctor_get(v_impl_574_, 4);
lean_inc(v_r_688_);
if (lean_obj_tag(v_r_688_) == 0)
{
lean_object* v_k_689_; lean_object* v_v_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_701_; 
v_k_689_ = lean_ctor_get(v_impl_574_, 1);
v_v_690_ = lean_ctor_get(v_impl_574_, 2);
v_isSharedCheck_701_ = !lean_is_exclusive(v_impl_574_);
if (v_isSharedCheck_701_ == 0)
{
lean_object* v_unused_702_; lean_object* v_unused_703_; lean_object* v_unused_704_; 
v_unused_702_ = lean_ctor_get(v_impl_574_, 4);
lean_dec(v_unused_702_);
v_unused_703_ = lean_ctor_get(v_impl_574_, 3);
lean_dec(v_unused_703_);
v_unused_704_ = lean_ctor_get(v_impl_574_, 0);
lean_dec(v_unused_704_);
v___x_692_ = v_impl_574_;
v_isShared_693_ = v_isSharedCheck_701_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_v_690_);
lean_inc(v_k_689_);
lean_dec(v_impl_574_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_701_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_694_ = lean_unsigned_to_nat(3u);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 4, v_l_659_);
lean_ctor_set(v___x_692_, 2, v_v_566_);
lean_ctor_set(v___x_692_, 1, v_k_565_);
lean_ctor_set(v___x_692_, 0, v___x_575_);
v___x_696_ = v___x_692_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_700_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_700_, 3, v_l_659_);
lean_ctor_set(v_reuseFailAlloc_700_, 4, v_l_659_);
v___x_696_ = v_reuseFailAlloc_700_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_698_; 
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_r_688_);
lean_ctor_set(v___x_570_, 3, v___x_696_);
lean_ctor_set(v___x_570_, 2, v_v_690_);
lean_ctor_set(v___x_570_, 1, v_k_689_);
lean_ctor_set(v___x_570_, 0, v___x_694_);
v___x_698_ = v___x_570_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v___x_694_);
lean_ctor_set(v_reuseFailAlloc_699_, 1, v_k_689_);
lean_ctor_set(v_reuseFailAlloc_699_, 2, v_v_690_);
lean_ctor_set(v_reuseFailAlloc_699_, 3, v___x_696_);
lean_ctor_set(v_reuseFailAlloc_699_, 4, v_r_688_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
}
else
{
lean_object* v___x_705_; lean_object* v___x_707_; 
v___x_705_ = lean_unsigned_to_nat(2u);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_impl_574_);
lean_ctor_set(v___x_570_, 3, v_r_688_);
lean_ctor_set(v___x_570_, 0, v___x_705_);
v___x_707_ = v___x_570_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_705_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_708_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_708_, 3, v_r_688_);
lean_ctor_set(v_reuseFailAlloc_708_, 4, v_impl_574_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
}
else
{
lean_object* v___x_710_; 
lean_dec(v_v_566_);
lean_dec(v_k_565_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 2, v_v_562_);
lean_ctor_set(v___x_570_, 1, v_k_561_);
v___x_710_ = v___x_570_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_size_564_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_k_561_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v_v_562_);
lean_ctor_set(v_reuseFailAlloc_711_, 3, v_l_567_);
lean_ctor_set(v_reuseFailAlloc_711_, 4, v_r_568_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
else
{
lean_object* v_impl_712_; lean_object* v___x_713_; 
lean_dec(v_size_564_);
v_impl_712_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_561_, v_v_562_, v_l_567_);
v___x_713_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_568_) == 0)
{
lean_object* v_size_714_; lean_object* v_size_715_; lean_object* v_k_716_; lean_object* v_v_717_; lean_object* v_l_718_; lean_object* v_r_719_; lean_object* v___x_720_; lean_object* v___x_721_; uint8_t v___x_722_; 
v_size_714_ = lean_ctor_get(v_r_568_, 0);
v_size_715_ = lean_ctor_get(v_impl_712_, 0);
v_k_716_ = lean_ctor_get(v_impl_712_, 1);
v_v_717_ = lean_ctor_get(v_impl_712_, 2);
v_l_718_ = lean_ctor_get(v_impl_712_, 3);
v_r_719_ = lean_ctor_get(v_impl_712_, 4);
lean_inc(v_r_719_);
v___x_720_ = lean_unsigned_to_nat(3u);
v___x_721_ = lean_nat_mul(v___x_720_, v_size_714_);
v___x_722_ = lean_nat_dec_lt(v___x_721_, v_size_715_);
lean_dec(v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_726_; 
lean_dec(v_r_719_);
v___x_723_ = lean_nat_add(v___x_713_, v_size_715_);
v___x_724_ = lean_nat_add(v___x_723_, v_size_714_);
lean_dec(v___x_723_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 3, v_impl_712_);
lean_ctor_set(v___x_570_, 0, v___x_724_);
v___x_726_ = v___x_570_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v___x_724_);
lean_ctor_set(v_reuseFailAlloc_727_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_727_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_727_, 3, v_impl_712_);
lean_ctor_set(v_reuseFailAlloc_727_, 4, v_r_568_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
}
}
else
{
lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_793_; 
lean_inc(v_l_718_);
lean_inc(v_v_717_);
lean_inc(v_k_716_);
lean_inc(v_size_715_);
v_isSharedCheck_793_ = !lean_is_exclusive(v_impl_712_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; lean_object* v_unused_795_; lean_object* v_unused_796_; lean_object* v_unused_797_; lean_object* v_unused_798_; 
v_unused_794_ = lean_ctor_get(v_impl_712_, 4);
lean_dec(v_unused_794_);
v_unused_795_ = lean_ctor_get(v_impl_712_, 3);
lean_dec(v_unused_795_);
v_unused_796_ = lean_ctor_get(v_impl_712_, 2);
lean_dec(v_unused_796_);
v_unused_797_ = lean_ctor_get(v_impl_712_, 1);
lean_dec(v_unused_797_);
v_unused_798_ = lean_ctor_get(v_impl_712_, 0);
lean_dec(v_unused_798_);
v___x_729_ = v_impl_712_;
v_isShared_730_ = v_isSharedCheck_793_;
goto v_resetjp_728_;
}
else
{
lean_dec(v_impl_712_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_793_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v_size_731_; lean_object* v_size_732_; lean_object* v_k_733_; lean_object* v_v_734_; lean_object* v_l_735_; lean_object* v_r_736_; lean_object* v___x_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v_size_731_ = lean_ctor_get(v_l_718_, 0);
v_size_732_ = lean_ctor_get(v_r_719_, 0);
v_k_733_ = lean_ctor_get(v_r_719_, 1);
v_v_734_ = lean_ctor_get(v_r_719_, 2);
v_l_735_ = lean_ctor_get(v_r_719_, 3);
v_r_736_ = lean_ctor_get(v_r_719_, 4);
v___x_737_ = lean_unsigned_to_nat(2u);
v___x_738_ = lean_nat_mul(v___x_737_, v_size_731_);
v___x_739_ = lean_nat_dec_lt(v_size_732_, v___x_738_);
lean_dec(v___x_738_);
if (v___x_739_ == 0)
{
lean_object* v___x_741_; uint8_t v_isShared_742_; uint8_t v_isSharedCheck_768_; 
lean_inc(v_r_736_);
lean_inc(v_l_735_);
lean_inc(v_v_734_);
lean_inc(v_k_733_);
v_isSharedCheck_768_ = !lean_is_exclusive(v_r_719_);
if (v_isSharedCheck_768_ == 0)
{
lean_object* v_unused_769_; lean_object* v_unused_770_; lean_object* v_unused_771_; lean_object* v_unused_772_; lean_object* v_unused_773_; 
v_unused_769_ = lean_ctor_get(v_r_719_, 4);
lean_dec(v_unused_769_);
v_unused_770_ = lean_ctor_get(v_r_719_, 3);
lean_dec(v_unused_770_);
v_unused_771_ = lean_ctor_get(v_r_719_, 2);
lean_dec(v_unused_771_);
v_unused_772_ = lean_ctor_get(v_r_719_, 1);
lean_dec(v_unused_772_);
v_unused_773_ = lean_ctor_get(v_r_719_, 0);
lean_dec(v_unused_773_);
v___x_741_ = v_r_719_;
v_isShared_742_ = v_isSharedCheck_768_;
goto v_resetjp_740_;
}
else
{
lean_dec(v_r_719_);
v___x_741_ = lean_box(0);
v_isShared_742_ = v_isSharedCheck_768_;
goto v_resetjp_740_;
}
v_resetjp_740_:
{
lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v___y_748_; lean_object* v___x_756_; lean_object* v___y_758_; 
v___x_743_ = lean_nat_add(v___x_713_, v_size_715_);
lean_dec(v_size_715_);
v___x_744_ = lean_nat_add(v___x_743_, v_size_714_);
lean_dec(v___x_743_);
v___x_756_ = lean_nat_add(v___x_713_, v_size_731_);
if (lean_obj_tag(v_l_735_) == 0)
{
lean_object* v_size_766_; 
v_size_766_ = lean_ctor_get(v_l_735_, 0);
lean_inc(v_size_766_);
v___y_758_ = v_size_766_;
goto v___jp_757_;
}
else
{
lean_object* v___x_767_; 
v___x_767_ = lean_unsigned_to_nat(0u);
v___y_758_ = v___x_767_;
goto v___jp_757_;
}
v___jp_745_:
{
lean_object* v___x_749_; lean_object* v___x_751_; 
v___x_749_ = lean_nat_add(v___y_746_, v___y_748_);
lean_dec(v___y_748_);
lean_dec(v___y_746_);
if (v_isShared_742_ == 0)
{
lean_ctor_set(v___x_741_, 4, v_r_568_);
lean_ctor_set(v___x_741_, 3, v_r_736_);
lean_ctor_set(v___x_741_, 2, v_v_566_);
lean_ctor_set(v___x_741_, 1, v_k_565_);
lean_ctor_set(v___x_741_, 0, v___x_749_);
v___x_751_ = v___x_741_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v___x_749_);
lean_ctor_set(v_reuseFailAlloc_755_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_755_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_755_, 3, v_r_736_);
lean_ctor_set(v_reuseFailAlloc_755_, 4, v_r_568_);
v___x_751_ = v_reuseFailAlloc_755_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
lean_object* v___x_753_; 
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 4, v___x_751_);
lean_ctor_set(v___x_729_, 3, v___y_747_);
lean_ctor_set(v___x_729_, 2, v_v_734_);
lean_ctor_set(v___x_729_, 1, v_k_733_);
lean_ctor_set(v___x_729_, 0, v___x_744_);
v___x_753_ = v___x_729_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v___x_744_);
lean_ctor_set(v_reuseFailAlloc_754_, 1, v_k_733_);
lean_ctor_set(v_reuseFailAlloc_754_, 2, v_v_734_);
lean_ctor_set(v_reuseFailAlloc_754_, 3, v___y_747_);
lean_ctor_set(v_reuseFailAlloc_754_, 4, v___x_751_);
v___x_753_ = v_reuseFailAlloc_754_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
return v___x_753_;
}
}
}
v___jp_757_:
{
lean_object* v___x_759_; lean_object* v___x_761_; 
v___x_759_ = lean_nat_add(v___x_756_, v___y_758_);
lean_dec(v___y_758_);
lean_dec(v___x_756_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_l_735_);
lean_ctor_set(v___x_570_, 3, v_l_718_);
lean_ctor_set(v___x_570_, 2, v_v_717_);
lean_ctor_set(v___x_570_, 1, v_k_716_);
lean_ctor_set(v___x_570_, 0, v___x_759_);
v___x_761_ = v___x_570_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v___x_759_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v_k_716_);
lean_ctor_set(v_reuseFailAlloc_765_, 2, v_v_717_);
lean_ctor_set(v_reuseFailAlloc_765_, 3, v_l_718_);
lean_ctor_set(v_reuseFailAlloc_765_, 4, v_l_735_);
v___x_761_ = v_reuseFailAlloc_765_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_762_; 
v___x_762_ = lean_nat_add(v___x_713_, v_size_714_);
if (lean_obj_tag(v_r_736_) == 0)
{
lean_object* v_size_763_; 
v_size_763_ = lean_ctor_get(v_r_736_, 0);
lean_inc(v_size_763_);
v___y_746_ = v___x_762_;
v___y_747_ = v___x_761_;
v___y_748_ = v_size_763_;
goto v___jp_745_;
}
else
{
lean_object* v___x_764_; 
v___x_764_ = lean_unsigned_to_nat(0u);
v___y_746_ = v___x_762_;
v___y_747_ = v___x_761_;
v___y_748_ = v___x_764_;
goto v___jp_745_;
}
}
}
}
}
else
{
lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_779_; 
lean_del_object(v___x_570_);
v___x_774_ = lean_nat_add(v___x_713_, v_size_715_);
lean_dec(v_size_715_);
v___x_775_ = lean_nat_add(v___x_774_, v_size_714_);
lean_dec(v___x_774_);
v___x_776_ = lean_nat_add(v___x_713_, v_size_714_);
v___x_777_ = lean_nat_add(v___x_776_, v_size_732_);
lean_dec(v___x_776_);
lean_inc_ref(v_r_568_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 4, v_r_568_);
lean_ctor_set(v___x_729_, 3, v_r_719_);
lean_ctor_set(v___x_729_, 2, v_v_566_);
lean_ctor_set(v___x_729_, 1, v_k_565_);
lean_ctor_set(v___x_729_, 0, v___x_777_);
v___x_779_ = v___x_729_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_777_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_792_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_792_, 3, v_r_719_);
lean_ctor_set(v_reuseFailAlloc_792_, 4, v_r_568_);
v___x_779_ = v_reuseFailAlloc_792_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_786_; 
v_isSharedCheck_786_ = !lean_is_exclusive(v_r_568_);
if (v_isSharedCheck_786_ == 0)
{
lean_object* v_unused_787_; lean_object* v_unused_788_; lean_object* v_unused_789_; lean_object* v_unused_790_; lean_object* v_unused_791_; 
v_unused_787_ = lean_ctor_get(v_r_568_, 4);
lean_dec(v_unused_787_);
v_unused_788_ = lean_ctor_get(v_r_568_, 3);
lean_dec(v_unused_788_);
v_unused_789_ = lean_ctor_get(v_r_568_, 2);
lean_dec(v_unused_789_);
v_unused_790_ = lean_ctor_get(v_r_568_, 1);
lean_dec(v_unused_790_);
v_unused_791_ = lean_ctor_get(v_r_568_, 0);
lean_dec(v_unused_791_);
v___x_781_ = v_r_568_;
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
else
{
lean_dec(v_r_568_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_784_; 
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 4, v___x_779_);
lean_ctor_set(v___x_781_, 3, v_l_718_);
lean_ctor_set(v___x_781_, 2, v_v_717_);
lean_ctor_set(v___x_781_, 1, v_k_716_);
lean_ctor_set(v___x_781_, 0, v___x_775_);
v___x_784_ = v___x_781_;
goto v_reusejp_783_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v___x_775_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_k_716_);
lean_ctor_set(v_reuseFailAlloc_785_, 2, v_v_717_);
lean_ctor_set(v_reuseFailAlloc_785_, 3, v_l_718_);
lean_ctor_set(v_reuseFailAlloc_785_, 4, v___x_779_);
v___x_784_ = v_reuseFailAlloc_785_;
goto v_reusejp_783_;
}
v_reusejp_783_:
{
return v___x_784_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_799_; 
v_l_799_ = lean_ctor_get(v_impl_712_, 3);
if (lean_obj_tag(v_l_799_) == 0)
{
lean_object* v_r_800_; lean_object* v_k_801_; lean_object* v_v_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_813_; 
lean_inc_ref(v_l_799_);
v_r_800_ = lean_ctor_get(v_impl_712_, 4);
v_k_801_ = lean_ctor_get(v_impl_712_, 1);
v_v_802_ = lean_ctor_get(v_impl_712_, 2);
v_isSharedCheck_813_ = !lean_is_exclusive(v_impl_712_);
if (v_isSharedCheck_813_ == 0)
{
lean_object* v_unused_814_; lean_object* v_unused_815_; 
v_unused_814_ = lean_ctor_get(v_impl_712_, 3);
lean_dec(v_unused_814_);
v_unused_815_ = lean_ctor_get(v_impl_712_, 0);
lean_dec(v_unused_815_);
v___x_804_ = v_impl_712_;
v_isShared_805_ = v_isSharedCheck_813_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_r_800_);
lean_inc(v_v_802_);
lean_inc(v_k_801_);
lean_dec(v_impl_712_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_813_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_806_; lean_object* v___x_808_; 
v___x_806_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_800_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 3, v_r_800_);
lean_ctor_set(v___x_804_, 2, v_v_566_);
lean_ctor_set(v___x_804_, 1, v_k_565_);
lean_ctor_set(v___x_804_, 0, v___x_713_);
v___x_808_ = v___x_804_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_713_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_812_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_812_, 3, v_r_800_);
lean_ctor_set(v_reuseFailAlloc_812_, 4, v_r_800_);
v___x_808_ = v_reuseFailAlloc_812_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
lean_object* v___x_810_; 
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v___x_808_);
lean_ctor_set(v___x_570_, 3, v_l_799_);
lean_ctor_set(v___x_570_, 2, v_v_802_);
lean_ctor_set(v___x_570_, 1, v_k_801_);
lean_ctor_set(v___x_570_, 0, v___x_806_);
v___x_810_ = v___x_570_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v___x_806_);
lean_ctor_set(v_reuseFailAlloc_811_, 1, v_k_801_);
lean_ctor_set(v_reuseFailAlloc_811_, 2, v_v_802_);
lean_ctor_set(v_reuseFailAlloc_811_, 3, v_l_799_);
lean_ctor_set(v_reuseFailAlloc_811_, 4, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
}
}
else
{
lean_object* v_r_816_; 
v_r_816_ = lean_ctor_get(v_impl_712_, 4);
lean_inc(v_r_816_);
if (lean_obj_tag(v_r_816_) == 0)
{
lean_object* v_k_817_; lean_object* v_v_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_841_; 
lean_inc(v_l_799_);
v_k_817_ = lean_ctor_get(v_impl_712_, 1);
v_v_818_ = lean_ctor_get(v_impl_712_, 2);
v_isSharedCheck_841_ = !lean_is_exclusive(v_impl_712_);
if (v_isSharedCheck_841_ == 0)
{
lean_object* v_unused_842_; lean_object* v_unused_843_; lean_object* v_unused_844_; 
v_unused_842_ = lean_ctor_get(v_impl_712_, 4);
lean_dec(v_unused_842_);
v_unused_843_ = lean_ctor_get(v_impl_712_, 3);
lean_dec(v_unused_843_);
v_unused_844_ = lean_ctor_get(v_impl_712_, 0);
lean_dec(v_unused_844_);
v___x_820_ = v_impl_712_;
v_isShared_821_ = v_isSharedCheck_841_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_v_818_);
lean_inc(v_k_817_);
lean_dec(v_impl_712_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_841_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v_k_822_; lean_object* v_v_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_837_; 
v_k_822_ = lean_ctor_get(v_r_816_, 1);
v_v_823_ = lean_ctor_get(v_r_816_, 2);
v_isSharedCheck_837_ = !lean_is_exclusive(v_r_816_);
if (v_isSharedCheck_837_ == 0)
{
lean_object* v_unused_838_; lean_object* v_unused_839_; lean_object* v_unused_840_; 
v_unused_838_ = lean_ctor_get(v_r_816_, 4);
lean_dec(v_unused_838_);
v_unused_839_ = lean_ctor_get(v_r_816_, 3);
lean_dec(v_unused_839_);
v_unused_840_ = lean_ctor_get(v_r_816_, 0);
lean_dec(v_unused_840_);
v___x_825_ = v_r_816_;
v_isShared_826_ = v_isSharedCheck_837_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_v_823_);
lean_inc(v_k_822_);
lean_dec(v_r_816_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_837_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_827_; lean_object* v___x_829_; 
v___x_827_ = lean_unsigned_to_nat(3u);
if (v_isShared_826_ == 0)
{
lean_ctor_set(v___x_825_, 4, v_l_799_);
lean_ctor_set(v___x_825_, 3, v_l_799_);
lean_ctor_set(v___x_825_, 2, v_v_818_);
lean_ctor_set(v___x_825_, 1, v_k_817_);
lean_ctor_set(v___x_825_, 0, v___x_713_);
v___x_829_ = v___x_825_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_713_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_k_817_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v_v_818_);
lean_ctor_set(v_reuseFailAlloc_836_, 3, v_l_799_);
lean_ctor_set(v_reuseFailAlloc_836_, 4, v_l_799_);
v___x_829_ = v_reuseFailAlloc_836_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
lean_object* v___x_831_; 
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 4, v_l_799_);
lean_ctor_set(v___x_820_, 2, v_v_566_);
lean_ctor_set(v___x_820_, 1, v_k_565_);
lean_ctor_set(v___x_820_, 0, v___x_713_);
v___x_831_ = v___x_820_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_713_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_835_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_835_, 3, v_l_799_);
lean_ctor_set(v_reuseFailAlloc_835_, 4, v_l_799_);
v___x_831_ = v_reuseFailAlloc_835_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_833_; 
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v___x_831_);
lean_ctor_set(v___x_570_, 3, v___x_829_);
lean_ctor_set(v___x_570_, 2, v_v_823_);
lean_ctor_set(v___x_570_, 1, v_k_822_);
lean_ctor_set(v___x_570_, 0, v___x_827_);
v___x_833_ = v___x_570_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v___x_827_);
lean_ctor_set(v_reuseFailAlloc_834_, 1, v_k_822_);
lean_ctor_set(v_reuseFailAlloc_834_, 2, v_v_823_);
lean_ctor_set(v_reuseFailAlloc_834_, 3, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_834_, 4, v___x_831_);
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
}
else
{
lean_object* v___x_845_; lean_object* v___x_847_; 
v___x_845_ = lean_unsigned_to_nat(2u);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 4, v_r_816_);
lean_ctor_set(v___x_570_, 3, v_impl_712_);
lean_ctor_set(v___x_570_, 0, v___x_845_);
v___x_847_ = v___x_570_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v___x_845_);
lean_ctor_set(v_reuseFailAlloc_848_, 1, v_k_565_);
lean_ctor_set(v_reuseFailAlloc_848_, 2, v_v_566_);
lean_ctor_set(v_reuseFailAlloc_848_, 3, v_impl_712_);
lean_ctor_set(v_reuseFailAlloc_848_, 4, v_r_816_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_850_; lean_object* v___x_851_; 
v___x_850_ = lean_unsigned_to_nat(1u);
v___x_851_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
lean_ctor_set(v___x_851_, 1, v_k_561_);
lean_ctor_set(v___x_851_, 2, v_v_562_);
lean_ctor_set(v___x_851_, 3, v_t_563_);
lean_ctor_set(v___x_851_, 4, v_t_563_);
return v___x_851_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(lean_object* v___y_852_){
_start:
{
lean_object* v___x_854_; lean_object* v_producers_855_; lean_object* v_waiters_856_; lean_object* v_capacity_857_; lean_object* v_size_858_; lean_object* v_buffer_859_; lean_object* v_write_860_; lean_object* v_read_861_; lean_object* v_receivers_862_; lean_object* v_nextId_863_; uint8_t v_closed_864_; lean_object* v_pos_865_; lean_object* v___x_867_; uint8_t v_isShared_868_; uint8_t v_isSharedCheck_877_; 
v___x_854_ = lean_st_ref_take(v___y_852_);
v_producers_855_ = lean_ctor_get(v___x_854_, 0);
v_waiters_856_ = lean_ctor_get(v___x_854_, 1);
v_capacity_857_ = lean_ctor_get(v___x_854_, 2);
v_size_858_ = lean_ctor_get(v___x_854_, 3);
v_buffer_859_ = lean_ctor_get(v___x_854_, 4);
v_write_860_ = lean_ctor_get(v___x_854_, 5);
v_read_861_ = lean_ctor_get(v___x_854_, 6);
v_receivers_862_ = lean_ctor_get(v___x_854_, 7);
v_nextId_863_ = lean_ctor_get(v___x_854_, 8);
v_closed_864_ = lean_ctor_get_uint8(v___x_854_, sizeof(void*)*10);
v_pos_865_ = lean_ctor_get(v___x_854_, 9);
v_isSharedCheck_877_ = !lean_is_exclusive(v___x_854_);
if (v_isSharedCheck_877_ == 0)
{
v___x_867_ = v___x_854_;
v_isShared_868_ = v_isSharedCheck_877_;
goto v_resetjp_866_;
}
else
{
lean_inc(v_pos_865_);
lean_inc(v_nextId_863_);
lean_inc(v_receivers_862_);
lean_inc(v_read_861_);
lean_inc(v_write_860_);
lean_inc(v_buffer_859_);
lean_inc(v_size_858_);
lean_inc(v_capacity_857_);
lean_inc(v_waiters_856_);
lean_inc(v_producers_855_);
lean_dec(v___x_854_);
v___x_867_ = lean_box(0);
v_isShared_868_ = v_isSharedCheck_877_;
goto v_resetjp_866_;
}
v_resetjp_866_:
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_873_; 
lean_inc(v_pos_865_);
lean_inc(v_nextId_863_);
v___x_869_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_nextId_863_, v_pos_865_, v_receivers_862_);
v___x_870_ = lean_unsigned_to_nat(1u);
v___x_871_ = lean_nat_add(v_nextId_863_, v___x_870_);
if (v_isShared_868_ == 0)
{
lean_ctor_set(v___x_867_, 8, v___x_871_);
lean_ctor_set(v___x_867_, 7, v___x_869_);
v___x_873_ = v___x_867_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_producers_855_);
lean_ctor_set(v_reuseFailAlloc_876_, 1, v_waiters_856_);
lean_ctor_set(v_reuseFailAlloc_876_, 2, v_capacity_857_);
lean_ctor_set(v_reuseFailAlloc_876_, 3, v_size_858_);
lean_ctor_set(v_reuseFailAlloc_876_, 4, v_buffer_859_);
lean_ctor_set(v_reuseFailAlloc_876_, 5, v_write_860_);
lean_ctor_set(v_reuseFailAlloc_876_, 6, v_read_861_);
lean_ctor_set(v_reuseFailAlloc_876_, 7, v___x_869_);
lean_ctor_set(v_reuseFailAlloc_876_, 8, v___x_871_);
lean_ctor_set(v_reuseFailAlloc_876_, 9, v_pos_865_);
lean_ctor_set_uint8(v_reuseFailAlloc_876_, sizeof(void*)*10, v_closed_864_);
v___x_873_ = v_reuseFailAlloc_876_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_st_ref_put(v___y_852_, v___x_873_);
v___x_875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_875_, 0, v_nextId_863_);
return v___x_875_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0___boxed(lean_object* v___y_878_, lean_object* v___y_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___lam__0(v___y_878_);
lean_dec(v___y_878_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(lean_object* v_bd_882_){
_start:
{
lean_object* v___f_884_; lean_object* v___x_885_; 
v___f_884_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___closed__0));
lean_inc_ref(v_bd_882_);
v___x_885_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_bd_882_, v___f_884_);
if (lean_obj_tag(v___x_885_) == 0)
{
lean_object* v_a_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_894_; 
v_a_886_ = lean_ctor_get(v___x_885_, 0);
v_isSharedCheck_894_ = !lean_is_exclusive(v___x_885_);
if (v_isSharedCheck_894_ == 0)
{
v___x_888_ = v___x_885_;
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_a_886_);
lean_dec(v___x_885_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v___x_890_; lean_object* v___x_892_; 
v___x_890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_890_, 0, v_bd_882_);
lean_ctor_set(v___x_890_, 1, v_a_886_);
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 0, v___x_890_);
v___x_892_ = v___x_888_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v___x_890_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
return v___x_892_;
}
}
}
else
{
lean_object* v_a_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_902_; 
lean_dec_ref(v_bd_882_);
v_a_895_ = lean_ctor_get(v___x_885_, 0);
v_isSharedCheck_902_ = !lean_is_exclusive(v___x_885_);
if (v_isSharedCheck_902_ == 0)
{
v___x_897_ = v___x_885_;
v_isShared_898_ = v_isSharedCheck_902_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_a_895_);
lean_dec(v___x_885_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_902_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v___x_900_; 
if (v_isShared_898_ == 0)
{
v___x_900_ = v___x_897_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v_a_895_);
v___x_900_ = v_reuseFailAlloc_901_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
return v___x_900_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg___boxed(lean_object* v_bd_903_, lean_object* v_a_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_bd_903_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(lean_object* v_00_u03b1_906_, lean_object* v_bd_907_){
_start:
{
lean_object* v___x_909_; 
v___x_909_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_bd_907_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___boxed(lean_object* v_00_u03b1_910_, lean_object* v_bd_911_, lean_object* v_a_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe(v_00_u03b1_910_, v_bd_911_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0(lean_object* v_00_u03b2_914_, lean_object* v_k_915_, lean_object* v_v_916_, lean_object* v_t_917_, lean_object* v_hl_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__0___redArg(v_k_915_, v_v_916_, v_t_917_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(lean_object* v_toApplicative_920_, lean_object* v_a_921_){
_start:
{
lean_object* v_size_922_; lean_object* v_toPure_923_; lean_object* v___x_924_; uint8_t v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v_size_922_ = lean_ctor_get(v_a_921_, 3);
v_toPure_923_ = lean_ctor_get(v_toApplicative_920_, 1);
lean_inc(v_toPure_923_);
lean_dec_ref(v_toApplicative_920_);
v___x_924_ = lean_unsigned_to_nat(0u);
v___x_925_ = lean_nat_dec_eq(v_size_922_, v___x_924_);
v___x_926_ = lean_box(v___x_925_);
v___x_927_ = lean_apply_2(v_toPure_923_, lean_box(0), v___x_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed(lean_object* v_toApplicative_928_, lean_object* v_a_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0(v_toApplicative_928_, v_a_929_);
lean_dec_ref(v_a_929_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(lean_object* v_inst_931_, lean_object* v_inst_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_toApplicative_934_; lean_object* v_toBind_935_; lean_object* v___f_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v_toApplicative_934_ = lean_ctor_get(v_inst_931_, 0);
lean_inc_ref(v_toApplicative_934_);
v_toBind_935_ = lean_ctor_get(v_inst_931_, 1);
lean_inc(v_toBind_935_);
lean_dec_ref(v_inst_931_);
v___f_936_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_936_, 0, v_toApplicative_934_);
lean_inc(v_a_933_);
v___x_937_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_937_, 0, lean_box(0));
lean_closure_set(v___x_937_, 1, lean_box(0));
lean_closure_set(v___x_937_, 2, v_a_933_);
v___x_938_ = lean_apply_2(v_inst_932_, lean_box(0), v___x_937_);
v___x_939_ = lean_apply_4(v_toBind_935_, lean_box(0), lean_box(0), v___x_938_, v___f_936_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg___boxed(lean_object* v_inst_940_, lean_object* v_inst_941_, lean_object* v_a_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_940_, v_inst_941_, v_a_942_);
lean_dec(v_a_942_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(lean_object* v_m_944_, lean_object* v_00_u03b1_945_, lean_object* v_inst_946_, lean_object* v_inst_947_, lean_object* v_a_948_){
_start:
{
lean_object* v___x_949_; 
v___x_949_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_946_, v_inst_947_, v_a_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___boxed(lean_object* v_m_950_, lean_object* v_00_u03b1_951_, lean_object* v_inst_952_, lean_object* v_inst_953_, lean_object* v_a_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty(v_m_950_, v_00_u03b1_951_, v_inst_952_, v_inst_953_, v_a_954_);
lean_dec(v_a_954_);
return v_res_955_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(lean_object* v_a_956_){
_start:
{
lean_object* v___x_958_; lean_object* v_capacity_959_; lean_object* v_size_960_; uint8_t v___x_961_; 
v___x_958_ = lean_st_ref_get(v_a_956_);
v_capacity_959_ = lean_ctor_get(v___x_958_, 2);
lean_inc(v_capacity_959_);
v_size_960_ = lean_ctor_get(v___x_958_, 3);
lean_inc(v_size_960_);
lean_dec(v___x_958_);
v___x_961_ = lean_nat_dec_le(v_capacity_959_, v_size_960_);
lean_dec(v_size_960_);
lean_dec(v_capacity_959_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg___boxed(lean_object* v_a_962_, lean_object* v_a_963_){
_start:
{
uint8_t v_res_964_; lean_object* v_r_965_; 
v_res_964_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_962_);
lean_dec(v_a_962_);
v_r_965_ = lean_box(v_res_964_);
return v_r_965_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(lean_object* v_00_u03b1_966_, lean_object* v_a_967_){
_start:
{
uint8_t v___x_969_; 
v___x_969_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_967_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___boxed(lean_object* v_00_u03b1_970_, lean_object* v_a_971_, lean_object* v_a_972_){
_start:
{
uint8_t v_res_973_; lean_object* v_r_974_; 
v_res_973_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull(v_00_u03b1_970_, v_a_971_);
lean_dec(v_a_971_);
v_r_974_ = lean_box(v_res_973_);
return v_r_974_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(lean_object* v_value_975_, lean_object* v_st_976_){
_start:
{
lean_object* v_producers_978_; lean_object* v_waiters_979_; lean_object* v_capacity_980_; lean_object* v_size_981_; lean_object* v_buffer_982_; lean_object* v_write_983_; lean_object* v_read_984_; lean_object* v_receivers_985_; lean_object* v_nextId_986_; uint8_t v_closed_987_; lean_object* v_pos_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1008_; 
v_producers_978_ = lean_ctor_get(v_st_976_, 0);
v_waiters_979_ = lean_ctor_get(v_st_976_, 1);
v_capacity_980_ = lean_ctor_get(v_st_976_, 2);
v_size_981_ = lean_ctor_get(v_st_976_, 3);
v_buffer_982_ = lean_ctor_get(v_st_976_, 4);
v_write_983_ = lean_ctor_get(v_st_976_, 5);
v_read_984_ = lean_ctor_get(v_st_976_, 6);
v_receivers_985_ = lean_ctor_get(v_st_976_, 7);
v_nextId_986_ = lean_ctor_get(v_st_976_, 8);
v_closed_987_ = lean_ctor_get_uint8(v_st_976_, sizeof(void*)*10);
v_pos_988_ = lean_ctor_get(v_st_976_, 9);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_st_976_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_990_ = v_st_976_;
v_isShared_991_ = v_isSharedCheck_1008_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_pos_988_);
lean_inc(v_nextId_986_);
lean_inc(v_receivers_985_);
lean_inc(v_read_984_);
lean_inc(v_write_983_);
lean_inc(v_buffer_982_);
lean_inc(v_size_981_);
lean_inc(v_capacity_980_);
lean_inc(v_waiters_979_);
lean_inc(v_producers_978_);
lean_dec(v_st_976_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1008_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v_tailRef_992_; lean_object* v___x_993_; lean_object* v___y_995_; 
v_tailRef_992_ = lean_array_fget_borrowed(v_buffer_982_, v_write_983_);
v___x_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_993_, 0, v_value_975_);
if (lean_obj_tag(v_receivers_985_) == 0)
{
lean_object* v_size_1006_; 
v_size_1006_ = lean_ctor_get(v_receivers_985_, 0);
lean_inc(v_size_1006_);
v___y_995_ = v_size_1006_;
goto v___jp_994_;
}
else
{
lean_object* v___x_1007_; 
v___x_1007_ = lean_unsigned_to_nat(0u);
v___y_995_ = v___x_1007_;
goto v___jp_994_;
}
v___jp_994_:
{
lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
lean_inc(v_pos_988_);
v___x_996_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_996_, 0, v___x_993_);
lean_ctor_set(v___x_996_, 1, v_pos_988_);
lean_ctor_set(v___x_996_, 2, v___y_995_);
v___x_997_ = lean_st_ref_swap(v_tailRef_992_, v___x_996_);
lean_dec(v___x_997_);
v___x_998_ = lean_unsigned_to_nat(1u);
v___x_999_ = lean_nat_add(v_write_983_, v___x_998_);
lean_dec(v_write_983_);
v___x_1000_ = lean_nat_mod(v___x_999_, v_capacity_980_);
lean_dec(v___x_999_);
v___x_1001_ = lean_nat_add(v_size_981_, v___x_998_);
lean_dec(v_size_981_);
v___x_1002_ = lean_nat_add(v_pos_988_, v___x_998_);
lean_dec(v_pos_988_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 9, v___x_1002_);
lean_ctor_set(v___x_990_, 5, v___x_1000_);
lean_ctor_set(v___x_990_, 3, v___x_1001_);
v___x_1004_ = v___x_990_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v_producers_978_);
lean_ctor_set(v_reuseFailAlloc_1005_, 1, v_waiters_979_);
lean_ctor_set(v_reuseFailAlloc_1005_, 2, v_capacity_980_);
lean_ctor_set(v_reuseFailAlloc_1005_, 3, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1005_, 4, v_buffer_982_);
lean_ctor_set(v_reuseFailAlloc_1005_, 5, v___x_1000_);
lean_ctor_set(v_reuseFailAlloc_1005_, 6, v_read_984_);
lean_ctor_set(v_reuseFailAlloc_1005_, 7, v_receivers_985_);
lean_ctor_set(v_reuseFailAlloc_1005_, 8, v_nextId_986_);
lean_ctor_set(v_reuseFailAlloc_1005_, 9, v___x_1002_);
lean_ctor_set_uint8(v_reuseFailAlloc_1005_, sizeof(void*)*10, v_closed_987_);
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
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg___boxed(lean_object* v_value_1009_, lean_object* v_st_1010_, lean_object* v_a_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_value_1009_, v_st_1010_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(lean_object* v_00_u03b1_1013_, lean_object* v_value_1014_, lean_object* v_st_1015_){
_start:
{
lean_object* v___x_1017_; 
v___x_1017_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_value_1014_, v_st_1015_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___boxed(lean_object* v_00_u03b1_1018_, lean_object* v_value_1019_, lean_object* v_st_1020_, lean_object* v_a_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue(v_00_u03b1_1018_, v_value_1019_, v_st_1020_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(lean_object* v_st_1023_){
_start:
{
lean_object* v_producers_1024_; lean_object* v_waiters_1025_; lean_object* v_capacity_1026_; lean_object* v_size_1027_; lean_object* v_buffer_1028_; lean_object* v_write_1029_; lean_object* v_read_1030_; lean_object* v_receivers_1031_; lean_object* v_nextId_1032_; uint8_t v_closed_1033_; lean_object* v_pos_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1045_; 
v_producers_1024_ = lean_ctor_get(v_st_1023_, 0);
v_waiters_1025_ = lean_ctor_get(v_st_1023_, 1);
v_capacity_1026_ = lean_ctor_get(v_st_1023_, 2);
v_size_1027_ = lean_ctor_get(v_st_1023_, 3);
v_buffer_1028_ = lean_ctor_get(v_st_1023_, 4);
v_write_1029_ = lean_ctor_get(v_st_1023_, 5);
v_read_1030_ = lean_ctor_get(v_st_1023_, 6);
v_receivers_1031_ = lean_ctor_get(v_st_1023_, 7);
v_nextId_1032_ = lean_ctor_get(v_st_1023_, 8);
v_closed_1033_ = lean_ctor_get_uint8(v_st_1023_, sizeof(void*)*10);
v_pos_1034_ = lean_ctor_get(v_st_1023_, 9);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_st_1023_);
if (v_isSharedCheck_1045_ == 0)
{
v___x_1036_ = v_st_1023_;
v_isShared_1037_ = v_isSharedCheck_1045_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_pos_1034_);
lean_inc(v_nextId_1032_);
lean_inc(v_receivers_1031_);
lean_inc(v_read_1030_);
lean_inc(v_write_1029_);
lean_inc(v_buffer_1028_);
lean_inc(v_size_1027_);
lean_inc(v_capacity_1026_);
lean_inc(v_waiters_1025_);
lean_inc(v_producers_1024_);
lean_dec(v_st_1023_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1045_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1038_; lean_object* v_size_1039_; lean_object* v___x_1040_; lean_object* v_read_1041_; lean_object* v___x_1043_; 
v___x_1038_ = lean_unsigned_to_nat(1u);
v_size_1039_ = lean_nat_sub(v_size_1027_, v___x_1038_);
lean_dec(v_size_1027_);
v___x_1040_ = lean_nat_add(v_read_1030_, v___x_1038_);
lean_dec(v_read_1030_);
v_read_1041_ = lean_nat_mod(v___x_1040_, v_capacity_1026_);
lean_dec(v___x_1040_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 6, v_read_1041_);
lean_ctor_set(v___x_1036_, 3, v_size_1039_);
v___x_1043_ = v___x_1036_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v_producers_1024_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_waiters_1025_);
lean_ctor_set(v_reuseFailAlloc_1044_, 2, v_capacity_1026_);
lean_ctor_set(v_reuseFailAlloc_1044_, 3, v_size_1039_);
lean_ctor_set(v_reuseFailAlloc_1044_, 4, v_buffer_1028_);
lean_ctor_set(v_reuseFailAlloc_1044_, 5, v_write_1029_);
lean_ctor_set(v_reuseFailAlloc_1044_, 6, v_read_1041_);
lean_ctor_set(v_reuseFailAlloc_1044_, 7, v_receivers_1031_);
lean_ctor_set(v_reuseFailAlloc_1044_, 8, v_nextId_1032_);
lean_ctor_set(v_reuseFailAlloc_1044_, 9, v_pos_1034_);
lean_ctor_set_uint8(v_reuseFailAlloc_1044_, sizeof(void*)*10, v_closed_1033_);
v___x_1043_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
return v___x_1043_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue(lean_object* v_00_u03b1_1046_, lean_object* v_st_1047_){
_start:
{
lean_object* v___x_1048_; 
v___x_1048_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_st_1047_);
return v___x_1048_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(lean_object* v_toApplicative_1049_, lean_object* v_place_1050_, lean_object* v_a_1051_){
_start:
{
lean_object* v_capacity_1052_; lean_object* v_buffer_1053_; lean_object* v_toPure_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; 
v_capacity_1052_ = lean_ctor_get(v_a_1051_, 2);
v_buffer_1053_ = lean_ctor_get(v_a_1051_, 4);
v_toPure_1054_ = lean_ctor_get(v_toApplicative_1049_, 1);
lean_inc(v_toPure_1054_);
lean_dec_ref(v_toApplicative_1049_);
v___x_1055_ = lean_nat_mod(v_place_1050_, v_capacity_1052_);
v___x_1056_ = lean_array_fget_borrowed(v_buffer_1053_, v___x_1055_);
lean_dec(v___x_1055_);
lean_inc(v___x_1056_);
v___x_1057_ = lean_apply_2(v_toPure_1054_, lean_box(0), v___x_1056_);
return v___x_1057_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed(lean_object* v_toApplicative_1058_, lean_object* v_place_1059_, lean_object* v_a_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0(v_toApplicative_1058_, v_place_1059_, v_a_1060_);
lean_dec_ref(v_a_1060_);
lean_dec(v_place_1059_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(lean_object* v_inst_1062_, lean_object* v_inst_1063_, lean_object* v_place_1064_, lean_object* v_a_1065_){
_start:
{
lean_object* v_toApplicative_1066_; lean_object* v_toBind_1067_; lean_object* v___f_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v_toApplicative_1066_ = lean_ctor_get(v_inst_1062_, 0);
lean_inc_ref(v_toApplicative_1066_);
v_toBind_1067_ = lean_ctor_get(v_inst_1062_, 1);
lean_inc(v_toBind_1067_);
lean_dec_ref(v_inst_1062_);
v___f_1068_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1068_, 0, v_toApplicative_1066_);
lean_closure_set(v___f_1068_, 1, v_place_1064_);
lean_inc(v_a_1065_);
v___x_1069_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1069_, 0, lean_box(0));
lean_closure_set(v___x_1069_, 1, lean_box(0));
lean_closure_set(v___x_1069_, 2, v_a_1065_);
v___x_1070_ = lean_apply_2(v_inst_1063_, lean_box(0), v___x_1069_);
v___x_1071_ = lean_apply_4(v_toBind_1067_, lean_box(0), lean_box(0), v___x_1070_, v___f_1068_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg___boxed(lean_object* v_inst_1072_, lean_object* v_inst_1073_, lean_object* v_place_1074_, lean_object* v_a_1075_){
_start:
{
lean_object* v_res_1076_; 
v_res_1076_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1072_, v_inst_1073_, v_place_1074_, v_a_1075_);
lean_dec(v_a_1075_);
return v_res_1076_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(lean_object* v_m_1077_, lean_object* v_00_u03b1_1078_, lean_object* v_inst_1079_, lean_object* v_inst_1080_, lean_object* v_place_1081_, lean_object* v_a_1082_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1079_, v_inst_1080_, v_place_1081_, v_a_1082_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___boxed(lean_object* v_m_1084_, lean_object* v_00_u03b1_1085_, lean_object* v_inst_1086_, lean_object* v_inst_1087_, lean_object* v_place_1088_, lean_object* v_a_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot(v_m_1084_, v_00_u03b1_1085_, v_inst_1086_, v_inst_1087_, v_place_1088_, v_a_1089_);
lean_dec(v_a_1089_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(lean_object* v_as_1091_, size_t v_sz_1092_, size_t v_i_1093_, lean_object* v_b_1094_){
_start:
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_usize_dec_lt(v_i_1093_, v_sz_1092_);
if (v___x_1096_ == 0)
{
return v_b_1094_;
}
else
{
lean_object* v___x_1097_; lean_object* v_a_1098_; lean_object* v___x_1099_; size_t v___x_1100_; size_t v___x_1101_; 
v___x_1097_ = lean_box(0);
v_a_1098_ = lean_array_uget_borrowed(v_as_1091_, v_i_1093_);
v___x_1099_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_a_1098_, v___x_1096_);
v___x_1100_ = ((size_t)1ULL);
v___x_1101_ = lean_usize_add(v_i_1093_, v___x_1100_);
v_i_1093_ = v___x_1101_;
v_b_1094_ = v___x_1097_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg___boxed(lean_object* v_as_1103_, lean_object* v_sz_1104_, lean_object* v_i_1105_, lean_object* v_b_1106_, lean_object* v___y_1107_){
_start:
{
size_t v_sz_boxed_1108_; size_t v_i_boxed_1109_; lean_object* v_res_1110_; 
v_sz_boxed_1108_ = lean_unbox_usize(v_sz_1104_);
lean_dec(v_sz_1104_);
v_i_boxed_1109_ = lean_unbox_usize(v_i_1105_);
lean_dec(v_i_1105_);
v_res_1110_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v_as_1103_, v_sz_boxed_1108_, v_i_boxed_1109_, v_b_1106_);
lean_dec_ref(v_as_1103_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(lean_object* v_v_1111_, lean_object* v_a_1112_){
_start:
{
uint8_t v___x_1114_; 
v___x_1114_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isFull___redArg(v_a_1112_);
if (v___x_1114_ == 0)
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v_producers_1117_; lean_object* v_waiters_1118_; lean_object* v_capacity_1119_; lean_object* v_size_1120_; lean_object* v_buffer_1121_; lean_object* v_write_1122_; lean_object* v_read_1123_; lean_object* v_receivers_1124_; lean_object* v_nextId_1125_; uint8_t v_closed_1126_; lean_object* v_pos_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1146_; 
v___x_1115_ = lean_st_ref_get(v_a_1112_);
v___x_1116_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_enqueue___redArg(v_v_1111_, v___x_1115_);
v_producers_1117_ = lean_ctor_get(v___x_1116_, 0);
v_waiters_1118_ = lean_ctor_get(v___x_1116_, 1);
v_capacity_1119_ = lean_ctor_get(v___x_1116_, 2);
v_size_1120_ = lean_ctor_get(v___x_1116_, 3);
v_buffer_1121_ = lean_ctor_get(v___x_1116_, 4);
v_write_1122_ = lean_ctor_get(v___x_1116_, 5);
v_read_1123_ = lean_ctor_get(v___x_1116_, 6);
v_receivers_1124_ = lean_ctor_get(v___x_1116_, 7);
v_nextId_1125_ = lean_ctor_get(v___x_1116_, 8);
v_closed_1126_ = lean_ctor_get_uint8(v___x_1116_, sizeof(void*)*10);
v_pos_1127_ = lean_ctor_get(v___x_1116_, 9);
v_isSharedCheck_1146_ = !lean_is_exclusive(v___x_1116_);
if (v_isSharedCheck_1146_ == 0)
{
v___x_1129_ = v___x_1116_;
v_isShared_1130_ = v_isSharedCheck_1146_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_pos_1127_);
lean_inc(v_nextId_1125_);
lean_inc(v_receivers_1124_);
lean_inc(v_read_1123_);
lean_inc(v_write_1122_);
lean_inc(v_buffer_1121_);
lean_inc(v_size_1120_);
lean_inc(v_capacity_1119_);
lean_inc(v_waiters_1118_);
lean_inc(v_producers_1117_);
lean_dec(v___x_1116_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1146_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1131_; lean_object* v___x_1133_; 
v___x_1131_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
lean_inc(v_receivers_1124_);
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 1, v___x_1131_);
v___x_1133_ = v___x_1129_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_producers_1117_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v___x_1131_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v_capacity_1119_);
lean_ctor_set(v_reuseFailAlloc_1145_, 3, v_size_1120_);
lean_ctor_set(v_reuseFailAlloc_1145_, 4, v_buffer_1121_);
lean_ctor_set(v_reuseFailAlloc_1145_, 5, v_write_1122_);
lean_ctor_set(v_reuseFailAlloc_1145_, 6, v_read_1123_);
lean_ctor_set(v_reuseFailAlloc_1145_, 7, v_receivers_1124_);
lean_ctor_set(v_reuseFailAlloc_1145_, 8, v_nextId_1125_);
lean_ctor_set(v_reuseFailAlloc_1145_, 9, v_pos_1127_);
lean_ctor_set_uint8(v_reuseFailAlloc_1145_, sizeof(void*)*10, v_closed_1126_);
v___x_1133_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; size_t v_sz_1137_; size_t v___x_1138_; lean_object* v___x_1139_; lean_object* v___y_1141_; 
v___x_1134_ = lean_st_ref_swap(v_a_1112_, v___x_1133_);
lean_dec(v___x_1134_);
v___x_1135_ = l_Std_Queue_toArray___redArg(v_waiters_1118_);
v___x_1136_ = lean_box(0);
v_sz_1137_ = lean_array_size(v___x_1135_);
v___x_1138_ = ((size_t)0ULL);
v___x_1139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v___x_1135_, v_sz_1137_, v___x_1138_, v___x_1136_);
lean_dec_ref(v___x_1135_);
if (lean_obj_tag(v_receivers_1124_) == 0)
{
lean_object* v_size_1143_; 
v_size_1143_ = lean_ctor_get(v_receivers_1124_, 0);
lean_inc(v_size_1143_);
lean_dec_ref_known(v_receivers_1124_, 5);
v___y_1141_ = v_size_1143_;
goto v___jp_1140_;
}
else
{
lean_object* v___x_1144_; 
v___x_1144_ = lean_unsigned_to_nat(0u);
v___y_1141_ = v___x_1144_;
goto v___jp_1140_;
}
v___jp_1140_:
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1142_, 0, v___y_1141_);
return v___x_1142_;
}
}
}
}
else
{
lean_object* v___x_1147_; 
lean_dec(v_v_1111_);
v___x_1147_ = lean_box(0);
return v___x_1147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg___boxed(lean_object* v_v_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_){
_start:
{
lean_object* v_res_1151_; 
v_res_1151_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1148_, v_a_1149_);
lean_dec(v_a_1149_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(lean_object* v_00_u03b1_1152_, lean_object* v_v_1153_, lean_object* v_a_1154_){
_start:
{
lean_object* v___x_1156_; 
v___x_1156_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1153_, v_a_1154_);
return v___x_1156_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___boxed(lean_object* v_00_u03b1_1157_, lean_object* v_v_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27(v_00_u03b1_1157_, v_v_1158_, v_a_1159_);
lean_dec(v_a_1159_);
return v_res_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(lean_object* v_00_u03b1_1162_, lean_object* v_as_1163_, size_t v_sz_1164_, size_t v_i_1165_, lean_object* v_b_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v___x_1169_; 
v___x_1169_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___redArg(v_as_1163_, v_sz_1164_, v_i_1165_, v_b_1166_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0___boxed(lean_object* v_00_u03b1_1170_, lean_object* v_as_1171_, lean_object* v_sz_1172_, lean_object* v_i_1173_, lean_object* v_b_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_){
_start:
{
size_t v_sz_boxed_1177_; size_t v_i_boxed_1178_; lean_object* v_res_1179_; 
v_sz_boxed_1177_ = lean_unbox_usize(v_sz_1172_);
lean_dec(v_sz_1172_);
v_i_boxed_1178_ = lean_unbox_usize(v_i_1173_);
lean_dec(v_i_1173_);
v_res_1179_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27_spec__0(v_00_u03b1_1170_, v_as_1171_, v_sz_boxed_1177_, v_i_boxed_1178_, v_b_1174_, v___y_1175_);
lean_dec(v___y_1175_);
lean_dec_ref(v_as_1171_);
return v_res_1179_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(lean_object* v_mutex_1180_, lean_object* v_k_1181_){
_start:
{
lean_object* v_ref_1183_; lean_object* v_mutex_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v_ref_1183_ = lean_ctor_get(v_mutex_1180_, 0);
lean_inc(v_ref_1183_);
v_mutex_1184_ = lean_ctor_get(v_mutex_1180_, 1);
lean_inc(v_mutex_1184_);
lean_dec_ref(v_mutex_1180_);
v___x_1185_ = lean_io_basemutex_lock(v_mutex_1184_);
v___x_1186_ = lean_apply_2(v_k_1181_, v_ref_1183_, lean_box(0));
v___x_1187_ = lean_io_basemutex_unlock(v_mutex_1184_);
lean_dec(v_mutex_1184_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg___boxed(lean_object* v_mutex_1188_, lean_object* v_k_1189_, lean_object* v___y_1190_){
_start:
{
lean_object* v_res_1191_; 
v_res_1191_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_mutex_1188_, v_k_1189_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(lean_object* v_00_u03b1_1192_, lean_object* v_00_u03b2_1193_, lean_object* v_mutex_1194_, lean_object* v_k_1195_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_mutex_1194_, v_k_1195_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___boxed(lean_object* v_00_u03b1_1198_, lean_object* v_00_u03b2_1199_, lean_object* v_mutex_1200_, lean_object* v_k_1201_, lean_object* v___y_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0(v_00_u03b1_1198_, v_00_u03b2_1199_, v_mutex_1200_, v_k_1201_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(lean_object* v_v_1206_, lean_object* v___y_1207_){
_start:
{
lean_object* v___x_1209_; uint8_t v_closed_1210_; 
v___x_1209_ = lean_st_ref_get(v___y_1207_);
v_closed_1210_ = lean_ctor_get_uint8(v___x_1209_, sizeof(void*)*10);
lean_dec(v___x_1209_);
if (v_closed_1210_ == 0)
{
lean_object* v___x_1211_; lean_object* v_receivers_1212_; 
v___x_1211_ = lean_st_ref_get(v___y_1207_);
v_receivers_1212_ = lean_ctor_get(v___x_1211_, 7);
lean_inc(v_receivers_1212_);
lean_dec(v___x_1211_);
if (lean_obj_tag(v_receivers_1212_) == 0)
{
lean_object* v___x_1213_; 
lean_dec_ref_known(v_receivers_1212_, 5);
v___x_1213_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1206_, v___y_1207_);
return v___x_1213_;
}
else
{
lean_object* v___x_1214_; 
lean_dec(v_v_1206_);
v___x_1214_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___closed__0));
return v___x_1214_;
}
}
else
{
lean_object* v___x_1215_; 
lean_dec(v_v_1206_);
v___x_1215_ = lean_box(0);
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed(lean_object* v_v_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_){
_start:
{
lean_object* v_res_1219_; 
v_res_1219_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0(v_v_1216_, v___y_1217_);
lean_dec(v___y_1217_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(lean_object* v_ch_1220_, lean_object* v_v_1221_){
_start:
{
lean_object* v___f_1223_; lean_object* v___x_1224_; 
v___f_1223_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1223_, 0, v_v_1221_);
v___x_1224_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1220_, v___f_1223_);
return v___x_1224_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg___boxed(lean_object* v_ch_1225_, lean_object* v_v_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_1225_, v_v_1226_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(lean_object* v_00_u03b1_1229_, lean_object* v_ch_1230_, lean_object* v_v_1231_){
_start:
{
lean_object* v___x_1233_; 
v___x_1233_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_1230_, v_v_1231_);
return v___x_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___boxed(lean_object* v_00_u03b1_1234_, lean_object* v_ch_1235_, lean_object* v_v_1236_, lean_object* v_a_1237_){
_start:
{
lean_object* v_res_1238_; 
v_res_1238_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend(v_00_u03b1_1234_, v_ch_1235_, v_v_1236_);
return v_res_1238_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1241_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__0));
v___x_1242_ = lean_task_pure(v___x_1241_);
return v___x_1242_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1246_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__2));
v___x_1247_ = lean_task_pure(v___x_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(lean_object* v_v_1248_, lean_object* v___f_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v___x_1252_; uint8_t v_closed_1253_; 
v___x_1252_ = lean_st_ref_get(v___y_1250_);
v_closed_1253_ = lean_ctor_get_uint8(v___x_1252_, sizeof(void*)*10);
lean_dec(v___x_1252_);
if (v_closed_1253_ == 0)
{
lean_object* v___x_1254_; lean_object* v_receivers_1255_; 
v___x_1254_ = lean_st_ref_get(v___y_1250_);
v_receivers_1255_ = lean_ctor_get(v___x_1254_, 7);
lean_inc(v_receivers_1255_);
lean_dec(v___x_1254_);
if (lean_obj_tag(v_receivers_1255_) == 0)
{
lean_object* v___x_1256_; 
lean_dec_ref_known(v_receivers_1255_, 5);
v___x_1256_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend_x27___redArg(v_v_1248_, v___y_1250_);
if (lean_obj_tag(v___x_1256_) == 1)
{
lean_object* v_val_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1265_; 
lean_dec_ref(v___f_1249_);
v_val_1257_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1259_ = v___x_1256_;
v_isShared_1260_ = v_isSharedCheck_1265_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_val_1257_);
lean_dec(v___x_1256_);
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
v_reuseFailAlloc_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v_val_1257_);
v___x_1262_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
lean_object* v___x_1263_; 
v___x_1263_ = lean_task_pure(v___x_1262_);
return v___x_1263_;
}
}
}
else
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v_producers_1268_; lean_object* v_waiters_1269_; lean_object* v_capacity_1270_; lean_object* v_size_1271_; lean_object* v_buffer_1272_; lean_object* v_write_1273_; lean_object* v_read_1274_; lean_object* v_receivers_1275_; lean_object* v_nextId_1276_; uint8_t v_closed_1277_; lean_object* v_pos_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1290_; 
lean_dec(v___x_1256_);
v___x_1266_ = lean_io_promise_new();
v___x_1267_ = lean_st_ref_take(v___y_1250_);
v_producers_1268_ = lean_ctor_get(v___x_1267_, 0);
v_waiters_1269_ = lean_ctor_get(v___x_1267_, 1);
v_capacity_1270_ = lean_ctor_get(v___x_1267_, 2);
v_size_1271_ = lean_ctor_get(v___x_1267_, 3);
v_buffer_1272_ = lean_ctor_get(v___x_1267_, 4);
v_write_1273_ = lean_ctor_get(v___x_1267_, 5);
v_read_1274_ = lean_ctor_get(v___x_1267_, 6);
v_receivers_1275_ = lean_ctor_get(v___x_1267_, 7);
v_nextId_1276_ = lean_ctor_get(v___x_1267_, 8);
v_closed_1277_ = lean_ctor_get_uint8(v___x_1267_, sizeof(void*)*10);
v_pos_1278_ = lean_ctor_get(v___x_1267_, 9);
v_isSharedCheck_1290_ = !lean_is_exclusive(v___x_1267_);
if (v_isSharedCheck_1290_ == 0)
{
v___x_1280_ = v___x_1267_;
v_isShared_1281_ = v_isSharedCheck_1290_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_pos_1278_);
lean_inc(v_nextId_1276_);
lean_inc(v_receivers_1275_);
lean_inc(v_read_1274_);
lean_inc(v_write_1273_);
lean_inc(v_buffer_1272_);
lean_inc(v_size_1271_);
lean_inc(v_capacity_1270_);
lean_inc(v_waiters_1269_);
lean_inc(v_producers_1268_);
lean_dec(v___x_1267_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1290_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1282_; lean_object* v___x_1284_; 
lean_inc(v___x_1266_);
v___x_1282_ = l_Std_Queue_enqueue___redArg(v___x_1266_, v_producers_1268_);
if (v_isShared_1281_ == 0)
{
lean_ctor_set(v___x_1280_, 0, v___x_1282_);
v___x_1284_ = v___x_1280_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1289_; 
v_reuseFailAlloc_1289_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1289_, 0, v___x_1282_);
lean_ctor_set(v_reuseFailAlloc_1289_, 1, v_waiters_1269_);
lean_ctor_set(v_reuseFailAlloc_1289_, 2, v_capacity_1270_);
lean_ctor_set(v_reuseFailAlloc_1289_, 3, v_size_1271_);
lean_ctor_set(v_reuseFailAlloc_1289_, 4, v_buffer_1272_);
lean_ctor_set(v_reuseFailAlloc_1289_, 5, v_write_1273_);
lean_ctor_set(v_reuseFailAlloc_1289_, 6, v_read_1274_);
lean_ctor_set(v_reuseFailAlloc_1289_, 7, v_receivers_1275_);
lean_ctor_set(v_reuseFailAlloc_1289_, 8, v_nextId_1276_);
lean_ctor_set(v_reuseFailAlloc_1289_, 9, v_pos_1278_);
lean_ctor_set_uint8(v_reuseFailAlloc_1289_, sizeof(void*)*10, v_closed_1277_);
v___x_1284_ = v_reuseFailAlloc_1289_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; 
v___x_1285_ = lean_st_ref_put(v___y_1250_, v___x_1284_);
v___x_1286_ = lean_io_promise_result_opt(v___x_1266_);
lean_dec(v___x_1266_);
v___x_1287_ = lean_unsigned_to_nat(0u);
v___x_1288_ = lean_io_bind_task(v___x_1286_, v___f_1249_, v___x_1287_, v_closed_1253_);
return v___x_1288_;
}
}
}
}
else
{
lean_object* v___x_1291_; 
lean_dec_ref(v___f_1249_);
lean_dec(v_v_1248_);
v___x_1291_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__1);
return v___x_1291_;
}
}
else
{
lean_object* v___x_1292_; 
lean_dec_ref(v___f_1249_);
lean_dec(v_v_1248_);
v___x_1292_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3);
return v___x_1292_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed(lean_object* v_v_1293_, lean_object* v___f_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
lean_object* v_res_1297_; 
v_res_1297_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1(v_v_1293_, v___f_1294_, v___y_1295_);
lean_dec(v___y_1295_);
return v_res_1297_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(lean_object* v_ch_1298_, lean_object* v_v_1299_, lean_object* v_res_1300_){
_start:
{
if (lean_obj_tag(v_res_1300_) == 0)
{
lean_dec(v_v_1299_);
lean_dec_ref(v_ch_1298_);
goto v___jp_1302_;
}
else
{
lean_object* v_val_1304_; uint8_t v___x_1305_; 
v_val_1304_ = lean_ctor_get(v_res_1300_, 0);
v___x_1305_ = lean_unbox(v_val_1304_);
if (v___x_1305_ == 0)
{
lean_dec(v_v_1299_);
lean_dec_ref(v_ch_1298_);
goto v___jp_1302_;
}
else
{
lean_object* v___x_1306_; 
v___x_1306_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1298_, v_v_1299_);
return v___x_1306_;
}
}
v___jp_1302_:
{
lean_object* v___x_1303_; 
v___x_1303_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3, &l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___closed__3);
return v___x_1303_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed(lean_object* v_ch_1307_, lean_object* v_v_1308_, lean_object* v_res_1309_, lean_object* v___y_1310_){
_start:
{
lean_object* v_res_1311_; 
v_res_1311_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0(v_ch_1307_, v_v_1308_, v_res_1309_);
lean_dec(v_res_1309_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(lean_object* v_ch_1312_, lean_object* v_v_1313_){
_start:
{
lean_object* v___f_1315_; lean_object* v___f_1316_; lean_object* v___x_1317_; 
lean_inc(v_v_1313_);
lean_inc_ref(v_ch_1312_);
v___f_1315_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1315_, 0, v_ch_1312_);
lean_closure_set(v___f_1315_, 1, v_v_1313_);
v___f_1316_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1316_, 0, v_v_1313_);
lean_closure_set(v___f_1316_, 1, v___f_1315_);
v___x_1317_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1312_, v___f_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg___boxed(lean_object* v_ch_1318_, lean_object* v_v_1319_, lean_object* v_a_1320_){
_start:
{
lean_object* v_res_1321_; 
v_res_1321_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1318_, v_v_1319_);
return v_res_1321_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send(lean_object* v_00_u03b1_1322_, lean_object* v_ch_1323_, lean_object* v_v_1324_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_1323_, v_v_1324_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_send___boxed(lean_object* v_00_u03b1_1327_, lean_object* v_ch_1328_, lean_object* v_v_1329_, lean_object* v_a_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send(v_00_u03b1_1327_, v_ch_1328_, v_v_1329_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg(lean_object* v_mutex_1332_, lean_object* v_k_1333_){
_start:
{
lean_object* v_ref_1335_; lean_object* v_mutex_1336_; lean_object* v___x_1337_; lean_object* v_r_1338_; 
v_ref_1335_ = lean_ctor_get(v_mutex_1332_, 0);
lean_inc(v_ref_1335_);
v_mutex_1336_ = lean_ctor_get(v_mutex_1332_, 1);
lean_inc(v_mutex_1336_);
lean_dec_ref(v_mutex_1332_);
v___x_1337_ = lean_io_basemutex_lock(v_mutex_1336_);
v_r_1338_ = lean_apply_2(v_k_1333_, v_ref_1335_, lean_box(0));
if (lean_obj_tag(v_r_1338_) == 0)
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1347_; 
v_a_1339_ = lean_ctor_get(v_r_1338_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_r_1338_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1341_ = v_r_1338_;
v_isShared_1342_ = v_isSharedCheck_1347_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v_r_1338_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1347_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1343_ = lean_io_basemutex_unlock(v_mutex_1336_);
lean_dec(v_mutex_1336_);
if (v_isShared_1342_ == 0)
{
v___x_1345_ = v___x_1341_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v_a_1339_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
else
{
lean_object* v_a_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1356_; 
v_a_1348_ = lean_ctor_get(v_r_1338_, 0);
v_isSharedCheck_1356_ = !lean_is_exclusive(v_r_1338_);
if (v_isSharedCheck_1356_ == 0)
{
v___x_1350_ = v_r_1338_;
v_isShared_1351_ = v_isSharedCheck_1356_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_a_1348_);
lean_dec(v_r_1338_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1356_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v___x_1352_; lean_object* v___x_1354_; 
v___x_1352_ = lean_io_basemutex_unlock(v_mutex_1336_);
lean_dec(v_mutex_1336_);
if (v_isShared_1351_ == 0)
{
v___x_1354_ = v___x_1350_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_a_1348_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
return v___x_1354_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg___boxed(lean_object* v_mutex_1357_, lean_object* v_k_1358_, lean_object* v___y_1359_){
_start:
{
lean_object* v_res_1360_; 
v_res_1360_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg(v_mutex_1357_, v_k_1358_);
return v_res_1360_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2(lean_object* v_00_u03b1_1361_, lean_object* v_00_u03b2_1362_, lean_object* v_mutex_1363_, lean_object* v_k_1364_){
_start:
{
lean_object* v___x_1366_; 
v___x_1366_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg(v_mutex_1363_, v_k_1364_);
return v___x_1366_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___boxed(lean_object* v_00_u03b1_1367_, lean_object* v_00_u03b2_1368_, lean_object* v_mutex_1369_, lean_object* v_k_1370_, lean_object* v___y_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2(v_00_u03b1_1367_, v_00_u03b2_1368_, v_mutex_1369_, v_k_1370_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(uint8_t v___x_1373_, lean_object* v_as_1374_, size_t v_sz_1375_, size_t v_i_1376_, lean_object* v_b_1377_){
_start:
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_usize_dec_lt(v_i_1376_, v_sz_1375_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1380_, 0, v_b_1377_);
return v___x_1380_;
}
else
{
lean_object* v___x_1381_; lean_object* v_a_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; size_t v___x_1385_; size_t v___x_1386_; 
v___x_1381_ = lean_box(0);
v_a_1382_ = lean_array_uget_borrowed(v_as_1374_, v_i_1376_);
v___x_1383_ = lean_box(v___x_1373_);
v___x_1384_ = lean_io_promise_resolve(v___x_1383_, v_a_1382_);
v___x_1385_ = ((size_t)1ULL);
v___x_1386_ = lean_usize_add(v_i_1376_, v___x_1385_);
v_i_1376_ = v___x_1386_;
v_b_1377_ = v___x_1381_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg___boxed(lean_object* v___x_1388_, lean_object* v_as_1389_, lean_object* v_sz_1390_, lean_object* v_i_1391_, lean_object* v_b_1392_, lean_object* v___y_1393_){
_start:
{
uint8_t v___x_2113__boxed_1394_; size_t v_sz_boxed_1395_; size_t v_i_boxed_1396_; lean_object* v_res_1397_; 
v___x_2113__boxed_1394_ = lean_unbox(v___x_1388_);
v_sz_boxed_1395_ = lean_unbox_usize(v_sz_1390_);
lean_dec(v_sz_1390_);
v_i_boxed_1396_ = lean_unbox_usize(v_i_1391_);
lean_dec(v_i_1391_);
v_res_1397_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v___x_2113__boxed_1394_, v_as_1389_, v_sz_boxed_1395_, v_i_boxed_1396_, v_b_1392_);
lean_dec_ref(v_as_1389_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(uint8_t v___x_1398_, lean_object* v_as_1399_, size_t v_sz_1400_, size_t v_i_1401_, lean_object* v_b_1402_){
_start:
{
uint8_t v___x_1404_; 
v___x_1404_ = lean_usize_dec_lt(v_i_1401_, v_sz_1400_);
if (v___x_1404_ == 0)
{
lean_object* v___x_1405_; 
v___x_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1405_, 0, v_b_1402_);
return v___x_1405_;
}
else
{
lean_object* v___x_1406_; lean_object* v_a_1407_; lean_object* v___x_1408_; size_t v___x_1409_; size_t v___x_1410_; 
v___x_1406_ = lean_box(0);
v_a_1407_ = lean_array_uget_borrowed(v_as_1399_, v_i_1401_);
v___x_1408_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_a_1407_, v___x_1398_);
v___x_1409_ = ((size_t)1ULL);
v___x_1410_ = lean_usize_add(v_i_1401_, v___x_1409_);
v_i_1401_ = v___x_1410_;
v_b_1402_ = v___x_1406_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg___boxed(lean_object* v___x_1412_, lean_object* v_as_1413_, lean_object* v_sz_1414_, lean_object* v_i_1415_, lean_object* v_b_1416_, lean_object* v___y_1417_){
_start:
{
uint8_t v___x_2135__boxed_1418_; size_t v_sz_boxed_1419_; size_t v_i_boxed_1420_; lean_object* v_res_1421_; 
v___x_2135__boxed_1418_ = lean_unbox(v___x_1412_);
v_sz_boxed_1419_ = lean_unbox_usize(v_sz_1414_);
lean_dec(v_sz_1414_);
v_i_boxed_1420_ = lean_unbox_usize(v_i_1415_);
lean_dec(v_i_1415_);
v_res_1421_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v___x_2135__boxed_1418_, v_as_1413_, v_sz_boxed_1419_, v_i_boxed_1420_, v_b_1416_);
lean_dec_ref(v_as_1413_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(lean_object* v___y_1422_){
_start:
{
lean_object* v___x_1424_; uint8_t v_closed_1425_; 
v___x_1424_ = lean_st_ref_get(v___y_1422_);
v_closed_1425_ = lean_ctor_get_uint8(v___x_1424_, sizeof(void*)*10);
if (v_closed_1425_ == 0)
{
lean_object* v_producers_1426_; lean_object* v_waiters_1427_; lean_object* v_capacity_1428_; lean_object* v_size_1429_; lean_object* v_buffer_1430_; lean_object* v_write_1431_; lean_object* v_read_1432_; lean_object* v_receivers_1433_; lean_object* v_nextId_1434_; lean_object* v_pos_1435_; lean_object* v___x_1437_; uint8_t v_isShared_1438_; uint8_t v_isSharedCheck_1461_; 
v_producers_1426_ = lean_ctor_get(v___x_1424_, 0);
v_waiters_1427_ = lean_ctor_get(v___x_1424_, 1);
v_capacity_1428_ = lean_ctor_get(v___x_1424_, 2);
v_size_1429_ = lean_ctor_get(v___x_1424_, 3);
v_buffer_1430_ = lean_ctor_get(v___x_1424_, 4);
v_write_1431_ = lean_ctor_get(v___x_1424_, 5);
v_read_1432_ = lean_ctor_get(v___x_1424_, 6);
v_receivers_1433_ = lean_ctor_get(v___x_1424_, 7);
v_nextId_1434_ = lean_ctor_get(v___x_1424_, 8);
v_pos_1435_ = lean_ctor_get(v___x_1424_, 9);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1424_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1437_ = v___x_1424_;
v_isShared_1438_ = v_isSharedCheck_1461_;
goto v_resetjp_1436_;
}
else
{
lean_inc(v_pos_1435_);
lean_inc(v_nextId_1434_);
lean_inc(v_receivers_1433_);
lean_inc(v_read_1432_);
lean_inc(v_write_1431_);
lean_inc(v_buffer_1430_);
lean_inc(v_size_1429_);
lean_inc(v_capacity_1428_);
lean_inc(v_waiters_1427_);
lean_inc(v_producers_1426_);
lean_dec(v___x_1424_);
v___x_1437_ = lean_box(0);
v_isShared_1438_ = v_isSharedCheck_1461_;
goto v_resetjp_1436_;
}
v_resetjp_1436_:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; size_t v_sz_1441_; size_t v___x_1442_; lean_object* v___x_1443_; 
v___x_1439_ = l_Std_Queue_toArray___redArg(v_waiters_1427_);
v___x_1440_ = lean_box(0);
v_sz_1441_ = lean_array_size(v___x_1439_);
v___x_1442_ = ((size_t)0ULL);
v___x_1443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v_closed_1425_, v___x_1439_, v_sz_1441_, v___x_1442_, v___x_1440_);
lean_dec_ref(v___x_1439_);
if (lean_obj_tag(v___x_1443_) == 0)
{
lean_object* v___x_1444_; size_t v_sz_1445_; lean_object* v___x_1446_; 
lean_dec_ref_known(v___x_1443_, 1);
v___x_1444_ = l_Std_Queue_toArray___redArg(v_producers_1426_);
v_sz_1445_ = lean_array_size(v___x_1444_);
v___x_1446_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v_closed_1425_, v___x_1444_, v_sz_1445_, v___x_1442_, v___x_1440_);
lean_dec_ref(v___x_1444_);
if (lean_obj_tag(v___x_1446_) == 0)
{
lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1459_; 
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1446_);
if (v_isSharedCheck_1459_ == 0)
{
lean_object* v_unused_1460_; 
v_unused_1460_ = lean_ctor_get(v___x_1446_, 0);
lean_dec(v_unused_1460_);
v___x_1448_ = v___x_1446_;
v_isShared_1449_ = v_isSharedCheck_1459_;
goto v_resetjp_1447_;
}
else
{
lean_dec(v___x_1446_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1459_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1450_; uint8_t v___x_1451_; lean_object* v___x_1453_; 
v___x_1450_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg___closed__2);
v___x_1451_ = 1;
if (v_isShared_1438_ == 0)
{
lean_ctor_set(v___x_1437_, 1, v___x_1450_);
lean_ctor_set(v___x_1437_, 0, v___x_1450_);
v___x_1453_ = v___x_1437_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v___x_1450_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v___x_1450_);
lean_ctor_set(v_reuseFailAlloc_1458_, 2, v_capacity_1428_);
lean_ctor_set(v_reuseFailAlloc_1458_, 3, v_size_1429_);
lean_ctor_set(v_reuseFailAlloc_1458_, 4, v_buffer_1430_);
lean_ctor_set(v_reuseFailAlloc_1458_, 5, v_write_1431_);
lean_ctor_set(v_reuseFailAlloc_1458_, 6, v_read_1432_);
lean_ctor_set(v_reuseFailAlloc_1458_, 7, v_receivers_1433_);
lean_ctor_set(v_reuseFailAlloc_1458_, 8, v_nextId_1434_);
lean_ctor_set(v_reuseFailAlloc_1458_, 9, v_pos_1435_);
v___x_1453_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
lean_object* v___x_1454_; lean_object* v___x_1456_; 
lean_ctor_set_uint8(v___x_1453_, sizeof(void*)*10, v___x_1451_);
v___x_1454_ = lean_st_ref_swap(v___y_1422_, v___x_1453_);
lean_dec(v___x_1454_);
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 0, v___x_1440_);
v___x_1456_ = v___x_1448_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v___x_1440_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
}
}
else
{
lean_del_object(v___x_1437_);
lean_dec(v_pos_1435_);
lean_dec(v_nextId_1434_);
lean_dec(v_receivers_1433_);
lean_dec(v_read_1432_);
lean_dec(v_write_1431_);
lean_dec_ref(v_buffer_1430_);
lean_dec(v_size_1429_);
lean_dec(v_capacity_1428_);
return v___x_1446_;
}
}
else
{
lean_del_object(v___x_1437_);
lean_dec(v_pos_1435_);
lean_dec(v_nextId_1434_);
lean_dec(v_receivers_1433_);
lean_dec(v_read_1432_);
lean_dec(v_write_1431_);
lean_dec_ref(v_buffer_1430_);
lean_dec(v_size_1429_);
lean_dec(v_capacity_1428_);
lean_dec_ref(v_producers_1426_);
return v___x_1443_;
}
}
}
else
{
uint8_t v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
lean_dec(v___x_1424_);
v___x_1462_ = 1;
v___x_1463_ = lean_box(v___x_1462_);
v___x_1464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1463_);
return v___x_1464_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0___boxed(lean_object* v___y_1465_, lean_object* v___y_1466_){
_start:
{
lean_object* v_res_1467_; 
v_res_1467_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___lam__0(v___y_1465_);
lean_dec(v___y_1465_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(lean_object* v_ch_1469_){
_start:
{
lean_object* v___f_1471_; lean_object* v___x_1472_; 
v___f_1471_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___closed__0));
v___x_1472_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__2___redArg(v_ch_1469_, v___f_1471_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg___boxed(lean_object* v_ch_1473_, lean_object* v_a_1474_){
_start:
{
lean_object* v_res_1475_; 
v_res_1475_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_1473_);
return v_res_1475_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close(lean_object* v_00_u03b1_1476_, lean_object* v_ch_1477_){
_start:
{
lean_object* v___x_1479_; 
v___x_1479_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_1477_);
return v___x_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_close___boxed(lean_object* v_00_u03b1_1480_, lean_object* v_ch_1481_, lean_object* v_a_1482_){
_start:
{
lean_object* v_res_1483_; 
v_res_1483_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close(v_00_u03b1_1480_, v_ch_1481_);
return v_res_1483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(lean_object* v_00_u03b1_1484_, uint8_t v___x_1485_, lean_object* v_as_1486_, size_t v_sz_1487_, size_t v_i_1488_, lean_object* v_b_1489_, lean_object* v___y_1490_){
_start:
{
lean_object* v___x_1492_; 
v___x_1492_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___redArg(v___x_1485_, v_as_1486_, v_sz_1487_, v_i_1488_, v_b_1489_);
return v___x_1492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0___boxed(lean_object* v_00_u03b1_1493_, lean_object* v___x_1494_, lean_object* v_as_1495_, lean_object* v_sz_1496_, lean_object* v_i_1497_, lean_object* v_b_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_){
_start:
{
uint8_t v___x_2237__boxed_1501_; size_t v_sz_boxed_1502_; size_t v_i_boxed_1503_; lean_object* v_res_1504_; 
v___x_2237__boxed_1501_ = lean_unbox(v___x_1494_);
v_sz_boxed_1502_ = lean_unbox_usize(v_sz_1496_);
lean_dec(v_sz_1496_);
v_i_boxed_1503_ = lean_unbox_usize(v_i_1497_);
lean_dec(v_i_1497_);
v_res_1504_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__0(v_00_u03b1_1493_, v___x_2237__boxed_1501_, v_as_1495_, v_sz_boxed_1502_, v_i_boxed_1503_, v_b_1498_, v___y_1499_);
lean_dec(v___y_1499_);
lean_dec_ref(v_as_1495_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(lean_object* v_00_u03b1_1505_, uint8_t v___x_1506_, lean_object* v_as_1507_, size_t v_sz_1508_, size_t v_i_1509_, lean_object* v_b_1510_, lean_object* v___y_1511_){
_start:
{
lean_object* v___x_1513_; 
v___x_1513_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___redArg(v___x_1506_, v_as_1507_, v_sz_1508_, v_i_1509_, v_b_1510_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1___boxed(lean_object* v_00_u03b1_1514_, lean_object* v___x_1515_, lean_object* v_as_1516_, lean_object* v_sz_1517_, lean_object* v_i_1518_, lean_object* v_b_1519_, lean_object* v___y_1520_, lean_object* v___y_1521_){
_start:
{
uint8_t v___x_2248__boxed_1522_; size_t v_sz_boxed_1523_; size_t v_i_boxed_1524_; lean_object* v_res_1525_; 
v___x_2248__boxed_1522_ = lean_unbox(v___x_1515_);
v_sz_boxed_1523_ = lean_unbox_usize(v_sz_1517_);
lean_dec(v_sz_1517_);
v_i_boxed_1524_ = lean_unbox_usize(v_i_1518_);
lean_dec(v_i_1518_);
v_res_1525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_close_spec__1(v_00_u03b1_1514_, v___x_2248__boxed_1522_, v_as_1516_, v_sz_boxed_1523_, v_i_boxed_1524_, v_b_1519_, v___y_1520_);
lean_dec(v___y_1520_);
lean_dec_ref(v_as_1516_);
return v_res_1525_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(lean_object* v___y_1526_){
_start:
{
lean_object* v___x_1528_; uint8_t v_closed_1529_; 
v___x_1528_ = lean_st_ref_get(v___y_1526_);
v_closed_1529_ = lean_ctor_get_uint8(v___x_1528_, sizeof(void*)*10);
lean_dec(v___x_1528_);
return v_closed_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0___boxed(lean_object* v___y_1530_, lean_object* v___y_1531_){
_start:
{
uint8_t v_res_1532_; lean_object* v_r_1533_; 
v_res_1532_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___lam__0(v___y_1530_);
lean_dec(v___y_1530_);
v_r_1533_ = lean_box(v_res_1532_);
return v_r_1533_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(lean_object* v_ch_1535_){
_start:
{
lean_object* v___f_1537_; lean_object* v___x_1538_; 
v___f_1537_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___closed__0));
v___x_1538_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_ch_1535_, v___f_1537_);
return v___x_1538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg___boxed(lean_object* v_ch_1539_, lean_object* v_a_1540_){
_start:
{
lean_object* v_res_1541_; 
v_res_1541_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(v_ch_1539_);
return v_res_1541_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(lean_object* v_00_u03b1_1542_, lean_object* v_ch_1543_){
_start:
{
lean_object* v___x_1545_; uint8_t v___x_1546_; 
v___x_1545_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___redArg(v_ch_1543_);
v___x_1546_ = lean_unbox(v___x_1545_);
lean_dec(v___x_1545_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed___boxed(lean_object* v_00_u03b1_1547_, lean_object* v_ch_1548_, lean_object* v_a_1549_){
_start:
{
uint8_t v_res_1550_; lean_object* v_r_1551_; 
v_res_1550_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isClosed(v_00_u03b1_1547_, v_ch_1548_);
v_r_1551_ = lean_box(v_res_1550_);
return v_r_1551_;
}
}
LEAN_EXPORT lean_struct_o_u8_o l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed(lean_object* v_next_1552_, lean_object* v_slot_1553_){
_start:
{
lean_object* v_value_1554_; lean_object* v_pos_1555_; lean_object* v_remaining_1556_; uint8_t v___x_1557_; 
v_value_1554_ = lean_ctor_get(v_slot_1553_, 0);
v_pos_1555_ = lean_ctor_get(v_slot_1553_, 1);
v_remaining_1556_ = lean_ctor_get(v_slot_1553_, 2);
v___x_1557_ = lean_nat_dec_eq(v_next_1552_, v_pos_1555_);
if (v___x_1557_ == 0)
{
lean_object* v___x_1558_; lean_struct_o_u8_o v___s_1559_; 
v___x_1558_ = lean_box(0);
v___s_1559_.f0 = v___x_1558_;
v___s_1559_.f1 = v___x_1557_;
v___s_1559_.f2 = v_slot_1553_;
return v___s_1559_;
}
else
{
lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1576_; 
lean_inc(v_remaining_1556_);
lean_inc(v_pos_1555_);
lean_inc(v_value_1554_);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_slot_1553_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; lean_object* v_unused_1578_; lean_object* v_unused_1579_; 
v_unused_1577_ = lean_ctor_get(v_slot_1553_, 2);
lean_dec(v_unused_1577_);
v_unused_1578_ = lean_ctor_get(v_slot_1553_, 1);
lean_dec(v_unused_1578_);
v_unused_1579_ = lean_ctor_get(v_slot_1553_, 0);
lean_dec(v_unused_1579_);
v___x_1561_ = v_slot_1553_;
v_isShared_1562_ = v_isSharedCheck_1576_;
goto v_resetjp_1560_;
}
else
{
lean_dec(v_slot_1553_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1576_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1563_; uint8_t v___x_1564_; 
v___x_1563_ = lean_unsigned_to_nat(1u);
v___x_1564_ = lean_nat_dec_eq(v_remaining_1556_, v___x_1563_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1565_; lean_object* v___x_1567_; 
v___x_1565_ = lean_nat_sub(v_remaining_1556_, v___x_1563_);
lean_dec(v_remaining_1556_);
lean_inc(v_value_1554_);
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 2, v___x_1565_);
v___x_1567_ = v___x_1561_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_value_1554_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v_pos_1555_);
lean_ctor_set(v_reuseFailAlloc_1569_, 2, v___x_1565_);
v___x_1567_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
lean_struct_o_u8_o v___s_1568_; 
v___s_1568_.f0 = v_value_1554_;
v___s_1568_.f1 = v___x_1564_;
v___s_1568_.f2 = v___x_1567_;
return v___s_1568_;
}
}
else
{
lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1573_; 
lean_dec(v_remaining_1556_);
v___x_1570_ = lean_box(0);
v___x_1571_ = lean_unsigned_to_nat(0u);
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 2, v___x_1571_);
lean_ctor_set(v___x_1561_, 0, v___x_1570_);
v___x_1573_ = v___x_1561_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_pos_1555_);
lean_ctor_set(v_reuseFailAlloc_1575_, 2, v___x_1571_);
v___x_1573_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
lean_struct_o_u8_o v___s_1574_; 
v___s_1574_.f0 = v_value_1554_;
v___s_1574_.f1 = v___x_1557_;
v___s_1574_.f2 = v___x_1573_;
return v___s_1574_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(lean_object* v_next_1580_, lean_object* v_slot_1581_){
_start:
{
lean_struct_o_u8_o v___r_1582_; lean_object* v___f_1583_; lean_object* v___f_1584_; uint8_t v___f_1585_; lean_object* v___x_1586_; lean_object* v___y_1587_; lean_object* v___y_1588_; 
v___r_1582_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed(v_next_1580_, v_slot_1581_);
v___f_1583_ = v___r_1582_.f2;
v___f_1584_ = v___r_1582_.f0;
v___f_1585_ = v___r_1582_.f1;
v___x_1586_ = lean_box(v___f_1585_);
v___y_1587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1587_, 0, v___f_1584_);
lean_ctor_set(v___y_1587_, 1, v___x_1586_);
v___y_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1588_, 0, v___y_1587_);
lean_ctor_set(v___y_1588_, 1, v___f_1583_);
return v___y_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed___boxed(lean_object* v_next_1589_, lean_object* v_slot_1590_){
_start:
{
lean_struct_o_u8_o v_res_1591_; lean_object* v_r_1592_; 
v_res_1591_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___unboxed(v_next_1589_, v_slot_1590_);
lean_dec(v_next_1589_);
v_r_1592_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_1592_, 0, v_res_1591_.f0);
lean_ctor_set(v_r_1592_, 1, lean_box(v_res_1591_.f1));
lean_ctor_set(v_r_1592_, 2, v_res_1591_.f2);
return v_r_1592_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed(lean_object* v_next_1593_, lean_object* v_slot_1594_){
_start:
{
lean_object* v_res_1595_; 
v_res_1595_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0(v_next_1593_, v_slot_1594_);
lean_dec(v_next_1593_);
return v_res_1595_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(lean_object* v_inst_1596_, lean_object* v_slot_1597_, lean_object* v_next_1598_){
_start:
{
lean_object* v___f_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; 
v___f_1599_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1599_, 0, v_next_1598_);
v___x_1600_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_1600_, 0, lean_box(0));
lean_closure_set(v___x_1600_, 1, lean_box(0));
lean_closure_set(v___x_1600_, 2, lean_box(0));
lean_closure_set(v___x_1600_, 3, v_slot_1597_);
lean_closure_set(v___x_1600_, 4, v___f_1599_);
v___x_1601_ = lean_apply_2(v_inst_1596_, lean_box(0), v___x_1600_);
return v___x_1601_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(lean_object* v_m_1602_, lean_object* v_00_u03b1_1603_, lean_object* v_inst_1604_, lean_object* v_inst_1605_, lean_object* v_slot_1606_, lean_object* v_next_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v___x_1609_; 
v___x_1609_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(v_inst_1605_, v_slot_1606_, v_next_1607_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___boxed(lean_object* v_m_1610_, lean_object* v_00_u03b1_1611_, lean_object* v_inst_1612_, lean_object* v_inst_1613_, lean_object* v_slot_1614_, lean_object* v_next_1615_, lean_object* v_a_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue(v_m_1610_, v_00_u03b1_1611_, v_inst_1612_, v_inst_1613_, v_slot_1614_, v_next_1615_, v_a_1616_);
lean_dec(v_a_1616_);
lean_dec_ref(v_inst_1612_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0(lean_object* v_toApplicative_1618_, lean_object* v_fst_1619_, lean_object* v_a_1620_){
_start:
{
lean_object* v_toPure_1621_; lean_object* v___x_1622_; 
v_toPure_1621_ = lean_ctor_get(v_toApplicative_1618_, 1);
lean_inc(v_toPure_1621_);
lean_dec_ref(v_toApplicative_1618_);
v___x_1622_ = lean_apply_2(v_toPure_1621_, lean_box(0), v_fst_1619_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(lean_object* v_inst_1623_, lean_object* v_toBind_1624_, lean_object* v___f_1625_, lean_object* v_____r_1626_, lean_object* v_st_1627_, lean_object* v___y_1628_){
_start:
{
lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; 
lean_inc(v___y_1628_);
v___x_1629_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_1629_, 0, lean_box(0));
lean_closure_set(v___x_1629_, 1, lean_box(0));
lean_closure_set(v___x_1629_, 2, v___y_1628_);
lean_closure_set(v___x_1629_, 3, v_st_1627_);
v___x_1630_ = lean_apply_2(v_inst_1623_, lean_box(0), v___x_1629_);
v___x_1631_ = lean_apply_4(v_toBind_1624_, lean_box(0), lean_box(0), v___x_1630_, v___f_1625_);
return v___x_1631_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed(lean_object* v_inst_1632_, lean_object* v_toBind_1633_, lean_object* v___f_1634_, lean_object* v_____r_1635_, lean_object* v_st_1636_, lean_object* v___y_1637_){
_start:
{
lean_object* v_res_1638_; 
v_res_1638_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1632_, v_toBind_1633_, v___f_1634_, v_____r_1635_, v_st_1636_, v___y_1637_);
lean_dec(v___y_1637_);
return v_res_1638_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(lean_object* v_snd_1639_, lean_object* v_waiters_1640_, lean_object* v_capacity_1641_, lean_object* v_size_1642_, lean_object* v_buffer_1643_, lean_object* v_write_1644_, lean_object* v_read_1645_, lean_object* v_receivers_1646_, lean_object* v_nextId_1647_, uint8_t v_closed_1648_, lean_object* v_pos_1649_, lean_object* v___f_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; 
v___x_1653_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_1653_, 0, v_snd_1639_);
lean_ctor_set(v___x_1653_, 1, v_waiters_1640_);
lean_ctor_set(v___x_1653_, 2, v_capacity_1641_);
lean_ctor_set(v___x_1653_, 3, v_size_1642_);
lean_ctor_set(v___x_1653_, 4, v_buffer_1643_);
lean_ctor_set(v___x_1653_, 5, v_write_1644_);
lean_ctor_set(v___x_1653_, 6, v_read_1645_);
lean_ctor_set(v___x_1653_, 7, v_receivers_1646_);
lean_ctor_set(v___x_1653_, 8, v_nextId_1647_);
lean_ctor_set(v___x_1653_, 9, v_pos_1649_);
lean_ctor_set_uint8(v___x_1653_, sizeof(void*)*10, v_closed_1648_);
v___x_1654_ = lean_box(0);
lean_inc(v_a_1651_);
v___x_1655_ = lean_apply_3(v___f_1650_, v___x_1654_, v___x_1653_, v_a_1651_);
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed(lean_object* v_snd_1656_, lean_object* v_waiters_1657_, lean_object* v_capacity_1658_, lean_object* v_size_1659_, lean_object* v_buffer_1660_, lean_object* v_write_1661_, lean_object* v_read_1662_, lean_object* v_receivers_1663_, lean_object* v_nextId_1664_, lean_object* v_closed_1665_, lean_object* v_pos_1666_, lean_object* v___f_1667_, lean_object* v_a_1668_, lean_object* v_a_1669_){
_start:
{
uint8_t v_closed_boxed_1670_; lean_object* v_res_1671_; 
v_closed_boxed_1670_ = lean_unbox(v_closed_1665_);
v_res_1671_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2(v_snd_1656_, v_waiters_1657_, v_capacity_1658_, v_size_1659_, v_buffer_1660_, v_write_1661_, v_read_1662_, v_receivers_1663_, v_nextId_1664_, v_closed_boxed_1670_, v_pos_1666_, v___f_1667_, v_a_1668_, v_a_1669_);
lean_dec(v_a_1668_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(lean_object* v_toApplicative_1672_, lean_object* v_inst_1673_, lean_object* v_toBind_1674_, lean_object* v_a_1675_, lean_object* v_a_1676_, uint8_t v___x_1677_, lean_object* v_inst_1678_, lean_object* v_a_1679_){
_start:
{
lean_object* v_fst_1680_; 
v_fst_1680_ = lean_ctor_get(v_a_1679_, 0);
lean_inc(v_fst_1680_);
if (lean_obj_tag(v_fst_1680_) == 1)
{
lean_object* v_snd_1681_; lean_object* v___f_1682_; uint8_t v___x_1683_; 
v_snd_1681_ = lean_ctor_get(v_a_1679_, 1);
lean_inc(v_snd_1681_);
lean_dec_ref(v_a_1679_);
v___f_1682_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1682_, 0, v_toApplicative_1672_);
lean_closure_set(v___f_1682_, 1, v_fst_1680_);
v___x_1683_ = lean_unbox(v_snd_1681_);
lean_dec(v_snd_1681_);
if (v___x_1683_ == 0)
{
lean_object* v___x_1684_; lean_object* v___x_1685_; 
lean_dec(v_inst_1678_);
v___x_1684_ = lean_box(0);
v___x_1685_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1673_, v_toBind_1674_, v___f_1682_, v___x_1684_, v_a_1675_, v_a_1676_);
return v___x_1685_;
}
else
{
lean_object* v___x_1686_; lean_object* v_producers_1687_; lean_object* v_waiters_1688_; lean_object* v_capacity_1689_; lean_object* v_size_1690_; lean_object* v_buffer_1691_; lean_object* v_write_1692_; lean_object* v_read_1693_; lean_object* v_receivers_1694_; lean_object* v_nextId_1695_; uint8_t v_closed_1696_; lean_object* v_pos_1697_; lean_object* v___x_1698_; 
v___x_1686_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_a_1675_);
v_producers_1687_ = lean_ctor_get(v___x_1686_, 0);
v_waiters_1688_ = lean_ctor_get(v___x_1686_, 1);
v_capacity_1689_ = lean_ctor_get(v___x_1686_, 2);
v_size_1690_ = lean_ctor_get(v___x_1686_, 3);
v_buffer_1691_ = lean_ctor_get(v___x_1686_, 4);
v_write_1692_ = lean_ctor_get(v___x_1686_, 5);
v_read_1693_ = lean_ctor_get(v___x_1686_, 6);
v_receivers_1694_ = lean_ctor_get(v___x_1686_, 7);
v_nextId_1695_ = lean_ctor_get(v___x_1686_, 8);
v_closed_1696_ = lean_ctor_get_uint8(v___x_1686_, sizeof(void*)*10);
v_pos_1697_ = lean_ctor_get(v___x_1686_, 9);
lean_inc_ref(v_producers_1687_);
v___x_1698_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1687_);
if (lean_obj_tag(v___x_1698_) == 1)
{
lean_object* v_val_1699_; lean_object* v_fst_1700_; lean_object* v_snd_1701_; lean_object* v___f_1702_; lean_object* v___x_1703_; lean_object* v___f_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
lean_inc(v_pos_1697_);
lean_inc(v_nextId_1695_);
lean_inc(v_receivers_1694_);
lean_inc(v_read_1693_);
lean_inc(v_write_1692_);
lean_inc_ref(v_buffer_1691_);
lean_inc(v_size_1690_);
lean_inc(v_capacity_1689_);
lean_inc_ref(v_waiters_1688_);
lean_dec_ref(v___x_1686_);
v_val_1699_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_val_1699_);
lean_dec_ref_known(v___x_1698_, 1);
v_fst_1700_ = lean_ctor_get(v_val_1699_, 0);
lean_inc(v_fst_1700_);
v_snd_1701_ = lean_ctor_get(v_val_1699_, 1);
lean_inc(v_snd_1701_);
lean_dec(v_val_1699_);
lean_inc(v_toBind_1674_);
v___f_1702_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1702_, 0, v_inst_1673_);
lean_closure_set(v___f_1702_, 1, v_toBind_1674_);
lean_closure_set(v___f_1702_, 2, v___f_1682_);
v___x_1703_ = lean_box(v_closed_1696_);
lean_inc(v_a_1676_);
v___f_1704_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__2___boxed), 14, 13);
lean_closure_set(v___f_1704_, 0, v_snd_1701_);
lean_closure_set(v___f_1704_, 1, v_waiters_1688_);
lean_closure_set(v___f_1704_, 2, v_capacity_1689_);
lean_closure_set(v___f_1704_, 3, v_size_1690_);
lean_closure_set(v___f_1704_, 4, v_buffer_1691_);
lean_closure_set(v___f_1704_, 5, v_write_1692_);
lean_closure_set(v___f_1704_, 6, v_read_1693_);
lean_closure_set(v___f_1704_, 7, v_receivers_1694_);
lean_closure_set(v___f_1704_, 8, v_nextId_1695_);
lean_closure_set(v___f_1704_, 9, v___x_1703_);
lean_closure_set(v___f_1704_, 10, v_pos_1697_);
lean_closure_set(v___f_1704_, 11, v___f_1702_);
lean_closure_set(v___f_1704_, 12, v_a_1676_);
v___x_1705_ = lean_box(v___x_1677_);
v___x_1706_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_1706_, 0, lean_box(0));
lean_closure_set(v___x_1706_, 1, v___x_1705_);
lean_closure_set(v___x_1706_, 2, v_fst_1700_);
v___x_1707_ = lean_apply_2(v_inst_1678_, lean_box(0), v___x_1706_);
v___x_1708_ = lean_apply_4(v_toBind_1674_, lean_box(0), lean_box(0), v___x_1707_, v___f_1704_);
return v___x_1708_;
}
else
{
lean_object* v___x_1709_; lean_object* v___x_1710_; 
lean_dec(v___x_1698_);
lean_dec(v_inst_1678_);
v___x_1709_ = lean_box(0);
v___x_1710_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__1(v_inst_1673_, v_toBind_1674_, v___f_1682_, v___x_1709_, v___x_1686_, v_a_1676_);
return v___x_1710_;
}
}
}
else
{
lean_object* v_toPure_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; 
lean_dec(v_fst_1680_);
lean_dec_ref(v_a_1679_);
lean_dec(v_inst_1678_);
lean_dec_ref(v_a_1675_);
lean_dec(v_toBind_1674_);
lean_dec(v_inst_1673_);
v_toPure_1711_ = lean_ctor_get(v_toApplicative_1672_, 1);
lean_inc(v_toPure_1711_);
lean_dec_ref(v_toApplicative_1672_);
v___x_1712_ = lean_box(0);
v___x_1713_ = lean_apply_2(v_toPure_1711_, lean_box(0), v___x_1712_);
return v___x_1713_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed(lean_object* v_toApplicative_1714_, lean_object* v_inst_1715_, lean_object* v_toBind_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_, lean_object* v___x_1719_, lean_object* v_inst_1720_, lean_object* v_a_1721_){
_start:
{
uint8_t v___x_789__boxed_1722_; lean_object* v_res_1723_; 
v___x_789__boxed_1722_ = lean_unbox(v___x_1719_);
v_res_1723_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3(v_toApplicative_1714_, v_inst_1715_, v_toBind_1716_, v_a_1717_, v_a_1718_, v___x_789__boxed_1722_, v_inst_1720_, v_a_1721_);
lean_dec(v_a_1718_);
return v_res_1723_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4(lean_object* v_inst_1724_, lean_object* v_next_1725_, lean_object* v_toBind_1726_, lean_object* v___f_1727_, lean_object* v_a_1728_){
_start:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; 
v___x_1729_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___redArg(v_inst_1724_, v_a_1728_, v_next_1725_);
v___x_1730_ = lean_apply_4(v_toBind_1726_, lean_box(0), lean_box(0), v___x_1729_, v___f_1727_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(lean_object* v_a_1731_, lean_object* v_toApplicative_1732_, lean_object* v_inst_1733_, lean_object* v_toBind_1734_, lean_object* v_a_1735_, lean_object* v_inst_1736_, lean_object* v_next_1737_, lean_object* v_inst_1738_, uint8_t v_a_1739_){
_start:
{
if (v_a_1739_ == 0)
{
lean_object* v_capacity_1740_; uint8_t v___x_1741_; lean_object* v___x_1742_; lean_object* v___f_1743_; lean_object* v___f_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; 
v_capacity_1740_ = lean_ctor_get(v_a_1731_, 2);
lean_inc(v_capacity_1740_);
v___x_1741_ = 1;
v___x_1742_ = lean_box(v___x_1741_);
lean_inc(v_a_1735_);
lean_inc_n(v_toBind_1734_, 2);
lean_inc_n(v_inst_1733_, 2);
v___f_1743_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_1743_, 0, v_toApplicative_1732_);
lean_closure_set(v___f_1743_, 1, v_inst_1733_);
lean_closure_set(v___f_1743_, 2, v_toBind_1734_);
lean_closure_set(v___f_1743_, 3, v_a_1731_);
lean_closure_set(v___f_1743_, 4, v_a_1735_);
lean_closure_set(v___f_1743_, 5, v___x_1742_);
lean_closure_set(v___f_1743_, 6, v_inst_1736_);
lean_inc(v_next_1737_);
v___f_1744_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1744_, 0, v_inst_1733_);
lean_closure_set(v___f_1744_, 1, v_next_1737_);
lean_closure_set(v___f_1744_, 2, v_toBind_1734_);
lean_closure_set(v___f_1744_, 3, v___f_1743_);
v___x_1745_ = lean_nat_mod(v_next_1737_, v_capacity_1740_);
lean_dec(v_capacity_1740_);
lean_dec(v_next_1737_);
v___x_1746_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_1738_, v_inst_1733_, v___x_1745_, v_a_1735_);
v___x_1747_ = lean_apply_4(v_toBind_1734_, lean_box(0), lean_box(0), v___x_1746_, v___f_1744_);
return v___x_1747_;
}
else
{
lean_object* v_toPure_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
lean_dec_ref(v_inst_1738_);
lean_dec(v_next_1737_);
lean_dec(v_inst_1736_);
lean_dec(v_toBind_1734_);
lean_dec(v_inst_1733_);
lean_dec_ref(v_a_1731_);
v_toPure_1748_ = lean_ctor_get(v_toApplicative_1732_, 1);
lean_inc(v_toPure_1748_);
lean_dec_ref(v_toApplicative_1732_);
v___x_1749_ = lean_box(0);
v___x_1750_ = lean_apply_2(v_toPure_1748_, lean_box(0), v___x_1749_);
return v___x_1750_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed(lean_object* v_a_1751_, lean_object* v_toApplicative_1752_, lean_object* v_inst_1753_, lean_object* v_toBind_1754_, lean_object* v_a_1755_, lean_object* v_inst_1756_, lean_object* v_next_1757_, lean_object* v_inst_1758_, lean_object* v_a_1759_){
_start:
{
uint8_t v_a_boxed_1760_; lean_object* v_res_1761_; 
v_a_boxed_1760_ = lean_unbox(v_a_1759_);
v_res_1761_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5(v_a_1751_, v_toApplicative_1752_, v_inst_1753_, v_toBind_1754_, v_a_1755_, v_inst_1756_, v_next_1757_, v_inst_1758_, v_a_boxed_1760_);
lean_dec(v_a_1755_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(lean_object* v_toApplicative_1762_, lean_object* v_inst_1763_, lean_object* v_toBind_1764_, lean_object* v_a_1765_, lean_object* v_inst_1766_, lean_object* v_next_1767_, lean_object* v_inst_1768_, lean_object* v_a_1769_){
_start:
{
lean_object* v___f_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; 
lean_inc_ref(v_inst_1768_);
lean_inc(v_a_1765_);
lean_inc(v_toBind_1764_);
lean_inc(v_inst_1763_);
v___f_1770_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__5___boxed), 9, 8);
lean_closure_set(v___f_1770_, 0, v_a_1769_);
lean_closure_set(v___f_1770_, 1, v_toApplicative_1762_);
lean_closure_set(v___f_1770_, 2, v_inst_1763_);
lean_closure_set(v___f_1770_, 3, v_toBind_1764_);
lean_closure_set(v___f_1770_, 4, v_a_1765_);
lean_closure_set(v___f_1770_, 5, v_inst_1766_);
lean_closure_set(v___f_1770_, 6, v_next_1767_);
lean_closure_set(v___f_1770_, 7, v_inst_1768_);
v___x_1771_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___redArg(v_inst_1768_, v_inst_1763_, v_a_1765_);
v___x_1772_ = lean_apply_4(v_toBind_1764_, lean_box(0), lean_box(0), v___x_1771_, v___f_1770_);
return v___x_1772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed(lean_object* v_toApplicative_1773_, lean_object* v_inst_1774_, lean_object* v_toBind_1775_, lean_object* v_a_1776_, lean_object* v_inst_1777_, lean_object* v_next_1778_, lean_object* v_inst_1779_, lean_object* v_a_1780_){
_start:
{
lean_object* v_res_1781_; 
v_res_1781_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6(v_toApplicative_1773_, v_inst_1774_, v_toBind_1775_, v_a_1776_, v_inst_1777_, v_next_1778_, v_inst_1779_, v_a_1780_);
lean_dec(v_a_1776_);
return v_res_1781_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(lean_object* v_inst_1782_, lean_object* v_inst_1783_, lean_object* v_inst_1784_, lean_object* v_next_1785_, lean_object* v_a_1786_){
_start:
{
lean_object* v_toApplicative_1787_; lean_object* v_toBind_1788_; lean_object* v___f_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; 
v_toApplicative_1787_ = lean_ctor_get(v_inst_1782_, 0);
lean_inc_ref(v_toApplicative_1787_);
v_toBind_1788_ = lean_ctor_get(v_inst_1782_, 1);
lean_inc_n(v_toBind_1788_, 2);
lean_inc_n(v_a_1786_, 2);
lean_inc(v_inst_1783_);
v___f_1789_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___lam__6___boxed), 8, 7);
lean_closure_set(v___f_1789_, 0, v_toApplicative_1787_);
lean_closure_set(v___f_1789_, 1, v_inst_1783_);
lean_closure_set(v___f_1789_, 2, v_toBind_1788_);
lean_closure_set(v___f_1789_, 3, v_a_1786_);
lean_closure_set(v___f_1789_, 4, v_inst_1784_);
lean_closure_set(v___f_1789_, 5, v_next_1785_);
lean_closure_set(v___f_1789_, 6, v_inst_1782_);
v___x_1790_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1790_, 0, lean_box(0));
lean_closure_set(v___x_1790_, 1, lean_box(0));
lean_closure_set(v___x_1790_, 2, v_a_1786_);
v___x_1791_ = lean_apply_2(v_inst_1783_, lean_box(0), v___x_1790_);
v___x_1792_ = lean_apply_4(v_toBind_1788_, lean_box(0), lean_box(0), v___x_1791_, v___f_1789_);
return v___x_1792_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg___boxed(lean_object* v_inst_1793_, lean_object* v_inst_1794_, lean_object* v_inst_1795_, lean_object* v_next_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_1793_, v_inst_1794_, v_inst_1795_, v_next_1796_, v_a_1797_);
lean_dec(v_a_1797_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(lean_object* v_m_1799_, lean_object* v_00_u03b1_1800_, lean_object* v_inst_1801_, lean_object* v_inst_1802_, lean_object* v_inst_1803_, lean_object* v_next_1804_, lean_object* v_a_1805_){
_start:
{
lean_object* v___x_1806_; 
v___x_1806_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_1801_, v_inst_1802_, v_inst_1803_, v_next_1804_, v_a_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___boxed(lean_object* v_m_1807_, lean_object* v_00_u03b1_1808_, lean_object* v_inst_1809_, lean_object* v_inst_1810_, lean_object* v_inst_1811_, lean_object* v_next_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition(v_m_1807_, v_00_u03b1_1808_, v_inst_1809_, v_inst_1810_, v_inst_1811_, v_next_1812_, v_a_1813_);
lean_dec(v_a_1813_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(lean_object* v_place_1815_, lean_object* v_a_1816_){
_start:
{
lean_object* v___x_1818_; lean_object* v_capacity_1819_; lean_object* v_buffer_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1818_ = lean_st_ref_get(v_a_1816_);
v_capacity_1819_ = lean_ctor_get(v___x_1818_, 2);
lean_inc(v_capacity_1819_);
v_buffer_1820_ = lean_ctor_get(v___x_1818_, 4);
lean_inc_ref(v_buffer_1820_);
lean_dec(v___x_1818_);
v___x_1821_ = lean_nat_mod(v_place_1815_, v_capacity_1819_);
lean_dec(v_capacity_1819_);
v___x_1822_ = lean_array_fget(v_buffer_1820_, v___x_1821_);
lean_dec(v___x_1821_);
lean_dec_ref(v_buffer_1820_);
v___x_1823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg___boxed(lean_object* v_place_1824_, lean_object* v_a_1825_, lean_object* v___y_1826_){
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v_place_1824_, v_a_1825_);
lean_dec(v_a_1825_);
lean_dec(v_place_1824_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(lean_object* v_a_1828_){
_start:
{
lean_object* v___x_1830_; lean_object* v_size_1831_; lean_object* v___x_1832_; uint8_t v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; 
v___x_1830_ = lean_st_ref_get(v_a_1828_);
v_size_1831_ = lean_ctor_get(v___x_1830_, 3);
lean_inc(v_size_1831_);
lean_dec(v___x_1830_);
v___x_1832_ = lean_unsigned_to_nat(0u);
v___x_1833_ = lean_nat_dec_eq(v_size_1831_, v___x_1832_);
lean_dec(v_size_1831_);
v___x_1834_ = lean_box(v___x_1833_);
v___x_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1834_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg___boxed(lean_object* v_a_1836_, lean_object* v___y_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_1836_);
lean_dec(v_a_1836_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(lean_object* v_slot_1839_, lean_object* v_next_1840_){
_start:
{
lean_object* v___x_1842_; lean_object* v_value_1843_; lean_object* v_pos_1844_; lean_object* v_remaining_1845_; lean_object* v_fst_1847_; lean_object* v_snd_1848_; uint8_t v___x_1851_; 
v___x_1842_ = lean_st_ref_take(v_slot_1839_);
v_value_1843_ = lean_ctor_get(v___x_1842_, 0);
v_pos_1844_ = lean_ctor_get(v___x_1842_, 1);
v_remaining_1845_ = lean_ctor_get(v___x_1842_, 2);
v___x_1851_ = lean_nat_dec_eq(v_next_1840_, v_pos_1844_);
if (v___x_1851_ == 0)
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1852_ = lean_box(0);
v___x_1853_ = lean_box(v___x_1851_);
v___x_1854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1854_, 0, v___x_1852_);
lean_ctor_set(v___x_1854_, 1, v___x_1853_);
v_fst_1847_ = v___x_1854_;
v_snd_1848_ = v___x_1842_;
goto v___jp_1846_;
}
else
{
lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1873_; 
lean_inc(v_remaining_1845_);
lean_inc(v_pos_1844_);
lean_inc(v_value_1843_);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1873_ == 0)
{
lean_object* v_unused_1874_; lean_object* v_unused_1875_; lean_object* v_unused_1876_; 
v_unused_1874_ = lean_ctor_get(v___x_1842_, 2);
lean_dec(v_unused_1874_);
v_unused_1875_ = lean_ctor_get(v___x_1842_, 1);
lean_dec(v_unused_1875_);
v_unused_1876_ = lean_ctor_get(v___x_1842_, 0);
lean_dec(v_unused_1876_);
v___x_1856_ = v___x_1842_;
v_isShared_1857_ = v_isSharedCheck_1873_;
goto v_resetjp_1855_;
}
else
{
lean_dec(v___x_1842_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1873_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1858_; uint8_t v___x_1859_; 
v___x_1858_ = lean_unsigned_to_nat(1u);
v___x_1859_ = lean_nat_dec_eq(v_remaining_1845_, v___x_1858_);
if (v___x_1859_ == 0)
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1864_; 
v___x_1860_ = lean_box(v___x_1859_);
lean_inc(v_value_1843_);
v___x_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1861_, 0, v_value_1843_);
lean_ctor_set(v___x_1861_, 1, v___x_1860_);
v___x_1862_ = lean_nat_sub(v_remaining_1845_, v___x_1858_);
lean_dec(v_remaining_1845_);
if (v_isShared_1857_ == 0)
{
lean_ctor_set(v___x_1856_, 2, v___x_1862_);
v___x_1864_ = v___x_1856_;
goto v_reusejp_1863_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v_value_1843_);
lean_ctor_set(v_reuseFailAlloc_1865_, 1, v_pos_1844_);
lean_ctor_set(v_reuseFailAlloc_1865_, 2, v___x_1862_);
v___x_1864_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1863_;
}
v_reusejp_1863_:
{
v_fst_1847_ = v___x_1861_;
v_snd_1848_ = v___x_1864_;
goto v___jp_1846_;
}
}
else
{
lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1871_; 
lean_dec(v_remaining_1845_);
v___x_1866_ = lean_box(v___x_1851_);
v___x_1867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1867_, 0, v_value_1843_);
lean_ctor_set(v___x_1867_, 1, v___x_1866_);
v___x_1868_ = lean_box(0);
v___x_1869_ = lean_unsigned_to_nat(0u);
if (v_isShared_1857_ == 0)
{
lean_ctor_set(v___x_1856_, 2, v___x_1869_);
lean_ctor_set(v___x_1856_, 0, v___x_1868_);
v___x_1871_ = v___x_1856_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1868_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v_pos_1844_);
lean_ctor_set(v_reuseFailAlloc_1872_, 2, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
v_fst_1847_ = v___x_1867_;
v_snd_1848_ = v___x_1871_;
goto v___jp_1846_;
}
}
}
}
v___jp_1846_:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1849_ = lean_st_ref_put(v_slot_1839_, v_snd_1848_);
v___x_1850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1850_, 0, v_fst_1847_);
return v___x_1850_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg___boxed(lean_object* v_slot_1877_, lean_object* v_next_1878_, lean_object* v___y_1879_){
_start:
{
lean_object* v_res_1880_; 
v_res_1880_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_slot_1877_, v_next_1878_);
lean_dec(v_next_1878_);
lean_dec(v_slot_1877_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(lean_object* v_next_1881_, lean_object* v_a_1882_){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v_a_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1955_; 
v___x_1884_ = lean_st_ref_get(v_a_1882_);
v___x_1885_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_1882_);
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1955_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1888_ = v___x_1885_;
v_isShared_1889_ = v_isSharedCheck_1955_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_a_1886_);
lean_dec(v___x_1885_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1955_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
uint8_t v___x_1890_; 
v___x_1890_ = lean_unbox(v_a_1886_);
lean_dec(v_a_1886_);
if (v___x_1890_ == 0)
{
lean_object* v_capacity_1891_; uint8_t v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v_a_1895_; lean_object* v___x_1896_; lean_object* v_a_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1950_; 
lean_del_object(v___x_1888_);
v_capacity_1891_ = lean_ctor_get(v___x_1884_, 2);
v___x_1892_ = 1;
v___x_1893_ = lean_nat_mod(v_next_1881_, v_capacity_1891_);
v___x_1894_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v___x_1893_, v_a_1882_);
lean_dec(v___x_1893_);
v_a_1895_ = lean_ctor_get(v___x_1894_, 0);
lean_inc(v_a_1895_);
lean_dec_ref(v___x_1894_);
v___x_1896_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_a_1895_, v_next_1881_);
lean_dec(v_a_1895_);
v_a_1897_ = lean_ctor_get(v___x_1896_, 0);
v_isSharedCheck_1950_ = !lean_is_exclusive(v___x_1896_);
if (v_isSharedCheck_1950_ == 0)
{
v___x_1899_ = v___x_1896_;
v_isShared_1900_ = v_isSharedCheck_1950_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_a_1897_);
lean_dec(v___x_1896_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1950_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v_fst_1901_; 
v_fst_1901_ = lean_ctor_get(v_a_1897_, 0);
lean_inc(v_fst_1901_);
if (lean_obj_tag(v_fst_1901_) == 1)
{
lean_object* v_snd_1902_; lean_object* v_st_1904_; lean_object* v___y_1905_; uint8_t v___x_1910_; 
v_snd_1902_ = lean_ctor_get(v_a_1897_, 1);
lean_inc(v_snd_1902_);
lean_dec(v_a_1897_);
v___x_1910_ = lean_unbox(v_snd_1902_);
lean_dec(v_snd_1902_);
if (v___x_1910_ == 0)
{
v_st_1904_ = v___x_1884_;
v___y_1905_ = v_a_1882_;
goto v___jp_1903_;
}
else
{
lean_object* v___x_1911_; lean_object* v_producers_1912_; lean_object* v_waiters_1913_; lean_object* v_capacity_1914_; lean_object* v_size_1915_; lean_object* v_buffer_1916_; lean_object* v_write_1917_; lean_object* v_read_1918_; lean_object* v_receivers_1919_; lean_object* v_nextId_1920_; uint8_t v_closed_1921_; lean_object* v_pos_1922_; lean_object* v___x_1923_; 
v___x_1911_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v___x_1884_);
v_producers_1912_ = lean_ctor_get(v___x_1911_, 0);
v_waiters_1913_ = lean_ctor_get(v___x_1911_, 1);
v_capacity_1914_ = lean_ctor_get(v___x_1911_, 2);
v_size_1915_ = lean_ctor_get(v___x_1911_, 3);
v_buffer_1916_ = lean_ctor_get(v___x_1911_, 4);
v_write_1917_ = lean_ctor_get(v___x_1911_, 5);
v_read_1918_ = lean_ctor_get(v___x_1911_, 6);
v_receivers_1919_ = lean_ctor_get(v___x_1911_, 7);
v_nextId_1920_ = lean_ctor_get(v___x_1911_, 8);
v_closed_1921_ = lean_ctor_get_uint8(v___x_1911_, sizeof(void*)*10);
v_pos_1922_ = lean_ctor_get(v___x_1911_, 9);
lean_inc_ref(v_producers_1912_);
v___x_1923_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_1912_);
if (lean_obj_tag(v___x_1923_) == 1)
{
lean_object* v___x_1925_; uint8_t v_isShared_1926_; uint8_t v_isSharedCheck_1935_; 
lean_inc(v_pos_1922_);
lean_inc(v_nextId_1920_);
lean_inc(v_receivers_1919_);
lean_inc(v_read_1918_);
lean_inc(v_write_1917_);
lean_inc_ref(v_buffer_1916_);
lean_inc(v_size_1915_);
lean_inc(v_capacity_1914_);
lean_inc_ref(v_waiters_1913_);
v_isSharedCheck_1935_ = !lean_is_exclusive(v___x_1911_);
if (v_isSharedCheck_1935_ == 0)
{
lean_object* v_unused_1936_; lean_object* v_unused_1937_; lean_object* v_unused_1938_; lean_object* v_unused_1939_; lean_object* v_unused_1940_; lean_object* v_unused_1941_; lean_object* v_unused_1942_; lean_object* v_unused_1943_; lean_object* v_unused_1944_; lean_object* v_unused_1945_; 
v_unused_1936_ = lean_ctor_get(v___x_1911_, 9);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v___x_1911_, 8);
lean_dec(v_unused_1937_);
v_unused_1938_ = lean_ctor_get(v___x_1911_, 7);
lean_dec(v_unused_1938_);
v_unused_1939_ = lean_ctor_get(v___x_1911_, 6);
lean_dec(v_unused_1939_);
v_unused_1940_ = lean_ctor_get(v___x_1911_, 5);
lean_dec(v_unused_1940_);
v_unused_1941_ = lean_ctor_get(v___x_1911_, 4);
lean_dec(v_unused_1941_);
v_unused_1942_ = lean_ctor_get(v___x_1911_, 3);
lean_dec(v_unused_1942_);
v_unused_1943_ = lean_ctor_get(v___x_1911_, 2);
lean_dec(v_unused_1943_);
v_unused_1944_ = lean_ctor_get(v___x_1911_, 1);
lean_dec(v_unused_1944_);
v_unused_1945_ = lean_ctor_get(v___x_1911_, 0);
lean_dec(v_unused_1945_);
v___x_1925_ = v___x_1911_;
v_isShared_1926_ = v_isSharedCheck_1935_;
goto v_resetjp_1924_;
}
else
{
lean_dec(v___x_1911_);
v___x_1925_ = lean_box(0);
v_isShared_1926_ = v_isSharedCheck_1935_;
goto v_resetjp_1924_;
}
v_resetjp_1924_:
{
lean_object* v_val_1927_; lean_object* v_fst_1928_; lean_object* v_snd_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1933_; 
v_val_1927_ = lean_ctor_get(v___x_1923_, 0);
lean_inc(v_val_1927_);
lean_dec_ref_known(v___x_1923_, 1);
v_fst_1928_ = lean_ctor_get(v_val_1927_, 0);
lean_inc(v_fst_1928_);
v_snd_1929_ = lean_ctor_get(v_val_1927_, 1);
lean_inc(v_snd_1929_);
lean_dec(v_val_1927_);
v___x_1930_ = lean_box(v___x_1892_);
v___x_1931_ = lean_io_promise_resolve(v___x_1930_, v_fst_1928_);
lean_dec(v_fst_1928_);
if (v_isShared_1926_ == 0)
{
lean_ctor_set(v___x_1925_, 0, v_snd_1929_);
v___x_1933_ = v___x_1925_;
goto v_reusejp_1932_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v_snd_1929_);
lean_ctor_set(v_reuseFailAlloc_1934_, 1, v_waiters_1913_);
lean_ctor_set(v_reuseFailAlloc_1934_, 2, v_capacity_1914_);
lean_ctor_set(v_reuseFailAlloc_1934_, 3, v_size_1915_);
lean_ctor_set(v_reuseFailAlloc_1934_, 4, v_buffer_1916_);
lean_ctor_set(v_reuseFailAlloc_1934_, 5, v_write_1917_);
lean_ctor_set(v_reuseFailAlloc_1934_, 6, v_read_1918_);
lean_ctor_set(v_reuseFailAlloc_1934_, 7, v_receivers_1919_);
lean_ctor_set(v_reuseFailAlloc_1934_, 8, v_nextId_1920_);
lean_ctor_set(v_reuseFailAlloc_1934_, 9, v_pos_1922_);
lean_ctor_set_uint8(v_reuseFailAlloc_1934_, sizeof(void*)*10, v_closed_1921_);
v___x_1933_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1932_;
}
v_reusejp_1932_:
{
v_st_1904_ = v___x_1933_;
v___y_1905_ = v_a_1882_;
goto v___jp_1903_;
}
}
}
else
{
lean_dec(v___x_1923_);
v_st_1904_ = v___x_1911_;
v___y_1905_ = v_a_1882_;
goto v___jp_1903_;
}
}
v___jp_1903_:
{
lean_object* v___x_1906_; lean_object* v___x_1908_; 
v___x_1906_ = lean_st_ref_swap(v___y_1905_, v_st_1904_);
lean_dec(v___x_1906_);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v_fst_1901_);
v___x_1908_ = v___x_1899_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v_fst_1901_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
else
{
lean_object* v___x_1946_; lean_object* v___x_1948_; 
lean_dec(v_fst_1901_);
lean_dec(v_a_1897_);
lean_dec(v___x_1884_);
v___x_1946_ = lean_box(0);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v___x_1946_);
v___x_1948_ = v___x_1899_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
return v___x_1948_;
}
}
}
}
else
{
lean_object* v___x_1951_; lean_object* v___x_1953_; 
lean_dec(v___x_1884_);
v___x_1951_ = lean_box(0);
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 0, v___x_1951_);
v___x_1953_ = v___x_1888_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v___x_1951_);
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
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg___boxed(lean_object* v_next_1956_, lean_object* v_a_1957_, lean_object* v___y_1958_){
_start:
{
lean_object* v_res_1959_; 
v_res_1959_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_next_1956_, v_a_1957_);
lean_dec(v_a_1957_);
lean_dec(v_next_1956_);
return v_res_1959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(lean_object* v_fst_1960_, lean_object* v_snd_1961_, lean_object* v___y_1962_){
_start:
{
lean_object* v_size_1964_; lean_object* v_pos_1965_; uint8_t v___x_1969_; 
v_size_1964_ = lean_ctor_get(v_fst_1960_, 3);
v_pos_1965_ = lean_ctor_get(v_fst_1960_, 9);
v___x_1969_ = lean_nat_dec_lt(v_snd_1961_, v_pos_1965_);
if (v___x_1969_ == 0)
{
goto v___jp_1966_;
}
else
{
lean_object* v___x_1970_; uint8_t v___x_1971_; 
v___x_1970_ = lean_unsigned_to_nat(0u);
v___x_1971_ = lean_nat_dec_lt(v___x_1970_, v_size_1964_);
if (v___x_1971_ == 0)
{
goto v___jp_1966_;
}
else
{
lean_object* v___x_1972_; 
v___x_1972_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_snd_1961_, v___y_1962_);
if (lean_obj_tag(v___x_1972_) == 0)
{
lean_object* v_a_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_1985_; 
v_a_1973_ = lean_ctor_get(v___x_1972_, 0);
v_isSharedCheck_1985_ = !lean_is_exclusive(v___x_1972_);
if (v_isSharedCheck_1985_ == 0)
{
v___x_1975_ = v___x_1972_;
v_isShared_1976_ = v_isSharedCheck_1985_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_a_1973_);
lean_dec(v___x_1972_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_1985_;
goto v_resetjp_1974_;
}
v_resetjp_1974_:
{
if (lean_obj_tag(v_a_1973_) == 1)
{
lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; 
lean_dec_ref_known(v_a_1973_, 1);
lean_del_object(v___x_1975_);
lean_dec_ref(v_fst_1960_);
v___x_1977_ = lean_st_ref_get(v___y_1962_);
v___x_1978_ = lean_unsigned_to_nat(1u);
v___x_1979_ = lean_nat_add(v_snd_1961_, v___x_1978_);
lean_dec(v_snd_1961_);
v_fst_1960_ = v___x_1977_;
v_snd_1961_ = v___x_1979_;
goto _start;
}
else
{
lean_object* v___x_1981_; lean_object* v___x_1983_; 
lean_dec(v_a_1973_);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v_fst_1960_);
lean_ctor_set(v___x_1981_, 1, v_snd_1961_);
if (v_isShared_1976_ == 0)
{
lean_ctor_set(v___x_1975_, 0, v___x_1981_);
v___x_1983_ = v___x_1975_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v___x_1981_);
v___x_1983_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
return v___x_1983_;
}
}
}
}
else
{
lean_object* v_a_1986_; lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_1993_; 
lean_dec(v_snd_1961_);
lean_dec_ref(v_fst_1960_);
v_a_1986_ = lean_ctor_get(v___x_1972_, 0);
v_isSharedCheck_1993_ = !lean_is_exclusive(v___x_1972_);
if (v_isSharedCheck_1993_ == 0)
{
v___x_1988_ = v___x_1972_;
v_isShared_1989_ = v_isSharedCheck_1993_;
goto v_resetjp_1987_;
}
else
{
lean_inc(v_a_1986_);
lean_dec(v___x_1972_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_1993_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v___x_1991_; 
if (v_isShared_1989_ == 0)
{
v___x_1991_ = v___x_1988_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1992_; 
v_reuseFailAlloc_1992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1992_, 0, v_a_1986_);
v___x_1991_ = v_reuseFailAlloc_1992_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
return v___x_1991_;
}
}
}
}
}
v___jp_1966_:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1967_, 0, v_fst_1960_);
lean_ctor_set(v___x_1967_, 1, v_snd_1961_);
v___x_1968_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
return v___x_1968_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg___boxed(lean_object* v_fst_1994_, lean_object* v_snd_1995_, lean_object* v___y_1996_, lean_object* v___y_1997_){
_start:
{
lean_object* v_res_1998_; 
v_res_1998_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(v_fst_1994_, v_snd_1995_, v___y_1996_);
lean_dec(v___y_1996_);
return v_res_1998_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(lean_object* v_t_1999_, lean_object* v_k_2000_){
_start:
{
if (lean_obj_tag(v_t_1999_) == 0)
{
lean_object* v_k_2001_; lean_object* v_v_2002_; lean_object* v_l_2003_; lean_object* v_r_2004_; uint8_t v___x_2005_; 
v_k_2001_ = lean_ctor_get(v_t_1999_, 1);
v_v_2002_ = lean_ctor_get(v_t_1999_, 2);
v_l_2003_ = lean_ctor_get(v_t_1999_, 3);
v_r_2004_ = lean_ctor_get(v_t_1999_, 4);
v___x_2005_ = lean_nat_dec_lt(v_k_2000_, v_k_2001_);
if (v___x_2005_ == 0)
{
uint8_t v___x_2006_; 
v___x_2006_ = lean_nat_dec_eq(v_k_2000_, v_k_2001_);
if (v___x_2006_ == 0)
{
v_t_1999_ = v_r_2004_;
goto _start;
}
else
{
lean_object* v___x_2008_; 
lean_inc(v_v_2002_);
v___x_2008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2008_, 0, v_v_2002_);
return v___x_2008_;
}
}
else
{
v_t_1999_ = v_l_2003_;
goto _start;
}
}
else
{
lean_object* v___x_2010_; 
v___x_2010_ = lean_box(0);
return v___x_2010_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg___boxed(lean_object* v_t_2011_, lean_object* v_k_2012_){
_start:
{
lean_object* v_res_2013_; 
v_res_2013_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_t_2011_, v_k_2012_);
lean_dec(v_k_2012_);
lean_dec(v_t_2011_);
return v_res_2013_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(lean_object* v_k_2014_, lean_object* v_t_2015_){
_start:
{
if (lean_obj_tag(v_t_2015_) == 0)
{
lean_object* v_k_2016_; lean_object* v_v_2017_; lean_object* v_l_2018_; lean_object* v_r_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2674_; 
v_k_2016_ = lean_ctor_get(v_t_2015_, 1);
v_v_2017_ = lean_ctor_get(v_t_2015_, 2);
v_l_2018_ = lean_ctor_get(v_t_2015_, 3);
v_r_2019_ = lean_ctor_get(v_t_2015_, 4);
v_isSharedCheck_2674_ = !lean_is_exclusive(v_t_2015_);
if (v_isSharedCheck_2674_ == 0)
{
lean_object* v_unused_2675_; 
v_unused_2675_ = lean_ctor_get(v_t_2015_, 0);
lean_dec(v_unused_2675_);
v___x_2021_ = v_t_2015_;
v_isShared_2022_ = v_isSharedCheck_2674_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_r_2019_);
lean_inc(v_l_2018_);
lean_inc(v_v_2017_);
lean_inc(v_k_2016_);
lean_dec(v_t_2015_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2674_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
uint8_t v___x_2023_; 
v___x_2023_ = lean_nat_dec_lt(v_k_2014_, v_k_2016_);
if (v___x_2023_ == 0)
{
uint8_t v___x_2024_; 
v___x_2024_ = lean_nat_dec_eq(v_k_2014_, v_k_2016_);
if (v___x_2024_ == 0)
{
lean_object* v_impl_2025_; lean_object* v___x_2026_; 
v_impl_2025_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2014_, v_r_2019_);
v___x_2026_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2025_) == 0)
{
if (lean_obj_tag(v_l_2018_) == 0)
{
lean_object* v_size_2027_; lean_object* v_size_2028_; lean_object* v_k_2029_; lean_object* v_v_2030_; lean_object* v_l_2031_; lean_object* v_r_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; uint8_t v___x_2035_; 
v_size_2027_ = lean_ctor_get(v_impl_2025_, 0);
v_size_2028_ = lean_ctor_get(v_l_2018_, 0);
v_k_2029_ = lean_ctor_get(v_l_2018_, 1);
v_v_2030_ = lean_ctor_get(v_l_2018_, 2);
v_l_2031_ = lean_ctor_get(v_l_2018_, 3);
v_r_2032_ = lean_ctor_get(v_l_2018_, 4);
lean_inc(v_r_2032_);
v___x_2033_ = lean_unsigned_to_nat(3u);
v___x_2034_ = lean_nat_mul(v___x_2033_, v_size_2027_);
v___x_2035_ = lean_nat_dec_lt(v___x_2034_, v_size_2028_);
lean_dec(v___x_2034_);
if (v___x_2035_ == 0)
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2039_; 
lean_dec(v_r_2032_);
v___x_2036_ = lean_nat_add(v___x_2026_, v_size_2028_);
v___x_2037_ = lean_nat_add(v___x_2036_, v_size_2027_);
lean_dec(v___x_2036_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_impl_2025_);
lean_ctor_set(v___x_2021_, 0, v___x_2037_);
v___x_2039_ = v___x_2021_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v___x_2037_);
lean_ctor_set(v_reuseFailAlloc_2040_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2040_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2040_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2040_, 4, v_impl_2025_);
v___x_2039_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
return v___x_2039_;
}
}
else
{
lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2106_; 
lean_inc(v_l_2031_);
lean_inc(v_v_2030_);
lean_inc(v_k_2029_);
lean_inc(v_size_2028_);
v_isSharedCheck_2106_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2106_ == 0)
{
lean_object* v_unused_2107_; lean_object* v_unused_2108_; lean_object* v_unused_2109_; lean_object* v_unused_2110_; lean_object* v_unused_2111_; 
v_unused_2107_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2107_);
v_unused_2108_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2108_);
v_unused_2109_ = lean_ctor_get(v_l_2018_, 2);
lean_dec(v_unused_2109_);
v_unused_2110_ = lean_ctor_get(v_l_2018_, 1);
lean_dec(v_unused_2110_);
v_unused_2111_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2111_);
v___x_2042_ = v_l_2018_;
v_isShared_2043_ = v_isSharedCheck_2106_;
goto v_resetjp_2041_;
}
else
{
lean_dec(v_l_2018_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2106_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
lean_object* v_size_2044_; lean_object* v_size_2045_; lean_object* v_k_2046_; lean_object* v_v_2047_; lean_object* v_l_2048_; lean_object* v_r_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; uint8_t v___x_2052_; 
v_size_2044_ = lean_ctor_get(v_l_2031_, 0);
v_size_2045_ = lean_ctor_get(v_r_2032_, 0);
v_k_2046_ = lean_ctor_get(v_r_2032_, 1);
v_v_2047_ = lean_ctor_get(v_r_2032_, 2);
v_l_2048_ = lean_ctor_get(v_r_2032_, 3);
v_r_2049_ = lean_ctor_get(v_r_2032_, 4);
v___x_2050_ = lean_unsigned_to_nat(2u);
v___x_2051_ = lean_nat_mul(v___x_2050_, v_size_2044_);
v___x_2052_ = lean_nat_dec_lt(v_size_2045_, v___x_2051_);
lean_dec(v___x_2051_);
if (v___x_2052_ == 0)
{
lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2081_; 
lean_inc(v_r_2049_);
lean_inc(v_l_2048_);
lean_inc(v_v_2047_);
lean_inc(v_k_2046_);
v_isSharedCheck_2081_ = !lean_is_exclusive(v_r_2032_);
if (v_isSharedCheck_2081_ == 0)
{
lean_object* v_unused_2082_; lean_object* v_unused_2083_; lean_object* v_unused_2084_; lean_object* v_unused_2085_; lean_object* v_unused_2086_; 
v_unused_2082_ = lean_ctor_get(v_r_2032_, 4);
lean_dec(v_unused_2082_);
v_unused_2083_ = lean_ctor_get(v_r_2032_, 3);
lean_dec(v_unused_2083_);
v_unused_2084_ = lean_ctor_get(v_r_2032_, 2);
lean_dec(v_unused_2084_);
v_unused_2085_ = lean_ctor_get(v_r_2032_, 1);
lean_dec(v_unused_2085_);
v_unused_2086_ = lean_ctor_get(v_r_2032_, 0);
lean_dec(v_unused_2086_);
v___x_2054_ = v_r_2032_;
v_isShared_2055_ = v_isSharedCheck_2081_;
goto v_resetjp_2053_;
}
else
{
lean_dec(v_r_2032_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2081_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___y_2059_; lean_object* v___y_2060_; lean_object* v___y_2061_; lean_object* v___x_2069_; lean_object* v___y_2071_; 
v___x_2056_ = lean_nat_add(v___x_2026_, v_size_2028_);
lean_dec(v_size_2028_);
v___x_2057_ = lean_nat_add(v___x_2056_, v_size_2027_);
lean_dec(v___x_2056_);
v___x_2069_ = lean_nat_add(v___x_2026_, v_size_2044_);
if (lean_obj_tag(v_l_2048_) == 0)
{
lean_object* v_size_2079_; 
v_size_2079_ = lean_ctor_get(v_l_2048_, 0);
lean_inc(v_size_2079_);
v___y_2071_ = v_size_2079_;
goto v___jp_2070_;
}
else
{
lean_object* v___x_2080_; 
v___x_2080_ = lean_unsigned_to_nat(0u);
v___y_2071_ = v___x_2080_;
goto v___jp_2070_;
}
v___jp_2058_:
{
lean_object* v___x_2062_; lean_object* v___x_2064_; 
v___x_2062_ = lean_nat_add(v___y_2059_, v___y_2061_);
lean_dec(v___y_2061_);
lean_dec(v___y_2059_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 4, v_impl_2025_);
lean_ctor_set(v___x_2054_, 3, v_r_2049_);
lean_ctor_set(v___x_2054_, 2, v_v_2017_);
lean_ctor_set(v___x_2054_, 1, v_k_2016_);
lean_ctor_set(v___x_2054_, 0, v___x_2062_);
v___x_2064_ = v___x_2054_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v___x_2062_);
lean_ctor_set(v_reuseFailAlloc_2068_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2068_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2068_, 3, v_r_2049_);
lean_ctor_set(v_reuseFailAlloc_2068_, 4, v_impl_2025_);
v___x_2064_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
lean_object* v___x_2066_; 
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 4, v___x_2064_);
lean_ctor_set(v___x_2042_, 3, v___y_2060_);
lean_ctor_set(v___x_2042_, 2, v_v_2047_);
lean_ctor_set(v___x_2042_, 1, v_k_2046_);
lean_ctor_set(v___x_2042_, 0, v___x_2057_);
v___x_2066_ = v___x_2042_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v___x_2057_);
lean_ctor_set(v_reuseFailAlloc_2067_, 1, v_k_2046_);
lean_ctor_set(v_reuseFailAlloc_2067_, 2, v_v_2047_);
lean_ctor_set(v_reuseFailAlloc_2067_, 3, v___y_2060_);
lean_ctor_set(v_reuseFailAlloc_2067_, 4, v___x_2064_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
v___jp_2070_:
{
lean_object* v___x_2072_; lean_object* v___x_2074_; 
v___x_2072_ = lean_nat_add(v___x_2069_, v___y_2071_);
lean_dec(v___y_2071_);
lean_dec(v___x_2069_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_l_2048_);
lean_ctor_set(v___x_2021_, 3, v_l_2031_);
lean_ctor_set(v___x_2021_, 2, v_v_2030_);
lean_ctor_set(v___x_2021_, 1, v_k_2029_);
lean_ctor_set(v___x_2021_, 0, v___x_2072_);
v___x_2074_ = v___x_2021_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2078_; 
v_reuseFailAlloc_2078_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2078_, 0, v___x_2072_);
lean_ctor_set(v_reuseFailAlloc_2078_, 1, v_k_2029_);
lean_ctor_set(v_reuseFailAlloc_2078_, 2, v_v_2030_);
lean_ctor_set(v_reuseFailAlloc_2078_, 3, v_l_2031_);
lean_ctor_set(v_reuseFailAlloc_2078_, 4, v_l_2048_);
v___x_2074_ = v_reuseFailAlloc_2078_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
lean_object* v___x_2075_; 
v___x_2075_ = lean_nat_add(v___x_2026_, v_size_2027_);
if (lean_obj_tag(v_r_2049_) == 0)
{
lean_object* v_size_2076_; 
v_size_2076_ = lean_ctor_get(v_r_2049_, 0);
lean_inc(v_size_2076_);
v___y_2059_ = v___x_2075_;
v___y_2060_ = v___x_2074_;
v___y_2061_ = v_size_2076_;
goto v___jp_2058_;
}
else
{
lean_object* v___x_2077_; 
v___x_2077_ = lean_unsigned_to_nat(0u);
v___y_2059_ = v___x_2075_;
v___y_2060_ = v___x_2074_;
v___y_2061_ = v___x_2077_;
goto v___jp_2058_;
}
}
}
}
}
else
{
lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2092_; 
lean_del_object(v___x_2021_);
v___x_2087_ = lean_nat_add(v___x_2026_, v_size_2028_);
lean_dec(v_size_2028_);
v___x_2088_ = lean_nat_add(v___x_2087_, v_size_2027_);
lean_dec(v___x_2087_);
v___x_2089_ = lean_nat_add(v___x_2026_, v_size_2027_);
v___x_2090_ = lean_nat_add(v___x_2089_, v_size_2045_);
lean_dec(v___x_2089_);
lean_inc_ref(v_impl_2025_);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 4, v_impl_2025_);
lean_ctor_set(v___x_2042_, 3, v_r_2032_);
lean_ctor_set(v___x_2042_, 2, v_v_2017_);
lean_ctor_set(v___x_2042_, 1, v_k_2016_);
lean_ctor_set(v___x_2042_, 0, v___x_2090_);
v___x_2092_ = v___x_2042_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v___x_2090_);
lean_ctor_set(v_reuseFailAlloc_2105_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2105_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2105_, 3, v_r_2032_);
lean_ctor_set(v_reuseFailAlloc_2105_, 4, v_impl_2025_);
v___x_2092_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2099_; 
v_isSharedCheck_2099_ = !lean_is_exclusive(v_impl_2025_);
if (v_isSharedCheck_2099_ == 0)
{
lean_object* v_unused_2100_; lean_object* v_unused_2101_; lean_object* v_unused_2102_; lean_object* v_unused_2103_; lean_object* v_unused_2104_; 
v_unused_2100_ = lean_ctor_get(v_impl_2025_, 4);
lean_dec(v_unused_2100_);
v_unused_2101_ = lean_ctor_get(v_impl_2025_, 3);
lean_dec(v_unused_2101_);
v_unused_2102_ = lean_ctor_get(v_impl_2025_, 2);
lean_dec(v_unused_2102_);
v_unused_2103_ = lean_ctor_get(v_impl_2025_, 1);
lean_dec(v_unused_2103_);
v_unused_2104_ = lean_ctor_get(v_impl_2025_, 0);
lean_dec(v_unused_2104_);
v___x_2094_ = v_impl_2025_;
v_isShared_2095_ = v_isSharedCheck_2099_;
goto v_resetjp_2093_;
}
else
{
lean_dec(v_impl_2025_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2099_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2097_; 
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 4, v___x_2092_);
lean_ctor_set(v___x_2094_, 3, v_l_2031_);
lean_ctor_set(v___x_2094_, 2, v_v_2030_);
lean_ctor_set(v___x_2094_, 1, v_k_2029_);
lean_ctor_set(v___x_2094_, 0, v___x_2088_);
v___x_2097_ = v___x_2094_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_2088_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_k_2029_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v_v_2030_);
lean_ctor_set(v_reuseFailAlloc_2098_, 3, v_l_2031_);
lean_ctor_set(v_reuseFailAlloc_2098_, 4, v___x_2092_);
v___x_2097_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
return v___x_2097_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2112_; lean_object* v___x_2113_; lean_object* v___x_2115_; 
v_size_2112_ = lean_ctor_get(v_impl_2025_, 0);
v___x_2113_ = lean_nat_add(v___x_2026_, v_size_2112_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_impl_2025_);
lean_ctor_set(v___x_2021_, 0, v___x_2113_);
v___x_2115_ = v___x_2021_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v___x_2113_);
lean_ctor_set(v_reuseFailAlloc_2116_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2116_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2116_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2116_, 4, v_impl_2025_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
else
{
if (lean_obj_tag(v_l_2018_) == 0)
{
lean_object* v_l_2117_; 
v_l_2117_ = lean_ctor_get(v_l_2018_, 3);
if (lean_obj_tag(v_l_2117_) == 0)
{
lean_object* v_r_2118_; 
lean_inc_ref(v_l_2117_);
v_r_2118_ = lean_ctor_get(v_l_2018_, 4);
lean_inc(v_r_2118_);
if (lean_obj_tag(v_r_2118_) == 0)
{
lean_object* v_size_2119_; lean_object* v_k_2120_; lean_object* v_v_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2134_; 
v_size_2119_ = lean_ctor_get(v_l_2018_, 0);
v_k_2120_ = lean_ctor_get(v_l_2018_, 1);
v_v_2121_ = lean_ctor_get(v_l_2018_, 2);
v_isSharedCheck_2134_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2134_ == 0)
{
lean_object* v_unused_2135_; lean_object* v_unused_2136_; 
v_unused_2135_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2135_);
v_unused_2136_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2136_);
v___x_2123_ = v_l_2018_;
v_isShared_2124_ = v_isSharedCheck_2134_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_v_2121_);
lean_inc(v_k_2120_);
lean_inc(v_size_2119_);
lean_dec(v_l_2018_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2134_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v_size_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2129_; 
v_size_2125_ = lean_ctor_get(v_r_2118_, 0);
v___x_2126_ = lean_nat_add(v___x_2026_, v_size_2119_);
lean_dec(v_size_2119_);
v___x_2127_ = lean_nat_add(v___x_2026_, v_size_2125_);
if (v_isShared_2124_ == 0)
{
lean_ctor_set(v___x_2123_, 4, v_impl_2025_);
lean_ctor_set(v___x_2123_, 3, v_r_2118_);
lean_ctor_set(v___x_2123_, 2, v_v_2017_);
lean_ctor_set(v___x_2123_, 1, v_k_2016_);
lean_ctor_set(v___x_2123_, 0, v___x_2127_);
v___x_2129_ = v___x_2123_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v___x_2127_);
lean_ctor_set(v_reuseFailAlloc_2133_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2133_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2133_, 3, v_r_2118_);
lean_ctor_set(v_reuseFailAlloc_2133_, 4, v_impl_2025_);
v___x_2129_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2128_;
}
v_reusejp_2128_:
{
lean_object* v___x_2131_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v___x_2129_);
lean_ctor_set(v___x_2021_, 3, v_l_2117_);
lean_ctor_set(v___x_2021_, 2, v_v_2121_);
lean_ctor_set(v___x_2021_, 1, v_k_2120_);
lean_ctor_set(v___x_2021_, 0, v___x_2126_);
v___x_2131_ = v___x_2021_;
goto v_reusejp_2130_;
}
else
{
lean_object* v_reuseFailAlloc_2132_; 
v_reuseFailAlloc_2132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2132_, 0, v___x_2126_);
lean_ctor_set(v_reuseFailAlloc_2132_, 1, v_k_2120_);
lean_ctor_set(v_reuseFailAlloc_2132_, 2, v_v_2121_);
lean_ctor_set(v_reuseFailAlloc_2132_, 3, v_l_2117_);
lean_ctor_set(v_reuseFailAlloc_2132_, 4, v___x_2129_);
v___x_2131_ = v_reuseFailAlloc_2132_;
goto v_reusejp_2130_;
}
v_reusejp_2130_:
{
return v___x_2131_;
}
}
}
}
else
{
lean_object* v_k_2137_; lean_object* v_v_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2149_; 
v_k_2137_ = lean_ctor_get(v_l_2018_, 1);
v_v_2138_ = lean_ctor_get(v_l_2018_, 2);
v_isSharedCheck_2149_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2149_ == 0)
{
lean_object* v_unused_2150_; lean_object* v_unused_2151_; lean_object* v_unused_2152_; 
v_unused_2150_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2150_);
v_unused_2151_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2151_);
v_unused_2152_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2152_);
v___x_2140_ = v_l_2018_;
v_isShared_2141_ = v_isSharedCheck_2149_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_v_2138_);
lean_inc(v_k_2137_);
lean_dec(v_l_2018_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2149_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; lean_object* v___x_2144_; 
v___x_2142_ = lean_unsigned_to_nat(3u);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 3, v_r_2118_);
lean_ctor_set(v___x_2140_, 2, v_v_2017_);
lean_ctor_set(v___x_2140_, 1, v_k_2016_);
lean_ctor_set(v___x_2140_, 0, v___x_2026_);
v___x_2144_ = v___x_2140_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2148_, 3, v_r_2118_);
lean_ctor_set(v_reuseFailAlloc_2148_, 4, v_r_2118_);
v___x_2144_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
lean_object* v___x_2146_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v___x_2144_);
lean_ctor_set(v___x_2021_, 3, v_l_2117_);
lean_ctor_set(v___x_2021_, 2, v_v_2138_);
lean_ctor_set(v___x_2021_, 1, v_k_2137_);
lean_ctor_set(v___x_2021_, 0, v___x_2142_);
v___x_2146_ = v___x_2021_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2142_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v_k_2137_);
lean_ctor_set(v_reuseFailAlloc_2147_, 2, v_v_2138_);
lean_ctor_set(v_reuseFailAlloc_2147_, 3, v_l_2117_);
lean_ctor_set(v_reuseFailAlloc_2147_, 4, v___x_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
}
}
else
{
lean_object* v_r_2153_; 
v_r_2153_ = lean_ctor_get(v_l_2018_, 4);
lean_inc(v_r_2153_);
if (lean_obj_tag(v_r_2153_) == 0)
{
lean_object* v_k_2154_; lean_object* v_v_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2178_; 
lean_inc(v_l_2117_);
v_k_2154_ = lean_ctor_get(v_l_2018_, 1);
v_v_2155_ = lean_ctor_get(v_l_2018_, 2);
v_isSharedCheck_2178_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2178_ == 0)
{
lean_object* v_unused_2179_; lean_object* v_unused_2180_; lean_object* v_unused_2181_; 
v_unused_2179_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2179_);
v_unused_2180_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2180_);
v_unused_2181_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2181_);
v___x_2157_ = v_l_2018_;
v_isShared_2158_ = v_isSharedCheck_2178_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_v_2155_);
lean_inc(v_k_2154_);
lean_dec(v_l_2018_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2178_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
lean_object* v_k_2159_; lean_object* v_v_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2174_; 
v_k_2159_ = lean_ctor_get(v_r_2153_, 1);
v_v_2160_ = lean_ctor_get(v_r_2153_, 2);
v_isSharedCheck_2174_ = !lean_is_exclusive(v_r_2153_);
if (v_isSharedCheck_2174_ == 0)
{
lean_object* v_unused_2175_; lean_object* v_unused_2176_; lean_object* v_unused_2177_; 
v_unused_2175_ = lean_ctor_get(v_r_2153_, 4);
lean_dec(v_unused_2175_);
v_unused_2176_ = lean_ctor_get(v_r_2153_, 3);
lean_dec(v_unused_2176_);
v_unused_2177_ = lean_ctor_get(v_r_2153_, 0);
lean_dec(v_unused_2177_);
v___x_2162_ = v_r_2153_;
v_isShared_2163_ = v_isSharedCheck_2174_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_v_2160_);
lean_inc(v_k_2159_);
lean_dec(v_r_2153_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2174_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
lean_object* v___x_2164_; lean_object* v___x_2166_; 
v___x_2164_ = lean_unsigned_to_nat(3u);
if (v_isShared_2163_ == 0)
{
lean_ctor_set(v___x_2162_, 4, v_l_2117_);
lean_ctor_set(v___x_2162_, 3, v_l_2117_);
lean_ctor_set(v___x_2162_, 2, v_v_2155_);
lean_ctor_set(v___x_2162_, 1, v_k_2154_);
lean_ctor_set(v___x_2162_, 0, v___x_2026_);
v___x_2166_ = v___x_2162_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2173_, 1, v_k_2154_);
lean_ctor_set(v_reuseFailAlloc_2173_, 2, v_v_2155_);
lean_ctor_set(v_reuseFailAlloc_2173_, 3, v_l_2117_);
lean_ctor_set(v_reuseFailAlloc_2173_, 4, v_l_2117_);
v___x_2166_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
lean_object* v___x_2168_; 
if (v_isShared_2158_ == 0)
{
lean_ctor_set(v___x_2157_, 4, v_l_2117_);
lean_ctor_set(v___x_2157_, 2, v_v_2017_);
lean_ctor_set(v___x_2157_, 1, v_k_2016_);
lean_ctor_set(v___x_2157_, 0, v___x_2026_);
v___x_2168_ = v___x_2157_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2172_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2172_, 3, v_l_2117_);
lean_ctor_set(v_reuseFailAlloc_2172_, 4, v_l_2117_);
v___x_2168_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
lean_object* v___x_2170_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v___x_2168_);
lean_ctor_set(v___x_2021_, 3, v___x_2166_);
lean_ctor_set(v___x_2021_, 2, v_v_2160_);
lean_ctor_set(v___x_2021_, 1, v_k_2159_);
lean_ctor_set(v___x_2021_, 0, v___x_2164_);
v___x_2170_ = v___x_2021_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v___x_2164_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v_k_2159_);
lean_ctor_set(v_reuseFailAlloc_2171_, 2, v_v_2160_);
lean_ctor_set(v_reuseFailAlloc_2171_, 3, v___x_2166_);
lean_ctor_set(v_reuseFailAlloc_2171_, 4, v___x_2168_);
v___x_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
return v___x_2170_;
}
}
}
}
}
}
else
{
lean_object* v___x_2182_; lean_object* v___x_2184_; 
v___x_2182_ = lean_unsigned_to_nat(2u);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_r_2153_);
lean_ctor_set(v___x_2021_, 0, v___x_2182_);
v___x_2184_ = v___x_2021_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2185_; 
v_reuseFailAlloc_2185_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2185_, 0, v___x_2182_);
lean_ctor_set(v_reuseFailAlloc_2185_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2185_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2185_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2185_, 4, v_r_2153_);
v___x_2184_ = v_reuseFailAlloc_2185_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
return v___x_2184_;
}
}
}
}
else
{
lean_object* v___x_2187_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_l_2018_);
lean_ctor_set(v___x_2021_, 0, v___x_2026_);
v___x_2187_ = v___x_2021_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2188_; 
v_reuseFailAlloc_2188_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2188_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2188_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2188_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2188_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2188_, 4, v_l_2018_);
v___x_2187_ = v_reuseFailAlloc_2188_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
return v___x_2187_;
}
}
}
}
else
{
lean_del_object(v___x_2021_);
lean_dec(v_v_2017_);
lean_dec(v_k_2016_);
if (lean_obj_tag(v_l_2018_) == 0)
{
if (lean_obj_tag(v_r_2019_) == 0)
{
lean_object* v_size_2189_; lean_object* v_k_2190_; lean_object* v_v_2191_; lean_object* v_l_2192_; lean_object* v_r_2193_; lean_object* v_size_2194_; lean_object* v_k_2195_; lean_object* v_v_2196_; lean_object* v_l_2197_; lean_object* v_r_2198_; lean_object* v___x_2199_; uint8_t v___x_2200_; 
v_size_2189_ = lean_ctor_get(v_l_2018_, 0);
v_k_2190_ = lean_ctor_get(v_l_2018_, 1);
v_v_2191_ = lean_ctor_get(v_l_2018_, 2);
v_l_2192_ = lean_ctor_get(v_l_2018_, 3);
v_r_2193_ = lean_ctor_get(v_l_2018_, 4);
lean_inc(v_r_2193_);
v_size_2194_ = lean_ctor_get(v_r_2019_, 0);
v_k_2195_ = lean_ctor_get(v_r_2019_, 1);
v_v_2196_ = lean_ctor_get(v_r_2019_, 2);
v_l_2197_ = lean_ctor_get(v_r_2019_, 3);
lean_inc(v_l_2197_);
v_r_2198_ = lean_ctor_get(v_r_2019_, 4);
v___x_2199_ = lean_unsigned_to_nat(1u);
v___x_2200_ = lean_nat_dec_lt(v_size_2189_, v_size_2194_);
if (v___x_2200_ == 0)
{
lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2336_; 
lean_inc(v_l_2192_);
lean_inc(v_v_2191_);
lean_inc(v_k_2190_);
v_isSharedCheck_2336_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2336_ == 0)
{
lean_object* v_unused_2337_; lean_object* v_unused_2338_; lean_object* v_unused_2339_; lean_object* v_unused_2340_; lean_object* v_unused_2341_; 
v_unused_2337_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2337_);
v_unused_2338_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2338_);
v_unused_2339_ = lean_ctor_get(v_l_2018_, 2);
lean_dec(v_unused_2339_);
v_unused_2340_ = lean_ctor_get(v_l_2018_, 1);
lean_dec(v_unused_2340_);
v_unused_2341_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2341_);
v___x_2202_ = v_l_2018_;
v_isShared_2203_ = v_isSharedCheck_2336_;
goto v_resetjp_2201_;
}
else
{
lean_dec(v_l_2018_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2336_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
lean_object* v___x_2204_; lean_object* v_tree_2205_; 
v___x_2204_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_2190_, v_v_2191_, v_l_2192_, v_r_2193_);
v_tree_2205_ = lean_ctor_get(v___x_2204_, 2);
if (lean_obj_tag(v_tree_2205_) == 0)
{
lean_object* v_k_2206_; lean_object* v_v_2207_; lean_object* v_size_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; uint8_t v___x_2211_; 
lean_inc_ref(v_tree_2205_);
v_k_2206_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_k_2206_);
v_v_2207_ = lean_ctor_get(v___x_2204_, 1);
lean_inc(v_v_2207_);
lean_dec_ref(v___x_2204_);
v_size_2208_ = lean_ctor_get(v_tree_2205_, 0);
v___x_2209_ = lean_unsigned_to_nat(3u);
v___x_2210_ = lean_nat_mul(v___x_2209_, v_size_2208_);
v___x_2211_ = lean_nat_dec_lt(v___x_2210_, v_size_2194_);
lean_dec(v___x_2210_);
if (v___x_2211_ == 0)
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2215_; 
lean_dec(v_l_2197_);
v___x_2212_ = lean_nat_add(v___x_2199_, v_size_2208_);
v___x_2213_ = lean_nat_add(v___x_2212_, v_size_2194_);
lean_dec(v___x_2212_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v_r_2019_);
lean_ctor_set(v___x_2202_, 3, v_tree_2205_);
lean_ctor_set(v___x_2202_, 2, v_v_2207_);
lean_ctor_set(v___x_2202_, 1, v_k_2206_);
lean_ctor_set(v___x_2202_, 0, v___x_2213_);
v___x_2215_ = v___x_2202_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v___x_2213_);
lean_ctor_set(v_reuseFailAlloc_2216_, 1, v_k_2206_);
lean_ctor_set(v_reuseFailAlloc_2216_, 2, v_v_2207_);
lean_ctor_set(v_reuseFailAlloc_2216_, 3, v_tree_2205_);
lean_ctor_set(v_reuseFailAlloc_2216_, 4, v_r_2019_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
else
{
lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2271_; 
lean_inc(v_r_2198_);
lean_inc(v_v_2196_);
lean_inc(v_k_2195_);
lean_inc(v_size_2194_);
v_isSharedCheck_2271_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2271_ == 0)
{
lean_object* v_unused_2272_; lean_object* v_unused_2273_; lean_object* v_unused_2274_; lean_object* v_unused_2275_; lean_object* v_unused_2276_; 
v_unused_2272_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2272_);
v_unused_2273_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2273_);
v_unused_2274_ = lean_ctor_get(v_r_2019_, 2);
lean_dec(v_unused_2274_);
v_unused_2275_ = lean_ctor_get(v_r_2019_, 1);
lean_dec(v_unused_2275_);
v_unused_2276_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2276_);
v___x_2218_ = v_r_2019_;
v_isShared_2219_ = v_isSharedCheck_2271_;
goto v_resetjp_2217_;
}
else
{
lean_dec(v_r_2019_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2271_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v_size_2220_; lean_object* v_k_2221_; lean_object* v_v_2222_; lean_object* v_l_2223_; lean_object* v_r_2224_; lean_object* v_size_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; uint8_t v___x_2228_; 
v_size_2220_ = lean_ctor_get(v_l_2197_, 0);
v_k_2221_ = lean_ctor_get(v_l_2197_, 1);
v_v_2222_ = lean_ctor_get(v_l_2197_, 2);
v_l_2223_ = lean_ctor_get(v_l_2197_, 3);
v_r_2224_ = lean_ctor_get(v_l_2197_, 4);
v_size_2225_ = lean_ctor_get(v_r_2198_, 0);
v___x_2226_ = lean_unsigned_to_nat(2u);
v___x_2227_ = lean_nat_mul(v___x_2226_, v_size_2225_);
v___x_2228_ = lean_nat_dec_lt(v_size_2220_, v___x_2227_);
lean_dec(v___x_2227_);
if (v___x_2228_ == 0)
{
lean_object* v___x_2230_; uint8_t v_isShared_2231_; uint8_t v_isSharedCheck_2256_; 
lean_inc(v_r_2224_);
lean_inc(v_l_2223_);
lean_inc(v_v_2222_);
lean_inc(v_k_2221_);
v_isSharedCheck_2256_ = !lean_is_exclusive(v_l_2197_);
if (v_isSharedCheck_2256_ == 0)
{
lean_object* v_unused_2257_; lean_object* v_unused_2258_; lean_object* v_unused_2259_; lean_object* v_unused_2260_; lean_object* v_unused_2261_; 
v_unused_2257_ = lean_ctor_get(v_l_2197_, 4);
lean_dec(v_unused_2257_);
v_unused_2258_ = lean_ctor_get(v_l_2197_, 3);
lean_dec(v_unused_2258_);
v_unused_2259_ = lean_ctor_get(v_l_2197_, 2);
lean_dec(v_unused_2259_);
v_unused_2260_ = lean_ctor_get(v_l_2197_, 1);
lean_dec(v_unused_2260_);
v_unused_2261_ = lean_ctor_get(v_l_2197_, 0);
lean_dec(v_unused_2261_);
v___x_2230_ = v_l_2197_;
v_isShared_2231_ = v_isSharedCheck_2256_;
goto v_resetjp_2229_;
}
else
{
lean_dec(v_l_2197_);
v___x_2230_ = lean_box(0);
v_isShared_2231_ = v_isSharedCheck_2256_;
goto v_resetjp_2229_;
}
v_resetjp_2229_:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___y_2235_; lean_object* v___y_2236_; lean_object* v___y_2237_; lean_object* v___y_2246_; 
v___x_2232_ = lean_nat_add(v___x_2199_, v_size_2208_);
v___x_2233_ = lean_nat_add(v___x_2232_, v_size_2194_);
lean_dec(v_size_2194_);
if (lean_obj_tag(v_l_2223_) == 0)
{
lean_object* v_size_2254_; 
v_size_2254_ = lean_ctor_get(v_l_2223_, 0);
lean_inc(v_size_2254_);
v___y_2246_ = v_size_2254_;
goto v___jp_2245_;
}
else
{
lean_object* v___x_2255_; 
v___x_2255_ = lean_unsigned_to_nat(0u);
v___y_2246_ = v___x_2255_;
goto v___jp_2245_;
}
v___jp_2234_:
{
lean_object* v___x_2238_; lean_object* v___x_2240_; 
v___x_2238_ = lean_nat_add(v___y_2235_, v___y_2237_);
lean_dec(v___y_2237_);
lean_dec(v___y_2235_);
if (v_isShared_2231_ == 0)
{
lean_ctor_set(v___x_2230_, 4, v_r_2198_);
lean_ctor_set(v___x_2230_, 3, v_r_2224_);
lean_ctor_set(v___x_2230_, 2, v_v_2196_);
lean_ctor_set(v___x_2230_, 1, v_k_2195_);
lean_ctor_set(v___x_2230_, 0, v___x_2238_);
v___x_2240_ = v___x_2230_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v___x_2238_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2244_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2244_, 3, v_r_2224_);
lean_ctor_set(v_reuseFailAlloc_2244_, 4, v_r_2198_);
v___x_2240_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
lean_object* v___x_2242_; 
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 4, v___x_2240_);
lean_ctor_set(v___x_2218_, 3, v___y_2236_);
lean_ctor_set(v___x_2218_, 2, v_v_2222_);
lean_ctor_set(v___x_2218_, 1, v_k_2221_);
lean_ctor_set(v___x_2218_, 0, v___x_2233_);
v___x_2242_ = v___x_2218_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v___x_2233_);
lean_ctor_set(v_reuseFailAlloc_2243_, 1, v_k_2221_);
lean_ctor_set(v_reuseFailAlloc_2243_, 2, v_v_2222_);
lean_ctor_set(v_reuseFailAlloc_2243_, 3, v___y_2236_);
lean_ctor_set(v_reuseFailAlloc_2243_, 4, v___x_2240_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
v___jp_2245_:
{
lean_object* v___x_2247_; lean_object* v___x_2249_; 
v___x_2247_ = lean_nat_add(v___x_2232_, v___y_2246_);
lean_dec(v___y_2246_);
lean_dec(v___x_2232_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v_l_2223_);
lean_ctor_set(v___x_2202_, 3, v_tree_2205_);
lean_ctor_set(v___x_2202_, 2, v_v_2207_);
lean_ctor_set(v___x_2202_, 1, v_k_2206_);
lean_ctor_set(v___x_2202_, 0, v___x_2247_);
v___x_2249_ = v___x_2202_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v___x_2247_);
lean_ctor_set(v_reuseFailAlloc_2253_, 1, v_k_2206_);
lean_ctor_set(v_reuseFailAlloc_2253_, 2, v_v_2207_);
lean_ctor_set(v_reuseFailAlloc_2253_, 3, v_tree_2205_);
lean_ctor_set(v_reuseFailAlloc_2253_, 4, v_l_2223_);
v___x_2249_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
lean_object* v___x_2250_; 
v___x_2250_ = lean_nat_add(v___x_2199_, v_size_2225_);
if (lean_obj_tag(v_r_2224_) == 0)
{
lean_object* v_size_2251_; 
v_size_2251_ = lean_ctor_get(v_r_2224_, 0);
lean_inc(v_size_2251_);
v___y_2235_ = v___x_2250_;
v___y_2236_ = v___x_2249_;
v___y_2237_ = v_size_2251_;
goto v___jp_2234_;
}
else
{
lean_object* v___x_2252_; 
v___x_2252_ = lean_unsigned_to_nat(0u);
v___y_2235_ = v___x_2250_;
v___y_2236_ = v___x_2249_;
v___y_2237_ = v___x_2252_;
goto v___jp_2234_;
}
}
}
}
}
else
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2266_; 
v___x_2262_ = lean_nat_add(v___x_2199_, v_size_2208_);
v___x_2263_ = lean_nat_add(v___x_2262_, v_size_2194_);
lean_dec(v_size_2194_);
v___x_2264_ = lean_nat_add(v___x_2262_, v_size_2220_);
lean_dec(v___x_2262_);
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 4, v_l_2197_);
lean_ctor_set(v___x_2218_, 3, v_tree_2205_);
lean_ctor_set(v___x_2218_, 2, v_v_2207_);
lean_ctor_set(v___x_2218_, 1, v_k_2206_);
lean_ctor_set(v___x_2218_, 0, v___x_2264_);
v___x_2266_ = v___x_2218_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2270_; 
v_reuseFailAlloc_2270_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2270_, 0, v___x_2264_);
lean_ctor_set(v_reuseFailAlloc_2270_, 1, v_k_2206_);
lean_ctor_set(v_reuseFailAlloc_2270_, 2, v_v_2207_);
lean_ctor_set(v_reuseFailAlloc_2270_, 3, v_tree_2205_);
lean_ctor_set(v_reuseFailAlloc_2270_, 4, v_l_2197_);
v___x_2266_ = v_reuseFailAlloc_2270_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
lean_object* v___x_2268_; 
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v_r_2198_);
lean_ctor_set(v___x_2202_, 3, v___x_2266_);
lean_ctor_set(v___x_2202_, 2, v_v_2196_);
lean_ctor_set(v___x_2202_, 1, v_k_2195_);
lean_ctor_set(v___x_2202_, 0, v___x_2263_);
v___x_2268_ = v___x_2202_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v___x_2263_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2269_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2269_, 3, v___x_2266_);
lean_ctor_set(v_reuseFailAlloc_2269_, 4, v_r_2198_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
}
}
else
{
lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2330_; 
lean_inc(v_r_2198_);
lean_inc(v_v_2196_);
lean_inc(v_k_2195_);
lean_inc(v_size_2194_);
v_isSharedCheck_2330_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2330_ == 0)
{
lean_object* v_unused_2331_; lean_object* v_unused_2332_; lean_object* v_unused_2333_; lean_object* v_unused_2334_; lean_object* v_unused_2335_; 
v_unused_2331_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2331_);
v_unused_2332_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2332_);
v_unused_2333_ = lean_ctor_get(v_r_2019_, 2);
lean_dec(v_unused_2333_);
v_unused_2334_ = lean_ctor_get(v_r_2019_, 1);
lean_dec(v_unused_2334_);
v_unused_2335_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2335_);
v___x_2278_ = v_r_2019_;
v_isShared_2279_ = v_isSharedCheck_2330_;
goto v_resetjp_2277_;
}
else
{
lean_dec(v_r_2019_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2330_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
if (lean_obj_tag(v_l_2197_) == 0)
{
if (lean_obj_tag(v_r_2198_) == 0)
{
lean_object* v_k_2280_; lean_object* v_v_2281_; lean_object* v_size_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2286_; 
lean_inc(v_tree_2205_);
v_k_2280_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_k_2280_);
v_v_2281_ = lean_ctor_get(v___x_2204_, 1);
lean_inc(v_v_2281_);
lean_dec_ref(v___x_2204_);
v_size_2282_ = lean_ctor_get(v_l_2197_, 0);
v___x_2283_ = lean_nat_add(v___x_2199_, v_size_2194_);
lean_dec(v_size_2194_);
v___x_2284_ = lean_nat_add(v___x_2199_, v_size_2282_);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 4, v_l_2197_);
lean_ctor_set(v___x_2278_, 3, v_tree_2205_);
lean_ctor_set(v___x_2278_, 2, v_v_2281_);
lean_ctor_set(v___x_2278_, 1, v_k_2280_);
lean_ctor_set(v___x_2278_, 0, v___x_2284_);
v___x_2286_ = v___x_2278_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v___x_2284_);
lean_ctor_set(v_reuseFailAlloc_2290_, 1, v_k_2280_);
lean_ctor_set(v_reuseFailAlloc_2290_, 2, v_v_2281_);
lean_ctor_set(v_reuseFailAlloc_2290_, 3, v_tree_2205_);
lean_ctor_set(v_reuseFailAlloc_2290_, 4, v_l_2197_);
v___x_2286_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
lean_object* v___x_2288_; 
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v_r_2198_);
lean_ctor_set(v___x_2202_, 3, v___x_2286_);
lean_ctor_set(v___x_2202_, 2, v_v_2196_);
lean_ctor_set(v___x_2202_, 1, v_k_2195_);
lean_ctor_set(v___x_2202_, 0, v___x_2283_);
v___x_2288_ = v___x_2202_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v___x_2283_);
lean_ctor_set(v_reuseFailAlloc_2289_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2289_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2289_, 3, v___x_2286_);
lean_ctor_set(v_reuseFailAlloc_2289_, 4, v_r_2198_);
v___x_2288_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
return v___x_2288_;
}
}
}
else
{
lean_object* v_k_2291_; lean_object* v_v_2292_; lean_object* v_k_2293_; lean_object* v_v_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2308_; 
lean_dec(v_size_2194_);
v_k_2291_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_k_2291_);
v_v_2292_ = lean_ctor_get(v___x_2204_, 1);
lean_inc(v_v_2292_);
lean_dec_ref(v___x_2204_);
v_k_2293_ = lean_ctor_get(v_l_2197_, 1);
v_v_2294_ = lean_ctor_get(v_l_2197_, 2);
v_isSharedCheck_2308_ = !lean_is_exclusive(v_l_2197_);
if (v_isSharedCheck_2308_ == 0)
{
lean_object* v_unused_2309_; lean_object* v_unused_2310_; lean_object* v_unused_2311_; 
v_unused_2309_ = lean_ctor_get(v_l_2197_, 4);
lean_dec(v_unused_2309_);
v_unused_2310_ = lean_ctor_get(v_l_2197_, 3);
lean_dec(v_unused_2310_);
v_unused_2311_ = lean_ctor_get(v_l_2197_, 0);
lean_dec(v_unused_2311_);
v___x_2296_ = v_l_2197_;
v_isShared_2297_ = v_isSharedCheck_2308_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_v_2294_);
lean_inc(v_k_2293_);
lean_dec(v_l_2197_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2308_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2298_; lean_object* v___x_2300_; 
v___x_2298_ = lean_unsigned_to_nat(3u);
if (v_isShared_2297_ == 0)
{
lean_ctor_set(v___x_2296_, 4, v_r_2198_);
lean_ctor_set(v___x_2296_, 3, v_r_2198_);
lean_ctor_set(v___x_2296_, 2, v_v_2292_);
lean_ctor_set(v___x_2296_, 1, v_k_2291_);
lean_ctor_set(v___x_2296_, 0, v___x_2199_);
v___x_2300_ = v___x_2296_;
goto v_reusejp_2299_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2307_, 1, v_k_2291_);
lean_ctor_set(v_reuseFailAlloc_2307_, 2, v_v_2292_);
lean_ctor_set(v_reuseFailAlloc_2307_, 3, v_r_2198_);
lean_ctor_set(v_reuseFailAlloc_2307_, 4, v_r_2198_);
v___x_2300_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2299_;
}
v_reusejp_2299_:
{
lean_object* v___x_2302_; 
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 3, v_r_2198_);
lean_ctor_set(v___x_2278_, 0, v___x_2199_);
v___x_2302_ = v___x_2278_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2306_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2306_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2306_, 3, v_r_2198_);
lean_ctor_set(v_reuseFailAlloc_2306_, 4, v_r_2198_);
v___x_2302_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
lean_object* v___x_2304_; 
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v___x_2302_);
lean_ctor_set(v___x_2202_, 3, v___x_2300_);
lean_ctor_set(v___x_2202_, 2, v_v_2294_);
lean_ctor_set(v___x_2202_, 1, v_k_2293_);
lean_ctor_set(v___x_2202_, 0, v___x_2298_);
v___x_2304_ = v___x_2202_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v___x_2298_);
lean_ctor_set(v_reuseFailAlloc_2305_, 1, v_k_2293_);
lean_ctor_set(v_reuseFailAlloc_2305_, 2, v_v_2294_);
lean_ctor_set(v_reuseFailAlloc_2305_, 3, v___x_2300_);
lean_ctor_set(v_reuseFailAlloc_2305_, 4, v___x_2302_);
v___x_2304_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
return v___x_2304_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2198_) == 0)
{
lean_object* v_k_2312_; lean_object* v_v_2313_; lean_object* v___x_2314_; lean_object* v___x_2316_; 
lean_dec(v_size_2194_);
v_k_2312_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_k_2312_);
v_v_2313_ = lean_ctor_get(v___x_2204_, 1);
lean_inc(v_v_2313_);
lean_dec_ref(v___x_2204_);
v___x_2314_ = lean_unsigned_to_nat(3u);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 4, v_l_2197_);
lean_ctor_set(v___x_2278_, 2, v_v_2313_);
lean_ctor_set(v___x_2278_, 1, v_k_2312_);
lean_ctor_set(v___x_2278_, 0, v___x_2199_);
v___x_2316_ = v___x_2278_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v_k_2312_);
lean_ctor_set(v_reuseFailAlloc_2320_, 2, v_v_2313_);
lean_ctor_set(v_reuseFailAlloc_2320_, 3, v_l_2197_);
lean_ctor_set(v_reuseFailAlloc_2320_, 4, v_l_2197_);
v___x_2316_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
lean_object* v___x_2318_; 
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v_r_2198_);
lean_ctor_set(v___x_2202_, 3, v___x_2316_);
lean_ctor_set(v___x_2202_, 2, v_v_2196_);
lean_ctor_set(v___x_2202_, 1, v_k_2195_);
lean_ctor_set(v___x_2202_, 0, v___x_2314_);
v___x_2318_ = v___x_2202_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v___x_2314_);
lean_ctor_set(v_reuseFailAlloc_2319_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2319_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2319_, 3, v___x_2316_);
lean_ctor_set(v_reuseFailAlloc_2319_, 4, v_r_2198_);
v___x_2318_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
return v___x_2318_;
}
}
}
else
{
lean_object* v_k_2321_; lean_object* v_v_2322_; lean_object* v___x_2324_; 
v_k_2321_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_k_2321_);
v_v_2322_ = lean_ctor_get(v___x_2204_, 1);
lean_inc(v_v_2322_);
lean_dec_ref(v___x_2204_);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 3, v_r_2198_);
v___x_2324_ = v___x_2278_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_size_2194_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_k_2195_);
lean_ctor_set(v_reuseFailAlloc_2329_, 2, v_v_2196_);
lean_ctor_set(v_reuseFailAlloc_2329_, 3, v_r_2198_);
lean_ctor_set(v_reuseFailAlloc_2329_, 4, v_r_2198_);
v___x_2324_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
lean_object* v___x_2325_; lean_object* v___x_2327_; 
v___x_2325_ = lean_unsigned_to_nat(2u);
if (v_isShared_2203_ == 0)
{
lean_ctor_set(v___x_2202_, 4, v___x_2324_);
lean_ctor_set(v___x_2202_, 3, v_r_2198_);
lean_ctor_set(v___x_2202_, 2, v_v_2322_);
lean_ctor_set(v___x_2202_, 1, v_k_2321_);
lean_ctor_set(v___x_2202_, 0, v___x_2325_);
v___x_2327_ = v___x_2202_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2328_; 
v_reuseFailAlloc_2328_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2328_, 0, v___x_2325_);
lean_ctor_set(v_reuseFailAlloc_2328_, 1, v_k_2321_);
lean_ctor_set(v_reuseFailAlloc_2328_, 2, v_v_2322_);
lean_ctor_set(v_reuseFailAlloc_2328_, 3, v_r_2198_);
lean_ctor_set(v_reuseFailAlloc_2328_, 4, v___x_2324_);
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
}
}
}
else
{
lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2494_; 
lean_inc(v_r_2198_);
lean_inc(v_v_2196_);
lean_inc(v_k_2195_);
v_isSharedCheck_2494_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2494_ == 0)
{
lean_object* v_unused_2495_; lean_object* v_unused_2496_; lean_object* v_unused_2497_; lean_object* v_unused_2498_; lean_object* v_unused_2499_; 
v_unused_2495_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2495_);
v_unused_2496_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2496_);
v_unused_2497_ = lean_ctor_get(v_r_2019_, 2);
lean_dec(v_unused_2497_);
v_unused_2498_ = lean_ctor_get(v_r_2019_, 1);
lean_dec(v_unused_2498_);
v_unused_2499_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2499_);
v___x_2343_ = v_r_2019_;
v_isShared_2344_ = v_isSharedCheck_2494_;
goto v_resetjp_2342_;
}
else
{
lean_dec(v_r_2019_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2494_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2345_; lean_object* v_tree_2346_; 
v___x_2345_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_2195_, v_v_2196_, v_l_2197_, v_r_2198_);
v_tree_2346_ = lean_ctor_get(v___x_2345_, 2);
lean_inc(v_tree_2346_);
if (lean_obj_tag(v_tree_2346_) == 0)
{
lean_object* v_k_2347_; lean_object* v_v_2348_; lean_object* v_size_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; uint8_t v___x_2352_; 
v_k_2347_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_k_2347_);
v_v_2348_ = lean_ctor_get(v___x_2345_, 1);
lean_inc(v_v_2348_);
lean_dec_ref(v___x_2345_);
v_size_2349_ = lean_ctor_get(v_tree_2346_, 0);
v___x_2350_ = lean_unsigned_to_nat(3u);
v___x_2351_ = lean_nat_mul(v___x_2350_, v_size_2349_);
v___x_2352_ = lean_nat_dec_lt(v___x_2351_, v_size_2189_);
lean_dec(v___x_2351_);
if (v___x_2352_ == 0)
{
lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2356_; 
lean_dec(v_r_2193_);
v___x_2353_ = lean_nat_add(v___x_2199_, v_size_2189_);
v___x_2354_ = lean_nat_add(v___x_2353_, v_size_2349_);
lean_dec(v___x_2353_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_tree_2346_);
lean_ctor_set(v___x_2343_, 3, v_l_2018_);
lean_ctor_set(v___x_2343_, 2, v_v_2348_);
lean_ctor_set(v___x_2343_, 1, v_k_2347_);
lean_ctor_set(v___x_2343_, 0, v___x_2354_);
v___x_2356_ = v___x_2343_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v___x_2354_);
lean_ctor_set(v_reuseFailAlloc_2357_, 1, v_k_2347_);
lean_ctor_set(v_reuseFailAlloc_2357_, 2, v_v_2348_);
lean_ctor_set(v_reuseFailAlloc_2357_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2357_, 4, v_tree_2346_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
else
{
lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2423_; 
lean_inc(v_l_2192_);
lean_inc(v_v_2191_);
lean_inc(v_k_2190_);
lean_inc(v_size_2189_);
v_isSharedCheck_2423_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2423_ == 0)
{
lean_object* v_unused_2424_; lean_object* v_unused_2425_; lean_object* v_unused_2426_; lean_object* v_unused_2427_; lean_object* v_unused_2428_; 
v_unused_2424_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2424_);
v_unused_2425_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2425_);
v_unused_2426_ = lean_ctor_get(v_l_2018_, 2);
lean_dec(v_unused_2426_);
v_unused_2427_ = lean_ctor_get(v_l_2018_, 1);
lean_dec(v_unused_2427_);
v_unused_2428_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2428_);
v___x_2359_ = v_l_2018_;
v_isShared_2360_ = v_isSharedCheck_2423_;
goto v_resetjp_2358_;
}
else
{
lean_dec(v_l_2018_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2423_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v_size_2361_; lean_object* v_size_2362_; lean_object* v_k_2363_; lean_object* v_v_2364_; lean_object* v_l_2365_; lean_object* v_r_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; uint8_t v___x_2369_; 
v_size_2361_ = lean_ctor_get(v_l_2192_, 0);
v_size_2362_ = lean_ctor_get(v_r_2193_, 0);
v_k_2363_ = lean_ctor_get(v_r_2193_, 1);
v_v_2364_ = lean_ctor_get(v_r_2193_, 2);
v_l_2365_ = lean_ctor_get(v_r_2193_, 3);
v_r_2366_ = lean_ctor_get(v_r_2193_, 4);
v___x_2367_ = lean_unsigned_to_nat(2u);
v___x_2368_ = lean_nat_mul(v___x_2367_, v_size_2361_);
v___x_2369_ = lean_nat_dec_lt(v_size_2362_, v___x_2368_);
lean_dec(v___x_2368_);
if (v___x_2369_ == 0)
{
lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2407_; 
lean_inc(v_r_2366_);
lean_inc(v_l_2365_);
lean_inc(v_v_2364_);
lean_inc(v_k_2363_);
lean_del_object(v___x_2359_);
v_isSharedCheck_2407_ = !lean_is_exclusive(v_r_2193_);
if (v_isSharedCheck_2407_ == 0)
{
lean_object* v_unused_2408_; lean_object* v_unused_2409_; lean_object* v_unused_2410_; lean_object* v_unused_2411_; lean_object* v_unused_2412_; 
v_unused_2408_ = lean_ctor_get(v_r_2193_, 4);
lean_dec(v_unused_2408_);
v_unused_2409_ = lean_ctor_get(v_r_2193_, 3);
lean_dec(v_unused_2409_);
v_unused_2410_ = lean_ctor_get(v_r_2193_, 2);
lean_dec(v_unused_2410_);
v_unused_2411_ = lean_ctor_get(v_r_2193_, 1);
lean_dec(v_unused_2411_);
v_unused_2412_ = lean_ctor_get(v_r_2193_, 0);
lean_dec(v_unused_2412_);
v___x_2371_ = v_r_2193_;
v_isShared_2372_ = v_isSharedCheck_2407_;
goto v_resetjp_2370_;
}
else
{
lean_dec(v_r_2193_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2407_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___y_2376_; lean_object* v___y_2377_; lean_object* v___y_2378_; lean_object* v___x_2395_; lean_object* v___y_2397_; 
v___x_2373_ = lean_nat_add(v___x_2199_, v_size_2189_);
lean_dec(v_size_2189_);
v___x_2374_ = lean_nat_add(v___x_2373_, v_size_2349_);
lean_dec(v___x_2373_);
v___x_2395_ = lean_nat_add(v___x_2199_, v_size_2361_);
if (lean_obj_tag(v_l_2365_) == 0)
{
lean_object* v_size_2405_; 
v_size_2405_ = lean_ctor_get(v_l_2365_, 0);
lean_inc(v_size_2405_);
v___y_2397_ = v_size_2405_;
goto v___jp_2396_;
}
else
{
lean_object* v___x_2406_; 
v___x_2406_ = lean_unsigned_to_nat(0u);
v___y_2397_ = v___x_2406_;
goto v___jp_2396_;
}
v___jp_2375_:
{
lean_object* v___x_2379_; lean_object* v___x_2381_; 
v___x_2379_ = lean_nat_add(v___y_2376_, v___y_2378_);
lean_dec(v___y_2378_);
lean_dec(v___y_2376_);
lean_inc_ref(v_tree_2346_);
if (v_isShared_2372_ == 0)
{
lean_ctor_set(v___x_2371_, 4, v_tree_2346_);
lean_ctor_set(v___x_2371_, 3, v_r_2366_);
lean_ctor_set(v___x_2371_, 2, v_v_2348_);
lean_ctor_set(v___x_2371_, 1, v_k_2347_);
lean_ctor_set(v___x_2371_, 0, v___x_2379_);
v___x_2381_ = v___x_2371_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v___x_2379_);
lean_ctor_set(v_reuseFailAlloc_2394_, 1, v_k_2347_);
lean_ctor_set(v_reuseFailAlloc_2394_, 2, v_v_2348_);
lean_ctor_set(v_reuseFailAlloc_2394_, 3, v_r_2366_);
lean_ctor_set(v_reuseFailAlloc_2394_, 4, v_tree_2346_);
v___x_2381_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
lean_object* v___x_2383_; uint8_t v_isShared_2384_; uint8_t v_isSharedCheck_2388_; 
v_isSharedCheck_2388_ = !lean_is_exclusive(v_tree_2346_);
if (v_isSharedCheck_2388_ == 0)
{
lean_object* v_unused_2389_; lean_object* v_unused_2390_; lean_object* v_unused_2391_; lean_object* v_unused_2392_; lean_object* v_unused_2393_; 
v_unused_2389_ = lean_ctor_get(v_tree_2346_, 4);
lean_dec(v_unused_2389_);
v_unused_2390_ = lean_ctor_get(v_tree_2346_, 3);
lean_dec(v_unused_2390_);
v_unused_2391_ = lean_ctor_get(v_tree_2346_, 2);
lean_dec(v_unused_2391_);
v_unused_2392_ = lean_ctor_get(v_tree_2346_, 1);
lean_dec(v_unused_2392_);
v_unused_2393_ = lean_ctor_get(v_tree_2346_, 0);
lean_dec(v_unused_2393_);
v___x_2383_ = v_tree_2346_;
v_isShared_2384_ = v_isSharedCheck_2388_;
goto v_resetjp_2382_;
}
else
{
lean_dec(v_tree_2346_);
v___x_2383_ = lean_box(0);
v_isShared_2384_ = v_isSharedCheck_2388_;
goto v_resetjp_2382_;
}
v_resetjp_2382_:
{
lean_object* v___x_2386_; 
if (v_isShared_2384_ == 0)
{
lean_ctor_set(v___x_2383_, 4, v___x_2381_);
lean_ctor_set(v___x_2383_, 3, v___y_2377_);
lean_ctor_set(v___x_2383_, 2, v_v_2364_);
lean_ctor_set(v___x_2383_, 1, v_k_2363_);
lean_ctor_set(v___x_2383_, 0, v___x_2374_);
v___x_2386_ = v___x_2383_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2374_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v_k_2363_);
lean_ctor_set(v_reuseFailAlloc_2387_, 2, v_v_2364_);
lean_ctor_set(v_reuseFailAlloc_2387_, 3, v___y_2377_);
lean_ctor_set(v_reuseFailAlloc_2387_, 4, v___x_2381_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
}
v___jp_2396_:
{
lean_object* v___x_2398_; lean_object* v___x_2400_; 
v___x_2398_ = lean_nat_add(v___x_2395_, v___y_2397_);
lean_dec(v___y_2397_);
lean_dec(v___x_2395_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_l_2365_);
lean_ctor_set(v___x_2343_, 3, v_l_2192_);
lean_ctor_set(v___x_2343_, 2, v_v_2191_);
lean_ctor_set(v___x_2343_, 1, v_k_2190_);
lean_ctor_set(v___x_2343_, 0, v___x_2398_);
v___x_2400_ = v___x_2343_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2404_; 
v_reuseFailAlloc_2404_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2404_, 0, v___x_2398_);
lean_ctor_set(v_reuseFailAlloc_2404_, 1, v_k_2190_);
lean_ctor_set(v_reuseFailAlloc_2404_, 2, v_v_2191_);
lean_ctor_set(v_reuseFailAlloc_2404_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2404_, 4, v_l_2365_);
v___x_2400_ = v_reuseFailAlloc_2404_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
lean_object* v___x_2401_; 
v___x_2401_ = lean_nat_add(v___x_2199_, v_size_2349_);
if (lean_obj_tag(v_r_2366_) == 0)
{
lean_object* v_size_2402_; 
v_size_2402_ = lean_ctor_get(v_r_2366_, 0);
lean_inc(v_size_2402_);
v___y_2376_ = v___x_2401_;
v___y_2377_ = v___x_2400_;
v___y_2378_ = v_size_2402_;
goto v___jp_2375_;
}
else
{
lean_object* v___x_2403_; 
v___x_2403_ = lean_unsigned_to_nat(0u);
v___y_2376_ = v___x_2401_;
v___y_2377_ = v___x_2400_;
v___y_2378_ = v___x_2403_;
goto v___jp_2375_;
}
}
}
}
}
else
{
lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2418_; 
v___x_2413_ = lean_nat_add(v___x_2199_, v_size_2189_);
lean_dec(v_size_2189_);
v___x_2414_ = lean_nat_add(v___x_2413_, v_size_2349_);
lean_dec(v___x_2413_);
v___x_2415_ = lean_nat_add(v___x_2199_, v_size_2349_);
v___x_2416_ = lean_nat_add(v___x_2415_, v_size_2362_);
lean_dec(v___x_2415_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_tree_2346_);
lean_ctor_set(v___x_2343_, 3, v_r_2193_);
lean_ctor_set(v___x_2343_, 2, v_v_2348_);
lean_ctor_set(v___x_2343_, 1, v_k_2347_);
lean_ctor_set(v___x_2343_, 0, v___x_2416_);
v___x_2418_ = v___x_2343_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v___x_2416_);
lean_ctor_set(v_reuseFailAlloc_2422_, 1, v_k_2347_);
lean_ctor_set(v_reuseFailAlloc_2422_, 2, v_v_2348_);
lean_ctor_set(v_reuseFailAlloc_2422_, 3, v_r_2193_);
lean_ctor_set(v_reuseFailAlloc_2422_, 4, v_tree_2346_);
v___x_2418_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
lean_object* v___x_2420_; 
if (v_isShared_2360_ == 0)
{
lean_ctor_set(v___x_2359_, 4, v___x_2418_);
lean_ctor_set(v___x_2359_, 0, v___x_2414_);
v___x_2420_ = v___x_2359_;
goto v_reusejp_2419_;
}
else
{
lean_object* v_reuseFailAlloc_2421_; 
v_reuseFailAlloc_2421_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2421_, 0, v___x_2414_);
lean_ctor_set(v_reuseFailAlloc_2421_, 1, v_k_2190_);
lean_ctor_set(v_reuseFailAlloc_2421_, 2, v_v_2191_);
lean_ctor_set(v_reuseFailAlloc_2421_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2421_, 4, v___x_2418_);
v___x_2420_ = v_reuseFailAlloc_2421_;
goto v_reusejp_2419_;
}
v_reusejp_2419_:
{
return v___x_2420_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_2192_) == 0)
{
lean_object* v___x_2430_; uint8_t v_isShared_2431_; uint8_t v_isSharedCheck_2452_; 
lean_inc_ref(v_l_2192_);
lean_inc(v_v_2191_);
lean_inc(v_k_2190_);
lean_inc(v_size_2189_);
v_isSharedCheck_2452_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2452_ == 0)
{
lean_object* v_unused_2453_; lean_object* v_unused_2454_; lean_object* v_unused_2455_; lean_object* v_unused_2456_; lean_object* v_unused_2457_; 
v_unused_2453_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2453_);
v_unused_2454_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2454_);
v_unused_2455_ = lean_ctor_get(v_l_2018_, 2);
lean_dec(v_unused_2455_);
v_unused_2456_ = lean_ctor_get(v_l_2018_, 1);
lean_dec(v_unused_2456_);
v_unused_2457_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2457_);
v___x_2430_ = v_l_2018_;
v_isShared_2431_ = v_isSharedCheck_2452_;
goto v_resetjp_2429_;
}
else
{
lean_dec(v_l_2018_);
v___x_2430_ = lean_box(0);
v_isShared_2431_ = v_isSharedCheck_2452_;
goto v_resetjp_2429_;
}
v_resetjp_2429_:
{
if (lean_obj_tag(v_r_2193_) == 0)
{
lean_object* v_k_2432_; lean_object* v_v_2433_; lean_object* v_size_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2438_; 
v_k_2432_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_k_2432_);
v_v_2433_ = lean_ctor_get(v___x_2345_, 1);
lean_inc(v_v_2433_);
lean_dec_ref(v___x_2345_);
v_size_2434_ = lean_ctor_get(v_r_2193_, 0);
v___x_2435_ = lean_nat_add(v___x_2199_, v_size_2189_);
lean_dec(v_size_2189_);
v___x_2436_ = lean_nat_add(v___x_2199_, v_size_2434_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_tree_2346_);
lean_ctor_set(v___x_2343_, 3, v_r_2193_);
lean_ctor_set(v___x_2343_, 2, v_v_2433_);
lean_ctor_set(v___x_2343_, 1, v_k_2432_);
lean_ctor_set(v___x_2343_, 0, v___x_2436_);
v___x_2438_ = v___x_2343_;
goto v_reusejp_2437_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v___x_2436_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_k_2432_);
lean_ctor_set(v_reuseFailAlloc_2442_, 2, v_v_2433_);
lean_ctor_set(v_reuseFailAlloc_2442_, 3, v_r_2193_);
lean_ctor_set(v_reuseFailAlloc_2442_, 4, v_tree_2346_);
v___x_2438_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2437_;
}
v_reusejp_2437_:
{
lean_object* v___x_2440_; 
if (v_isShared_2431_ == 0)
{
lean_ctor_set(v___x_2430_, 4, v___x_2438_);
lean_ctor_set(v___x_2430_, 0, v___x_2435_);
v___x_2440_ = v___x_2430_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v___x_2435_);
lean_ctor_set(v_reuseFailAlloc_2441_, 1, v_k_2190_);
lean_ctor_set(v_reuseFailAlloc_2441_, 2, v_v_2191_);
lean_ctor_set(v_reuseFailAlloc_2441_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2441_, 4, v___x_2438_);
v___x_2440_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
return v___x_2440_;
}
}
}
else
{
lean_object* v_k_2443_; lean_object* v_v_2444_; lean_object* v___x_2445_; lean_object* v___x_2447_; 
lean_dec(v_size_2189_);
v_k_2443_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_k_2443_);
v_v_2444_ = lean_ctor_get(v___x_2345_, 1);
lean_inc(v_v_2444_);
lean_dec_ref(v___x_2345_);
v___x_2445_ = lean_unsigned_to_nat(3u);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_r_2193_);
lean_ctor_set(v___x_2343_, 3, v_r_2193_);
lean_ctor_set(v___x_2343_, 2, v_v_2444_);
lean_ctor_set(v___x_2343_, 1, v_k_2443_);
lean_ctor_set(v___x_2343_, 0, v___x_2199_);
v___x_2447_ = v___x_2343_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2451_, 1, v_k_2443_);
lean_ctor_set(v_reuseFailAlloc_2451_, 2, v_v_2444_);
lean_ctor_set(v_reuseFailAlloc_2451_, 3, v_r_2193_);
lean_ctor_set(v_reuseFailAlloc_2451_, 4, v_r_2193_);
v___x_2447_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2446_;
}
v_reusejp_2446_:
{
lean_object* v___x_2449_; 
if (v_isShared_2431_ == 0)
{
lean_ctor_set(v___x_2430_, 4, v___x_2447_);
lean_ctor_set(v___x_2430_, 0, v___x_2445_);
v___x_2449_ = v___x_2430_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v___x_2445_);
lean_ctor_set(v_reuseFailAlloc_2450_, 1, v_k_2190_);
lean_ctor_set(v_reuseFailAlloc_2450_, 2, v_v_2191_);
lean_ctor_set(v_reuseFailAlloc_2450_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2450_, 4, v___x_2447_);
v___x_2449_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
return v___x_2449_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2193_) == 0)
{
lean_object* v___x_2459_; uint8_t v_isShared_2460_; uint8_t v_isSharedCheck_2482_; 
lean_inc(v_l_2192_);
lean_inc(v_v_2191_);
lean_inc(v_k_2190_);
v_isSharedCheck_2482_ = !lean_is_exclusive(v_l_2018_);
if (v_isSharedCheck_2482_ == 0)
{
lean_object* v_unused_2483_; lean_object* v_unused_2484_; lean_object* v_unused_2485_; lean_object* v_unused_2486_; lean_object* v_unused_2487_; 
v_unused_2483_ = lean_ctor_get(v_l_2018_, 4);
lean_dec(v_unused_2483_);
v_unused_2484_ = lean_ctor_get(v_l_2018_, 3);
lean_dec(v_unused_2484_);
v_unused_2485_ = lean_ctor_get(v_l_2018_, 2);
lean_dec(v_unused_2485_);
v_unused_2486_ = lean_ctor_get(v_l_2018_, 1);
lean_dec(v_unused_2486_);
v_unused_2487_ = lean_ctor_get(v_l_2018_, 0);
lean_dec(v_unused_2487_);
v___x_2459_ = v_l_2018_;
v_isShared_2460_ = v_isSharedCheck_2482_;
goto v_resetjp_2458_;
}
else
{
lean_dec(v_l_2018_);
v___x_2459_ = lean_box(0);
v_isShared_2460_ = v_isSharedCheck_2482_;
goto v_resetjp_2458_;
}
v_resetjp_2458_:
{
lean_object* v_k_2461_; lean_object* v_v_2462_; lean_object* v_k_2463_; lean_object* v_v_2464_; lean_object* v___x_2466_; uint8_t v_isShared_2467_; uint8_t v_isSharedCheck_2478_; 
v_k_2461_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_k_2461_);
v_v_2462_ = lean_ctor_get(v___x_2345_, 1);
lean_inc(v_v_2462_);
lean_dec_ref(v___x_2345_);
v_k_2463_ = lean_ctor_get(v_r_2193_, 1);
v_v_2464_ = lean_ctor_get(v_r_2193_, 2);
v_isSharedCheck_2478_ = !lean_is_exclusive(v_r_2193_);
if (v_isSharedCheck_2478_ == 0)
{
lean_object* v_unused_2479_; lean_object* v_unused_2480_; lean_object* v_unused_2481_; 
v_unused_2479_ = lean_ctor_get(v_r_2193_, 4);
lean_dec(v_unused_2479_);
v_unused_2480_ = lean_ctor_get(v_r_2193_, 3);
lean_dec(v_unused_2480_);
v_unused_2481_ = lean_ctor_get(v_r_2193_, 0);
lean_dec(v_unused_2481_);
v___x_2466_ = v_r_2193_;
v_isShared_2467_ = v_isSharedCheck_2478_;
goto v_resetjp_2465_;
}
else
{
lean_inc(v_v_2464_);
lean_inc(v_k_2463_);
lean_dec(v_r_2193_);
v___x_2466_ = lean_box(0);
v_isShared_2467_ = v_isSharedCheck_2478_;
goto v_resetjp_2465_;
}
v_resetjp_2465_:
{
lean_object* v___x_2468_; lean_object* v___x_2470_; 
v___x_2468_ = lean_unsigned_to_nat(3u);
if (v_isShared_2467_ == 0)
{
lean_ctor_set(v___x_2466_, 4, v_l_2192_);
lean_ctor_set(v___x_2466_, 3, v_l_2192_);
lean_ctor_set(v___x_2466_, 2, v_v_2191_);
lean_ctor_set(v___x_2466_, 1, v_k_2190_);
lean_ctor_set(v___x_2466_, 0, v___x_2199_);
v___x_2470_ = v___x_2466_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2477_, 1, v_k_2190_);
lean_ctor_set(v_reuseFailAlloc_2477_, 2, v_v_2191_);
lean_ctor_set(v_reuseFailAlloc_2477_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2477_, 4, v_l_2192_);
v___x_2470_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
lean_object* v___x_2472_; 
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_l_2192_);
lean_ctor_set(v___x_2343_, 3, v_l_2192_);
lean_ctor_set(v___x_2343_, 2, v_v_2462_);
lean_ctor_set(v___x_2343_, 1, v_k_2461_);
lean_ctor_set(v___x_2343_, 0, v___x_2199_);
v___x_2472_ = v___x_2343_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2476_, 1, v_k_2461_);
lean_ctor_set(v_reuseFailAlloc_2476_, 2, v_v_2462_);
lean_ctor_set(v_reuseFailAlloc_2476_, 3, v_l_2192_);
lean_ctor_set(v_reuseFailAlloc_2476_, 4, v_l_2192_);
v___x_2472_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
lean_object* v___x_2474_; 
if (v_isShared_2460_ == 0)
{
lean_ctor_set(v___x_2459_, 4, v___x_2472_);
lean_ctor_set(v___x_2459_, 3, v___x_2470_);
lean_ctor_set(v___x_2459_, 2, v_v_2464_);
lean_ctor_set(v___x_2459_, 1, v_k_2463_);
lean_ctor_set(v___x_2459_, 0, v___x_2468_);
v___x_2474_ = v___x_2459_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v___x_2468_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v_k_2463_);
lean_ctor_set(v_reuseFailAlloc_2475_, 2, v_v_2464_);
lean_ctor_set(v_reuseFailAlloc_2475_, 3, v___x_2470_);
lean_ctor_set(v_reuseFailAlloc_2475_, 4, v___x_2472_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
}
}
}
else
{
lean_object* v_k_2488_; lean_object* v_v_2489_; lean_object* v___x_2490_; lean_object* v___x_2492_; 
v_k_2488_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_k_2488_);
v_v_2489_ = lean_ctor_get(v___x_2345_, 1);
lean_inc(v_v_2489_);
lean_dec_ref(v___x_2345_);
v___x_2490_ = lean_unsigned_to_nat(2u);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v_r_2193_);
lean_ctor_set(v___x_2343_, 3, v_l_2018_);
lean_ctor_set(v___x_2343_, 2, v_v_2489_);
lean_ctor_set(v___x_2343_, 1, v_k_2488_);
lean_ctor_set(v___x_2343_, 0, v___x_2490_);
v___x_2492_ = v___x_2343_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v___x_2490_);
lean_ctor_set(v_reuseFailAlloc_2493_, 1, v_k_2488_);
lean_ctor_set(v_reuseFailAlloc_2493_, 2, v_v_2489_);
lean_ctor_set(v_reuseFailAlloc_2493_, 3, v_l_2018_);
lean_ctor_set(v_reuseFailAlloc_2493_, 4, v_r_2193_);
v___x_2492_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
return v___x_2492_;
}
}
}
}
}
}
}
else
{
return v_l_2018_;
}
}
else
{
return v_r_2019_;
}
}
}
else
{
lean_object* v_impl_2500_; lean_object* v___x_2501_; 
v_impl_2500_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2014_, v_l_2018_);
v___x_2501_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2500_) == 0)
{
if (lean_obj_tag(v_r_2019_) == 0)
{
lean_object* v_size_2502_; lean_object* v_size_2503_; lean_object* v_k_2504_; lean_object* v_v_2505_; lean_object* v_l_2506_; lean_object* v_r_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; uint8_t v___x_2510_; 
v_size_2502_ = lean_ctor_get(v_impl_2500_, 0);
v_size_2503_ = lean_ctor_get(v_r_2019_, 0);
v_k_2504_ = lean_ctor_get(v_r_2019_, 1);
v_v_2505_ = lean_ctor_get(v_r_2019_, 2);
v_l_2506_ = lean_ctor_get(v_r_2019_, 3);
lean_inc(v_l_2506_);
v_r_2507_ = lean_ctor_get(v_r_2019_, 4);
v___x_2508_ = lean_unsigned_to_nat(3u);
v___x_2509_ = lean_nat_mul(v___x_2508_, v_size_2502_);
v___x_2510_ = lean_nat_dec_lt(v___x_2509_, v_size_2503_);
lean_dec(v___x_2509_);
if (v___x_2510_ == 0)
{
lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2514_; 
lean_dec(v_l_2506_);
v___x_2511_ = lean_nat_add(v___x_2501_, v_size_2502_);
v___x_2512_ = lean_nat_add(v___x_2511_, v_size_2503_);
lean_dec(v___x_2511_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 3, v_impl_2500_);
lean_ctor_set(v___x_2021_, 0, v___x_2512_);
v___x_2514_ = v___x_2021_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v___x_2512_);
lean_ctor_set(v_reuseFailAlloc_2515_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2515_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2515_, 3, v_impl_2500_);
lean_ctor_set(v_reuseFailAlloc_2515_, 4, v_r_2019_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
else
{
lean_object* v___x_2517_; uint8_t v_isShared_2518_; uint8_t v_isSharedCheck_2579_; 
lean_inc(v_r_2507_);
lean_inc(v_v_2505_);
lean_inc(v_k_2504_);
lean_inc(v_size_2503_);
v_isSharedCheck_2579_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2579_ == 0)
{
lean_object* v_unused_2580_; lean_object* v_unused_2581_; lean_object* v_unused_2582_; lean_object* v_unused_2583_; lean_object* v_unused_2584_; 
v_unused_2580_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2580_);
v_unused_2581_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2581_);
v_unused_2582_ = lean_ctor_get(v_r_2019_, 2);
lean_dec(v_unused_2582_);
v_unused_2583_ = lean_ctor_get(v_r_2019_, 1);
lean_dec(v_unused_2583_);
v_unused_2584_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2584_);
v___x_2517_ = v_r_2019_;
v_isShared_2518_ = v_isSharedCheck_2579_;
goto v_resetjp_2516_;
}
else
{
lean_dec(v_r_2019_);
v___x_2517_ = lean_box(0);
v_isShared_2518_ = v_isSharedCheck_2579_;
goto v_resetjp_2516_;
}
v_resetjp_2516_:
{
lean_object* v_size_2519_; lean_object* v_k_2520_; lean_object* v_v_2521_; lean_object* v_l_2522_; lean_object* v_r_2523_; lean_object* v_size_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; uint8_t v___x_2527_; 
v_size_2519_ = lean_ctor_get(v_l_2506_, 0);
v_k_2520_ = lean_ctor_get(v_l_2506_, 1);
v_v_2521_ = lean_ctor_get(v_l_2506_, 2);
v_l_2522_ = lean_ctor_get(v_l_2506_, 3);
v_r_2523_ = lean_ctor_get(v_l_2506_, 4);
v_size_2524_ = lean_ctor_get(v_r_2507_, 0);
v___x_2525_ = lean_unsigned_to_nat(2u);
v___x_2526_ = lean_nat_mul(v___x_2525_, v_size_2524_);
v___x_2527_ = lean_nat_dec_lt(v_size_2519_, v___x_2526_);
lean_dec(v___x_2526_);
if (v___x_2527_ == 0)
{
lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2555_; 
lean_inc(v_r_2523_);
lean_inc(v_l_2522_);
lean_inc(v_v_2521_);
lean_inc(v_k_2520_);
v_isSharedCheck_2555_ = !lean_is_exclusive(v_l_2506_);
if (v_isSharedCheck_2555_ == 0)
{
lean_object* v_unused_2556_; lean_object* v_unused_2557_; lean_object* v_unused_2558_; lean_object* v_unused_2559_; lean_object* v_unused_2560_; 
v_unused_2556_ = lean_ctor_get(v_l_2506_, 4);
lean_dec(v_unused_2556_);
v_unused_2557_ = lean_ctor_get(v_l_2506_, 3);
lean_dec(v_unused_2557_);
v_unused_2558_ = lean_ctor_get(v_l_2506_, 2);
lean_dec(v_unused_2558_);
v_unused_2559_ = lean_ctor_get(v_l_2506_, 1);
lean_dec(v_unused_2559_);
v_unused_2560_ = lean_ctor_get(v_l_2506_, 0);
lean_dec(v_unused_2560_);
v___x_2529_ = v_l_2506_;
v_isShared_2530_ = v_isSharedCheck_2555_;
goto v_resetjp_2528_;
}
else
{
lean_dec(v_l_2506_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2555_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___y_2534_; lean_object* v___y_2535_; lean_object* v___y_2536_; lean_object* v___y_2545_; 
v___x_2531_ = lean_nat_add(v___x_2501_, v_size_2502_);
v___x_2532_ = lean_nat_add(v___x_2531_, v_size_2503_);
lean_dec(v_size_2503_);
if (lean_obj_tag(v_l_2522_) == 0)
{
lean_object* v_size_2553_; 
v_size_2553_ = lean_ctor_get(v_l_2522_, 0);
lean_inc(v_size_2553_);
v___y_2545_ = v_size_2553_;
goto v___jp_2544_;
}
else
{
lean_object* v___x_2554_; 
v___x_2554_ = lean_unsigned_to_nat(0u);
v___y_2545_ = v___x_2554_;
goto v___jp_2544_;
}
v___jp_2533_:
{
lean_object* v___x_2537_; lean_object* v___x_2539_; 
v___x_2537_ = lean_nat_add(v___y_2534_, v___y_2536_);
lean_dec(v___y_2536_);
lean_dec(v___y_2534_);
if (v_isShared_2530_ == 0)
{
lean_ctor_set(v___x_2529_, 4, v_r_2507_);
lean_ctor_set(v___x_2529_, 3, v_r_2523_);
lean_ctor_set(v___x_2529_, 2, v_v_2505_);
lean_ctor_set(v___x_2529_, 1, v_k_2504_);
lean_ctor_set(v___x_2529_, 0, v___x_2537_);
v___x_2539_ = v___x_2529_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2543_; 
v_reuseFailAlloc_2543_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2543_, 0, v___x_2537_);
lean_ctor_set(v_reuseFailAlloc_2543_, 1, v_k_2504_);
lean_ctor_set(v_reuseFailAlloc_2543_, 2, v_v_2505_);
lean_ctor_set(v_reuseFailAlloc_2543_, 3, v_r_2523_);
lean_ctor_set(v_reuseFailAlloc_2543_, 4, v_r_2507_);
v___x_2539_ = v_reuseFailAlloc_2543_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
lean_object* v___x_2541_; 
if (v_isShared_2518_ == 0)
{
lean_ctor_set(v___x_2517_, 4, v___x_2539_);
lean_ctor_set(v___x_2517_, 3, v___y_2535_);
lean_ctor_set(v___x_2517_, 2, v_v_2521_);
lean_ctor_set(v___x_2517_, 1, v_k_2520_);
lean_ctor_set(v___x_2517_, 0, v___x_2532_);
v___x_2541_ = v___x_2517_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v___x_2532_);
lean_ctor_set(v_reuseFailAlloc_2542_, 1, v_k_2520_);
lean_ctor_set(v_reuseFailAlloc_2542_, 2, v_v_2521_);
lean_ctor_set(v_reuseFailAlloc_2542_, 3, v___y_2535_);
lean_ctor_set(v_reuseFailAlloc_2542_, 4, v___x_2539_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
v___jp_2544_:
{
lean_object* v___x_2546_; lean_object* v___x_2548_; 
v___x_2546_ = lean_nat_add(v___x_2531_, v___y_2545_);
lean_dec(v___y_2545_);
lean_dec(v___x_2531_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_l_2522_);
lean_ctor_set(v___x_2021_, 3, v_impl_2500_);
lean_ctor_set(v___x_2021_, 0, v___x_2546_);
v___x_2548_ = v___x_2021_;
goto v_reusejp_2547_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v___x_2546_);
lean_ctor_set(v_reuseFailAlloc_2552_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2552_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2552_, 3, v_impl_2500_);
lean_ctor_set(v_reuseFailAlloc_2552_, 4, v_l_2522_);
v___x_2548_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2547_;
}
v_reusejp_2547_:
{
lean_object* v___x_2549_; 
v___x_2549_ = lean_nat_add(v___x_2501_, v_size_2524_);
if (lean_obj_tag(v_r_2523_) == 0)
{
lean_object* v_size_2550_; 
v_size_2550_ = lean_ctor_get(v_r_2523_, 0);
lean_inc(v_size_2550_);
v___y_2534_ = v___x_2549_;
v___y_2535_ = v___x_2548_;
v___y_2536_ = v_size_2550_;
goto v___jp_2533_;
}
else
{
lean_object* v___x_2551_; 
v___x_2551_ = lean_unsigned_to_nat(0u);
v___y_2534_ = v___x_2549_;
v___y_2535_ = v___x_2548_;
v___y_2536_ = v___x_2551_;
goto v___jp_2533_;
}
}
}
}
}
else
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2565_; 
lean_del_object(v___x_2021_);
v___x_2561_ = lean_nat_add(v___x_2501_, v_size_2502_);
v___x_2562_ = lean_nat_add(v___x_2561_, v_size_2503_);
lean_dec(v_size_2503_);
v___x_2563_ = lean_nat_add(v___x_2561_, v_size_2519_);
lean_dec(v___x_2561_);
lean_inc_ref(v_impl_2500_);
if (v_isShared_2518_ == 0)
{
lean_ctor_set(v___x_2517_, 4, v_l_2506_);
lean_ctor_set(v___x_2517_, 3, v_impl_2500_);
lean_ctor_set(v___x_2517_, 2, v_v_2017_);
lean_ctor_set(v___x_2517_, 1, v_k_2016_);
lean_ctor_set(v___x_2517_, 0, v___x_2563_);
v___x_2565_ = v___x_2517_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v___x_2563_);
lean_ctor_set(v_reuseFailAlloc_2578_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2578_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2578_, 3, v_impl_2500_);
lean_ctor_set(v_reuseFailAlloc_2578_, 4, v_l_2506_);
v___x_2565_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2572_; 
v_isSharedCheck_2572_ = !lean_is_exclusive(v_impl_2500_);
if (v_isSharedCheck_2572_ == 0)
{
lean_object* v_unused_2573_; lean_object* v_unused_2574_; lean_object* v_unused_2575_; lean_object* v_unused_2576_; lean_object* v_unused_2577_; 
v_unused_2573_ = lean_ctor_get(v_impl_2500_, 4);
lean_dec(v_unused_2573_);
v_unused_2574_ = lean_ctor_get(v_impl_2500_, 3);
lean_dec(v_unused_2574_);
v_unused_2575_ = lean_ctor_get(v_impl_2500_, 2);
lean_dec(v_unused_2575_);
v_unused_2576_ = lean_ctor_get(v_impl_2500_, 1);
lean_dec(v_unused_2576_);
v_unused_2577_ = lean_ctor_get(v_impl_2500_, 0);
lean_dec(v_unused_2577_);
v___x_2567_ = v_impl_2500_;
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
else
{
lean_dec(v_impl_2500_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2572_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
lean_ctor_set(v___x_2567_, 4, v_r_2507_);
lean_ctor_set(v___x_2567_, 3, v___x_2565_);
lean_ctor_set(v___x_2567_, 2, v_v_2505_);
lean_ctor_set(v___x_2567_, 1, v_k_2504_);
lean_ctor_set(v___x_2567_, 0, v___x_2562_);
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v___x_2562_);
lean_ctor_set(v_reuseFailAlloc_2571_, 1, v_k_2504_);
lean_ctor_set(v_reuseFailAlloc_2571_, 2, v_v_2505_);
lean_ctor_set(v_reuseFailAlloc_2571_, 3, v___x_2565_);
lean_ctor_set(v_reuseFailAlloc_2571_, 4, v_r_2507_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2585_; lean_object* v___x_2586_; lean_object* v___x_2588_; 
v_size_2585_ = lean_ctor_get(v_impl_2500_, 0);
v___x_2586_ = lean_nat_add(v___x_2501_, v_size_2585_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 3, v_impl_2500_);
lean_ctor_set(v___x_2021_, 0, v___x_2586_);
v___x_2588_ = v___x_2021_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v___x_2586_);
lean_ctor_set(v_reuseFailAlloc_2589_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2589_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2589_, 3, v_impl_2500_);
lean_ctor_set(v_reuseFailAlloc_2589_, 4, v_r_2019_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
else
{
if (lean_obj_tag(v_r_2019_) == 0)
{
lean_object* v_l_2590_; 
v_l_2590_ = lean_ctor_get(v_r_2019_, 3);
lean_inc(v_l_2590_);
if (lean_obj_tag(v_l_2590_) == 0)
{
lean_object* v_r_2591_; 
v_r_2591_ = lean_ctor_get(v_r_2019_, 4);
lean_inc(v_r_2591_);
if (lean_obj_tag(v_r_2591_) == 0)
{
lean_object* v_size_2592_; lean_object* v_k_2593_; lean_object* v_v_2594_; lean_object* v___x_2596_; uint8_t v_isShared_2597_; uint8_t v_isSharedCheck_2607_; 
v_size_2592_ = lean_ctor_get(v_r_2019_, 0);
v_k_2593_ = lean_ctor_get(v_r_2019_, 1);
v_v_2594_ = lean_ctor_get(v_r_2019_, 2);
v_isSharedCheck_2607_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2607_ == 0)
{
lean_object* v_unused_2608_; lean_object* v_unused_2609_; 
v_unused_2608_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2608_);
v_unused_2609_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2609_);
v___x_2596_ = v_r_2019_;
v_isShared_2597_ = v_isSharedCheck_2607_;
goto v_resetjp_2595_;
}
else
{
lean_inc(v_v_2594_);
lean_inc(v_k_2593_);
lean_inc(v_size_2592_);
lean_dec(v_r_2019_);
v___x_2596_ = lean_box(0);
v_isShared_2597_ = v_isSharedCheck_2607_;
goto v_resetjp_2595_;
}
v_resetjp_2595_:
{
lean_object* v_size_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2602_; 
v_size_2598_ = lean_ctor_get(v_l_2590_, 0);
v___x_2599_ = lean_nat_add(v___x_2501_, v_size_2592_);
lean_dec(v_size_2592_);
v___x_2600_ = lean_nat_add(v___x_2501_, v_size_2598_);
if (v_isShared_2597_ == 0)
{
lean_ctor_set(v___x_2596_, 4, v_l_2590_);
lean_ctor_set(v___x_2596_, 3, v_impl_2500_);
lean_ctor_set(v___x_2596_, 2, v_v_2017_);
lean_ctor_set(v___x_2596_, 1, v_k_2016_);
lean_ctor_set(v___x_2596_, 0, v___x_2600_);
v___x_2602_ = v___x_2596_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v___x_2600_);
lean_ctor_set(v_reuseFailAlloc_2606_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2606_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2606_, 3, v_impl_2500_);
lean_ctor_set(v_reuseFailAlloc_2606_, 4, v_l_2590_);
v___x_2602_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
lean_object* v___x_2604_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_r_2591_);
lean_ctor_set(v___x_2021_, 3, v___x_2602_);
lean_ctor_set(v___x_2021_, 2, v_v_2594_);
lean_ctor_set(v___x_2021_, 1, v_k_2593_);
lean_ctor_set(v___x_2021_, 0, v___x_2599_);
v___x_2604_ = v___x_2021_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2605_; 
v_reuseFailAlloc_2605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2605_, 0, v___x_2599_);
lean_ctor_set(v_reuseFailAlloc_2605_, 1, v_k_2593_);
lean_ctor_set(v_reuseFailAlloc_2605_, 2, v_v_2594_);
lean_ctor_set(v_reuseFailAlloc_2605_, 3, v___x_2602_);
lean_ctor_set(v_reuseFailAlloc_2605_, 4, v_r_2591_);
v___x_2604_ = v_reuseFailAlloc_2605_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
return v___x_2604_;
}
}
}
}
else
{
lean_object* v_k_2610_; lean_object* v_v_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2634_; 
v_k_2610_ = lean_ctor_get(v_r_2019_, 1);
v_v_2611_ = lean_ctor_get(v_r_2019_, 2);
v_isSharedCheck_2634_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2634_ == 0)
{
lean_object* v_unused_2635_; lean_object* v_unused_2636_; lean_object* v_unused_2637_; 
v_unused_2635_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2635_);
v_unused_2636_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2636_);
v_unused_2637_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2637_);
v___x_2613_ = v_r_2019_;
v_isShared_2614_ = v_isSharedCheck_2634_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_v_2611_);
lean_inc(v_k_2610_);
lean_dec(v_r_2019_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2634_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v_k_2615_; lean_object* v_v_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2630_; 
v_k_2615_ = lean_ctor_get(v_l_2590_, 1);
v_v_2616_ = lean_ctor_get(v_l_2590_, 2);
v_isSharedCheck_2630_ = !lean_is_exclusive(v_l_2590_);
if (v_isSharedCheck_2630_ == 0)
{
lean_object* v_unused_2631_; lean_object* v_unused_2632_; lean_object* v_unused_2633_; 
v_unused_2631_ = lean_ctor_get(v_l_2590_, 4);
lean_dec(v_unused_2631_);
v_unused_2632_ = lean_ctor_get(v_l_2590_, 3);
lean_dec(v_unused_2632_);
v_unused_2633_ = lean_ctor_get(v_l_2590_, 0);
lean_dec(v_unused_2633_);
v___x_2618_ = v_l_2590_;
v_isShared_2619_ = v_isSharedCheck_2630_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_v_2616_);
lean_inc(v_k_2615_);
lean_dec(v_l_2590_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2630_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v___x_2620_; lean_object* v___x_2622_; 
v___x_2620_ = lean_unsigned_to_nat(3u);
if (v_isShared_2619_ == 0)
{
lean_ctor_set(v___x_2618_, 4, v_r_2591_);
lean_ctor_set(v___x_2618_, 3, v_r_2591_);
lean_ctor_set(v___x_2618_, 2, v_v_2017_);
lean_ctor_set(v___x_2618_, 1, v_k_2016_);
lean_ctor_set(v___x_2618_, 0, v___x_2501_);
v___x_2622_ = v___x_2618_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2629_; 
v_reuseFailAlloc_2629_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2629_, 0, v___x_2501_);
lean_ctor_set(v_reuseFailAlloc_2629_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2629_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2629_, 3, v_r_2591_);
lean_ctor_set(v_reuseFailAlloc_2629_, 4, v_r_2591_);
v___x_2622_ = v_reuseFailAlloc_2629_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
lean_object* v___x_2624_; 
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 3, v_r_2591_);
lean_ctor_set(v___x_2613_, 0, v___x_2501_);
v___x_2624_ = v___x_2613_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2628_; 
v_reuseFailAlloc_2628_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2628_, 0, v___x_2501_);
lean_ctor_set(v_reuseFailAlloc_2628_, 1, v_k_2610_);
lean_ctor_set(v_reuseFailAlloc_2628_, 2, v_v_2611_);
lean_ctor_set(v_reuseFailAlloc_2628_, 3, v_r_2591_);
lean_ctor_set(v_reuseFailAlloc_2628_, 4, v_r_2591_);
v___x_2624_ = v_reuseFailAlloc_2628_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
lean_object* v___x_2626_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v___x_2624_);
lean_ctor_set(v___x_2021_, 3, v___x_2622_);
lean_ctor_set(v___x_2021_, 2, v_v_2616_);
lean_ctor_set(v___x_2021_, 1, v_k_2615_);
lean_ctor_set(v___x_2021_, 0, v___x_2620_);
v___x_2626_ = v___x_2021_;
goto v_reusejp_2625_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v___x_2620_);
lean_ctor_set(v_reuseFailAlloc_2627_, 1, v_k_2615_);
lean_ctor_set(v_reuseFailAlloc_2627_, 2, v_v_2616_);
lean_ctor_set(v_reuseFailAlloc_2627_, 3, v___x_2622_);
lean_ctor_set(v_reuseFailAlloc_2627_, 4, v___x_2624_);
v___x_2626_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2625_;
}
v_reusejp_2625_:
{
return v___x_2626_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2638_; 
v_r_2638_ = lean_ctor_get(v_r_2019_, 4);
lean_inc(v_r_2638_);
if (lean_obj_tag(v_r_2638_) == 0)
{
lean_object* v_k_2639_; lean_object* v_v_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2651_; 
v_k_2639_ = lean_ctor_get(v_r_2019_, 1);
v_v_2640_ = lean_ctor_get(v_r_2019_, 2);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2651_ == 0)
{
lean_object* v_unused_2652_; lean_object* v_unused_2653_; lean_object* v_unused_2654_; 
v_unused_2652_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2652_);
v_unused_2653_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2653_);
v_unused_2654_ = lean_ctor_get(v_r_2019_, 0);
lean_dec(v_unused_2654_);
v___x_2642_ = v_r_2019_;
v_isShared_2643_ = v_isSharedCheck_2651_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_v_2640_);
lean_inc(v_k_2639_);
lean_dec(v_r_2019_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2651_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v___x_2644_; lean_object* v___x_2646_; 
v___x_2644_ = lean_unsigned_to_nat(3u);
if (v_isShared_2643_ == 0)
{
lean_ctor_set(v___x_2642_, 4, v_l_2590_);
lean_ctor_set(v___x_2642_, 2, v_v_2017_);
lean_ctor_set(v___x_2642_, 1, v_k_2016_);
lean_ctor_set(v___x_2642_, 0, v___x_2501_);
v___x_2646_ = v___x_2642_;
goto v_reusejp_2645_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v___x_2501_);
lean_ctor_set(v_reuseFailAlloc_2650_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2650_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2650_, 3, v_l_2590_);
lean_ctor_set(v_reuseFailAlloc_2650_, 4, v_l_2590_);
v___x_2646_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2645_;
}
v_reusejp_2645_:
{
lean_object* v___x_2648_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v_r_2638_);
lean_ctor_set(v___x_2021_, 3, v___x_2646_);
lean_ctor_set(v___x_2021_, 2, v_v_2640_);
lean_ctor_set(v___x_2021_, 1, v_k_2639_);
lean_ctor_set(v___x_2021_, 0, v___x_2644_);
v___x_2648_ = v___x_2021_;
goto v_reusejp_2647_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v___x_2644_);
lean_ctor_set(v_reuseFailAlloc_2649_, 1, v_k_2639_);
lean_ctor_set(v_reuseFailAlloc_2649_, 2, v_v_2640_);
lean_ctor_set(v_reuseFailAlloc_2649_, 3, v___x_2646_);
lean_ctor_set(v_reuseFailAlloc_2649_, 4, v_r_2638_);
v___x_2648_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2647_;
}
v_reusejp_2647_:
{
return v___x_2648_;
}
}
}
}
else
{
lean_object* v_size_2655_; lean_object* v_k_2656_; lean_object* v_v_2657_; lean_object* v___x_2659_; uint8_t v_isShared_2660_; uint8_t v_isSharedCheck_2668_; 
v_size_2655_ = lean_ctor_get(v_r_2019_, 0);
v_k_2656_ = lean_ctor_get(v_r_2019_, 1);
v_v_2657_ = lean_ctor_get(v_r_2019_, 2);
v_isSharedCheck_2668_ = !lean_is_exclusive(v_r_2019_);
if (v_isSharedCheck_2668_ == 0)
{
lean_object* v_unused_2669_; lean_object* v_unused_2670_; 
v_unused_2669_ = lean_ctor_get(v_r_2019_, 4);
lean_dec(v_unused_2669_);
v_unused_2670_ = lean_ctor_get(v_r_2019_, 3);
lean_dec(v_unused_2670_);
v___x_2659_ = v_r_2019_;
v_isShared_2660_ = v_isSharedCheck_2668_;
goto v_resetjp_2658_;
}
else
{
lean_inc(v_v_2657_);
lean_inc(v_k_2656_);
lean_inc(v_size_2655_);
lean_dec(v_r_2019_);
v___x_2659_ = lean_box(0);
v_isShared_2660_ = v_isSharedCheck_2668_;
goto v_resetjp_2658_;
}
v_resetjp_2658_:
{
lean_object* v___x_2662_; 
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 3, v_r_2638_);
v___x_2662_ = v___x_2659_;
goto v_reusejp_2661_;
}
else
{
lean_object* v_reuseFailAlloc_2667_; 
v_reuseFailAlloc_2667_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2667_, 0, v_size_2655_);
lean_ctor_set(v_reuseFailAlloc_2667_, 1, v_k_2656_);
lean_ctor_set(v_reuseFailAlloc_2667_, 2, v_v_2657_);
lean_ctor_set(v_reuseFailAlloc_2667_, 3, v_r_2638_);
lean_ctor_set(v_reuseFailAlloc_2667_, 4, v_r_2638_);
v___x_2662_ = v_reuseFailAlloc_2667_;
goto v_reusejp_2661_;
}
v_reusejp_2661_:
{
lean_object* v___x_2663_; lean_object* v___x_2665_; 
v___x_2663_ = lean_unsigned_to_nat(2u);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 4, v___x_2662_);
lean_ctor_set(v___x_2021_, 3, v_r_2638_);
lean_ctor_set(v___x_2021_, 0, v___x_2663_);
v___x_2665_ = v___x_2021_;
goto v_reusejp_2664_;
}
else
{
lean_object* v_reuseFailAlloc_2666_; 
v_reuseFailAlloc_2666_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2666_, 0, v___x_2663_);
lean_ctor_set(v_reuseFailAlloc_2666_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2666_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2666_, 3, v_r_2638_);
lean_ctor_set(v_reuseFailAlloc_2666_, 4, v___x_2662_);
v___x_2665_ = v_reuseFailAlloc_2666_;
goto v_reusejp_2664_;
}
v_reusejp_2664_:
{
return v___x_2665_;
}
}
}
}
}
}
else
{
lean_object* v___x_2672_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 3, v_r_2019_);
lean_ctor_set(v___x_2021_, 0, v___x_2501_);
v___x_2672_ = v___x_2021_;
goto v_reusejp_2671_;
}
else
{
lean_object* v_reuseFailAlloc_2673_; 
v_reuseFailAlloc_2673_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2673_, 0, v___x_2501_);
lean_ctor_set(v_reuseFailAlloc_2673_, 1, v_k_2016_);
lean_ctor_set(v_reuseFailAlloc_2673_, 2, v_v_2017_);
lean_ctor_set(v_reuseFailAlloc_2673_, 3, v_r_2019_);
lean_ctor_set(v_reuseFailAlloc_2673_, 4, v_r_2019_);
v___x_2672_ = v_reuseFailAlloc_2673_;
goto v_reusejp_2671_;
}
v_reusejp_2671_:
{
return v___x_2672_;
}
}
}
}
}
}
else
{
return v_t_2015_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg___boxed(lean_object* v_k_2676_, lean_object* v_t_2677_){
_start:
{
lean_object* v_res_2678_; 
v_res_2678_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2676_, v_t_2677_);
lean_dec(v_k_2676_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(lean_object* v_id_2684_, lean_object* v___y_2685_){
_start:
{
lean_object* v___x_2687_; lean_object* v_receivers_2688_; lean_object* v___x_2689_; 
v___x_2687_ = lean_st_ref_get(v___y_2685_);
v_receivers_2688_ = lean_ctor_get(v___x_2687_, 7);
v___x_2689_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_2688_, v_id_2684_);
if (lean_obj_tag(v___x_2689_) == 1)
{
lean_object* v_val_2690_; lean_object* v___x_2691_; 
v_val_2690_ = lean_ctor_get(v___x_2689_, 0);
lean_inc(v_val_2690_);
lean_dec_ref_known(v___x_2689_, 1);
v___x_2691_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(v___x_2687_, v_val_2690_, v___y_2685_);
if (lean_obj_tag(v___x_2691_) == 0)
{
lean_object* v_a_2692_; lean_object* v___x_2694_; uint8_t v_isShared_2695_; uint8_t v_isSharedCheck_2721_; 
v_a_2692_ = lean_ctor_get(v___x_2691_, 0);
v_isSharedCheck_2721_ = !lean_is_exclusive(v___x_2691_);
if (v_isSharedCheck_2721_ == 0)
{
v___x_2694_ = v___x_2691_;
v_isShared_2695_ = v_isSharedCheck_2721_;
goto v_resetjp_2693_;
}
else
{
lean_inc(v_a_2692_);
lean_dec(v___x_2691_);
v___x_2694_ = lean_box(0);
v_isShared_2695_ = v_isSharedCheck_2721_;
goto v_resetjp_2693_;
}
v_resetjp_2693_:
{
lean_object* v_fst_2696_; lean_object* v_producers_2697_; lean_object* v_waiters_2698_; lean_object* v_capacity_2699_; lean_object* v_size_2700_; lean_object* v_buffer_2701_; lean_object* v_write_2702_; lean_object* v_read_2703_; lean_object* v_receivers_2704_; lean_object* v_nextId_2705_; uint8_t v_closed_2706_; lean_object* v_pos_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2720_; 
v_fst_2696_ = lean_ctor_get(v_a_2692_, 0);
lean_inc(v_fst_2696_);
lean_dec(v_a_2692_);
v_producers_2697_ = lean_ctor_get(v_fst_2696_, 0);
v_waiters_2698_ = lean_ctor_get(v_fst_2696_, 1);
v_capacity_2699_ = lean_ctor_get(v_fst_2696_, 2);
v_size_2700_ = lean_ctor_get(v_fst_2696_, 3);
v_buffer_2701_ = lean_ctor_get(v_fst_2696_, 4);
v_write_2702_ = lean_ctor_get(v_fst_2696_, 5);
v_read_2703_ = lean_ctor_get(v_fst_2696_, 6);
v_receivers_2704_ = lean_ctor_get(v_fst_2696_, 7);
v_nextId_2705_ = lean_ctor_get(v_fst_2696_, 8);
v_closed_2706_ = lean_ctor_get_uint8(v_fst_2696_, sizeof(void*)*10);
v_pos_2707_ = lean_ctor_get(v_fst_2696_, 9);
v_isSharedCheck_2720_ = !lean_is_exclusive(v_fst_2696_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2709_ = v_fst_2696_;
v_isShared_2710_ = v_isSharedCheck_2720_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_pos_2707_);
lean_inc(v_nextId_2705_);
lean_inc(v_receivers_2704_);
lean_inc(v_read_2703_);
lean_inc(v_write_2702_);
lean_inc(v_buffer_2701_);
lean_inc(v_size_2700_);
lean_inc(v_capacity_2699_);
lean_inc(v_waiters_2698_);
lean_inc(v_producers_2697_);
lean_dec(v_fst_2696_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2720_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
lean_object* v___x_2711_; lean_object* v___x_2713_; 
v___x_2711_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_id_2684_, v_receivers_2704_);
if (v_isShared_2710_ == 0)
{
lean_ctor_set(v___x_2709_, 7, v___x_2711_);
v___x_2713_ = v___x_2709_;
goto v_reusejp_2712_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_producers_2697_);
lean_ctor_set(v_reuseFailAlloc_2719_, 1, v_waiters_2698_);
lean_ctor_set(v_reuseFailAlloc_2719_, 2, v_capacity_2699_);
lean_ctor_set(v_reuseFailAlloc_2719_, 3, v_size_2700_);
lean_ctor_set(v_reuseFailAlloc_2719_, 4, v_buffer_2701_);
lean_ctor_set(v_reuseFailAlloc_2719_, 5, v_write_2702_);
lean_ctor_set(v_reuseFailAlloc_2719_, 6, v_read_2703_);
lean_ctor_set(v_reuseFailAlloc_2719_, 7, v___x_2711_);
lean_ctor_set(v_reuseFailAlloc_2719_, 8, v_nextId_2705_);
lean_ctor_set(v_reuseFailAlloc_2719_, 9, v_pos_2707_);
lean_ctor_set_uint8(v_reuseFailAlloc_2719_, sizeof(void*)*10, v_closed_2706_);
v___x_2713_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2712_;
}
v_reusejp_2712_:
{
lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2717_; 
v___x_2714_ = lean_st_ref_swap(v___y_2685_, v___x_2713_);
lean_dec(v___x_2714_);
v___x_2715_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__0));
if (v_isShared_2695_ == 0)
{
lean_ctor_set(v___x_2694_, 0, v___x_2715_);
v___x_2717_ = v___x_2694_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v___x_2715_);
v___x_2717_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
return v___x_2717_;
}
}
}
}
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2729_; 
v_a_2722_ = lean_ctor_get(v___x_2691_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2691_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2724_ = v___x_2691_;
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2691_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2727_; 
if (v_isShared_2725_ == 0)
{
v___x_2727_ = v___x_2724_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v_a_2722_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
}
else
{
lean_object* v___x_2730_; lean_object* v___x_2731_; 
lean_dec(v___x_2689_);
lean_dec(v___x_2687_);
v___x_2730_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___closed__1));
v___x_2731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2731_, 0, v___x_2730_);
return v___x_2731_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed(lean_object* v_id_2732_, lean_object* v___y_2733_, lean_object* v___y_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0(v_id_2732_, v___y_2733_);
lean_dec(v___y_2733_);
lean_dec(v_id_2732_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(lean_object* v_bd_2736_){
_start:
{
lean_object* v_state_2738_; lean_object* v_id_2739_; lean_object* v___f_2740_; lean_object* v___x_2741_; 
v_state_2738_ = lean_ctor_get(v_bd_2736_, 0);
lean_inc_ref(v_state_2738_);
v_id_2739_ = lean_ctor_get(v_bd_2736_, 1);
lean_inc(v_id_2739_);
lean_dec_ref(v_bd_2736_);
v___f_2740_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2740_, 0, v_id_2739_);
v___x_2741_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_state_2738_, v___f_2740_);
if (lean_obj_tag(v___x_2741_) == 0)
{
lean_object* v_a_2742_; lean_object* v___x_2744_; uint8_t v_isShared_2745_; uint8_t v_isSharedCheck_2767_; 
v_a_2742_ = lean_ctor_get(v___x_2741_, 0);
v_isSharedCheck_2767_ = !lean_is_exclusive(v___x_2741_);
if (v_isSharedCheck_2767_ == 0)
{
v___x_2744_ = v___x_2741_;
v_isShared_2745_ = v_isSharedCheck_2767_;
goto v_resetjp_2743_;
}
else
{
lean_inc(v_a_2742_);
lean_dec(v___x_2741_);
v___x_2744_ = lean_box(0);
v_isShared_2745_ = v_isSharedCheck_2767_;
goto v_resetjp_2743_;
}
v_resetjp_2743_:
{
if (lean_obj_tag(v_a_2742_) == 0)
{
lean_object* v_a_2746_; lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2762_; 
v_a_2746_ = lean_ctor_get(v_a_2742_, 0);
v_isSharedCheck_2762_ = !lean_is_exclusive(v_a_2742_);
if (v_isSharedCheck_2762_ == 0)
{
v___x_2748_ = v_a_2742_;
v_isShared_2749_ = v_isSharedCheck_2762_;
goto v_resetjp_2747_;
}
else
{
lean_inc(v_a_2746_);
lean_dec(v_a_2742_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2762_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v___y_2751_; uint8_t v___x_2758_; 
v___x_2758_ = lean_unbox(v_a_2746_);
lean_dec(v_a_2746_);
switch(v___x_2758_)
{
case 0:
{
lean_object* v___x_2759_; 
v___x_2759_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
v___y_2751_ = v___x_2759_;
goto v___jp_2750_;
}
case 1:
{
lean_object* v___x_2760_; 
v___x_2760_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
v___y_2751_ = v___x_2760_;
goto v___jp_2750_;
}
default: 
{
lean_object* v___x_2761_; 
v___x_2761_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
v___y_2751_ = v___x_2761_;
goto v___jp_2750_;
}
}
v___jp_2750_:
{
lean_object* v___x_2753_; 
lean_inc_ref(v___y_2751_);
if (v_isShared_2749_ == 0)
{
lean_ctor_set_tag(v___x_2748_, 18);
lean_ctor_set(v___x_2748_, 0, v___y_2751_);
v___x_2753_ = v___x_2748_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___y_2751_);
v___x_2753_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
lean_object* v___x_2755_; 
if (v_isShared_2745_ == 0)
{
lean_ctor_set_tag(v___x_2744_, 1);
lean_ctor_set(v___x_2744_, 0, v___x_2753_);
v___x_2755_ = v___x_2744_;
goto v_reusejp_2754_;
}
else
{
lean_object* v_reuseFailAlloc_2756_; 
v_reuseFailAlloc_2756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2756_, 0, v___x_2753_);
v___x_2755_ = v_reuseFailAlloc_2756_;
goto v_reusejp_2754_;
}
v_reusejp_2754_:
{
return v___x_2755_;
}
}
}
}
}
else
{
lean_object* v___x_2763_; lean_object* v___x_2765_; 
lean_dec_ref_known(v_a_2742_, 1);
v___x_2763_ = lean_box(0);
if (v_isShared_2745_ == 0)
{
lean_ctor_set(v___x_2744_, 0, v___x_2763_);
v___x_2765_ = v___x_2744_;
goto v_reusejp_2764_;
}
else
{
lean_object* v_reuseFailAlloc_2766_; 
v_reuseFailAlloc_2766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2766_, 0, v___x_2763_);
v___x_2765_ = v_reuseFailAlloc_2766_;
goto v_reusejp_2764_;
}
v_reusejp_2764_:
{
return v___x_2765_;
}
}
}
}
else
{
lean_object* v_a_2768_; lean_object* v___x_2770_; uint8_t v_isShared_2771_; uint8_t v_isSharedCheck_2775_; 
v_a_2768_ = lean_ctor_get(v___x_2741_, 0);
v_isSharedCheck_2775_ = !lean_is_exclusive(v___x_2741_);
if (v_isSharedCheck_2775_ == 0)
{
v___x_2770_ = v___x_2741_;
v_isShared_2771_ = v_isSharedCheck_2775_;
goto v_resetjp_2769_;
}
else
{
lean_inc(v_a_2768_);
lean_dec(v___x_2741_);
v___x_2770_ = lean_box(0);
v_isShared_2771_ = v_isSharedCheck_2775_;
goto v_resetjp_2769_;
}
v_resetjp_2769_:
{
lean_object* v___x_2773_; 
if (v_isShared_2771_ == 0)
{
v___x_2773_ = v___x_2770_;
goto v_reusejp_2772_;
}
else
{
lean_object* v_reuseFailAlloc_2774_; 
v_reuseFailAlloc_2774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2774_, 0, v_a_2768_);
v___x_2773_ = v_reuseFailAlloc_2774_;
goto v_reusejp_2772_;
}
v_reusejp_2772_:
{
return v___x_2773_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg___boxed(lean_object* v_bd_2776_, lean_object* v_a_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_bd_2776_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(lean_object* v_00_u03b1_2779_, lean_object* v_bd_2780_){
_start:
{
lean_object* v___x_2782_; 
v___x_2782_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_bd_2780_);
return v___x_2782_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___boxed(lean_object* v_00_u03b1_2783_, lean_object* v_bd_2784_, lean_object* v_a_2785_){
_start:
{
lean_object* v_res_2786_; 
v_res_2786_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe(v_00_u03b1_2783_, v_bd_2784_);
return v_res_2786_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(lean_object* v_00_u03b1_2787_, lean_object* v_a_2788_){
_start:
{
lean_object* v___x_2790_; 
v___x_2790_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___redArg(v_a_2788_);
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2791_, lean_object* v_a_2792_, lean_object* v___y_2793_){
_start:
{
lean_object* v_res_2794_; 
v_res_2794_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__0(v_00_u03b1_2791_, v_a_2792_);
lean_dec(v_a_2792_);
return v_res_2794_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(lean_object* v_00_u03b1_2795_, lean_object* v_place_2796_, lean_object* v_a_2797_){
_start:
{
lean_object* v___x_2799_; 
v___x_2799_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v_place_2796_, v_a_2797_);
return v___x_2799_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2800_, lean_object* v_place_2801_, lean_object* v_a_2802_, lean_object* v___y_2803_){
_start:
{
lean_object* v_res_2804_; 
v_res_2804_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1(v_00_u03b1_2800_, v_place_2801_, v_a_2802_);
lean_dec(v_a_2802_);
lean_dec(v_place_2801_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(lean_object* v_00_u03b1_2805_, lean_object* v_slot_2806_, lean_object* v_next_2807_, lean_object* v_a_2808_){
_start:
{
lean_object* v___x_2810_; 
v___x_2810_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___redArg(v_slot_2806_, v_next_2807_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2811_, lean_object* v_slot_2812_, lean_object* v_next_2813_, lean_object* v_a_2814_, lean_object* v___y_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__2(v_00_u03b1_2811_, v_slot_2812_, v_next_2813_, v_a_2814_);
lean_dec(v_a_2814_);
lean_dec(v_next_2813_);
lean_dec(v_slot_2812_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(lean_object* v_00_u03b1_2817_, lean_object* v_next_2818_, lean_object* v_a_2819_){
_start:
{
lean_object* v___x_2821_; 
v___x_2821_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_next_2818_, v_a_2819_);
return v___x_2821_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___boxed(lean_object* v_00_u03b1_2822_, lean_object* v_next_2823_, lean_object* v_a_2824_, lean_object* v___y_2825_){
_start:
{
lean_object* v_res_2826_; 
v_res_2826_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0(v_00_u03b1_2822_, v_next_2823_, v_a_2824_);
lean_dec(v_a_2824_);
lean_dec(v_next_2823_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(lean_object* v_00_u03b4_2827_, lean_object* v_t_2828_, lean_object* v_k_2829_){
_start:
{
lean_object* v___x_2830_; 
v___x_2830_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_t_2828_, v_k_2829_);
return v___x_2830_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___boxed(lean_object* v_00_u03b4_2831_, lean_object* v_t_2832_, lean_object* v_k_2833_){
_start:
{
lean_object* v_res_2834_; 
v_res_2834_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1(v_00_u03b4_2831_, v_t_2832_, v_k_2833_);
lean_dec(v_k_2833_);
lean_dec(v_t_2832_);
return v_res_2834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat(lean_object* v_00_u03b1_2835_, lean_object* v_inst_2836_, lean_object* v_fst_2837_, lean_object* v_snd_2838_, lean_object* v___y_2839_){
_start:
{
lean_object* v___x_2841_; 
v___x_2841_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(v_fst_2837_, v_snd_2838_, v___y_2839_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___boxed(lean_object* v_00_u03b1_2842_, lean_object* v_inst_2843_, lean_object* v_fst_2844_, lean_object* v_snd_2845_, lean_object* v___y_2846_, lean_object* v___y_2847_){
_start:
{
lean_object* v_res_2848_; 
v_res_2848_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat(v_00_u03b1_2842_, v_inst_2843_, v_fst_2844_, v_snd_2845_, v___y_2846_);
lean_dec(v___y_2846_);
return v_res_2848_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(lean_object* v_00_u03b1_2849_, lean_object* v_inst_2850_, lean_object* v_a_2851_, lean_object* v___y_2852_){
_start:
{
lean_object* v___f_2854_; lean_object* v___f_2855_; lean_object* v___x_2856_; 
v___f_2854_ = lean_ctor_get(v_a_2851_, 0);
lean_inc(v___f_2854_);
v___f_2855_ = lean_ctor_get(v_a_2851_, 1);
lean_inc(v___f_2855_);
lean_dec_ref(v_a_2851_);
v___x_2856_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___flat___redArg(v___f_2854_, v___f_2855_, v___y_2852_);
return v___x_2856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2___boxed(lean_object* v_00_u03b1_2857_, lean_object* v_inst_2858_, lean_object* v_a_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_){
_start:
{
lean_object* v_res_2862_; 
v_res_2862_ = l___private_Init_While_0__repeatM_erased___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__2(v_00_u03b1_2857_, v_inst_2858_, v_a_2859_, v___y_2860_);
lean_dec(v___y_2860_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(lean_object* v_00_u03b2_2863_, lean_object* v_k_2864_, lean_object* v_t_2865_, lean_object* v_h_2866_){
_start:
{
lean_object* v___x_2867_; 
v___x_2867_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___redArg(v_k_2864_, v_t_2865_);
return v___x_2867_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3___boxed(lean_object* v_00_u03b2_2868_, lean_object* v_k_2869_, lean_object* v_t_2870_, lean_object* v_h_2871_){
_start:
{
lean_object* v_res_2872_; 
v_res_2872_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__3(v_00_u03b2_2868_, v_k_2869_, v_t_2870_, v_h_2871_);
lean_dec(v_k_2869_);
return v_res_2872_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(lean_object* v_x_2873_, lean_object* v_y_2874_){
_start:
{
uint8_t v___x_2875_; 
v___x_2875_ = lean_nat_dec_lt(v_x_2873_, v_y_2874_);
if (v___x_2875_ == 0)
{
uint8_t v___x_2876_; 
v___x_2876_ = lean_nat_dec_eq(v_x_2873_, v_y_2874_);
if (v___x_2876_ == 0)
{
uint8_t v___x_2877_; 
v___x_2877_ = 2;
return v___x_2877_;
}
else
{
uint8_t v___x_2878_; 
v___x_2878_ = 1;
return v___x_2878_;
}
}
else
{
uint8_t v___x_2879_; 
v___x_2879_ = 0;
return v___x_2879_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0___boxed(lean_object* v_x_2880_, lean_object* v_y_2881_){
_start:
{
uint8_t v_res_2882_; lean_object* v_r_2883_; 
v_res_2882_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__0(v_x_2880_, v_y_2881_);
lean_dec(v_y_2881_);
lean_dec(v_x_2880_);
v_r_2883_ = lean_box(v_res_2882_);
return v_r_2883_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(lean_object* v_x_2884_){
_start:
{
lean_object* v___x_2885_; lean_object* v___x_2886_; 
v___x_2885_ = lean_unsigned_to_nat(1u);
v___x_2886_ = lean_nat_add(v_x_2884_, v___x_2885_);
return v___x_2886_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1___boxed(lean_object* v_x_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__1(v_x_2887_);
lean_dec(v_x_2887_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3(lean_object* v___f_2889_, lean_object* v_receiverId_2890_, lean_object* v___f_2891_, lean_object* v_receivers_2892_, lean_object* v_s_2893_){
_start:
{
lean_object* v_producers_2894_; lean_object* v_waiters_2895_; lean_object* v_capacity_2896_; lean_object* v_size_2897_; lean_object* v_buffer_2898_; lean_object* v_write_2899_; lean_object* v_read_2900_; lean_object* v_nextId_2901_; uint8_t v_closed_2902_; lean_object* v_pos_2903_; lean_object* v___x_2905_; uint8_t v_isShared_2906_; uint8_t v_isSharedCheck_2913_; 
v_producers_2894_ = lean_ctor_get(v_s_2893_, 0);
v_waiters_2895_ = lean_ctor_get(v_s_2893_, 1);
v_capacity_2896_ = lean_ctor_get(v_s_2893_, 2);
v_size_2897_ = lean_ctor_get(v_s_2893_, 3);
v_buffer_2898_ = lean_ctor_get(v_s_2893_, 4);
v_write_2899_ = lean_ctor_get(v_s_2893_, 5);
v_read_2900_ = lean_ctor_get(v_s_2893_, 6);
v_nextId_2901_ = lean_ctor_get(v_s_2893_, 8);
v_closed_2902_ = lean_ctor_get_uint8(v_s_2893_, sizeof(void*)*10);
v_pos_2903_ = lean_ctor_get(v_s_2893_, 9);
v_isSharedCheck_2913_ = !lean_is_exclusive(v_s_2893_);
if (v_isSharedCheck_2913_ == 0)
{
lean_object* v_unused_2914_; 
v_unused_2914_ = lean_ctor_get(v_s_2893_, 7);
lean_dec(v_unused_2914_);
v___x_2905_ = v_s_2893_;
v_isShared_2906_ = v_isSharedCheck_2913_;
goto v_resetjp_2904_;
}
else
{
lean_inc(v_pos_2903_);
lean_inc(v_nextId_2901_);
lean_inc(v_read_2900_);
lean_inc(v_write_2899_);
lean_inc(v_buffer_2898_);
lean_inc(v_size_2897_);
lean_inc(v_capacity_2896_);
lean_inc(v_waiters_2895_);
lean_inc(v_producers_2894_);
lean_dec(v_s_2893_);
v___x_2905_ = lean_box(0);
v_isShared_2906_ = v_isSharedCheck_2913_;
goto v_resetjp_2904_;
}
v_resetjp_2904_:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2910_; 
v___x_2907_ = lean_box(0);
v___x_2908_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v___f_2889_, v_receiverId_2890_, v___f_2891_, v_receivers_2892_);
if (v_isShared_2906_ == 0)
{
lean_ctor_set(v___x_2905_, 7, v___x_2908_);
v___x_2910_ = v___x_2905_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v_producers_2894_);
lean_ctor_set(v_reuseFailAlloc_2912_, 1, v_waiters_2895_);
lean_ctor_set(v_reuseFailAlloc_2912_, 2, v_capacity_2896_);
lean_ctor_set(v_reuseFailAlloc_2912_, 3, v_size_2897_);
lean_ctor_set(v_reuseFailAlloc_2912_, 4, v_buffer_2898_);
lean_ctor_set(v_reuseFailAlloc_2912_, 5, v_write_2899_);
lean_ctor_set(v_reuseFailAlloc_2912_, 6, v_read_2900_);
lean_ctor_set(v_reuseFailAlloc_2912_, 7, v___x_2908_);
lean_ctor_set(v_reuseFailAlloc_2912_, 8, v_nextId_2901_);
lean_ctor_set(v_reuseFailAlloc_2912_, 9, v_pos_2903_);
lean_ctor_set_uint8(v_reuseFailAlloc_2912_, sizeof(void*)*10, v_closed_2902_);
v___x_2910_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
lean_object* v___x_2911_; 
v___x_2911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2907_);
lean_ctor_set(v___x_2911_, 1, v___x_2910_);
return v___x_2911_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2(lean_object* v_toApplicative_2915_, lean_object* v_a_2916_, lean_object* v_a_2917_){
_start:
{
lean_object* v_toPure_2918_; lean_object* v___x_2919_; 
v_toPure_2918_ = lean_ctor_get(v_toApplicative_2915_, 1);
lean_inc(v_toPure_2918_);
lean_dec_ref(v_toApplicative_2915_);
v___x_2919_ = lean_apply_2(v_toPure_2918_, lean_box(0), v_a_2916_);
return v___x_2919_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(lean_object* v_toApplicative_2920_, lean_object* v_a_2921_, lean_object* v___f_2922_, lean_object* v_inst_2923_, lean_object* v_toBind_2924_, lean_object* v_a_2925_){
_start:
{
if (lean_obj_tag(v_a_2925_) == 1)
{
lean_object* v___f_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; 
v___f_2926_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2926_, 0, v_toApplicative_2920_);
lean_closure_set(v___f_2926_, 1, v_a_2925_);
lean_inc(v_a_2921_);
v___x_2927_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_2927_, 0, lean_box(0));
lean_closure_set(v___x_2927_, 1, lean_box(0));
lean_closure_set(v___x_2927_, 2, lean_box(0));
lean_closure_set(v___x_2927_, 3, v_a_2921_);
lean_closure_set(v___x_2927_, 4, v___f_2922_);
v___x_2928_ = lean_apply_2(v_inst_2923_, lean_box(0), v___x_2927_);
v___x_2929_ = lean_apply_4(v_toBind_2924_, lean_box(0), lean_box(0), v___x_2928_, v___f_2926_);
return v___x_2929_;
}
else
{
lean_object* v_toPure_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; 
lean_dec(v_a_2925_);
lean_dec(v_toBind_2924_);
lean_dec(v_inst_2923_);
lean_dec_ref(v___f_2922_);
v_toPure_2930_ = lean_ctor_get(v_toApplicative_2920_, 1);
lean_inc(v_toPure_2930_);
lean_dec_ref(v_toApplicative_2920_);
v___x_2931_ = lean_box(0);
v___x_2932_ = lean_apply_2(v_toPure_2930_, lean_box(0), v___x_2931_);
return v___x_2932_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed(lean_object* v_toApplicative_2933_, lean_object* v_a_2934_, lean_object* v___f_2935_, lean_object* v_inst_2936_, lean_object* v_toBind_2937_, lean_object* v_a_2938_){
_start:
{
lean_object* v_res_2939_; 
v_res_2939_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4(v_toApplicative_2933_, v_a_2934_, v___f_2935_, v_inst_2936_, v_toBind_2937_, v_a_2938_);
lean_dec(v_a_2934_);
return v_res_2939_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(lean_object* v___f_2940_, lean_object* v_receiverId_2941_, lean_object* v___f_2942_, lean_object* v___f_2943_, lean_object* v_toApplicative_2944_, lean_object* v_a_2945_, lean_object* v_inst_2946_, lean_object* v_toBind_2947_, lean_object* v_inst_2948_, lean_object* v_inst_2949_, lean_object* v_a_2950_){
_start:
{
lean_object* v_receivers_2951_; lean_object* v___x_2952_; 
v_receivers_2951_ = lean_ctor_get(v_a_2950_, 7);
lean_inc_n(v_receivers_2951_, 2);
lean_dec_ref(v_a_2950_);
lean_inc(v_receiverId_2941_);
v___x_2952_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_2940_, v_receivers_2951_, v_receiverId_2941_);
if (lean_obj_tag(v___x_2952_) == 1)
{
lean_object* v_val_2953_; lean_object* v___f_2954_; lean_object* v___f_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; 
v_val_2953_ = lean_ctor_get(v___x_2952_, 0);
lean_inc(v_val_2953_);
lean_dec_ref_known(v___x_2952_, 1);
v___f_2954_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2954_, 0, v___f_2942_);
lean_closure_set(v___f_2954_, 1, v_receiverId_2941_);
lean_closure_set(v___f_2954_, 2, v___f_2943_);
lean_closure_set(v___f_2954_, 3, v_receivers_2951_);
lean_inc(v_toBind_2947_);
lean_inc(v_inst_2946_);
lean_inc(v_a_2945_);
v___f_2955_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_2955_, 0, v_toApplicative_2944_);
lean_closure_set(v___f_2955_, 1, v_a_2945_);
lean_closure_set(v___f_2955_, 2, v___f_2954_);
lean_closure_set(v___f_2955_, 3, v_inst_2946_);
lean_closure_set(v___f_2955_, 4, v_toBind_2947_);
v___x_2956_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___redArg(v_inst_2948_, v_inst_2946_, v_inst_2949_, v_val_2953_, v_a_2945_);
v___x_2957_ = lean_apply_4(v_toBind_2947_, lean_box(0), lean_box(0), v___x_2956_, v___f_2955_);
return v___x_2957_;
}
else
{
lean_object* v_toPure_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; 
lean_dec(v___x_2952_);
lean_dec(v_receivers_2951_);
lean_dec(v_inst_2949_);
lean_dec_ref(v_inst_2948_);
lean_dec(v_toBind_2947_);
lean_dec(v_inst_2946_);
lean_dec_ref(v___f_2943_);
lean_dec_ref(v___f_2942_);
lean_dec(v_receiverId_2941_);
v_toPure_2958_ = lean_ctor_get(v_toApplicative_2944_, 1);
lean_inc(v_toPure_2958_);
lean_dec_ref(v_toApplicative_2944_);
v___x_2959_ = lean_box(0);
v___x_2960_ = lean_apply_2(v_toPure_2958_, lean_box(0), v___x_2959_);
return v___x_2960_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed(lean_object* v___f_2961_, lean_object* v_receiverId_2962_, lean_object* v___f_2963_, lean_object* v___f_2964_, lean_object* v_toApplicative_2965_, lean_object* v_a_2966_, lean_object* v_inst_2967_, lean_object* v_toBind_2968_, lean_object* v_inst_2969_, lean_object* v_inst_2970_, lean_object* v_a_2971_){
_start:
{
lean_object* v_res_2972_; 
v_res_2972_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5(v___f_2961_, v_receiverId_2962_, v___f_2963_, v___f_2964_, v_toApplicative_2965_, v_a_2966_, v_inst_2967_, v_toBind_2968_, v_inst_2969_, v_inst_2970_, v_a_2971_);
lean_dec(v_a_2966_);
return v_res_2972_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(lean_object* v_inst_2975_, lean_object* v_inst_2976_, lean_object* v_inst_2977_, lean_object* v_receiverId_2978_, lean_object* v_a_2979_){
_start:
{
lean_object* v_toApplicative_2980_; lean_object* v_toBind_2981_; lean_object* v___f_2982_; lean_object* v___f_2983_; lean_object* v___f_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; 
v_toApplicative_2980_ = lean_ctor_get(v_inst_2975_, 0);
lean_inc_ref(v_toApplicative_2980_);
v_toBind_2981_ = lean_ctor_get(v_inst_2975_, 1);
lean_inc_n(v_toBind_2981_, 2);
v___f_2982_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
v___f_2983_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__1));
lean_inc(v_inst_2976_);
lean_inc_n(v_a_2979_, 2);
v___f_2984_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___lam__5___boxed), 11, 10);
lean_closure_set(v___f_2984_, 0, v___f_2982_);
lean_closure_set(v___f_2984_, 1, v_receiverId_2978_);
lean_closure_set(v___f_2984_, 2, v___f_2982_);
lean_closure_set(v___f_2984_, 3, v___f_2983_);
lean_closure_set(v___f_2984_, 4, v_toApplicative_2980_);
lean_closure_set(v___f_2984_, 5, v_a_2979_);
lean_closure_set(v___f_2984_, 6, v_inst_2976_);
lean_closure_set(v___f_2984_, 7, v_toBind_2981_);
lean_closure_set(v___f_2984_, 8, v_inst_2975_);
lean_closure_set(v___f_2984_, 9, v_inst_2977_);
v___x_2985_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2985_, 0, lean_box(0));
lean_closure_set(v___x_2985_, 1, lean_box(0));
lean_closure_set(v___x_2985_, 2, v_a_2979_);
v___x_2986_ = lean_apply_2(v_inst_2976_, lean_box(0), v___x_2985_);
v___x_2987_ = lean_apply_4(v_toBind_2981_, lean_box(0), lean_box(0), v___x_2986_, v___f_2984_);
return v___x_2987_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___boxed(lean_object* v_inst_2988_, lean_object* v_inst_2989_, lean_object* v_inst_2990_, lean_object* v_receiverId_2991_, lean_object* v_a_2992_){
_start:
{
lean_object* v_res_2993_; 
v_res_2993_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(v_inst_2988_, v_inst_2989_, v_inst_2990_, v_receiverId_2991_, v_a_2992_);
lean_dec(v_a_2992_);
return v_res_2993_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(lean_object* v_m_2994_, lean_object* v_00_u03b1_2995_, lean_object* v_inst_2996_, lean_object* v_inst_2997_, lean_object* v_inst_2998_, lean_object* v_receiverId_2999_, lean_object* v_a_3000_){
_start:
{
lean_object* v___x_3001_; 
v___x_3001_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg(v_inst_2996_, v_inst_2997_, v_inst_2998_, v_receiverId_2999_, v_a_3000_);
return v___x_3001_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___boxed(lean_object* v_m_3002_, lean_object* v_00_u03b1_3003_, lean_object* v_inst_3004_, lean_object* v_inst_3005_, lean_object* v_inst_3006_, lean_object* v_receiverId_3007_, lean_object* v_a_3008_){
_start:
{
lean_object* v_res_3009_; 
v_res_3009_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27(v_m_3002_, v_00_u03b1_3003_, v_inst_3004_, v_inst_3005_, v_inst_3006_, v_receiverId_3007_, v_a_3008_);
lean_dec(v_a_3008_);
return v_res_3009_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(lean_object* v_k_3010_, lean_object* v_t_3011_){
_start:
{
if (lean_obj_tag(v_t_3011_) == 0)
{
lean_object* v_size_3012_; lean_object* v_k_3013_; lean_object* v_v_3014_; lean_object* v_l_3015_; lean_object* v_r_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3035_; 
v_size_3012_ = lean_ctor_get(v_t_3011_, 0);
v_k_3013_ = lean_ctor_get(v_t_3011_, 1);
v_v_3014_ = lean_ctor_get(v_t_3011_, 2);
v_l_3015_ = lean_ctor_get(v_t_3011_, 3);
v_r_3016_ = lean_ctor_get(v_t_3011_, 4);
v_isSharedCheck_3035_ = !lean_is_exclusive(v_t_3011_);
if (v_isSharedCheck_3035_ == 0)
{
v___x_3018_ = v_t_3011_;
v_isShared_3019_ = v_isSharedCheck_3035_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_r_3016_);
lean_inc(v_l_3015_);
lean_inc(v_v_3014_);
lean_inc(v_k_3013_);
lean_inc(v_size_3012_);
lean_dec(v_t_3011_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3035_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
uint8_t v___x_3020_; 
v___x_3020_ = lean_nat_dec_lt(v_k_3010_, v_k_3013_);
if (v___x_3020_ == 0)
{
uint8_t v___x_3021_; 
v___x_3021_ = lean_nat_dec_eq(v_k_3010_, v_k_3013_);
if (v___x_3021_ == 0)
{
lean_object* v___x_3022_; lean_object* v___x_3024_; 
v___x_3022_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_k_3010_, v_r_3016_);
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 4, v___x_3022_);
v___x_3024_ = v___x_3018_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3025_; 
v_reuseFailAlloc_3025_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3025_, 0, v_size_3012_);
lean_ctor_set(v_reuseFailAlloc_3025_, 1, v_k_3013_);
lean_ctor_set(v_reuseFailAlloc_3025_, 2, v_v_3014_);
lean_ctor_set(v_reuseFailAlloc_3025_, 3, v_l_3015_);
lean_ctor_set(v_reuseFailAlloc_3025_, 4, v___x_3022_);
v___x_3024_ = v_reuseFailAlloc_3025_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
return v___x_3024_;
}
}
else
{
lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3029_; 
lean_dec(v_k_3013_);
v___x_3026_ = lean_unsigned_to_nat(1u);
v___x_3027_ = lean_nat_add(v_v_3014_, v___x_3026_);
lean_dec(v_v_3014_);
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 2, v___x_3027_);
lean_ctor_set(v___x_3018_, 1, v_k_3010_);
v___x_3029_ = v___x_3018_;
goto v_reusejp_3028_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v_size_3012_);
lean_ctor_set(v_reuseFailAlloc_3030_, 1, v_k_3010_);
lean_ctor_set(v_reuseFailAlloc_3030_, 2, v___x_3027_);
lean_ctor_set(v_reuseFailAlloc_3030_, 3, v_l_3015_);
lean_ctor_set(v_reuseFailAlloc_3030_, 4, v_r_3016_);
v___x_3029_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3028_;
}
v_reusejp_3028_:
{
return v___x_3029_;
}
}
}
else
{
lean_object* v___x_3031_; lean_object* v___x_3033_; 
v___x_3031_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_k_3010_, v_l_3015_);
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 3, v___x_3031_);
v___x_3033_ = v___x_3018_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v_size_3012_);
lean_ctor_set(v_reuseFailAlloc_3034_, 1, v_k_3013_);
lean_ctor_set(v_reuseFailAlloc_3034_, 2, v_v_3014_);
lean_ctor_set(v_reuseFailAlloc_3034_, 3, v___x_3031_);
lean_ctor_set(v_reuseFailAlloc_3034_, 4, v_r_3016_);
v___x_3033_ = v_reuseFailAlloc_3034_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
return v___x_3033_;
}
}
}
}
else
{
lean_dec(v_k_3010_);
return v_t_3011_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(lean_object* v_slot_3036_, lean_object* v_next_3037_){
_start:
{
lean_object* v___x_3039_; lean_object* v_value_3040_; lean_object* v_pos_3041_; lean_object* v_remaining_3042_; lean_object* v_fst_3044_; lean_object* v_snd_3045_; uint8_t v___x_3047_; 
v___x_3039_ = lean_st_ref_take(v_slot_3036_);
v_value_3040_ = lean_ctor_get(v___x_3039_, 0);
v_pos_3041_ = lean_ctor_get(v___x_3039_, 1);
v_remaining_3042_ = lean_ctor_get(v___x_3039_, 2);
v___x_3047_ = lean_nat_dec_eq(v_next_3037_, v_pos_3041_);
if (v___x_3047_ == 0)
{
lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; 
v___x_3048_ = lean_box(0);
v___x_3049_ = lean_box(v___x_3047_);
v___x_3050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3050_, 0, v___x_3048_);
lean_ctor_set(v___x_3050_, 1, v___x_3049_);
v_fst_3044_ = v___x_3050_;
v_snd_3045_ = v___x_3039_;
goto v___jp_3043_;
}
else
{
lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3069_; 
lean_inc(v_remaining_3042_);
lean_inc(v_pos_3041_);
lean_inc(v_value_3040_);
v_isSharedCheck_3069_ = !lean_is_exclusive(v___x_3039_);
if (v_isSharedCheck_3069_ == 0)
{
lean_object* v_unused_3070_; lean_object* v_unused_3071_; lean_object* v_unused_3072_; 
v_unused_3070_ = lean_ctor_get(v___x_3039_, 2);
lean_dec(v_unused_3070_);
v_unused_3071_ = lean_ctor_get(v___x_3039_, 1);
lean_dec(v_unused_3071_);
v_unused_3072_ = lean_ctor_get(v___x_3039_, 0);
lean_dec(v_unused_3072_);
v___x_3052_ = v___x_3039_;
v_isShared_3053_ = v_isSharedCheck_3069_;
goto v_resetjp_3051_;
}
else
{
lean_dec(v___x_3039_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3069_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v___x_3054_; uint8_t v___x_3055_; 
v___x_3054_ = lean_unsigned_to_nat(1u);
v___x_3055_ = lean_nat_dec_eq(v_remaining_3042_, v___x_3054_);
if (v___x_3055_ == 0)
{
lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3060_; 
v___x_3056_ = lean_box(v___x_3055_);
lean_inc(v_value_3040_);
v___x_3057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3057_, 0, v_value_3040_);
lean_ctor_set(v___x_3057_, 1, v___x_3056_);
v___x_3058_ = lean_nat_sub(v_remaining_3042_, v___x_3054_);
lean_dec(v_remaining_3042_);
if (v_isShared_3053_ == 0)
{
lean_ctor_set(v___x_3052_, 2, v___x_3058_);
v___x_3060_ = v___x_3052_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3061_; 
v_reuseFailAlloc_3061_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3061_, 0, v_value_3040_);
lean_ctor_set(v_reuseFailAlloc_3061_, 1, v_pos_3041_);
lean_ctor_set(v_reuseFailAlloc_3061_, 2, v___x_3058_);
v___x_3060_ = v_reuseFailAlloc_3061_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
v_fst_3044_ = v___x_3057_;
v_snd_3045_ = v___x_3060_;
goto v___jp_3043_;
}
}
else
{
lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3067_; 
lean_dec(v_remaining_3042_);
v___x_3062_ = lean_box(v___x_3047_);
v___x_3063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3063_, 0, v_value_3040_);
lean_ctor_set(v___x_3063_, 1, v___x_3062_);
v___x_3064_ = lean_box(0);
v___x_3065_ = lean_unsigned_to_nat(0u);
if (v_isShared_3053_ == 0)
{
lean_ctor_set(v___x_3052_, 2, v___x_3065_);
lean_ctor_set(v___x_3052_, 0, v___x_3064_);
v___x_3067_ = v___x_3052_;
goto v_reusejp_3066_;
}
else
{
lean_object* v_reuseFailAlloc_3068_; 
v_reuseFailAlloc_3068_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3068_, 0, v___x_3064_);
lean_ctor_set(v_reuseFailAlloc_3068_, 1, v_pos_3041_);
lean_ctor_set(v_reuseFailAlloc_3068_, 2, v___x_3065_);
v___x_3067_ = v_reuseFailAlloc_3068_;
goto v_reusejp_3066_;
}
v_reusejp_3066_:
{
v_fst_3044_ = v___x_3063_;
v_snd_3045_ = v___x_3067_;
goto v___jp_3043_;
}
}
}
}
v___jp_3043_:
{
lean_object* v___x_3046_; 
v___x_3046_ = lean_st_ref_put(v_slot_3036_, v_snd_3045_);
return v_fst_3044_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_slot_3073_, lean_object* v_next_3074_, lean_object* v___y_3075_){
_start:
{
lean_object* v_res_3076_; 
v_res_3076_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v_slot_3073_, v_next_3074_);
lean_dec(v_next_3074_);
lean_dec(v_slot_3073_);
return v_res_3076_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(lean_object* v_a_3077_){
_start:
{
lean_object* v___x_3079_; lean_object* v_size_3080_; lean_object* v___x_3081_; uint8_t v___x_3082_; 
v___x_3079_ = lean_st_ref_get(v_a_3077_);
v_size_3080_ = lean_ctor_get(v___x_3079_, 3);
lean_inc(v_size_3080_);
lean_dec(v___x_3079_);
v___x_3081_ = lean_unsigned_to_nat(0u);
v___x_3082_ = lean_nat_dec_eq(v_size_3080_, v___x_3081_);
lean_dec(v_size_3080_);
return v___x_3082_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_a_3083_, lean_object* v___y_3084_){
_start:
{
uint8_t v_res_3085_; lean_object* v_r_3086_; 
v_res_3085_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_3083_);
lean_dec(v_a_3083_);
v_r_3086_ = lean_box(v_res_3085_);
return v_r_3086_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(lean_object* v_place_3087_, lean_object* v_a_3088_){
_start:
{
lean_object* v___x_3090_; lean_object* v_capacity_3091_; lean_object* v_buffer_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___x_3090_ = lean_st_ref_get(v_a_3088_);
v_capacity_3091_ = lean_ctor_get(v___x_3090_, 2);
lean_inc(v_capacity_3091_);
v_buffer_3092_ = lean_ctor_get(v___x_3090_, 4);
lean_inc_ref(v_buffer_3092_);
lean_dec(v___x_3090_);
v___x_3093_ = lean_nat_mod(v_place_3087_, v_capacity_3091_);
lean_dec(v_capacity_3091_);
v___x_3094_ = lean_array_fget(v_buffer_3092_, v___x_3093_);
lean_dec(v___x_3093_);
lean_dec_ref(v_buffer_3092_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_place_3095_, lean_object* v_a_3096_, lean_object* v___y_3097_){
_start:
{
lean_object* v_res_3098_; 
v_res_3098_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v_place_3095_, v_a_3096_);
lean_dec(v_a_3096_);
lean_dec(v_place_3095_);
return v_res_3098_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(lean_object* v_next_3099_, lean_object* v_a_3100_){
_start:
{
lean_object* v___x_3102_; uint8_t v___x_3103_; 
v___x_3102_ = lean_st_ref_get(v_a_3100_);
v___x_3103_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_3100_);
if (v___x_3103_ == 0)
{
lean_object* v_capacity_3104_; uint8_t v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v_fst_3109_; 
v_capacity_3104_ = lean_ctor_get(v___x_3102_, 2);
v___x_3105_ = 1;
v___x_3106_ = lean_nat_mod(v_next_3099_, v_capacity_3104_);
v___x_3107_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v___x_3106_, v_a_3100_);
lean_dec(v___x_3106_);
v___x_3108_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v___x_3107_, v_next_3099_);
lean_dec(v___x_3107_);
v_fst_3109_ = lean_ctor_get(v___x_3108_, 0);
lean_inc(v_fst_3109_);
if (lean_obj_tag(v_fst_3109_) == 1)
{
lean_object* v_snd_3110_; lean_object* v_st_3112_; lean_object* v___y_3113_; uint8_t v___x_3115_; 
v_snd_3110_ = lean_ctor_get(v___x_3108_, 1);
lean_inc(v_snd_3110_);
lean_dec_ref(v___x_3108_);
v___x_3115_ = lean_unbox(v_snd_3110_);
lean_dec(v_snd_3110_);
if (v___x_3115_ == 0)
{
v_st_3112_ = v___x_3102_;
v___y_3113_ = v_a_3100_;
goto v___jp_3111_;
}
else
{
lean_object* v___x_3116_; lean_object* v_producers_3117_; lean_object* v_waiters_3118_; lean_object* v_capacity_3119_; lean_object* v_size_3120_; lean_object* v_buffer_3121_; lean_object* v_write_3122_; lean_object* v_read_3123_; lean_object* v_receivers_3124_; lean_object* v_nextId_3125_; uint8_t v_closed_3126_; lean_object* v_pos_3127_; lean_object* v___x_3128_; 
v___x_3116_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v___x_3102_);
v_producers_3117_ = lean_ctor_get(v___x_3116_, 0);
v_waiters_3118_ = lean_ctor_get(v___x_3116_, 1);
v_capacity_3119_ = lean_ctor_get(v___x_3116_, 2);
v_size_3120_ = lean_ctor_get(v___x_3116_, 3);
v_buffer_3121_ = lean_ctor_get(v___x_3116_, 4);
v_write_3122_ = lean_ctor_get(v___x_3116_, 5);
v_read_3123_ = lean_ctor_get(v___x_3116_, 6);
v_receivers_3124_ = lean_ctor_get(v___x_3116_, 7);
v_nextId_3125_ = lean_ctor_get(v___x_3116_, 8);
v_closed_3126_ = lean_ctor_get_uint8(v___x_3116_, sizeof(void*)*10);
v_pos_3127_ = lean_ctor_get(v___x_3116_, 9);
lean_inc_ref(v_producers_3117_);
v___x_3128_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_3117_);
if (lean_obj_tag(v___x_3128_) == 1)
{
lean_object* v___x_3130_; uint8_t v_isShared_3131_; uint8_t v_isSharedCheck_3140_; 
lean_inc(v_pos_3127_);
lean_inc(v_nextId_3125_);
lean_inc(v_receivers_3124_);
lean_inc(v_read_3123_);
lean_inc(v_write_3122_);
lean_inc_ref(v_buffer_3121_);
lean_inc(v_size_3120_);
lean_inc(v_capacity_3119_);
lean_inc_ref(v_waiters_3118_);
v_isSharedCheck_3140_ = !lean_is_exclusive(v___x_3116_);
if (v_isSharedCheck_3140_ == 0)
{
lean_object* v_unused_3141_; lean_object* v_unused_3142_; lean_object* v_unused_3143_; lean_object* v_unused_3144_; lean_object* v_unused_3145_; lean_object* v_unused_3146_; lean_object* v_unused_3147_; lean_object* v_unused_3148_; lean_object* v_unused_3149_; lean_object* v_unused_3150_; 
v_unused_3141_ = lean_ctor_get(v___x_3116_, 9);
lean_dec(v_unused_3141_);
v_unused_3142_ = lean_ctor_get(v___x_3116_, 8);
lean_dec(v_unused_3142_);
v_unused_3143_ = lean_ctor_get(v___x_3116_, 7);
lean_dec(v_unused_3143_);
v_unused_3144_ = lean_ctor_get(v___x_3116_, 6);
lean_dec(v_unused_3144_);
v_unused_3145_ = lean_ctor_get(v___x_3116_, 5);
lean_dec(v_unused_3145_);
v_unused_3146_ = lean_ctor_get(v___x_3116_, 4);
lean_dec(v_unused_3146_);
v_unused_3147_ = lean_ctor_get(v___x_3116_, 3);
lean_dec(v_unused_3147_);
v_unused_3148_ = lean_ctor_get(v___x_3116_, 2);
lean_dec(v_unused_3148_);
v_unused_3149_ = lean_ctor_get(v___x_3116_, 1);
lean_dec(v_unused_3149_);
v_unused_3150_ = lean_ctor_get(v___x_3116_, 0);
lean_dec(v_unused_3150_);
v___x_3130_ = v___x_3116_;
v_isShared_3131_ = v_isSharedCheck_3140_;
goto v_resetjp_3129_;
}
else
{
lean_dec(v___x_3116_);
v___x_3130_ = lean_box(0);
v_isShared_3131_ = v_isSharedCheck_3140_;
goto v_resetjp_3129_;
}
v_resetjp_3129_:
{
lean_object* v_val_3132_; lean_object* v_fst_3133_; lean_object* v_snd_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3138_; 
v_val_3132_ = lean_ctor_get(v___x_3128_, 0);
lean_inc(v_val_3132_);
lean_dec_ref_known(v___x_3128_, 1);
v_fst_3133_ = lean_ctor_get(v_val_3132_, 0);
lean_inc(v_fst_3133_);
v_snd_3134_ = lean_ctor_get(v_val_3132_, 1);
lean_inc(v_snd_3134_);
lean_dec(v_val_3132_);
v___x_3135_ = lean_box(v___x_3105_);
v___x_3136_ = lean_io_promise_resolve(v___x_3135_, v_fst_3133_);
lean_dec(v_fst_3133_);
if (v_isShared_3131_ == 0)
{
lean_ctor_set(v___x_3130_, 0, v_snd_3134_);
v___x_3138_ = v___x_3130_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_snd_3134_);
lean_ctor_set(v_reuseFailAlloc_3139_, 1, v_waiters_3118_);
lean_ctor_set(v_reuseFailAlloc_3139_, 2, v_capacity_3119_);
lean_ctor_set(v_reuseFailAlloc_3139_, 3, v_size_3120_);
lean_ctor_set(v_reuseFailAlloc_3139_, 4, v_buffer_3121_);
lean_ctor_set(v_reuseFailAlloc_3139_, 5, v_write_3122_);
lean_ctor_set(v_reuseFailAlloc_3139_, 6, v_read_3123_);
lean_ctor_set(v_reuseFailAlloc_3139_, 7, v_receivers_3124_);
lean_ctor_set(v_reuseFailAlloc_3139_, 8, v_nextId_3125_);
lean_ctor_set(v_reuseFailAlloc_3139_, 9, v_pos_3127_);
lean_ctor_set_uint8(v_reuseFailAlloc_3139_, sizeof(void*)*10, v_closed_3126_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
v_st_3112_ = v___x_3138_;
v___y_3113_ = v_a_3100_;
goto v___jp_3111_;
}
}
}
else
{
lean_dec(v___x_3128_);
v_st_3112_ = v___x_3116_;
v___y_3113_ = v_a_3100_;
goto v___jp_3111_;
}
}
v___jp_3111_:
{
lean_object* v___x_3114_; 
v___x_3114_ = lean_st_ref_swap(v___y_3113_, v_st_3112_);
lean_dec(v___x_3114_);
return v_fst_3109_;
}
}
else
{
lean_object* v___x_3151_; 
lean_dec(v_fst_3109_);
lean_dec_ref(v___x_3108_);
lean_dec(v___x_3102_);
v___x_3151_ = lean_box(0);
return v___x_3151_;
}
}
else
{
lean_object* v___x_3152_; 
lean_dec(v___x_3102_);
v___x_3152_ = lean_box(0);
return v___x_3152_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg___boxed(lean_object* v_next_3153_, lean_object* v_a_3154_, lean_object* v___y_3155_){
_start:
{
lean_object* v_res_3156_; 
v_res_3156_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_next_3153_, v_a_3154_);
lean_dec(v_a_3154_);
lean_dec(v_next_3153_);
return v_res_3156_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(lean_object* v_receiverId_3157_, lean_object* v_a_3158_){
_start:
{
lean_object* v___x_3160_; lean_object* v_receivers_3161_; lean_object* v___x_3162_; 
v___x_3160_ = lean_st_ref_get(v_a_3158_);
v_receivers_3161_ = lean_ctor_get(v___x_3160_, 7);
lean_inc(v_receivers_3161_);
lean_dec(v___x_3160_);
v___x_3162_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3161_, v_receiverId_3157_);
if (lean_obj_tag(v___x_3162_) == 1)
{
lean_object* v_val_3163_; lean_object* v___x_3164_; 
v_val_3163_ = lean_ctor_get(v___x_3162_, 0);
lean_inc(v_val_3163_);
lean_dec_ref_known(v___x_3162_, 1);
v___x_3164_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_val_3163_, v_a_3158_);
lean_dec(v_val_3163_);
if (lean_obj_tag(v___x_3164_) == 1)
{
lean_object* v___x_3165_; lean_object* v_producers_3166_; lean_object* v_waiters_3167_; lean_object* v_capacity_3168_; lean_object* v_size_3169_; lean_object* v_buffer_3170_; lean_object* v_write_3171_; lean_object* v_read_3172_; lean_object* v_nextId_3173_; uint8_t v_closed_3174_; lean_object* v_pos_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3184_; 
v___x_3165_ = lean_st_ref_take(v_a_3158_);
v_producers_3166_ = lean_ctor_get(v___x_3165_, 0);
v_waiters_3167_ = lean_ctor_get(v___x_3165_, 1);
v_capacity_3168_ = lean_ctor_get(v___x_3165_, 2);
v_size_3169_ = lean_ctor_get(v___x_3165_, 3);
v_buffer_3170_ = lean_ctor_get(v___x_3165_, 4);
v_write_3171_ = lean_ctor_get(v___x_3165_, 5);
v_read_3172_ = lean_ctor_get(v___x_3165_, 6);
v_nextId_3173_ = lean_ctor_get(v___x_3165_, 8);
v_closed_3174_ = lean_ctor_get_uint8(v___x_3165_, sizeof(void*)*10);
v_pos_3175_ = lean_ctor_get(v___x_3165_, 9);
v_isSharedCheck_3184_ = !lean_is_exclusive(v___x_3165_);
if (v_isSharedCheck_3184_ == 0)
{
lean_object* v_unused_3185_; 
v_unused_3185_ = lean_ctor_get(v___x_3165_, 7);
lean_dec(v_unused_3185_);
v___x_3177_ = v___x_3165_;
v_isShared_3178_ = v_isSharedCheck_3184_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_pos_3175_);
lean_inc(v_nextId_3173_);
lean_inc(v_read_3172_);
lean_inc(v_write_3171_);
lean_inc(v_buffer_3170_);
lean_inc(v_size_3169_);
lean_inc(v_capacity_3168_);
lean_inc(v_waiters_3167_);
lean_inc(v_producers_3166_);
lean_dec(v___x_3165_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3184_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v___x_3179_; lean_object* v___x_3181_; 
v___x_3179_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_3157_, v_receivers_3161_);
if (v_isShared_3178_ == 0)
{
lean_ctor_set(v___x_3177_, 7, v___x_3179_);
v___x_3181_ = v___x_3177_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3183_; 
v_reuseFailAlloc_3183_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3183_, 0, v_producers_3166_);
lean_ctor_set(v_reuseFailAlloc_3183_, 1, v_waiters_3167_);
lean_ctor_set(v_reuseFailAlloc_3183_, 2, v_capacity_3168_);
lean_ctor_set(v_reuseFailAlloc_3183_, 3, v_size_3169_);
lean_ctor_set(v_reuseFailAlloc_3183_, 4, v_buffer_3170_);
lean_ctor_set(v_reuseFailAlloc_3183_, 5, v_write_3171_);
lean_ctor_set(v_reuseFailAlloc_3183_, 6, v_read_3172_);
lean_ctor_set(v_reuseFailAlloc_3183_, 7, v___x_3179_);
lean_ctor_set(v_reuseFailAlloc_3183_, 8, v_nextId_3173_);
lean_ctor_set(v_reuseFailAlloc_3183_, 9, v_pos_3175_);
lean_ctor_set_uint8(v_reuseFailAlloc_3183_, sizeof(void*)*10, v_closed_3174_);
v___x_3181_ = v_reuseFailAlloc_3183_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
lean_object* v___x_3182_; 
v___x_3182_ = lean_st_ref_put(v_a_3158_, v___x_3181_);
return v___x_3164_;
}
}
}
else
{
lean_object* v___x_3186_; 
lean_dec(v___x_3164_);
lean_dec(v_receivers_3161_);
lean_dec(v_receiverId_3157_);
v___x_3186_ = lean_box(0);
return v___x_3186_;
}
}
else
{
lean_object* v___x_3187_; 
lean_dec(v___x_3162_);
lean_dec(v_receivers_3161_);
lean_dec(v_receiverId_3157_);
v___x_3187_ = lean_box(0);
return v___x_3187_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg___boxed(lean_object* v_receiverId_3188_, lean_object* v_a_3189_, lean_object* v___y_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_receiverId_3188_, v_a_3189_);
lean_dec(v_a_3189_);
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(lean_object* v_id_3192_, lean_object* v___y_3193_){
_start:
{
lean_object* v___x_3195_; 
v___x_3195_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_id_3192_, v___y_3193_);
return v___x_3195_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed(lean_object* v_id_3196_, lean_object* v___y_3197_, lean_object* v___y_3198_){
_start:
{
lean_object* v_res_3199_; 
v_res_3199_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0(v_id_3196_, v___y_3197_);
lean_dec(v___y_3197_);
return v_res_3199_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(lean_object* v_ch_3200_){
_start:
{
lean_object* v_state_3202_; lean_object* v_id_3203_; lean_object* v___f_3204_; lean_object* v___x_3205_; 
v_state_3202_ = lean_ctor_get(v_ch_3200_, 0);
lean_inc_ref(v_state_3202_);
v_id_3203_ = lean_ctor_get(v_ch_3200_, 1);
lean_inc(v_id_3203_);
lean_dec_ref(v_ch_3200_);
v___f_3204_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3204_, 0, v_id_3203_);
v___x_3205_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_state_3202_, v___f_3204_);
return v___x_3205_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_3206_, lean_object* v_a_3207_){
_start:
{
lean_object* v_res_3208_; 
v_res_3208_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_3206_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(lean_object* v_00_u03b1_3209_, lean_object* v_ch_3210_){
_start:
{
lean_object* v___x_3212_; 
v___x_3212_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_3210_);
return v___x_3212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_3213_, lean_object* v_ch_3214_, lean_object* v_a_3215_){
_start:
{
lean_object* v_res_3216_; 
v_res_3216_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv(v_00_u03b1_3213_, v_ch_3214_);
return v_res_3216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(lean_object* v_00_u03b1_3217_, lean_object* v_receiverId_3218_, lean_object* v_a_3219_){
_start:
{
lean_object* v___x_3221_; 
v___x_3221_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_receiverId_3218_, v_a_3219_);
return v___x_3221_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___boxed(lean_object* v_00_u03b1_3222_, lean_object* v_receiverId_3223_, lean_object* v_a_3224_, lean_object* v___y_3225_){
_start:
{
lean_object* v_res_3226_; 
v_res_3226_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0(v_00_u03b1_3222_, v_receiverId_3223_, v_a_3224_);
lean_dec(v_a_3224_);
return v_res_3226_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3227_, lean_object* v_a_3228_){
_start:
{
uint8_t v___x_3230_; 
v___x_3230_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___redArg(v_a_3228_);
return v___x_3230_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_3231_, lean_object* v_a_3232_, lean_object* v___y_3233_){
_start:
{
uint8_t v_res_3234_; lean_object* v_r_3235_; 
v_res_3234_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__1(v_00_u03b1_3231_, v_a_3232_);
lean_dec(v_a_3232_);
v_r_3235_ = lean_box(v_res_3234_);
return v_r_3235_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3236_, lean_object* v_place_3237_, lean_object* v_a_3238_){
_start:
{
lean_object* v___x_3240_; 
v___x_3240_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___redArg(v_place_3237_, v_a_3238_);
return v___x_3240_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_3241_, lean_object* v_place_3242_, lean_object* v_a_3243_, lean_object* v___y_3244_){
_start:
{
lean_object* v_res_3245_; 
v_res_3245_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__2(v_00_u03b1_3241_, v_place_3242_, v_a_3243_);
lean_dec(v_a_3243_);
lean_dec(v_place_3242_);
return v_res_3245_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_3246_, lean_object* v_slot_3247_, lean_object* v_next_3248_, lean_object* v_a_3249_){
_start:
{
lean_object* v___x_3251_; 
v___x_3251_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___redArg(v_slot_3247_, v_next_3248_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b1_3252_, lean_object* v_slot_3253_, lean_object* v_next_3254_, lean_object* v_a_3255_, lean_object* v___y_3256_){
_start:
{
lean_object* v_res_3257_; 
v_res_3257_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0_spec__3(v_00_u03b1_3252_, v_slot_3253_, v_next_3254_, v_a_3255_);
lean_dec(v_a_3255_);
lean_dec(v_next_3254_);
lean_dec(v_slot_3253_);
return v_res_3257_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(lean_object* v_00_u03b1_3258_, lean_object* v_next_3259_, lean_object* v_a_3260_){
_start:
{
lean_object* v___x_3262_; 
v___x_3262_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___redArg(v_next_3259_, v_a_3260_);
return v___x_3262_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3263_, lean_object* v_next_3264_, lean_object* v_a_3265_, lean_object* v___y_3266_){
_start:
{
lean_object* v_res_3267_; 
v_res_3267_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__0(v_00_u03b1_3263_, v_next_3264_, v_a_3265_);
lean_dec(v_a_3265_);
lean_dec(v_next_3264_);
return v_res_3267_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(lean_object* v_k_3268_, lean_object* v_t_3269_){
_start:
{
if (lean_obj_tag(v_t_3269_) == 0)
{
lean_object* v_k_3270_; lean_object* v_l_3271_; lean_object* v_r_3272_; uint8_t v___x_3273_; 
v_k_3270_ = lean_ctor_get(v_t_3269_, 1);
v_l_3271_ = lean_ctor_get(v_t_3269_, 3);
v_r_3272_ = lean_ctor_get(v_t_3269_, 4);
v___x_3273_ = lean_nat_dec_lt(v_k_3268_, v_k_3270_);
if (v___x_3273_ == 0)
{
uint8_t v___x_3274_; 
v___x_3274_ = lean_nat_dec_eq(v_k_3268_, v_k_3270_);
if (v___x_3274_ == 0)
{
v_t_3269_ = v_r_3272_;
goto _start;
}
else
{
return v___x_3274_;
}
}
else
{
v_t_3269_ = v_l_3271_;
goto _start;
}
}
else
{
uint8_t v___x_3277_; 
v___x_3277_ = 0;
return v___x_3277_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg___boxed(lean_object* v_k_3278_, lean_object* v_t_3279_){
_start:
{
uint8_t v_res_3280_; lean_object* v_r_3281_; 
v_res_3280_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_k_3278_, v_t_3279_);
lean_dec(v_t_3279_);
lean_dec(v_k_3278_);
v_r_3281_ = lean_box(v_res_3280_);
return v_r_3281_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0(void){
_start:
{
lean_object* v___x_3282_; lean_object* v___x_3283_; 
v___x_3282_ = lean_box(0);
v___x_3283_ = lean_task_pure(v___x_3282_);
return v___x_3283_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1(lean_object* v_id_3284_, lean_object* v___f_3285_, lean_object* v___y_3286_){
_start:
{
lean_object* v___x_3288_; lean_object* v_receivers_3289_; uint8_t v___x_3290_; 
v___x_3288_ = lean_st_ref_get(v___y_3286_);
v_receivers_3289_ = lean_ctor_get(v___x_3288_, 7);
lean_inc(v_receivers_3289_);
lean_dec(v___x_3288_);
v___x_3290_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_id_3284_, v_receivers_3289_);
lean_dec(v_receivers_3289_);
if (v___x_3290_ == 0)
{
lean_object* v___x_3291_; 
lean_dec_ref(v___f_3285_);
lean_dec(v_id_3284_);
v___x_3291_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0);
return v___x_3291_;
}
else
{
lean_object* v___x_3292_; 
v___x_3292_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0___redArg(v_id_3284_, v___y_3286_);
if (lean_obj_tag(v___x_3292_) == 1)
{
lean_object* v___x_3293_; 
lean_dec_ref(v___f_3285_);
v___x_3293_ = lean_task_pure(v___x_3292_);
return v___x_3293_;
}
else
{
lean_object* v___x_3294_; uint8_t v_closed_3295_; 
lean_dec(v___x_3292_);
v___x_3294_ = lean_st_ref_get(v___y_3286_);
v_closed_3295_ = lean_ctor_get_uint8(v___x_3294_, sizeof(void*)*10);
lean_dec(v___x_3294_);
if (v_closed_3295_ == 0)
{
lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v_producers_3298_; lean_object* v_waiters_3299_; lean_object* v_capacity_3300_; lean_object* v_size_3301_; lean_object* v_buffer_3302_; lean_object* v_write_3303_; lean_object* v_read_3304_; lean_object* v_receivers_3305_; lean_object* v_nextId_3306_; uint8_t v_closed_3307_; lean_object* v_pos_3308_; lean_object* v___x_3310_; uint8_t v_isShared_3311_; uint8_t v_isSharedCheck_3322_; 
v___x_3296_ = lean_io_promise_new();
v___x_3297_ = lean_st_ref_take(v___y_3286_);
v_producers_3298_ = lean_ctor_get(v___x_3297_, 0);
v_waiters_3299_ = lean_ctor_get(v___x_3297_, 1);
v_capacity_3300_ = lean_ctor_get(v___x_3297_, 2);
v_size_3301_ = lean_ctor_get(v___x_3297_, 3);
v_buffer_3302_ = lean_ctor_get(v___x_3297_, 4);
v_write_3303_ = lean_ctor_get(v___x_3297_, 5);
v_read_3304_ = lean_ctor_get(v___x_3297_, 6);
v_receivers_3305_ = lean_ctor_get(v___x_3297_, 7);
v_nextId_3306_ = lean_ctor_get(v___x_3297_, 8);
v_closed_3307_ = lean_ctor_get_uint8(v___x_3297_, sizeof(void*)*10);
v_pos_3308_ = lean_ctor_get(v___x_3297_, 9);
v_isSharedCheck_3322_ = !lean_is_exclusive(v___x_3297_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3310_ = v___x_3297_;
v_isShared_3311_ = v_isSharedCheck_3322_;
goto v_resetjp_3309_;
}
else
{
lean_inc(v_pos_3308_);
lean_inc(v_nextId_3306_);
lean_inc(v_receivers_3305_);
lean_inc(v_read_3304_);
lean_inc(v_write_3303_);
lean_inc(v_buffer_3302_);
lean_inc(v_size_3301_);
lean_inc(v_capacity_3300_);
lean_inc(v_waiters_3299_);
lean_inc(v_producers_3298_);
lean_dec(v___x_3297_);
v___x_3310_ = lean_box(0);
v_isShared_3311_ = v_isSharedCheck_3322_;
goto v_resetjp_3309_;
}
v_resetjp_3309_:
{
lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3316_; 
v___x_3312_ = lean_box(0);
lean_inc(v___x_3296_);
v___x_3313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3313_, 0, v___x_3296_);
lean_ctor_set(v___x_3313_, 1, v___x_3312_);
v___x_3314_ = l_Std_Queue_enqueue___redArg(v___x_3313_, v_waiters_3299_);
if (v_isShared_3311_ == 0)
{
lean_ctor_set(v___x_3310_, 1, v___x_3314_);
v___x_3316_ = v___x_3310_;
goto v_reusejp_3315_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_producers_3298_);
lean_ctor_set(v_reuseFailAlloc_3321_, 1, v___x_3314_);
lean_ctor_set(v_reuseFailAlloc_3321_, 2, v_capacity_3300_);
lean_ctor_set(v_reuseFailAlloc_3321_, 3, v_size_3301_);
lean_ctor_set(v_reuseFailAlloc_3321_, 4, v_buffer_3302_);
lean_ctor_set(v_reuseFailAlloc_3321_, 5, v_write_3303_);
lean_ctor_set(v_reuseFailAlloc_3321_, 6, v_read_3304_);
lean_ctor_set(v_reuseFailAlloc_3321_, 7, v_receivers_3305_);
lean_ctor_set(v_reuseFailAlloc_3321_, 8, v_nextId_3306_);
lean_ctor_set(v_reuseFailAlloc_3321_, 9, v_pos_3308_);
lean_ctor_set_uint8(v_reuseFailAlloc_3321_, sizeof(void*)*10, v_closed_3307_);
v___x_3316_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3315_;
}
v_reusejp_3315_:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; 
v___x_3317_ = lean_st_ref_put(v___y_3286_, v___x_3316_);
v___x_3318_ = lean_io_promise_result_opt(v___x_3296_);
lean_dec(v___x_3296_);
v___x_3319_ = lean_unsigned_to_nat(0u);
v___x_3320_ = lean_io_bind_task(v___x_3318_, v___f_3285_, v___x_3319_, v_closed_3295_);
return v___x_3320_;
}
}
}
else
{
lean_object* v___x_3323_; 
lean_dec_ref(v___f_3285_);
v___x_3323_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0);
return v___x_3323_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___boxed(lean_object* v_id_3324_, lean_object* v___f_3325_, lean_object* v___y_3326_, lean_object* v___y_3327_){
_start:
{
lean_object* v_res_3328_; 
v_res_3328_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1(v_id_3324_, v___f_3325_, v___y_3326_);
lean_dec(v___y_3326_);
return v_res_3328_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0(lean_object* v_state_3329_, lean_object* v_id_3330_, lean_object* v_res_3331_){
_start:
{
if (lean_obj_tag(v_res_3331_) == 0)
{
lean_dec(v_id_3330_);
lean_dec_ref(v_state_3329_);
goto v___jp_3333_;
}
else
{
lean_object* v_val_3335_; uint8_t v___x_3336_; 
v_val_3335_ = lean_ctor_get(v_res_3331_, 0);
v___x_3336_ = lean_unbox(v_val_3335_);
if (v___x_3336_ == 0)
{
lean_dec(v_id_3330_);
lean_dec_ref(v_state_3329_);
goto v___jp_3333_;
}
else
{
lean_object* v___x_3337_; 
v___x_3337_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v_state_3329_, v_id_3330_);
return v___x_3337_;
}
}
v___jp_3333_:
{
lean_object* v___x_3334_; 
v___x_3334_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___closed__0);
return v___x_3334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0___boxed(lean_object* v_state_3338_, lean_object* v_id_3339_, lean_object* v_res_3340_, lean_object* v___y_3341_){
_start:
{
lean_object* v_res_3342_; 
v_res_3342_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0(v_state_3338_, v_id_3339_, v_res_3340_);
lean_dec(v_res_3340_);
return v_res_3342_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(lean_object* v_state_3343_, lean_object* v_id_3344_){
_start:
{
lean_object* v___f_3346_; lean_object* v___f_3347_; lean_object* v___x_3348_; 
lean_inc(v_id_3344_);
lean_inc_ref(v_state_3343_);
v___f_3346_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3346_, 0, v_state_3343_);
lean_closure_set(v___f_3346_, 1, v_id_3344_);
v___f_3347_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_3347_, 0, v_id_3344_);
lean_closure_set(v___f_3347_, 1, v___f_3346_);
v___x_3348_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_trySend_spec__0___redArg(v_state_3343_, v___f_3347_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg___boxed(lean_object* v_state_3349_, lean_object* v_id_3350_, lean_object* v_a_3351_){
_start:
{
lean_object* v_res_3352_; 
v_res_3352_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v_state_3349_, v_id_3350_);
return v_res_3352_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat(lean_object* v_00_u03b1_3353_, lean_object* v_state_3354_, lean_object* v_id_3355_){
_start:
{
lean_object* v___x_3357_; 
v___x_3357_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v_state_3354_, v_id_3355_);
return v___x_3357_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___boxed(lean_object* v_00_u03b1_3358_, lean_object* v_state_3359_, lean_object* v_id_3360_, lean_object* v_a_3361_){
_start:
{
lean_object* v_res_3362_; 
v_res_3362_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat(v_00_u03b1_3358_, v_state_3359_, v_id_3360_);
return v_res_3362_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(lean_object* v_00_u03b1_3363_, lean_object* v_ch_3364_){
_start:
{
lean_object* v___f_3366_; lean_object* v___f_3367_; lean_object* v___x_3368_; 
v___f_3366_ = lean_ctor_get(v_ch_3364_, 0);
lean_inc_ref(v___f_3366_);
v___f_3367_ = lean_ctor_get(v_ch_3364_, 1);
lean_inc(v___f_3367_);
lean_dec_ref(v_ch_3364_);
v___x_3368_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_3366_, v___f_3367_);
return v___x_3368_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___boxed(lean_object* v_00_u03b1_3369_, lean_object* v_ch_3370_, lean_object* v_a_3371_){
_start:
{
lean_object* v_res_3372_; 
v_res_3372_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv(v_00_u03b1_3369_, v_ch_3370_);
return v_res_3372_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(lean_object* v_00_u03b2_3373_, lean_object* v_k_3374_, lean_object* v_t_3375_){
_start:
{
uint8_t v___x_3376_; 
v___x_3376_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___redArg(v_k_3374_, v_t_3375_);
return v___x_3376_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0___boxed(lean_object* v_00_u03b2_3377_, lean_object* v_k_3378_, lean_object* v_t_3379_){
_start:
{
uint8_t v_res_3380_; lean_object* v_r_3381_; 
v_res_3380_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv_spec__0(v_00_u03b2_3377_, v_k_3378_, v_t_3379_);
lean_dec(v_t_3379_);
lean_dec(v_k_3378_);
v_r_3381_ = lean_box(v_res_3380_);
return v_r_3381_;
}
}
static lean_object* _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3382_; lean_object* v___x_3383_; 
v___x_3382_ = lean_box(0);
v___x_3383_ = lean_task_pure(v___x_3382_);
return v___x_3383_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0(lean_object* v_f_3384_, lean_object* v___f_3385_, lean_object* v___f_3386_, lean_object* v_prio_3387_, lean_object* v_x_3388_){
_start:
{
if (lean_obj_tag(v_x_3388_) == 0)
{
lean_object* v___x_3390_; 
lean_dec(v_prio_3387_);
lean_dec(v___f_3386_);
lean_dec_ref(v___f_3385_);
lean_dec_ref(v_f_3384_);
v___x_3390_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0, &l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___closed__0);
return v___x_3390_;
}
else
{
lean_object* v_val_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; 
v_val_3391_ = lean_ctor_get(v_x_3388_, 0);
lean_inc(v_val_3391_);
lean_dec_ref_known(v_x_3388_, 1);
lean_inc_ref(v_f_3384_);
v___x_3392_ = lean_apply_2(v_f_3384_, v_val_3391_, lean_box(0));
v___x_3393_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(v_f_3384_, v___f_3385_, v___f_3386_, v_prio_3387_);
return v___x_3393_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___boxed(lean_object* v_f_3394_, lean_object* v___f_3395_, lean_object* v___f_3396_, lean_object* v_prio_3397_, lean_object* v_x_3398_, lean_object* v___y_3399_){
_start:
{
lean_object* v_res_3400_; 
v_res_3400_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0(v_f_3394_, v___f_3395_, v___f_3396_, v_prio_3397_, v_x_3398_);
return v_res_3400_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(lean_object* v_f_3401_, lean_object* v___f_3402_, lean_object* v___f_3403_, lean_object* v_prio_3404_){
_start:
{
lean_object* v___f_3406_; lean_object* v___x_3407_; uint8_t v___x_3408_; lean_object* v___x_3409_; 
lean_inc(v_prio_3404_);
lean_inc(v___f_3403_);
lean_inc_ref(v___f_3402_);
v___f_3406_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_3406_, 0, v_f_3401_);
lean_closure_set(v___f_3406_, 1, v___f_3402_);
lean_closure_set(v___f_3406_, 2, v___f_3403_);
lean_closure_set(v___f_3406_, 3, v_prio_3404_);
v___x_3407_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_3402_, v___f_3403_);
v___x_3408_ = 0;
v___x_3409_ = lean_io_bind_task(v___x_3407_, v___f_3406_, v_prio_3404_, v___x_3408_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg___boxed(lean_object* v_f_3410_, lean_object* v___f_3411_, lean_object* v___f_3412_, lean_object* v_prio_3413_, lean_object* v_a_3414_){
_start:
{
lean_object* v_res_3415_; 
v_res_3415_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(v_f_3410_, v___f_3411_, v___f_3412_, v_prio_3413_);
return v_res_3415_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat(lean_object* v_00_u03b1_3416_, lean_object* v_f_3417_, lean_object* v___f_3418_, lean_object* v___f_3419_, lean_object* v_prio_3420_){
_start:
{
lean_object* v___x_3422_; 
v___x_3422_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(v_f_3417_, v___f_3418_, v___f_3419_, v_prio_3420_);
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___boxed(lean_object* v_00_u03b1_3423_, lean_object* v_f_3424_, lean_object* v___f_3425_, lean_object* v___f_3426_, lean_object* v_prio_3427_, lean_object* v_a_3428_){
_start:
{
lean_object* v_res_3429_; 
v_res_3429_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat(v_00_u03b1_3423_, v_f_3424_, v___f_3425_, v___f_3426_, v_prio_3427_);
return v_res_3429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(lean_object* v_00_u03b1_3430_, lean_object* v_f_3431_, lean_object* v_ch_3432_, lean_object* v_prio_3433_){
_start:
{
lean_object* v___f_3435_; lean_object* v___f_3436_; lean_object* v___x_3437_; 
v___f_3435_ = lean_ctor_get(v_ch_3432_, 0);
lean_inc_ref(v___f_3435_);
v___f_3436_ = lean_ctor_get(v_ch_3432_, 1);
lean_inc(v___f_3436_);
lean_dec_ref(v_ch_3432_);
v___x_3437_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(v_f_3431_, v___f_3435_, v___f_3436_, v_prio_3433_);
return v___x_3437_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___boxed(lean_object* v_00_u03b1_3438_, lean_object* v_f_3439_, lean_object* v_ch_3440_, lean_object* v_prio_3441_, lean_object* v_a_3442_){
_start:
{
lean_object* v_res_3443_; 
v_res_3443_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync(v_00_u03b1_3438_, v_f_3439_, v_ch_3440_, v_prio_3441_);
return v_res_3443_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(lean_object* v_toApplicative_3444_, lean_object* v_val_3445_, lean_object* v_a_3446_){
_start:
{
lean_object* v_pos_3447_; lean_object* v_toPure_3448_; uint8_t v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; 
v_pos_3447_ = lean_ctor_get(v_a_3446_, 1);
v_toPure_3448_ = lean_ctor_get(v_toApplicative_3444_, 1);
lean_inc(v_toPure_3448_);
lean_dec_ref(v_toApplicative_3444_);
v___x_3449_ = lean_nat_dec_eq(v_pos_3447_, v_val_3445_);
v___x_3450_ = lean_box(v___x_3449_);
v___x_3451_ = lean_apply_2(v_toPure_3448_, lean_box(0), v___x_3450_);
return v___x_3451_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed(lean_object* v_toApplicative_3452_, lean_object* v_val_3453_, lean_object* v_a_3454_){
_start:
{
lean_object* v_res_3455_; 
v_res_3455_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1(v_toApplicative_3452_, v_val_3453_, v_a_3454_);
lean_dec_ref(v_a_3454_);
lean_dec(v_val_3453_);
return v_res_3455_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0(lean_object* v_inst_3456_, lean_object* v_toBind_3457_, lean_object* v___f_3458_, lean_object* v_a_3459_){
_start:
{
lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; 
v___x_3460_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3460_, 0, lean_box(0));
lean_closure_set(v___x_3460_, 1, lean_box(0));
lean_closure_set(v___x_3460_, 2, v_a_3459_);
v___x_3461_ = lean_apply_2(v_inst_3456_, lean_box(0), v___x_3460_);
v___x_3462_ = lean_apply_4(v_toBind_3457_, lean_box(0), lean_box(0), v___x_3461_, v___f_3458_);
return v___x_3462_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(lean_object* v___f_3463_, lean_object* v_receiverId_3464_, lean_object* v_toApplicative_3465_, lean_object* v_inst_3466_, lean_object* v_toBind_3467_, lean_object* v_inst_3468_, lean_object* v_a_3469_, lean_object* v_a_3470_){
_start:
{
uint8_t v_closed_3471_; 
v_closed_3471_ = lean_ctor_get_uint8(v_a_3470_, sizeof(void*)*10);
if (v_closed_3471_ == 0)
{
lean_object* v_capacity_3472_; lean_object* v_size_3473_; lean_object* v_receivers_3474_; lean_object* v___x_3475_; 
v_capacity_3472_ = lean_ctor_get(v_a_3470_, 2);
lean_inc(v_capacity_3472_);
v_size_3473_ = lean_ctor_get(v_a_3470_, 3);
lean_inc(v_size_3473_);
v_receivers_3474_ = lean_ctor_get(v_a_3470_, 7);
lean_inc(v_receivers_3474_);
lean_dec_ref(v_a_3470_);
v___x_3475_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___f_3463_, v_receivers_3474_, v_receiverId_3464_);
if (lean_obj_tag(v___x_3475_) == 1)
{
lean_object* v_val_3476_; lean_object* v___x_3477_; uint8_t v___x_3478_; 
v_val_3476_ = lean_ctor_get(v___x_3475_, 0);
lean_inc(v_val_3476_);
lean_dec_ref_known(v___x_3475_, 1);
v___x_3477_ = lean_unsigned_to_nat(0u);
v___x_3478_ = lean_nat_dec_eq(v_size_3473_, v___x_3477_);
lean_dec(v_size_3473_);
if (v___x_3478_ == 0)
{
lean_object* v___f_3479_; lean_object* v___f_3480_; lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; 
lean_inc(v_val_3476_);
v___f_3479_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_3479_, 0, v_toApplicative_3465_);
lean_closure_set(v___f_3479_, 1, v_val_3476_);
lean_inc(v_toBind_3467_);
lean_inc(v_inst_3466_);
v___f_3480_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3480_, 0, v_inst_3466_);
lean_closure_set(v___f_3480_, 1, v_toBind_3467_);
lean_closure_set(v___f_3480_, 2, v___f_3479_);
v___x_3481_ = lean_nat_mod(v_val_3476_, v_capacity_3472_);
lean_dec(v_capacity_3472_);
lean_dec(v_val_3476_);
v___x_3482_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___redArg(v_inst_3468_, v_inst_3466_, v___x_3481_, v_a_3469_);
v___x_3483_ = lean_apply_4(v_toBind_3467_, lean_box(0), lean_box(0), v___x_3482_, v___f_3480_);
return v___x_3483_;
}
else
{
lean_object* v_toPure_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
lean_dec(v_val_3476_);
lean_dec(v_capacity_3472_);
lean_dec_ref(v_inst_3468_);
lean_dec(v_toBind_3467_);
lean_dec(v_inst_3466_);
v_toPure_3484_ = lean_ctor_get(v_toApplicative_3465_, 1);
lean_inc(v_toPure_3484_);
lean_dec_ref(v_toApplicative_3465_);
v___x_3485_ = lean_box(v_closed_3471_);
v___x_3486_ = lean_apply_2(v_toPure_3484_, lean_box(0), v___x_3485_);
return v___x_3486_;
}
}
else
{
lean_object* v_toPure_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; 
lean_dec(v___x_3475_);
lean_dec(v_size_3473_);
lean_dec(v_capacity_3472_);
lean_dec_ref(v_inst_3468_);
lean_dec(v_toBind_3467_);
lean_dec(v_inst_3466_);
v_toPure_3487_ = lean_ctor_get(v_toApplicative_3465_, 1);
lean_inc(v_toPure_3487_);
lean_dec_ref(v_toApplicative_3465_);
v___x_3488_ = lean_box(v_closed_3471_);
v___x_3489_ = lean_apply_2(v_toPure_3487_, lean_box(0), v___x_3488_);
return v___x_3489_;
}
}
else
{
lean_object* v_toPure_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; 
lean_dec_ref(v_a_3470_);
lean_dec_ref(v_inst_3468_);
lean_dec(v_toBind_3467_);
lean_dec(v_inst_3466_);
lean_dec(v_receiverId_3464_);
lean_dec_ref(v___f_3463_);
v_toPure_3490_ = lean_ctor_get(v_toApplicative_3465_, 1);
lean_inc(v_toPure_3490_);
lean_dec_ref(v_toApplicative_3465_);
v___x_3491_ = lean_box(v_closed_3471_);
v___x_3492_ = lean_apply_2(v_toPure_3490_, lean_box(0), v___x_3491_);
return v___x_3492_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed(lean_object* v___f_3493_, lean_object* v_receiverId_3494_, lean_object* v_toApplicative_3495_, lean_object* v_inst_3496_, lean_object* v_toBind_3497_, lean_object* v_inst_3498_, lean_object* v_a_3499_, lean_object* v_a_3500_){
_start:
{
lean_object* v_res_3501_; 
v_res_3501_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2(v___f_3493_, v_receiverId_3494_, v_toApplicative_3495_, v_inst_3496_, v_toBind_3497_, v_inst_3498_, v_a_3499_, v_a_3500_);
lean_dec(v_a_3499_);
return v_res_3501_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(lean_object* v_inst_3502_, lean_object* v_inst_3503_, lean_object* v_receiverId_3504_, lean_object* v_a_3505_){
_start:
{
lean_object* v_toApplicative_3506_; lean_object* v_toBind_3507_; lean_object* v___f_3508_; lean_object* v___f_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; 
v_toApplicative_3506_ = lean_ctor_get(v_inst_3502_, 0);
lean_inc_ref(v_toApplicative_3506_);
v_toBind_3507_ = lean_ctor_get(v_inst_3502_, 1);
lean_inc_n(v_toBind_3507_, 2);
v___f_3508_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
lean_inc_n(v_a_3505_, 2);
lean_inc(v_inst_3503_);
v___f_3509_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_3509_, 0, v___f_3508_);
lean_closure_set(v___f_3509_, 1, v_receiverId_3504_);
lean_closure_set(v___f_3509_, 2, v_toApplicative_3506_);
lean_closure_set(v___f_3509_, 3, v_inst_3503_);
lean_closure_set(v___f_3509_, 4, v_toBind_3507_);
lean_closure_set(v___f_3509_, 5, v_inst_3502_);
lean_closure_set(v___f_3509_, 6, v_a_3505_);
v___x_3510_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3510_, 0, lean_box(0));
lean_closure_set(v___x_3510_, 1, lean_box(0));
lean_closure_set(v___x_3510_, 2, v_a_3505_);
v___x_3511_ = lean_apply_2(v_inst_3503_, lean_box(0), v___x_3510_);
v___x_3512_ = lean_apply_4(v_toBind_3507_, lean_box(0), lean_box(0), v___x_3511_, v___f_3509_);
return v___x_3512_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___boxed(lean_object* v_inst_3513_, lean_object* v_inst_3514_, lean_object* v_receiverId_3515_, lean_object* v_a_3516_){
_start:
{
lean_object* v_res_3517_; 
v_res_3517_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg(v_inst_3513_, v_inst_3514_, v_receiverId_3515_, v_a_3516_);
lean_dec(v_a_3516_);
return v_res_3517_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(lean_object* v_m_3518_, lean_object* v_00_u03b1_3519_, lean_object* v_inst_3520_, lean_object* v_inst_3521_, lean_object* v_inst_3522_, lean_object* v_inst_3523_, lean_object* v_receiverId_3524_, lean_object* v_a_3525_){
_start:
{
lean_object* v_toApplicative_3526_; lean_object* v_toBind_3527_; lean_object* v___f_3528_; lean_object* v___f_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; 
v_toApplicative_3526_ = lean_ctor_get(v_inst_3520_, 0);
lean_inc_ref(v_toApplicative_3526_);
v_toBind_3527_ = lean_ctor_get(v_inst_3520_, 1);
lean_inc_n(v_toBind_3527_, 2);
v___f_3528_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___redArg___closed__0));
lean_inc_n(v_a_3525_, 2);
lean_inc(v_inst_3521_);
v___f_3529_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_3529_, 0, v___f_3528_);
lean_closure_set(v___f_3529_, 1, v_receiverId_3524_);
lean_closure_set(v___f_3529_, 2, v_toApplicative_3526_);
lean_closure_set(v___f_3529_, 3, v_inst_3521_);
lean_closure_set(v___f_3529_, 4, v_toBind_3527_);
lean_closure_set(v___f_3529_, 5, v_inst_3520_);
lean_closure_set(v___f_3529_, 6, v_a_3525_);
v___x_3530_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3530_, 0, lean_box(0));
lean_closure_set(v___x_3530_, 1, lean_box(0));
lean_closure_set(v___x_3530_, 2, v_a_3525_);
v___x_3531_ = lean_apply_2(v_inst_3521_, lean_box(0), v___x_3530_);
v___x_3532_ = lean_apply_4(v_toBind_3527_, lean_box(0), lean_box(0), v___x_3531_, v___f_3529_);
return v___x_3532_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27___boxed(lean_object* v_m_3533_, lean_object* v_00_u03b1_3534_, lean_object* v_inst_3535_, lean_object* v_inst_3536_, lean_object* v_inst_3537_, lean_object* v_inst_3538_, lean_object* v_receiverId_3539_, lean_object* v_a_3540_){
_start:
{
lean_object* v_res_3541_; 
v_res_3541_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvReady_x27(v_m_3533_, v_00_u03b1_3534_, v_inst_3535_, v_inst_3536_, v_inst_3537_, v_inst_3538_, v_receiverId_3539_, v_a_3540_);
lean_dec(v_a_3540_);
lean_dec(v_inst_3538_);
lean_dec(v_inst_3537_);
return v_res_3541_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(lean_object* v_w_3544_, lean_object* v_lose_3545_){
_start:
{
lean_object* v_finished_3547_; lean_object* v_promise_3548_; lean_object* v___x_3549_; uint8_t v___y_3551_; uint8_t v___x_3559_; 
v_finished_3547_ = lean_ctor_get(v_w_3544_, 0);
v_promise_3548_ = lean_ctor_get(v_w_3544_, 1);
v___x_3549_ = lean_st_ref_take(v_finished_3547_);
v___x_3559_ = lean_unbox(v___x_3549_);
lean_dec(v___x_3549_);
if (v___x_3559_ == 0)
{
uint8_t v___x_3560_; 
v___x_3560_ = 1;
v___y_3551_ = v___x_3560_;
goto v___jp_3550_;
}
else
{
uint8_t v___x_3561_; 
v___x_3561_ = 0;
v___y_3551_ = v___x_3561_;
goto v___jp_3550_;
}
v___jp_3550_:
{
uint8_t v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3552_ = 1;
v___x_3553_ = lean_box(v___x_3552_);
v___x_3554_ = lean_st_ref_put(v_finished_3547_, v___x_3553_);
if (v___y_3551_ == 0)
{
lean_object* v___x_3555_; 
v___x_3555_ = lean_apply_1(v_lose_3545_, lean_box(0));
return v___x_3555_;
}
else
{
lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; 
lean_dec_ref(v_lose_3545_);
v___x_3556_ = ((lean_object*)(l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___closed__0));
v___x_3557_ = lean_io_promise_resolve(v___x_3556_, v_promise_3548_);
v___x_3558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3558_, 0, v___x_3557_);
return v___x_3558_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg___boxed(lean_object* v_w_3562_, lean_object* v_lose_3563_, lean_object* v___y_3564_){
_start:
{
lean_object* v_res_3565_; 
v_res_3565_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_w_3562_, v_lose_3563_);
lean_dec_ref(v_w_3562_);
return v_res_3565_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(lean_object* v_00_u03b1_3566_, lean_object* v_w_3567_, lean_object* v_lose_3568_){
_start:
{
lean_object* v___x_3570_; 
v___x_3570_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_w_3567_, v_lose_3568_);
return v___x_3570_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___boxed(lean_object* v_00_u03b1_3571_, lean_object* v_w_3572_, lean_object* v_lose_3573_, lean_object* v___y_3574_){
_start:
{
lean_object* v_res_3575_; 
v_res_3575_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0(v_00_u03b1_3571_, v_w_3572_, v_lose_3573_);
lean_dec_ref(v_w_3572_);
return v_res_3575_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(lean_object* v_receiverId_3576_, lean_object* v_a_3577_){
_start:
{
lean_object* v___x_3579_; lean_object* v_receivers_3580_; lean_object* v___x_3581_; 
v___x_3579_ = lean_st_ref_get(v_a_3577_);
v_receivers_3580_ = lean_ctor_get(v___x_3579_, 7);
lean_inc(v_receivers_3580_);
lean_dec(v___x_3579_);
v___x_3581_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3580_, v_receiverId_3576_);
if (lean_obj_tag(v___x_3581_) == 1)
{
lean_object* v_val_3582_; lean_object* v___x_3583_; 
v_val_3582_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_val_3582_);
lean_dec_ref_known(v___x_3581_, 1);
v___x_3583_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0___redArg(v_val_3582_, v_a_3577_);
lean_dec(v_val_3582_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v_a_3584_; lean_object* v___x_3586_; uint8_t v_isShared_3587_; uint8_t v_isSharedCheck_3616_; 
v_a_3584_ = lean_ctor_get(v___x_3583_, 0);
v_isSharedCheck_3616_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3616_ == 0)
{
v___x_3586_ = v___x_3583_;
v_isShared_3587_ = v_isSharedCheck_3616_;
goto v_resetjp_3585_;
}
else
{
lean_inc(v_a_3584_);
lean_dec(v___x_3583_);
v___x_3586_ = lean_box(0);
v_isShared_3587_ = v_isSharedCheck_3616_;
goto v_resetjp_3585_;
}
v_resetjp_3585_:
{
if (lean_obj_tag(v_a_3584_) == 1)
{
lean_object* v___x_3588_; lean_object* v_producers_3589_; lean_object* v_waiters_3590_; lean_object* v_capacity_3591_; lean_object* v_size_3592_; lean_object* v_buffer_3593_; lean_object* v_write_3594_; lean_object* v_read_3595_; lean_object* v_nextId_3596_; uint8_t v_closed_3597_; lean_object* v_pos_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3610_; 
v___x_3588_ = lean_st_ref_take(v_a_3577_);
v_producers_3589_ = lean_ctor_get(v___x_3588_, 0);
v_waiters_3590_ = lean_ctor_get(v___x_3588_, 1);
v_capacity_3591_ = lean_ctor_get(v___x_3588_, 2);
v_size_3592_ = lean_ctor_get(v___x_3588_, 3);
v_buffer_3593_ = lean_ctor_get(v___x_3588_, 4);
v_write_3594_ = lean_ctor_get(v___x_3588_, 5);
v_read_3595_ = lean_ctor_get(v___x_3588_, 6);
v_nextId_3596_ = lean_ctor_get(v___x_3588_, 8);
v_closed_3597_ = lean_ctor_get_uint8(v___x_3588_, sizeof(void*)*10);
v_pos_3598_ = lean_ctor_get(v___x_3588_, 9);
v_isSharedCheck_3610_ = !lean_is_exclusive(v___x_3588_);
if (v_isSharedCheck_3610_ == 0)
{
lean_object* v_unused_3611_; 
v_unused_3611_ = lean_ctor_get(v___x_3588_, 7);
lean_dec(v_unused_3611_);
v___x_3600_ = v___x_3588_;
v_isShared_3601_ = v_isSharedCheck_3610_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_pos_3598_);
lean_inc(v_nextId_3596_);
lean_inc(v_read_3595_);
lean_inc(v_write_3594_);
lean_inc(v_buffer_3593_);
lean_inc(v_size_3592_);
lean_inc(v_capacity_3591_);
lean_inc(v_waiters_3590_);
lean_inc(v_producers_3589_);
lean_dec(v___x_3588_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3610_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3602_; lean_object* v___x_3604_; 
v___x_3602_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_3576_, v_receivers_3580_);
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 7, v___x_3602_);
v___x_3604_ = v___x_3600_;
goto v_reusejp_3603_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_producers_3589_);
lean_ctor_set(v_reuseFailAlloc_3609_, 1, v_waiters_3590_);
lean_ctor_set(v_reuseFailAlloc_3609_, 2, v_capacity_3591_);
lean_ctor_set(v_reuseFailAlloc_3609_, 3, v_size_3592_);
lean_ctor_set(v_reuseFailAlloc_3609_, 4, v_buffer_3593_);
lean_ctor_set(v_reuseFailAlloc_3609_, 5, v_write_3594_);
lean_ctor_set(v_reuseFailAlloc_3609_, 6, v_read_3595_);
lean_ctor_set(v_reuseFailAlloc_3609_, 7, v___x_3602_);
lean_ctor_set(v_reuseFailAlloc_3609_, 8, v_nextId_3596_);
lean_ctor_set(v_reuseFailAlloc_3609_, 9, v_pos_3598_);
lean_ctor_set_uint8(v_reuseFailAlloc_3609_, sizeof(void*)*10, v_closed_3597_);
v___x_3604_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3603_;
}
v_reusejp_3603_:
{
lean_object* v___x_3605_; lean_object* v___x_3607_; 
v___x_3605_ = lean_st_ref_put(v_a_3577_, v___x_3604_);
if (v_isShared_3587_ == 0)
{
v___x_3607_ = v___x_3586_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v_a_3584_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
}
}
else
{
lean_object* v___x_3612_; lean_object* v___x_3614_; 
lean_dec(v_a_3584_);
lean_dec(v_receivers_3580_);
lean_dec(v_receiverId_3576_);
v___x_3612_ = lean_box(0);
if (v_isShared_3587_ == 0)
{
lean_ctor_set(v___x_3586_, 0, v___x_3612_);
v___x_3614_ = v___x_3586_;
goto v_reusejp_3613_;
}
else
{
lean_object* v_reuseFailAlloc_3615_; 
v_reuseFailAlloc_3615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3615_, 0, v___x_3612_);
v___x_3614_ = v_reuseFailAlloc_3615_;
goto v_reusejp_3613_;
}
v_reusejp_3613_:
{
return v___x_3614_;
}
}
}
}
else
{
lean_dec(v_receivers_3580_);
lean_dec(v_receiverId_3576_);
return v___x_3583_;
}
}
else
{
lean_object* v___x_3617_; lean_object* v___x_3618_; 
lean_dec(v___x_3581_);
lean_dec(v_receivers_3580_);
lean_dec(v_receiverId_3576_);
v___x_3617_ = lean_box(0);
v___x_3618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3618_, 0, v___x_3617_);
return v___x_3618_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg___boxed(lean_object* v_receiverId_3619_, lean_object* v_a_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v_receiverId_3619_, v_a_3620_);
lean_dec(v_a_3620_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(lean_object* v___x_3623_, lean_object* v_w_3624_, lean_object* v_lose_3625_, lean_object* v___y_3626_){
_start:
{
lean_object* v_finished_3628_; lean_object* v_promise_3629_; lean_object* v___x_3630_; uint8_t v___y_3632_; uint8_t v___x_3656_; 
v_finished_3628_ = lean_ctor_get(v_w_3624_, 0);
v_promise_3629_ = lean_ctor_get(v_w_3624_, 1);
v___x_3630_ = lean_st_ref_take(v_finished_3628_);
v___x_3656_ = lean_unbox(v___x_3630_);
lean_dec(v___x_3630_);
if (v___x_3656_ == 0)
{
uint8_t v___x_3657_; 
v___x_3657_ = 1;
v___y_3632_ = v___x_3657_;
goto v___jp_3631_;
}
else
{
uint8_t v___x_3658_; 
v___x_3658_ = 0;
v___y_3632_ = v___x_3658_;
goto v___jp_3631_;
}
v___jp_3631_:
{
uint8_t v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; 
v___x_3633_ = 1;
v___x_3634_ = lean_box(v___x_3633_);
v___x_3635_ = lean_st_ref_put(v_finished_3628_, v___x_3634_);
if (v___y_3632_ == 0)
{
lean_object* v___x_3636_; 
lean_dec(v___x_3623_);
lean_inc(v___y_3626_);
v___x_3636_ = lean_apply_2(v_lose_3625_, v___y_3626_, lean_box(0));
return v___x_3636_;
}
else
{
lean_object* v___x_3637_; 
lean_dec_ref(v_lose_3625_);
v___x_3637_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v___x_3623_, v___y_3626_);
if (lean_obj_tag(v___x_3637_) == 0)
{
lean_object* v_a_3638_; lean_object* v___x_3640_; uint8_t v_isShared_3641_; uint8_t v_isSharedCheck_3647_; 
v_a_3638_ = lean_ctor_get(v___x_3637_, 0);
v_isSharedCheck_3647_ = !lean_is_exclusive(v___x_3637_);
if (v_isSharedCheck_3647_ == 0)
{
v___x_3640_ = v___x_3637_;
v_isShared_3641_ = v_isSharedCheck_3647_;
goto v_resetjp_3639_;
}
else
{
lean_inc(v_a_3638_);
lean_dec(v___x_3637_);
v___x_3640_ = lean_box(0);
v_isShared_3641_ = v_isSharedCheck_3647_;
goto v_resetjp_3639_;
}
v_resetjp_3639_:
{
lean_object* v___x_3642_; lean_object* v___x_3643_; lean_object* v___x_3645_; 
v___x_3642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3642_, 0, v_a_3638_);
v___x_3643_ = lean_io_promise_resolve(v___x_3642_, v_promise_3629_);
if (v_isShared_3641_ == 0)
{
lean_ctor_set(v___x_3640_, 0, v___x_3643_);
v___x_3645_ = v___x_3640_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v___x_3643_);
v___x_3645_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
return v___x_3645_;
}
}
}
else
{
lean_object* v_a_3648_; lean_object* v___x_3650_; uint8_t v_isShared_3651_; uint8_t v_isSharedCheck_3655_; 
v_a_3648_ = lean_ctor_get(v___x_3637_, 0);
v_isSharedCheck_3655_ = !lean_is_exclusive(v___x_3637_);
if (v_isSharedCheck_3655_ == 0)
{
v___x_3650_ = v___x_3637_;
v_isShared_3651_ = v_isSharedCheck_3655_;
goto v_resetjp_3649_;
}
else
{
lean_inc(v_a_3648_);
lean_dec(v___x_3637_);
v___x_3650_ = lean_box(0);
v_isShared_3651_ = v_isSharedCheck_3655_;
goto v_resetjp_3649_;
}
v_resetjp_3649_:
{
lean_object* v___x_3653_; 
if (v_isShared_3651_ == 0)
{
v___x_3653_ = v___x_3650_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v_a_3648_);
v___x_3653_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
return v___x_3653_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg___boxed(lean_object* v___x_3659_, lean_object* v_w_3660_, lean_object* v_lose_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_){
_start:
{
lean_object* v_res_3664_; 
v_res_3664_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v___x_3659_, v_w_3660_, v_lose_3661_, v___y_3662_);
lean_dec(v___y_3662_);
lean_dec_ref(v_w_3660_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(lean_object* v_00_u03b1_3665_, lean_object* v___x_3666_, lean_object* v_w_3667_, lean_object* v_lose_3668_, lean_object* v___y_3669_){
_start:
{
lean_object* v___x_3671_; 
v___x_3671_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v___x_3666_, v_w_3667_, v_lose_3668_, v___y_3669_);
return v___x_3671_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___boxed(lean_object* v_00_u03b1_3672_, lean_object* v___x_3673_, lean_object* v_w_3674_, lean_object* v_lose_3675_, lean_object* v___y_3676_, lean_object* v___y_3677_){
_start:
{
lean_object* v_res_3678_; 
v_res_3678_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2(v_00_u03b1_3672_, v___x_3673_, v_w_3674_, v_lose_3675_, v___y_3676_);
lean_dec(v___y_3676_);
lean_dec_ref(v_w_3674_);
return v_res_3678_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0(lean_object* v___x_3679_){
_start:
{
lean_object* v___x_3681_; 
v___x_3681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3681_, 0, v___x_3679_);
return v___x_3681_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0___boxed(lean_object* v___x_3682_, lean_object* v___y_3683_){
_start:
{
lean_object* v_res_3684_; 
v_res_3684_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__0(v___x_3682_);
return v_res_3684_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4(lean_object* v_id_3685_, lean_object* v___f_3686_, lean_object* v___y_3687_){
_start:
{
lean_object* v___x_3689_; uint8_t v_closed_3690_; 
v___x_3689_ = lean_st_ref_get(v___y_3687_);
v_closed_3690_ = lean_ctor_get_uint8(v___x_3689_, sizeof(void*)*10);
if (v_closed_3690_ == 0)
{
lean_object* v_capacity_3691_; lean_object* v_size_3692_; lean_object* v_receivers_3693_; lean_object* v___x_3694_; 
v_capacity_3691_ = lean_ctor_get(v___x_3689_, 2);
lean_inc(v_capacity_3691_);
v_size_3692_ = lean_ctor_get(v___x_3689_, 3);
lean_inc(v_size_3692_);
v_receivers_3693_ = lean_ctor_get(v___x_3689_, 7);
lean_inc(v_receivers_3693_);
lean_dec(v___x_3689_);
v___x_3694_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_3693_, v_id_3685_);
lean_dec(v_receivers_3693_);
if (lean_obj_tag(v___x_3694_) == 1)
{
lean_object* v_val_3695_; lean_object* v___x_3696_; uint8_t v___x_3697_; 
v_val_3695_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_val_3695_);
lean_dec_ref_known(v___x_3694_, 1);
v___x_3696_ = lean_unsigned_to_nat(0u);
v___x_3697_ = lean_nat_dec_eq(v_size_3692_, v___x_3696_);
lean_dec(v_size_3692_);
if (v___x_3697_ == 0)
{
lean_object* v___x_3698_; lean_object* v___x_3699_; 
v___x_3698_ = lean_nat_mod(v_val_3695_, v_capacity_3691_);
lean_dec(v_capacity_3691_);
v___x_3699_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__0_spec__1___redArg(v___x_3698_, v___y_3687_);
lean_dec(v___x_3698_);
if (lean_obj_tag(v___x_3699_) == 0)
{
lean_object* v_a_3700_; lean_object* v___x_3701_; lean_object* v_pos_3702_; uint8_t v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; 
v_a_3700_ = lean_ctor_get(v___x_3699_, 0);
lean_inc(v_a_3700_);
lean_dec_ref_known(v___x_3699_, 1);
v___x_3701_ = lean_st_ref_get(v_a_3700_);
lean_dec(v_a_3700_);
v_pos_3702_ = lean_ctor_get(v___x_3701_, 1);
lean_inc(v_pos_3702_);
lean_dec(v___x_3701_);
v___x_3703_ = lean_nat_dec_eq(v_pos_3702_, v_val_3695_);
lean_dec(v_val_3695_);
lean_dec(v_pos_3702_);
v___x_3704_ = lean_box(v___x_3703_);
lean_inc(v___y_3687_);
v___x_3705_ = lean_apply_3(v___f_3686_, v___x_3704_, v___y_3687_, lean_box(0));
return v___x_3705_;
}
else
{
lean_object* v_a_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3713_; 
lean_dec(v_val_3695_);
lean_dec_ref(v___f_3686_);
v_a_3706_ = lean_ctor_get(v___x_3699_, 0);
v_isSharedCheck_3713_ = !lean_is_exclusive(v___x_3699_);
if (v_isSharedCheck_3713_ == 0)
{
v___x_3708_ = v___x_3699_;
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_a_3706_);
lean_dec(v___x_3699_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v___x_3711_; 
if (v_isShared_3709_ == 0)
{
v___x_3711_ = v___x_3708_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v_a_3706_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
}
else
{
lean_object* v___x_3714_; lean_object* v___x_3715_; 
lean_dec(v_val_3695_);
lean_dec(v_capacity_3691_);
v___x_3714_ = lean_box(v_closed_3690_);
lean_inc(v___y_3687_);
v___x_3715_ = lean_apply_3(v___f_3686_, v___x_3714_, v___y_3687_, lean_box(0));
return v___x_3715_;
}
}
else
{
lean_object* v___x_3716_; lean_object* v___x_3717_; 
lean_dec(v___x_3694_);
lean_dec(v_size_3692_);
lean_dec(v_capacity_3691_);
v___x_3716_ = lean_box(v_closed_3690_);
lean_inc(v___y_3687_);
v___x_3717_ = lean_apply_3(v___f_3686_, v___x_3716_, v___y_3687_, lean_box(0));
return v___x_3717_;
}
}
else
{
lean_object* v___x_3718_; lean_object* v___x_3719_; 
lean_dec(v___x_3689_);
v___x_3718_ = lean_box(v_closed_3690_);
lean_inc(v___y_3687_);
v___x_3719_ = lean_apply_3(v___f_3686_, v___x_3718_, v___y_3687_, lean_box(0));
return v___x_3719_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4___boxed(lean_object* v_id_3720_, lean_object* v___f_3721_, lean_object* v___y_3722_, lean_object* v___y_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4(v_id_3720_, v___f_3721_, v___y_3722_);
lean_dec(v___y_3722_);
lean_dec(v_id_3720_);
return v_res_3724_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2(uint8_t v_____do__lift_3725_, lean_object* v___y_3726_){
_start:
{
lean_object* v___x_3728_; lean_object* v_producers_3729_; lean_object* v_waiters_3730_; lean_object* v_capacity_3731_; lean_object* v_size_3732_; lean_object* v_buffer_3733_; lean_object* v_write_3734_; lean_object* v_read_3735_; lean_object* v_receivers_3736_; lean_object* v_nextId_3737_; uint8_t v_closed_3738_; lean_object* v_pos_3739_; lean_object* v___x_3741_; uint8_t v_isShared_3742_; uint8_t v_isSharedCheck_3762_; 
v___x_3728_ = lean_st_ref_get(v___y_3726_);
v_producers_3729_ = lean_ctor_get(v___x_3728_, 0);
v_waiters_3730_ = lean_ctor_get(v___x_3728_, 1);
v_capacity_3731_ = lean_ctor_get(v___x_3728_, 2);
v_size_3732_ = lean_ctor_get(v___x_3728_, 3);
v_buffer_3733_ = lean_ctor_get(v___x_3728_, 4);
v_write_3734_ = lean_ctor_get(v___x_3728_, 5);
v_read_3735_ = lean_ctor_get(v___x_3728_, 6);
v_receivers_3736_ = lean_ctor_get(v___x_3728_, 7);
v_nextId_3737_ = lean_ctor_get(v___x_3728_, 8);
v_closed_3738_ = lean_ctor_get_uint8(v___x_3728_, sizeof(void*)*10);
v_pos_3739_ = lean_ctor_get(v___x_3728_, 9);
v_isSharedCheck_3762_ = !lean_is_exclusive(v___x_3728_);
if (v_isSharedCheck_3762_ == 0)
{
v___x_3741_ = v___x_3728_;
v_isShared_3742_ = v_isSharedCheck_3762_;
goto v_resetjp_3740_;
}
else
{
lean_inc(v_pos_3739_);
lean_inc(v_nextId_3737_);
lean_inc(v_receivers_3736_);
lean_inc(v_read_3735_);
lean_inc(v_write_3734_);
lean_inc(v_buffer_3733_);
lean_inc(v_size_3732_);
lean_inc(v_capacity_3731_);
lean_inc(v_waiters_3730_);
lean_inc(v_producers_3729_);
lean_dec(v___x_3728_);
v___x_3741_ = lean_box(0);
v_isShared_3742_ = v_isSharedCheck_3762_;
goto v_resetjp_3740_;
}
v_resetjp_3740_:
{
lean_object* v___x_3743_; 
v___x_3743_ = l_Std_Queue_dequeue_x3f___redArg(v_waiters_3730_);
if (lean_obj_tag(v___x_3743_) == 1)
{
lean_object* v_val_3744_; lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3759_; 
v_val_3744_ = lean_ctor_get(v___x_3743_, 0);
v_isSharedCheck_3759_ = !lean_is_exclusive(v___x_3743_);
if (v_isSharedCheck_3759_ == 0)
{
v___x_3746_ = v___x_3743_;
v_isShared_3747_ = v_isSharedCheck_3759_;
goto v_resetjp_3745_;
}
else
{
lean_inc(v_val_3744_);
lean_dec(v___x_3743_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3759_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v_fst_3748_; lean_object* v_snd_3749_; lean_object* v___x_3750_; lean_object* v___x_3752_; 
v_fst_3748_ = lean_ctor_get(v_val_3744_, 0);
lean_inc(v_fst_3748_);
v_snd_3749_ = lean_ctor_get(v_val_3744_, 1);
lean_inc(v_snd_3749_);
lean_dec(v_val_3744_);
v___x_3750_ = l___private_Std_Sync_Broadcast_0__Std_Broadcast_Consumer_resolve___redArg(v_fst_3748_, v_____do__lift_3725_);
lean_dec(v_fst_3748_);
if (v_isShared_3742_ == 0)
{
lean_ctor_set(v___x_3741_, 1, v_snd_3749_);
v___x_3752_ = v___x_3741_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v_producers_3729_);
lean_ctor_set(v_reuseFailAlloc_3758_, 1, v_snd_3749_);
lean_ctor_set(v_reuseFailAlloc_3758_, 2, v_capacity_3731_);
lean_ctor_set(v_reuseFailAlloc_3758_, 3, v_size_3732_);
lean_ctor_set(v_reuseFailAlloc_3758_, 4, v_buffer_3733_);
lean_ctor_set(v_reuseFailAlloc_3758_, 5, v_write_3734_);
lean_ctor_set(v_reuseFailAlloc_3758_, 6, v_read_3735_);
lean_ctor_set(v_reuseFailAlloc_3758_, 7, v_receivers_3736_);
lean_ctor_set(v_reuseFailAlloc_3758_, 8, v_nextId_3737_);
lean_ctor_set(v_reuseFailAlloc_3758_, 9, v_pos_3739_);
lean_ctor_set_uint8(v_reuseFailAlloc_3758_, sizeof(void*)*10, v_closed_3738_);
v___x_3752_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3756_; 
v___x_3753_ = lean_box(0);
v___x_3754_ = lean_st_ref_swap(v___y_3726_, v___x_3752_);
lean_dec(v___x_3754_);
if (v_isShared_3747_ == 0)
{
lean_ctor_set_tag(v___x_3746_, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3753_);
v___x_3756_ = v___x_3746_;
goto v_reusejp_3755_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v___x_3753_);
v___x_3756_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3755_;
}
v_reusejp_3755_:
{
return v___x_3756_;
}
}
}
}
else
{
lean_object* v___x_3760_; lean_object* v___x_3761_; 
lean_dec(v___x_3743_);
lean_del_object(v___x_3741_);
lean_dec(v_pos_3739_);
lean_dec(v_nextId_3737_);
lean_dec(v_receivers_3736_);
lean_dec(v_read_3735_);
lean_dec(v_write_3734_);
lean_dec_ref(v_buffer_3733_);
lean_dec(v_size_3732_);
lean_dec(v_capacity_3731_);
lean_dec_ref(v_producers_3729_);
v___x_3760_ = lean_box(0);
v___x_3761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3761_, 0, v___x_3760_);
return v___x_3761_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2___boxed(lean_object* v_____do__lift_3763_, lean_object* v___y_3764_, lean_object* v___y_3765_){
_start:
{
uint8_t v_____do__lift_3768__boxed_3766_; lean_object* v_res_3767_; 
v_____do__lift_3768__boxed_3766_ = lean_unbox(v_____do__lift_3763_);
v_res_3767_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2(v_____do__lift_3768__boxed_3766_, v___y_3764_);
lean_dec(v___y_3764_);
return v_res_3767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3(lean_object* v_waiter_3768_, lean_object* v___f_3769_, lean_object* v_id_3770_, uint8_t v_____do__lift_3771_, lean_object* v___y_3772_){
_start:
{
if (v_____do__lift_3771_ == 0)
{
lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v_producers_3776_; lean_object* v_waiters_3777_; lean_object* v_capacity_3778_; lean_object* v_size_3779_; lean_object* v_buffer_3780_; lean_object* v_write_3781_; lean_object* v_read_3782_; lean_object* v_receivers_3783_; lean_object* v_nextId_3784_; uint8_t v_closed_3785_; lean_object* v_pos_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3800_; 
lean_dec(v_id_3770_);
v___x_3774_ = lean_io_promise_new();
v___x_3775_ = lean_st_ref_take(v___y_3772_);
v_producers_3776_ = lean_ctor_get(v___x_3775_, 0);
v_waiters_3777_ = lean_ctor_get(v___x_3775_, 1);
v_capacity_3778_ = lean_ctor_get(v___x_3775_, 2);
v_size_3779_ = lean_ctor_get(v___x_3775_, 3);
v_buffer_3780_ = lean_ctor_get(v___x_3775_, 4);
v_write_3781_ = lean_ctor_get(v___x_3775_, 5);
v_read_3782_ = lean_ctor_get(v___x_3775_, 6);
v_receivers_3783_ = lean_ctor_get(v___x_3775_, 7);
v_nextId_3784_ = lean_ctor_get(v___x_3775_, 8);
v_closed_3785_ = lean_ctor_get_uint8(v___x_3775_, sizeof(void*)*10);
v_pos_3786_ = lean_ctor_get(v___x_3775_, 9);
v_isSharedCheck_3800_ = !lean_is_exclusive(v___x_3775_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3788_ = v___x_3775_;
v_isShared_3789_ = v_isSharedCheck_3800_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_pos_3786_);
lean_inc(v_nextId_3784_);
lean_inc(v_receivers_3783_);
lean_inc(v_read_3782_);
lean_inc(v_write_3781_);
lean_inc(v_buffer_3780_);
lean_inc(v_size_3779_);
lean_inc(v_capacity_3778_);
lean_inc(v_waiters_3777_);
lean_inc(v_producers_3776_);
lean_dec(v___x_3775_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3800_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3794_; 
v___x_3790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3790_, 0, v_waiter_3768_);
lean_inc(v___x_3774_);
v___x_3791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3791_, 0, v___x_3774_);
lean_ctor_set(v___x_3791_, 1, v___x_3790_);
v___x_3792_ = l_Std_Queue_enqueue___redArg(v___x_3791_, v_waiters_3777_);
if (v_isShared_3789_ == 0)
{
lean_ctor_set(v___x_3788_, 1, v___x_3792_);
v___x_3794_ = v___x_3788_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_producers_3776_);
lean_ctor_set(v_reuseFailAlloc_3799_, 1, v___x_3792_);
lean_ctor_set(v_reuseFailAlloc_3799_, 2, v_capacity_3778_);
lean_ctor_set(v_reuseFailAlloc_3799_, 3, v_size_3779_);
lean_ctor_set(v_reuseFailAlloc_3799_, 4, v_buffer_3780_);
lean_ctor_set(v_reuseFailAlloc_3799_, 5, v_write_3781_);
lean_ctor_set(v_reuseFailAlloc_3799_, 6, v_read_3782_);
lean_ctor_set(v_reuseFailAlloc_3799_, 7, v_receivers_3783_);
lean_ctor_set(v_reuseFailAlloc_3799_, 8, v_nextId_3784_);
lean_ctor_set(v_reuseFailAlloc_3799_, 9, v_pos_3786_);
lean_ctor_set_uint8(v_reuseFailAlloc_3799_, sizeof(void*)*10, v_closed_3785_);
v___x_3794_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; 
v___x_3795_ = lean_st_ref_put(v___y_3772_, v___x_3794_);
v___x_3796_ = lean_io_promise_result_opt(v___x_3774_);
lean_dec(v___x_3774_);
v___x_3797_ = lean_unsigned_to_nat(0u);
v___x_3798_ = l_EIO_chainTask___redArg(v___x_3796_, v___f_3769_, v___x_3797_, v_____do__lift_3771_);
return v___x_3798_;
}
}
}
else
{
lean_object* v___x_3801_; lean_object* v_lose_3802_; lean_object* v___x_3803_; 
lean_dec_ref(v___f_3769_);
v___x_3801_ = lean_box(v_____do__lift_3771_);
v_lose_3802_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v_lose_3802_, 0, v___x_3801_);
v___x_3803_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__2___redArg(v_id_3770_, v_waiter_3768_, v_lose_3802_, v___y_3772_);
lean_dec_ref(v_waiter_3768_);
return v___x_3803_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3___boxed(lean_object* v_waiter_3804_, lean_object* v___f_3805_, lean_object* v_id_3806_, lean_object* v_____do__lift_3807_, lean_object* v___y_3808_, lean_object* v___y_3809_){
_start:
{
uint8_t v_____do__lift_3826__boxed_3810_; lean_object* v_res_3811_; 
v_____do__lift_3826__boxed_3810_ = lean_unbox(v_____do__lift_3807_);
v_res_3811_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3(v_waiter_3804_, v___f_3805_, v_id_3806_, v_____do__lift_3826__boxed_3810_, v___y_3808_);
lean_dec(v___y_3808_);
return v_res_3811_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1(lean_object* v_waiter_3814_, lean_object* v_state_3815_, lean_object* v_id_3816_, lean_object* v_res_x3f_3817_){
_start:
{
if (lean_obj_tag(v_res_x3f_3817_) == 0)
{
lean_object* v___x_3819_; lean_object* v___x_3820_; 
lean_dec(v_id_3816_);
lean_dec_ref(v_state_3815_);
lean_dec_ref(v_waiter_3814_);
v___x_3819_ = lean_box(0);
v___x_3820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3820_, 0, v___x_3819_);
return v___x_3820_;
}
else
{
lean_object* v_val_3821_; uint8_t v___x_3822_; 
v_val_3821_ = lean_ctor_get(v_res_x3f_3817_, 0);
v___x_3822_ = lean_unbox(v_val_3821_);
if (v___x_3822_ == 0)
{
lean_object* v___f_3823_; lean_object* v___x_3824_; 
lean_dec(v_id_3816_);
lean_dec_ref(v_state_3815_);
v___f_3823_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___closed__0));
v___x_3824_ = l_Std_Async_Waiter_race___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__0___redArg(v_waiter_3814_, v___f_3823_);
lean_dec_ref(v_waiter_3814_);
return v___x_3824_;
}
else
{
lean_object* v___x_3825_; 
v___x_3825_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(v_state_3815_, v_id_3816_, v_waiter_3814_);
return v___x_3825_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___boxed(lean_object* v_waiter_3826_, lean_object* v_state_3827_, lean_object* v_id_3828_, lean_object* v_res_x3f_3829_, lean_object* v___y_3830_){
_start:
{
lean_object* v_res_3831_; 
v_res_3831_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1(v_waiter_3826_, v_state_3827_, v_id_3828_, v_res_x3f_3829_);
lean_dec(v_res_x3f_3829_);
return v_res_3831_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(lean_object* v_state_3832_, lean_object* v_id_3833_, lean_object* v_waiter_3834_){
_start:
{
lean_object* v___f_3836_; lean_object* v___f_3837_; lean_object* v___f_3838_; lean_object* v___x_3839_; 
lean_inc_n(v_id_3833_, 2);
lean_inc_ref(v_state_3832_);
lean_inc_ref(v_waiter_3834_);
v___f_3836_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_3836_, 0, v_waiter_3834_);
lean_closure_set(v___f_3836_, 1, v_state_3832_);
lean_closure_set(v___f_3836_, 2, v_id_3833_);
v___f_3837_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__3___boxed), 6, 3);
lean_closure_set(v___f_3837_, 0, v_waiter_3834_);
lean_closure_set(v___f_3837_, 1, v___f_3836_);
lean_closure_set(v___f_3837_, 2, v_id_3833_);
v___f_3838_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_3838_, 0, v_id_3833_);
lean_closure_set(v___f_3838_, 1, v___f_3837_);
v___x_3839_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_subscribe_spec__1___redArg(v_state_3832_, v___f_3838_);
return v___x_3839_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg___boxed(lean_object* v_state_3840_, lean_object* v_id_3841_, lean_object* v_waiter_3842_, lean_object* v_a_3843_){
_start:
{
lean_object* v_res_3844_; 
v_res_3844_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(v_state_3840_, v_id_3841_, v_waiter_3842_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat(lean_object* v_00_u03b1_3845_, lean_object* v_state_3846_, lean_object* v_id_3847_, lean_object* v_waiter_3848_){
_start:
{
lean_object* v___x_3850_; 
v___x_3850_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(v_state_3846_, v_id_3847_, v_waiter_3848_);
return v___x_3850_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___boxed(lean_object* v_00_u03b1_3851_, lean_object* v_state_3852_, lean_object* v_id_3853_, lean_object* v_waiter_3854_, lean_object* v_a_3855_){
_start:
{
lean_object* v_res_3856_; 
v_res_3856_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat(v_00_u03b1_3851_, v_state_3852_, v_id_3853_, v_waiter_3854_);
return v_res_3856_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(lean_object* v_00_u03b1_3857_, lean_object* v_ch_3858_, lean_object* v_waiter_3859_){
_start:
{
lean_object* v___f_3861_; lean_object* v___f_3862_; lean_object* v___x_3863_; 
v___f_3861_ = lean_ctor_get(v_ch_3858_, 0);
lean_inc_ref(v___f_3861_);
v___f_3862_ = lean_ctor_get(v_ch_3858_, 1);
lean_inc(v___f_3862_);
lean_dec_ref(v_ch_3858_);
v___x_3863_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(v___f_3861_, v___f_3862_, v_waiter_3859_);
return v___x_3863_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___boxed(lean_object* v_00_u03b1_3864_, lean_object* v_ch_3865_, lean_object* v_waiter_3866_, lean_object* v_a_3867_){
_start:
{
lean_object* v_res_3868_; 
v_res_3868_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux(v_00_u03b1_3864_, v_ch_3865_, v_waiter_3866_);
return v_res_3868_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(lean_object* v_00_u03b1_3869_, lean_object* v_receiverId_3870_, lean_object* v_a_3871_){
_start:
{
lean_object* v___x_3873_; 
v___x_3873_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___redArg(v_receiverId_3870_, v_a_3871_);
return v___x_3873_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1___boxed(lean_object* v_00_u03b1_3874_, lean_object* v_receiverId_3875_, lean_object* v_a_3876_, lean_object* v___y_3877_){
_start:
{
lean_object* v_res_3878_; 
v_res_3878_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux_spec__1(v_00_u03b1_3874_, v_receiverId_3875_, v_a_3876_);
lean_dec(v_a_3876_);
return v_res_3878_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(lean_object* v_place_3879_, lean_object* v_x_3880_){
_start:
{
if (lean_obj_tag(v_x_3880_) == 0)
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3890_; 
v_a_3882_ = lean_ctor_get(v_x_3880_, 0);
v_isSharedCheck_3890_ = !lean_is_exclusive(v_x_3880_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3884_ = v_x_3880_;
v_isShared_3885_ = v_isSharedCheck_3890_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v_x_3880_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3890_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v___x_3887_; 
if (v_isShared_3885_ == 0)
{
v___x_3887_ = v___x_3884_;
goto v_reusejp_3886_;
}
else
{
lean_object* v_reuseFailAlloc_3889_; 
v_reuseFailAlloc_3889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3889_, 0, v_a_3882_);
v___x_3887_ = v_reuseFailAlloc_3889_;
goto v_reusejp_3886_;
}
v_reusejp_3886_:
{
lean_object* v___x_3888_; 
v___x_3888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3888_, 0, v___x_3887_);
return v___x_3888_;
}
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3893_; uint8_t v_isShared_3894_; uint8_t v_isSharedCheck_3903_; 
v_a_3891_ = lean_ctor_get(v_x_3880_, 0);
v_isSharedCheck_3903_ = !lean_is_exclusive(v_x_3880_);
if (v_isSharedCheck_3903_ == 0)
{
v___x_3893_ = v_x_3880_;
v_isShared_3894_ = v_isSharedCheck_3903_;
goto v_resetjp_3892_;
}
else
{
lean_inc(v_a_3891_);
lean_dec(v_x_3880_);
v___x_3893_ = lean_box(0);
v_isShared_3894_ = v_isSharedCheck_3903_;
goto v_resetjp_3892_;
}
v_resetjp_3892_:
{
lean_object* v_capacity_3895_; lean_object* v_buffer_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3900_; 
v_capacity_3895_ = lean_ctor_get(v_a_3891_, 2);
lean_inc(v_capacity_3895_);
v_buffer_3896_ = lean_ctor_get(v_a_3891_, 4);
lean_inc_ref(v_buffer_3896_);
lean_dec(v_a_3891_);
v___x_3897_ = lean_nat_mod(v_place_3879_, v_capacity_3895_);
lean_dec(v_capacity_3895_);
v___x_3898_ = lean_array_fget(v_buffer_3896_, v___x_3897_);
lean_dec(v___x_3897_);
lean_dec_ref(v_buffer_3896_);
if (v_isShared_3894_ == 0)
{
lean_ctor_set(v___x_3893_, 0, v___x_3898_);
v___x_3900_ = v___x_3893_;
goto v_reusejp_3899_;
}
else
{
lean_object* v_reuseFailAlloc_3902_; 
v_reuseFailAlloc_3902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3902_, 0, v___x_3898_);
v___x_3900_ = v_reuseFailAlloc_3902_;
goto v_reusejp_3899_;
}
v_reusejp_3899_:
{
lean_object* v___x_3901_; 
v___x_3901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3901_, 0, v___x_3900_);
return v___x_3901_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed(lean_object* v_place_3904_, lean_object* v_x_3905_, lean_object* v___y_3906_){
_start:
{
lean_object* v_res_3907_; 
v_res_3907_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0(v_place_3904_, v_x_3905_);
lean_dec(v_place_3904_);
return v_res_3907_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(lean_object* v_place_3908_, lean_object* v_a_3909_){
_start:
{
lean_object* v___f_3911_; lean_object* v___x_3912_; uint8_t v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; 
v___f_3911_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3911_, 0, v_place_3908_);
v___x_3912_ = lean_unsigned_to_nat(0u);
v___x_3913_ = 0;
v___x_3914_ = lean_st_ref_get(v_a_3909_);
v___x_3915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3915_, 0, v___x_3914_);
v___x_3916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3916_, 0, v___x_3915_);
v___x_3917_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3912_, v___x_3913_, v___x_3916_, v___f_3911_);
return v___x_3917_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg___boxed(lean_object* v_place_3918_, lean_object* v_a_3919_, lean_object* v___y_3920_){
_start:
{
lean_object* v_res_3921_; 
v_res_3921_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v_place_3918_, v_a_3919_);
lean_dec(v_a_3919_);
return v_res_3921_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(lean_object* v_00_u03b1_3922_, lean_object* v_place_3923_, lean_object* v_a_3924_){
_start:
{
lean_object* v___x_3926_; 
v___x_3926_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v_place_3923_, v_a_3924_);
return v___x_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___boxed(lean_object* v_00_u03b1_3927_, lean_object* v_place_3928_, lean_object* v_a_3929_, lean_object* v___y_3930_){
_start:
{
lean_object* v_res_3931_; 
v_res_3931_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1(v_00_u03b1_3927_, v_place_3928_, v_a_3929_);
lean_dec(v_a_3929_);
return v_res_3931_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__0(lean_object* v___y_3932_){
_start:
{
if (lean_obj_tag(v___y_3932_) == 0)
{
lean_object* v_a_3933_; lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_3940_; 
v_a_3933_ = lean_ctor_get(v___y_3932_, 0);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___y_3932_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3935_ = v___y_3932_;
v_isShared_3936_ = v_isSharedCheck_3940_;
goto v_resetjp_3934_;
}
else
{
lean_inc(v_a_3933_);
lean_dec(v___y_3932_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_3940_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
lean_object* v___x_3938_; 
if (v_isShared_3936_ == 0)
{
v___x_3938_ = v___x_3935_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v_a_3933_);
v___x_3938_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
return v___x_3938_;
}
}
}
else
{
lean_object* v_a_3941_; lean_object* v___x_3943_; uint8_t v_isShared_3944_; uint8_t v_isSharedCheck_3949_; 
v_a_3941_ = lean_ctor_get(v___y_3932_, 0);
v_isSharedCheck_3949_ = !lean_is_exclusive(v___y_3932_);
if (v_isSharedCheck_3949_ == 0)
{
v___x_3943_ = v___y_3932_;
v_isShared_3944_ = v_isSharedCheck_3949_;
goto v_resetjp_3942_;
}
else
{
lean_inc(v_a_3941_);
lean_dec(v___y_3932_);
v___x_3943_ = lean_box(0);
v_isShared_3944_ = v_isSharedCheck_3949_;
goto v_resetjp_3942_;
}
v_resetjp_3942_:
{
lean_object* v_fst_3945_; lean_object* v___x_3947_; 
v_fst_3945_ = lean_ctor_get(v_a_3941_, 0);
lean_inc(v_fst_3945_);
lean_dec(v_a_3941_);
if (v_isShared_3944_ == 0)
{
lean_ctor_set(v___x_3943_, 0, v_fst_3945_);
v___x_3947_ = v___x_3943_;
goto v_reusejp_3946_;
}
else
{
lean_object* v_reuseFailAlloc_3948_; 
v_reuseFailAlloc_3948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3948_, 0, v_fst_3945_);
v___x_3947_ = v_reuseFailAlloc_3948_;
goto v_reusejp_3946_;
}
v_reusejp_3946_:
{
return v___x_3947_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(lean_object* v_mutex_3950_, lean_object* v_x_3951_){
_start:
{
lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; 
v___x_3953_ = lean_io_basemutex_unlock(v_mutex_3950_);
v___x_3954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3954_, 0, v___x_3953_);
v___x_3955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3955_, 0, v___x_3954_);
return v___x_3955_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed(lean_object* v_mutex_3956_, lean_object* v_x_3957_, lean_object* v___y_3958_){
_start:
{
lean_object* v_res_3959_; 
v_res_3959_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1(v_mutex_3956_, v_x_3957_);
lean_dec(v_x_3957_);
lean_dec(v_mutex_3956_);
return v_res_3959_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(lean_object* v_k_3960_, lean_object* v_ref_3961_, lean_object* v_x_3962_){
_start:
{
if (lean_obj_tag(v_x_3962_) == 0)
{
lean_object* v_a_3964_; lean_object* v___x_3966_; uint8_t v_isShared_3967_; uint8_t v_isSharedCheck_3972_; 
lean_dec(v_ref_3961_);
lean_dec_ref(v_k_3960_);
v_a_3964_ = lean_ctor_get(v_x_3962_, 0);
v_isSharedCheck_3972_ = !lean_is_exclusive(v_x_3962_);
if (v_isSharedCheck_3972_ == 0)
{
v___x_3966_ = v_x_3962_;
v_isShared_3967_ = v_isSharedCheck_3972_;
goto v_resetjp_3965_;
}
else
{
lean_inc(v_a_3964_);
lean_dec(v_x_3962_);
v___x_3966_ = lean_box(0);
v_isShared_3967_ = v_isSharedCheck_3972_;
goto v_resetjp_3965_;
}
v_resetjp_3965_:
{
lean_object* v___x_3969_; 
if (v_isShared_3967_ == 0)
{
v___x_3969_ = v___x_3966_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3971_; 
v_reuseFailAlloc_3971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3971_, 0, v_a_3964_);
v___x_3969_ = v_reuseFailAlloc_3971_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
lean_object* v___x_3970_; 
v___x_3970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3970_, 0, v___x_3969_);
return v___x_3970_;
}
}
}
else
{
lean_object* v___x_3973_; 
lean_dec_ref_known(v_x_3962_, 1);
v___x_3973_ = lean_apply_2(v_k_3960_, v_ref_3961_, lean_box(0));
return v___x_3973_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed(lean_object* v_k_3974_, lean_object* v_ref_3975_, lean_object* v_x_3976_, lean_object* v___y_3977_){
_start:
{
lean_object* v_res_3978_; 
v_res_3978_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2(v_k_3974_, v_ref_3975_, v_x_3976_);
return v_res_3978_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(lean_object* v_mutex_3979_, lean_object* v___f_3980_){
_start:
{
lean_object* v___x_3982_; uint8_t v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; 
v___x_3982_ = lean_unsigned_to_nat(0u);
v___x_3983_ = 0;
v___x_3984_ = lean_io_basemutex_lock(v_mutex_3979_);
v___x_3985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3985_, 0, v___x_3984_);
v___x_3986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3986_, 0, v___x_3985_);
v___x_3987_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3982_, v___x_3983_, v___x_3986_, v___f_3980_);
return v___x_3987_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed(lean_object* v_mutex_3988_, lean_object* v___f_3989_, lean_object* v___y_3990_){
_start:
{
lean_object* v_res_3991_; 
v_res_3991_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3(v_mutex_3988_, v___f_3989_);
lean_dec(v_mutex_3988_);
return v_res_3991_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(lean_object* v_mutex_3993_, lean_object* v_k_3994_){
_start:
{
lean_object* v_ref_3996_; lean_object* v_mutex_3997_; lean_object* v___f_3998_; lean_object* v___f_3999_; lean_object* v___f_4000_; lean_object* v___f_4001_; lean_object* v___x_4002_; uint8_t v___x_4003_; lean_object* v___x_4004_; 
v_ref_3996_ = lean_ctor_get(v_mutex_3993_, 0);
lean_inc(v_ref_3996_);
v_mutex_3997_ = lean_ctor_get(v_mutex_3993_, 1);
lean_inc_n(v_mutex_3997_, 2);
lean_dec_ref(v_mutex_3993_);
v___f_3998_ = ((lean_object*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___closed__0));
v___f_3999_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3999_, 0, v_mutex_3997_);
v___f_4000_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4000_, 0, v_k_3994_);
lean_closure_set(v___f_4000_, 1, v_ref_3996_);
v___f_4001_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_4001_, 0, v_mutex_3997_);
lean_closure_set(v___f_4001_, 1, v___f_4000_);
v___x_4002_ = lean_unsigned_to_nat(0u);
v___x_4003_ = 0;
v___x_4004_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_4001_, v___f_3999_, v___x_4002_, v___x_4003_);
if (lean_obj_tag(v___x_4004_) == 0)
{
lean_object* v_a_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4031_; 
v_a_4005_ = lean_ctor_get(v___x_4004_, 0);
v_isSharedCheck_4031_ = !lean_is_exclusive(v___x_4004_);
if (v_isSharedCheck_4031_ == 0)
{
v___x_4007_ = v___x_4004_;
v_isShared_4008_ = v_isSharedCheck_4031_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_a_4005_);
lean_dec(v___x_4004_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4031_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
lean_object* v___y_4010_; 
if (lean_obj_tag(v_a_4005_) == 0)
{
lean_object* v_a_4014_; lean_object* v___x_4016_; uint8_t v_isShared_4017_; uint8_t v_isSharedCheck_4021_; 
v_a_4014_ = lean_ctor_get(v_a_4005_, 0);
v_isSharedCheck_4021_ = !lean_is_exclusive(v_a_4005_);
if (v_isSharedCheck_4021_ == 0)
{
v___x_4016_ = v_a_4005_;
v_isShared_4017_ = v_isSharedCheck_4021_;
goto v_resetjp_4015_;
}
else
{
lean_inc(v_a_4014_);
lean_dec(v_a_4005_);
v___x_4016_ = lean_box(0);
v_isShared_4017_ = v_isSharedCheck_4021_;
goto v_resetjp_4015_;
}
v_resetjp_4015_:
{
lean_object* v___x_4019_; 
if (v_isShared_4017_ == 0)
{
v___x_4019_ = v___x_4016_;
goto v_reusejp_4018_;
}
else
{
lean_object* v_reuseFailAlloc_4020_; 
v_reuseFailAlloc_4020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4020_, 0, v_a_4014_);
v___x_4019_ = v_reuseFailAlloc_4020_;
goto v_reusejp_4018_;
}
v_reusejp_4018_:
{
v___y_4010_ = v___x_4019_;
goto v___jp_4009_;
}
}
}
else
{
lean_object* v_a_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4030_; 
v_a_4022_ = lean_ctor_get(v_a_4005_, 0);
v_isSharedCheck_4030_ = !lean_is_exclusive(v_a_4005_);
if (v_isSharedCheck_4030_ == 0)
{
v___x_4024_ = v_a_4005_;
v_isShared_4025_ = v_isSharedCheck_4030_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_a_4022_);
lean_dec(v_a_4005_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4030_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v_fst_4026_; lean_object* v___x_4028_; 
v_fst_4026_ = lean_ctor_get(v_a_4022_, 0);
lean_inc(v_fst_4026_);
lean_dec(v_a_4022_);
if (v_isShared_4025_ == 0)
{
lean_ctor_set(v___x_4024_, 0, v_fst_4026_);
v___x_4028_ = v___x_4024_;
goto v_reusejp_4027_;
}
else
{
lean_object* v_reuseFailAlloc_4029_; 
v_reuseFailAlloc_4029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4029_, 0, v_fst_4026_);
v___x_4028_ = v_reuseFailAlloc_4029_;
goto v_reusejp_4027_;
}
v_reusejp_4027_:
{
v___y_4010_ = v___x_4028_;
goto v___jp_4009_;
}
}
}
v___jp_4009_:
{
lean_object* v___x_4012_; 
if (v_isShared_4008_ == 0)
{
lean_ctor_set(v___x_4007_, 0, v___y_4010_);
v___x_4012_ = v___x_4007_;
goto v_reusejp_4011_;
}
else
{
lean_object* v_reuseFailAlloc_4013_; 
v_reuseFailAlloc_4013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4013_, 0, v___y_4010_);
v___x_4012_ = v_reuseFailAlloc_4013_;
goto v_reusejp_4011_;
}
v_reusejp_4011_:
{
return v___x_4012_;
}
}
}
}
else
{
lean_object* v_a_4032_; lean_object* v___x_4034_; uint8_t v_isShared_4035_; uint8_t v_isSharedCheck_4040_; 
v_a_4032_ = lean_ctor_get(v___x_4004_, 0);
v_isSharedCheck_4040_ = !lean_is_exclusive(v___x_4004_);
if (v_isSharedCheck_4040_ == 0)
{
v___x_4034_ = v___x_4004_;
v_isShared_4035_ = v_isSharedCheck_4040_;
goto v_resetjp_4033_;
}
else
{
lean_inc(v_a_4032_);
lean_dec(v___x_4004_);
v___x_4034_ = lean_box(0);
v_isShared_4035_ = v_isSharedCheck_4040_;
goto v_resetjp_4033_;
}
v_resetjp_4033_:
{
lean_object* v___x_4036_; lean_object* v___x_4038_; 
v___x_4036_ = lean_task_map(v___f_3998_, v_a_4032_, v___x_4002_, v___x_4003_);
if (v_isShared_4035_ == 0)
{
lean_ctor_set(v___x_4034_, 0, v___x_4036_);
v___x_4038_ = v___x_4034_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(1, 1, 0);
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
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg___boxed(lean_object* v_mutex_4041_, lean_object* v_k_4042_, lean_object* v___y_4043_){
_start:
{
lean_object* v_res_4044_; 
v_res_4044_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(v_mutex_4041_, v_k_4042_);
return v_res_4044_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(lean_object* v_00_u03b1_4045_, lean_object* v_00_u03b2_4046_, lean_object* v_mutex_4047_, lean_object* v_k_4048_){
_start:
{
lean_object* v___x_4050_; 
v___x_4050_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___redArg(v_mutex_4047_, v_k_4048_);
return v___x_4050_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed(lean_object* v_00_u03b1_4051_, lean_object* v_00_u03b2_4052_, lean_object* v_mutex_4053_, lean_object* v_k_4054_, lean_object* v___y_4055_){
_start:
{
lean_object* v_res_4056_; 
v_res_4056_ = l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2(v_00_u03b1_4051_, v_00_u03b2_4052_, v_mutex_4053_, v_k_4054_);
return v_res_4056_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(lean_object* v_producers_4061_, lean_object* v_capacity_4062_, lean_object* v_size_4063_, lean_object* v_buffer_4064_, lean_object* v_write_4065_, lean_object* v_read_4066_, lean_object* v_receivers_4067_, lean_object* v_nextId_4068_, uint8_t v_closed_4069_, lean_object* v_pos_4070_, lean_object* v___y_4071_, lean_object* v_x_4072_){
_start:
{
if (lean_obj_tag(v_x_4072_) == 0)
{
lean_object* v_a_4074_; lean_object* v___x_4076_; uint8_t v_isShared_4077_; uint8_t v_isSharedCheck_4082_; 
lean_dec(v_pos_4070_);
lean_dec(v_nextId_4068_);
lean_dec(v_receivers_4067_);
lean_dec(v_read_4066_);
lean_dec(v_write_4065_);
lean_dec_ref(v_buffer_4064_);
lean_dec(v_size_4063_);
lean_dec(v_capacity_4062_);
lean_dec_ref(v_producers_4061_);
v_a_4074_ = lean_ctor_get(v_x_4072_, 0);
v_isSharedCheck_4082_ = !lean_is_exclusive(v_x_4072_);
if (v_isSharedCheck_4082_ == 0)
{
v___x_4076_ = v_x_4072_;
v_isShared_4077_ = v_isSharedCheck_4082_;
goto v_resetjp_4075_;
}
else
{
lean_inc(v_a_4074_);
lean_dec(v_x_4072_);
v___x_4076_ = lean_box(0);
v_isShared_4077_ = v_isSharedCheck_4082_;
goto v_resetjp_4075_;
}
v_resetjp_4075_:
{
lean_object* v___x_4079_; 
if (v_isShared_4077_ == 0)
{
v___x_4079_ = v___x_4076_;
goto v_reusejp_4078_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v_a_4074_);
v___x_4079_ = v_reuseFailAlloc_4081_;
goto v_reusejp_4078_;
}
v_reusejp_4078_:
{
lean_object* v___x_4080_; 
v___x_4080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4080_, 0, v___x_4079_);
return v___x_4080_;
}
}
}
else
{
lean_object* v_a_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; 
v_a_4083_ = lean_ctor_get(v_x_4072_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v_x_4072_, 1);
v___x_4084_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_4084_, 0, v_producers_4061_);
lean_ctor_set(v___x_4084_, 1, v_a_4083_);
lean_ctor_set(v___x_4084_, 2, v_capacity_4062_);
lean_ctor_set(v___x_4084_, 3, v_size_4063_);
lean_ctor_set(v___x_4084_, 4, v_buffer_4064_);
lean_ctor_set(v___x_4084_, 5, v_write_4065_);
lean_ctor_set(v___x_4084_, 6, v_read_4066_);
lean_ctor_set(v___x_4084_, 7, v_receivers_4067_);
lean_ctor_set(v___x_4084_, 8, v_nextId_4068_);
lean_ctor_set(v___x_4084_, 9, v_pos_4070_);
lean_ctor_set_uint8(v___x_4084_, sizeof(void*)*10, v_closed_4069_);
v___x_4085_ = lean_st_ref_swap(v___y_4071_, v___x_4084_);
lean_dec(v___x_4085_);
v___x_4086_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_4086_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed(lean_object* v_producers_4087_, lean_object* v_capacity_4088_, lean_object* v_size_4089_, lean_object* v_buffer_4090_, lean_object* v_write_4091_, lean_object* v_read_4092_, lean_object* v_receivers_4093_, lean_object* v_nextId_4094_, lean_object* v_closed_4095_, lean_object* v_pos_4096_, lean_object* v___y_4097_, lean_object* v_x_4098_, lean_object* v___y_4099_){
_start:
{
uint8_t v_closed_boxed_4100_; lean_object* v_res_4101_; 
v_closed_boxed_4100_ = lean_unbox(v_closed_4095_);
v_res_4101_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0(v_producers_4087_, v_capacity_4088_, v_size_4089_, v_buffer_4090_, v_write_4091_, v_read_4092_, v_receivers_4093_, v_nextId_4094_, v_closed_boxed_4100_, v_pos_4096_, v___y_4097_, v_x_4098_);
lean_dec(v___y_4097_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(lean_object* v_x_4102_){
_start:
{
if (lean_obj_tag(v_x_4102_) == 0)
{
lean_object* v___x_4104_; 
v___x_4104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4104_, 0, v_x_4102_);
return v___x_4104_;
}
else
{
lean_object* v_a_4105_; lean_object* v___x_4107_; uint8_t v_isShared_4108_; uint8_t v_isSharedCheck_4114_; 
v_a_4105_ = lean_ctor_get(v_x_4102_, 0);
v_isSharedCheck_4114_ = !lean_is_exclusive(v_x_4102_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4107_ = v_x_4102_;
v_isShared_4108_ = v_isSharedCheck_4114_;
goto v_resetjp_4106_;
}
else
{
lean_inc(v_a_4105_);
lean_dec(v_x_4102_);
v___x_4107_ = lean_box(0);
v_isShared_4108_ = v_isSharedCheck_4114_;
goto v_resetjp_4106_;
}
v_resetjp_4106_:
{
lean_object* v___x_4109_; lean_object* v___x_4111_; 
v___x_4109_ = l_List_reverse___redArg(v_a_4105_);
if (v_isShared_4108_ == 0)
{
lean_ctor_set(v___x_4107_, 0, v___x_4109_);
v___x_4111_ = v___x_4107_;
goto v_reusejp_4110_;
}
else
{
lean_object* v_reuseFailAlloc_4113_; 
v_reuseFailAlloc_4113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4113_, 0, v___x_4109_);
v___x_4111_ = v_reuseFailAlloc_4113_;
goto v_reusejp_4110_;
}
v_reusejp_4110_:
{
lean_object* v___x_4112_; 
v___x_4112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4112_, 0, v___x_4111_);
return v___x_4112_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0___boxed(lean_object* v_x_4115_, lean_object* v___y_4116_){
_start:
{
lean_object* v_res_4117_; 
v_res_4117_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__0(v_x_4115_);
return v_res_4117_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(lean_object* v_a_4118_, lean_object* v___x_4119_, lean_object* v_x_4120_){
_start:
{
if (lean_obj_tag(v_x_4120_) == 0)
{
lean_object* v_a_4122_; lean_object* v___x_4124_; uint8_t v_isShared_4125_; uint8_t v_isSharedCheck_4130_; 
lean_dec(v___x_4119_);
lean_dec(v_a_4118_);
v_a_4122_ = lean_ctor_get(v_x_4120_, 0);
v_isSharedCheck_4130_ = !lean_is_exclusive(v_x_4120_);
if (v_isSharedCheck_4130_ == 0)
{
v___x_4124_ = v_x_4120_;
v_isShared_4125_ = v_isSharedCheck_4130_;
goto v_resetjp_4123_;
}
else
{
lean_inc(v_a_4122_);
lean_dec(v_x_4120_);
v___x_4124_ = lean_box(0);
v_isShared_4125_ = v_isSharedCheck_4130_;
goto v_resetjp_4123_;
}
v_resetjp_4123_:
{
lean_object* v___x_4127_; 
if (v_isShared_4125_ == 0)
{
v___x_4127_ = v___x_4124_;
goto v_reusejp_4126_;
}
else
{
lean_object* v_reuseFailAlloc_4129_; 
v_reuseFailAlloc_4129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4129_, 0, v_a_4122_);
v___x_4127_ = v_reuseFailAlloc_4129_;
goto v_reusejp_4126_;
}
v_reusejp_4126_:
{
lean_object* v___x_4128_; 
v___x_4128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4127_);
return v___x_4128_;
}
}
}
else
{
lean_object* v_a_4131_; lean_object* v___x_4133_; uint8_t v_isShared_4134_; uint8_t v_isSharedCheck_4147_; 
v_a_4131_ = lean_ctor_get(v_x_4120_, 0);
v_isSharedCheck_4147_ = !lean_is_exclusive(v_x_4120_);
if (v_isSharedCheck_4147_ == 0)
{
v___x_4133_ = v_x_4120_;
v_isShared_4134_ = v_isSharedCheck_4147_;
goto v_resetjp_4132_;
}
else
{
lean_inc(v_a_4131_);
lean_dec(v_x_4120_);
v___x_4133_ = lean_box(0);
v_isShared_4134_ = v_isSharedCheck_4147_;
goto v_resetjp_4132_;
}
v_resetjp_4132_:
{
uint8_t v___x_4135_; 
v___x_4135_ = l_List_isEmpty___redArg(v_a_4118_);
if (v___x_4135_ == 0)
{
lean_object* v___x_4136_; lean_object* v___x_4138_; 
lean_dec(v___x_4119_);
v___x_4136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4136_, 0, v_a_4131_);
lean_ctor_set(v___x_4136_, 1, v_a_4118_);
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 0, v___x_4136_);
v___x_4138_ = v___x_4133_;
goto v_reusejp_4137_;
}
else
{
lean_object* v_reuseFailAlloc_4140_; 
v_reuseFailAlloc_4140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4140_, 0, v___x_4136_);
v___x_4138_ = v_reuseFailAlloc_4140_;
goto v_reusejp_4137_;
}
v_reusejp_4137_:
{
lean_object* v___x_4139_; 
v___x_4139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4139_, 0, v___x_4138_);
return v___x_4139_;
}
}
else
{
lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4144_; 
lean_dec(v_a_4118_);
v___x_4141_ = l_List_reverse___redArg(v_a_4131_);
v___x_4142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4142_, 0, v___x_4119_);
lean_ctor_set(v___x_4142_, 1, v___x_4141_);
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 0, v___x_4142_);
v___x_4144_ = v___x_4133_;
goto v_reusejp_4143_;
}
else
{
lean_object* v_reuseFailAlloc_4146_; 
v_reuseFailAlloc_4146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4146_, 0, v___x_4142_);
v___x_4144_ = v_reuseFailAlloc_4146_;
goto v_reusejp_4143_;
}
v_reusejp_4143_:
{
lean_object* v___x_4145_; 
v___x_4145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4145_, 0, v___x_4144_);
return v___x_4145_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed(lean_object* v_a_4148_, lean_object* v___x_4149_, lean_object* v_x_4150_, lean_object* v___y_4151_){
_start:
{
lean_object* v_res_4152_; 
v_res_4152_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2(v_a_4148_, v___x_4149_, v_x_4150_);
return v_res_4152_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(lean_object* v_x_4153_){
_start:
{
if (lean_obj_tag(v_x_4153_) == 0)
{
lean_object* v___x_4155_; 
v___x_4155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4155_, 0, v_x_4153_);
return v___x_4155_;
}
else
{
lean_object* v_a_4156_; lean_object* v___x_4158_; uint8_t v_isShared_4159_; uint8_t v_isSharedCheck_4170_; 
v_a_4156_ = lean_ctor_get(v_x_4153_, 0);
v_isSharedCheck_4170_ = !lean_is_exclusive(v_x_4153_);
if (v_isSharedCheck_4170_ == 0)
{
v___x_4158_ = v_x_4153_;
v_isShared_4159_ = v_isSharedCheck_4170_;
goto v_resetjp_4157_;
}
else
{
lean_inc(v_a_4156_);
lean_dec(v_x_4153_);
v___x_4158_ = lean_box(0);
v_isShared_4159_ = v_isSharedCheck_4170_;
goto v_resetjp_4157_;
}
v_resetjp_4157_:
{
uint8_t v___y_4161_; uint8_t v___x_4167_; 
v___x_4167_ = lean_unbox(v_a_4156_);
lean_dec(v_a_4156_);
if (v___x_4167_ == 0)
{
uint8_t v___x_4168_; 
v___x_4168_ = 1;
v___y_4161_ = v___x_4168_;
goto v___jp_4160_;
}
else
{
uint8_t v___x_4169_; 
v___x_4169_ = 0;
v___y_4161_ = v___x_4169_;
goto v___jp_4160_;
}
v___jp_4160_:
{
lean_object* v___x_4162_; lean_object* v___x_4164_; 
v___x_4162_ = lean_box(v___y_4161_);
if (v_isShared_4159_ == 0)
{
lean_ctor_set(v___x_4158_, 0, v___x_4162_);
v___x_4164_ = v___x_4158_;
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
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1___boxed(lean_object* v_x_4171_, lean_object* v___y_4172_){
_start:
{
lean_object* v_res_4173_; 
v_res_4173_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__1(v_x_4171_);
return v_res_4173_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed(lean_object* v_tail_4174_, lean_object* v_x_4175_, lean_object* v_head_4176_, lean_object* v_x_4177_, lean_object* v___y_4178_){
_start:
{
lean_object* v_res_4179_; 
v_res_4179_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(v_tail_4174_, v_x_4175_, v_head_4176_, v_x_4177_);
return v_res_4179_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(lean_object* v_x_4186_, lean_object* v_x_4187_){
_start:
{
if (lean_obj_tag(v_x_4186_) == 0)
{
lean_object* v___x_4189_; lean_object* v___x_4190_; 
v___x_4189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4189_, 0, v_x_4187_);
v___x_4190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4190_, 0, v___x_4189_);
return v___x_4190_;
}
else
{
lean_object* v_head_4191_; lean_object* v_tail_4192_; lean_object* v_waiter_4193_; lean_object* v___f_4194_; lean_object* v___x_4195_; uint8_t v___x_4196_; 
v_head_4191_ = lean_ctor_get(v_x_4186_, 0);
lean_inc(v_head_4191_);
v_tail_4192_ = lean_ctor_get(v_x_4186_, 1);
lean_inc(v_tail_4192_);
lean_dec_ref_known(v_x_4186_, 2);
v_waiter_4193_ = lean_ctor_get(v_head_4191_, 1);
lean_inc(v_waiter_4193_);
v___f_4194_ = lean_alloc_closure((void*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4194_, 0, v_tail_4192_);
lean_closure_set(v___f_4194_, 1, v_x_4187_);
lean_closure_set(v___f_4194_, 2, v_head_4191_);
v___x_4195_ = lean_unsigned_to_nat(0u);
v___x_4196_ = 0;
if (lean_obj_tag(v_waiter_4193_) == 0)
{
lean_object* v___x_4197_; lean_object* v___x_4198_; 
v___x_4197_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__1));
v___x_4198_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4195_, v___x_4196_, v___x_4197_, v___f_4194_);
return v___x_4198_;
}
else
{
lean_object* v_val_4199_; lean_object* v___x_4201_; uint8_t v_isShared_4202_; uint8_t v_isSharedCheck_4212_; 
v_val_4199_ = lean_ctor_get(v_waiter_4193_, 0);
v_isSharedCheck_4212_ = !lean_is_exclusive(v_waiter_4193_);
if (v_isSharedCheck_4212_ == 0)
{
v___x_4201_ = v_waiter_4193_;
v_isShared_4202_ = v_isSharedCheck_4212_;
goto v_resetjp_4200_;
}
else
{
lean_inc(v_val_4199_);
lean_dec(v_waiter_4193_);
v___x_4201_ = lean_box(0);
v_isShared_4202_ = v_isSharedCheck_4212_;
goto v_resetjp_4200_;
}
v_resetjp_4200_:
{
lean_object* v_finished_4203_; lean_object* v___f_4204_; lean_object* v___x_4205_; lean_object* v___x_4207_; 
v_finished_4203_ = lean_ctor_get(v_val_4199_, 0);
lean_inc(v_finished_4203_);
lean_dec(v_val_4199_);
v___f_4204_ = ((lean_object*)(l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___closed__2));
v___x_4205_ = lean_st_ref_get(v_finished_4203_);
lean_dec(v_finished_4203_);
if (v_isShared_4202_ == 0)
{
lean_ctor_set(v___x_4201_, 0, v___x_4205_);
v___x_4207_ = v___x_4201_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4211_; 
v_reuseFailAlloc_4211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4211_, 0, v___x_4205_);
v___x_4207_ = v_reuseFailAlloc_4211_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; 
v___x_4208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4208_, 0, v___x_4207_);
v___x_4209_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4195_, v___x_4196_, v___x_4208_, v___f_4204_);
v___x_4210_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4195_, v___x_4196_, v___x_4209_, v___f_4194_);
return v___x_4210_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___lam__0(lean_object* v_tail_4213_, lean_object* v_x_4214_, lean_object* v_head_4215_, lean_object* v_x_4216_){
_start:
{
if (lean_obj_tag(v_x_4216_) == 0)
{
lean_object* v_a_4218_; lean_object* v___x_4220_; uint8_t v_isShared_4221_; uint8_t v_isSharedCheck_4226_; 
lean_dec_ref(v_head_4215_);
lean_dec(v_x_4214_);
lean_dec(v_tail_4213_);
v_a_4218_ = lean_ctor_get(v_x_4216_, 0);
v_isSharedCheck_4226_ = !lean_is_exclusive(v_x_4216_);
if (v_isSharedCheck_4226_ == 0)
{
v___x_4220_ = v_x_4216_;
v_isShared_4221_ = v_isSharedCheck_4226_;
goto v_resetjp_4219_;
}
else
{
lean_inc(v_a_4218_);
lean_dec(v_x_4216_);
v___x_4220_ = lean_box(0);
v_isShared_4221_ = v_isSharedCheck_4226_;
goto v_resetjp_4219_;
}
v_resetjp_4219_:
{
lean_object* v___x_4223_; 
if (v_isShared_4221_ == 0)
{
v___x_4223_ = v___x_4220_;
goto v_reusejp_4222_;
}
else
{
lean_object* v_reuseFailAlloc_4225_; 
v_reuseFailAlloc_4225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4225_, 0, v_a_4218_);
v___x_4223_ = v_reuseFailAlloc_4225_;
goto v_reusejp_4222_;
}
v_reusejp_4222_:
{
lean_object* v___x_4224_; 
v___x_4224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4224_, 0, v___x_4223_);
return v___x_4224_;
}
}
}
else
{
lean_object* v_a_4227_; uint8_t v___x_4228_; 
v_a_4227_ = lean_ctor_get(v_x_4216_, 0);
lean_inc(v_a_4227_);
lean_dec_ref_known(v_x_4216_, 1);
v___x_4228_ = lean_unbox(v_a_4227_);
lean_dec(v_a_4227_);
if (v___x_4228_ == 0)
{
lean_object* v___x_4229_; 
lean_dec_ref(v_head_4215_);
v___x_4229_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_tail_4213_, v_x_4214_);
return v___x_4229_;
}
else
{
lean_object* v___x_4230_; lean_object* v___x_4231_; 
v___x_4230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4230_, 0, v_head_4215_);
lean_ctor_set(v___x_4230_, 1, v_x_4214_);
v___x_4231_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_tail_4213_, v___x_4230_);
return v___x_4231_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg___boxed(lean_object* v_x_4232_, lean_object* v_x_4233_, lean_object* v___y_4234_){
_start:
{
lean_object* v_res_4235_; 
v_res_4235_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_x_4232_, v_x_4233_);
return v_res_4235_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(lean_object* v___x_4236_, lean_object* v_eList_4237_, lean_object* v___f_4238_, lean_object* v_x_4239_){
_start:
{
if (lean_obj_tag(v_x_4239_) == 0)
{
lean_object* v_a_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4249_; 
lean_dec_ref(v___f_4238_);
lean_dec(v_eList_4237_);
lean_dec(v___x_4236_);
v_a_4241_ = lean_ctor_get(v_x_4239_, 0);
v_isSharedCheck_4249_ = !lean_is_exclusive(v_x_4239_);
if (v_isSharedCheck_4249_ == 0)
{
v___x_4243_ = v_x_4239_;
v_isShared_4244_ = v_isSharedCheck_4249_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_a_4241_);
lean_dec(v_x_4239_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4249_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4246_; 
if (v_isShared_4244_ == 0)
{
v___x_4246_ = v___x_4243_;
goto v_reusejp_4245_;
}
else
{
lean_object* v_reuseFailAlloc_4248_; 
v_reuseFailAlloc_4248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4248_, 0, v_a_4241_);
v___x_4246_ = v_reuseFailAlloc_4248_;
goto v_reusejp_4245_;
}
v_reusejp_4245_:
{
lean_object* v___x_4247_; 
v___x_4247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4247_, 0, v___x_4246_);
return v___x_4247_;
}
}
}
else
{
lean_object* v_a_4250_; lean_object* v___f_4251_; lean_object* v___x_4252_; uint8_t v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; 
v_a_4250_ = lean_ctor_get(v_x_4239_, 0);
lean_inc(v_a_4250_);
lean_dec_ref_known(v_x_4239_, 1);
lean_inc(v___x_4236_);
v___f_4251_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4251_, 0, v_a_4250_);
lean_closure_set(v___f_4251_, 1, v___x_4236_);
v___x_4252_ = lean_unsigned_to_nat(0u);
v___x_4253_ = 0;
v___x_4254_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_eList_4237_, v___x_4236_);
v___x_4255_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4252_, v___x_4253_, v___x_4254_, v___f_4238_);
v___x_4256_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4252_, v___x_4253_, v___x_4255_, v___f_4251_);
return v___x_4256_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed(lean_object* v___x_4257_, lean_object* v_eList_4258_, lean_object* v___f_4259_, lean_object* v_x_4260_, lean_object* v___y_4261_){
_start:
{
lean_object* v_res_4262_; 
v_res_4262_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1(v___x_4257_, v_eList_4258_, v___f_4259_, v_x_4260_);
return v_res_4262_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(lean_object* v_q_4264_, lean_object* v___y_4265_){
_start:
{
lean_object* v_eList_4267_; lean_object* v_dList_4268_; lean_object* v___f_4269_; lean_object* v___x_4270_; lean_object* v___f_4271_; lean_object* v___x_4272_; uint8_t v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; 
v_eList_4267_ = lean_ctor_get(v_q_4264_, 0);
lean_inc(v_eList_4267_);
v_dList_4268_ = lean_ctor_get(v_q_4264_, 1);
lean_inc(v_dList_4268_);
lean_dec_ref(v_q_4264_);
v___f_4269_ = ((lean_object*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___closed__0));
v___x_4270_ = lean_box(0);
v___f_4271_ = lean_alloc_closure((void*)(l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4271_, 0, v___x_4270_);
lean_closure_set(v___f_4271_, 1, v_eList_4267_);
lean_closure_set(v___f_4271_, 2, v___f_4269_);
v___x_4272_ = lean_unsigned_to_nat(0u);
v___x_4273_ = 0;
v___x_4274_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_dList_4268_, v___x_4270_);
v___x_4275_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4272_, v___x_4273_, v___x_4274_, v___f_4269_);
v___x_4276_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4272_, v___x_4273_, v___x_4275_, v___f_4271_);
return v___x_4276_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg___boxed(lean_object* v_q_4277_, lean_object* v___y_4278_, lean_object* v___y_4279_){
_start:
{
lean_object* v_res_4280_; 
v_res_4280_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_q_4277_, v___y_4278_);
lean_dec(v___y_4278_);
return v_res_4280_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(lean_object* v___y_4281_, lean_object* v_x_4282_){
_start:
{
if (lean_obj_tag(v_x_4282_) == 0)
{
lean_object* v_a_4284_; lean_object* v___x_4286_; uint8_t v_isShared_4287_; uint8_t v_isSharedCheck_4292_; 
v_a_4284_ = lean_ctor_get(v_x_4282_, 0);
v_isSharedCheck_4292_ = !lean_is_exclusive(v_x_4282_);
if (v_isSharedCheck_4292_ == 0)
{
v___x_4286_ = v_x_4282_;
v_isShared_4287_ = v_isSharedCheck_4292_;
goto v_resetjp_4285_;
}
else
{
lean_inc(v_a_4284_);
lean_dec(v_x_4282_);
v___x_4286_ = lean_box(0);
v_isShared_4287_ = v_isSharedCheck_4292_;
goto v_resetjp_4285_;
}
v_resetjp_4285_:
{
lean_object* v___x_4289_; 
if (v_isShared_4287_ == 0)
{
v___x_4289_ = v___x_4286_;
goto v_reusejp_4288_;
}
else
{
lean_object* v_reuseFailAlloc_4291_; 
v_reuseFailAlloc_4291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4291_, 0, v_a_4284_);
v___x_4289_ = v_reuseFailAlloc_4291_;
goto v_reusejp_4288_;
}
v_reusejp_4288_:
{
lean_object* v___x_4290_; 
v___x_4290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4290_, 0, v___x_4289_);
return v___x_4290_;
}
}
}
else
{
lean_object* v_a_4293_; lean_object* v_producers_4294_; lean_object* v_waiters_4295_; lean_object* v_capacity_4296_; lean_object* v_size_4297_; lean_object* v_buffer_4298_; lean_object* v_write_4299_; lean_object* v_read_4300_; lean_object* v_receivers_4301_; lean_object* v_nextId_4302_; uint8_t v_closed_4303_; lean_object* v_pos_4304_; lean_object* v___x_4305_; lean_object* v___f_4306_; lean_object* v___x_4307_; uint8_t v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; 
v_a_4293_ = lean_ctor_get(v_x_4282_, 0);
lean_inc(v_a_4293_);
lean_dec_ref_known(v_x_4282_, 1);
v_producers_4294_ = lean_ctor_get(v_a_4293_, 0);
lean_inc_ref(v_producers_4294_);
v_waiters_4295_ = lean_ctor_get(v_a_4293_, 1);
lean_inc_ref(v_waiters_4295_);
v_capacity_4296_ = lean_ctor_get(v_a_4293_, 2);
lean_inc(v_capacity_4296_);
v_size_4297_ = lean_ctor_get(v_a_4293_, 3);
lean_inc(v_size_4297_);
v_buffer_4298_ = lean_ctor_get(v_a_4293_, 4);
lean_inc_ref(v_buffer_4298_);
v_write_4299_ = lean_ctor_get(v_a_4293_, 5);
lean_inc(v_write_4299_);
v_read_4300_ = lean_ctor_get(v_a_4293_, 6);
lean_inc(v_read_4300_);
v_receivers_4301_ = lean_ctor_get(v_a_4293_, 7);
lean_inc(v_receivers_4301_);
v_nextId_4302_ = lean_ctor_get(v_a_4293_, 8);
lean_inc(v_nextId_4302_);
v_closed_4303_ = lean_ctor_get_uint8(v_a_4293_, sizeof(void*)*10);
v_pos_4304_ = lean_ctor_get(v_a_4293_, 9);
lean_inc(v_pos_4304_);
lean_dec(v_a_4293_);
v___x_4305_ = lean_box(v_closed_4303_);
lean_inc(v___y_4281_);
v___f_4306_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___boxed), 13, 11);
lean_closure_set(v___f_4306_, 0, v_producers_4294_);
lean_closure_set(v___f_4306_, 1, v_capacity_4296_);
lean_closure_set(v___f_4306_, 2, v_size_4297_);
lean_closure_set(v___f_4306_, 3, v_buffer_4298_);
lean_closure_set(v___f_4306_, 4, v_write_4299_);
lean_closure_set(v___f_4306_, 5, v_read_4300_);
lean_closure_set(v___f_4306_, 6, v_receivers_4301_);
lean_closure_set(v___f_4306_, 7, v_nextId_4302_);
lean_closure_set(v___f_4306_, 8, v___x_4305_);
lean_closure_set(v___f_4306_, 9, v_pos_4304_);
lean_closure_set(v___f_4306_, 10, v___y_4281_);
v___x_4307_ = lean_unsigned_to_nat(0u);
v___x_4308_ = 0;
v___x_4309_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_waiters_4295_, v___y_4281_);
v___x_4310_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4307_, v___x_4308_, v___x_4309_, v___f_4306_);
return v___x_4310_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed(lean_object* v___y_4311_, lean_object* v_x_4312_, lean_object* v___y_4313_){
_start:
{
lean_object* v_res_4314_; 
v_res_4314_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1(v___y_4311_, v_x_4312_);
lean_dec(v___y_4311_);
return v_res_4314_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(lean_object* v___y_4315_){
_start:
{
lean_object* v___f_4317_; lean_object* v___x_4318_; uint8_t v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; 
lean_inc(v___y_4315_);
v___f_4317_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4317_, 0, v___y_4315_);
v___x_4318_ = lean_unsigned_to_nat(0u);
v___x_4319_ = 0;
v___x_4320_ = lean_st_ref_get(v___y_4315_);
v___x_4321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4321_, 0, v___x_4320_);
v___x_4322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4322_, 0, v___x_4321_);
v___x_4323_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4318_, v___x_4319_, v___x_4322_, v___f_4317_);
return v___x_4323_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2___boxed(lean_object* v___y_4324_, lean_object* v___y_4325_){
_start:
{
lean_object* v_res_4326_; 
v_res_4326_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__2(v___y_4324_);
lean_dec(v___y_4324_);
return v_res_4326_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(lean_object* v_state_4327_, lean_object* v_id_4328_, lean_object* v_waiter_4329_){
_start:
{
lean_object* v_val_4332_; lean_object* v___x_4334_; 
v___x_4334_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_registerAux___flat___redArg(v_state_4327_, v_id_4328_, v_waiter_4329_);
if (lean_obj_tag(v___x_4334_) == 0)
{
lean_object* v_a_4335_; lean_object* v___x_4337_; uint8_t v_isShared_4338_; uint8_t v_isSharedCheck_4342_; 
v_a_4335_ = lean_ctor_get(v___x_4334_, 0);
v_isSharedCheck_4342_ = !lean_is_exclusive(v___x_4334_);
if (v_isSharedCheck_4342_ == 0)
{
v___x_4337_ = v___x_4334_;
v_isShared_4338_ = v_isSharedCheck_4342_;
goto v_resetjp_4336_;
}
else
{
lean_inc(v_a_4335_);
lean_dec(v___x_4334_);
v___x_4337_ = lean_box(0);
v_isShared_4338_ = v_isSharedCheck_4342_;
goto v_resetjp_4336_;
}
v_resetjp_4336_:
{
lean_object* v___x_4340_; 
if (v_isShared_4338_ == 0)
{
lean_ctor_set_tag(v___x_4337_, 1);
v___x_4340_ = v___x_4337_;
goto v_reusejp_4339_;
}
else
{
lean_object* v_reuseFailAlloc_4341_; 
v_reuseFailAlloc_4341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4341_, 0, v_a_4335_);
v___x_4340_ = v_reuseFailAlloc_4341_;
goto v_reusejp_4339_;
}
v_reusejp_4339_:
{
v_val_4332_ = v___x_4340_;
goto v___jp_4331_;
}
}
}
else
{
lean_object* v_a_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4350_; 
v_a_4343_ = lean_ctor_get(v___x_4334_, 0);
v_isSharedCheck_4350_ = !lean_is_exclusive(v___x_4334_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4345_ = v___x_4334_;
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_a_4343_);
lean_dec(v___x_4334_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v___x_4348_; 
if (v_isShared_4346_ == 0)
{
lean_ctor_set_tag(v___x_4345_, 0);
v___x_4348_ = v___x_4345_;
goto v_reusejp_4347_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v_a_4343_);
v___x_4348_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4347_;
}
v_reusejp_4347_:
{
v_val_4332_ = v___x_4348_;
goto v___jp_4331_;
}
}
}
v___jp_4331_:
{
lean_object* v___x_4333_; 
v___x_4333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4333_, 0, v_val_4332_);
return v___x_4333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed(lean_object* v_state_4351_, lean_object* v_id_4352_, lean_object* v_waiter_4353_, lean_object* v___y_4354_){
_start:
{
lean_object* v_res_4355_; 
v_res_4355_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3(v_state_4351_, v_id_4352_, v_waiter_4353_);
return v_res_4355_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(lean_object* v_x_4356_){
_start:
{
if (lean_obj_tag(v_x_4356_) == 0)
{
lean_object* v_a_4358_; lean_object* v___x_4360_; uint8_t v_isShared_4361_; uint8_t v_isSharedCheck_4366_; 
v_a_4358_ = lean_ctor_get(v_x_4356_, 0);
v_isSharedCheck_4366_ = !lean_is_exclusive(v_x_4356_);
if (v_isSharedCheck_4366_ == 0)
{
v___x_4360_ = v_x_4356_;
v_isShared_4361_ = v_isSharedCheck_4366_;
goto v_resetjp_4359_;
}
else
{
lean_inc(v_a_4358_);
lean_dec(v_x_4356_);
v___x_4360_ = lean_box(0);
v_isShared_4361_ = v_isSharedCheck_4366_;
goto v_resetjp_4359_;
}
v_resetjp_4359_:
{
lean_object* v___x_4363_; 
if (v_isShared_4361_ == 0)
{
v___x_4363_ = v___x_4360_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4365_; 
v_reuseFailAlloc_4365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4365_, 0, v_a_4358_);
v___x_4363_ = v_reuseFailAlloc_4365_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
lean_object* v___x_4364_; 
v___x_4364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4364_, 0, v___x_4363_);
return v___x_4364_;
}
}
}
else
{
lean_object* v_a_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4376_; 
v_a_4367_ = lean_ctor_get(v_x_4356_, 0);
v_isSharedCheck_4376_ = !lean_is_exclusive(v_x_4356_);
if (v_isSharedCheck_4376_ == 0)
{
v___x_4369_ = v_x_4356_;
v_isShared_4370_ = v_isSharedCheck_4376_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_a_4367_);
lean_dec(v_x_4356_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4376_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4371_; lean_object* v___x_4373_; 
v___x_4371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4371_, 0, v_a_4367_);
if (v_isShared_4370_ == 0)
{
lean_ctor_set(v___x_4369_, 0, v___x_4371_);
v___x_4373_ = v___x_4369_;
goto v_reusejp_4372_;
}
else
{
lean_object* v_reuseFailAlloc_4375_; 
v_reuseFailAlloc_4375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4375_, 0, v___x_4371_);
v___x_4373_ = v_reuseFailAlloc_4375_;
goto v_reusejp_4372_;
}
v_reusejp_4372_:
{
lean_object* v___x_4374_; 
v___x_4374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4374_, 0, v___x_4373_);
return v___x_4374_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4___boxed(lean_object* v_x_4377_, lean_object* v___y_4378_){
_start:
{
lean_object* v_res_4379_; 
v_res_4379_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__4(v_x_4377_);
return v_res_4379_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(lean_object* v_x_4380_, lean_object* v_x_4381_){
_start:
{
if (lean_obj_tag(v_x_4381_) == 0)
{
lean_object* v_a_4383_; lean_object* v___x_4385_; uint8_t v_isShared_4386_; uint8_t v_isSharedCheck_4391_; 
lean_dec_ref(v_x_4380_);
v_a_4383_ = lean_ctor_get(v_x_4381_, 0);
v_isSharedCheck_4391_ = !lean_is_exclusive(v_x_4381_);
if (v_isSharedCheck_4391_ == 0)
{
v___x_4385_ = v_x_4381_;
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
else
{
lean_inc(v_a_4383_);
lean_dec(v_x_4381_);
v___x_4385_ = lean_box(0);
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
v_resetjp_4384_:
{
lean_object* v___x_4388_; 
if (v_isShared_4386_ == 0)
{
v___x_4388_ = v___x_4385_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v_a_4383_);
v___x_4388_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
lean_object* v___x_4389_; 
v___x_4389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4389_, 0, v___x_4388_);
return v___x_4389_;
}
}
}
else
{
lean_object* v___x_4392_; 
lean_dec_ref_known(v_x_4381_, 1);
v___x_4392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4392_, 0, v_x_4380_);
return v___x_4392_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed(lean_object* v_x_4393_, lean_object* v_x_4394_, lean_object* v___y_4395_){
_start:
{
lean_object* v_res_4396_; 
v_res_4396_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0(v_x_4393_, v_x_4394_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(lean_object* v_a_4399_, lean_object* v_receiverId_4400_, lean_object* v_receivers_4401_, lean_object* v_x_4402_){
_start:
{
if (lean_obj_tag(v_x_4402_) == 0)
{
lean_object* v___x_4404_; 
lean_dec(v_receivers_4401_);
lean_dec(v_receiverId_4400_);
v___x_4404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4404_, 0, v_x_4402_);
return v___x_4404_;
}
else
{
lean_object* v_a_4405_; 
v_a_4405_ = lean_ctor_get(v_x_4402_, 0);
if (lean_obj_tag(v_a_4405_) == 1)
{
lean_object* v___f_4406_; lean_object* v___x_4407_; uint8_t v___x_4408_; lean_object* v___x_4409_; lean_object* v_producers_4410_; lean_object* v_waiters_4411_; lean_object* v_capacity_4412_; lean_object* v_size_4413_; lean_object* v_buffer_4414_; lean_object* v_write_4415_; lean_object* v_read_4416_; lean_object* v_nextId_4417_; uint8_t v_closed_4418_; lean_object* v_pos_4419_; lean_object* v___x_4421_; uint8_t v_isShared_4422_; uint8_t v_isSharedCheck_4430_; 
v___f_4406_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4406_, 0, v_x_4402_);
v___x_4407_ = lean_unsigned_to_nat(0u);
v___x_4408_ = 0;
v___x_4409_ = lean_st_ref_take(v_a_4399_);
v_producers_4410_ = lean_ctor_get(v___x_4409_, 0);
v_waiters_4411_ = lean_ctor_get(v___x_4409_, 1);
v_capacity_4412_ = lean_ctor_get(v___x_4409_, 2);
v_size_4413_ = lean_ctor_get(v___x_4409_, 3);
v_buffer_4414_ = lean_ctor_get(v___x_4409_, 4);
v_write_4415_ = lean_ctor_get(v___x_4409_, 5);
v_read_4416_ = lean_ctor_get(v___x_4409_, 6);
v_nextId_4417_ = lean_ctor_get(v___x_4409_, 8);
v_closed_4418_ = lean_ctor_get_uint8(v___x_4409_, sizeof(void*)*10);
v_pos_4419_ = lean_ctor_get(v___x_4409_, 9);
v_isSharedCheck_4430_ = !lean_is_exclusive(v___x_4409_);
if (v_isSharedCheck_4430_ == 0)
{
lean_object* v_unused_4431_; 
v_unused_4431_ = lean_ctor_get(v___x_4409_, 7);
lean_dec(v_unused_4431_);
v___x_4421_ = v___x_4409_;
v_isShared_4422_ = v_isSharedCheck_4430_;
goto v_resetjp_4420_;
}
else
{
lean_inc(v_pos_4419_);
lean_inc(v_nextId_4417_);
lean_inc(v_read_4416_);
lean_inc(v_write_4415_);
lean_inc(v_buffer_4414_);
lean_inc(v_size_4413_);
lean_inc(v_capacity_4412_);
lean_inc(v_waiters_4411_);
lean_inc(v_producers_4410_);
lean_dec(v___x_4409_);
v___x_4421_ = lean_box(0);
v_isShared_4422_ = v_isSharedCheck_4430_;
goto v_resetjp_4420_;
}
v_resetjp_4420_:
{
lean_object* v___x_4423_; lean_object* v___x_4425_; 
v___x_4423_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_spec__0_spec__1(v_receiverId_4400_, v_receivers_4401_);
if (v_isShared_4422_ == 0)
{
lean_ctor_set(v___x_4421_, 7, v___x_4423_);
v___x_4425_ = v___x_4421_;
goto v_reusejp_4424_;
}
else
{
lean_object* v_reuseFailAlloc_4429_; 
v_reuseFailAlloc_4429_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_4429_, 0, v_producers_4410_);
lean_ctor_set(v_reuseFailAlloc_4429_, 1, v_waiters_4411_);
lean_ctor_set(v_reuseFailAlloc_4429_, 2, v_capacity_4412_);
lean_ctor_set(v_reuseFailAlloc_4429_, 3, v_size_4413_);
lean_ctor_set(v_reuseFailAlloc_4429_, 4, v_buffer_4414_);
lean_ctor_set(v_reuseFailAlloc_4429_, 5, v_write_4415_);
lean_ctor_set(v_reuseFailAlloc_4429_, 6, v_read_4416_);
lean_ctor_set(v_reuseFailAlloc_4429_, 7, v___x_4423_);
lean_ctor_set(v_reuseFailAlloc_4429_, 8, v_nextId_4417_);
lean_ctor_set(v_reuseFailAlloc_4429_, 9, v_pos_4419_);
lean_ctor_set_uint8(v_reuseFailAlloc_4429_, sizeof(void*)*10, v_closed_4418_);
v___x_4425_ = v_reuseFailAlloc_4429_;
goto v_reusejp_4424_;
}
v_reusejp_4424_:
{
lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; 
v___x_4426_ = lean_st_ref_put(v_a_4399_, v___x_4425_);
v___x_4427_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
v___x_4428_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4407_, v___x_4408_, v___x_4427_, v___f_4406_);
return v___x_4428_;
}
}
}
else
{
lean_object* v___x_4432_; 
lean_dec_ref_known(v_x_4402_, 1);
lean_dec(v_receivers_4401_);
lean_dec(v_receiverId_4400_);
v___x_4432_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4432_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed(lean_object* v_a_4433_, lean_object* v_receiverId_4434_, lean_object* v_receivers_4435_, lean_object* v_x_4436_, lean_object* v___y_4437_){
_start:
{
lean_object* v_res_4438_; 
v_res_4438_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1(v_a_4433_, v_receiverId_4434_, v_receivers_4435_, v_x_4436_);
lean_dec(v_a_4433_);
return v_res_4438_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(lean_object* v_x_4439_){
_start:
{
if (lean_obj_tag(v_x_4439_) == 0)
{
lean_object* v_a_4441_; lean_object* v___x_4443_; uint8_t v_isShared_4444_; uint8_t v_isSharedCheck_4449_; 
v_a_4441_ = lean_ctor_get(v_x_4439_, 0);
v_isSharedCheck_4449_ = !lean_is_exclusive(v_x_4439_);
if (v_isSharedCheck_4449_ == 0)
{
v___x_4443_ = v_x_4439_;
v_isShared_4444_ = v_isSharedCheck_4449_;
goto v_resetjp_4442_;
}
else
{
lean_inc(v_a_4441_);
lean_dec(v_x_4439_);
v___x_4443_ = lean_box(0);
v_isShared_4444_ = v_isSharedCheck_4449_;
goto v_resetjp_4442_;
}
v_resetjp_4442_:
{
lean_object* v___x_4446_; 
if (v_isShared_4444_ == 0)
{
v___x_4446_ = v___x_4443_;
goto v_reusejp_4445_;
}
else
{
lean_object* v_reuseFailAlloc_4448_; 
v_reuseFailAlloc_4448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4448_, 0, v_a_4441_);
v___x_4446_ = v_reuseFailAlloc_4448_;
goto v_reusejp_4445_;
}
v_reusejp_4445_:
{
lean_object* v___x_4447_; 
v___x_4447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4446_);
return v___x_4447_;
}
}
}
else
{
lean_object* v_a_4450_; lean_object* v___x_4452_; uint8_t v_isShared_4453_; uint8_t v_isSharedCheck_4462_; 
v_a_4450_ = lean_ctor_get(v_x_4439_, 0);
v_isSharedCheck_4462_ = !lean_is_exclusive(v_x_4439_);
if (v_isSharedCheck_4462_ == 0)
{
v___x_4452_ = v_x_4439_;
v_isShared_4453_ = v_isSharedCheck_4462_;
goto v_resetjp_4451_;
}
else
{
lean_inc(v_a_4450_);
lean_dec(v_x_4439_);
v___x_4452_ = lean_box(0);
v_isShared_4453_ = v_isSharedCheck_4462_;
goto v_resetjp_4451_;
}
v_resetjp_4451_:
{
lean_object* v_size_4454_; lean_object* v___x_4455_; uint8_t v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4459_; 
v_size_4454_ = lean_ctor_get(v_a_4450_, 3);
lean_inc(v_size_4454_);
lean_dec(v_a_4450_);
v___x_4455_ = lean_unsigned_to_nat(0u);
v___x_4456_ = lean_nat_dec_eq(v_size_4454_, v___x_4455_);
lean_dec(v_size_4454_);
v___x_4457_ = lean_box(v___x_4456_);
if (v_isShared_4453_ == 0)
{
lean_ctor_set(v___x_4452_, 0, v___x_4457_);
v___x_4459_ = v___x_4452_;
goto v_reusejp_4458_;
}
else
{
lean_object* v_reuseFailAlloc_4461_; 
v_reuseFailAlloc_4461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4461_, 0, v___x_4457_);
v___x_4459_ = v_reuseFailAlloc_4461_;
goto v_reusejp_4458_;
}
v_reusejp_4458_:
{
lean_object* v___x_4460_; 
v___x_4460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4460_, 0, v___x_4459_);
return v___x_4460_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0___boxed(lean_object* v_x_4463_, lean_object* v___y_4464_){
_start:
{
lean_object* v_res_4465_; 
v_res_4465_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___lam__0(v_x_4463_);
return v_res_4465_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(lean_object* v_a_4467_){
_start:
{
lean_object* v___f_4469_; lean_object* v___x_4470_; uint8_t v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; 
v___f_4469_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___closed__0));
v___x_4470_ = lean_unsigned_to_nat(0u);
v___x_4471_ = 0;
v___x_4472_ = lean_st_ref_get(v_a_4467_);
v___x_4473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4473_, 0, v___x_4472_);
v___x_4474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4474_, 0, v___x_4473_);
v___x_4475_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4470_, v___x_4471_, v___x_4474_, v___f_4469_);
return v___x_4475_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_a_4476_, lean_object* v___y_4477_){
_start:
{
lean_object* v_res_4478_; 
v_res_4478_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_4476_);
lean_dec(v_a_4476_);
return v_res_4478_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(lean_object* v_slot_4479_, lean_object* v_next_4480_){
_start:
{
lean_object* v___x_4482_; lean_object* v_value_4483_; lean_object* v_pos_4484_; lean_object* v_remaining_4485_; lean_object* v_fst_4487_; lean_object* v_snd_4488_; uint8_t v___x_4492_; 
v___x_4482_ = lean_st_ref_take(v_slot_4479_);
v_value_4483_ = lean_ctor_get(v___x_4482_, 0);
v_pos_4484_ = lean_ctor_get(v___x_4482_, 1);
v_remaining_4485_ = lean_ctor_get(v___x_4482_, 2);
v___x_4492_ = lean_nat_dec_eq(v_next_4480_, v_pos_4484_);
if (v___x_4492_ == 0)
{
lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; 
v___x_4493_ = lean_box(0);
v___x_4494_ = lean_box(v___x_4492_);
v___x_4495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4495_, 0, v___x_4493_);
lean_ctor_set(v___x_4495_, 1, v___x_4494_);
v_fst_4487_ = v___x_4495_;
v_snd_4488_ = v___x_4482_;
goto v___jp_4486_;
}
else
{
lean_object* v___x_4497_; uint8_t v_isShared_4498_; uint8_t v_isSharedCheck_4514_; 
lean_inc(v_remaining_4485_);
lean_inc(v_pos_4484_);
lean_inc(v_value_4483_);
v_isSharedCheck_4514_ = !lean_is_exclusive(v___x_4482_);
if (v_isSharedCheck_4514_ == 0)
{
lean_object* v_unused_4515_; lean_object* v_unused_4516_; lean_object* v_unused_4517_; 
v_unused_4515_ = lean_ctor_get(v___x_4482_, 2);
lean_dec(v_unused_4515_);
v_unused_4516_ = lean_ctor_get(v___x_4482_, 1);
lean_dec(v_unused_4516_);
v_unused_4517_ = lean_ctor_get(v___x_4482_, 0);
lean_dec(v_unused_4517_);
v___x_4497_ = v___x_4482_;
v_isShared_4498_ = v_isSharedCheck_4514_;
goto v_resetjp_4496_;
}
else
{
lean_dec(v___x_4482_);
v___x_4497_ = lean_box(0);
v_isShared_4498_ = v_isSharedCheck_4514_;
goto v_resetjp_4496_;
}
v_resetjp_4496_:
{
lean_object* v___x_4499_; uint8_t v___x_4500_; 
v___x_4499_ = lean_unsigned_to_nat(1u);
v___x_4500_ = lean_nat_dec_eq(v_remaining_4485_, v___x_4499_);
if (v___x_4500_ == 0)
{
lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4505_; 
v___x_4501_ = lean_box(v___x_4500_);
lean_inc(v_value_4483_);
v___x_4502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4502_, 0, v_value_4483_);
lean_ctor_set(v___x_4502_, 1, v___x_4501_);
v___x_4503_ = lean_nat_sub(v_remaining_4485_, v___x_4499_);
lean_dec(v_remaining_4485_);
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 2, v___x_4503_);
v___x_4505_ = v___x_4497_;
goto v_reusejp_4504_;
}
else
{
lean_object* v_reuseFailAlloc_4506_; 
v_reuseFailAlloc_4506_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4506_, 0, v_value_4483_);
lean_ctor_set(v_reuseFailAlloc_4506_, 1, v_pos_4484_);
lean_ctor_set(v_reuseFailAlloc_4506_, 2, v___x_4503_);
v___x_4505_ = v_reuseFailAlloc_4506_;
goto v_reusejp_4504_;
}
v_reusejp_4504_:
{
v_fst_4487_ = v___x_4502_;
v_snd_4488_ = v___x_4505_;
goto v___jp_4486_;
}
}
else
{
lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4512_; 
lean_dec(v_remaining_4485_);
v___x_4507_ = lean_box(v___x_4492_);
v___x_4508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4508_, 0, v_value_4483_);
lean_ctor_set(v___x_4508_, 1, v___x_4507_);
v___x_4509_ = lean_box(0);
v___x_4510_ = lean_unsigned_to_nat(0u);
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 2, v___x_4510_);
lean_ctor_set(v___x_4497_, 0, v___x_4509_);
v___x_4512_ = v___x_4497_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4513_; 
v_reuseFailAlloc_4513_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4513_, 0, v___x_4509_);
lean_ctor_set(v_reuseFailAlloc_4513_, 1, v_pos_4484_);
lean_ctor_set(v_reuseFailAlloc_4513_, 2, v___x_4510_);
v___x_4512_ = v_reuseFailAlloc_4513_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
v_fst_4487_ = v___x_4508_;
v_snd_4488_ = v___x_4512_;
goto v___jp_4486_;
}
}
}
}
v___jp_4486_:
{
lean_object* v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; 
v___x_4489_ = lean_st_ref_put(v_slot_4479_, v_snd_4488_);
v___x_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4490_, 0, v_fst_4487_);
v___x_4491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4491_, 0, v___x_4490_);
return v___x_4491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_slot_4518_, lean_object* v_next_4519_, lean_object* v___y_4520_){
_start:
{
lean_object* v_res_4521_; 
v_res_4521_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_slot_4518_, v_next_4519_);
lean_dec(v_next_4519_);
lean_dec(v_slot_4518_);
return v_res_4521_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(lean_object* v_next_4522_, uint8_t v_a_4523_, lean_object* v___f_4524_, lean_object* v_x_4525_){
_start:
{
if (lean_obj_tag(v_x_4525_) == 0)
{
lean_object* v_a_4527_; lean_object* v___x_4529_; uint8_t v_isShared_4530_; uint8_t v_isSharedCheck_4535_; 
lean_dec_ref(v___f_4524_);
v_a_4527_ = lean_ctor_get(v_x_4525_, 0);
v_isSharedCheck_4535_ = !lean_is_exclusive(v_x_4525_);
if (v_isSharedCheck_4535_ == 0)
{
v___x_4529_ = v_x_4525_;
v_isShared_4530_ = v_isSharedCheck_4535_;
goto v_resetjp_4528_;
}
else
{
lean_inc(v_a_4527_);
lean_dec(v_x_4525_);
v___x_4529_ = lean_box(0);
v_isShared_4530_ = v_isSharedCheck_4535_;
goto v_resetjp_4528_;
}
v_resetjp_4528_:
{
lean_object* v___x_4532_; 
if (v_isShared_4530_ == 0)
{
v___x_4532_ = v___x_4529_;
goto v_reusejp_4531_;
}
else
{
lean_object* v_reuseFailAlloc_4534_; 
v_reuseFailAlloc_4534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4534_, 0, v_a_4527_);
v___x_4532_ = v_reuseFailAlloc_4534_;
goto v_reusejp_4531_;
}
v_reusejp_4531_:
{
lean_object* v___x_4533_; 
v___x_4533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4533_, 0, v___x_4532_);
return v___x_4533_;
}
}
}
else
{
lean_object* v_a_4536_; lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v___x_4539_; 
v_a_4536_ = lean_ctor_get(v_x_4525_, 0);
lean_inc(v_a_4536_);
lean_dec_ref_known(v_x_4525_, 1);
v___x_4537_ = lean_unsigned_to_nat(0u);
v___x_4538_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_a_4536_, v_next_4522_);
lean_dec(v_a_4536_);
v___x_4539_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4537_, v_a_4523_, v___x_4538_, v___f_4524_);
return v___x_4539_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed(lean_object* v_next_4540_, lean_object* v_a_4541_, lean_object* v___f_4542_, lean_object* v_x_4543_, lean_object* v___y_4544_){
_start:
{
uint8_t v_a_12056__boxed_4545_; lean_object* v_res_4546_; 
v_a_12056__boxed_4545_ = lean_unbox(v_a_4541_);
v_res_4546_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4(v_next_4540_, v_a_12056__boxed_4545_, v___f_4542_, v_x_4543_);
lean_dec(v_next_4540_);
return v_res_4546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(uint8_t v_a_4547_, lean_object* v___f_4548_, lean_object* v_____r_4549_, lean_object* v_st_4550_, lean_object* v___y_4551_){
_start:
{
lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; 
v___x_4553_ = lean_unsigned_to_nat(0u);
v___x_4554_ = lean_st_ref_swap(v___y_4551_, v_st_4550_);
lean_dec(v___x_4554_);
v___x_4555_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
v___x_4556_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4553_, v_a_4547_, v___x_4555_, v___f_4548_);
return v___x_4556_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed(lean_object* v_a_4557_, lean_object* v___f_4558_, lean_object* v_____r_4559_, lean_object* v_st_4560_, lean_object* v___y_4561_, lean_object* v___y_4562_){
_start:
{
uint8_t v_a_12098__boxed_4563_; lean_object* v_res_4564_; 
v_a_12098__boxed_4563_ = lean_unbox(v_a_4557_);
v_res_4564_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_12098__boxed_4563_, v___f_4558_, v_____r_4559_, v_st_4560_, v___y_4561_);
lean_dec(v___y_4561_);
return v_res_4564_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(lean_object* v_snd_4565_, lean_object* v_waiters_4566_, lean_object* v_capacity_4567_, lean_object* v_size_4568_, lean_object* v_buffer_4569_, lean_object* v_write_4570_, lean_object* v_read_4571_, lean_object* v_receivers_4572_, lean_object* v_nextId_4573_, uint8_t v_closed_4574_, lean_object* v_pos_4575_, lean_object* v___f_4576_, lean_object* v_a_4577_, lean_object* v_x_4578_){
_start:
{
if (lean_obj_tag(v_x_4578_) == 0)
{
lean_object* v_a_4580_; lean_object* v___x_4582_; uint8_t v_isShared_4583_; uint8_t v_isSharedCheck_4588_; 
lean_dec_ref(v___f_4576_);
lean_dec(v_pos_4575_);
lean_dec(v_nextId_4573_);
lean_dec(v_receivers_4572_);
lean_dec(v_read_4571_);
lean_dec(v_write_4570_);
lean_dec_ref(v_buffer_4569_);
lean_dec(v_size_4568_);
lean_dec(v_capacity_4567_);
lean_dec_ref(v_waiters_4566_);
lean_dec_ref(v_snd_4565_);
v_a_4580_ = lean_ctor_get(v_x_4578_, 0);
v_isSharedCheck_4588_ = !lean_is_exclusive(v_x_4578_);
if (v_isSharedCheck_4588_ == 0)
{
v___x_4582_ = v_x_4578_;
v_isShared_4583_ = v_isSharedCheck_4588_;
goto v_resetjp_4581_;
}
else
{
lean_inc(v_a_4580_);
lean_dec(v_x_4578_);
v___x_4582_ = lean_box(0);
v_isShared_4583_ = v_isSharedCheck_4588_;
goto v_resetjp_4581_;
}
v_resetjp_4581_:
{
lean_object* v___x_4585_; 
if (v_isShared_4583_ == 0)
{
v___x_4585_ = v___x_4582_;
goto v_reusejp_4584_;
}
else
{
lean_object* v_reuseFailAlloc_4587_; 
v_reuseFailAlloc_4587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4587_, 0, v_a_4580_);
v___x_4585_ = v_reuseFailAlloc_4587_;
goto v_reusejp_4584_;
}
v_reusejp_4584_:
{
lean_object* v___x_4586_; 
v___x_4586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4586_, 0, v___x_4585_);
return v___x_4586_;
}
}
}
else
{
lean_object* v___x_4589_; lean_object* v___x_4590_; lean_object* v___x_4591_; 
lean_dec_ref_known(v_x_4578_, 1);
v___x_4589_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_4589_, 0, v_snd_4565_);
lean_ctor_set(v___x_4589_, 1, v_waiters_4566_);
lean_ctor_set(v___x_4589_, 2, v_capacity_4567_);
lean_ctor_set(v___x_4589_, 3, v_size_4568_);
lean_ctor_set(v___x_4589_, 4, v_buffer_4569_);
lean_ctor_set(v___x_4589_, 5, v_write_4570_);
lean_ctor_set(v___x_4589_, 6, v_read_4571_);
lean_ctor_set(v___x_4589_, 7, v_receivers_4572_);
lean_ctor_set(v___x_4589_, 8, v_nextId_4573_);
lean_ctor_set(v___x_4589_, 9, v_pos_4575_);
lean_ctor_set_uint8(v___x_4589_, sizeof(void*)*10, v_closed_4574_);
v___x_4590_ = lean_box(0);
lean_inc(v_a_4577_);
v___x_4591_ = lean_apply_4(v___f_4576_, v___x_4590_, v___x_4589_, v_a_4577_, lean_box(0));
return v___x_4591_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed(lean_object* v_snd_4592_, lean_object* v_waiters_4593_, lean_object* v_capacity_4594_, lean_object* v_size_4595_, lean_object* v_buffer_4596_, lean_object* v_write_4597_, lean_object* v_read_4598_, lean_object* v_receivers_4599_, lean_object* v_nextId_4600_, lean_object* v_closed_4601_, lean_object* v_pos_4602_, lean_object* v___f_4603_, lean_object* v_a_4604_, lean_object* v_x_4605_, lean_object* v___y_4606_){
_start:
{
uint8_t v_closed_boxed_4607_; lean_object* v_res_4608_; 
v_closed_boxed_4607_ = lean_unbox(v_closed_4601_);
v_res_4608_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2(v_snd_4592_, v_waiters_4593_, v_capacity_4594_, v_size_4595_, v_buffer_4596_, v_write_4597_, v_read_4598_, v_receivers_4599_, v_nextId_4600_, v_closed_boxed_4607_, v_pos_4602_, v___f_4603_, v_a_4604_, v_x_4605_);
lean_dec(v_a_4604_);
return v_res_4608_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(lean_object* v_fst_4609_, lean_object* v_x_4610_){
_start:
{
if (lean_obj_tag(v_x_4610_) == 0)
{
lean_object* v_a_4612_; lean_object* v___x_4614_; uint8_t v_isShared_4615_; uint8_t v_isSharedCheck_4620_; 
lean_dec(v_fst_4609_);
v_a_4612_ = lean_ctor_get(v_x_4610_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v_x_4610_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4614_ = v_x_4610_;
v_isShared_4615_ = v_isSharedCheck_4620_;
goto v_resetjp_4613_;
}
else
{
lean_inc(v_a_4612_);
lean_dec(v_x_4610_);
v___x_4614_ = lean_box(0);
v_isShared_4615_ = v_isSharedCheck_4620_;
goto v_resetjp_4613_;
}
v_resetjp_4613_:
{
lean_object* v___x_4617_; 
if (v_isShared_4615_ == 0)
{
v___x_4617_ = v___x_4614_;
goto v_reusejp_4616_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v_a_4612_);
v___x_4617_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4616_;
}
v_reusejp_4616_:
{
lean_object* v___x_4618_; 
v___x_4618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4618_, 0, v___x_4617_);
return v___x_4618_;
}
}
}
else
{
lean_object* v___x_4622_; uint8_t v_isShared_4623_; uint8_t v_isSharedCheck_4628_; 
v_isSharedCheck_4628_ = !lean_is_exclusive(v_x_4610_);
if (v_isSharedCheck_4628_ == 0)
{
lean_object* v_unused_4629_; 
v_unused_4629_ = lean_ctor_get(v_x_4610_, 0);
lean_dec(v_unused_4629_);
v___x_4622_ = v_x_4610_;
v_isShared_4623_ = v_isSharedCheck_4628_;
goto v_resetjp_4621_;
}
else
{
lean_dec(v_x_4610_);
v___x_4622_ = lean_box(0);
v_isShared_4623_ = v_isSharedCheck_4628_;
goto v_resetjp_4621_;
}
v_resetjp_4621_:
{
lean_object* v___x_4625_; 
if (v_isShared_4623_ == 0)
{
lean_ctor_set(v___x_4622_, 0, v_fst_4609_);
v___x_4625_ = v___x_4622_;
goto v_reusejp_4624_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v_fst_4609_);
v___x_4625_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4624_;
}
v_reusejp_4624_:
{
lean_object* v___x_4626_; 
v___x_4626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4626_, 0, v___x_4625_);
return v___x_4626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed(lean_object* v_fst_4630_, lean_object* v_x_4631_, lean_object* v___y_4632_){
_start:
{
lean_object* v_res_4633_; 
v_res_4633_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0(v_fst_4630_, v_x_4631_);
return v_res_4633_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(uint8_t v_a_4634_, lean_object* v_a_4635_, lean_object* v_a_4636_, uint8_t v___x_4637_, lean_object* v_x_4638_){
_start:
{
if (lean_obj_tag(v_x_4638_) == 0)
{
lean_object* v_a_4640_; lean_object* v___x_4642_; uint8_t v_isShared_4643_; uint8_t v_isSharedCheck_4648_; 
lean_dec_ref(v_a_4635_);
v_a_4640_ = lean_ctor_get(v_x_4638_, 0);
v_isSharedCheck_4648_ = !lean_is_exclusive(v_x_4638_);
if (v_isSharedCheck_4648_ == 0)
{
v___x_4642_ = v_x_4638_;
v_isShared_4643_ = v_isSharedCheck_4648_;
goto v_resetjp_4641_;
}
else
{
lean_inc(v_a_4640_);
lean_dec(v_x_4638_);
v___x_4642_ = lean_box(0);
v_isShared_4643_ = v_isSharedCheck_4648_;
goto v_resetjp_4641_;
}
v_resetjp_4641_:
{
lean_object* v___x_4645_; 
if (v_isShared_4643_ == 0)
{
v___x_4645_ = v___x_4642_;
goto v_reusejp_4644_;
}
else
{
lean_object* v_reuseFailAlloc_4647_; 
v_reuseFailAlloc_4647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4647_, 0, v_a_4640_);
v___x_4645_ = v_reuseFailAlloc_4647_;
goto v_reusejp_4644_;
}
v_reusejp_4644_:
{
lean_object* v___x_4646_; 
v___x_4646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4646_, 0, v___x_4645_);
return v___x_4646_;
}
}
}
else
{
lean_object* v_a_4649_; lean_object* v___x_4651_; uint8_t v_isShared_4652_; uint8_t v_isSharedCheck_4696_; 
v_a_4649_ = lean_ctor_get(v_x_4638_, 0);
v_isSharedCheck_4696_ = !lean_is_exclusive(v_x_4638_);
if (v_isSharedCheck_4696_ == 0)
{
v___x_4651_ = v_x_4638_;
v_isShared_4652_ = v_isSharedCheck_4696_;
goto v_resetjp_4650_;
}
else
{
lean_inc(v_a_4649_);
lean_dec(v_x_4638_);
v___x_4651_ = lean_box(0);
v_isShared_4652_ = v_isSharedCheck_4696_;
goto v_resetjp_4650_;
}
v_resetjp_4650_:
{
lean_object* v_fst_4653_; 
v_fst_4653_ = lean_ctor_get(v_a_4649_, 0);
lean_inc(v_fst_4653_);
if (lean_obj_tag(v_fst_4653_) == 1)
{
lean_object* v_snd_4654_; lean_object* v___f_4655_; uint8_t v___x_4656_; 
v_snd_4654_ = lean_ctor_get(v_a_4649_, 1);
lean_inc(v_snd_4654_);
lean_dec(v_a_4649_);
v___f_4655_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4655_, 0, v_fst_4653_);
v___x_4656_ = lean_unbox(v_snd_4654_);
lean_dec(v_snd_4654_);
if (v___x_4656_ == 0)
{
lean_object* v___x_4657_; lean_object* v___x_4658_; 
lean_del_object(v___x_4651_);
v___x_4657_ = lean_box(0);
v___x_4658_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_4634_, v___f_4655_, v___x_4657_, v_a_4635_, v_a_4636_);
return v___x_4658_;
}
else
{
lean_object* v___x_4659_; lean_object* v_producers_4660_; lean_object* v_waiters_4661_; lean_object* v_capacity_4662_; lean_object* v_size_4663_; lean_object* v_buffer_4664_; lean_object* v_write_4665_; lean_object* v_read_4666_; lean_object* v_receivers_4667_; lean_object* v_nextId_4668_; uint8_t v_closed_4669_; lean_object* v_pos_4670_; lean_object* v___x_4671_; 
v___x_4659_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_dequeue___redArg(v_a_4635_);
v_producers_4660_ = lean_ctor_get(v___x_4659_, 0);
v_waiters_4661_ = lean_ctor_get(v___x_4659_, 1);
v_capacity_4662_ = lean_ctor_get(v___x_4659_, 2);
v_size_4663_ = lean_ctor_get(v___x_4659_, 3);
v_buffer_4664_ = lean_ctor_get(v___x_4659_, 4);
v_write_4665_ = lean_ctor_get(v___x_4659_, 5);
v_read_4666_ = lean_ctor_get(v___x_4659_, 6);
v_receivers_4667_ = lean_ctor_get(v___x_4659_, 7);
v_nextId_4668_ = lean_ctor_get(v___x_4659_, 8);
v_closed_4669_ = lean_ctor_get_uint8(v___x_4659_, sizeof(void*)*10);
v_pos_4670_ = lean_ctor_get(v___x_4659_, 9);
lean_inc_ref(v_producers_4660_);
v___x_4671_ = l_Std_Queue_dequeue_x3f___redArg(v_producers_4660_);
if (lean_obj_tag(v___x_4671_) == 1)
{
lean_object* v_val_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4692_; 
lean_inc(v_pos_4670_);
lean_inc(v_nextId_4668_);
lean_inc(v_receivers_4667_);
lean_inc(v_read_4666_);
lean_inc(v_write_4665_);
lean_inc_ref(v_buffer_4664_);
lean_inc(v_size_4663_);
lean_inc(v_capacity_4662_);
lean_inc_ref(v_waiters_4661_);
lean_dec_ref(v___x_4659_);
v_val_4672_ = lean_ctor_get(v___x_4671_, 0);
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4671_);
if (v_isSharedCheck_4692_ == 0)
{
v___x_4674_ = v___x_4671_;
v_isShared_4675_ = v_isSharedCheck_4692_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_val_4672_);
lean_dec(v___x_4671_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4692_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v_fst_4676_; lean_object* v_snd_4677_; lean_object* v___x_4678_; lean_object* v___f_4679_; lean_object* v___x_4680_; lean_object* v___f_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; lean_object* v___x_4684_; lean_object* v___x_4686_; 
v_fst_4676_ = lean_ctor_get(v_val_4672_, 0);
lean_inc(v_fst_4676_);
v_snd_4677_ = lean_ctor_get(v_val_4672_, 1);
lean_inc(v_snd_4677_);
lean_dec(v_val_4672_);
v___x_4678_ = lean_box(v_a_4634_);
v___f_4679_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_4679_, 0, v___x_4678_);
lean_closure_set(v___f_4679_, 1, v___f_4655_);
v___x_4680_ = lean_box(v_closed_4669_);
lean_inc(v_a_4636_);
v___f_4681_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__2___boxed), 15, 13);
lean_closure_set(v___f_4681_, 0, v_snd_4677_);
lean_closure_set(v___f_4681_, 1, v_waiters_4661_);
lean_closure_set(v___f_4681_, 2, v_capacity_4662_);
lean_closure_set(v___f_4681_, 3, v_size_4663_);
lean_closure_set(v___f_4681_, 4, v_buffer_4664_);
lean_closure_set(v___f_4681_, 5, v_write_4665_);
lean_closure_set(v___f_4681_, 6, v_read_4666_);
lean_closure_set(v___f_4681_, 7, v_receivers_4667_);
lean_closure_set(v___f_4681_, 8, v_nextId_4668_);
lean_closure_set(v___f_4681_, 9, v___x_4680_);
lean_closure_set(v___f_4681_, 10, v_pos_4670_);
lean_closure_set(v___f_4681_, 11, v___f_4679_);
lean_closure_set(v___f_4681_, 12, v_a_4636_);
v___x_4682_ = lean_unsigned_to_nat(0u);
v___x_4683_ = lean_box(v___x_4637_);
v___x_4684_ = lean_io_promise_resolve(v___x_4683_, v_fst_4676_);
lean_dec(v_fst_4676_);
if (v_isShared_4652_ == 0)
{
lean_ctor_set(v___x_4651_, 0, v___x_4684_);
v___x_4686_ = v___x_4651_;
goto v_reusejp_4685_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v___x_4684_);
v___x_4686_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4685_;
}
v_reusejp_4685_:
{
lean_object* v___x_4688_; 
if (v_isShared_4675_ == 0)
{
lean_ctor_set_tag(v___x_4674_, 0);
lean_ctor_set(v___x_4674_, 0, v___x_4686_);
v___x_4688_ = v___x_4674_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4690_; 
v_reuseFailAlloc_4690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4690_, 0, v___x_4686_);
v___x_4688_ = v_reuseFailAlloc_4690_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
lean_object* v___x_4689_; 
v___x_4689_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4682_, v_a_4634_, v___x_4688_, v___f_4681_);
return v___x_4689_;
}
}
}
}
else
{
lean_object* v___x_4693_; lean_object* v___x_4694_; 
lean_dec(v___x_4671_);
lean_del_object(v___x_4651_);
v___x_4693_ = lean_box(0);
v___x_4694_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__1(v_a_4634_, v___f_4655_, v___x_4693_, v___x_4659_, v_a_4636_);
return v___x_4694_;
}
}
}
else
{
lean_object* v___x_4695_; 
lean_dec(v_fst_4653_);
lean_del_object(v___x_4651_);
lean_dec(v_a_4649_);
lean_dec_ref(v_a_4635_);
v___x_4695_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed(lean_object* v_a_4697_, lean_object* v_a_4698_, lean_object* v_a_4699_, lean_object* v___x_4700_, lean_object* v_x_4701_, lean_object* v___y_4702_){
_start:
{
uint8_t v_a_12210__boxed_4703_; uint8_t v___x_12212__boxed_4704_; lean_object* v_res_4705_; 
v_a_12210__boxed_4703_ = lean_unbox(v_a_4697_);
v___x_12212__boxed_4704_ = lean_unbox(v___x_4700_);
v_res_4705_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3(v_a_12210__boxed_4703_, v_a_4698_, v_a_4699_, v___x_12212__boxed_4704_, v_x_4701_);
lean_dec(v_a_4699_);
return v_res_4705_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(lean_object* v_a_4706_, lean_object* v_a_4707_, lean_object* v_next_4708_, lean_object* v_x_4709_){
_start:
{
if (lean_obj_tag(v_x_4709_) == 0)
{
lean_object* v_a_4711_; lean_object* v___x_4713_; uint8_t v_isShared_4714_; uint8_t v_isSharedCheck_4719_; 
lean_dec(v_next_4708_);
lean_dec_ref(v_a_4706_);
v_a_4711_ = lean_ctor_get(v_x_4709_, 0);
v_isSharedCheck_4719_ = !lean_is_exclusive(v_x_4709_);
if (v_isSharedCheck_4719_ == 0)
{
v___x_4713_ = v_x_4709_;
v_isShared_4714_ = v_isSharedCheck_4719_;
goto v_resetjp_4712_;
}
else
{
lean_inc(v_a_4711_);
lean_dec(v_x_4709_);
v___x_4713_ = lean_box(0);
v_isShared_4714_ = v_isSharedCheck_4719_;
goto v_resetjp_4712_;
}
v_resetjp_4712_:
{
lean_object* v___x_4716_; 
if (v_isShared_4714_ == 0)
{
v___x_4716_ = v___x_4713_;
goto v_reusejp_4715_;
}
else
{
lean_object* v_reuseFailAlloc_4718_; 
v_reuseFailAlloc_4718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4718_, 0, v_a_4711_);
v___x_4716_ = v_reuseFailAlloc_4718_;
goto v_reusejp_4715_;
}
v_reusejp_4715_:
{
lean_object* v___x_4717_; 
v___x_4717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4717_, 0, v___x_4716_);
return v___x_4717_;
}
}
}
else
{
lean_object* v_a_4720_; uint8_t v___x_4721_; 
v_a_4720_ = lean_ctor_get(v_x_4709_, 0);
lean_inc(v_a_4720_);
lean_dec_ref_known(v_x_4709_, 1);
v___x_4721_ = lean_unbox(v_a_4720_);
if (v___x_4721_ == 0)
{
lean_object* v_capacity_4722_; uint8_t v___x_4723_; lean_object* v___x_4724_; lean_object* v___f_4725_; lean_object* v___f_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; uint8_t v___x_4730_; lean_object* v___x_4731_; 
v_capacity_4722_ = lean_ctor_get(v_a_4706_, 2);
lean_inc(v_capacity_4722_);
v___x_4723_ = 1;
v___x_4724_ = lean_box(v___x_4723_);
lean_inc(v_a_4707_);
lean_inc_n(v_a_4720_, 2);
v___f_4725_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__3___boxed), 6, 4);
lean_closure_set(v___f_4725_, 0, v_a_4720_);
lean_closure_set(v___f_4725_, 1, v_a_4706_);
lean_closure_set(v___f_4725_, 2, v_a_4707_);
lean_closure_set(v___f_4725_, 3, v___x_4724_);
lean_inc(v_next_4708_);
v___f_4726_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__4___boxed), 5, 3);
lean_closure_set(v___f_4726_, 0, v_next_4708_);
lean_closure_set(v___f_4726_, 1, v_a_4720_);
lean_closure_set(v___f_4726_, 2, v___f_4725_);
v___x_4727_ = lean_nat_mod(v_next_4708_, v_capacity_4722_);
lean_dec(v_capacity_4722_);
lean_dec(v_next_4708_);
v___x_4728_ = lean_unsigned_to_nat(0u);
v___x_4729_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v___x_4727_, v_a_4707_);
v___x_4730_ = lean_unbox(v_a_4720_);
lean_dec(v_a_4720_);
v___x_4731_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4728_, v___x_4730_, v___x_4729_, v___f_4726_);
return v___x_4731_;
}
else
{
lean_object* v___x_4732_; 
lean_dec(v_a_4720_);
lean_dec(v_next_4708_);
lean_dec_ref(v_a_4706_);
v___x_4732_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4732_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed(lean_object* v_a_4733_, lean_object* v_a_4734_, lean_object* v_next_4735_, lean_object* v_x_4736_, lean_object* v___y_4737_){
_start:
{
lean_object* v_res_4738_; 
v_res_4738_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5(v_a_4733_, v_a_4734_, v_next_4735_, v_x_4736_);
lean_dec(v_a_4734_);
return v_res_4738_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(lean_object* v_a_4739_, lean_object* v_next_4740_, lean_object* v_x_4741_){
_start:
{
if (lean_obj_tag(v_x_4741_) == 0)
{
lean_object* v_a_4743_; lean_object* v___x_4745_; uint8_t v_isShared_4746_; uint8_t v_isSharedCheck_4751_; 
lean_dec(v_next_4740_);
v_a_4743_ = lean_ctor_get(v_x_4741_, 0);
v_isSharedCheck_4751_ = !lean_is_exclusive(v_x_4741_);
if (v_isSharedCheck_4751_ == 0)
{
v___x_4745_ = v_x_4741_;
v_isShared_4746_ = v_isSharedCheck_4751_;
goto v_resetjp_4744_;
}
else
{
lean_inc(v_a_4743_);
lean_dec(v_x_4741_);
v___x_4745_ = lean_box(0);
v_isShared_4746_ = v_isSharedCheck_4751_;
goto v_resetjp_4744_;
}
v_resetjp_4744_:
{
lean_object* v___x_4748_; 
if (v_isShared_4746_ == 0)
{
v___x_4748_ = v___x_4745_;
goto v_reusejp_4747_;
}
else
{
lean_object* v_reuseFailAlloc_4750_; 
v_reuseFailAlloc_4750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4750_, 0, v_a_4743_);
v___x_4748_ = v_reuseFailAlloc_4750_;
goto v_reusejp_4747_;
}
v_reusejp_4747_:
{
lean_object* v___x_4749_; 
v___x_4749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4749_, 0, v___x_4748_);
return v___x_4749_;
}
}
}
else
{
lean_object* v_a_4752_; lean_object* v___f_4753_; lean_object* v___x_4754_; uint8_t v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; 
v_a_4752_ = lean_ctor_get(v_x_4741_, 0);
lean_inc(v_a_4752_);
lean_dec_ref_known(v_x_4741_, 1);
lean_inc(v_a_4739_);
v___f_4753_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_4753_, 0, v_a_4752_);
lean_closure_set(v___f_4753_, 1, v_a_4739_);
lean_closure_set(v___f_4753_, 2, v_next_4740_);
v___x_4754_ = lean_unsigned_to_nat(0u);
v___x_4755_ = 0;
v___x_4756_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_4739_);
v___x_4757_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4754_, v___x_4755_, v___x_4756_, v___f_4753_);
return v___x_4757_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed(lean_object* v_a_4758_, lean_object* v_next_4759_, lean_object* v_x_4760_, lean_object* v___y_4761_){
_start:
{
lean_object* v_res_4762_; 
v_res_4762_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6(v_a_4758_, v_next_4759_, v_x_4760_);
lean_dec(v_a_4758_);
return v_res_4762_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(lean_object* v_next_4763_, lean_object* v_a_4764_){
_start:
{
lean_object* v___f_4766_; lean_object* v___x_4767_; uint8_t v___x_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; lean_object* v___x_4772_; 
lean_inc(v_a_4764_);
v___f_4766_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___lam__6___boxed), 4, 2);
lean_closure_set(v___f_4766_, 0, v_a_4764_);
lean_closure_set(v___f_4766_, 1, v_next_4763_);
v___x_4767_ = lean_unsigned_to_nat(0u);
v___x_4768_ = 0;
v___x_4769_ = lean_st_ref_get(v_a_4764_);
v___x_4770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4770_, 0, v___x_4769_);
v___x_4771_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4771_, 0, v___x_4770_);
v___x_4772_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4767_, v___x_4768_, v___x_4771_, v___f_4766_);
return v___x_4772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg___boxed(lean_object* v_next_4773_, lean_object* v_a_4774_, lean_object* v___y_4775_){
_start:
{
lean_object* v_res_4776_; 
v_res_4776_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_next_4773_, v_a_4774_);
lean_dec(v_a_4774_);
return v_res_4776_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(lean_object* v_receiverId_4777_, lean_object* v_a_4778_, lean_object* v_x_4779_){
_start:
{
if (lean_obj_tag(v_x_4779_) == 0)
{
lean_object* v_a_4781_; lean_object* v___x_4783_; uint8_t v_isShared_4784_; uint8_t v_isSharedCheck_4789_; 
lean_dec(v_receiverId_4777_);
v_a_4781_ = lean_ctor_get(v_x_4779_, 0);
v_isSharedCheck_4789_ = !lean_is_exclusive(v_x_4779_);
if (v_isSharedCheck_4789_ == 0)
{
v___x_4783_ = v_x_4779_;
v_isShared_4784_ = v_isSharedCheck_4789_;
goto v_resetjp_4782_;
}
else
{
lean_inc(v_a_4781_);
lean_dec(v_x_4779_);
v___x_4783_ = lean_box(0);
v_isShared_4784_ = v_isSharedCheck_4789_;
goto v_resetjp_4782_;
}
v_resetjp_4782_:
{
lean_object* v___x_4786_; 
if (v_isShared_4784_ == 0)
{
v___x_4786_ = v___x_4783_;
goto v_reusejp_4785_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v_a_4781_);
v___x_4786_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4785_;
}
v_reusejp_4785_:
{
lean_object* v___x_4787_; 
v___x_4787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4787_, 0, v___x_4786_);
return v___x_4787_;
}
}
}
else
{
lean_object* v_a_4790_; lean_object* v_receivers_4791_; lean_object* v___x_4792_; 
v_a_4790_ = lean_ctor_get(v_x_4779_, 0);
lean_inc(v_a_4790_);
lean_dec_ref_known(v_x_4779_, 1);
v_receivers_4791_ = lean_ctor_get(v_a_4790_, 7);
lean_inc(v_receivers_4791_);
lean_dec(v_a_4790_);
v___x_4792_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_4791_, v_receiverId_4777_);
if (lean_obj_tag(v___x_4792_) == 1)
{
lean_object* v_val_4793_; lean_object* v___f_4794_; lean_object* v___x_4795_; uint8_t v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; 
v_val_4793_ = lean_ctor_get(v___x_4792_, 0);
lean_inc(v_val_4793_);
lean_dec_ref_known(v___x_4792_, 1);
lean_inc(v_a_4778_);
v___f_4794_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_4794_, 0, v_a_4778_);
lean_closure_set(v___f_4794_, 1, v_receiverId_4777_);
lean_closure_set(v___f_4794_, 2, v_receivers_4791_);
v___x_4795_ = lean_unsigned_to_nat(0u);
v___x_4796_ = 0;
v___x_4797_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_val_4793_, v_a_4778_);
v___x_4798_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4795_, v___x_4796_, v___x_4797_, v___f_4794_);
return v___x_4798_;
}
else
{
lean_object* v___x_4799_; 
lean_dec(v___x_4792_);
lean_dec(v_receivers_4791_);
lean_dec(v_receiverId_4777_);
v___x_4799_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__1___closed__0));
return v___x_4799_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed(lean_object* v_receiverId_4800_, lean_object* v_a_4801_, lean_object* v_x_4802_, lean_object* v___y_4803_){
_start:
{
lean_object* v_res_4804_; 
v_res_4804_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2(v_receiverId_4800_, v_a_4801_, v_x_4802_);
lean_dec(v_a_4801_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(lean_object* v_receiverId_4805_, lean_object* v_a_4806_){
_start:
{
lean_object* v___f_4808_; lean_object* v___x_4809_; uint8_t v___x_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; 
lean_inc(v_a_4806_);
v___f_4808_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4808_, 0, v_receiverId_4805_);
lean_closure_set(v___f_4808_, 1, v_a_4806_);
v___x_4809_ = lean_unsigned_to_nat(0u);
v___x_4810_ = 0;
v___x_4811_ = lean_st_ref_get(v_a_4806_);
v___x_4812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4812_, 0, v___x_4811_);
v___x_4813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4813_, 0, v___x_4812_);
v___x_4814_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4809_, v___x_4810_, v___x_4813_, v___f_4808_);
return v___x_4814_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg___boxed(lean_object* v_receiverId_4815_, lean_object* v_a_4816_, lean_object* v___y_4817_){
_start:
{
lean_object* v_res_4818_; 
v_res_4818_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_receiverId_4815_, v_a_4816_);
lean_dec(v_a_4816_);
return v_res_4818_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(lean_object* v_id_4823_, lean_object* v___y_4824_, lean_object* v___f_4825_, lean_object* v_x_4826_){
_start:
{
if (lean_obj_tag(v_x_4826_) == 0)
{
lean_object* v_a_4828_; lean_object* v___x_4830_; uint8_t v_isShared_4831_; uint8_t v_isSharedCheck_4836_; 
lean_dec_ref(v___f_4825_);
lean_dec(v_id_4823_);
v_a_4828_ = lean_ctor_get(v_x_4826_, 0);
v_isSharedCheck_4836_ = !lean_is_exclusive(v_x_4826_);
if (v_isSharedCheck_4836_ == 0)
{
v___x_4830_ = v_x_4826_;
v_isShared_4831_ = v_isSharedCheck_4836_;
goto v_resetjp_4829_;
}
else
{
lean_inc(v_a_4828_);
lean_dec(v_x_4826_);
v___x_4830_ = lean_box(0);
v_isShared_4831_ = v_isSharedCheck_4836_;
goto v_resetjp_4829_;
}
v_resetjp_4829_:
{
lean_object* v___x_4833_; 
if (v_isShared_4831_ == 0)
{
v___x_4833_ = v___x_4830_;
goto v_reusejp_4832_;
}
else
{
lean_object* v_reuseFailAlloc_4835_; 
v_reuseFailAlloc_4835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4835_, 0, v_a_4828_);
v___x_4833_ = v_reuseFailAlloc_4835_;
goto v_reusejp_4832_;
}
v_reusejp_4832_:
{
lean_object* v___x_4834_; 
v___x_4834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4834_, 0, v___x_4833_);
return v___x_4834_;
}
}
}
else
{
lean_object* v_a_4837_; uint8_t v___x_4838_; 
v_a_4837_ = lean_ctor_get(v_x_4826_, 0);
lean_inc(v_a_4837_);
lean_dec_ref_known(v_x_4826_, 1);
v___x_4838_ = lean_unbox(v_a_4837_);
lean_dec(v_a_4837_);
if (v___x_4838_ == 0)
{
lean_object* v___x_4839_; 
lean_dec_ref(v___f_4825_);
lean_dec(v_id_4823_);
v___x_4839_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___closed__1));
return v___x_4839_;
}
else
{
lean_object* v___x_4840_; uint8_t v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; 
v___x_4840_ = lean_unsigned_to_nat(0u);
v___x_4841_ = 0;
v___x_4842_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_id_4823_, v___y_4824_);
v___x_4843_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4840_, v___x_4841_, v___x_4842_, v___f_4825_);
return v___x_4843_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed(lean_object* v_id_4844_, lean_object* v___y_4845_, lean_object* v___f_4846_, lean_object* v_x_4847_, lean_object* v___y_4848_){
_start:
{
lean_object* v_res_4849_; 
v_res_4849_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5(v_id_4844_, v___y_4845_, v___f_4846_, v_x_4847_);
lean_dec(v___y_4845_);
return v_res_4849_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(lean_object* v_val_4850_, lean_object* v_x_4851_){
_start:
{
if (lean_obj_tag(v_x_4851_) == 0)
{
lean_object* v_a_4853_; lean_object* v___x_4855_; uint8_t v_isShared_4856_; uint8_t v_isSharedCheck_4861_; 
v_a_4853_ = lean_ctor_get(v_x_4851_, 0);
v_isSharedCheck_4861_ = !lean_is_exclusive(v_x_4851_);
if (v_isSharedCheck_4861_ == 0)
{
v___x_4855_ = v_x_4851_;
v_isShared_4856_ = v_isSharedCheck_4861_;
goto v_resetjp_4854_;
}
else
{
lean_inc(v_a_4853_);
lean_dec(v_x_4851_);
v___x_4855_ = lean_box(0);
v_isShared_4856_ = v_isSharedCheck_4861_;
goto v_resetjp_4854_;
}
v_resetjp_4854_:
{
lean_object* v___x_4858_; 
if (v_isShared_4856_ == 0)
{
v___x_4858_ = v___x_4855_;
goto v_reusejp_4857_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v_a_4853_);
v___x_4858_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4857_;
}
v_reusejp_4857_:
{
lean_object* v___x_4859_; 
v___x_4859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4859_, 0, v___x_4858_);
return v___x_4859_;
}
}
}
else
{
lean_object* v_a_4862_; lean_object* v___x_4864_; uint8_t v_isShared_4865_; uint8_t v_isSharedCheck_4873_; 
v_a_4862_ = lean_ctor_get(v_x_4851_, 0);
v_isSharedCheck_4873_ = !lean_is_exclusive(v_x_4851_);
if (v_isSharedCheck_4873_ == 0)
{
v___x_4864_ = v_x_4851_;
v_isShared_4865_ = v_isSharedCheck_4873_;
goto v_resetjp_4863_;
}
else
{
lean_inc(v_a_4862_);
lean_dec(v_x_4851_);
v___x_4864_ = lean_box(0);
v_isShared_4865_ = v_isSharedCheck_4873_;
goto v_resetjp_4863_;
}
v_resetjp_4863_:
{
lean_object* v_pos_4866_; uint8_t v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4870_; 
v_pos_4866_ = lean_ctor_get(v_a_4862_, 1);
lean_inc(v_pos_4866_);
lean_dec(v_a_4862_);
v___x_4867_ = lean_nat_dec_eq(v_pos_4866_, v_val_4850_);
lean_dec(v_pos_4866_);
v___x_4868_ = lean_box(v___x_4867_);
if (v_isShared_4865_ == 0)
{
lean_ctor_set(v___x_4864_, 0, v___x_4868_);
v___x_4870_ = v___x_4864_;
goto v_reusejp_4869_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4868_);
v___x_4870_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4869_;
}
v_reusejp_4869_:
{
lean_object* v___x_4871_; 
v___x_4871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4871_, 0, v___x_4870_);
return v___x_4871_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed(lean_object* v_val_4874_, lean_object* v_x_4875_, lean_object* v___y_4876_){
_start:
{
lean_object* v_res_4877_; 
v_res_4877_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6(v_val_4874_, v_x_4875_);
lean_dec(v_val_4874_);
return v_res_4877_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(lean_object* v___x_4878_, uint8_t v_closed_4879_, lean_object* v___f_4880_, lean_object* v_x_4881_){
_start:
{
if (lean_obj_tag(v_x_4881_) == 0)
{
lean_object* v_a_4883_; lean_object* v___x_4885_; uint8_t v_isShared_4886_; uint8_t v_isSharedCheck_4891_; 
lean_dec_ref(v___f_4880_);
lean_dec(v___x_4878_);
v_a_4883_ = lean_ctor_get(v_x_4881_, 0);
v_isSharedCheck_4891_ = !lean_is_exclusive(v_x_4881_);
if (v_isSharedCheck_4891_ == 0)
{
v___x_4885_ = v_x_4881_;
v_isShared_4886_ = v_isSharedCheck_4891_;
goto v_resetjp_4884_;
}
else
{
lean_inc(v_a_4883_);
lean_dec(v_x_4881_);
v___x_4885_ = lean_box(0);
v_isShared_4886_ = v_isSharedCheck_4891_;
goto v_resetjp_4884_;
}
v_resetjp_4884_:
{
lean_object* v___x_4888_; 
if (v_isShared_4886_ == 0)
{
v___x_4888_ = v___x_4885_;
goto v_reusejp_4887_;
}
else
{
lean_object* v_reuseFailAlloc_4890_; 
v_reuseFailAlloc_4890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4890_, 0, v_a_4883_);
v___x_4888_ = v_reuseFailAlloc_4890_;
goto v_reusejp_4887_;
}
v_reusejp_4887_:
{
lean_object* v___x_4889_; 
v___x_4889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4889_, 0, v___x_4888_);
return v___x_4889_;
}
}
}
else
{
lean_object* v_a_4892_; lean_object* v___x_4894_; uint8_t v_isShared_4895_; uint8_t v_isSharedCheck_4902_; 
v_a_4892_ = lean_ctor_get(v_x_4881_, 0);
v_isSharedCheck_4902_ = !lean_is_exclusive(v_x_4881_);
if (v_isSharedCheck_4902_ == 0)
{
v___x_4894_ = v_x_4881_;
v_isShared_4895_ = v_isSharedCheck_4902_;
goto v_resetjp_4893_;
}
else
{
lean_inc(v_a_4892_);
lean_dec(v_x_4881_);
v___x_4894_ = lean_box(0);
v_isShared_4895_ = v_isSharedCheck_4902_;
goto v_resetjp_4893_;
}
v_resetjp_4893_:
{
lean_object* v___x_4896_; lean_object* v___x_4898_; 
v___x_4896_ = lean_st_ref_get(v_a_4892_);
lean_dec(v_a_4892_);
if (v_isShared_4895_ == 0)
{
lean_ctor_set(v___x_4894_, 0, v___x_4896_);
v___x_4898_ = v___x_4894_;
goto v_reusejp_4897_;
}
else
{
lean_object* v_reuseFailAlloc_4901_; 
v_reuseFailAlloc_4901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4901_, 0, v___x_4896_);
v___x_4898_ = v_reuseFailAlloc_4901_;
goto v_reusejp_4897_;
}
v_reusejp_4897_:
{
lean_object* v___x_4899_; lean_object* v___x_4900_; 
v___x_4899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4899_, 0, v___x_4898_);
v___x_4900_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4878_, v_closed_4879_, v___x_4899_, v___f_4880_);
return v___x_4900_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed(lean_object* v___x_4903_, lean_object* v_closed_4904_, lean_object* v___f_4905_, lean_object* v_x_4906_, lean_object* v___y_4907_){
_start:
{
uint8_t v_closed_boxed_4908_; lean_object* v_res_4909_; 
v_closed_boxed_4908_ = lean_unbox(v_closed_4904_);
v_res_4909_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7(v___x_4903_, v_closed_boxed_4908_, v___f_4905_, v_x_4906_);
return v_res_4909_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(lean_object* v_id_4910_, lean_object* v___x_4911_, lean_object* v___y_4912_, lean_object* v_x_4913_){
_start:
{
if (lean_obj_tag(v_x_4913_) == 0)
{
lean_object* v_a_4915_; lean_object* v___x_4917_; uint8_t v_isShared_4918_; uint8_t v_isSharedCheck_4923_; 
lean_dec(v___x_4911_);
v_a_4915_ = lean_ctor_get(v_x_4913_, 0);
v_isSharedCheck_4923_ = !lean_is_exclusive(v_x_4913_);
if (v_isSharedCheck_4923_ == 0)
{
v___x_4917_ = v_x_4913_;
v_isShared_4918_ = v_isSharedCheck_4923_;
goto v_resetjp_4916_;
}
else
{
lean_inc(v_a_4915_);
lean_dec(v_x_4913_);
v___x_4917_ = lean_box(0);
v_isShared_4918_ = v_isSharedCheck_4923_;
goto v_resetjp_4916_;
}
v_resetjp_4916_:
{
lean_object* v___x_4920_; 
if (v_isShared_4918_ == 0)
{
v___x_4920_ = v___x_4917_;
goto v_reusejp_4919_;
}
else
{
lean_object* v_reuseFailAlloc_4922_; 
v_reuseFailAlloc_4922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4922_, 0, v_a_4915_);
v___x_4920_ = v_reuseFailAlloc_4922_;
goto v_reusejp_4919_;
}
v_reusejp_4919_:
{
lean_object* v___x_4921_; 
v___x_4921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4921_, 0, v___x_4920_);
return v___x_4921_;
}
}
}
else
{
lean_object* v_a_4924_; lean_object* v___x_4926_; uint8_t v_isShared_4927_; uint8_t v_isSharedCheck_4962_; 
v_a_4924_ = lean_ctor_get(v_x_4913_, 0);
v_isSharedCheck_4962_ = !lean_is_exclusive(v_x_4913_);
if (v_isSharedCheck_4962_ == 0)
{
v___x_4926_ = v_x_4913_;
v_isShared_4927_ = v_isSharedCheck_4962_;
goto v_resetjp_4925_;
}
else
{
lean_inc(v_a_4924_);
lean_dec(v_x_4913_);
v___x_4926_ = lean_box(0);
v_isShared_4927_ = v_isSharedCheck_4962_;
goto v_resetjp_4925_;
}
v_resetjp_4925_:
{
uint8_t v_closed_4928_; 
v_closed_4928_ = lean_ctor_get_uint8(v_a_4924_, sizeof(void*)*10);
if (v_closed_4928_ == 0)
{
lean_object* v_capacity_4929_; lean_object* v_size_4930_; lean_object* v_receivers_4931_; lean_object* v___x_4932_; 
v_capacity_4929_ = lean_ctor_get(v_a_4924_, 2);
lean_inc(v_capacity_4929_);
v_size_4930_ = lean_ctor_get(v_a_4924_, 3);
lean_inc(v_size_4930_);
v_receivers_4931_ = lean_ctor_get(v_a_4924_, 7);
lean_inc(v_receivers_4931_);
lean_dec(v_a_4924_);
v___x_4932_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe_spec__1___redArg(v_receivers_4931_, v_id_4910_);
lean_dec(v_receivers_4931_);
if (lean_obj_tag(v___x_4932_) == 1)
{
lean_object* v_val_4933_; lean_object* v___x_4935_; uint8_t v_isShared_4936_; uint8_t v_isSharedCheck_4951_; 
v_val_4933_ = lean_ctor_get(v___x_4932_, 0);
v_isSharedCheck_4951_ = !lean_is_exclusive(v___x_4932_);
if (v_isSharedCheck_4951_ == 0)
{
v___x_4935_ = v___x_4932_;
v_isShared_4936_ = v_isSharedCheck_4951_;
goto v_resetjp_4934_;
}
else
{
lean_inc(v_val_4933_);
lean_dec(v___x_4932_);
v___x_4935_ = lean_box(0);
v_isShared_4936_ = v_isSharedCheck_4951_;
goto v_resetjp_4934_;
}
v_resetjp_4934_:
{
uint8_t v___x_4937_; 
v___x_4937_ = lean_nat_dec_eq(v_size_4930_, v___x_4911_);
lean_dec(v_size_4930_);
if (v___x_4937_ == 0)
{
lean_object* v___f_4938_; lean_object* v___x_4939_; lean_object* v___f_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; 
lean_del_object(v___x_4935_);
lean_del_object(v___x_4926_);
lean_inc(v_val_4933_);
v___f_4938_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_4938_, 0, v_val_4933_);
v___x_4939_ = lean_box(v_closed_4928_);
lean_inc(v___x_4911_);
v___f_4940_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__7___boxed), 5, 3);
lean_closure_set(v___f_4940_, 0, v___x_4911_);
lean_closure_set(v___f_4940_, 1, v___x_4939_);
lean_closure_set(v___f_4940_, 2, v___f_4938_);
v___x_4941_ = lean_nat_mod(v_val_4933_, v_capacity_4929_);
lean_dec(v_capacity_4929_);
lean_dec(v_val_4933_);
v___x_4942_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_getSlot___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__1___redArg(v___x_4941_, v___y_4912_);
v___x_4943_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4911_, v___x_4937_, v___x_4942_, v___f_4940_);
return v___x_4943_;
}
else
{
lean_object* v___x_4944_; lean_object* v___x_4946_; 
lean_dec(v_val_4933_);
lean_dec(v_capacity_4929_);
lean_dec(v___x_4911_);
v___x_4944_ = lean_box(v_closed_4928_);
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 0, v___x_4944_);
v___x_4946_ = v___x_4926_;
goto v_reusejp_4945_;
}
else
{
lean_object* v_reuseFailAlloc_4950_; 
v_reuseFailAlloc_4950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4950_, 0, v___x_4944_);
v___x_4946_ = v_reuseFailAlloc_4950_;
goto v_reusejp_4945_;
}
v_reusejp_4945_:
{
lean_object* v___x_4948_; 
if (v_isShared_4936_ == 0)
{
lean_ctor_set_tag(v___x_4935_, 0);
lean_ctor_set(v___x_4935_, 0, v___x_4946_);
v___x_4948_ = v___x_4935_;
goto v_reusejp_4947_;
}
else
{
lean_object* v_reuseFailAlloc_4949_; 
v_reuseFailAlloc_4949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4949_, 0, v___x_4946_);
v___x_4948_ = v_reuseFailAlloc_4949_;
goto v_reusejp_4947_;
}
v_reusejp_4947_:
{
return v___x_4948_;
}
}
}
}
}
else
{
lean_object* v___x_4952_; lean_object* v___x_4954_; 
lean_dec(v___x_4932_);
lean_dec(v_size_4930_);
lean_dec(v_capacity_4929_);
lean_dec(v___x_4911_);
v___x_4952_ = lean_box(v_closed_4928_);
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 0, v___x_4952_);
v___x_4954_ = v___x_4926_;
goto v_reusejp_4953_;
}
else
{
lean_object* v_reuseFailAlloc_4956_; 
v_reuseFailAlloc_4956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4956_, 0, v___x_4952_);
v___x_4954_ = v_reuseFailAlloc_4956_;
goto v_reusejp_4953_;
}
v_reusejp_4953_:
{
lean_object* v___x_4955_; 
v___x_4955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4955_, 0, v___x_4954_);
return v___x_4955_;
}
}
}
else
{
lean_object* v___x_4957_; lean_object* v___x_4959_; 
lean_dec(v_a_4924_);
lean_dec(v___x_4911_);
v___x_4957_ = lean_box(v_closed_4928_);
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 0, v___x_4957_);
v___x_4959_ = v___x_4926_;
goto v_reusejp_4958_;
}
else
{
lean_object* v_reuseFailAlloc_4961_; 
v_reuseFailAlloc_4961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4961_, 0, v___x_4957_);
v___x_4959_ = v_reuseFailAlloc_4961_;
goto v_reusejp_4958_;
}
v_reusejp_4958_:
{
lean_object* v___x_4960_; 
v___x_4960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4960_, 0, v___x_4959_);
return v___x_4960_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed(lean_object* v_id_4963_, lean_object* v___x_4964_, lean_object* v___y_4965_, lean_object* v_x_4966_, lean_object* v___y_4967_){
_start:
{
lean_object* v_res_4968_; 
v_res_4968_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8(v_id_4963_, v___x_4964_, v___y_4965_, v_x_4966_);
lean_dec(v___y_4965_);
lean_dec(v_id_4963_);
return v_res_4968_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(lean_object* v_id_4969_, lean_object* v___f_4970_, lean_object* v___y_4971_){
_start:
{
lean_object* v___f_4973_; lean_object* v___x_4974_; lean_object* v___f_4975_; uint8_t v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; 
lean_inc_n(v___y_4971_, 2);
lean_inc(v_id_4969_);
v___f_4973_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__5___boxed), 5, 3);
lean_closure_set(v___f_4973_, 0, v_id_4969_);
lean_closure_set(v___f_4973_, 1, v___y_4971_);
lean_closure_set(v___f_4973_, 2, v___f_4970_);
v___x_4974_ = lean_unsigned_to_nat(0u);
v___f_4975_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_4975_, 0, v_id_4969_);
lean_closure_set(v___f_4975_, 1, v___x_4974_);
lean_closure_set(v___f_4975_, 2, v___y_4971_);
v___x_4976_ = 0;
v___x_4977_ = lean_st_ref_get(v___y_4971_);
v___x_4978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4978_, 0, v___x_4977_);
v___x_4979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4979_, 0, v___x_4978_);
v___x_4980_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4974_, v___x_4976_, v___x_4979_, v___f_4975_);
v___x_4981_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4974_, v___x_4976_, v___x_4980_, v___f_4973_);
return v___x_4981_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed(lean_object* v_id_4982_, lean_object* v___f_4983_, lean_object* v___y_4984_, lean_object* v___y_4985_){
_start:
{
lean_object* v_res_4986_; 
v_res_4986_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9(v_id_4982_, v___f_4983_, v___y_4984_);
lean_dec(v___y_4984_);
return v_res_4986_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(lean_object* v_ch_4989_){
_start:
{
lean_object* v_state_4990_; lean_object* v_id_4991_; lean_object* v___f_4992_; lean_object* v___f_4993_; lean_object* v___f_4994_; lean_object* v___f_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; 
v_state_4990_ = lean_ctor_get(v_ch_4989_, 0);
lean_inc_ref_n(v_state_4990_, 3);
v_id_4991_ = lean_ctor_get(v_ch_4989_, 1);
lean_inc_n(v_id_4991_, 2);
lean_dec_ref(v_ch_4989_);
v___f_4992_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__0));
v___f_4993_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_4993_, 0, v_state_4990_);
lean_closure_set(v___f_4993_, 1, v_id_4991_);
v___f_4994_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___closed__1));
v___f_4995_ = lean_alloc_closure((void*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__9___boxed), 4, 2);
lean_closure_set(v___f_4995_, 0, v_id_4991_);
lean_closure_set(v___f_4995_, 1, v___f_4994_);
v___x_4996_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4996_, 0, lean_box(0));
lean_closure_set(v___x_4996_, 1, lean_box(0));
lean_closure_set(v___x_4996_, 2, v_state_4990_);
lean_closure_set(v___x_4996_, 3, v___f_4995_);
v___x_4997_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__2___boxed), 5, 4);
lean_closure_set(v___x_4997_, 0, lean_box(0));
lean_closure_set(v___x_4997_, 1, lean_box(0));
lean_closure_set(v___x_4997_, 2, v_state_4990_);
lean_closure_set(v___x_4997_, 3, v___f_4992_);
v___x_4998_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4998_, 0, v___x_4996_);
lean_ctor_set(v___x_4998_, 1, v___f_4993_);
lean_ctor_set(v___x_4998_, 2, v___x_4997_);
return v___x_4998_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector(lean_object* v_00_u03b1_4999_, lean_object* v_ch_5000_){
_start:
{
lean_object* v___x_5001_; 
v___x_5001_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_5000_);
return v___x_5001_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(lean_object* v_00_u03b1_5002_, lean_object* v_receiverId_5003_, lean_object* v_a_5004_){
_start:
{
lean_object* v___x_5006_; 
v___x_5006_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___redArg(v_receiverId_5003_, v_a_5004_);
return v___x_5006_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0___boxed(lean_object* v_00_u03b1_5007_, lean_object* v_receiverId_5008_, lean_object* v_a_5009_, lean_object* v___y_5010_){
_start:
{
lean_object* v_res_5011_; 
v_res_5011_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0(v_00_u03b1_5007_, v_receiverId_5008_, v_a_5009_);
lean_dec(v_a_5009_);
return v_res_5011_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(lean_object* v_00_u03b1_5012_, lean_object* v_q_5013_, lean_object* v___y_5014_){
_start:
{
lean_object* v___x_5016_; 
v___x_5016_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___redArg(v_q_5013_, v___y_5014_);
return v___x_5016_;
}
}
LEAN_EXPORT lean_object* l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3___boxed(lean_object* v_00_u03b1_5017_, lean_object* v_q_5018_, lean_object* v___y_5019_, lean_object* v___y_5020_){
_start:
{
lean_object* v_res_5021_; 
v_res_5021_ = l_Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3(v_00_u03b1_5017_, v_q_5018_, v___y_5019_);
lean_dec(v___y_5019_);
return v_res_5021_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_5022_, lean_object* v_slot_5023_, lean_object* v_next_5024_, lean_object* v_a_5025_){
_start:
{
lean_object* v___x_5027_; 
v___x_5027_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___redArg(v_slot_5023_, v_next_5024_);
return v___x_5027_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b1_5028_, lean_object* v_slot_5029_, lean_object* v_next_5030_, lean_object* v_a_5031_, lean_object* v___y_5032_){
_start:
{
lean_object* v_res_5033_; 
v_res_5033_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getSlotValue___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__3(v_00_u03b1_5028_, v_slot_5029_, v_next_5030_, v_a_5031_);
lean_dec(v_a_5031_);
lean_dec(v_next_5030_);
lean_dec(v_slot_5029_);
return v_res_5033_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(lean_object* v_00_u03b1_5034_, lean_object* v_a_5035_){
_start:
{
lean_object* v___x_5037_; 
v___x_5037_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___redArg(v_a_5035_);
return v___x_5037_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4___boxed(lean_object* v_00_u03b1_5038_, lean_object* v_a_5039_, lean_object* v___y_5040_){
_start:
{
lean_object* v_res_5041_; 
v_res_5041_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_isEmpty___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0_spec__4(v_00_u03b1_5038_, v_a_5039_);
lean_dec(v_a_5039_);
return v_res_5041_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(lean_object* v_00_u03b1_5042_, lean_object* v_next_5043_, lean_object* v_a_5044_){
_start:
{
lean_object* v___x_5046_; 
v___x_5046_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___redArg(v_next_5043_, v_a_5044_);
return v___x_5046_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0___boxed(lean_object* v_00_u03b1_5047_, lean_object* v_next_5048_, lean_object* v_a_5049_, lean_object* v___y_5050_){
_start:
{
lean_object* v_res_5051_; 
v_res_5051_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_getValueByPosition___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv_x27___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__0_spec__0(v_00_u03b1_5047_, v_next_5048_, v_a_5049_);
lean_dec(v_a_5049_);
return v_res_5051_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(lean_object* v_00_u03b1_5052_, lean_object* v_x_5053_, lean_object* v_x_5054_, lean_object* v___y_5055_){
_start:
{
lean_object* v___x_5057_; 
v___x_5057_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___redArg(v_x_5053_, v_x_5054_);
return v___x_5057_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4___boxed(lean_object* v_00_u03b1_5058_, lean_object* v_x_5059_, lean_object* v_x_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_){
_start:
{
lean_object* v_res_5063_; 
v_res_5063_ = l_List_filterAuxM___at___00Std_Queue_filterM___at___00__private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector_spec__3_spec__4(v_00_u03b1_5058_, v_x_5059_, v_x_5060_, v___y_5061_);
lean_dec(v___y_5061_);
return v_res_5063_;
}
}
static lean_object* _init_l_Std_Broadcast_new___auto__1(void){
_start:
{
lean_object* v___x_5064_; 
v___x_5064_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_5064_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg(lean_object* v_capacity_5065_){
_start:
{
lean_object* v___x_5067_; 
v___x_5067_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5065_);
return v___x_5067_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___redArg___boxed(lean_object* v_capacity_5068_, lean_object* v_a_5069_){
_start:
{
lean_object* v_res_5070_; 
v_res_5070_ = l_Std_Broadcast_new___redArg(v_capacity_5068_);
return v_res_5070_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new(lean_object* v_00_u03b1_5071_, lean_object* v_capacity_5072_, lean_object* v_h_5073_){
_start:
{
lean_object* v___x_5075_; 
v___x_5075_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5072_);
return v___x_5075_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_new___boxed(lean_object* v_00_u03b1_5076_, lean_object* v_capacity_5077_, lean_object* v_h_5078_, lean_object* v_a_5079_){
_start:
{
lean_object* v_res_5080_; 
v_res_5080_ = l_Std_Broadcast_new(v_00_u03b1_5076_, v_capacity_5077_, v_h_5078_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg(lean_object* v_ch_5081_, lean_object* v_v_5082_){
_start:
{
lean_object* v___x_5084_; 
v___x_5084_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5081_, v_v_5082_);
return v___x_5084_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___redArg___boxed(lean_object* v_ch_5085_, lean_object* v_v_5086_, lean_object* v_a_5087_){
_start:
{
lean_object* v_res_5088_; 
v_res_5088_ = l_Std_Broadcast_trySend___redArg(v_ch_5085_, v_v_5086_);
return v_res_5088_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend(lean_object* v_00_u03b1_5089_, lean_object* v_ch_5090_, lean_object* v_v_5091_){
_start:
{
lean_object* v___x_5093_; 
v___x_5093_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5090_, v_v_5091_);
return v___x_5093_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_trySend___boxed(lean_object* v_00_u03b1_5094_, lean_object* v_ch_5095_, lean_object* v_v_5096_, lean_object* v_a_5097_){
_start:
{
lean_object* v_res_5098_; 
v_res_5098_ = l_Std_Broadcast_trySend(v_00_u03b1_5094_, v_ch_5095_, v_v_5096_);
return v_res_5098_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg(lean_object* v_ch_5099_){
_start:
{
lean_object* v___x_5101_; 
v___x_5101_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_ch_5099_);
if (lean_obj_tag(v___x_5101_) == 0)
{
lean_object* v_a_5102_; lean_object* v___x_5104_; uint8_t v_isShared_5105_; uint8_t v_isSharedCheck_5109_; 
v_a_5102_ = lean_ctor_get(v___x_5101_, 0);
v_isSharedCheck_5109_ = !lean_is_exclusive(v___x_5101_);
if (v_isSharedCheck_5109_ == 0)
{
v___x_5104_ = v___x_5101_;
v_isShared_5105_ = v_isSharedCheck_5109_;
goto v_resetjp_5103_;
}
else
{
lean_inc(v_a_5102_);
lean_dec(v___x_5101_);
v___x_5104_ = lean_box(0);
v_isShared_5105_ = v_isSharedCheck_5109_;
goto v_resetjp_5103_;
}
v_resetjp_5103_:
{
lean_object* v___x_5107_; 
if (v_isShared_5105_ == 0)
{
v___x_5107_ = v___x_5104_;
goto v_reusejp_5106_;
}
else
{
lean_object* v_reuseFailAlloc_5108_; 
v_reuseFailAlloc_5108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5108_, 0, v_a_5102_);
v___x_5107_ = v_reuseFailAlloc_5108_;
goto v_reusejp_5106_;
}
v_reusejp_5106_:
{
return v___x_5107_;
}
}
}
else
{
lean_object* v_a_5110_; lean_object* v___x_5112_; uint8_t v_isShared_5113_; uint8_t v_isSharedCheck_5117_; 
v_a_5110_ = lean_ctor_get(v___x_5101_, 0);
v_isSharedCheck_5117_ = !lean_is_exclusive(v___x_5101_);
if (v_isSharedCheck_5117_ == 0)
{
v___x_5112_ = v___x_5101_;
v_isShared_5113_ = v_isSharedCheck_5117_;
goto v_resetjp_5111_;
}
else
{
lean_inc(v_a_5110_);
lean_dec(v___x_5101_);
v___x_5112_ = lean_box(0);
v_isShared_5113_ = v_isSharedCheck_5117_;
goto v_resetjp_5111_;
}
v_resetjp_5111_:
{
lean_object* v___x_5115_; 
if (v_isShared_5113_ == 0)
{
v___x_5115_ = v___x_5112_;
goto v_reusejp_5114_;
}
else
{
lean_object* v_reuseFailAlloc_5116_; 
v_reuseFailAlloc_5116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5116_, 0, v_a_5110_);
v___x_5115_ = v_reuseFailAlloc_5116_;
goto v_reusejp_5114_;
}
v_reusejp_5114_:
{
return v___x_5115_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___redArg___boxed(lean_object* v_ch_5118_, lean_object* v_a_5119_){
_start:
{
lean_object* v_res_5120_; 
v_res_5120_ = l_Std_Broadcast_subscribe___redArg(v_ch_5118_);
return v_res_5120_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe(lean_object* v_00_u03b1_5121_, lean_object* v_ch_5122_){
_start:
{
lean_object* v___x_5124_; 
v___x_5124_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_subscribe___redArg(v_ch_5122_);
if (lean_obj_tag(v___x_5124_) == 0)
{
lean_object* v_a_5125_; lean_object* v___x_5127_; uint8_t v_isShared_5128_; uint8_t v_isSharedCheck_5132_; 
v_a_5125_ = lean_ctor_get(v___x_5124_, 0);
v_isSharedCheck_5132_ = !lean_is_exclusive(v___x_5124_);
if (v_isSharedCheck_5132_ == 0)
{
v___x_5127_ = v___x_5124_;
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
else
{
lean_inc(v_a_5125_);
lean_dec(v___x_5124_);
v___x_5127_ = lean_box(0);
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
v_resetjp_5126_:
{
lean_object* v___x_5130_; 
if (v_isShared_5128_ == 0)
{
v___x_5130_ = v___x_5127_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v_a_5125_);
v___x_5130_ = v_reuseFailAlloc_5131_;
goto v_reusejp_5129_;
}
v_reusejp_5129_:
{
return v___x_5130_;
}
}
}
else
{
lean_object* v_a_5133_; lean_object* v___x_5135_; uint8_t v_isShared_5136_; uint8_t v_isSharedCheck_5140_; 
v_a_5133_ = lean_ctor_get(v___x_5124_, 0);
v_isSharedCheck_5140_ = !lean_is_exclusive(v___x_5124_);
if (v_isSharedCheck_5140_ == 0)
{
v___x_5135_ = v___x_5124_;
v_isShared_5136_ = v_isSharedCheck_5140_;
goto v_resetjp_5134_;
}
else
{
lean_inc(v_a_5133_);
lean_dec(v___x_5124_);
v___x_5135_ = lean_box(0);
v_isShared_5136_ = v_isSharedCheck_5140_;
goto v_resetjp_5134_;
}
v_resetjp_5134_:
{
lean_object* v___x_5138_; 
if (v_isShared_5136_ == 0)
{
v___x_5138_ = v___x_5135_;
goto v_reusejp_5137_;
}
else
{
lean_object* v_reuseFailAlloc_5139_; 
v_reuseFailAlloc_5139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5139_, 0, v_a_5133_);
v___x_5138_ = v_reuseFailAlloc_5139_;
goto v_reusejp_5137_;
}
v_reusejp_5137_:
{
return v___x_5138_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_subscribe___boxed(lean_object* v_00_u03b1_5141_, lean_object* v_ch_5142_, lean_object* v_a_5143_){
_start:
{
lean_object* v_res_5144_; 
v_res_5144_ = l_Std_Broadcast_subscribe(v_00_u03b1_5141_, v_ch_5142_);
return v_res_5144_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg(lean_object* v_ch_5145_){
_start:
{
lean_object* v___x_5147_; 
v___x_5147_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_5145_);
if (lean_obj_tag(v___x_5147_) == 0)
{
lean_object* v_a_5148_; lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5155_; 
v_a_5148_ = lean_ctor_get(v___x_5147_, 0);
v_isSharedCheck_5155_ = !lean_is_exclusive(v___x_5147_);
if (v_isSharedCheck_5155_ == 0)
{
v___x_5150_ = v___x_5147_;
v_isShared_5151_ = v_isSharedCheck_5155_;
goto v_resetjp_5149_;
}
else
{
lean_inc(v_a_5148_);
lean_dec(v___x_5147_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5155_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
lean_object* v___x_5153_; 
if (v_isShared_5151_ == 0)
{
v___x_5153_ = v___x_5150_;
goto v_reusejp_5152_;
}
else
{
lean_object* v_reuseFailAlloc_5154_; 
v_reuseFailAlloc_5154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5154_, 0, v_a_5148_);
v___x_5153_ = v_reuseFailAlloc_5154_;
goto v_reusejp_5152_;
}
v_reusejp_5152_:
{
return v___x_5153_;
}
}
}
else
{
lean_object* v_a_5156_; lean_object* v___x_5158_; uint8_t v_isShared_5159_; uint8_t v_isSharedCheck_5173_; 
v_a_5156_ = lean_ctor_get(v___x_5147_, 0);
v_isSharedCheck_5173_ = !lean_is_exclusive(v___x_5147_);
if (v_isSharedCheck_5173_ == 0)
{
v___x_5158_ = v___x_5147_;
v_isShared_5159_ = v_isSharedCheck_5173_;
goto v_resetjp_5157_;
}
else
{
lean_inc(v_a_5156_);
lean_dec(v___x_5147_);
v___x_5158_ = lean_box(0);
v_isShared_5159_ = v_isSharedCheck_5173_;
goto v_resetjp_5157_;
}
v_resetjp_5157_:
{
uint8_t v___x_5160_; 
v___x_5160_ = lean_unbox(v_a_5156_);
lean_dec(v_a_5156_);
switch(v___x_5160_)
{
case 0:
{
lean_object* v___x_5161_; lean_object* v___x_5163_; 
v___x_5161_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_5159_ == 0)
{
lean_ctor_set(v___x_5158_, 0, v___x_5161_);
v___x_5163_ = v___x_5158_;
goto v_reusejp_5162_;
}
else
{
lean_object* v_reuseFailAlloc_5164_; 
v_reuseFailAlloc_5164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5164_, 0, v___x_5161_);
v___x_5163_ = v_reuseFailAlloc_5164_;
goto v_reusejp_5162_;
}
v_reusejp_5162_:
{
return v___x_5163_;
}
}
case 1:
{
lean_object* v___x_5165_; lean_object* v___x_5167_; 
v___x_5165_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_5159_ == 0)
{
lean_ctor_set(v___x_5158_, 0, v___x_5165_);
v___x_5167_ = v___x_5158_;
goto v_reusejp_5166_;
}
else
{
lean_object* v_reuseFailAlloc_5168_; 
v_reuseFailAlloc_5168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5168_, 0, v___x_5165_);
v___x_5167_ = v_reuseFailAlloc_5168_;
goto v_reusejp_5166_;
}
v_reusejp_5166_:
{
return v___x_5167_;
}
}
default: 
{
lean_object* v___x_5169_; lean_object* v___x_5171_; 
v___x_5169_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_5159_ == 0)
{
lean_ctor_set(v___x_5158_, 0, v___x_5169_);
v___x_5171_ = v___x_5158_;
goto v_reusejp_5170_;
}
else
{
lean_object* v_reuseFailAlloc_5172_; 
v_reuseFailAlloc_5172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5172_, 0, v___x_5169_);
v___x_5171_ = v_reuseFailAlloc_5172_;
goto v_reusejp_5170_;
}
v_reusejp_5170_:
{
return v___x_5171_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___redArg___boxed(lean_object* v_ch_5174_, lean_object* v_a_5175_){
_start:
{
lean_object* v_res_5176_; 
v_res_5176_ = l_Std_Broadcast_close___redArg(v_ch_5174_);
return v_res_5176_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close(lean_object* v_00_u03b1_5177_, lean_object* v_ch_5178_){
_start:
{
lean_object* v___x_5180_; 
v___x_5180_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_close___redArg(v_ch_5178_);
if (lean_obj_tag(v___x_5180_) == 0)
{
lean_object* v_a_5181_; lean_object* v___x_5183_; uint8_t v_isShared_5184_; uint8_t v_isSharedCheck_5188_; 
v_a_5181_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5188_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5188_ == 0)
{
v___x_5183_ = v___x_5180_;
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
else
{
lean_inc(v_a_5181_);
lean_dec(v___x_5180_);
v___x_5183_ = lean_box(0);
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
v_resetjp_5182_:
{
lean_object* v___x_5186_; 
if (v_isShared_5184_ == 0)
{
v___x_5186_ = v___x_5183_;
goto v_reusejp_5185_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v_a_5181_);
v___x_5186_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5185_;
}
v_reusejp_5185_:
{
return v___x_5186_;
}
}
}
else
{
lean_object* v_a_5189_; lean_object* v___x_5191_; uint8_t v_isShared_5192_; uint8_t v_isSharedCheck_5206_; 
v_a_5189_ = lean_ctor_get(v___x_5180_, 0);
v_isSharedCheck_5206_ = !lean_is_exclusive(v___x_5180_);
if (v_isSharedCheck_5206_ == 0)
{
v___x_5191_ = v___x_5180_;
v_isShared_5192_ = v_isSharedCheck_5206_;
goto v_resetjp_5190_;
}
else
{
lean_inc(v_a_5189_);
lean_dec(v___x_5180_);
v___x_5191_ = lean_box(0);
v_isShared_5192_ = v_isSharedCheck_5206_;
goto v_resetjp_5190_;
}
v_resetjp_5190_:
{
uint8_t v___x_5193_; 
v___x_5193_ = lean_unbox(v_a_5189_);
lean_dec(v_a_5189_);
switch(v___x_5193_)
{
case 0:
{
lean_object* v___x_5194_; lean_object* v___x_5196_; 
v___x_5194_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__0));
if (v_isShared_5192_ == 0)
{
lean_ctor_set(v___x_5191_, 0, v___x_5194_);
v___x_5196_ = v___x_5191_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5197_; 
v_reuseFailAlloc_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5197_, 0, v___x_5194_);
v___x_5196_ = v_reuseFailAlloc_5197_;
goto v_reusejp_5195_;
}
v_reusejp_5195_:
{
return v___x_5196_;
}
}
case 1:
{
lean_object* v___x_5198_; lean_object* v___x_5200_; 
v___x_5198_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__1));
if (v_isShared_5192_ == 0)
{
lean_ctor_set(v___x_5191_, 0, v___x_5198_);
v___x_5200_ = v___x_5191_;
goto v_reusejp_5199_;
}
else
{
lean_object* v_reuseFailAlloc_5201_; 
v_reuseFailAlloc_5201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5201_, 0, v___x_5198_);
v___x_5200_ = v_reuseFailAlloc_5201_;
goto v_reusejp_5199_;
}
v_reusejp_5199_:
{
return v___x_5200_;
}
}
default: 
{
lean_object* v___x_5202_; lean_object* v___x_5204_; 
v___x_5202_ = ((lean_object*)(l_Std_instMonadLiftBroadcastIO___lam__0___closed__2));
if (v_isShared_5192_ == 0)
{
lean_ctor_set(v___x_5191_, 0, v___x_5202_);
v___x_5204_ = v___x_5191_;
goto v_reusejp_5203_;
}
else
{
lean_object* v_reuseFailAlloc_5205_; 
v_reuseFailAlloc_5205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5205_, 0, v___x_5202_);
v___x_5204_ = v_reuseFailAlloc_5205_;
goto v_reusejp_5203_;
}
v_reusejp_5203_:
{
return v___x_5204_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_close___boxed(lean_object* v_00_u03b1_5207_, lean_object* v_ch_5208_, lean_object* v_a_5209_){
_start:
{
lean_object* v_res_5210_; 
v_res_5210_ = l_Std_Broadcast_close(v_00_u03b1_5207_, v_ch_5208_);
return v_res_5210_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0(lean_object* v_x_5211_){
_start:
{
if (lean_obj_tag(v_x_5211_) == 0)
{
lean_object* v_a_5213_; lean_object* v___x_5215_; uint8_t v_isShared_5216_; uint8_t v_isSharedCheck_5228_; 
v_a_5213_ = lean_ctor_get(v_x_5211_, 0);
v_isSharedCheck_5228_ = !lean_is_exclusive(v_x_5211_);
if (v_isSharedCheck_5228_ == 0)
{
v___x_5215_ = v_x_5211_;
v_isShared_5216_ = v_isSharedCheck_5228_;
goto v_resetjp_5214_;
}
else
{
lean_inc(v_a_5213_);
lean_dec(v_x_5211_);
v___x_5215_ = lean_box(0);
v_isShared_5216_ = v_isSharedCheck_5228_;
goto v_resetjp_5214_;
}
v_resetjp_5214_:
{
lean_object* v___y_5218_; uint8_t v___x_5224_; 
v___x_5224_ = lean_unbox(v_a_5213_);
lean_dec(v_a_5213_);
switch(v___x_5224_)
{
case 0:
{
lean_object* v___x_5225_; 
v___x_5225_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__0));
v___y_5218_ = v___x_5225_;
goto v___jp_5217_;
}
case 1:
{
lean_object* v___x_5226_; 
v___x_5226_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__1));
v___y_5218_ = v___x_5226_;
goto v___jp_5217_;
}
default: 
{
lean_object* v___x_5227_; 
v___x_5227_ = ((lean_object*)(l_Std_instToStringBroadcastError___lam__0___closed__2));
v___y_5218_ = v___x_5227_;
goto v___jp_5217_;
}
}
v___jp_5217_:
{
lean_object* v___x_5219_; lean_object* v___x_5221_; 
lean_inc_ref(v___y_5218_);
v___x_5219_ = lean_mk_io_user_error(v___y_5218_);
if (v_isShared_5216_ == 0)
{
lean_ctor_set(v___x_5215_, 0, v___x_5219_);
v___x_5221_ = v___x_5215_;
goto v_reusejp_5220_;
}
else
{
lean_object* v_reuseFailAlloc_5223_; 
v_reuseFailAlloc_5223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5223_, 0, v___x_5219_);
v___x_5221_ = v_reuseFailAlloc_5223_;
goto v_reusejp_5220_;
}
v_reusejp_5220_:
{
lean_object* v___x_5222_; 
v___x_5222_ = lean_task_pure(v___x_5221_);
return v___x_5222_;
}
}
}
}
else
{
lean_object* v_a_5229_; lean_object* v___x_5231_; uint8_t v_isShared_5232_; uint8_t v_isSharedCheck_5237_; 
v_a_5229_ = lean_ctor_get(v_x_5211_, 0);
v_isSharedCheck_5237_ = !lean_is_exclusive(v_x_5211_);
if (v_isSharedCheck_5237_ == 0)
{
v___x_5231_ = v_x_5211_;
v_isShared_5232_ = v_isSharedCheck_5237_;
goto v_resetjp_5230_;
}
else
{
lean_inc(v_a_5229_);
lean_dec(v_x_5211_);
v___x_5231_ = lean_box(0);
v_isShared_5232_ = v_isSharedCheck_5237_;
goto v_resetjp_5230_;
}
v_resetjp_5230_:
{
lean_object* v___x_5234_; 
if (v_isShared_5232_ == 0)
{
v___x_5234_ = v___x_5231_;
goto v_reusejp_5233_;
}
else
{
lean_object* v_reuseFailAlloc_5236_; 
v_reuseFailAlloc_5236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5236_, 0, v_a_5229_);
v___x_5234_ = v_reuseFailAlloc_5236_;
goto v_reusejp_5233_;
}
v_reusejp_5233_:
{
lean_object* v___x_5235_; 
v___x_5235_ = lean_task_pure(v___x_5234_);
return v___x_5235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___lam__0___boxed(lean_object* v_x_5238_, lean_object* v___y_5239_){
_start:
{
lean_object* v_res_5240_; 
v_res_5240_ = l_Std_Broadcast_send___redArg___lam__0(v_x_5238_);
return v_res_5240_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg(lean_object* v_ch_5242_, lean_object* v_v_5243_){
_start:
{
lean_object* v___f_5245_; lean_object* v___x_5246_; lean_object* v___x_5247_; uint8_t v___x_5248_; lean_object* v___x_5249_; 
v___f_5245_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5246_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5242_, v_v_5243_);
v___x_5247_ = lean_unsigned_to_nat(0u);
v___x_5248_ = 1;
v___x_5249_ = lean_io_bind_task(v___x_5246_, v___f_5245_, v___x_5247_, v___x_5248_);
return v___x_5249_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___redArg___boxed(lean_object* v_ch_5250_, lean_object* v_v_5251_, lean_object* v_a_5252_){
_start:
{
lean_object* v_res_5253_; 
v_res_5253_ = l_Std_Broadcast_send___redArg(v_ch_5250_, v_v_5251_);
return v_res_5253_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send(lean_object* v_00_u03b1_5254_, lean_object* v_ch_5255_, lean_object* v_v_5256_){
_start:
{
lean_object* v___f_5258_; lean_object* v___x_5259_; lean_object* v___x_5260_; uint8_t v___x_5261_; lean_object* v___x_5262_; 
v___f_5258_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5259_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5255_, v_v_5256_);
v___x_5260_ = lean_unsigned_to_nat(0u);
v___x_5261_ = 1;
v___x_5262_ = lean_io_bind_task(v___x_5259_, v___f_5258_, v___x_5260_, v___x_5261_);
return v___x_5262_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_send___boxed(lean_object* v_00_u03b1_5263_, lean_object* v_ch_5264_, lean_object* v_v_5265_, lean_object* v_a_5266_){
_start:
{
lean_object* v_res_5267_; 
v_res_5267_ = l_Std_Broadcast_send(v_00_u03b1_5263_, v_ch_5264_, v_v_5265_);
return v_res_5267_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg(lean_object* v_ch_5268_){
_start:
{
lean_object* v___x_5270_; 
v___x_5270_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5268_);
return v___x_5270_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_5271_, lean_object* v_a_5272_){
_start:
{
lean_object* v_res_5273_; 
v_res_5273_ = l_Std_Broadcast_Receiver_tryRecv___redArg(v_ch_5271_);
return v_res_5273_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv(lean_object* v_00_u03b1_5274_, lean_object* v_ch_5275_){
_start:
{
lean_object* v___x_5277_; 
v___x_5277_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5275_);
return v___x_5277_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_5278_, lean_object* v_ch_5279_, lean_object* v_a_5280_){
_start:
{
lean_object* v_res_5281_; 
v_res_5281_ = l_Std_Broadcast_Receiver_tryRecv(v_00_u03b1_5278_, v_ch_5279_);
return v_res_5281_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg(lean_object* v_ch_5282_){
_start:
{
lean_object* v___f_5284_; lean_object* v___f_5285_; lean_object* v___x_5286_; 
v___f_5284_ = lean_ctor_get(v_ch_5282_, 0);
lean_inc_ref(v___f_5284_);
v___f_5285_ = lean_ctor_get(v_ch_5282_, 1);
lean_inc(v___f_5285_);
lean_dec_ref(v_ch_5282_);
v___x_5286_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_5284_, v___f_5285_);
return v___x_5286_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___redArg___boxed(lean_object* v_ch_5287_, lean_object* v_a_5288_){
_start:
{
lean_object* v_res_5289_; 
v_res_5289_ = l_Std_Broadcast_Receiver_recv___redArg(v_ch_5287_);
return v_res_5289_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv(lean_object* v_00_u03b1_5290_, lean_object* v_inst_5291_, lean_object* v_ch_5292_){
_start:
{
lean_object* v___f_5294_; lean_object* v___f_5295_; lean_object* v___x_5296_; 
v___f_5294_ = lean_ctor_get(v_ch_5292_, 0);
lean_inc_ref(v___f_5294_);
v___f_5295_ = lean_ctor_get(v_ch_5292_, 1);
lean_inc(v___f_5295_);
lean_dec_ref(v_ch_5292_);
v___x_5296_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_5294_, v___f_5295_);
return v___x_5296_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recv___boxed(lean_object* v_00_u03b1_5297_, lean_object* v_inst_5298_, lean_object* v_ch_5299_, lean_object* v_a_5300_){
_start:
{
lean_object* v_res_5301_; 
v_res_5301_ = l_Std_Broadcast_Receiver_recv(v_00_u03b1_5297_, v_inst_5298_, v_ch_5299_);
lean_dec(v_inst_5298_);
return v_res_5301_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___redArg(lean_object* v_ch_5302_){
_start:
{
lean_object* v___x_5303_; 
v___x_5303_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_5302_);
return v___x_5303_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector(lean_object* v_00_u03b1_5304_, lean_object* v_inst_5305_, lean_object* v_ch_5306_){
_start:
{
lean_object* v___x_5307_; 
v___x_5307_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg(v_ch_5306_);
return v___x_5307_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_recvSelector___boxed(lean_object* v_00_u03b1_5308_, lean_object* v_inst_5309_, lean_object* v_ch_5310_){
_start:
{
lean_object* v_res_5311_; 
v_res_5311_ = l_Std_Broadcast_Receiver_recvSelector(v_00_u03b1_5308_, v_inst_5309_, v_ch_5310_);
lean_dec(v_inst_5309_);
return v_res_5311_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg(lean_object* v_ch_5312_){
_start:
{
lean_object* v___x_5314_; 
v___x_5314_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_ch_5312_);
return v___x_5314_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___redArg___boxed(lean_object* v_ch_5315_, lean_object* v_a_5316_){
_start:
{
lean_object* v_res_5317_; 
v_res_5317_ = l_Std_Broadcast_Receiver_unsubscribe___redArg(v_ch_5315_);
return v_res_5317_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe(lean_object* v_00_u03b1_5318_, lean_object* v_ch_5319_){
_start:
{
lean_object* v___x_5321_; 
v___x_5321_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_unsubscribe___redArg(v_ch_5319_);
return v___x_5321_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_unsubscribe___boxed(lean_object* v_00_u03b1_5322_, lean_object* v_ch_5323_, lean_object* v_a_5324_){
_start:
{
lean_object* v_res_5325_; 
v_res_5325_ = l_Std_Broadcast_Receiver_unsubscribe(v_00_u03b1_5322_, v_ch_5323_);
return v_res_5325_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg(lean_object* v_f_5326_, lean_object* v_ch_5327_, lean_object* v_prio_5328_){
_start:
{
lean_object* v___f_5330_; lean_object* v___f_5331_; lean_object* v___x_5332_; 
v___f_5330_ = lean_ctor_get(v_ch_5327_, 0);
lean_inc_ref(v___f_5330_);
v___f_5331_ = lean_ctor_get(v_ch_5327_, 1);
lean_inc(v___f_5331_);
lean_dec_ref(v_ch_5327_);
v___x_5332_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_forAsync___flat___redArg(v_f_5326_, v___f_5330_, v___f_5331_, v_prio_5328_);
return v___x_5332_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___redArg___boxed(lean_object* v_f_5333_, lean_object* v_ch_5334_, lean_object* v_prio_5335_, lean_object* v_a_5336_){
_start:
{
lean_object* v_res_5337_; 
v_res_5337_ = l_Std_Broadcast_Receiver_forAsync___redArg(v_f_5333_, v_ch_5334_, v_prio_5335_);
return v_res_5337_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync(lean_object* v_00_u03b1_5338_, lean_object* v_f_5339_, lean_object* v_ch_5340_, lean_object* v_prio_5341_){
_start:
{
lean_object* v___x_5343_; 
v___x_5343_ = l_Std_Broadcast_Receiver_forAsync___redArg(v_f_5339_, v_ch_5340_, v_prio_5341_);
return v___x_5343_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_forAsync___boxed(lean_object* v_00_u03b1_5344_, lean_object* v_f_5345_, lean_object* v_ch_5346_, lean_object* v_prio_5347_, lean_object* v_a_5348_){
_start:
{
lean_object* v_res_5349_; 
v_res_5349_ = l_Std_Broadcast_Receiver_forAsync(v_00_u03b1_5344_, v_f_5345_, v_ch_5346_, v_prio_5347_);
return v_res_5349_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg(){
_start:
{
lean_object* v___x_5356_; 
v___x_5356_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___closed__2));
return v___x_5356_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg___boxed(lean_object* v___dummy_5357_){
_start:
{
lean_object* v_res_5358_; 
v_res_5358_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
return v_res_5358_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5359_; 
v___x_5359_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___redArg();
return v___x_5359_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(lean_object* v_00_u03b1_5360_, lean_object* v_inst_5361_){
_start:
{
lean_object* v___x_5362_; 
v___x_5362_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___closed__0);
return v___x_5362_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited___boxed(lean_object* v_00_u03b1_5363_, lean_object* v_inst_5364_){
_start:
{
lean_object* v_res_5365_; 
v_res_5365_ = l_Std_Broadcast_Receiver_instAsyncStreamOptionOfInhabited(v_00_u03b1_5363_, v_inst_5364_);
lean_dec(v_inst_5364_);
return v_res_5365_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__0(lean_object* v_a_5366_){
_start:
{
lean_object* v___x_5367_; 
v___x_5367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5367_, 0, v_a_5366_);
return v___x_5367_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(lean_object* v___f_5368_, lean_object* v_x_5369_){
_start:
{
if (lean_obj_tag(v_x_5369_) == 0)
{
lean_object* v_a_5371_; lean_object* v___x_5373_; uint8_t v_isShared_5374_; uint8_t v_isSharedCheck_5379_; 
lean_dec_ref(v___f_5368_);
v_a_5371_ = lean_ctor_get(v_x_5369_, 0);
v_isSharedCheck_5379_ = !lean_is_exclusive(v_x_5369_);
if (v_isSharedCheck_5379_ == 0)
{
v___x_5373_ = v_x_5369_;
v_isShared_5374_ = v_isSharedCheck_5379_;
goto v_resetjp_5372_;
}
else
{
lean_inc(v_a_5371_);
lean_dec(v_x_5369_);
v___x_5373_ = lean_box(0);
v_isShared_5374_ = v_isSharedCheck_5379_;
goto v_resetjp_5372_;
}
v_resetjp_5372_:
{
lean_object* v___x_5376_; 
if (v_isShared_5374_ == 0)
{
v___x_5376_ = v___x_5373_;
goto v_reusejp_5375_;
}
else
{
lean_object* v_reuseFailAlloc_5378_; 
v_reuseFailAlloc_5378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5378_, 0, v_a_5371_);
v___x_5376_ = v_reuseFailAlloc_5378_;
goto v_reusejp_5375_;
}
v_reusejp_5375_:
{
lean_object* v___x_5377_; 
v___x_5377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5377_, 0, v___x_5376_);
return v___x_5377_;
}
}
}
else
{
lean_object* v_a_5380_; 
v_a_5380_ = lean_ctor_get(v_x_5369_, 0);
lean_inc(v_a_5380_);
lean_dec_ref_known(v_x_5369_, 1);
if (lean_obj_tag(v_a_5380_) == 0)
{
lean_object* v_a_5381_; lean_object* v___x_5383_; uint8_t v_isShared_5384_; uint8_t v_isSharedCheck_5389_; 
lean_dec_ref(v___f_5368_);
v_a_5381_ = lean_ctor_get(v_a_5380_, 0);
v_isSharedCheck_5389_ = !lean_is_exclusive(v_a_5380_);
if (v_isSharedCheck_5389_ == 0)
{
v___x_5383_ = v_a_5380_;
v_isShared_5384_ = v_isSharedCheck_5389_;
goto v_resetjp_5382_;
}
else
{
lean_inc(v_a_5381_);
lean_dec(v_a_5380_);
v___x_5383_ = lean_box(0);
v_isShared_5384_ = v_isSharedCheck_5389_;
goto v_resetjp_5382_;
}
v_resetjp_5382_:
{
lean_object* v___x_5386_; 
if (v_isShared_5384_ == 0)
{
v___x_5386_ = v___x_5383_;
goto v_reusejp_5385_;
}
else
{
lean_object* v_reuseFailAlloc_5388_; 
v_reuseFailAlloc_5388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5388_, 0, v_a_5381_);
v___x_5386_ = v_reuseFailAlloc_5388_;
goto v_reusejp_5385_;
}
v_reusejp_5385_:
{
lean_object* v___x_5387_; 
v___x_5387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5387_, 0, v___x_5386_);
return v___x_5387_;
}
}
}
else
{
lean_object* v_a_5390_; lean_object* v___x_5391_; uint8_t v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; 
v_a_5390_ = lean_ctor_get(v_a_5380_, 0);
lean_inc(v_a_5390_);
lean_dec_ref_known(v_a_5380_, 1);
v___x_5391_ = lean_unsigned_to_nat(0u);
v___x_5392_ = 1;
v___x_5393_ = lean_task_map(v___f_5368_, v_a_5390_, v___x_5391_, v___x_5392_);
v___x_5394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5394_, 0, v___x_5393_);
return v___x_5394_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1___boxed(lean_object* v___f_5395_, lean_object* v_x_5396_, lean_object* v___y_5397_){
_start:
{
lean_object* v_res_5398_; 
v_res_5398_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__1(v___f_5395_, v_x_5396_);
return v_res_5398_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(lean_object* v___f_5399_, lean_object* v_receiver_5400_){
_start:
{
lean_object* v___f_5402_; lean_object* v___f_5403_; lean_object* v___x_5404_; uint8_t v___x_5405_; lean_object* v___x_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; lean_object* v___x_5409_; lean_object* v___x_5410_; 
v___f_5402_ = lean_ctor_get(v_receiver_5400_, 0);
lean_inc_ref(v___f_5402_);
v___f_5403_ = lean_ctor_get(v_receiver_5400_, 1);
lean_inc(v___f_5403_);
lean_dec_ref(v_receiver_5400_);
v___x_5404_ = lean_unsigned_to_nat(0u);
v___x_5405_ = 0;
v___x_5406_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_5402_, v___f_5403_);
v___x_5407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5407_, 0, v___x_5406_);
v___x_5408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5408_, 0, v___x_5407_);
v___x_5409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5409_, 0, v___x_5408_);
v___x_5410_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5404_, v___x_5405_, v___x_5409_, v___f_5399_);
return v___x_5410_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2___boxed(lean_object* v___f_5411_, lean_object* v_receiver_5412_, lean_object* v___y_5413_){
_start:
{
lean_object* v_res_5414_; 
v_res_5414_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___lam__2(v___f_5411_, v_receiver_5412_);
return v_res_5414_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg(){
_start:
{
lean_object* v___f_5421_; 
v___f_5421_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___closed__2));
return v___f_5421_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg___boxed(lean_object* v___dummy_5422_){
_start:
{
lean_object* v_res_5423_; 
v_res_5423_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
return v_res_5423_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5424_; 
v___x_5424_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___redArg();
return v___x_5424_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(lean_object* v_00_u03b1_5425_, lean_object* v_inst_5426_){
_start:
{
lean_object* v___x_5427_; 
v___x_5427_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___closed__0);
return v___x_5427_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited___boxed(lean_object* v_00_u03b1_5428_, lean_object* v_inst_5429_){
_start:
{
lean_object* v_res_5430_; 
v_res_5430_ = l_Std_Broadcast_Receiver_instAsyncReadOptionOfInhabited(v_00_u03b1_5428_, v_inst_5429_);
lean_dec(v_inst_5429_);
return v_res_5430_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0(lean_object* v_x_5435_){
_start:
{
if (lean_obj_tag(v_x_5435_) == 0)
{
lean_object* v_a_5437_; lean_object* v___x_5439_; uint8_t v_isShared_5440_; uint8_t v_isSharedCheck_5445_; 
v_a_5437_ = lean_ctor_get(v_x_5435_, 0);
v_isSharedCheck_5445_ = !lean_is_exclusive(v_x_5435_);
if (v_isSharedCheck_5445_ == 0)
{
v___x_5439_ = v_x_5435_;
v_isShared_5440_ = v_isSharedCheck_5445_;
goto v_resetjp_5438_;
}
else
{
lean_inc(v_a_5437_);
lean_dec(v_x_5435_);
v___x_5439_ = lean_box(0);
v_isShared_5440_ = v_isSharedCheck_5445_;
goto v_resetjp_5438_;
}
v_resetjp_5438_:
{
lean_object* v___x_5442_; 
if (v_isShared_5440_ == 0)
{
v___x_5442_ = v___x_5439_;
goto v_reusejp_5441_;
}
else
{
lean_object* v_reuseFailAlloc_5444_; 
v_reuseFailAlloc_5444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5444_, 0, v_a_5437_);
v___x_5442_ = v_reuseFailAlloc_5444_;
goto v_reusejp_5441_;
}
v_reusejp_5441_:
{
lean_object* v___x_5443_; 
v___x_5443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5443_, 0, v___x_5442_);
return v___x_5443_;
}
}
}
else
{
lean_object* v_a_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; uint8_t v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5451_; 
v_a_5446_ = lean_ctor_get(v_x_5435_, 0);
lean_inc(v_a_5446_);
lean_dec_ref_known(v_x_5435_, 1);
v___x_5447_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___closed__1));
v___x_5448_ = lean_unsigned_to_nat(0u);
v___x_5449_ = 0;
v___x_5450_ = lean_task_map(v___x_5447_, v_a_5446_, v___x_5448_, v___x_5449_);
v___x_5451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5451_, 0, v___x_5450_);
return v___x_5451_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0___boxed(lean_object* v_x_5452_, lean_object* v___y_5453_){
_start:
{
lean_object* v_res_5454_; 
v_res_5454_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__0(v_x_5452_);
return v_res_5454_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(lean_object* v___f_5455_, lean_object* v___f_5456_, lean_object* v_receiver_5457_, lean_object* v_x_5458_){
_start:
{
lean_object* v___x_5460_; uint8_t v___x_5461_; lean_object* v___x_5462_; uint8_t v___x_5463_; lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; 
v___x_5460_ = lean_unsigned_to_nat(0u);
v___x_5461_ = 0;
v___x_5462_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_receiver_5457_, v_x_5458_);
v___x_5463_ = 1;
v___x_5464_ = lean_io_bind_task(v___x_5462_, v___f_5455_, v___x_5460_, v___x_5463_);
v___x_5465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5465_, 0, v___x_5464_);
v___x_5466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5466_, 0, v___x_5465_);
v___x_5467_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5460_, v___x_5461_, v___x_5466_, v___f_5456_);
return v___x_5467_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2___boxed(lean_object* v___f_5468_, lean_object* v___f_5469_, lean_object* v_receiver_5470_, lean_object* v_x_5471_, lean_object* v___y_5472_){
_start:
{
lean_object* v_res_5473_; 
v_res_5473_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__2(v___f_5468_, v___f_5469_, v_receiver_5470_, v_x_5471_);
return v_res_5473_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(lean_object* v_x_5474_){
_start:
{
lean_object* v___x_5476_; 
v___x_5476_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_5476_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1___boxed(lean_object* v_x_5477_, lean_object* v___y_5478_){
_start:
{
lean_object* v_res_5479_; 
v_res_5479_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__1(v_x_5477_);
lean_dec_ref(v_x_5477_);
return v_res_5479_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(lean_object* v___f_5480_, lean_object* v_socket_5481_, lean_object* v_x_5482_, lean_object* v___y_5483_){
_start:
{
lean_object* v___x_5485_; 
v___x_5485_ = lean_apply_3(v___f_5480_, v_socket_5481_, v___y_5483_, lean_box(0));
return v___x_5485_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed(lean_object* v___f_5486_, lean_object* v_socket_5487_, lean_object* v_x_5488_, lean_object* v___y_5489_, lean_object* v___y_5490_){
_start:
{
lean_object* v_res_5491_; 
v_res_5491_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3(v___f_5486_, v_socket_5487_, v_x_5488_, v___y_5489_);
return v_res_5491_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(lean_object* v___f_5492_, lean_object* v___x_5493_, lean_object* v_socket_5494_, lean_object* v_data_5495_){
_start:
{
lean_object* v___x_5497_; lean_object* v___x_5498_; lean_object* v___x_5499_; uint8_t v___x_5500_; 
v___x_5497_ = lean_unsigned_to_nat(0u);
v___x_5498_ = lean_array_get_size(v_data_5495_);
v___x_5499_ = lean_box(0);
v___x_5500_ = lean_nat_dec_lt(v___x_5497_, v___x_5498_);
if (v___x_5500_ == 0)
{
lean_object* v___x_5501_; 
lean_dec_ref(v_data_5495_);
lean_dec_ref(v_socket_5494_);
lean_dec_ref(v___x_5493_);
lean_dec_ref(v___f_5492_);
v___x_5501_ = ((lean_object*)(l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recvSelector___redArg___lam__0___closed__1));
return v___x_5501_;
}
else
{
lean_object* v___f_5502_; size_t v___x_5503_; size_t v___x_5504_; lean_object* v___x_869__overap_5505_; lean_object* v___x_5506_; 
v___f_5502_ = lean_alloc_closure((void*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__3___boxed), 5, 2);
lean_closure_set(v___f_5502_, 0, v___f_5492_);
lean_closure_set(v___f_5502_, 1, v_socket_5494_);
v___x_5503_ = ((size_t)0ULL);
v___x_5504_ = lean_usize_of_nat(v___x_5498_);
v___x_869__overap_5505_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_5493_, v___f_5502_, v_data_5495_, v___x_5503_, v___x_5504_, v___x_5499_);
v___x_5506_ = lean_apply_1(v___x_869__overap_5505_, lean_box(0));
return v___x_5506_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed(lean_object* v___f_5507_, lean_object* v___x_5508_, lean_object* v_socket_5509_, lean_object* v_data_5510_, lean_object* v___y_5511_){
_start:
{
lean_object* v_res_5512_; 
v_res_5512_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4(v___f_5507_, v___x_5508_, v_socket_5509_, v_data_5510_);
return v_res_5512_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3(void){
_start:
{
lean_object* v___x_5518_; 
v___x_5518_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_5518_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4(void){
_start:
{
lean_object* v___x_5519_; lean_object* v___f_5520_; lean_object* v___f_5521_; 
v___x_5519_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__3);
v___f_5520_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1));
v___f_5521_ = lean_alloc_closure((void*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___lam__4___boxed), 5, 2);
lean_closure_set(v___f_5521_, 0, v___f_5520_);
lean_closure_set(v___f_5521_, 1, v___x_5519_);
return v___f_5521_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5(void){
_start:
{
lean_object* v___f_5522_; lean_object* v___f_5523_; lean_object* v___f_5524_; lean_object* v___x_5525_; 
v___f_5522_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__2));
v___f_5523_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__4);
v___f_5524_ = ((lean_object*)(l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__1));
v___x_5525_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5525_, 0, v___f_5524_);
lean_ctor_set(v___x_5525_, 1, v___f_5523_);
lean_ctor_set(v___x_5525_, 2, v___f_5522_);
return v___x_5525_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg(){
_start:
{
lean_object* v___x_5527_; 
v___x_5527_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___closed__5);
return v___x_5527_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg___boxed(lean_object* v___dummy_5528_){
_start:
{
lean_object* v_res_5529_; 
v_res_5529_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
return v_res_5529_;
}
}
static lean_object* _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0(void){
_start:
{
lean_object* v___x_5530_; 
v___x_5530_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___redArg();
return v___x_5530_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(lean_object* v_00_u03b1_5531_, lean_object* v_inst_5532_){
_start:
{
lean_object* v___x_5533_; 
v___x_5533_ = lean_obj_once(&l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0, &l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0_once, _init_l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___closed__0);
return v___x_5533_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited___boxed(lean_object* v_00_u03b1_5534_, lean_object* v_inst_5535_){
_start:
{
lean_object* v_res_5536_; 
v_res_5536_ = l_Std_Broadcast_Receiver_instAsyncWriteOfInhabited(v_00_u03b1_5534_, v_inst_5535_);
lean_dec(v_inst_5535_);
return v_res_5536_;
}
}
static lean_object* _init_l_Std_Broadcast_Sync_new___auto__3(void){
_start:
{
lean_object* v___x_5537_; 
v___x_5537_ = lean_obj_once(&l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26, &l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26_once, _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1___closed__26);
return v___x_5537_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg(lean_object* v_capacity_5538_){
_start:
{
lean_object* v___x_5540_; 
v___x_5540_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5538_);
return v___x_5540_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___redArg___boxed(lean_object* v_capacity_5541_, lean_object* v_a_5542_){
_start:
{
lean_object* v_res_5543_; 
v_res_5543_ = l_Std_Broadcast_Sync_new___redArg(v_capacity_5541_);
return v_res_5543_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new(lean_object* v_00_u03b1_5544_, lean_object* v_capacity_5545_, lean_object* v_h_5546_){
_start:
{
lean_object* v___x_5548_; 
v___x_5548_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_new___redArg(v_capacity_5545_);
return v___x_5548_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_new___boxed(lean_object* v_00_u03b1_5549_, lean_object* v_capacity_5550_, lean_object* v_h_5551_, lean_object* v_a_5552_){
_start:
{
lean_object* v_res_5553_; 
v_res_5553_ = l_Std_Broadcast_Sync_new(v_00_u03b1_5549_, v_capacity_5550_, v_h_5551_);
return v_res_5553_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg(lean_object* v_ch_5554_, lean_object* v_v_5555_){
_start:
{
lean_object* v___x_5557_; 
v___x_5557_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5554_, v_v_5555_);
return v___x_5557_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___redArg___boxed(lean_object* v_ch_5558_, lean_object* v_v_5559_, lean_object* v_a_5560_){
_start:
{
lean_object* v_res_5561_; 
v_res_5561_ = l_Std_Broadcast_Sync_trySend___redArg(v_ch_5558_, v_v_5559_);
return v_res_5561_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend(lean_object* v_00_u03b1_5562_, lean_object* v_ch_5563_, lean_object* v_v_5564_){
_start:
{
lean_object* v___x_5566_; 
v___x_5566_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_trySend___redArg(v_ch_5563_, v_v_5564_);
return v___x_5566_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_trySend___boxed(lean_object* v_00_u03b1_5567_, lean_object* v_ch_5568_, lean_object* v_v_5569_, lean_object* v_a_5570_){
_start:
{
lean_object* v_res_5571_; 
v_res_5571_ = l_Std_Broadcast_Sync_trySend(v_00_u03b1_5567_, v_ch_5568_, v_v_5569_);
return v_res_5571_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg(lean_object* v_ch_5573_, lean_object* v_v_5574_){
_start:
{
lean_object* v___f_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; uint8_t v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; 
v___f_5576_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5577_ = ((lean_object*)(l_Std_Broadcast_Sync_send___redArg___closed__0));
v___x_5578_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5573_, v_v_5574_);
v___x_5579_ = lean_unsigned_to_nat(0u);
v___x_5580_ = 1;
v___x_5581_ = lean_io_bind_task(v___x_5578_, v___f_5576_, v___x_5579_, v___x_5580_);
v___x_5582_ = lean_io_wait(v___x_5581_);
v___x_5583_ = l_IO_ofExcept___redArg(v___x_5577_, v___x_5582_);
return v___x_5583_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___redArg___boxed(lean_object* v_ch_5584_, lean_object* v_v_5585_, lean_object* v_a_5586_){
_start:
{
lean_object* v_res_5587_; 
v_res_5587_ = l_Std_Broadcast_Sync_send___redArg(v_ch_5584_, v_v_5585_);
return v_res_5587_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send(lean_object* v_00_u03b1_5588_, lean_object* v_ch_5589_, lean_object* v_v_5590_){
_start:
{
lean_object* v___f_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; uint8_t v___x_5596_; lean_object* v___x_5597_; lean_object* v___x_5598_; lean_object* v___x_5599_; 
v___f_5592_ = ((lean_object*)(l_Std_Broadcast_send___redArg___closed__0));
v___x_5593_ = ((lean_object*)(l_Std_Broadcast_Sync_send___redArg___closed__0));
v___x_5594_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_send___redArg(v_ch_5589_, v_v_5590_);
v___x_5595_ = lean_unsigned_to_nat(0u);
v___x_5596_ = 1;
v___x_5597_ = lean_io_bind_task(v___x_5594_, v___f_5592_, v___x_5595_, v___x_5596_);
v___x_5598_ = lean_io_wait(v___x_5597_);
v___x_5599_ = l_IO_ofExcept___redArg(v___x_5593_, v___x_5598_);
return v___x_5599_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_send___boxed(lean_object* v_00_u03b1_5600_, lean_object* v_ch_5601_, lean_object* v_v_5602_, lean_object* v_a_5603_){
_start:
{
lean_object* v_res_5604_; 
v_res_5604_ = l_Std_Broadcast_Sync_send(v_00_u03b1_5600_, v_ch_5601_, v_v_5602_);
return v_res_5604_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(lean_object* v_ch_5605_){
_start:
{
lean_object* v___x_5607_; 
v___x_5607_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5605_);
return v___x_5607_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___redArg___boxed(lean_object* v_ch_5608_, lean_object* v_a_5609_){
_start:
{
lean_object* v_res_5610_; 
v_res_5610_ = l_Std_Broadcast_Sync_Receiver_tryRecv___redArg(v_ch_5608_);
return v_res_5610_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv(lean_object* v_00_u03b1_5611_, lean_object* v_ch_5612_){
_start:
{
lean_object* v___x_5614_; 
v___x_5614_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_tryRecv___redArg(v_ch_5612_);
return v___x_5614_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_tryRecv___boxed(lean_object* v_00_u03b1_5615_, lean_object* v_ch_5616_, lean_object* v_a_5617_){
_start:
{
lean_object* v_res_5618_; 
v_res_5618_ = l_Std_Broadcast_Sync_Receiver_tryRecv(v_00_u03b1_5615_, v_ch_5616_);
return v_res_5618_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg(lean_object* v_ch_5619_){
_start:
{
lean_object* v___f_5621_; lean_object* v___f_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; 
v___f_5621_ = lean_ctor_get(v_ch_5619_, 0);
lean_inc_ref(v___f_5621_);
v___f_5622_ = lean_ctor_get(v_ch_5619_, 1);
lean_inc(v___f_5622_);
lean_dec_ref(v_ch_5619_);
v___x_5623_ = l___private_Std_Sync_Broadcast_0__Std_Bounded_Receiver_recv___flat___redArg(v___f_5621_, v___f_5622_);
v___x_5624_ = lean_io_wait(v___x_5623_);
return v___x_5624_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___redArg___boxed(lean_object* v_ch_5625_, lean_object* v_a_5626_){
_start:
{
lean_object* v_res_5627_; 
v_res_5627_ = l_Std_Broadcast_Sync_Receiver_recv___redArg(v_ch_5625_);
return v_res_5627_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv(lean_object* v_00_u03b1_5628_, lean_object* v_inst_5629_, lean_object* v_ch_5630_){
_start:
{
lean_object* v___x_5632_; 
v___x_5632_ = l_Std_Broadcast_Sync_Receiver_recv___redArg(v_ch_5630_);
return v___x_5632_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_recv___boxed(lean_object* v_00_u03b1_5633_, lean_object* v_inst_5634_, lean_object* v_ch_5635_, lean_object* v_a_5636_){
_start:
{
lean_object* v_res_5637_; 
v_res_5637_ = l_Std_Broadcast_Sync_Receiver_recv(v_00_u03b1_5633_, v_inst_5634_, v_ch_5635_);
lean_dec(v_inst_5634_);
return v_res_5637_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__1(lean_object* v_toPure_5638_, lean_object* v_b_5639_, lean_object* v_f_5640_, lean_object* v_toBind_5641_, lean_object* v___f_5642_, lean_object* v_a_5643_){
_start:
{
if (lean_obj_tag(v_a_5643_) == 0)
{
lean_object* v___x_5644_; 
lean_dec(v___f_5642_);
lean_dec(v_toBind_5641_);
lean_dec(v_f_5640_);
v___x_5644_ = lean_apply_2(v_toPure_5638_, lean_box(0), v_b_5639_);
return v___x_5644_;
}
else
{
lean_object* v_val_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; 
lean_dec(v_toPure_5638_);
v_val_5645_ = lean_ctor_get(v_a_5643_, 0);
lean_inc(v_val_5645_);
lean_dec_ref_known(v_a_5643_, 1);
v___x_5646_ = lean_apply_2(v_f_5640_, v_val_5645_, v_b_5639_);
v___x_5647_ = lean_apply_4(v_toBind_5641_, lean_box(0), lean_box(0), v___x_5646_, v___f_5642_);
return v___x_5647_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__0(lean_object* v_toPure_5648_, lean_object* v_inst_5649_, lean_object* v_toFunctor_5650_, lean_object* v_toSeq_5651_, lean_object* v_toSeqLeft_5652_, lean_object* v_toSeqRight_5653_, lean_object* v_toBind_5654_, lean_object* v_inst_5655_, lean_object* v_ch_5656_, lean_object* v_f_5657_, lean_object* v_____do__lift_5658_){
_start:
{
if (lean_obj_tag(v_____do__lift_5658_) == 0)
{
lean_object* v_a_5659_; lean_object* v___x_5660_; 
lean_dec(v_f_5657_);
lean_dec_ref(v_ch_5656_);
lean_dec(v_inst_5655_);
lean_dec(v_toBind_5654_);
lean_dec(v_toSeqRight_5653_);
lean_dec(v_toSeqLeft_5652_);
lean_dec(v_toSeq_5651_);
lean_dec_ref(v_toFunctor_5650_);
lean_dec(v_inst_5649_);
v_a_5659_ = lean_ctor_get(v_____do__lift_5658_, 0);
lean_inc(v_a_5659_);
lean_dec_ref_known(v_____do__lift_5658_, 1);
v___x_5660_ = lean_apply_2(v_toPure_5648_, lean_box(0), v_a_5659_);
return v___x_5660_;
}
else
{
lean_object* v_a_5661_; lean_object* v___x_5662_; 
v_a_5661_ = lean_ctor_get(v_____do__lift_5658_, 0);
lean_inc(v_a_5661_);
lean_dec_ref_known(v_____do__lift_5658_, 1);
v___x_5662_ = l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(v_inst_5649_, v_toFunctor_5650_, v_toPure_5648_, v_toSeq_5651_, v_toSeqLeft_5652_, v_toSeqRight_5653_, v_toBind_5654_, v_inst_5655_, v_ch_5656_, v_f_5657_, v_a_5661_);
return v___x_5662_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(lean_object* v_inst_5663_, lean_object* v_toFunctor_5664_, lean_object* v_toPure_5665_, lean_object* v_toSeq_5666_, lean_object* v_toSeqLeft_5667_, lean_object* v_toSeqRight_5668_, lean_object* v_toBind_5669_, lean_object* v_inst_5670_, lean_object* v_ch_5671_, lean_object* v_f_5672_, lean_object* v_b_5673_){
_start:
{
lean_object* v___x_5674_; lean_object* v___x_5675_; lean_object* v___f_5676_; lean_object* v___f_5677_; lean_object* v___x_5678_; 
lean_inc_ref(v_ch_5671_);
lean_inc(v_inst_5663_);
v___x_5674_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_recv___boxed), 4, 3);
lean_closure_set(v___x_5674_, 0, lean_box(0));
lean_closure_set(v___x_5674_, 1, v_inst_5663_);
lean_closure_set(v___x_5674_, 2, v_ch_5671_);
lean_inc(v_inst_5670_);
v___x_5675_ = lean_apply_2(v_inst_5670_, lean_box(0), v___x_5674_);
lean_inc(v_f_5672_);
lean_inc_n(v_toBind_5669_, 2);
lean_inc(v_toPure_5665_);
v___f_5676_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_5676_, 0, v_toPure_5665_);
lean_closure_set(v___f_5676_, 1, v_inst_5663_);
lean_closure_set(v___f_5676_, 2, v_toFunctor_5664_);
lean_closure_set(v___f_5676_, 3, v_toSeq_5666_);
lean_closure_set(v___f_5676_, 4, v_toSeqLeft_5667_);
lean_closure_set(v___f_5676_, 5, v_toSeqRight_5668_);
lean_closure_set(v___f_5676_, 6, v_toBind_5669_);
lean_closure_set(v___f_5676_, 7, v_inst_5670_);
lean_closure_set(v___f_5676_, 8, v_ch_5671_);
lean_closure_set(v___f_5676_, 9, v_f_5672_);
v___f_5677_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_5677_, 0, v_toPure_5665_);
lean_closure_set(v___f_5677_, 1, v_b_5673_);
lean_closure_set(v___f_5677_, 2, v_f_5672_);
lean_closure_set(v___f_5677_, 3, v_toBind_5669_);
lean_closure_set(v___f_5677_, 4, v___f_5676_);
v___x_5678_ = lean_apply_4(v_toBind_5669_, lean_box(0), lean_box(0), v___x_5675_, v___f_5677_);
return v___x_5678_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn___flat(lean_object* v_00_u03b1_5679_, lean_object* v_m_5680_, lean_object* v_00_u03b2_5681_, lean_object* v_inst_5682_, lean_object* v_toFunctor_5683_, lean_object* v_toPure_5684_, lean_object* v_toSeq_5685_, lean_object* v_toSeqLeft_5686_, lean_object* v_toSeqRight_5687_, lean_object* v_toBind_5688_, lean_object* v_inst_5689_, lean_object* v_ch_5690_, lean_object* v_f_5691_, lean_object* v_b_5692_){
_start:
{
lean_object* v___x_5693_; 
v___x_5693_ = l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(v_inst_5682_, v_toFunctor_5683_, v_toPure_5684_, v_toSeq_5685_, v_toSeqLeft_5686_, v_toSeqRight_5687_, v_toBind_5688_, v_inst_5689_, v_ch_5690_, v_f_5691_, v_b_5692_);
return v___x_5693_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_forIn(lean_object* v_00_u03b1_5694_, lean_object* v_m_5695_, lean_object* v_00_u03b2_5696_, lean_object* v_inst_5697_, lean_object* v_inst_5698_, lean_object* v_inst_5699_, lean_object* v_ch_5700_, lean_object* v_f_5701_, lean_object* v_b_5702_){
_start:
{
lean_object* v___f_5703_; lean_object* v___f_5704_; lean_object* v___f_5705_; lean_object* v___f_5706_; lean_object* v___f_5707_; lean_object* v___f_5708_; lean_object* v___f_5709_; lean_object* v___x_5710_; 
v___f_5703_ = lean_ctor_get(v_inst_5698_, 0);
lean_inc_ref(v___f_5703_);
v___f_5704_ = lean_ctor_get(v_inst_5698_, 1);
lean_inc(v___f_5704_);
lean_dec_ref(v_inst_5698_);
v___f_5705_ = lean_ctor_get(v___f_5703_, 0);
lean_inc_ref(v___f_5705_);
v___f_5706_ = lean_ctor_get(v___f_5703_, 1);
lean_inc(v___f_5706_);
v___f_5707_ = lean_ctor_get(v___f_5703_, 2);
lean_inc(v___f_5707_);
v___f_5708_ = lean_ctor_get(v___f_5703_, 3);
lean_inc(v___f_5708_);
v___f_5709_ = lean_ctor_get(v___f_5703_, 4);
lean_inc(v___f_5709_);
lean_dec_ref(v___f_5703_);
v___x_5710_ = l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(v_inst_5697_, v___f_5705_, v___f_5706_, v___f_5707_, v___f_5708_, v___f_5709_, v___f_5704_, v_inst_5699_, v_ch_5700_, v_f_5701_, v_b_5702_);
return v___x_5710_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0(lean_object* v_inst_5711_, lean_object* v_inst_5712_, lean_object* v_inst_5713_, lean_object* v_00_u03b2_5714_, lean_object* v_ch_5715_, lean_object* v_b_5716_, lean_object* v_f_5717_){
_start:
{
lean_object* v___f_5718_; lean_object* v___f_5719_; lean_object* v___f_5720_; lean_object* v___f_5721_; lean_object* v___f_5722_; lean_object* v___f_5723_; lean_object* v___f_5724_; lean_object* v___x_5725_; 
v___f_5718_ = lean_ctor_get(v_inst_5711_, 0);
lean_inc_ref(v___f_5718_);
v___f_5719_ = lean_ctor_get(v_inst_5711_, 1);
lean_inc(v___f_5719_);
lean_dec_ref(v_inst_5711_);
v___f_5720_ = lean_ctor_get(v___f_5718_, 0);
lean_inc_ref(v___f_5720_);
v___f_5721_ = lean_ctor_get(v___f_5718_, 1);
lean_inc(v___f_5721_);
v___f_5722_ = lean_ctor_get(v___f_5718_, 2);
lean_inc(v___f_5722_);
v___f_5723_ = lean_ctor_get(v___f_5718_, 3);
lean_inc(v___f_5723_);
v___f_5724_ = lean_ctor_get(v___f_5718_, 4);
lean_inc(v___f_5724_);
lean_dec_ref(v___f_5718_);
v___x_5725_ = l_Std_Broadcast_Sync_Receiver_forIn___flat___redArg(v_inst_5712_, v___f_5720_, v___f_5721_, v___f_5722_, v___f_5723_, v___f_5724_, v___f_5719_, v_inst_5713_, v_ch_5715_, v_f_5717_, v_b_5716_);
return v___x_5725_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg(lean_object* v_inst_5726_, lean_object* v_inst_5727_, lean_object* v_inst_5728_){
_start:
{
lean_object* v___f_5729_; 
v___f_5729_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5729_, 0, v_inst_5727_);
lean_closure_set(v___f_5729_, 1, v_inst_5726_);
lean_closure_set(v___f_5729_, 2, v_inst_5728_);
return v___f_5729_;
}
}
LEAN_EXPORT lean_object* l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO(lean_object* v_00_u03b1_5730_, lean_object* v_m_5731_, lean_object* v_inst_5732_, lean_object* v_inst_5733_, lean_object* v_inst_5734_){
_start:
{
lean_object* v___f_5735_; 
v___f_5735_ = lean_alloc_closure((void*)(l_Std_Broadcast_Sync_Receiver_instForInOfInhabitedOfMonadOfMonadLiftTBaseIO___redArg___lam__0), 7, 3);
lean_closure_set(v___f_5735_, 0, v_inst_5733_);
lean_closure_set(v___f_5735_, 1, v_inst_5732_);
lean_closure_set(v___f_5735_, 2, v_inst_5734_);
return v___f_5735_;
}
}
lean_object* runtime_initialize_Std_Data(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_IO(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1 = _init_l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1();
lean_mark_persistent(l___private_Std_Sync_Broadcast_0__Std_Bounded_new___auto__1);
l_Std_Broadcast_new___auto__1 = _init_l_Std_Broadcast_new___auto__1();
lean_mark_persistent(l_Std_Broadcast_new___auto__1);
l_Std_Broadcast_Sync_new___auto__3 = _init_l_Std_Broadcast_Sync_new___auto__3();
lean_mark_persistent(l_Std_Broadcast_Sync_new___auto__3);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data(uint8_t builtin);
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
lean_object* initialize_Init_Data_Vector(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Async_IO(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Sync_Broadcast(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Broadcast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Sync_Broadcast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Sync_Broadcast(builtin);
}
#ifdef __cplusplus
}
#endif
