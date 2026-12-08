// Lean compiler output
// Module: Std.Http.Data.Body.Stream
// Imports: public import Std.Sync public import Std.Async public import Std.Http.Data.Request public import Std.Http.Data.Response public import Std.Http.Data.Chunk public import Std.Http.Data.Body.Basic public import Std.Http.Data.Body.Any public import Init.Data.ByteArray.Basic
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
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Response_Builder_body___redArg(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* l_ST_Prim_Ref_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
uint8_t l_ByteArray_isEmpty(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_IO_Promise_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
lean_object* l_Std_Async_BaseAsync_lift___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_Promise_new___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_pure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_Waiter_race___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Request_Builder_body___redArg(lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Any_ofBody(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Any_ofBody___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_add(uint64_t, uint64_t);
lean_object* l_Std_Http_Chunk_ofByteArray(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_normal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_normal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_select_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_select_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___closed__0_value;
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_clean_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_clean_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_failed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_failed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Body_instImpl___closed__0_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_Http_Body_instImpl___closed__0_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__0_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
static const lean_string_object l_Std_Http_Body_instImpl___closed__1_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Http"};
static const lean_object* l_Std_Http_Body_instImpl___closed__1_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__1_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
static const lean_string_object l_Std_Http_Body_instImpl___closed__2_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Body"};
static const lean_object* l_Std_Http_Body_instImpl___closed__2_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__2_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
static const lean_string_object l_Std_Http_Body_instImpl___closed__3_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Stream"};
static const lean_object* l_Std_Http_Body_instImpl___closed__3_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__3_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
static const lean_ctor_object l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Body_instImpl___closed__0_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_0),((lean_object*)&l_Std_Http_Body_instImpl___closed__1_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value),LEAN_SCALAR_PTR_LITERAL(62, 74, 245, 198, 196, 207, 141, 173)}};
static const lean_ctor_object l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_1),((lean_object*)&l_Std_Http_Body_instImpl___closed__2_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value),LEAN_SCALAR_PTR_LITERAL(80, 237, 62, 34, 135, 9, 103, 192)}};
static const lean_ctor_object l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value_aux_2),((lean_object*)&l_Std_Http_Body_instImpl___closed__3_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value),LEAN_SCALAR_PTR_LITERAL(35, 197, 133, 196, 74, 182, 137, 145)}};
static const lean_object* l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instImpl_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19_ = (const lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instTypeNameStream = (const lean_object*)&l_Std_Http_Body_instImpl___closed__4_00___x40_Std_Http_Data_Body_Stream_2871211244____hygCtx___hyg_19__value;
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_mkStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_mkStream___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_mkStream___closed__0 = (const lean_object*)&l_Std_Http_Body_mkStream___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_mkStream___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_Body_mkStream___closed__1 = (const lean_object*)&l_Std_Http_Body_mkStream___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream();
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_Promise_new___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_tryRecv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_tryRecv___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_tryRecv___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecv___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_tryRecv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_tryRecv___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_tryRecv___closed__0_value)} };
static const lean_object* l_Std_Http_Body_Stream_tryRecv___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecv___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_tryRecvBody___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_tryRecvBody___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_tryRecvBody___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_tryRecvBody___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_tryRecvBody___lam__3___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___closed__0_value)} };
static const lean_object* l_Std_Http_Body_Stream_tryRecvBody___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_tryRecvBody___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "the promise linked to the consumer was dropped"};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "only one blocked consumer is allowed"};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3;
static lean_once_cell_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__0_value;
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__0_value)} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_recv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_recv___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_recv___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_recv___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_close___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_close___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Body_Stream_close___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_close___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_closeIfAbandoned___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_closeIfAbandoned___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_closeIfAbandoned___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_closeIfAbandoned___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_isClosed___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__0_value;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__1;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__2;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_lift___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__3 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__3_value;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__4 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__4_value;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__4_value),((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__3_value)} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__5 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__5_value;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__6;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__7 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__7_value;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__8 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__8_value;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__4_value),((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__8_value)} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__9 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__9_value;
static const lean_closure_object l_Std_Http_Body_Stream_isClosed___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__9_value),((lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__3_value)} };
static const lean_object* l_Std_Http_Body_Stream_isClosed___closed__10 = (const lean_object*)&l_Std_Http_Body_Stream_isClosed___closed__10_value;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__11;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__12;
static lean_once_cell_t l_Std_Http_Body_Stream_isClosed___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_isClosed___closed__13;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_getKnownSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_getKnownSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_getKnownSize___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_getKnownSize___closed__0_value;
static lean_once_cell_t l_Std_Http_Body_Stream_getKnownSize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Body_Stream_getKnownSize___closed__1;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_recvSelector___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_recvSelector___lam__3___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_recvSelector___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_recvSelector___lam__3___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_recvSelector___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__6___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_recvSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_recvSelector___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_recvSelector___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_forIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn___redArg___lam__2, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Http_Body_Stream_forIn___redArg___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_forIn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_forIn_x27___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_forIn_x27___redArg___closed__1_value;
static const lean_closure_object l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_instNextChunkAsync___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_recv___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_instNextChunkAsync___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkAsync___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_Stream_instNextChunkAsync = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkAsync___closed__0_value;
static const lean_string_object l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "the read was cancelled before the body ended"};
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__2_value;
static const lean_ctor_object l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__2_value)}};
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__3 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__0_value),((lean_object*)&l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0_value),((lean_object*)&l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2_value)} };
static const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync = (const lean_object*)&l_Std_Http_Body_Stream_instNextChunkContextAsync___closed__1_value;
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "body exceeded maximum size of "};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " bytes"};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_drain___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_drain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "channel closed"};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__0_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__0_value;
static const lean_string_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "only one blocked producer is allowed"};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__2_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__2_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__3 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__3_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__3_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__4 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__4_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__4_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__5 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__5_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__6 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__6_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__6_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__7 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__7_value;
static const lean_ctor_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__7_value)}};
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__8 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__8_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__0_value;
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__1 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__1_value;
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__1_value)} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__2 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__2_value;
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__3, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__3 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_offer___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__2_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__5___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__5___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_offer___lam__5___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__5___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__5___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_offer___lam__5___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__5___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__5___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__4(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__6(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__9___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__9___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_offer___lam__9___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__9___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__9___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_offer___lam__9___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_offer___lam__9___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_offer___lam__9___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_offer___lam__9___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__12(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__13(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__14___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_offer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_offer___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_offer___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_offer___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_offer___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_offer___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_offer___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_offer___closed__1_value;
static const lean_closure_object l_Std_Http_Body_Stream_offer___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_offer___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_offer___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_offer___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_trySend___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__4___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__4___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_trySend___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_trySend___lam__4___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__4___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__4___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_trySend___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_trySend___lam__4___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__4___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__4___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__5(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__6(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_trySend___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_trySend___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__7___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__7___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_trySend___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__7___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__7___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_trySend___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_trySend___lam__7___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_trySend___lam__7___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___lam__7___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_trySend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_trySend___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_trySend___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_trySend___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___closed__0 = (const lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_hasInterest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_hasInterest___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_hasInterest___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_hasInterest___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__2_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__2_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__3 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__3_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__4 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__4_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__4_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__5 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__5_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__5_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___closed__6 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__0___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Body_Stream_interestSelector___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "only one blocked interest selector is allowed"};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__2_value;
static const lean_ctor_object l_Std_Http_Body_Stream_interestSelector___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__2_value)}};
static const lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___closed__3 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___lam__3___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__6___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_interestSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_interestSelector___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_interestSelector___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_interestSelector___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_interestSelector___lam__6___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_interestSelector___closed__0_value)} };
static const lean_object* l_Std_Http_Body_Stream_interestSelector___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_interestSelector___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector(lean_object*);
static const lean_string_object l_Std_Http_Body_Stream_closedSelector___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "only one blocked closed selector is allowed"};
static const lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_Stream_closedSelector___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__0_value)}};
static const lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__1_value;
static const lean_ctor_object l_Std_Http_Body_Stream_closedSelector___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__1_value)}};
static const lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___closed__2 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__2_value;
static const lean_ctor_object l_Std_Http_Body_Stream_closedSelector___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__2_value)}};
static const lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___closed__3 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_Stream_closedSelector___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_Stream_closedSelector___lam__3___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_Stream_closedSelector___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_closedSelector___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_Stream_closedSelector___closed__0 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___closed__0_value;
static const lean_closure_object l_Std_Http_Body_Stream_closedSelector___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_closedSelector___lam__4___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_closedSelector___closed__0_value)} };
static const lean_object* l_Std_Http_Body_Stream_closedSelector___closed__1 = (const lean_object*)&l_Std_Http_Body_Stream_closedSelector___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_stream___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_stream___lam__6___closed__0 = (const lean_object*)&l_Std_Http_Body_stream___lam__6___closed__0_value;
static const lean_closure_object l_Std_Http_Body_stream___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_stream___lam__5___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_stream___lam__6___closed__0_value)} };
static const lean_object* l_Std_Http_Body_stream___lam__6___closed__1 = (const lean_object*)&l_Std_Http_Body_stream___lam__6___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_Body_empty___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Body_empty___lam__2___closed__0 = (const lean_object*)&l_Std_Http_Body_empty___lam__2___closed__0_value;
static const lean_ctor_object l_Std_Http_Body_empty___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Body_empty___lam__2___closed__0_value)}};
static const lean_object* l_Std_Http_Body_empty___lam__2___closed__1 = (const lean_object*)&l_Std_Http_Body_empty___lam__2___closed__1_value;
static const lean_closure_object l_Std_Http_Body_empty___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_stream___lam__5___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_empty___lam__2___closed__1_value)} };
static const lean_object* l_Std_Http_Body_empty___lam__2___closed__2 = (const lean_object*)&l_Std_Http_Body_empty___lam__2___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_empty___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_empty___closed__0 = (const lean_object*)&l_Std_Http_Body_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_empty();
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___boxed(lean_object*);
static const lean_closure_object l_Std_Http_Body_instForInAsyncStreamChunk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instForInAsyncStreamChunk___closed__0 = (const lean_object*)&l_Std_Http_Body_instForInAsyncStreamChunk___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instForInAsyncStreamChunk = (const lean_object*)&l_Std_Http_Body_instForInAsyncStreamChunk___closed__0_value;
static const lean_closure_object l_Std_Http_Body_instForInContextAsyncStreamChunk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_forIn_x27___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instForInContextAsyncStreamChunk___closed__0 = (const lean_object*)&l_Std_Http_Body_instForInContextAsyncStreamChunk___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instForInContextAsyncStreamChunk = (const lean_object*)&l_Std_Http_Body_instForInContextAsyncStreamChunk___closed__0_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_close___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__0 = (const lean_object*)&l_Std_Http_Body_instStream___closed__0_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_isClosed___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__1 = (const lean_object*)&l_Std_Http_Body_instStream___closed__1_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_recvSelector, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__2 = (const lean_object*)&l_Std_Http_Body_instStream___closed__2_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_tryRecvBody___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__3 = (const lean_object*)&l_Std_Http_Body_instStream___closed__3_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_getKnownSize___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__4 = (const lean_object*)&l_Std_Http_Body_instStream___closed__4_value;
static const lean_closure_object l_Std_Http_Body_instStream___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Stream_setKnownSize___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Body_instStream___closed__5 = (const lean_object*)&l_Std_Http_Body_instStream___closed__5_value;
static const lean_ctor_object l_Std_Http_Body_instStream___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Body_Stream_instNextChunkAsync___closed__0_value),((lean_object*)&l_Std_Http_Body_instStream___closed__0_value),((lean_object*)&l_Std_Http_Body_instStream___closed__1_value),((lean_object*)&l_Std_Http_Body_instStream___closed__2_value),((lean_object*)&l_Std_Http_Body_instStream___closed__3_value),((lean_object*)&l_Std_Http_Body_instStream___closed__4_value),((lean_object*)&l_Std_Http_Body_instStream___closed__5_value)}};
static const lean_object* l_Std_Http_Body_instStream___closed__6 = (const lean_object*)&l_Std_Http_Body_instStream___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instStream = (const lean_object*)&l_Std_Http_Body_instStream___closed__6_value;
static const lean_closure_object l_Std_Http_Body_instCoeStreamAny___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_Any_ofBody, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Body_instStream___closed__6_value)} };
static const lean_object* l_Std_Http_Body_instCoeStreamAny___closed__0 = (const lean_object*)&l_Std_Http_Body_instCoeStreamAny___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instCoeStreamAny = (const lean_object*)&l_Std_Http_Body_instCoeStreamAny___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeResponseStreamAny___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_instCoeResponseStreamAny___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_instCoeResponseStreamAny___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_instStream___closed__6_value)} };
static const lean_object* l_Std_Http_Body_instCoeResponseStreamAny___closed__0 = (const lean_object*)&l_Std_Http_Body_instCoeResponseStreamAny___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instCoeResponseStreamAny = (const lean_object*)&l_Std_Http_Body_instCoeResponseStreamAny___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_instStream___closed__6_value)} };
static const lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__0 = (const lean_object*)&l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__0_value;
static const lean_closure_object l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__0_value)} };
static const lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__1 = (const lean_object*)&l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny = (const lean_object*)&l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___closed__0_value)} };
static const lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___closed__0 = (const lean_object*)&l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny = (const lean_object*)&l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_promise_7_; lean_object* v___x_8_; 
v_promise_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_promise_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_promise_7_);
return v___x_8_;
}
else
{
lean_object* v_finished_9_; lean_object* v___x_10_; 
v_finished_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_finished_9_);
lean_dec_ref_known(v_t_5_, 1);
v___x_10_ = lean_apply_1(v_k_6_, v_finished_9_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, lean_object* v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(v_t_13_, v_k_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___boxed(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim(v_motive_17_, v_ctorIdx_18_, v_t_19_, v_h_20_, v_k_21_);
lean_dec(v_ctorIdx_18_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_normal_elim___redArg(lean_object* v_t_23_, lean_object* v_normal_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(v_t_23_, v_normal_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_normal_elim(lean_object* v_motive_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_normal_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(v_t_27_, v_normal_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_select_elim___redArg(lean_object* v_t_31_, lean_object* v_select_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(v_t_31_, v_select_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_select_elim(lean_object* v_motive_34_, lean_object* v_t_35_, lean_object* v_h_36_, lean_object* v_select_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_ctorElim___redArg(v_t_35_, v_select_37_);
return v___x_38_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0(lean_object* v_x_39_, lean_object* v_w_40_, lean_object* v_lose_41_){
_start:
{
lean_object* v_finished_43_; lean_object* v_promise_44_; lean_object* v___x_45_; uint8_t v___y_47_; uint8_t v___x_54_; 
v_finished_43_ = lean_ctor_get(v_w_40_, 0);
v_promise_44_ = lean_ctor_get(v_w_40_, 1);
v___x_45_ = lean_st_ref_take(v_finished_43_);
v___x_54_ = lean_unbox(v___x_45_);
lean_dec(v___x_45_);
if (v___x_54_ == 0)
{
uint8_t v___x_55_; 
v___x_55_ = 1;
v___y_47_ = v___x_55_;
goto v___jp_46_;
}
else
{
uint8_t v___x_56_; 
v___x_56_ = 0;
v___y_47_ = v___x_56_;
goto v___jp_46_;
}
v___jp_46_:
{
uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_48_ = 1;
v___x_49_ = lean_box(v___x_48_);
v___x_50_ = lean_st_ref_put(v_finished_43_, v___x_49_);
if (v___y_47_ == 0)
{
lean_object* v___x_51_; uint8_t v___x_52_; 
lean_dec_ref(v_x_39_);
v___x_51_ = lean_apply_1(v_lose_41_, lean_box(0));
v___x_52_ = lean_unbox(v___x_51_);
return v___x_52_;
}
else
{
lean_object* v___x_53_; 
lean_dec_ref(v_lose_41_);
v___x_53_ = lean_io_promise_resolve(v_x_39_, v_promise_44_);
return v___y_47_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0___boxed(lean_object* v_x_57_, lean_object* v_w_58_, lean_object* v_lose_59_, lean_object* v___y_60_){
_start:
{
uint8_t v_res_61_; lean_object* v_r_62_; 
v_res_61_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0(v_x_57_, v_w_58_, v_lose_59_);
lean_dec_ref(v_w_58_);
v_r_62_ = lean_box(v_res_61_);
return v_r_62_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0(uint8_t v___x_63_){
_start:
{
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0___boxed(lean_object* v___x_65_, lean_object* v___y_66_){
_start:
{
uint8_t v___x_312__boxed_67_; uint8_t v_res_68_; lean_object* v_r_69_; 
v___x_312__boxed_67_ = lean_unbox(v___x_65_);
v_res_68_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___lam__0(v___x_312__boxed_67_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(lean_object* v_c_73_, lean_object* v_x_74_){
_start:
{
if (lean_obj_tag(v_c_73_) == 0)
{
lean_object* v_promise_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v_promise_76_ = lean_ctor_get(v_c_73_, 0);
v___x_77_ = lean_io_promise_resolve(v_x_74_, v_promise_76_);
v___x_78_ = 1;
return v___x_78_;
}
else
{
lean_object* v_finished_79_; lean_object* v_lose_80_; uint8_t v___x_81_; 
v_finished_79_ = lean_ctor_get(v_c_73_, 0);
v_lose_80_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___closed__0));
v___x_81_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve_spec__0(v_x_74_, v_finished_79_, v_lose_80_);
return v___x_81_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___boxed(lean_object* v_c_82_, lean_object* v_x_83_, lean_object* v_a_84_){
_start:
{
uint8_t v_res_85_; lean_object* v_r_86_; 
v_res_85_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_c_82_, v_x_83_);
lean_dec_ref(v_c_82_);
v_r_86_ = lean_box(v_res_85_);
return v_r_86_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0(lean_object* v_as_87_, size_t v_i_88_, size_t v_stop_89_, lean_object* v_b_90_){
_start:
{
uint8_t v___x_91_; 
v___x_91_ = lean_usize_dec_eq(v_i_88_, v_stop_89_);
if (v___x_91_ == 0)
{
size_t v___x_92_; size_t v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_92_ = ((size_t)1ULL);
v___x_93_ = lean_usize_sub(v_i_88_, v___x_92_);
v___x_94_ = lean_array_uget_borrowed(v_as_87_, v___x_93_);
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = lean_byte_array_size(v_b_90_);
v___x_97_ = lean_byte_array_size(v___x_94_);
v___x_98_ = lean_byte_array_copy_slice(v___x_94_, v___x_95_, v_b_90_, v___x_96_, v___x_97_, v___x_91_);
v_i_88_ = v___x_93_;
v_b_90_ = v___x_98_;
goto _start;
}
else
{
return v_b_90_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0___boxed(lean_object* v_as_100_, lean_object* v_i_101_, lean_object* v_stop_102_, lean_object* v_b_103_){
_start:
{
size_t v_i_boxed_104_; size_t v_stop_boxed_105_; lean_object* v_res_106_; 
v_i_boxed_104_ = lean_unbox_usize(v_i_101_);
lean_dec(v_i_101_);
v_stop_boxed_105_ = lean_unbox_usize(v_stop_102_);
lean_dec(v_stop_102_);
v_res_106_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0(v_as_100_, v_i_boxed_104_, v_stop_boxed_105_, v_b_103_);
lean_dec_ref(v_as_100_);
return v_res_106_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0(lean_object* v_init_107_, lean_object* v_l_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v___x_109_ = lean_array_mk(v_l_108_);
v___x_110_ = lean_array_get_size(v___x_109_);
v___x_111_ = lean_unsigned_to_nat(0u);
v___x_112_ = lean_nat_dec_lt(v___x_111_, v___x_110_);
if (v___x_112_ == 0)
{
lean_dec_ref(v___x_109_);
return v_init_107_;
}
else
{
size_t v___x_113_; size_t v___x_114_; lean_object* v___x_115_; 
v___x_113_ = lean_usize_of_nat(v___x_110_);
v___x_114_ = ((size_t)0ULL);
v___x_115_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0_spec__0(v___x_109_, v___x_113_, v___x_114_, v_init_107_);
lean_dec_ref(v___x_109_);
return v___x_115_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces(lean_object* v_pieces_116_, lean_object* v_size_117_){
_start:
{
if (lean_obj_tag(v_pieces_116_) == 1)
{
lean_object* v_tail_121_; 
v_tail_121_ = lean_ctor_get(v_pieces_116_, 1);
if (lean_obj_tag(v_tail_121_) == 0)
{
lean_object* v_head_122_; 
v_head_122_ = lean_ctor_get(v_pieces_116_, 0);
lean_inc(v_head_122_);
lean_dec_ref_known(v_pieces_116_, 2);
return v_head_122_;
}
else
{
goto v___jp_118_;
}
}
else
{
goto v___jp_118_;
}
v___jp_118_:
{
lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_119_ = lean_mk_empty_byte_array(v_size_117_);
v___x_120_ = l_List_foldrTR___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces_spec__0(v___x_119_, v_pieces_116_);
return v___x_120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces___boxed(lean_object* v_pieces_123_, lean_object* v_size_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces(v_pieces_123_, v_size_124_);
lean_dec(v_size_124_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_push(lean_object* v_pending_126_, lean_object* v_chunk_127_){
_start:
{
if (lean_obj_tag(v_pending_126_) == 0)
{
lean_object* v_data_128_; lean_object* v_extensions_129_; lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_139_; 
v_data_128_ = lean_ctor_get(v_chunk_127_, 0);
v_extensions_129_ = lean_ctor_get(v_chunk_127_, 1);
v_isSharedCheck_139_ = !lean_is_exclusive(v_chunk_127_);
if (v_isSharedCheck_139_ == 0)
{
v___x_131_ = v_chunk_127_;
v_isShared_132_ = v_isSharedCheck_139_;
goto v_resetjp_130_;
}
else
{
lean_inc(v_extensions_129_);
lean_inc(v_data_128_);
lean_dec(v_chunk_127_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_139_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_133_; lean_object* v___x_135_; 
v___x_133_ = lean_box(0);
lean_inc_ref(v_data_128_);
if (v_isShared_132_ == 0)
{
lean_ctor_set_tag(v___x_131_, 1);
lean_ctor_set(v___x_131_, 1, v___x_133_);
v___x_135_ = v___x_131_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_data_128_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v___x_133_);
v___x_135_ = v_reuseFailAlloc_138_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_136_ = lean_byte_array_size(v_data_128_);
lean_dec_ref(v_data_128_);
v___x_137_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_137_, 0, v___x_135_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
lean_ctor_set(v___x_137_, 2, v_extensions_129_);
return v___x_137_;
}
}
}
else
{
lean_object* v_val_140_; lean_object* v_data_141_; lean_object* v_extensions_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_167_; 
v_val_140_ = lean_ctor_get(v_pending_126_, 0);
lean_inc(v_val_140_);
lean_dec_ref_known(v_pending_126_, 1);
v_data_141_ = lean_ctor_get(v_chunk_127_, 0);
v_extensions_142_ = lean_ctor_get(v_chunk_127_, 1);
v_isSharedCheck_167_ = !lean_is_exclusive(v_chunk_127_);
if (v_isSharedCheck_167_ == 0)
{
v___x_144_ = v_chunk_127_;
v_isShared_145_ = v_isSharedCheck_167_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_extensions_142_);
lean_inc(v_data_141_);
lean_dec(v_chunk_127_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_167_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v_pieces_146_; lean_object* v_size_147_; lean_object* v_extensions_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_166_; 
v_pieces_146_ = lean_ctor_get(v_val_140_, 0);
v_size_147_ = lean_ctor_get(v_val_140_, 1);
v_extensions_148_ = lean_ctor_get(v_val_140_, 2);
v_isSharedCheck_166_ = !lean_is_exclusive(v_val_140_);
if (v_isSharedCheck_166_ == 0)
{
v___x_150_ = v_val_140_;
v_isShared_151_ = v_isSharedCheck_166_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_extensions_148_);
lean_inc(v_size_147_);
lean_inc(v_pieces_146_);
lean_dec(v_val_140_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_166_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
lean_inc_ref(v_data_141_);
if (v_isShared_145_ == 0)
{
lean_ctor_set_tag(v___x_144_, 1);
lean_ctor_set(v___x_144_, 1, v_pieces_146_);
v___x_153_ = v___x_144_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v_data_141_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v_pieces_146_);
v___x_153_ = v_reuseFailAlloc_165_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_154_ = lean_byte_array_size(v_data_141_);
lean_dec_ref(v_data_141_);
v___x_155_ = lean_nat_add(v_size_147_, v___x_154_);
lean_dec(v_size_147_);
v___x_156_ = lean_array_get_size(v_extensions_148_);
v___x_157_ = lean_unsigned_to_nat(0u);
v___x_158_ = lean_nat_dec_eq(v___x_156_, v___x_157_);
if (v___x_158_ == 0)
{
lean_object* v___x_160_; 
lean_dec_ref(v_extensions_142_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v___x_155_);
lean_ctor_set(v___x_150_, 0, v___x_153_);
v___x_160_ = v___x_150_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_153_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_155_);
lean_ctor_set(v_reuseFailAlloc_161_, 2, v_extensions_148_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
return v___x_160_;
}
}
else
{
lean_object* v___x_163_; 
lean_dec_ref(v_extensions_148_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 2, v_extensions_142_);
lean_ctor_set(v___x_150_, 1, v___x_155_);
lean_ctor_set(v___x_150_, 0, v___x_153_);
v___x_163_ = v___x_150_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v___x_153_);
lean_ctor_set(v_reuseFailAlloc_164_, 1, v___x_155_);
lean_ctor_set(v_reuseFailAlloc_164_, 2, v_extensions_142_);
v___x_163_ = v_reuseFailAlloc_164_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
return v___x_163_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(lean_object* v_pending_168_){
_start:
{
lean_object* v_pieces_169_; lean_object* v_size_170_; lean_object* v_extensions_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v_pieces_169_ = lean_ctor_get(v_pending_168_, 0);
lean_inc(v_pieces_169_);
v_size_170_ = lean_ctor_get(v_pending_168_, 1);
lean_inc(v_size_170_);
v_extensions_171_ = lean_ctor_get(v_pending_168_, 2);
lean_inc_ref(v_extensions_171_);
lean_dec_ref(v_pending_168_);
v___x_172_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces(v_pieces_169_, v_size_170_);
lean_dec(v_size_170_);
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
lean_ctor_set(v___x_173_, 1, v_extensions_171_);
return v___x_173_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0(uint8_t v_x_174_, lean_object* v_w_175_, lean_object* v_lose_176_){
_start:
{
lean_object* v_finished_178_; lean_object* v_promise_179_; lean_object* v___x_180_; uint8_t v___y_182_; uint8_t v___x_191_; 
v_finished_178_ = lean_ctor_get(v_w_175_, 0);
v_promise_179_ = lean_ctor_get(v_w_175_, 1);
v___x_180_ = lean_st_ref_take(v_finished_178_);
v___x_191_ = lean_unbox(v___x_180_);
lean_dec(v___x_180_);
if (v___x_191_ == 0)
{
uint8_t v___x_192_; 
v___x_192_ = 1;
v___y_182_ = v___x_192_;
goto v___jp_181_;
}
else
{
uint8_t v___x_193_; 
v___x_193_ = 0;
v___y_182_ = v___x_193_;
goto v___jp_181_;
}
v___jp_181_:
{
uint8_t v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = 1;
v___x_184_ = lean_box(v___x_183_);
v___x_185_ = lean_st_ref_put(v_finished_178_, v___x_184_);
if (v___y_182_ == 0)
{
lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_186_ = lean_apply_1(v_lose_176_, lean_box(0));
v___x_187_ = lean_unbox(v___x_186_);
return v___x_187_;
}
else
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
lean_dec_ref(v_lose_176_);
v___x_188_ = lean_box(v_x_174_);
v___x_189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_189_, 0, v___x_188_);
v___x_190_ = lean_io_promise_resolve(v___x_189_, v_promise_179_);
return v___y_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0___boxed(lean_object* v_x_194_, lean_object* v_w_195_, lean_object* v_lose_196_, lean_object* v___y_197_){
_start:
{
uint8_t v_x_boxed_198_; uint8_t v_res_199_; lean_object* v_r_200_; 
v_x_boxed_198_ = lean_unbox(v_x_194_);
v_res_199_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0(v_x_boxed_198_, v_w_195_, v_lose_196_);
lean_dec_ref(v_w_195_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(lean_object* v_waiter_201_, uint8_t v_x_202_){
_start:
{
lean_object* v_lose_204_; uint8_t v___x_205_; 
v_lose_204_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___closed__0));
v___x_205_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter_spec__0(v_x_202_, v_waiter_201_, v_lose_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter___boxed(lean_object* v_waiter_206_, lean_object* v_x_207_, lean_object* v_a_208_){
_start:
{
uint8_t v_x_boxed_209_; uint8_t v_res_210_; lean_object* v_r_211_; 
v_x_boxed_209_ = lean_unbox(v_x_207_);
v_res_210_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(v_waiter_206_, v_x_boxed_209_);
lean_dec_ref(v_waiter_206_);
v_r_211_ = lean_box(v_res_210_);
return v_r_211_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorIdx___impl(lean_object* v_x_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = lean_obj_tag_nat(v_x_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorIdx___impl___boxed(lean_object* v_x_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorIdx___impl(v_x_214_);
lean_dec(v_x_214_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(lean_object* v_t_216_, lean_object* v_k_217_){
_start:
{
if (lean_obj_tag(v_t_216_) == 0)
{
return v_k_217_;
}
else
{
lean_object* v_err_218_; lean_object* v___x_219_; 
v_err_218_ = lean_ctor_get(v_t_216_, 0);
lean_inc(v_err_218_);
lean_dec_ref_known(v_t_216_, 1);
v___x_219_ = lean_apply_1(v_k_217_, v_err_218_);
return v___x_219_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim(lean_object* v_motive_220_, lean_object* v_ctorIdx_221_, lean_object* v_t_222_, lean_object* v_h_223_, lean_object* v_k_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(v_t_222_, v_k_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___boxed(lean_object* v_motive_226_, lean_object* v_ctorIdx_227_, lean_object* v_t_228_, lean_object* v_h_229_, lean_object* v_k_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim(v_motive_226_, v_ctorIdx_227_, v_t_228_, v_h_229_, v_k_230_);
lean_dec(v_ctorIdx_227_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_clean_elim___redArg(lean_object* v_t_232_, lean_object* v_clean_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(v_t_232_, v_clean_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_clean_elim(lean_object* v_motive_235_, lean_object* v_t_236_, lean_object* v_h_237_, lean_object* v_clean_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(v_t_236_, v_clean_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_failed_elim___redArg(lean_object* v_t_240_, lean_object* v_failed_241_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(v_t_240_, v_failed_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_failed_elim(lean_object* v_motive_243_, lean_object* v_t_244_, lean_object* v_h_245_, lean_object* v_failed_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Ending_ctorElim___redArg(v_t_244_, v_failed_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___lam__0(lean_object* v_x_259_){
_start:
{
if (lean_obj_tag(v_x_259_) == 0)
{
lean_object* v_a_261_; lean_object* v___x_263_; uint8_t v_isShared_264_; uint8_t v_isSharedCheck_269_; 
v_a_261_ = lean_ctor_get(v_x_259_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v_x_259_);
if (v_isSharedCheck_269_ == 0)
{
v___x_263_ = v_x_259_;
v_isShared_264_ = v_isSharedCheck_269_;
goto v_resetjp_262_;
}
else
{
lean_inc(v_a_261_);
lean_dec(v_x_259_);
v___x_263_ = lean_box(0);
v_isShared_264_ = v_isSharedCheck_269_;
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
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_a_261_);
v___x_266_ = v_reuseFailAlloc_268_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
lean_object* v___x_267_; 
v___x_267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_267_, 0, v___x_266_);
return v___x_267_;
}
}
}
else
{
lean_object* v_a_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_278_; 
v_a_270_ = lean_ctor_get(v_x_259_, 0);
v_isSharedCheck_278_ = !lean_is_exclusive(v_x_259_);
if (v_isSharedCheck_278_ == 0)
{
v___x_272_ = v_x_259_;
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_a_270_);
lean_dec(v_x_259_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_275_; 
if (v_isShared_273_ == 0)
{
v___x_275_ = v___x_272_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_a_270_);
v___x_275_ = v_reuseFailAlloc_277_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
lean_object* v___x_276_; 
v___x_276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_276_, 0, v___x_275_);
return v___x_276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___lam__0___boxed(lean_object* v_x_279_, lean_object* v___y_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l_Std_Http_Body_mkStream___lam__0(v_x_279_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream(){
_start:
{
lean_object* v___f_287_; uint8_t v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___f_287_ = ((lean_object*)(l_Std_Http_Body_mkStream___closed__0));
v___x_288_ = 0;
v___x_289_ = ((lean_object*)(l_Std_Http_Body_mkStream___closed__1));
v___x_290_ = lean_unsigned_to_nat(0u);
v___x_291_ = l_Std_Mutex_new___redArg(v___x_289_);
v___x_292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
v___x_294_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_290_, v___x_288_, v___x_293_, v___f_287_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_mkStream___boxed(lean_object* v_a_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Std_Http_Body_mkStream();
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(lean_object* v_knownSize_297_, lean_object* v_chunk_298_){
_start:
{
if (lean_obj_tag(v_knownSize_297_) == 1)
{
lean_object* v_val_299_; 
v_val_299_ = lean_ctor_get(v_knownSize_297_, 0);
lean_inc(v_val_299_);
if (lean_obj_tag(v_val_299_) == 1)
{
lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_317_; 
v_isSharedCheck_317_ = !lean_is_exclusive(v_knownSize_297_);
if (v_isSharedCheck_317_ == 0)
{
lean_object* v_unused_318_; 
v_unused_318_ = lean_ctor_get(v_knownSize_297_, 0);
lean_dec(v_unused_318_);
v___x_301_ = v_knownSize_297_;
v_isShared_302_ = v_isSharedCheck_317_;
goto v_resetjp_300_;
}
else
{
lean_dec(v_knownSize_297_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_317_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v_n_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_316_; 
v_n_303_ = lean_ctor_get(v_val_299_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v_val_299_);
if (v_isSharedCheck_316_ == 0)
{
v___x_305_ = v_val_299_;
v_isShared_306_ = v_isSharedCheck_316_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_n_303_);
lean_dec(v_val_299_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_316_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v_data_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_311_; 
v_data_307_ = lean_ctor_get(v_chunk_298_, 0);
v___x_308_ = lean_byte_array_size(v_data_307_);
v___x_309_ = lean_nat_sub(v_n_303_, v___x_308_);
lean_dec(v_n_303_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_309_);
v___x_311_ = v___x_305_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_309_);
v___x_311_ = v_reuseFailAlloc_315_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
lean_object* v___x_313_; 
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 0, v___x_311_);
v___x_313_ = v___x_301_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v___x_311_);
v___x_313_ = v_reuseFailAlloc_314_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
return v___x_313_;
}
}
}
}
}
else
{
lean_dec(v_val_299_);
return v_knownSize_297_;
}
}
else
{
return v_knownSize_297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize___boxed(lean_object* v_knownSize_319_, lean_object* v_chunk_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_319_, v_chunk_320_);
lean_dec_ref(v_chunk_320_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0(lean_object* v_pendingProducer_322_, lean_object* v_pendingConsumer_323_, lean_object* v_interestWaiter_324_, lean_object* v_ended_325_, lean_object* v_knownSize_326_, lean_object* v_pendingIncomplete_327_, uint8_t v_closeAfterProducer_328_, lean_object* v_inst_329_, lean_object* v_closedWaiter_330_, lean_object* v___y_331_){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_332_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_332_, 0, v_pendingProducer_322_);
lean_ctor_set(v___x_332_, 1, v_pendingConsumer_323_);
lean_ctor_set(v___x_332_, 2, v_interestWaiter_324_);
lean_ctor_set(v___x_332_, 3, v_closedWaiter_330_);
lean_ctor_set(v___x_332_, 4, v_ended_325_);
lean_ctor_set(v___x_332_, 5, v_knownSize_326_);
lean_ctor_set(v___x_332_, 6, v_pendingIncomplete_327_);
lean_ctor_set_uint8(v___x_332_, sizeof(void*)*7, v_closeAfterProducer_328_);
lean_inc(v___y_331_);
v___x_333_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_333_, 0, lean_box(0));
lean_closure_set(v___x_333_, 1, lean_box(0));
lean_closure_set(v___x_333_, 2, v___y_331_);
lean_closure_set(v___x_333_, 3, v___x_332_);
v___x_334_ = lean_apply_2(v_inst_329_, lean_box(0), v___x_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0___boxed(lean_object* v_pendingProducer_335_, lean_object* v_pendingConsumer_336_, lean_object* v_interestWaiter_337_, lean_object* v_ended_338_, lean_object* v_knownSize_339_, lean_object* v_pendingIncomplete_340_, lean_object* v_closeAfterProducer_341_, lean_object* v_inst_342_, lean_object* v_closedWaiter_343_, lean_object* v___y_344_){
_start:
{
uint8_t v_closeAfterProducer_boxed_345_; lean_object* v_res_346_; 
v_closeAfterProducer_boxed_345_ = lean_unbox(v_closeAfterProducer_341_);
v_res_346_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0(v_pendingProducer_335_, v_pendingConsumer_336_, v_interestWaiter_337_, v_ended_338_, v_knownSize_339_, v_pendingIncomplete_340_, v_closeAfterProducer_boxed_345_, v_inst_342_, v_closedWaiter_343_, v___y_344_);
lean_dec(v___y_344_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1(lean_object* v___f_347_, lean_object* v___y_348_, lean_object* v_a_349_){
_start:
{
lean_object* v___x_350_; 
lean_inc(v___y_348_);
v___x_350_ = lean_apply_2(v___f_347_, v_a_349_, v___y_348_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1___boxed(lean_object* v___f_351_, lean_object* v___y_352_, lean_object* v_a_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1(v___f_351_, v___y_352_, v_a_353_);
lean_dec(v___y_352_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4(lean_object* v_toApplicative_355_, lean_object* v_closedWaiter_356_, lean_object* v_toBind_357_, lean_object* v___f_358_, lean_object* v___f_359_, uint8_t v_a_360_){
_start:
{
if (v_a_360_ == 0)
{
lean_object* v_toPure_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
lean_dec(v___f_359_);
v_toPure_361_ = lean_ctor_get(v_toApplicative_355_, 1);
lean_inc(v_toPure_361_);
lean_dec_ref(v_toApplicative_355_);
v___x_362_ = lean_apply_2(v_toPure_361_, lean_box(0), v_closedWaiter_356_);
v___x_363_ = lean_apply_4(v_toBind_357_, lean_box(0), lean_box(0), v___x_362_, v___f_358_);
return v___x_363_;
}
else
{
lean_object* v_toPure_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
lean_dec(v___f_358_);
lean_dec(v_closedWaiter_356_);
v_toPure_364_ = lean_ctor_get(v_toApplicative_355_, 1);
lean_inc(v_toPure_364_);
lean_dec_ref(v_toApplicative_355_);
v___x_365_ = lean_box(0);
v___x_366_ = lean_apply_2(v_toPure_364_, lean_box(0), v___x_365_);
v___x_367_ = lean_apply_4(v_toBind_357_, lean_box(0), lean_box(0), v___x_366_, v___f_359_);
return v___x_367_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4___boxed(lean_object* v_toApplicative_368_, lean_object* v_closedWaiter_369_, lean_object* v_toBind_370_, lean_object* v___f_371_, lean_object* v___f_372_, lean_object* v_a_373_){
_start:
{
uint8_t v_a_boxed_374_; lean_object* v_res_375_; 
v_a_boxed_374_ = lean_unbox(v_a_373_);
v_res_375_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4(v_toApplicative_368_, v_closedWaiter_369_, v_toBind_370_, v___f_371_, v___f_372_, v_a_boxed_374_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2(lean_object* v_pendingProducer_376_, lean_object* v_pendingConsumer_377_, lean_object* v_ended_378_, lean_object* v_knownSize_379_, lean_object* v_pendingIncomplete_380_, uint8_t v_closeAfterProducer_381_, lean_object* v_inst_382_, lean_object* v_closedWaiter_383_, lean_object* v_toApplicative_384_, lean_object* v_toBind_385_, lean_object* v_interestWaiter_386_, lean_object* v___y_387_){
_start:
{
lean_object* v___x_388_; lean_object* v___f_389_; 
v___x_388_ = lean_box(v_closeAfterProducer_381_);
lean_inc(v_inst_382_);
v___f_389_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__0___boxed), 10, 8);
lean_closure_set(v___f_389_, 0, v_pendingProducer_376_);
lean_closure_set(v___f_389_, 1, v_pendingConsumer_377_);
lean_closure_set(v___f_389_, 2, v_interestWaiter_386_);
lean_closure_set(v___f_389_, 3, v_ended_378_);
lean_closure_set(v___f_389_, 4, v_knownSize_379_);
lean_closure_set(v___f_389_, 5, v_pendingIncomplete_380_);
lean_closure_set(v___f_389_, 6, v___x_388_);
lean_closure_set(v___f_389_, 7, v_inst_382_);
if (lean_obj_tag(v_closedWaiter_383_) == 0)
{
lean_object* v_toPure_390_; lean_object* v___f_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
lean_dec(v_inst_382_);
v_toPure_390_ = lean_ctor_get(v_toApplicative_384_, 1);
lean_inc(v_toPure_390_);
lean_dec_ref(v_toApplicative_384_);
lean_inc(v___y_387_);
v___f_391_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_391_, 0, v___f_389_);
lean_closure_set(v___f_391_, 1, v___y_387_);
v___x_392_ = lean_apply_2(v_toPure_390_, lean_box(0), v_closedWaiter_383_);
v___x_393_ = lean_apply_4(v_toBind_385_, lean_box(0), lean_box(0), v___x_392_, v___f_391_);
return v___x_393_;
}
else
{
lean_object* v_val_394_; lean_object* v_finished_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v_val_394_ = lean_ctor_get(v_closedWaiter_383_, 0);
v_finished_395_ = lean_ctor_get(v_val_394_, 0);
lean_inc(v_finished_395_);
lean_inc(v___y_387_);
v___f_396_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_396_, 0, v___f_389_);
lean_closure_set(v___f_396_, 1, v___y_387_);
lean_inc_ref(v___f_396_);
lean_inc(v_toBind_385_);
v___f_397_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_397_, 0, v_toApplicative_384_);
lean_closure_set(v___f_397_, 1, v_closedWaiter_383_);
lean_closure_set(v___f_397_, 2, v_toBind_385_);
lean_closure_set(v___f_397_, 3, v___f_396_);
lean_closure_set(v___f_397_, 4, v___f_396_);
v___x_398_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_398_, 0, lean_box(0));
lean_closure_set(v___x_398_, 1, lean_box(0));
lean_closure_set(v___x_398_, 2, v_finished_395_);
v___x_399_ = lean_apply_2(v_inst_382_, lean_box(0), v___x_398_);
v___x_400_ = lean_apply_4(v_toBind_385_, lean_box(0), lean_box(0), v___x_399_, v___f_397_);
return v___x_400_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2___boxed(lean_object* v_pendingProducer_401_, lean_object* v_pendingConsumer_402_, lean_object* v_ended_403_, lean_object* v_knownSize_404_, lean_object* v_pendingIncomplete_405_, lean_object* v_closeAfterProducer_406_, lean_object* v_inst_407_, lean_object* v_closedWaiter_408_, lean_object* v_toApplicative_409_, lean_object* v_toBind_410_, lean_object* v_interestWaiter_411_, lean_object* v___y_412_){
_start:
{
uint8_t v_closeAfterProducer_boxed_413_; lean_object* v_res_414_; 
v_closeAfterProducer_boxed_413_ = lean_unbox(v_closeAfterProducer_406_);
v_res_414_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2(v_pendingProducer_401_, v_pendingConsumer_402_, v_ended_403_, v_knownSize_404_, v_pendingIncomplete_405_, v_closeAfterProducer_boxed_413_, v_inst_407_, v_closedWaiter_408_, v_toApplicative_409_, v_toBind_410_, v_interestWaiter_411_, v___y_412_);
lean_dec(v___y_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3(lean_object* v___f_415_, lean_object* v___y_416_, lean_object* v_a_417_){
_start:
{
lean_object* v___x_418_; 
lean_inc(v___y_416_);
v___x_418_ = lean_apply_2(v___f_415_, v_a_417_, v___y_416_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3___boxed(lean_object* v___f_419_, lean_object* v___y_420_, lean_object* v_a_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3(v___f_419_, v___y_420_, v_a_421_);
lean_dec(v___y_420_);
return v_res_422_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7(lean_object* v_toApplicative_423_, lean_object* v_interestWaiter_424_, lean_object* v_toBind_425_, lean_object* v___f_426_, lean_object* v___f_427_, uint8_t v_a_428_){
_start:
{
if (v_a_428_ == 0)
{
lean_object* v_toPure_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
lean_dec(v___f_427_);
v_toPure_429_ = lean_ctor_get(v_toApplicative_423_, 1);
lean_inc(v_toPure_429_);
lean_dec_ref(v_toApplicative_423_);
v___x_430_ = lean_apply_2(v_toPure_429_, lean_box(0), v_interestWaiter_424_);
v___x_431_ = lean_apply_4(v_toBind_425_, lean_box(0), lean_box(0), v___x_430_, v___f_426_);
return v___x_431_;
}
else
{
lean_object* v_toPure_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
lean_dec(v___f_426_);
lean_dec(v_interestWaiter_424_);
v_toPure_432_ = lean_ctor_get(v_toApplicative_423_, 1);
lean_inc(v_toPure_432_);
lean_dec_ref(v_toApplicative_423_);
v___x_433_ = lean_box(0);
v___x_434_ = lean_apply_2(v_toPure_432_, lean_box(0), v___x_433_);
v___x_435_ = lean_apply_4(v_toBind_425_, lean_box(0), lean_box(0), v___x_434_, v___f_427_);
return v___x_435_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7___boxed(lean_object* v_toApplicative_436_, lean_object* v_interestWaiter_437_, lean_object* v_toBind_438_, lean_object* v___f_439_, lean_object* v___f_440_, lean_object* v_a_441_){
_start:
{
uint8_t v_a_boxed_442_; lean_object* v_res_443_; 
v_a_boxed_442_ = lean_unbox(v_a_441_);
v_res_443_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7(v_toApplicative_436_, v_interestWaiter_437_, v_toBind_438_, v___f_439_, v___f_440_, v_a_boxed_442_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5(lean_object* v_pendingProducer_444_, lean_object* v_ended_445_, lean_object* v_knownSize_446_, lean_object* v_pendingIncomplete_447_, uint8_t v_closeAfterProducer_448_, lean_object* v_inst_449_, lean_object* v_closedWaiter_450_, lean_object* v_toApplicative_451_, lean_object* v_toBind_452_, lean_object* v_interestWaiter_453_, lean_object* v_pendingConsumer_454_, lean_object* v___y_455_){
_start:
{
lean_object* v___x_456_; lean_object* v___f_457_; 
v___x_456_ = lean_box(v_closeAfterProducer_448_);
lean_inc(v_toBind_452_);
lean_inc_ref(v_toApplicative_451_);
lean_inc(v_inst_449_);
v___f_457_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__2___boxed), 12, 10);
lean_closure_set(v___f_457_, 0, v_pendingProducer_444_);
lean_closure_set(v___f_457_, 1, v_pendingConsumer_454_);
lean_closure_set(v___f_457_, 2, v_ended_445_);
lean_closure_set(v___f_457_, 3, v_knownSize_446_);
lean_closure_set(v___f_457_, 4, v_pendingIncomplete_447_);
lean_closure_set(v___f_457_, 5, v___x_456_);
lean_closure_set(v___f_457_, 6, v_inst_449_);
lean_closure_set(v___f_457_, 7, v_closedWaiter_450_);
lean_closure_set(v___f_457_, 8, v_toApplicative_451_);
lean_closure_set(v___f_457_, 9, v_toBind_452_);
if (lean_obj_tag(v_interestWaiter_453_) == 0)
{
lean_object* v_toPure_458_; lean_object* v___f_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
lean_dec(v_inst_449_);
v_toPure_458_ = lean_ctor_get(v_toApplicative_451_, 1);
lean_inc(v_toPure_458_);
lean_dec_ref(v_toApplicative_451_);
lean_inc(v___y_455_);
v___f_459_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_459_, 0, v___f_457_);
lean_closure_set(v___f_459_, 1, v___y_455_);
v___x_460_ = lean_apply_2(v_toPure_458_, lean_box(0), v_interestWaiter_453_);
v___x_461_ = lean_apply_4(v_toBind_452_, lean_box(0), lean_box(0), v___x_460_, v___f_459_);
return v___x_461_;
}
else
{
lean_object* v_val_462_; lean_object* v_finished_463_; lean_object* v___f_464_; lean_object* v___f_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
v_val_462_ = lean_ctor_get(v_interestWaiter_453_, 0);
v_finished_463_ = lean_ctor_get(v_val_462_, 0);
lean_inc(v_finished_463_);
lean_inc(v___y_455_);
v___f_464_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_464_, 0, v___f_457_);
lean_closure_set(v___f_464_, 1, v___y_455_);
lean_inc_ref(v___f_464_);
lean_inc(v_toBind_452_);
v___f_465_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__7___boxed), 6, 5);
lean_closure_set(v___f_465_, 0, v_toApplicative_451_);
lean_closure_set(v___f_465_, 1, v_interestWaiter_453_);
lean_closure_set(v___f_465_, 2, v_toBind_452_);
lean_closure_set(v___f_465_, 3, v___f_464_);
lean_closure_set(v___f_465_, 4, v___f_464_);
v___x_466_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_466_, 0, lean_box(0));
lean_closure_set(v___x_466_, 1, lean_box(0));
lean_closure_set(v___x_466_, 2, v_finished_463_);
v___x_467_ = lean_apply_2(v_inst_449_, lean_box(0), v___x_466_);
v___x_468_ = lean_apply_4(v_toBind_452_, lean_box(0), lean_box(0), v___x_467_, v___f_465_);
return v___x_468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5___boxed(lean_object* v_pendingProducer_469_, lean_object* v_ended_470_, lean_object* v_knownSize_471_, lean_object* v_pendingIncomplete_472_, lean_object* v_closeAfterProducer_473_, lean_object* v_inst_474_, lean_object* v_closedWaiter_475_, lean_object* v_toApplicative_476_, lean_object* v_toBind_477_, lean_object* v_interestWaiter_478_, lean_object* v_pendingConsumer_479_, lean_object* v___y_480_){
_start:
{
uint8_t v_closeAfterProducer_boxed_481_; lean_object* v_res_482_; 
v_closeAfterProducer_boxed_481_ = lean_unbox(v_closeAfterProducer_473_);
v_res_482_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5(v_pendingProducer_469_, v_ended_470_, v_knownSize_471_, v_pendingIncomplete_472_, v_closeAfterProducer_boxed_481_, v_inst_474_, v_closedWaiter_475_, v_toApplicative_476_, v_toBind_477_, v_interestWaiter_478_, v_pendingConsumer_479_, v___y_480_);
lean_dec(v___y_480_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6(lean_object* v___f_483_, lean_object* v___y_484_, lean_object* v_a_485_){
_start:
{
lean_object* v___x_486_; 
lean_inc(v___y_484_);
v___x_486_ = lean_apply_2(v___f_483_, v_a_485_, v___y_484_);
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6___boxed(lean_object* v___f_487_, lean_object* v___y_488_, lean_object* v_a_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6(v___f_487_, v___y_488_, v_a_489_);
lean_dec(v___y_488_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8(lean_object* v___f_491_, lean_object* v_a_492_, lean_object* v_a_493_){
_start:
{
lean_object* v___x_494_; 
lean_inc(v_a_492_);
v___x_494_ = lean_apply_2(v___f_491_, v_a_493_, v_a_492_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8___boxed(lean_object* v___f_495_, lean_object* v_a_496_, lean_object* v_a_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8(v___f_495_, v_a_496_, v_a_497_);
lean_dec(v_a_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10(lean_object* v_toApplicative_499_, lean_object* v_pendingConsumer_500_, lean_object* v_toBind_501_, lean_object* v___f_502_, lean_object* v___f_503_, uint8_t v_a_504_){
_start:
{
if (v_a_504_ == 0)
{
lean_object* v_toPure_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
lean_dec(v___f_503_);
v_toPure_505_ = lean_ctor_get(v_toApplicative_499_, 1);
lean_inc(v_toPure_505_);
lean_dec_ref(v_toApplicative_499_);
v___x_506_ = lean_apply_2(v_toPure_505_, lean_box(0), v_pendingConsumer_500_);
v___x_507_ = lean_apply_4(v_toBind_501_, lean_box(0), lean_box(0), v___x_506_, v___f_502_);
return v___x_507_;
}
else
{
lean_object* v_toPure_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
lean_dec(v___f_502_);
lean_dec(v_pendingConsumer_500_);
v_toPure_508_ = lean_ctor_get(v_toApplicative_499_, 1);
lean_inc(v_toPure_508_);
lean_dec_ref(v_toApplicative_499_);
v___x_509_ = lean_box(0);
v___x_510_ = lean_apply_2(v_toPure_508_, lean_box(0), v___x_509_);
v___x_511_ = lean_apply_4(v_toBind_501_, lean_box(0), lean_box(0), v___x_510_, v___f_503_);
return v___x_511_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10___boxed(lean_object* v_toApplicative_512_, lean_object* v_pendingConsumer_513_, lean_object* v_toBind_514_, lean_object* v___f_515_, lean_object* v___f_516_, lean_object* v_a_517_){
_start:
{
uint8_t v_a_boxed_518_; lean_object* v_res_519_; 
v_a_boxed_518_ = lean_unbox(v_a_517_);
v_res_519_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10(v_toApplicative_512_, v_pendingConsumer_513_, v_toBind_514_, v___f_515_, v___f_516_, v_a_boxed_518_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9(lean_object* v_inst_520_, lean_object* v_toApplicative_521_, lean_object* v_toBind_522_, lean_object* v_a_523_, lean_object* v_a_524_){
_start:
{
lean_object* v_pendingProducer_525_; lean_object* v_pendingConsumer_526_; lean_object* v_interestWaiter_527_; lean_object* v_closedWaiter_528_; lean_object* v_ended_529_; lean_object* v_knownSize_530_; lean_object* v_pendingIncomplete_531_; uint8_t v_closeAfterProducer_532_; lean_object* v___x_533_; lean_object* v___f_534_; lean_object* v___y_536_; 
v_pendingProducer_525_ = lean_ctor_get(v_a_524_, 0);
lean_inc(v_pendingProducer_525_);
v_pendingConsumer_526_ = lean_ctor_get(v_a_524_, 1);
lean_inc(v_pendingConsumer_526_);
v_interestWaiter_527_ = lean_ctor_get(v_a_524_, 2);
lean_inc(v_interestWaiter_527_);
v_closedWaiter_528_ = lean_ctor_get(v_a_524_, 3);
lean_inc(v_closedWaiter_528_);
v_ended_529_ = lean_ctor_get(v_a_524_, 4);
lean_inc(v_ended_529_);
v_knownSize_530_ = lean_ctor_get(v_a_524_, 5);
lean_inc(v_knownSize_530_);
v_pendingIncomplete_531_ = lean_ctor_get(v_a_524_, 6);
lean_inc(v_pendingIncomplete_531_);
v_closeAfterProducer_532_ = lean_ctor_get_uint8(v_a_524_, sizeof(void*)*7);
lean_dec_ref(v_a_524_);
v___x_533_ = lean_box(v_closeAfterProducer_532_);
lean_inc(v_toBind_522_);
lean_inc_ref(v_toApplicative_521_);
lean_inc(v_inst_520_);
v___f_534_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__5___boxed), 12, 10);
lean_closure_set(v___f_534_, 0, v_pendingProducer_525_);
lean_closure_set(v___f_534_, 1, v_ended_529_);
lean_closure_set(v___f_534_, 2, v_knownSize_530_);
lean_closure_set(v___f_534_, 3, v_pendingIncomplete_531_);
lean_closure_set(v___f_534_, 4, v___x_533_);
lean_closure_set(v___f_534_, 5, v_inst_520_);
lean_closure_set(v___f_534_, 6, v_closedWaiter_528_);
lean_closure_set(v___f_534_, 7, v_toApplicative_521_);
lean_closure_set(v___f_534_, 8, v_toBind_522_);
lean_closure_set(v___f_534_, 9, v_interestWaiter_527_);
if (lean_obj_tag(v_pendingConsumer_526_) == 1)
{
lean_object* v_val_541_; 
v_val_541_ = lean_ctor_get(v_pendingConsumer_526_, 0);
if (lean_obj_tag(v_val_541_) == 1)
{
lean_object* v_finished_542_; lean_object* v_finished_543_; lean_object* v___f_544_; lean_object* v___f_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v_finished_542_ = lean_ctor_get(v_val_541_, 0);
v_finished_543_ = lean_ctor_get(v_finished_542_, 0);
lean_inc(v_finished_543_);
lean_inc(v_a_523_);
v___f_544_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__8___boxed), 3, 2);
lean_closure_set(v___f_544_, 0, v___f_534_);
lean_closure_set(v___f_544_, 1, v_a_523_);
lean_inc_ref(v___f_544_);
lean_inc(v_toBind_522_);
v___f_545_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__10___boxed), 6, 5);
lean_closure_set(v___f_545_, 0, v_toApplicative_521_);
lean_closure_set(v___f_545_, 1, v_pendingConsumer_526_);
lean_closure_set(v___f_545_, 2, v_toBind_522_);
lean_closure_set(v___f_545_, 3, v___f_544_);
lean_closure_set(v___f_545_, 4, v___f_544_);
v___x_546_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_546_, 0, lean_box(0));
lean_closure_set(v___x_546_, 1, lean_box(0));
lean_closure_set(v___x_546_, 2, v_finished_543_);
v___x_547_ = lean_apply_2(v_inst_520_, lean_box(0), v___x_546_);
v___x_548_ = lean_apply_4(v_toBind_522_, lean_box(0), lean_box(0), v___x_547_, v___f_545_);
return v___x_548_;
}
else
{
lean_dec(v_inst_520_);
v___y_536_ = v_a_523_;
goto v___jp_535_;
}
}
else
{
lean_dec(v_inst_520_);
v___y_536_ = v_a_523_;
goto v___jp_535_;
}
v___jp_535_:
{
lean_object* v_toPure_537_; lean_object* v___f_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v_toPure_537_ = lean_ctor_get(v_toApplicative_521_, 1);
lean_inc(v_toPure_537_);
lean_dec_ref(v_toApplicative_521_);
lean_inc(v___y_536_);
v___f_538_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__6___boxed), 3, 2);
lean_closure_set(v___f_538_, 0, v___f_534_);
lean_closure_set(v___f_538_, 1, v___y_536_);
v___x_539_ = lean_apply_2(v_toPure_537_, lean_box(0), v_pendingConsumer_526_);
v___x_540_ = lean_apply_4(v_toBind_522_, lean_box(0), lean_box(0), v___x_539_, v___f_538_);
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9___boxed(lean_object* v_inst_549_, lean_object* v_toApplicative_550_, lean_object* v_toBind_551_, lean_object* v_a_552_, lean_object* v_a_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9(v_inst_549_, v_toApplicative_550_, v_toBind_551_, v_a_552_, v_a_553_);
lean_dec(v_a_552_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg(lean_object* v_inst_555_, lean_object* v_inst_556_, lean_object* v_a_557_){
_start:
{
lean_object* v_toApplicative_558_; lean_object* v_toBind_559_; lean_object* v___f_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v_toApplicative_558_ = lean_ctor_get(v_inst_555_, 0);
lean_inc_ref(v_toApplicative_558_);
v_toBind_559_ = lean_ctor_get(v_inst_555_, 1);
lean_inc_n(v_toBind_559_, 2);
lean_dec_ref(v_inst_555_);
lean_inc_n(v_a_557_, 2);
lean_inc(v_inst_556_);
v___f_560_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___lam__9___boxed), 5, 4);
lean_closure_set(v___f_560_, 0, v_inst_556_);
lean_closure_set(v___f_560_, 1, v_toApplicative_558_);
lean_closure_set(v___f_560_, 2, v_toBind_559_);
lean_closure_set(v___f_560_, 3, v_a_557_);
v___x_561_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_561_, 0, lean_box(0));
lean_closure_set(v___x_561_, 1, lean_box(0));
lean_closure_set(v___x_561_, 2, v_a_557_);
v___x_562_ = lean_apply_2(v_inst_556_, lean_box(0), v___x_561_);
v___x_563_ = lean_apply_4(v_toBind_559_, lean_box(0), lean_box(0), v___x_562_, v___f_560_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg___boxed(lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_a_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg(v_inst_564_, v_inst_565_, v_a_566_);
lean_dec(v_a_566_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters(lean_object* v_m_568_, lean_object* v_inst_569_, lean_object* v_inst_570_, lean_object* v_a_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___redArg(v_inst_569_, v_inst_570_, v_a_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___boxed(lean_object* v_m_573_, lean_object* v_inst_574_, lean_object* v_inst_575_, lean_object* v_a_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters(v_m_573_, v_inst_574_, v_inst_575_, v_a_576_);
lean_dec(v_a_576_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0(lean_object* v_pendingProducer_578_, lean_object* v_pendingConsumer_579_, lean_object* v_closedWaiter_580_, lean_object* v_ended_581_, lean_object* v_knownSize_582_, lean_object* v_pendingIncomplete_583_, uint8_t v_closeAfterProducer_584_, lean_object* v_a_585_, lean_object* v_inst_586_, lean_object* v_a_587_){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; 
v___x_588_ = lean_box(0);
v___x_589_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_589_, 0, v_pendingProducer_578_);
lean_ctor_set(v___x_589_, 1, v_pendingConsumer_579_);
lean_ctor_set(v___x_589_, 2, v___x_588_);
lean_ctor_set(v___x_589_, 3, v_closedWaiter_580_);
lean_ctor_set(v___x_589_, 4, v_ended_581_);
lean_ctor_set(v___x_589_, 5, v_knownSize_582_);
lean_ctor_set(v___x_589_, 6, v_pendingIncomplete_583_);
lean_ctor_set_uint8(v___x_589_, sizeof(void*)*7, v_closeAfterProducer_584_);
lean_inc(v_a_585_);
v___x_590_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_590_, 0, lean_box(0));
lean_closure_set(v___x_590_, 1, lean_box(0));
lean_closure_set(v___x_590_, 2, v_a_585_);
lean_closure_set(v___x_590_, 3, v___x_589_);
v___x_591_ = lean_apply_2(v_inst_586_, lean_box(0), v___x_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0___boxed(lean_object* v_pendingProducer_592_, lean_object* v_pendingConsumer_593_, lean_object* v_closedWaiter_594_, lean_object* v_ended_595_, lean_object* v_knownSize_596_, lean_object* v_pendingIncomplete_597_, lean_object* v_closeAfterProducer_598_, lean_object* v_a_599_, lean_object* v_inst_600_, lean_object* v_a_601_){
_start:
{
uint8_t v_closeAfterProducer_boxed_602_; lean_object* v_res_603_; 
v_closeAfterProducer_boxed_602_ = lean_unbox(v_closeAfterProducer_598_);
v_res_603_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0(v_pendingProducer_592_, v_pendingConsumer_593_, v_closedWaiter_594_, v_ended_595_, v_knownSize_596_, v_pendingIncomplete_597_, v_closeAfterProducer_boxed_602_, v_a_599_, v_inst_600_, v_a_601_);
lean_dec(v_a_599_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1(lean_object* v_toApplicative_604_, lean_object* v_a_605_, lean_object* v_inst_606_, lean_object* v_inst_607_, lean_object* v_toBind_608_, lean_object* v_a_609_){
_start:
{
lean_object* v_interestWaiter_610_; 
v_interestWaiter_610_ = lean_ctor_get(v_a_609_, 2);
lean_inc(v_interestWaiter_610_);
if (lean_obj_tag(v_interestWaiter_610_) == 1)
{
lean_object* v_toFunctor_611_; lean_object* v_pendingProducer_612_; lean_object* v_pendingConsumer_613_; lean_object* v_closedWaiter_614_; lean_object* v_ended_615_; lean_object* v_knownSize_616_; lean_object* v_pendingIncomplete_617_; uint8_t v_closeAfterProducer_618_; lean_object* v_val_619_; lean_object* v_mapConst_620_; lean_object* v___x_621_; lean_object* v___f_622_; uint8_t v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v_toFunctor_611_ = lean_ctor_get(v_toApplicative_604_, 0);
lean_inc_ref(v_toFunctor_611_);
lean_dec_ref(v_toApplicative_604_);
v_pendingProducer_612_ = lean_ctor_get(v_a_609_, 0);
lean_inc(v_pendingProducer_612_);
v_pendingConsumer_613_ = lean_ctor_get(v_a_609_, 1);
lean_inc(v_pendingConsumer_613_);
v_closedWaiter_614_ = lean_ctor_get(v_a_609_, 3);
lean_inc(v_closedWaiter_614_);
v_ended_615_ = lean_ctor_get(v_a_609_, 4);
lean_inc(v_ended_615_);
v_knownSize_616_ = lean_ctor_get(v_a_609_, 5);
lean_inc(v_knownSize_616_);
v_pendingIncomplete_617_ = lean_ctor_get(v_a_609_, 6);
lean_inc(v_pendingIncomplete_617_);
v_closeAfterProducer_618_ = lean_ctor_get_uint8(v_a_609_, sizeof(void*)*7);
lean_dec_ref(v_a_609_);
v_val_619_ = lean_ctor_get(v_interestWaiter_610_, 0);
lean_inc(v_val_619_);
lean_dec_ref_known(v_interestWaiter_610_, 1);
v_mapConst_620_ = lean_ctor_get(v_toFunctor_611_, 1);
lean_inc(v_mapConst_620_);
lean_dec_ref(v_toFunctor_611_);
v___x_621_ = lean_box(v_closeAfterProducer_618_);
lean_inc(v_a_605_);
v___f_622_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_622_, 0, v_pendingProducer_612_);
lean_closure_set(v___f_622_, 1, v_pendingConsumer_613_);
lean_closure_set(v___f_622_, 2, v_closedWaiter_614_);
lean_closure_set(v___f_622_, 3, v_ended_615_);
lean_closure_set(v___f_622_, 4, v_knownSize_616_);
lean_closure_set(v___f_622_, 5, v_pendingIncomplete_617_);
lean_closure_set(v___f_622_, 6, v___x_621_);
lean_closure_set(v___f_622_, 7, v_a_605_);
lean_closure_set(v___f_622_, 8, v_inst_606_);
v___x_623_ = 1;
v___x_624_ = lean_box(v___x_623_);
v___x_625_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter___boxed), 3, 2);
lean_closure_set(v___x_625_, 0, v_val_619_);
lean_closure_set(v___x_625_, 1, v___x_624_);
v___x_626_ = lean_apply_2(v_inst_607_, lean_box(0), v___x_625_);
v___x_627_ = lean_box(0);
v___x_628_ = lean_apply_4(v_mapConst_620_, lean_box(0), lean_box(0), v___x_627_, v___x_626_);
v___x_629_ = lean_apply_4(v_toBind_608_, lean_box(0), lean_box(0), v___x_628_, v___f_622_);
return v___x_629_;
}
else
{
lean_object* v_toPure_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
lean_dec(v_interestWaiter_610_);
lean_dec_ref(v_a_609_);
lean_dec(v_toBind_608_);
lean_dec(v_inst_607_);
lean_dec(v_inst_606_);
v_toPure_630_ = lean_ctor_get(v_toApplicative_604_, 1);
lean_inc(v_toPure_630_);
lean_dec_ref(v_toApplicative_604_);
v___x_631_ = lean_box(0);
v___x_632_ = lean_apply_2(v_toPure_630_, lean_box(0), v___x_631_);
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1___boxed(lean_object* v_toApplicative_633_, lean_object* v_a_634_, lean_object* v_inst_635_, lean_object* v_inst_636_, lean_object* v_toBind_637_, lean_object* v_a_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1(v_toApplicative_633_, v_a_634_, v_inst_635_, v_inst_636_, v_toBind_637_, v_a_638_);
lean_dec(v_a_634_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg(lean_object* v_inst_640_, lean_object* v_inst_641_, lean_object* v_inst_642_, lean_object* v_a_643_){
_start:
{
lean_object* v_toApplicative_644_; lean_object* v_toBind_645_; lean_object* v___f_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v_toApplicative_644_ = lean_ctor_get(v_inst_640_, 0);
lean_inc_ref(v_toApplicative_644_);
v_toBind_645_ = lean_ctor_get(v_inst_640_, 1);
lean_inc_n(v_toBind_645_, 2);
lean_dec_ref(v_inst_640_);
lean_inc(v_inst_641_);
lean_inc_n(v_a_643_, 2);
v___f_646_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v___f_646_, 0, v_toApplicative_644_);
lean_closure_set(v___f_646_, 1, v_a_643_);
lean_closure_set(v___f_646_, 2, v_inst_641_);
lean_closure_set(v___f_646_, 3, v_inst_642_);
lean_closure_set(v___f_646_, 4, v_toBind_645_);
v___x_647_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_647_, 0, lean_box(0));
lean_closure_set(v___x_647_, 1, lean_box(0));
lean_closure_set(v___x_647_, 2, v_a_643_);
v___x_648_ = lean_apply_2(v_inst_641_, lean_box(0), v___x_647_);
v___x_649_ = lean_apply_4(v_toBind_645_, lean_box(0), lean_box(0), v___x_648_, v___f_646_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg___boxed(lean_object* v_inst_650_, lean_object* v_inst_651_, lean_object* v_inst_652_, lean_object* v_a_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg(v_inst_650_, v_inst_651_, v_inst_652_, v_a_653_);
lean_dec(v_a_653_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest(lean_object* v_m_655_, lean_object* v_inst_656_, lean_object* v_inst_657_, lean_object* v_inst_658_, lean_object* v_a_659_){
_start:
{
lean_object* v___x_660_; 
v___x_660_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___redArg(v_inst_656_, v_inst_657_, v_inst_658_, v_a_659_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___boxed(lean_object* v_m_661_, lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_inst_664_, lean_object* v_a_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest(v_m_661_, v_inst_662_, v_inst_663_, v_inst_664_, v_a_665_);
lean_dec(v_a_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0(lean_object* v_toApplicative_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_pendingProducer_669_; lean_object* v_ended_670_; uint8_t v___y_672_; 
v_pendingProducer_669_ = lean_ctor_get(v_a_668_, 0);
v_ended_670_ = lean_ctor_get(v_a_668_, 4);
if (lean_obj_tag(v_pendingProducer_669_) == 0)
{
if (lean_obj_tag(v_ended_670_) == 0)
{
uint8_t v___x_676_; 
v___x_676_ = 0;
v___y_672_ = v___x_676_;
goto v___jp_671_;
}
else
{
uint8_t v___x_677_; 
v___x_677_ = 1;
v___y_672_ = v___x_677_;
goto v___jp_671_;
}
}
else
{
uint8_t v___x_678_; 
v___x_678_ = 1;
v___y_672_ = v___x_678_;
goto v___jp_671_;
}
v___jp_671_:
{
lean_object* v_toPure_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v_toPure_673_ = lean_ctor_get(v_toApplicative_667_, 1);
lean_inc(v_toPure_673_);
lean_dec_ref(v_toApplicative_667_);
v___x_674_ = lean_box(v___y_672_);
v___x_675_ = lean_apply_2(v_toPure_673_, lean_box(0), v___x_674_);
return v___x_675_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_679_, lean_object* v_a_680_){
_start:
{
lean_object* v_res_681_; 
v_res_681_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0(v_toApplicative_679_, v_a_680_);
lean_dec_ref(v_a_680_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg(lean_object* v_inst_682_, lean_object* v_inst_683_, lean_object* v_a_684_){
_start:
{
lean_object* v_toApplicative_685_; lean_object* v_toBind_686_; lean_object* v___f_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_toApplicative_685_ = lean_ctor_get(v_inst_682_, 0);
lean_inc_ref(v_toApplicative_685_);
v_toBind_686_ = lean_ctor_get(v_inst_682_, 1);
lean_inc(v_toBind_686_);
lean_dec_ref(v_inst_682_);
v___f_687_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_687_, 0, v_toApplicative_685_);
lean_inc(v_a_684_);
v___x_688_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_688_, 0, lean_box(0));
lean_closure_set(v___x_688_, 1, lean_box(0));
lean_closure_set(v___x_688_, 2, v_a_684_);
v___x_689_ = lean_apply_2(v_inst_683_, lean_box(0), v___x_688_);
v___x_690_ = lean_apply_4(v_toBind_686_, lean_box(0), lean_box(0), v___x_689_, v___f_687_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg___boxed(lean_object* v_inst_691_, lean_object* v_inst_692_, lean_object* v_a_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg(v_inst_691_, v_inst_692_, v_a_693_);
lean_dec(v_a_693_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27(lean_object* v_m_695_, lean_object* v_inst_696_, lean_object* v_inst_697_, lean_object* v_a_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___redArg(v_inst_696_, v_inst_697_, v_a_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___boxed(lean_object* v_m_700_, lean_object* v_inst_701_, lean_object* v_inst_702_, lean_object* v_a_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27(v_m_700_, v_inst_701_, v_inst_702_, v_a_703_);
lean_dec(v_a_703_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0(lean_object* v_toApplicative_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_pendingConsumer_707_; uint8_t v___y_709_; 
v_pendingConsumer_707_ = lean_ctor_get(v_a_706_, 1);
if (lean_obj_tag(v_pendingConsumer_707_) == 0)
{
uint8_t v___x_713_; 
v___x_713_ = 0;
v___y_709_ = v___x_713_;
goto v___jp_708_;
}
else
{
uint8_t v___x_714_; 
v___x_714_ = 1;
v___y_709_ = v___x_714_;
goto v___jp_708_;
}
v___jp_708_:
{
lean_object* v_toPure_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_toPure_710_ = lean_ctor_get(v_toApplicative_705_, 1);
lean_inc(v_toPure_710_);
lean_dec_ref(v_toApplicative_705_);
v___x_711_ = lean_box(v___y_709_);
v___x_712_ = lean_apply_2(v_toPure_710_, lean_box(0), v___x_711_);
return v___x_712_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_715_, lean_object* v_a_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0(v_toApplicative_715_, v_a_716_);
lean_dec_ref(v_a_716_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg(lean_object* v_inst_718_, lean_object* v_inst_719_, lean_object* v_a_720_){
_start:
{
lean_object* v_toApplicative_721_; lean_object* v_toBind_722_; lean_object* v___f_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v_toApplicative_721_ = lean_ctor_get(v_inst_718_, 0);
lean_inc_ref(v_toApplicative_721_);
v_toBind_722_ = lean_ctor_get(v_inst_718_, 1);
lean_inc(v_toBind_722_);
lean_dec_ref(v_inst_718_);
v___f_723_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_723_, 0, v_toApplicative_721_);
lean_inc(v_a_720_);
v___x_724_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_724_, 0, lean_box(0));
lean_closure_set(v___x_724_, 1, lean_box(0));
lean_closure_set(v___x_724_, 2, v_a_720_);
v___x_725_ = lean_apply_2(v_inst_719_, lean_box(0), v___x_724_);
v___x_726_ = lean_apply_4(v_toBind_722_, lean_box(0), lean_box(0), v___x_725_, v___f_723_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg___boxed(lean_object* v_inst_727_, lean_object* v_inst_728_, lean_object* v_a_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg(v_inst_727_, v_inst_728_, v_a_729_);
lean_dec(v_a_729_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27(lean_object* v_m_731_, lean_object* v_inst_732_, lean_object* v_inst_733_, lean_object* v_a_734_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___redArg(v_inst_732_, v_inst_733_, v_a_734_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___boxed(lean_object* v_m_736_, lean_object* v_inst_737_, lean_object* v_inst_738_, lean_object* v_a_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27(v_m_736_, v_inst_737_, v_inst_738_, v_a_739_);
lean_dec(v_a_739_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__0(lean_object* v_val_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_742_, 0, v_val_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1(lean_object* v_ending_743_, lean_object* v_knownSize_744_, uint8_t v___x_745_, lean_object* v___y_746_, lean_object* v_inst_747_, lean_object* v_a_748_){
_start:
{
lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_749_ = lean_box(0);
v___x_750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_750_, 0, v_ending_743_);
v___x_751_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_751_, 0, v_a_748_);
lean_ctor_set(v___x_751_, 1, v___x_749_);
lean_ctor_set(v___x_751_, 2, v___x_749_);
lean_ctor_set(v___x_751_, 3, v___x_749_);
lean_ctor_set(v___x_751_, 4, v___x_750_);
lean_ctor_set(v___x_751_, 5, v_knownSize_744_);
lean_ctor_set(v___x_751_, 6, v___x_749_);
lean_ctor_set_uint8(v___x_751_, sizeof(void*)*7, v___x_745_);
lean_inc(v___y_746_);
v___x_752_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_752_, 0, lean_box(0));
lean_closure_set(v___x_752_, 1, lean_box(0));
lean_closure_set(v___x_752_, 2, v___y_746_);
lean_closure_set(v___x_752_, 3, v___x_751_);
v___x_753_ = lean_apply_2(v_inst_747_, lean_box(0), v___x_752_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1___boxed(lean_object* v_ending_754_, lean_object* v_knownSize_755_, lean_object* v___x_756_, lean_object* v___y_757_, lean_object* v_inst_758_, lean_object* v_a_759_){
_start:
{
uint8_t v___x_1681__boxed_760_; lean_object* v_res_761_; 
v___x_1681__boxed_760_ = lean_unbox(v___x_756_);
v_res_761_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1(v_ending_754_, v_knownSize_755_, v___x_1681__boxed_760_, v___y_757_, v_inst_758_, v_a_759_);
lean_dec(v___y_757_);
return v_res_761_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__2(lean_object* v_val_762_, lean_object* v_toPure_763_, lean_object* v_a_764_){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_765_, 0, v_val_762_);
lean_ctor_set(v___x_765_, 1, v_a_764_);
v___x_766_ = lean_apply_2(v_toPure_763_, lean_box(0), v___x_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3(lean_object* v_ending_768_, lean_object* v_knownSize_769_, uint8_t v___x_770_, lean_object* v_inst_771_, lean_object* v_leftover_772_, lean_object* v_toApplicative_773_, lean_object* v_toBind_774_, lean_object* v_inst_775_, lean_object* v___f_776_, lean_object* v_____r_777_, lean_object* v___y_778_){
_start:
{
lean_object* v___x_779_; lean_object* v___f_780_; 
v___x_779_ = lean_box(v___x_770_);
lean_inc(v___y_778_);
v___f_780_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v___f_780_, 0, v_ending_768_);
lean_closure_set(v___f_780_, 1, v_knownSize_769_);
lean_closure_set(v___f_780_, 2, v___x_779_);
lean_closure_set(v___f_780_, 3, v___y_778_);
lean_closure_set(v___f_780_, 4, v_inst_771_);
if (lean_obj_tag(v_leftover_772_) == 0)
{
lean_object* v_toPure_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
lean_dec_ref(v___f_776_);
lean_dec(v_inst_775_);
v_toPure_781_ = lean_ctor_get(v_toApplicative_773_, 1);
lean_inc(v_toPure_781_);
lean_dec_ref(v_toApplicative_773_);
v___x_782_ = lean_box(0);
v___x_783_ = lean_apply_2(v_toPure_781_, lean_box(0), v___x_782_);
v___x_784_ = lean_apply_4(v_toBind_774_, lean_box(0), lean_box(0), v___x_783_, v___f_780_);
return v___x_784_;
}
else
{
lean_object* v_toFunctor_785_; lean_object* v_val_786_; lean_object* v_toPure_787_; lean_object* v_map_788_; lean_object* v___f_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v_toFunctor_785_ = lean_ctor_get(v_toApplicative_773_, 0);
lean_inc_ref(v_toFunctor_785_);
v_val_786_ = lean_ctor_get(v_leftover_772_, 0);
lean_inc(v_val_786_);
lean_dec_ref_known(v_leftover_772_, 1);
v_toPure_787_ = lean_ctor_get(v_toApplicative_773_, 1);
lean_inc(v_toPure_787_);
lean_dec_ref(v_toApplicative_773_);
v_map_788_ = lean_ctor_get(v_toFunctor_785_, 0);
lean_inc(v_map_788_);
lean_dec_ref(v_toFunctor_785_);
v___f_789_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__2), 3, 2);
lean_closure_set(v___f_789_, 0, v_val_786_);
lean_closure_set(v___f_789_, 1, v_toPure_787_);
v___x_790_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___closed__0));
v___x_791_ = lean_apply_2(v_inst_775_, lean_box(0), v___x_790_);
lean_inc(v_toBind_774_);
v___x_792_ = lean_apply_4(v_toBind_774_, lean_box(0), lean_box(0), v___x_791_, v___f_789_);
v___x_793_ = lean_apply_4(v_map_788_, lean_box(0), lean_box(0), v___f_776_, v___x_792_);
v___x_794_ = lean_apply_4(v_toBind_774_, lean_box(0), lean_box(0), v___x_793_, v___f_780_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___boxed(lean_object* v_ending_795_, lean_object* v_knownSize_796_, lean_object* v___x_797_, lean_object* v_inst_798_, lean_object* v_leftover_799_, lean_object* v_toApplicative_800_, lean_object* v_toBind_801_, lean_object* v_inst_802_, lean_object* v___f_803_, lean_object* v_____r_804_, lean_object* v___y_805_){
_start:
{
uint8_t v___x_1708__boxed_806_; lean_object* v_res_807_; 
v___x_1708__boxed_806_ = lean_unbox(v___x_797_);
v_res_807_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3(v_ending_795_, v_knownSize_796_, v___x_1708__boxed_806_, v_inst_798_, v_leftover_799_, v_toApplicative_800_, v_toBind_801_, v_inst_802_, v___f_803_, v_____r_804_, v___y_805_);
lean_dec(v___y_805_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4(lean_object* v___f_808_, lean_object* v___y_809_, lean_object* v_a_810_){
_start:
{
lean_object* v___x_811_; 
lean_inc(v___y_809_);
v___x_811_ = lean_apply_2(v___f_808_, v_a_810_, v___y_809_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4___boxed(lean_object* v___f_812_, lean_object* v___y_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4(v___f_812_, v___y_813_, v_a_814_);
lean_dec(v___y_813_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5(lean_object* v_pendingProducer_816_, lean_object* v_toApplicative_817_, lean_object* v___f_818_, uint8_t v___x_819_, lean_object* v_inst_820_, lean_object* v_toBind_821_, lean_object* v_____r_822_, lean_object* v___y_823_){
_start:
{
if (lean_obj_tag(v_pendingProducer_816_) == 1)
{
lean_object* v_val_824_; lean_object* v_toFunctor_825_; lean_object* v_done_826_; lean_object* v_mapConst_827_; lean_object* v___f_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v_val_824_ = lean_ctor_get(v_pendingProducer_816_, 0);
lean_inc(v_val_824_);
lean_dec_ref_known(v_pendingProducer_816_, 1);
v_toFunctor_825_ = lean_ctor_get(v_toApplicative_817_, 0);
lean_inc_ref(v_toFunctor_825_);
lean_dec_ref(v_toApplicative_817_);
v_done_826_ = lean_ctor_get(v_val_824_, 1);
lean_inc(v_done_826_);
lean_dec(v_val_824_);
v_mapConst_827_ = lean_ctor_get(v_toFunctor_825_, 1);
lean_inc(v_mapConst_827_);
lean_dec_ref(v_toFunctor_825_);
lean_inc(v___y_823_);
v___f_828_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_828_, 0, v___f_818_);
lean_closure_set(v___f_828_, 1, v___y_823_);
v___x_829_ = lean_box(v___x_819_);
v___x_830_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_830_, 0, lean_box(0));
lean_closure_set(v___x_830_, 1, v___x_829_);
lean_closure_set(v___x_830_, 2, v_done_826_);
v___x_831_ = lean_apply_2(v_inst_820_, lean_box(0), v___x_830_);
v___x_832_ = lean_box(0);
v___x_833_ = lean_apply_4(v_mapConst_827_, lean_box(0), lean_box(0), v___x_832_, v___x_831_);
v___x_834_ = lean_apply_4(v_toBind_821_, lean_box(0), lean_box(0), v___x_833_, v___f_828_);
return v___x_834_;
}
else
{
lean_object* v___x_835_; lean_object* v___x_836_; 
lean_dec(v_toBind_821_);
lean_dec(v_inst_820_);
lean_dec_ref(v_toApplicative_817_);
lean_dec(v_pendingProducer_816_);
v___x_835_ = lean_box(0);
lean_inc(v___y_823_);
v___x_836_ = lean_apply_2(v___f_818_, v___x_835_, v___y_823_);
return v___x_836_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5___boxed(lean_object* v_pendingProducer_837_, lean_object* v_toApplicative_838_, lean_object* v___f_839_, lean_object* v___x_840_, lean_object* v_inst_841_, lean_object* v_toBind_842_, lean_object* v_____r_843_, lean_object* v___y_844_){
_start:
{
uint8_t v___x_1760__boxed_845_; lean_object* v_res_846_; 
v___x_1760__boxed_845_ = lean_unbox(v___x_840_);
v_res_846_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5(v_pendingProducer_837_, v_toApplicative_838_, v___f_839_, v___x_1760__boxed_845_, v_inst_841_, v_toBind_842_, v_____r_843_, v___y_844_);
lean_dec(v___y_844_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7(lean_object* v___x_847_, lean_object* v_inst_848_, lean_object* v_promise_849_, lean_object* v___y_850_){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_851_, 0, v___x_847_);
v___x_852_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_852_, 0, lean_box(0));
lean_closure_set(v___x_852_, 1, v___x_851_);
lean_closure_set(v___x_852_, 2, v_promise_849_);
v___x_853_ = lean_apply_2(v_inst_848_, lean_box(0), v___x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7___boxed(lean_object* v___x_854_, lean_object* v_inst_855_, lean_object* v_promise_856_, lean_object* v___y_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7(v___x_854_, v_inst_855_, v_promise_856_, v___y_857_);
lean_dec(v___y_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6(lean_object* v_closedWaiter_859_, lean_object* v___f_860_, lean_object* v_inst_861_, lean_object* v_inst_862_, lean_object* v___x_863_, lean_object* v___f_864_, lean_object* v_toBind_865_, lean_object* v_____r_866_, lean_object* v___y_867_){
_start:
{
if (lean_obj_tag(v_closedWaiter_859_) == 1)
{
lean_object* v_val_868_; lean_object* v___f_869_; lean_object* v___x_870_; lean_object* v___f_871_; lean_object* v___x_872_; lean_object* v___x_1594__overap_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v_val_868_ = lean_ctor_get(v_closedWaiter_859_, 0);
lean_inc(v_val_868_);
lean_dec_ref_known(v_closedWaiter_859_, 1);
lean_inc_n(v___y_867_, 2);
v___f_869_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_869_, 0, v___f_860_);
lean_closure_set(v___f_869_, 1, v___y_867_);
v___x_870_ = lean_box(0);
v___f_871_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_871_, 0, v___x_870_);
lean_closure_set(v___f_871_, 1, v_inst_861_);
v___x_872_ = lean_alloc_closure((void*)(l_ReaderT_pure___boxed), 6, 5);
lean_closure_set(v___x_872_, 0, lean_box(0));
lean_closure_set(v___x_872_, 1, lean_box(0));
lean_closure_set(v___x_872_, 2, v_inst_862_);
lean_closure_set(v___x_872_, 3, lean_box(0));
lean_closure_set(v___x_872_, 4, v___x_870_);
v___x_1594__overap_873_ = l_Std_Async_Waiter_race___redArg(v___x_863_, v___f_864_, v_val_868_, v___x_872_, v___f_871_);
v___x_874_ = lean_apply_1(v___x_1594__overap_873_, v___y_867_);
v___x_875_ = lean_apply_4(v_toBind_865_, lean_box(0), lean_box(0), v___x_874_, v___f_869_);
return v___x_875_;
}
else
{
lean_object* v___x_876_; lean_object* v___x_877_; 
lean_dec(v_toBind_865_);
lean_dec(v___f_864_);
lean_dec_ref(v___x_863_);
lean_dec_ref(v_inst_862_);
lean_dec(v_inst_861_);
lean_dec(v_closedWaiter_859_);
v___x_876_ = lean_box(0);
lean_inc(v___y_867_);
v___x_877_ = lean_apply_2(v___f_860_, v___x_876_, v___y_867_);
return v___x_877_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6___boxed(lean_object* v_closedWaiter_878_, lean_object* v___f_879_, lean_object* v_inst_880_, lean_object* v_inst_881_, lean_object* v___x_882_, lean_object* v___f_883_, lean_object* v_toBind_884_, lean_object* v_____r_885_, lean_object* v___y_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6(v_closedWaiter_878_, v___f_879_, v_inst_880_, v_inst_881_, v___x_882_, v___f_883_, v_toBind_884_, v_____r_885_, v___y_886_);
lean_dec(v___y_886_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9(lean_object* v_ending_888_, uint8_t v___x_889_, lean_object* v_inst_890_, lean_object* v_toApplicative_891_, lean_object* v_toBind_892_, lean_object* v_inst_893_, lean_object* v___f_894_, lean_object* v_pendingProducer_895_, lean_object* v_closedWaiter_896_, lean_object* v_inst_897_, lean_object* v___x_898_, lean_object* v___f_899_, lean_object* v_interestWaiter_900_, lean_object* v_____r_901_, lean_object* v_leftover_902_, lean_object* v_knownSize_903_, lean_object* v___y_904_){
_start:
{
lean_object* v___x_905_; lean_object* v___f_906_; lean_object* v___x_907_; lean_object* v___f_908_; 
v___x_905_ = lean_box(v___x_889_);
lean_inc_n(v_inst_893_, 2);
lean_inc_n(v_toBind_892_, 2);
lean_inc_ref_n(v_toApplicative_891_, 2);
v___f_906_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__3___boxed), 11, 9);
lean_closure_set(v___f_906_, 0, v_ending_888_);
lean_closure_set(v___f_906_, 1, v_knownSize_903_);
lean_closure_set(v___f_906_, 2, v___x_905_);
lean_closure_set(v___f_906_, 3, v_inst_890_);
lean_closure_set(v___f_906_, 4, v_leftover_902_);
lean_closure_set(v___f_906_, 5, v_toApplicative_891_);
lean_closure_set(v___f_906_, 6, v_toBind_892_);
lean_closure_set(v___f_906_, 7, v_inst_893_);
lean_closure_set(v___f_906_, 8, v___f_894_);
v___x_907_ = lean_box(v___x_889_);
v___f_908_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__5___boxed), 8, 6);
lean_closure_set(v___f_908_, 0, v_pendingProducer_895_);
lean_closure_set(v___f_908_, 1, v_toApplicative_891_);
lean_closure_set(v___f_908_, 2, v___f_906_);
lean_closure_set(v___f_908_, 3, v___x_907_);
lean_closure_set(v___f_908_, 4, v_inst_893_);
lean_closure_set(v___f_908_, 5, v_toBind_892_);
if (lean_obj_tag(v_interestWaiter_900_) == 1)
{
lean_object* v_toFunctor_909_; lean_object* v_val_910_; lean_object* v_mapConst_911_; lean_object* v___f_912_; lean_object* v___f_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v_toFunctor_909_ = lean_ctor_get(v_toApplicative_891_, 0);
lean_inc_ref(v_toFunctor_909_);
lean_dec_ref(v_toApplicative_891_);
v_val_910_ = lean_ctor_get(v_interestWaiter_900_, 0);
lean_inc(v_val_910_);
lean_dec_ref_known(v_interestWaiter_900_, 1);
v_mapConst_911_ = lean_ctor_get(v_toFunctor_909_, 1);
lean_inc(v_mapConst_911_);
lean_dec_ref(v_toFunctor_909_);
lean_inc(v_toBind_892_);
lean_inc(v_inst_893_);
v___f_912_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6___boxed), 9, 7);
lean_closure_set(v___f_912_, 0, v_closedWaiter_896_);
lean_closure_set(v___f_912_, 1, v___f_908_);
lean_closure_set(v___f_912_, 2, v_inst_893_);
lean_closure_set(v___f_912_, 3, v_inst_897_);
lean_closure_set(v___f_912_, 4, v___x_898_);
lean_closure_set(v___f_912_, 5, v___f_899_);
lean_closure_set(v___f_912_, 6, v_toBind_892_);
lean_inc(v___y_904_);
v___f_913_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_913_, 0, v___f_912_);
lean_closure_set(v___f_913_, 1, v___y_904_);
v___x_914_ = lean_box(v___x_889_);
v___x_915_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter___boxed), 3, 2);
lean_closure_set(v___x_915_, 0, v_val_910_);
lean_closure_set(v___x_915_, 1, v___x_914_);
v___x_916_ = lean_apply_2(v_inst_893_, lean_box(0), v___x_915_);
v___x_917_ = lean_box(0);
v___x_918_ = lean_apply_4(v_mapConst_911_, lean_box(0), lean_box(0), v___x_917_, v___x_916_);
v___x_919_ = lean_apply_4(v_toBind_892_, lean_box(0), lean_box(0), v___x_918_, v___f_913_);
return v___x_919_;
}
else
{
lean_object* v___x_920_; lean_object* v___x_921_; 
lean_dec(v_interestWaiter_900_);
lean_dec_ref(v_toApplicative_891_);
v___x_920_ = lean_box(0);
v___x_921_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__6(v_closedWaiter_896_, v___f_908_, v_inst_893_, v_inst_897_, v___x_898_, v___f_899_, v_toBind_892_, v___x_920_, v___y_904_);
return v___x_921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_ending_922_ = _args[0];
lean_object* v___x_923_ = _args[1];
lean_object* v_inst_924_ = _args[2];
lean_object* v_toApplicative_925_ = _args[3];
lean_object* v_toBind_926_ = _args[4];
lean_object* v_inst_927_ = _args[5];
lean_object* v___f_928_ = _args[6];
lean_object* v_pendingProducer_929_ = _args[7];
lean_object* v_closedWaiter_930_ = _args[8];
lean_object* v_inst_931_ = _args[9];
lean_object* v___x_932_ = _args[10];
lean_object* v___f_933_ = _args[11];
lean_object* v_interestWaiter_934_ = _args[12];
lean_object* v_____r_935_ = _args[13];
lean_object* v_leftover_936_ = _args[14];
lean_object* v_knownSize_937_ = _args[15];
lean_object* v___y_938_ = _args[16];
_start:
{
uint8_t v___x_1848__boxed_939_; lean_object* v_res_940_; 
v___x_1848__boxed_939_ = lean_unbox(v___x_923_);
v_res_940_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9(v_ending_922_, v___x_1848__boxed_939_, v_inst_924_, v_toApplicative_925_, v_toBind_926_, v_inst_927_, v___f_928_, v_pendingProducer_929_, v_closedWaiter_930_, v_inst_931_, v___x_932_, v___f_933_, v_interestWaiter_934_, v_____r_935_, v_leftover_936_, v_knownSize_937_, v___y_938_);
lean_dec(v___y_938_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8(lean_object* v___f_941_, lean_object* v___y_942_, lean_object* v_knownSize_943_, lean_object* v_a_944_, lean_object* v_a_945_){
_start:
{
lean_object* v___x_946_; 
lean_inc(v_a_944_);
v___x_946_ = lean_apply_4(v___f_941_, v_a_945_, v___y_942_, v_knownSize_943_, v_a_944_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8___boxed(lean_object* v___f_947_, lean_object* v___y_948_, lean_object* v_knownSize_949_, lean_object* v_a_950_, lean_object* v_a_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8(v___f_947_, v___y_948_, v_knownSize_949_, v_a_950_, v_a_951_);
lean_dec(v_a_950_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10(lean_object* v___f_953_, lean_object* v___y_954_, lean_object* v_knownSize_955_, lean_object* v_a_956_, lean_object* v_val_957_, uint8_t v_a_958_){
_start:
{
if (v_a_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_box(0);
lean_inc(v_a_956_);
v___x_960_ = lean_apply_4(v___f_953_, v___x_959_, v___y_954_, v_knownSize_955_, v_a_956_);
return v___x_960_;
}
else
{
lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
lean_dec(v___y_954_);
v___x_961_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_955_, v_val_957_);
v___x_962_ = lean_box(0);
v___x_963_ = lean_box(0);
lean_inc(v_a_956_);
v___x_964_ = lean_apply_4(v___f_953_, v___x_963_, v___x_962_, v___x_961_, v_a_956_);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10___boxed(lean_object* v___f_965_, lean_object* v___y_966_, lean_object* v_knownSize_967_, lean_object* v_a_968_, lean_object* v_val_969_, lean_object* v_a_970_){
_start:
{
uint8_t v_a_boxed_971_; lean_object* v_res_972_; 
v_a_boxed_971_ = lean_unbox(v_a_970_);
v_res_972_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10(v___f_965_, v___y_966_, v_knownSize_967_, v_a_968_, v_val_969_, v_a_boxed_971_);
lean_dec_ref(v_val_969_);
lean_dec(v_a_968_);
return v_res_972_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11(lean_object* v_toApplicative_973_, lean_object* v_inst_974_, lean_object* v_toBind_975_, lean_object* v_ending_976_, lean_object* v_inst_977_, lean_object* v___f_978_, lean_object* v_inst_979_, lean_object* v___x_980_, lean_object* v___f_981_, lean_object* v_a_982_, lean_object* v_a_983_){
_start:
{
lean_object* v_ended_984_; 
v_ended_984_ = lean_ctor_get(v_a_983_, 4);
if (lean_obj_tag(v_ended_984_) == 0)
{
lean_object* v_pendingProducer_985_; lean_object* v_pendingConsumer_986_; lean_object* v_interestWaiter_987_; lean_object* v_closedWaiter_988_; lean_object* v_knownSize_989_; lean_object* v_pendingIncomplete_990_; lean_object* v___y_992_; lean_object* v___y_993_; lean_object* v___y_994_; uint8_t v___x_1002_; lean_object* v___x_1003_; lean_object* v___f_1004_; lean_object* v___y_1006_; 
v_pendingProducer_985_ = lean_ctor_get(v_a_983_, 0);
lean_inc_n(v_pendingProducer_985_, 2);
v_pendingConsumer_986_ = lean_ctor_get(v_a_983_, 1);
lean_inc(v_pendingConsumer_986_);
v_interestWaiter_987_ = lean_ctor_get(v_a_983_, 2);
lean_inc_n(v_interestWaiter_987_, 2);
v_closedWaiter_988_ = lean_ctor_get(v_a_983_, 3);
lean_inc_n(v_closedWaiter_988_, 2);
v_knownSize_989_ = lean_ctor_get(v_a_983_, 5);
lean_inc(v_knownSize_989_);
v_pendingIncomplete_990_ = lean_ctor_get(v_a_983_, 6);
lean_inc(v_pendingIncomplete_990_);
lean_dec_ref(v_a_983_);
v___x_1002_ = 0;
v___x_1003_ = lean_box(v___x_1002_);
lean_inc(v___f_981_);
lean_inc_ref(v___x_980_);
lean_inc_ref(v_inst_979_);
lean_inc_ref(v___f_978_);
lean_inc(v_inst_974_);
lean_inc(v_toBind_975_);
lean_inc_ref(v_toApplicative_973_);
lean_inc(v_inst_977_);
lean_inc(v_ending_976_);
v___f_1004_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9___boxed), 17, 13);
lean_closure_set(v___f_1004_, 0, v_ending_976_);
lean_closure_set(v___f_1004_, 1, v___x_1003_);
lean_closure_set(v___f_1004_, 2, v_inst_977_);
lean_closure_set(v___f_1004_, 3, v_toApplicative_973_);
lean_closure_set(v___f_1004_, 4, v_toBind_975_);
lean_closure_set(v___f_1004_, 5, v_inst_974_);
lean_closure_set(v___f_1004_, 6, v___f_978_);
lean_closure_set(v___f_1004_, 7, v_pendingProducer_985_);
lean_closure_set(v___f_1004_, 8, v_closedWaiter_988_);
lean_closure_set(v___f_1004_, 9, v_inst_979_);
lean_closure_set(v___f_1004_, 10, v___x_980_);
lean_closure_set(v___f_1004_, 11, v___f_981_);
lean_closure_set(v___f_1004_, 12, v_interestWaiter_987_);
if (lean_obj_tag(v_pendingProducer_985_) == 0)
{
if (lean_obj_tag(v_pendingIncomplete_990_) == 0)
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_box(0);
v___y_1006_ = v___x_1039_;
goto v___jp_1005_;
}
else
{
lean_object* v_val_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1053_; 
v_val_1040_ = lean_ctor_get(v_pendingIncomplete_990_, 0);
v_isSharedCheck_1053_ = !lean_is_exclusive(v_pendingIncomplete_990_);
if (v_isSharedCheck_1053_ == 0)
{
v___x_1042_ = v_pendingIncomplete_990_;
v_isShared_1043_ = v_isSharedCheck_1053_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_val_1040_);
lean_dec(v_pendingIncomplete_990_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1053_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1044_; lean_object* v_data_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v___x_1044_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(v_val_1040_);
v_data_1045_ = lean_ctor_get(v___x_1044_, 0);
v___x_1046_ = lean_unsigned_to_nat(0u);
v___x_1047_ = lean_byte_array_size(v_data_1045_);
v___x_1048_ = lean_nat_dec_lt(v___x_1046_, v___x_1047_);
if (v___x_1048_ == 0)
{
lean_object* v___x_1049_; 
lean_dec_ref(v___x_1044_);
lean_del_object(v___x_1042_);
v___x_1049_ = lean_box(0);
v___y_1006_ = v___x_1049_;
goto v___jp_1005_;
}
else
{
lean_object* v___x_1051_; 
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1044_);
v___x_1051_ = v___x_1042_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v___x_1044_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
v___y_1006_ = v___x_1051_;
goto v___jp_1005_;
}
}
}
}
}
else
{
lean_object* v___x_1054_; 
lean_dec(v_pendingIncomplete_990_);
v___x_1054_ = lean_box(0);
v___y_1006_ = v___x_1054_;
goto v___jp_1005_;
}
v___jp_991_:
{
lean_object* v_toFunctor_995_; lean_object* v_mapConst_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v_toFunctor_995_ = lean_ctor_get(v_toApplicative_973_, 0);
lean_inc_ref(v_toFunctor_995_);
lean_dec_ref(v_toApplicative_973_);
v_mapConst_996_ = lean_ctor_get(v_toFunctor_995_, 1);
lean_inc(v_mapConst_996_);
lean_dec_ref(v_toFunctor_995_);
v___x_997_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___boxed), 3, 2);
lean_closure_set(v___x_997_, 0, v___y_992_);
lean_closure_set(v___x_997_, 1, v___y_994_);
v___x_998_ = lean_apply_2(v_inst_974_, lean_box(0), v___x_997_);
v___x_999_ = lean_box(0);
v___x_1000_ = lean_apply_4(v_mapConst_996_, lean_box(0), lean_box(0), v___x_999_, v___x_998_);
v___x_1001_ = lean_apply_4(v_toBind_975_, lean_box(0), lean_box(0), v___x_1000_, v___y_993_);
return v___x_1001_;
}
v___jp_1005_:
{
if (lean_obj_tag(v_pendingConsumer_986_) == 1)
{
lean_dec(v_closedWaiter_988_);
lean_dec(v_interestWaiter_987_);
lean_dec(v_pendingProducer_985_);
lean_dec(v___f_981_);
lean_dec_ref(v___x_980_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v___f_978_);
lean_dec(v_inst_977_);
if (lean_obj_tag(v___y_1006_) == 0)
{
lean_object* v_val_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1023_; 
v_val_1007_ = lean_ctor_get(v_pendingConsumer_986_, 0);
v_isSharedCheck_1023_ = !lean_is_exclusive(v_pendingConsumer_986_);
if (v_isSharedCheck_1023_ == 0)
{
v___x_1009_ = v_pendingConsumer_986_;
v_isShared_1010_ = v_isSharedCheck_1023_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_val_1007_);
lean_dec(v_pendingConsumer_986_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1023_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___f_1011_; 
lean_inc(v_a_982_);
v___f_1011_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__8___boxed), 5, 4);
lean_closure_set(v___f_1011_, 0, v___f_1004_);
lean_closure_set(v___f_1011_, 1, v___y_1006_);
lean_closure_set(v___f_1011_, 2, v_knownSize_989_);
lean_closure_set(v___f_1011_, 3, v_a_982_);
if (lean_obj_tag(v_ending_976_) == 0)
{
lean_object* v___x_1013_; 
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v___y_1006_);
v___x_1013_ = v___x_1009_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v___y_1006_);
v___x_1013_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
v___y_992_ = v_val_1007_;
v___y_993_ = v___f_1011_;
v___y_994_ = v___x_1013_;
goto v___jp_991_;
}
}
else
{
lean_object* v_err_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1022_; 
lean_del_object(v___x_1009_);
v_err_1015_ = lean_ctor_get(v_ending_976_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_ending_976_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1017_ = v_ending_976_;
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_err_1015_);
lean_dec(v_ending_976_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1022_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1020_; 
if (v_isShared_1018_ == 0)
{
lean_ctor_set_tag(v___x_1017_, 0);
v___x_1020_ = v___x_1017_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_err_1015_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
v___y_992_ = v_val_1007_;
v___y_993_ = v___f_1011_;
v___y_994_ = v___x_1020_;
goto v___jp_991_;
}
}
}
}
}
else
{
lean_object* v_val_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1036_; 
lean_dec(v_ending_976_);
lean_dec_ref(v_toApplicative_973_);
v_val_1024_ = lean_ctor_get(v_pendingConsumer_986_, 0);
v_isSharedCheck_1036_ = !lean_is_exclusive(v_pendingConsumer_986_);
if (v_isSharedCheck_1036_ == 0)
{
v___x_1026_ = v_pendingConsumer_986_;
v_isShared_1027_ = v_isSharedCheck_1036_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_val_1024_);
lean_dec(v_pendingConsumer_986_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1036_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v_val_1028_; lean_object* v___f_1029_; lean_object* v___x_1031_; 
v_val_1028_ = lean_ctor_get(v___y_1006_, 0);
lean_inc(v_val_1028_);
lean_inc(v_a_982_);
lean_inc_ref(v___y_1006_);
v___f_1029_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__10___boxed), 6, 5);
lean_closure_set(v___f_1029_, 0, v___f_1004_);
lean_closure_set(v___f_1029_, 1, v___y_1006_);
lean_closure_set(v___f_1029_, 2, v_knownSize_989_);
lean_closure_set(v___f_1029_, 3, v_a_982_);
lean_closure_set(v___f_1029_, 4, v_val_1028_);
if (v_isShared_1027_ == 0)
{
lean_ctor_set(v___x_1026_, 0, v___y_1006_);
v___x_1031_ = v___x_1026_;
goto v_reusejp_1030_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v___y_1006_);
v___x_1031_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1030_;
}
v_reusejp_1030_:
{
lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1032_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve___boxed), 3, 2);
lean_closure_set(v___x_1032_, 0, v_val_1024_);
lean_closure_set(v___x_1032_, 1, v___x_1031_);
v___x_1033_ = lean_apply_2(v_inst_974_, lean_box(0), v___x_1032_);
v___x_1034_ = lean_apply_4(v_toBind_975_, lean_box(0), lean_box(0), v___x_1033_, v___f_1029_);
return v___x_1034_;
}
}
}
}
else
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
lean_dec_ref(v___f_1004_);
lean_dec(v_pendingConsumer_986_);
v___x_1037_ = lean_box(0);
v___x_1038_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__9(v_ending_976_, v___x_1002_, v_inst_977_, v_toApplicative_973_, v_toBind_975_, v_inst_974_, v___f_978_, v_pendingProducer_985_, v_closedWaiter_988_, v_inst_979_, v___x_980_, v___f_981_, v_interestWaiter_987_, v___x_1037_, v___y_1006_, v_knownSize_989_, v_a_982_);
return v___x_1038_;
}
}
}
else
{
lean_object* v_toPure_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; 
lean_dec_ref(v_a_983_);
lean_dec(v___f_981_);
lean_dec_ref(v___x_980_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v___f_978_);
lean_dec(v_inst_977_);
lean_dec(v_ending_976_);
lean_dec(v_toBind_975_);
lean_dec(v_inst_974_);
v_toPure_1055_ = lean_ctor_get(v_toApplicative_973_, 1);
lean_inc(v_toPure_1055_);
lean_dec_ref(v_toApplicative_973_);
v___x_1056_ = lean_box(0);
v___x_1057_ = lean_apply_2(v_toPure_1055_, lean_box(0), v___x_1056_);
return v___x_1057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11___boxed(lean_object* v_toApplicative_1058_, lean_object* v_inst_1059_, lean_object* v_toBind_1060_, lean_object* v_ending_1061_, lean_object* v_inst_1062_, lean_object* v___f_1063_, lean_object* v_inst_1064_, lean_object* v___x_1065_, lean_object* v___f_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11(v_toApplicative_1058_, v_inst_1059_, v_toBind_1060_, v_ending_1061_, v_inst_1062_, v___f_1063_, v_inst_1064_, v___x_1065_, v___f_1066_, v_a_1067_, v_a_1068_);
lean_dec(v_a_1067_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg(lean_object* v_inst_1072_, lean_object* v_inst_1073_, lean_object* v_inst_1074_, lean_object* v_ending_1075_, lean_object* v_a_1076_){
_start:
{
lean_object* v___x_1077_; lean_object* v_toApplicative_1078_; lean_object* v_toBind_1079_; lean_object* v___f_1080_; lean_object* v___x_1081_; lean_object* v___f_1082_; lean_object* v___f_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
lean_inc_ref(v_inst_1072_);
v___x_1077_ = l_StateRefT_x27_instMonad___redArg(v_inst_1072_);
v_toApplicative_1078_ = lean_ctor_get(v_inst_1072_, 0);
lean_inc_ref(v_toApplicative_1078_);
v_toBind_1079_ = lean_ctor_get(v_inst_1072_, 1);
lean_inc_n(v_toBind_1079_, 2);
v___f_1080_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__0));
v___x_1081_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___closed__1));
lean_inc_n(v_inst_1073_, 2);
v___f_1082_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1082_, 0, v_inst_1073_);
lean_closure_set(v___f_1082_, 1, v___x_1081_);
lean_inc_n(v_a_1076_, 2);
v___f_1083_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___lam__11___boxed), 11, 10);
lean_closure_set(v___f_1083_, 0, v_toApplicative_1078_);
lean_closure_set(v___f_1083_, 1, v_inst_1074_);
lean_closure_set(v___f_1083_, 2, v_toBind_1079_);
lean_closure_set(v___f_1083_, 3, v_ending_1075_);
lean_closure_set(v___f_1083_, 4, v_inst_1073_);
lean_closure_set(v___f_1083_, 5, v___f_1080_);
lean_closure_set(v___f_1083_, 6, v_inst_1072_);
lean_closure_set(v___f_1083_, 7, v___x_1077_);
lean_closure_set(v___f_1083_, 8, v___f_1082_);
lean_closure_set(v___f_1083_, 9, v_a_1076_);
v___x_1084_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1084_, 0, lean_box(0));
lean_closure_set(v___x_1084_, 1, lean_box(0));
lean_closure_set(v___x_1084_, 2, v_a_1076_);
v___x_1085_ = lean_apply_2(v_inst_1073_, lean_box(0), v___x_1084_);
v___x_1086_ = lean_apply_4(v_toBind_1079_, lean_box(0), lean_box(0), v___x_1085_, v___f_1083_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg___boxed(lean_object* v_inst_1087_, lean_object* v_inst_1088_, lean_object* v_inst_1089_, lean_object* v_ending_1090_, lean_object* v_a_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg(v_inst_1087_, v_inst_1088_, v_inst_1089_, v_ending_1090_, v_a_1091_);
lean_dec(v_a_1091_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27(lean_object* v_m_1093_, lean_object* v_inst_1094_, lean_object* v_inst_1095_, lean_object* v_inst_1096_, lean_object* v_ending_1097_, lean_object* v_a_1098_){
_start:
{
lean_object* v___x_1099_; 
v___x_1099_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg(v_inst_1094_, v_inst_1095_, v_inst_1096_, v_ending_1097_, v_a_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___boxed(lean_object* v_m_1100_, lean_object* v_inst_1101_, lean_object* v_inst_1102_, lean_object* v_inst_1103_, lean_object* v_ending_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27(v_m_1100_, v_inst_1101_, v_inst_1102_, v_inst_1103_, v_ending_1104_, v_a_1105_);
lean_dec(v_a_1105_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0(lean_object* v_toApplicative_1107_, lean_object* v_chunk_1108_, lean_object* v_____r_1109_, lean_object* v___y_1110_){
_start:
{
lean_object* v_toPure_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_toPure_1111_ = lean_ctor_get(v_toApplicative_1107_, 1);
lean_inc(v_toPure_1111_);
lean_dec_ref(v_toApplicative_1107_);
v___x_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1112_, 0, v_chunk_1108_);
v___x_1113_ = lean_apply_2(v_toPure_1111_, lean_box(0), v___x_1112_);
return v___x_1113_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0___boxed(lean_object* v_toApplicative_1114_, lean_object* v_chunk_1115_, lean_object* v_____r_1116_, lean_object* v___y_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0(v_toApplicative_1114_, v_chunk_1115_, v_____r_1116_, v___y_1117_);
lean_dec(v___y_1117_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1(lean_object* v___f_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v___x_1122_; 
lean_inc(v_a_1120_);
v___x_1122_ = lean_apply_2(v___f_1119_, v_a_1121_, v_a_1120_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1___boxed(lean_object* v___f_1123_, lean_object* v_a_1124_, lean_object* v_a_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1(v___f_1123_, v_a_1124_, v_a_1125_);
lean_dec(v_a_1124_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2(uint8_t v_closeAfterProducer_1127_, lean_object* v___f_1128_, lean_object* v_a_1129_, lean_object* v_inst_1130_, lean_object* v_inst_1131_, lean_object* v_inst_1132_, lean_object* v_toBind_1133_, lean_object* v___f_1134_, lean_object* v_a_1135_){
_start:
{
if (v_closeAfterProducer_1127_ == 0)
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
lean_dec(v___f_1134_);
lean_dec(v_toBind_1133_);
lean_dec(v_inst_1132_);
lean_dec(v_inst_1131_);
lean_dec_ref(v_inst_1130_);
v___x_1136_ = lean_box(0);
lean_inc(v_a_1129_);
v___x_1137_ = lean_apply_2(v___f_1128_, v___x_1136_, v_a_1129_);
return v___x_1137_;
}
else
{
lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
lean_dec(v___f_1128_);
v___x_1138_ = lean_box(0);
v___x_1139_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___redArg(v_inst_1130_, v_inst_1131_, v_inst_1132_, v___x_1138_, v_a_1129_);
v___x_1140_ = lean_apply_4(v_toBind_1133_, lean_box(0), lean_box(0), v___x_1139_, v___f_1134_);
return v___x_1140_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2___boxed(lean_object* v_closeAfterProducer_1141_, lean_object* v___f_1142_, lean_object* v_a_1143_, lean_object* v_inst_1144_, lean_object* v_inst_1145_, lean_object* v_inst_1146_, lean_object* v_toBind_1147_, lean_object* v___f_1148_, lean_object* v_a_1149_){
_start:
{
uint8_t v_closeAfterProducer_boxed_1150_; lean_object* v_res_1151_; 
v_closeAfterProducer_boxed_1150_ = lean_unbox(v_closeAfterProducer_1141_);
v_res_1151_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2(v_closeAfterProducer_boxed_1150_, v___f_1142_, v_a_1143_, v_inst_1144_, v_inst_1145_, v_inst_1146_, v_toBind_1147_, v___f_1148_, v_a_1149_);
lean_dec(v_a_1143_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__3(lean_object* v_toApplicative_1152_, lean_object* v_done_1153_, lean_object* v_inst_1154_, lean_object* v_toBind_1155_, lean_object* v___f_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v_toFunctor_1158_; lean_object* v_mapConst_1159_; uint8_t v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; 
v_toFunctor_1158_ = lean_ctor_get(v_toApplicative_1152_, 0);
lean_inc_ref(v_toFunctor_1158_);
lean_dec_ref(v_toApplicative_1152_);
v_mapConst_1159_ = lean_ctor_get(v_toFunctor_1158_, 1);
lean_inc(v_mapConst_1159_);
lean_dec_ref(v_toFunctor_1158_);
v___x_1160_ = 1;
v___x_1161_ = lean_box(v___x_1160_);
v___x_1162_ = lean_alloc_closure((void*)(l_IO_Promise_resolve___boxed), 4, 3);
lean_closure_set(v___x_1162_, 0, lean_box(0));
lean_closure_set(v___x_1162_, 1, v___x_1161_);
lean_closure_set(v___x_1162_, 2, v_done_1153_);
v___x_1163_ = lean_apply_2(v_inst_1154_, lean_box(0), v___x_1162_);
v___x_1164_ = lean_box(0);
v___x_1165_ = lean_apply_4(v_mapConst_1159_, lean_box(0), lean_box(0), v___x_1164_, v___x_1163_);
v___x_1166_ = lean_apply_4(v_toBind_1155_, lean_box(0), lean_box(0), v___x_1165_, v___f_1156_);
return v___x_1166_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4(lean_object* v_toApplicative_1167_, lean_object* v_a_1168_, lean_object* v_inst_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_, lean_object* v_toBind_1172_, lean_object* v_a_1173_){
_start:
{
lean_object* v_pendingProducer_1174_; 
v_pendingProducer_1174_ = lean_ctor_get(v_a_1173_, 0);
if (lean_obj_tag(v_pendingProducer_1174_) == 1)
{
lean_object* v_val_1175_; lean_object* v_pendingConsumer_1176_; lean_object* v_interestWaiter_1177_; lean_object* v_closedWaiter_1178_; lean_object* v_ended_1179_; lean_object* v_knownSize_1180_; lean_object* v_pendingIncomplete_1181_; uint8_t v_closeAfterProducer_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1202_; 
v_val_1175_ = lean_ctor_get(v_pendingProducer_1174_, 0);
lean_inc(v_val_1175_);
v_pendingConsumer_1176_ = lean_ctor_get(v_a_1173_, 1);
v_interestWaiter_1177_ = lean_ctor_get(v_a_1173_, 2);
v_closedWaiter_1178_ = lean_ctor_get(v_a_1173_, 3);
v_ended_1179_ = lean_ctor_get(v_a_1173_, 4);
v_knownSize_1180_ = lean_ctor_get(v_a_1173_, 5);
v_pendingIncomplete_1181_ = lean_ctor_get(v_a_1173_, 6);
v_closeAfterProducer_1182_ = lean_ctor_get_uint8(v_a_1173_, sizeof(void*)*7);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_a_1173_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v_a_1173_, 0);
lean_dec(v_unused_1203_);
v___x_1184_ = v_a_1173_;
v_isShared_1185_ = v_isSharedCheck_1202_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_pendingIncomplete_1181_);
lean_inc(v_knownSize_1180_);
lean_inc(v_ended_1179_);
lean_inc(v_closedWaiter_1178_);
lean_inc(v_interestWaiter_1177_);
lean_inc(v_pendingConsumer_1176_);
lean_dec(v_a_1173_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1202_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v_chunk_1186_; lean_object* v_done_1187_; lean_object* v___x_1188_; lean_object* v___f_1189_; lean_object* v___f_1190_; lean_object* v___x_1191_; lean_object* v___f_1192_; lean_object* v___f_1193_; lean_object* v___x_1194_; uint8_t v___x_1195_; lean_object* v___x_1197_; 
v_chunk_1186_ = lean_ctor_get(v_val_1175_, 0);
lean_inc_ref_n(v_chunk_1186_, 2);
v_done_1187_ = lean_ctor_get(v_val_1175_, 1);
lean_inc(v_done_1187_);
lean_dec(v_val_1175_);
v___x_1188_ = lean_box(0);
lean_inc_ref(v_toApplicative_1167_);
v___f_1189_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1189_, 0, v_toApplicative_1167_);
lean_closure_set(v___f_1189_, 1, v_chunk_1186_);
lean_inc_n(v_a_1168_, 2);
lean_inc_ref(v___f_1189_);
v___f_1190_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_1190_, 0, v___f_1189_);
lean_closure_set(v___f_1190_, 1, v_a_1168_);
v___x_1191_ = lean_box(v_closeAfterProducer_1182_);
lean_inc_n(v_toBind_1172_, 2);
lean_inc(v_inst_1171_);
lean_inc(v_inst_1170_);
v___f_1192_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_1192_, 0, v___x_1191_);
lean_closure_set(v___f_1192_, 1, v___f_1189_);
lean_closure_set(v___f_1192_, 2, v_a_1168_);
lean_closure_set(v___f_1192_, 3, v_inst_1169_);
lean_closure_set(v___f_1192_, 4, v_inst_1170_);
lean_closure_set(v___f_1192_, 5, v_inst_1171_);
lean_closure_set(v___f_1192_, 6, v_toBind_1172_);
lean_closure_set(v___f_1192_, 7, v___f_1190_);
v___f_1193_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__3), 6, 5);
lean_closure_set(v___f_1193_, 0, v_toApplicative_1167_);
lean_closure_set(v___f_1193_, 1, v_done_1187_);
lean_closure_set(v___f_1193_, 2, v_inst_1171_);
lean_closure_set(v___f_1193_, 3, v_toBind_1172_);
lean_closure_set(v___f_1193_, 4, v___f_1192_);
v___x_1194_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_1180_, v_chunk_1186_);
lean_dec_ref(v_chunk_1186_);
v___x_1195_ = 0;
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 5, v___x_1194_);
lean_ctor_set(v___x_1184_, 0, v___x_1188_);
v___x_1197_ = v___x_1184_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v___x_1188_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v_pendingConsumer_1176_);
lean_ctor_set(v_reuseFailAlloc_1201_, 2, v_interestWaiter_1177_);
lean_ctor_set(v_reuseFailAlloc_1201_, 3, v_closedWaiter_1178_);
lean_ctor_set(v_reuseFailAlloc_1201_, 4, v_ended_1179_);
lean_ctor_set(v_reuseFailAlloc_1201_, 5, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1201_, 6, v_pendingIncomplete_1181_);
v___x_1197_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*7, v___x_1195_);
lean_inc(v_a_1168_);
v___x_1198_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_set___boxed), 5, 4);
lean_closure_set(v___x_1198_, 0, lean_box(0));
lean_closure_set(v___x_1198_, 1, lean_box(0));
lean_closure_set(v___x_1198_, 2, v_a_1168_);
lean_closure_set(v___x_1198_, 3, v___x_1197_);
v___x_1199_ = lean_apply_2(v_inst_1170_, lean_box(0), v___x_1198_);
v___x_1200_ = lean_apply_4(v_toBind_1172_, lean_box(0), lean_box(0), v___x_1199_, v___f_1193_);
return v___x_1200_;
}
}
}
else
{
lean_object* v_toPure_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; 
lean_dec_ref(v_a_1173_);
lean_dec(v_toBind_1172_);
lean_dec(v_inst_1171_);
lean_dec(v_inst_1170_);
lean_dec_ref(v_inst_1169_);
v_toPure_1204_ = lean_ctor_get(v_toApplicative_1167_, 1);
lean_inc(v_toPure_1204_);
lean_dec_ref(v_toApplicative_1167_);
v___x_1205_ = lean_box(0);
v___x_1206_ = lean_apply_2(v_toPure_1204_, lean_box(0), v___x_1205_);
return v___x_1206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4___boxed(lean_object* v_toApplicative_1207_, lean_object* v_a_1208_, lean_object* v_inst_1209_, lean_object* v_inst_1210_, lean_object* v_inst_1211_, lean_object* v_toBind_1212_, lean_object* v_a_1213_){
_start:
{
lean_object* v_res_1214_; 
v_res_1214_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4(v_toApplicative_1207_, v_a_1208_, v_inst_1209_, v_inst_1210_, v_inst_1211_, v_toBind_1212_, v_a_1213_);
lean_dec(v_a_1208_);
return v_res_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg(lean_object* v_inst_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_, lean_object* v_a_1218_){
_start:
{
lean_object* v_toApplicative_1219_; lean_object* v_toBind_1220_; lean_object* v___f_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v_toApplicative_1219_ = lean_ctor_get(v_inst_1215_, 0);
lean_inc_ref(v_toApplicative_1219_);
v_toBind_1220_ = lean_ctor_get(v_inst_1215_, 1);
lean_inc_n(v_toBind_1220_, 2);
lean_inc(v_inst_1216_);
lean_inc_n(v_a_1218_, 2);
v___f_1221_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___lam__4___boxed), 7, 6);
lean_closure_set(v___f_1221_, 0, v_toApplicative_1219_);
lean_closure_set(v___f_1221_, 1, v_a_1218_);
lean_closure_set(v___f_1221_, 2, v_inst_1215_);
lean_closure_set(v___f_1221_, 3, v_inst_1216_);
lean_closure_set(v___f_1221_, 4, v_inst_1217_);
lean_closure_set(v___f_1221_, 5, v_toBind_1220_);
v___x_1222_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1222_, 0, lean_box(0));
lean_closure_set(v___x_1222_, 1, lean_box(0));
lean_closure_set(v___x_1222_, 2, v_a_1218_);
v___x_1223_ = lean_apply_2(v_inst_1216_, lean_box(0), v___x_1222_);
v___x_1224_ = lean_apply_4(v_toBind_1220_, lean_box(0), lean_box(0), v___x_1223_, v___f_1221_);
return v___x_1224_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg___boxed(lean_object* v_inst_1225_, lean_object* v_inst_1226_, lean_object* v_inst_1227_, lean_object* v_a_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg(v_inst_1225_, v_inst_1226_, v_inst_1227_, v_a_1228_);
lean_dec(v_a_1228_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27(lean_object* v_m_1230_, lean_object* v_inst_1231_, lean_object* v_inst_1232_, lean_object* v_inst_1233_, lean_object* v_a_1234_){
_start:
{
lean_object* v___x_1235_; 
v___x_1235_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg(v_inst_1231_, v_inst_1232_, v_inst_1233_, v_a_1234_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___boxed(lean_object* v_m_1236_, lean_object* v_inst_1237_, lean_object* v_inst_1238_, lean_object* v_inst_1239_, lean_object* v_a_1240_){
_start:
{
lean_object* v_res_1241_; 
v_res_1241_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27(v_m_1236_, v_inst_1237_, v_inst_1238_, v_inst_1239_, v_a_1240_);
lean_dec(v_a_1240_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0(lean_object* v_toApplicative_1244_, lean_object* v_a_1245_){
_start:
{
lean_object* v_ended_1246_; 
v_ended_1246_ = lean_ctor_get(v_a_1245_, 4);
lean_inc(v_ended_1246_);
lean_dec_ref(v_a_1245_);
if (lean_obj_tag(v_ended_1246_) == 1)
{
lean_object* v_val_1251_; 
v_val_1251_ = lean_ctor_get(v_ended_1246_, 0);
lean_inc(v_val_1251_);
lean_dec_ref_known(v_ended_1246_, 1);
if (lean_obj_tag(v_val_1251_) == 1)
{
lean_object* v_err_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1261_; 
v_err_1252_ = lean_ctor_get(v_val_1251_, 0);
v_isSharedCheck_1261_ = !lean_is_exclusive(v_val_1251_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1254_ = v_val_1251_;
v_isShared_1255_ = v_isSharedCheck_1261_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_err_1252_);
lean_dec(v_val_1251_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1261_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v_toPure_1256_; lean_object* v___x_1258_; 
v_toPure_1256_ = lean_ctor_get(v_toApplicative_1244_, 1);
lean_inc(v_toPure_1256_);
lean_dec_ref(v_toApplicative_1244_);
if (v_isShared_1255_ == 0)
{
lean_ctor_set_tag(v___x_1254_, 0);
v___x_1258_ = v___x_1254_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_err_1252_);
v___x_1258_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1259_; 
v___x_1259_ = lean_apply_2(v_toPure_1256_, lean_box(0), v___x_1258_);
return v___x_1259_;
}
}
}
else
{
lean_dec(v_val_1251_);
goto v___jp_1247_;
}
}
else
{
lean_dec(v_ended_1246_);
goto v___jp_1247_;
}
v___jp_1247_:
{
lean_object* v_toPure_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v_toPure_1248_ = lean_ctor_get(v_toApplicative_1244_, 1);
lean_inc(v_toPure_1248_);
lean_dec_ref(v_toApplicative_1244_);
v___x_1249_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0));
v___x_1250_ = lean_apply_2(v_toPure_1248_, lean_box(0), v___x_1249_);
return v___x_1250_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1(lean_object* v_toApplicative_1262_, lean_object* v_a_1263_, lean_object* v_inst_1264_, lean_object* v_toBind_1265_, lean_object* v___f_1266_, lean_object* v_a_1267_){
_start:
{
if (lean_obj_tag(v_a_1267_) == 1)
{
lean_object* v_toPure_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec(v___f_1266_);
lean_dec(v_toBind_1265_);
lean_dec(v_inst_1264_);
v_toPure_1268_ = lean_ctor_get(v_toApplicative_1262_, 1);
lean_inc(v_toPure_1268_);
lean_dec_ref(v_toApplicative_1262_);
v___x_1269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1269_, 0, v_a_1267_);
v___x_1270_ = lean_apply_2(v_toPure_1268_, lean_box(0), v___x_1269_);
return v___x_1270_;
}
else
{
lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; 
lean_dec(v_a_1267_);
lean_dec_ref(v_toApplicative_1262_);
lean_inc(v_a_1263_);
v___x_1271_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1271_, 0, lean_box(0));
lean_closure_set(v___x_1271_, 1, lean_box(0));
lean_closure_set(v___x_1271_, 2, v_a_1263_);
v___x_1272_ = lean_apply_2(v_inst_1264_, lean_box(0), v___x_1271_);
v___x_1273_ = lean_apply_4(v_toBind_1265_, lean_box(0), lean_box(0), v___x_1272_, v___f_1266_);
return v___x_1273_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1___boxed(lean_object* v_toApplicative_1274_, lean_object* v_a_1275_, lean_object* v_inst_1276_, lean_object* v_toBind_1277_, lean_object* v___f_1278_, lean_object* v_a_1279_){
_start:
{
lean_object* v_res_1280_; 
v_res_1280_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1(v_toApplicative_1274_, v_a_1275_, v_inst_1276_, v_toBind_1277_, v___f_1278_, v_a_1279_);
lean_dec(v_a_1275_);
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg(lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_inst_1283_, lean_object* v_a_1284_){
_start:
{
lean_object* v_toApplicative_1285_; lean_object* v_toBind_1286_; lean_object* v___f_1287_; lean_object* v___f_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v_toApplicative_1285_ = lean_ctor_get(v_inst_1281_, 0);
v_toBind_1286_ = lean_ctor_get(v_inst_1281_, 1);
lean_inc_n(v_toBind_1286_, 2);
lean_inc_ref_n(v_toApplicative_1285_, 2);
v___f_1287_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1287_, 0, v_toApplicative_1285_);
lean_inc(v_inst_1282_);
lean_inc(v_a_1284_);
v___f_1288_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v___f_1288_, 0, v_toApplicative_1285_);
lean_closure_set(v___f_1288_, 1, v_a_1284_);
lean_closure_set(v___f_1288_, 2, v_inst_1282_);
lean_closure_set(v___f_1288_, 3, v_toBind_1286_);
lean_closure_set(v___f_1288_, 4, v___f_1287_);
v___x_1289_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___redArg(v_inst_1281_, v_inst_1282_, v_inst_1283_, v_a_1284_);
v___x_1290_ = lean_apply_4(v_toBind_1286_, lean_box(0), lean_box(0), v___x_1289_, v___f_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___boxed(lean_object* v_inst_1291_, lean_object* v_inst_1292_, lean_object* v_inst_1293_, lean_object* v_a_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg(v_inst_1291_, v_inst_1292_, v_inst_1293_, v_a_1294_);
lean_dec(v_a_1294_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27(lean_object* v_m_1296_, lean_object* v_inst_1297_, lean_object* v_inst_1298_, lean_object* v_inst_1299_, lean_object* v_a_1300_){
_start:
{
lean_object* v___x_1301_; 
v___x_1301_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg(v_inst_1297_, v_inst_1298_, v_inst_1299_, v_a_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___boxed(lean_object* v_m_1302_, lean_object* v_inst_1303_, lean_object* v_inst_1304_, lean_object* v_inst_1305_, lean_object* v_a_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27(v_m_1302_, v_inst_1303_, v_inst_1304_, v_inst_1305_, v_a_1306_);
lean_dec(v_a_1306_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0(lean_object* v_pendingProducer_1312_, lean_object* v_pendingConsumer_1313_, lean_object* v_interestWaiter_1314_, lean_object* v_ended_1315_, lean_object* v_knownSize_1316_, lean_object* v_pendingIncomplete_1317_, uint8_t v_closeAfterProducer_1318_, lean_object* v_closedWaiter_1319_, lean_object* v___y_1320_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1322_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_1322_, 0, v_pendingProducer_1312_);
lean_ctor_set(v___x_1322_, 1, v_pendingConsumer_1313_);
lean_ctor_set(v___x_1322_, 2, v_interestWaiter_1314_);
lean_ctor_set(v___x_1322_, 3, v_closedWaiter_1319_);
lean_ctor_set(v___x_1322_, 4, v_ended_1315_);
lean_ctor_set(v___x_1322_, 5, v_knownSize_1316_);
lean_ctor_set(v___x_1322_, 6, v_pendingIncomplete_1317_);
lean_ctor_set_uint8(v___x_1322_, sizeof(void*)*7, v_closeAfterProducer_1318_);
v___x_1323_ = lean_st_ref_swap(v___y_1320_, v___x_1322_);
lean_dec(v___x_1323_);
v___x_1324_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___boxed(lean_object* v_pendingProducer_1325_, lean_object* v_pendingConsumer_1326_, lean_object* v_interestWaiter_1327_, lean_object* v_ended_1328_, lean_object* v_knownSize_1329_, lean_object* v_pendingIncomplete_1330_, lean_object* v_closeAfterProducer_1331_, lean_object* v_closedWaiter_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_){
_start:
{
uint8_t v_closeAfterProducer_boxed_1335_; lean_object* v_res_1336_; 
v_closeAfterProducer_boxed_1335_ = lean_unbox(v_closeAfterProducer_1331_);
v_res_1336_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0(v_pendingProducer_1325_, v_pendingConsumer_1326_, v_interestWaiter_1327_, v_ended_1328_, v_knownSize_1329_, v_pendingIncomplete_1330_, v_closeAfterProducer_boxed_1335_, v_closedWaiter_1332_, v___y_1333_);
lean_dec(v___y_1333_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1(lean_object* v___f_1337_, lean_object* v___y_1338_, lean_object* v_x_1339_){
_start:
{
if (lean_obj_tag(v_x_1339_) == 0)
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1349_; 
lean_dec_ref(v___f_1337_);
v_a_1341_ = lean_ctor_get(v_x_1339_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v_x_1339_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1343_ = v_x_1339_;
v_isShared_1344_ = v_isSharedCheck_1349_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v_x_1339_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1349_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1346_; 
if (v_isShared_1344_ == 0)
{
v___x_1346_ = v___x_1343_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1341_);
v___x_1346_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
lean_object* v___x_1347_; 
v___x_1347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
return v___x_1347_;
}
}
}
else
{
lean_object* v_a_1350_; lean_object* v___x_1351_; 
v_a_1350_ = lean_ctor_get(v_x_1339_, 0);
lean_inc(v_a_1350_);
lean_dec_ref_known(v_x_1339_, 1);
lean_inc(v___y_1338_);
v___x_1351_ = lean_apply_3(v___f_1337_, v_a_1350_, v___y_1338_, lean_box(0));
return v___x_1351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1___boxed(lean_object* v___f_1352_, lean_object* v___y_1353_, lean_object* v_x_1354_, lean_object* v___y_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1(v___f_1352_, v___y_1353_, v_x_1354_);
lean_dec(v___y_1353_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4(lean_object* v_closedWaiter_1361_, lean_object* v___f_1362_, lean_object* v___f_1363_, lean_object* v_x_1364_){
_start:
{
if (lean_obj_tag(v_x_1364_) == 0)
{
lean_object* v_a_1366_; lean_object* v___x_1368_; uint8_t v_isShared_1369_; uint8_t v_isSharedCheck_1374_; 
lean_dec_ref(v___f_1363_);
lean_dec_ref(v___f_1362_);
lean_dec(v_closedWaiter_1361_);
v_a_1366_ = lean_ctor_get(v_x_1364_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v_x_1364_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1368_ = v_x_1364_;
v_isShared_1369_ = v_isSharedCheck_1374_;
goto v_resetjp_1367_;
}
else
{
lean_inc(v_a_1366_);
lean_dec(v_x_1364_);
v___x_1368_ = lean_box(0);
v_isShared_1369_ = v_isSharedCheck_1374_;
goto v_resetjp_1367_;
}
v_resetjp_1367_:
{
lean_object* v___x_1371_; 
if (v_isShared_1369_ == 0)
{
v___x_1371_ = v___x_1368_;
goto v_reusejp_1370_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_a_1366_);
v___x_1371_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1370_;
}
v_reusejp_1370_:
{
lean_object* v___x_1372_; 
v___x_1372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1372_, 0, v___x_1371_);
return v___x_1372_;
}
}
}
else
{
lean_object* v_a_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1391_; 
v_a_1375_ = lean_ctor_get(v_x_1364_, 0);
v_isSharedCheck_1391_ = !lean_is_exclusive(v_x_1364_);
if (v_isSharedCheck_1391_ == 0)
{
v___x_1377_ = v_x_1364_;
v_isShared_1378_ = v_isSharedCheck_1391_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_a_1375_);
lean_dec(v_x_1364_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1391_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_unbox(v_a_1375_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; lean_object* v___x_1382_; 
lean_dec_ref(v___f_1363_);
v___x_1380_ = lean_unsigned_to_nat(0u);
if (v_isShared_1378_ == 0)
{
lean_ctor_set(v___x_1377_, 0, v_closedWaiter_1361_);
v___x_1382_ = v___x_1377_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v_closedWaiter_1361_);
v___x_1382_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
lean_object* v___x_1383_; uint8_t v___x_1384_; lean_object* v___x_1385_; 
v___x_1383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1383_, 0, v___x_1382_);
v___x_1384_ = lean_unbox(v_a_1375_);
lean_dec(v_a_1375_);
v___x_1385_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1380_, v___x_1384_, v___x_1383_, v___f_1362_);
return v___x_1385_;
}
}
else
{
lean_object* v___x_1387_; uint8_t v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
lean_del_object(v___x_1377_);
lean_dec(v_a_1375_);
lean_dec_ref(v___f_1362_);
lean_dec(v_closedWaiter_1361_);
v___x_1387_ = lean_unsigned_to_nat(0u);
v___x_1388_ = 0;
v___x_1389_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___closed__1));
v___x_1390_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1387_, v___x_1388_, v___x_1389_, v___f_1363_);
return v___x_1390_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___boxed(lean_object* v_closedWaiter_1392_, lean_object* v___f_1393_, lean_object* v___f_1394_, lean_object* v_x_1395_, lean_object* v___y_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4(v_closedWaiter_1392_, v___f_1393_, v___f_1394_, v_x_1395_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2(lean_object* v_pendingProducer_1398_, lean_object* v_pendingConsumer_1399_, lean_object* v_ended_1400_, lean_object* v_knownSize_1401_, lean_object* v_pendingIncomplete_1402_, uint8_t v_closeAfterProducer_1403_, lean_object* v_closedWaiter_1404_, lean_object* v_interestWaiter_1405_, lean_object* v___y_1406_){
_start:
{
lean_object* v___x_1408_; lean_object* v___f_1409_; 
v___x_1408_ = lean_box(v_closeAfterProducer_1403_);
v___f_1409_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___boxed), 10, 7);
lean_closure_set(v___f_1409_, 0, v_pendingProducer_1398_);
lean_closure_set(v___f_1409_, 1, v_pendingConsumer_1399_);
lean_closure_set(v___f_1409_, 2, v_interestWaiter_1405_);
lean_closure_set(v___f_1409_, 3, v_ended_1400_);
lean_closure_set(v___f_1409_, 4, v_knownSize_1401_);
lean_closure_set(v___f_1409_, 5, v_pendingIncomplete_1402_);
lean_closure_set(v___f_1409_, 6, v___x_1408_);
if (lean_obj_tag(v_closedWaiter_1404_) == 0)
{
lean_object* v___f_1410_; lean_object* v___x_1411_; uint8_t v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; 
lean_inc(v___y_1406_);
v___f_1410_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1410_, 0, v___f_1409_);
lean_closure_set(v___f_1410_, 1, v___y_1406_);
v___x_1411_ = lean_unsigned_to_nat(0u);
v___x_1412_ = 0;
v___x_1413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1413_, 0, v_closedWaiter_1404_);
v___x_1414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1414_, 0, v___x_1413_);
v___x_1415_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1411_, v___x_1412_, v___x_1414_, v___f_1410_);
return v___x_1415_;
}
else
{
lean_object* v_val_1416_; lean_object* v_finished_1417_; lean_object* v___f_1418_; lean_object* v___f_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; 
v_val_1416_ = lean_ctor_get(v_closedWaiter_1404_, 0);
v_finished_1417_ = lean_ctor_get(v_val_1416_, 0);
lean_inc(v_finished_1417_);
lean_inc(v___y_1406_);
v___f_1418_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1418_, 0, v___f_1409_);
lean_closure_set(v___f_1418_, 1, v___y_1406_);
lean_inc_ref(v___f_1418_);
v___f_1419_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__4___boxed), 5, 3);
lean_closure_set(v___f_1419_, 0, v_closedWaiter_1404_);
lean_closure_set(v___f_1419_, 1, v___f_1418_);
lean_closure_set(v___f_1419_, 2, v___f_1418_);
v___x_1420_ = lean_unsigned_to_nat(0u);
v___x_1421_ = 0;
v___x_1422_ = lean_st_ref_get(v_finished_1417_);
lean_dec(v_finished_1417_);
v___x_1423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1422_);
v___x_1424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1424_, 0, v___x_1423_);
v___x_1425_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1420_, v___x_1421_, v___x_1424_, v___f_1419_);
return v___x_1425_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2___boxed(lean_object* v_pendingProducer_1426_, lean_object* v_pendingConsumer_1427_, lean_object* v_ended_1428_, lean_object* v_knownSize_1429_, lean_object* v_pendingIncomplete_1430_, lean_object* v_closeAfterProducer_1431_, lean_object* v_closedWaiter_1432_, lean_object* v_interestWaiter_1433_, lean_object* v___y_1434_, lean_object* v___y_1435_){
_start:
{
uint8_t v_closeAfterProducer_boxed_1436_; lean_object* v_res_1437_; 
v_closeAfterProducer_boxed_1436_ = lean_unbox(v_closeAfterProducer_1431_);
v_res_1437_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2(v_pendingProducer_1426_, v_pendingConsumer_1427_, v_ended_1428_, v_knownSize_1429_, v_pendingIncomplete_1430_, v_closeAfterProducer_boxed_1436_, v_closedWaiter_1432_, v_interestWaiter_1433_, v___y_1434_);
lean_dec(v___y_1434_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3(lean_object* v___f_1438_, lean_object* v___y_1439_, lean_object* v_x_1440_){
_start:
{
if (lean_obj_tag(v_x_1440_) == 0)
{
lean_object* v_a_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1450_; 
lean_dec_ref(v___f_1438_);
v_a_1442_ = lean_ctor_get(v_x_1440_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v_x_1440_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1444_ = v_x_1440_;
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_a_1442_);
lean_dec(v_x_1440_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v___x_1447_; 
if (v_isShared_1445_ == 0)
{
v___x_1447_ = v___x_1444_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_a_1442_);
v___x_1447_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
lean_object* v___x_1448_; 
v___x_1448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1447_);
return v___x_1448_;
}
}
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1452_; 
v_a_1451_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_a_1451_);
lean_dec_ref_known(v_x_1440_, 1);
lean_inc(v___y_1439_);
v___x_1452_ = lean_apply_3(v___f_1438_, v_a_1451_, v___y_1439_, lean_box(0));
return v___x_1452_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3___boxed(lean_object* v___f_1453_, lean_object* v___y_1454_, lean_object* v_x_1455_, lean_object* v___y_1456_){
_start:
{
lean_object* v_res_1457_; 
v_res_1457_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3(v___f_1453_, v___y_1454_, v_x_1455_);
lean_dec(v___y_1454_);
return v_res_1457_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7(lean_object* v_interestWaiter_1462_, lean_object* v___f_1463_, lean_object* v___f_1464_, lean_object* v_x_1465_){
_start:
{
if (lean_obj_tag(v_x_1465_) == 0)
{
lean_object* v_a_1467_; lean_object* v___x_1469_; uint8_t v_isShared_1470_; uint8_t v_isSharedCheck_1475_; 
lean_dec_ref(v___f_1464_);
lean_dec_ref(v___f_1463_);
lean_dec(v_interestWaiter_1462_);
v_a_1467_ = lean_ctor_get(v_x_1465_, 0);
v_isSharedCheck_1475_ = !lean_is_exclusive(v_x_1465_);
if (v_isSharedCheck_1475_ == 0)
{
v___x_1469_ = v_x_1465_;
v_isShared_1470_ = v_isSharedCheck_1475_;
goto v_resetjp_1468_;
}
else
{
lean_inc(v_a_1467_);
lean_dec(v_x_1465_);
v___x_1469_ = lean_box(0);
v_isShared_1470_ = v_isSharedCheck_1475_;
goto v_resetjp_1468_;
}
v_resetjp_1468_:
{
lean_object* v___x_1472_; 
if (v_isShared_1470_ == 0)
{
v___x_1472_ = v___x_1469_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v_a_1467_);
v___x_1472_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
lean_object* v___x_1473_; 
v___x_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1472_);
return v___x_1473_;
}
}
}
else
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1492_; 
v_a_1476_ = lean_ctor_get(v_x_1465_, 0);
v_isSharedCheck_1492_ = !lean_is_exclusive(v_x_1465_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1478_ = v_x_1465_;
v_isShared_1479_ = v_isSharedCheck_1492_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v_x_1465_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1492_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
uint8_t v___x_1480_; 
v___x_1480_ = lean_unbox(v_a_1476_);
if (v___x_1480_ == 0)
{
lean_object* v___x_1481_; lean_object* v___x_1483_; 
lean_dec_ref(v___f_1464_);
v___x_1481_ = lean_unsigned_to_nat(0u);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v_interestWaiter_1462_);
v___x_1483_ = v___x_1478_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_interestWaiter_1462_);
v___x_1483_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
lean_object* v___x_1484_; uint8_t v___x_1485_; lean_object* v___x_1486_; 
v___x_1484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1484_, 0, v___x_1483_);
v___x_1485_ = lean_unbox(v_a_1476_);
lean_dec(v_a_1476_);
v___x_1486_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1481_, v___x_1485_, v___x_1484_, v___f_1463_);
return v___x_1486_;
}
}
else
{
lean_object* v___x_1488_; uint8_t v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
lean_del_object(v___x_1478_);
lean_dec(v_a_1476_);
lean_dec_ref(v___f_1463_);
lean_dec(v_interestWaiter_1462_);
v___x_1488_ = lean_unsigned_to_nat(0u);
v___x_1489_ = 0;
v___x_1490_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___closed__1));
v___x_1491_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1488_, v___x_1489_, v___x_1490_, v___f_1464_);
return v___x_1491_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___boxed(lean_object* v_interestWaiter_1493_, lean_object* v___f_1494_, lean_object* v___f_1495_, lean_object* v_x_1496_, lean_object* v___y_1497_){
_start:
{
lean_object* v_res_1498_; 
v_res_1498_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7(v_interestWaiter_1493_, v___f_1494_, v___f_1495_, v_x_1496_);
return v_res_1498_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5(lean_object* v_pendingProducer_1499_, lean_object* v_ended_1500_, lean_object* v_knownSize_1501_, lean_object* v_pendingIncomplete_1502_, uint8_t v_closeAfterProducer_1503_, lean_object* v_closedWaiter_1504_, lean_object* v_interestWaiter_1505_, lean_object* v_pendingConsumer_1506_, lean_object* v___y_1507_){
_start:
{
lean_object* v___x_1509_; lean_object* v___f_1510_; 
v___x_1509_ = lean_box(v_closeAfterProducer_1503_);
v___f_1510_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__2___boxed), 10, 7);
lean_closure_set(v___f_1510_, 0, v_pendingProducer_1499_);
lean_closure_set(v___f_1510_, 1, v_pendingConsumer_1506_);
lean_closure_set(v___f_1510_, 2, v_ended_1500_);
lean_closure_set(v___f_1510_, 3, v_knownSize_1501_);
lean_closure_set(v___f_1510_, 4, v_pendingIncomplete_1502_);
lean_closure_set(v___f_1510_, 5, v___x_1509_);
lean_closure_set(v___f_1510_, 6, v_closedWaiter_1504_);
if (lean_obj_tag(v_interestWaiter_1505_) == 0)
{
lean_object* v___f_1511_; lean_object* v___x_1512_; uint8_t v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
lean_inc(v___y_1507_);
v___f_1511_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3___boxed), 4, 2);
lean_closure_set(v___f_1511_, 0, v___f_1510_);
lean_closure_set(v___f_1511_, 1, v___y_1507_);
v___x_1512_ = lean_unsigned_to_nat(0u);
v___x_1513_ = 0;
v___x_1514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1514_, 0, v_interestWaiter_1505_);
v___x_1515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1514_);
v___x_1516_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1512_, v___x_1513_, v___x_1515_, v___f_1511_);
return v___x_1516_;
}
else
{
lean_object* v_val_1517_; lean_object* v_finished_1518_; lean_object* v___f_1519_; lean_object* v___f_1520_; lean_object* v___x_1521_; uint8_t v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v_val_1517_ = lean_ctor_get(v_interestWaiter_1505_, 0);
v_finished_1518_ = lean_ctor_get(v_val_1517_, 0);
lean_inc(v_finished_1518_);
lean_inc(v___y_1507_);
v___f_1519_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__3___boxed), 4, 2);
lean_closure_set(v___f_1519_, 0, v___f_1510_);
lean_closure_set(v___f_1519_, 1, v___y_1507_);
lean_inc_ref(v___f_1519_);
v___f_1520_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__7___boxed), 5, 3);
lean_closure_set(v___f_1520_, 0, v_interestWaiter_1505_);
lean_closure_set(v___f_1520_, 1, v___f_1519_);
lean_closure_set(v___f_1520_, 2, v___f_1519_);
v___x_1521_ = lean_unsigned_to_nat(0u);
v___x_1522_ = 0;
v___x_1523_ = lean_st_ref_get(v_finished_1518_);
lean_dec(v_finished_1518_);
v___x_1524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1524_, 0, v___x_1523_);
v___x_1525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1525_, 0, v___x_1524_);
v___x_1526_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1521_, v___x_1522_, v___x_1525_, v___f_1520_);
return v___x_1526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5___boxed(lean_object* v_pendingProducer_1527_, lean_object* v_ended_1528_, lean_object* v_knownSize_1529_, lean_object* v_pendingIncomplete_1530_, lean_object* v_closeAfterProducer_1531_, lean_object* v_closedWaiter_1532_, lean_object* v_interestWaiter_1533_, lean_object* v_pendingConsumer_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_){
_start:
{
uint8_t v_closeAfterProducer_boxed_1537_; lean_object* v_res_1538_; 
v_closeAfterProducer_boxed_1537_ = lean_unbox(v_closeAfterProducer_1531_);
v_res_1538_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5(v_pendingProducer_1527_, v_ended_1528_, v_knownSize_1529_, v_pendingIncomplete_1530_, v_closeAfterProducer_boxed_1537_, v_closedWaiter_1532_, v_interestWaiter_1533_, v_pendingConsumer_1534_, v___y_1535_);
lean_dec(v___y_1535_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6(lean_object* v___f_1539_, lean_object* v___y_1540_, lean_object* v_x_1541_){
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
lean_object* v_a_1552_; lean_object* v___x_1553_; 
v_a_1552_ = lean_ctor_get(v_x_1541_, 0);
lean_inc(v_a_1552_);
lean_dec_ref_known(v_x_1541_, 1);
lean_inc(v___y_1540_);
v___x_1553_ = lean_apply_3(v___f_1539_, v_a_1552_, v___y_1540_, lean_box(0));
return v___x_1553_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6___boxed(lean_object* v___f_1554_, lean_object* v___y_1555_, lean_object* v_x_1556_, lean_object* v___y_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6(v___f_1554_, v___y_1555_, v_x_1556_);
lean_dec(v___y_1555_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8(lean_object* v___f_1559_, lean_object* v_a_1560_, lean_object* v_x_1561_){
_start:
{
if (lean_obj_tag(v_x_1561_) == 0)
{
lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1571_; 
lean_dec_ref(v___f_1559_);
v_a_1563_ = lean_ctor_get(v_x_1561_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v_x_1561_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1565_ = v_x_1561_;
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_dec(v_x_1561_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1568_; 
if (v_isShared_1566_ == 0)
{
v___x_1568_ = v___x_1565_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v_a_1563_);
v___x_1568_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
lean_object* v___x_1569_; 
v___x_1569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1568_);
return v___x_1569_;
}
}
}
else
{
lean_object* v_a_1572_; lean_object* v___x_1573_; 
v_a_1572_ = lean_ctor_get(v_x_1561_, 0);
lean_inc(v_a_1572_);
lean_dec_ref_known(v_x_1561_, 1);
lean_inc(v_a_1560_);
v___x_1573_ = lean_apply_3(v___f_1559_, v_a_1572_, v_a_1560_, lean_box(0));
return v___x_1573_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8___boxed(lean_object* v___f_1574_, lean_object* v_a_1575_, lean_object* v_x_1576_, lean_object* v___y_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8(v___f_1574_, v_a_1575_, v_x_1576_);
lean_dec(v_a_1575_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10(lean_object* v_pendingConsumer_1583_, lean_object* v___f_1584_, lean_object* v___f_1585_, lean_object* v_x_1586_){
_start:
{
if (lean_obj_tag(v_x_1586_) == 0)
{
lean_object* v_a_1588_; lean_object* v___x_1590_; uint8_t v_isShared_1591_; uint8_t v_isSharedCheck_1596_; 
lean_dec_ref(v___f_1585_);
lean_dec_ref(v___f_1584_);
lean_dec(v_pendingConsumer_1583_);
v_a_1588_ = lean_ctor_get(v_x_1586_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v_x_1586_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1590_ = v_x_1586_;
v_isShared_1591_ = v_isSharedCheck_1596_;
goto v_resetjp_1589_;
}
else
{
lean_inc(v_a_1588_);
lean_dec(v_x_1586_);
v___x_1590_ = lean_box(0);
v_isShared_1591_ = v_isSharedCheck_1596_;
goto v_resetjp_1589_;
}
v_resetjp_1589_:
{
lean_object* v___x_1593_; 
if (v_isShared_1591_ == 0)
{
v___x_1593_ = v___x_1590_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_a_1588_);
v___x_1593_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1593_);
return v___x_1594_;
}
}
}
else
{
lean_object* v_a_1597_; lean_object* v___x_1599_; uint8_t v_isShared_1600_; uint8_t v_isSharedCheck_1613_; 
v_a_1597_ = lean_ctor_get(v_x_1586_, 0);
v_isSharedCheck_1613_ = !lean_is_exclusive(v_x_1586_);
if (v_isSharedCheck_1613_ == 0)
{
v___x_1599_ = v_x_1586_;
v_isShared_1600_ = v_isSharedCheck_1613_;
goto v_resetjp_1598_;
}
else
{
lean_inc(v_a_1597_);
lean_dec(v_x_1586_);
v___x_1599_ = lean_box(0);
v_isShared_1600_ = v_isSharedCheck_1613_;
goto v_resetjp_1598_;
}
v_resetjp_1598_:
{
uint8_t v___x_1601_; 
v___x_1601_ = lean_unbox(v_a_1597_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; lean_object* v___x_1604_; 
lean_dec_ref(v___f_1585_);
v___x_1602_ = lean_unsigned_to_nat(0u);
if (v_isShared_1600_ == 0)
{
lean_ctor_set(v___x_1599_, 0, v_pendingConsumer_1583_);
v___x_1604_ = v___x_1599_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_pendingConsumer_1583_);
v___x_1604_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1605_; uint8_t v___x_1606_; lean_object* v___x_1607_; 
v___x_1605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1605_, 0, v___x_1604_);
v___x_1606_ = lean_unbox(v_a_1597_);
lean_dec(v_a_1597_);
v___x_1607_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1602_, v___x_1606_, v___x_1605_, v___f_1584_);
return v___x_1607_;
}
}
else
{
lean_object* v___x_1609_; uint8_t v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
lean_del_object(v___x_1599_);
lean_dec(v_a_1597_);
lean_dec_ref(v___f_1584_);
lean_dec(v_pendingConsumer_1583_);
v___x_1609_ = lean_unsigned_to_nat(0u);
v___x_1610_ = 0;
v___x_1611_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___closed__1));
v___x_1612_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1609_, v___x_1610_, v___x_1611_, v___f_1585_);
return v___x_1612_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___boxed(lean_object* v_pendingConsumer_1614_, lean_object* v___f_1615_, lean_object* v___f_1616_, lean_object* v_x_1617_, lean_object* v___y_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10(v_pendingConsumer_1614_, v___f_1615_, v___f_1616_, v_x_1617_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9(lean_object* v_a_1620_, lean_object* v_x_1621_){
_start:
{
if (lean_obj_tag(v_x_1621_) == 0)
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1631_; 
v_a_1623_ = lean_ctor_get(v_x_1621_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v_x_1621_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1625_ = v_x_1621_;
v_isShared_1626_ = v_isSharedCheck_1631_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v_x_1621_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1631_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1628_; 
if (v_isShared_1626_ == 0)
{
v___x_1628_ = v___x_1625_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v_a_1623_);
v___x_1628_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
lean_object* v___x_1629_; 
v___x_1629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1629_, 0, v___x_1628_);
return v___x_1629_;
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1673_; 
v_a_1632_ = lean_ctor_get(v_x_1621_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_x_1621_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1634_ = v_x_1621_;
v_isShared_1635_ = v_isSharedCheck_1673_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v_x_1621_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1673_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v_pendingProducer_1636_; lean_object* v_pendingConsumer_1637_; lean_object* v_interestWaiter_1638_; lean_object* v_closedWaiter_1639_; lean_object* v_ended_1640_; lean_object* v_knownSize_1641_; lean_object* v_pendingIncomplete_1642_; uint8_t v_closeAfterProducer_1643_; lean_object* v___x_1644_; lean_object* v___f_1645_; lean_object* v___y_1647_; 
v_pendingProducer_1636_ = lean_ctor_get(v_a_1632_, 0);
lean_inc(v_pendingProducer_1636_);
v_pendingConsumer_1637_ = lean_ctor_get(v_a_1632_, 1);
lean_inc(v_pendingConsumer_1637_);
v_interestWaiter_1638_ = lean_ctor_get(v_a_1632_, 2);
lean_inc(v_interestWaiter_1638_);
v_closedWaiter_1639_ = lean_ctor_get(v_a_1632_, 3);
lean_inc(v_closedWaiter_1639_);
v_ended_1640_ = lean_ctor_get(v_a_1632_, 4);
lean_inc(v_ended_1640_);
v_knownSize_1641_ = lean_ctor_get(v_a_1632_, 5);
lean_inc(v_knownSize_1641_);
v_pendingIncomplete_1642_ = lean_ctor_get(v_a_1632_, 6);
lean_inc(v_pendingIncomplete_1642_);
v_closeAfterProducer_1643_ = lean_ctor_get_uint8(v_a_1632_, sizeof(void*)*7);
lean_dec(v_a_1632_);
v___x_1644_ = lean_box(v_closeAfterProducer_1643_);
v___f_1645_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__5___boxed), 10, 7);
lean_closure_set(v___f_1645_, 0, v_pendingProducer_1636_);
lean_closure_set(v___f_1645_, 1, v_ended_1640_);
lean_closure_set(v___f_1645_, 2, v_knownSize_1641_);
lean_closure_set(v___f_1645_, 3, v_pendingIncomplete_1642_);
lean_closure_set(v___f_1645_, 4, v___x_1644_);
lean_closure_set(v___f_1645_, 5, v_closedWaiter_1639_);
lean_closure_set(v___f_1645_, 6, v_interestWaiter_1638_);
if (lean_obj_tag(v_pendingConsumer_1637_) == 1)
{
lean_object* v_val_1656_; 
v_val_1656_ = lean_ctor_get(v_pendingConsumer_1637_, 0);
lean_inc(v_val_1656_);
if (lean_obj_tag(v_val_1656_) == 1)
{
lean_object* v_finished_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1672_; 
lean_del_object(v___x_1634_);
v_finished_1657_ = lean_ctor_get(v_val_1656_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v_val_1656_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1659_ = v_val_1656_;
v_isShared_1660_ = v_isSharedCheck_1672_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_finished_1657_);
lean_dec(v_val_1656_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1672_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v_finished_1661_; lean_object* v___f_1662_; lean_object* v___f_1663_; lean_object* v___x_1664_; uint8_t v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1668_; 
v_finished_1661_ = lean_ctor_get(v_finished_1657_, 0);
lean_inc(v_finished_1661_);
lean_dec_ref(v_finished_1657_);
lean_inc(v_a_1620_);
v___f_1662_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__8___boxed), 4, 2);
lean_closure_set(v___f_1662_, 0, v___f_1645_);
lean_closure_set(v___f_1662_, 1, v_a_1620_);
lean_inc_ref(v___f_1662_);
v___f_1663_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__10___boxed), 5, 3);
lean_closure_set(v___f_1663_, 0, v_pendingConsumer_1637_);
lean_closure_set(v___f_1663_, 1, v___f_1662_);
lean_closure_set(v___f_1663_, 2, v___f_1662_);
v___x_1664_ = lean_unsigned_to_nat(0u);
v___x_1665_ = 0;
v___x_1666_ = lean_st_ref_get(v_finished_1661_);
lean_dec(v_finished_1661_);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 0, v___x_1666_);
v___x_1668_ = v___x_1659_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1666_);
v___x_1668_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1668_);
v___x_1670_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1664_, v___x_1665_, v___x_1669_, v___f_1663_);
return v___x_1670_;
}
}
}
else
{
lean_dec(v_val_1656_);
v___y_1647_ = v_a_1620_;
goto v___jp_1646_;
}
}
else
{
v___y_1647_ = v_a_1620_;
goto v___jp_1646_;
}
v___jp_1646_:
{
lean_object* v___f_1648_; lean_object* v___x_1649_; uint8_t v___x_1650_; lean_object* v___x_1652_; 
lean_inc(v___y_1647_);
v___f_1648_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__6___boxed), 4, 2);
lean_closure_set(v___f_1648_, 0, v___f_1645_);
lean_closure_set(v___f_1648_, 1, v___y_1647_);
v___x_1649_ = lean_unsigned_to_nat(0u);
v___x_1650_ = 0;
if (v_isShared_1635_ == 0)
{
lean_ctor_set(v___x_1634_, 0, v_pendingConsumer_1637_);
v___x_1652_ = v___x_1634_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_pendingConsumer_1637_);
v___x_1652_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___x_1653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
v___x_1654_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1649_, v___x_1650_, v___x_1653_, v___f_1648_);
return v___x_1654_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9___boxed(lean_object* v_a_1674_, lean_object* v_x_1675_, lean_object* v___y_1676_){
_start:
{
lean_object* v_res_1677_; 
v_res_1677_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9(v_a_1674_, v_x_1675_);
lean_dec(v_a_1674_);
return v_res_1677_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(lean_object* v_a_1678_){
_start:
{
lean_object* v___f_1680_; lean_object* v___x_1681_; uint8_t v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; 
lean_inc(v_a_1678_);
v___f_1680_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__9___boxed), 3, 1);
lean_closure_set(v___f_1680_, 0, v_a_1678_);
v___x_1681_ = lean_unsigned_to_nat(0u);
v___x_1682_ = 0;
v___x_1683_ = lean_st_ref_get(v_a_1678_);
v___x_1684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1683_);
v___x_1685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1685_, 0, v___x_1684_);
v___x_1686_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1681_, v___x_1682_, v___x_1685_, v___f_1680_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___boxed(lean_object* v_a_1687_, lean_object* v___y_1688_){
_start:
{
lean_object* v_res_1689_; 
v_res_1689_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v_a_1687_);
lean_dec(v_a_1687_);
return v_res_1689_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__0(lean_object* v___y_1690_){
_start:
{
if (lean_obj_tag(v___y_1690_) == 0)
{
lean_object* v_a_1691_; lean_object* v___x_1693_; uint8_t v_isShared_1694_; uint8_t v_isSharedCheck_1698_; 
v_a_1691_ = lean_ctor_get(v___y_1690_, 0);
v_isSharedCheck_1698_ = !lean_is_exclusive(v___y_1690_);
if (v_isSharedCheck_1698_ == 0)
{
v___x_1693_ = v___y_1690_;
v_isShared_1694_ = v_isSharedCheck_1698_;
goto v_resetjp_1692_;
}
else
{
lean_inc(v_a_1691_);
lean_dec(v___y_1690_);
v___x_1693_ = lean_box(0);
v_isShared_1694_ = v_isSharedCheck_1698_;
goto v_resetjp_1692_;
}
v_resetjp_1692_:
{
lean_object* v___x_1696_; 
if (v_isShared_1694_ == 0)
{
v___x_1696_ = v___x_1693_;
goto v_reusejp_1695_;
}
else
{
lean_object* v_reuseFailAlloc_1697_; 
v_reuseFailAlloc_1697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1697_, 0, v_a_1691_);
v___x_1696_ = v_reuseFailAlloc_1697_;
goto v_reusejp_1695_;
}
v_reusejp_1695_:
{
return v___x_1696_;
}
}
}
else
{
lean_object* v_a_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1707_; 
v_a_1699_ = lean_ctor_get(v___y_1690_, 0);
v_isSharedCheck_1707_ = !lean_is_exclusive(v___y_1690_);
if (v_isSharedCheck_1707_ == 0)
{
v___x_1701_ = v___y_1690_;
v_isShared_1702_ = v_isSharedCheck_1707_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_a_1699_);
lean_dec(v___y_1690_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1707_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v_fst_1703_; lean_object* v___x_1705_; 
v_fst_1703_ = lean_ctor_get(v_a_1699_, 0);
lean_inc(v_fst_1703_);
lean_dec(v_a_1699_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 0, v_fst_1703_);
v___x_1705_ = v___x_1701_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v_fst_1703_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
return v___x_1705_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1(lean_object* v_mutex_1708_, lean_object* v_x_1709_){
_start:
{
lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1711_ = lean_io_basemutex_unlock(v_mutex_1708_);
v___x_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1711_);
v___x_1713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1713_, 0, v___x_1712_);
return v___x_1713_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1___boxed(lean_object* v_mutex_1714_, lean_object* v_x_1715_, lean_object* v___y_1716_){
_start:
{
lean_object* v_res_1717_; 
v_res_1717_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1(v_mutex_1714_, v_x_1715_);
lean_dec(v_x_1715_);
lean_dec(v_mutex_1714_);
return v_res_1717_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2(lean_object* v_k_1718_, lean_object* v_ref_1719_, lean_object* v_x_1720_){
_start:
{
if (lean_obj_tag(v_x_1720_) == 0)
{
lean_object* v_a_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1730_; 
lean_dec(v_ref_1719_);
lean_dec_ref(v_k_1718_);
v_a_1722_ = lean_ctor_get(v_x_1720_, 0);
v_isSharedCheck_1730_ = !lean_is_exclusive(v_x_1720_);
if (v_isSharedCheck_1730_ == 0)
{
v___x_1724_ = v_x_1720_;
v_isShared_1725_ = v_isSharedCheck_1730_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_a_1722_);
lean_dec(v_x_1720_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1730_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1727_; 
if (v_isShared_1725_ == 0)
{
v___x_1727_ = v___x_1724_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_a_1722_);
v___x_1727_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
lean_object* v___x_1728_; 
v___x_1728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1728_, 0, v___x_1727_);
return v___x_1728_;
}
}
}
else
{
lean_object* v___x_1731_; 
lean_dec_ref_known(v_x_1720_, 1);
v___x_1731_ = lean_apply_2(v_k_1718_, v_ref_1719_, lean_box(0));
return v___x_1731_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2___boxed(lean_object* v_k_1732_, lean_object* v_ref_1733_, lean_object* v_x_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2(v_k_1732_, v_ref_1733_, v_x_1734_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3(lean_object* v_mutex_1737_, lean_object* v___f_1738_){
_start:
{
lean_object* v___x_1740_; uint8_t v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; 
v___x_1740_ = lean_unsigned_to_nat(0u);
v___x_1741_ = 0;
v___x_1742_ = lean_io_basemutex_lock(v_mutex_1737_);
v___x_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1743_, 0, v___x_1742_);
v___x_1744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1744_, 0, v___x_1743_);
v___x_1745_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1740_, v___x_1741_, v___x_1744_, v___f_1738_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3___boxed(lean_object* v_mutex_1746_, lean_object* v___f_1747_, lean_object* v___y_1748_){
_start:
{
lean_object* v_res_1749_; 
v_res_1749_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3(v_mutex_1746_, v___f_1747_);
lean_dec(v_mutex_1746_);
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(lean_object* v_mutex_1751_, lean_object* v_k_1752_){
_start:
{
lean_object* v_ref_1754_; lean_object* v_mutex_1755_; lean_object* v___f_1756_; lean_object* v___f_1757_; lean_object* v___f_1758_; lean_object* v___f_1759_; lean_object* v___x_1760_; uint8_t v___x_1761_; lean_object* v___x_1762_; 
v_ref_1754_ = lean_ctor_get(v_mutex_1751_, 0);
lean_inc(v_ref_1754_);
v_mutex_1755_ = lean_ctor_get(v_mutex_1751_, 1);
lean_inc_n(v_mutex_1755_, 2);
lean_dec_ref(v_mutex_1751_);
v___f_1756_ = ((lean_object*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___closed__0));
v___f_1757_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1757_, 0, v_mutex_1755_);
v___f_1758_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_1758_, 0, v_k_1752_);
lean_closure_set(v___f_1758_, 1, v_ref_1754_);
v___f_1759_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_1759_, 0, v_mutex_1755_);
lean_closure_set(v___f_1759_, 1, v___f_1758_);
v___x_1760_ = lean_unsigned_to_nat(0u);
v___x_1761_ = 0;
v___x_1762_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_1759_, v___f_1757_, v___x_1760_, v___x_1761_);
if (lean_obj_tag(v___x_1762_) == 0)
{
lean_object* v_a_1763_; lean_object* v___x_1765_; uint8_t v_isShared_1766_; uint8_t v_isSharedCheck_1789_; 
v_a_1763_ = lean_ctor_get(v___x_1762_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1762_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1765_ = v___x_1762_;
v_isShared_1766_ = v_isSharedCheck_1789_;
goto v_resetjp_1764_;
}
else
{
lean_inc(v_a_1763_);
lean_dec(v___x_1762_);
v___x_1765_ = lean_box(0);
v_isShared_1766_ = v_isSharedCheck_1789_;
goto v_resetjp_1764_;
}
v_resetjp_1764_:
{
lean_object* v___y_1768_; 
if (lean_obj_tag(v_a_1763_) == 0)
{
lean_object* v_a_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1779_; 
v_a_1772_ = lean_ctor_get(v_a_1763_, 0);
v_isSharedCheck_1779_ = !lean_is_exclusive(v_a_1763_);
if (v_isSharedCheck_1779_ == 0)
{
v___x_1774_ = v_a_1763_;
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_a_1772_);
lean_dec(v_a_1763_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1777_; 
if (v_isShared_1775_ == 0)
{
v___x_1777_ = v___x_1774_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v_a_1772_);
v___x_1777_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
v___y_1768_ = v___x_1777_;
goto v___jp_1767_;
}
}
}
else
{
lean_object* v_a_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1788_; 
v_a_1780_ = lean_ctor_get(v_a_1763_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v_a_1763_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1782_ = v_a_1763_;
v_isShared_1783_ = v_isSharedCheck_1788_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_a_1780_);
lean_dec(v_a_1763_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1788_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v_fst_1784_; lean_object* v___x_1786_; 
v_fst_1784_ = lean_ctor_get(v_a_1780_, 0);
lean_inc(v_fst_1784_);
lean_dec(v_a_1780_);
if (v_isShared_1783_ == 0)
{
lean_ctor_set(v___x_1782_, 0, v_fst_1784_);
v___x_1786_ = v___x_1782_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_fst_1784_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
v___y_1768_ = v___x_1786_;
goto v___jp_1767_;
}
}
}
v___jp_1767_:
{
lean_object* v___x_1770_; 
if (v_isShared_1766_ == 0)
{
lean_ctor_set(v___x_1765_, 0, v___y_1768_);
v___x_1770_ = v___x_1765_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v___y_1768_);
v___x_1770_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
return v___x_1770_;
}
}
}
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1798_; 
v_a_1790_ = lean_ctor_get(v___x_1762_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v___x_1762_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1792_ = v___x_1762_;
v_isShared_1793_ = v_isSharedCheck_1798_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1762_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1798_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1794_; lean_object* v___x_1796_; 
v___x_1794_ = lean_task_map(v___f_1756_, v_a_1790_, v___x_1760_, v___x_1761_);
if (v_isShared_1793_ == 0)
{
lean_ctor_set(v___x_1792_, 0, v___x_1794_);
v___x_1796_ = v___x_1792_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1794_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg___boxed(lean_object* v_mutex_1799_, lean_object* v_k_1800_, lean_object* v___y_1801_){
_start:
{
lean_object* v_res_1802_; 
v_res_1802_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_mutex_1799_, v_k_1800_);
return v_res_1802_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2(lean_object* v_00_u03b1_1803_, lean_object* v_00_u03b2_1804_, lean_object* v_mutex_1805_, lean_object* v_k_1806_){
_start:
{
lean_object* v___x_1808_; 
v___x_1808_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_mutex_1805_, v_k_1806_);
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed(lean_object* v_00_u03b1_1809_, lean_object* v_00_u03b2_1810_, lean_object* v_mutex_1811_, lean_object* v_k_1812_, lean_object* v___y_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2(v_00_u03b1_1809_, v_00_u03b2_1810_, v_mutex_1811_, v_k_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__0(lean_object* v_x_1815_){
_start:
{
if (lean_obj_tag(v_x_1815_) == 0)
{
lean_object* v_a_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1825_; 
v_a_1817_ = lean_ctor_get(v_x_1815_, 0);
v_isSharedCheck_1825_ = !lean_is_exclusive(v_x_1815_);
if (v_isSharedCheck_1825_ == 0)
{
v___x_1819_ = v_x_1815_;
v_isShared_1820_ = v_isSharedCheck_1825_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_a_1817_);
lean_dec(v_x_1815_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1825_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1822_; 
if (v_isShared_1820_ == 0)
{
v___x_1822_ = v___x_1819_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_a_1817_);
v___x_1822_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
lean_object* v___x_1823_; 
v___x_1823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1822_);
return v___x_1823_;
}
}
}
else
{
lean_object* v_a_1826_; lean_object* v___x_1827_; 
v_a_1826_ = lean_ctor_get(v_x_1815_, 0);
lean_inc(v_a_1826_);
lean_dec_ref_known(v_x_1815_, 1);
v___x_1827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1827_, 0, v_a_1826_);
return v___x_1827_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__0___boxed(lean_object* v_x_1828_, lean_object* v___y_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Std_Http_Body_Stream_tryRecv___lam__0(v_x_1828_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1(lean_object* v_a_1831_, lean_object* v___f_1832_, lean_object* v_x_1833_){
_start:
{
if (lean_obj_tag(v_x_1833_) == 0)
{
lean_object* v_a_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1843_; 
lean_dec_ref(v___f_1832_);
v_a_1835_ = lean_ctor_get(v_x_1833_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v_x_1833_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1837_ = v_x_1833_;
v_isShared_1838_ = v_isSharedCheck_1843_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_a_1835_);
lean_dec(v_x_1833_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1843_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v___x_1840_; 
if (v_isShared_1838_ == 0)
{
v___x_1840_ = v___x_1837_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v_a_1835_);
v___x_1840_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
lean_object* v___x_1841_; 
v___x_1841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1841_, 0, v___x_1840_);
return v___x_1841_;
}
}
}
else
{
lean_object* v_a_1844_; 
v_a_1844_ = lean_ctor_get(v_x_1833_, 0);
lean_inc(v_a_1844_);
if (lean_obj_tag(v_a_1844_) == 1)
{
lean_object* v___x_1846_; uint8_t v_isShared_1847_; uint8_t v_isSharedCheck_1852_; 
lean_dec_ref(v___f_1832_);
v_isSharedCheck_1852_ = !lean_is_exclusive(v_a_1844_);
if (v_isSharedCheck_1852_ == 0)
{
lean_object* v_unused_1853_; 
v_unused_1853_ = lean_ctor_get(v_a_1844_, 0);
lean_dec(v_unused_1853_);
v___x_1846_ = v_a_1844_;
v_isShared_1847_ = v_isSharedCheck_1852_;
goto v_resetjp_1845_;
}
else
{
lean_dec(v_a_1844_);
v___x_1846_ = lean_box(0);
v_isShared_1847_ = v_isSharedCheck_1852_;
goto v_resetjp_1845_;
}
v_resetjp_1845_:
{
lean_object* v___x_1849_; 
if (v_isShared_1847_ == 0)
{
lean_ctor_set(v___x_1846_, 0, v_x_1833_);
v___x_1849_ = v___x_1846_;
goto v_reusejp_1848_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v_x_1833_);
v___x_1849_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1848_;
}
v_reusejp_1848_:
{
lean_object* v___x_1850_; 
v___x_1850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1850_, 0, v___x_1849_);
return v___x_1850_;
}
}
}
else
{
lean_object* v___x_1855_; uint8_t v_isShared_1856_; uint8_t v_isSharedCheck_1865_; 
lean_dec(v_a_1844_);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_x_1833_);
if (v_isSharedCheck_1865_ == 0)
{
lean_object* v_unused_1866_; 
v_unused_1866_ = lean_ctor_get(v_x_1833_, 0);
lean_dec(v_unused_1866_);
v___x_1855_ = v_x_1833_;
v_isShared_1856_ = v_isSharedCheck_1865_;
goto v_resetjp_1854_;
}
else
{
lean_dec(v_x_1833_);
v___x_1855_ = lean_box(0);
v_isShared_1856_ = v_isSharedCheck_1865_;
goto v_resetjp_1854_;
}
v_resetjp_1854_:
{
lean_object* v___x_1857_; uint8_t v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1861_; 
v___x_1857_ = lean_unsigned_to_nat(0u);
v___x_1858_ = 0;
v___x_1859_ = lean_st_ref_get(v_a_1831_);
if (v_isShared_1856_ == 0)
{
lean_ctor_set(v___x_1855_, 0, v___x_1859_);
v___x_1861_ = v___x_1855_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v___x_1859_);
v___x_1861_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1862_, 0, v___x_1861_);
v___x_1863_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1857_, v___x_1858_, v___x_1862_, v___f_1832_);
return v___x_1863_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1___boxed(lean_object* v_a_1867_, lean_object* v___f_1868_, lean_object* v_x_1869_, lean_object* v___y_1870_){
_start:
{
lean_object* v_res_1871_; 
v_res_1871_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1(v_a_1867_, v___f_1868_, v_x_1869_);
lean_dec(v_a_1867_);
return v_res_1871_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0(lean_object* v_x_1876_){
_start:
{
if (lean_obj_tag(v_x_1876_) == 0)
{
lean_object* v_a_1878_; lean_object* v___x_1880_; uint8_t v_isShared_1881_; uint8_t v_isSharedCheck_1886_; 
v_a_1878_ = lean_ctor_get(v_x_1876_, 0);
v_isSharedCheck_1886_ = !lean_is_exclusive(v_x_1876_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1880_ = v_x_1876_;
v_isShared_1881_ = v_isSharedCheck_1886_;
goto v_resetjp_1879_;
}
else
{
lean_inc(v_a_1878_);
lean_dec(v_x_1876_);
v___x_1880_ = lean_box(0);
v_isShared_1881_ = v_isSharedCheck_1886_;
goto v_resetjp_1879_;
}
v_resetjp_1879_:
{
lean_object* v___x_1883_; 
if (v_isShared_1881_ == 0)
{
v___x_1883_ = v___x_1880_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v_a_1878_);
v___x_1883_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
lean_object* v___x_1884_; 
v___x_1884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1883_);
return v___x_1884_;
}
}
}
else
{
lean_object* v_a_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1913_; 
v_a_1887_ = lean_ctor_get(v_x_1876_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v_x_1876_);
if (v_isSharedCheck_1913_ == 0)
{
v___x_1889_ = v_x_1876_;
v_isShared_1890_ = v_isSharedCheck_1913_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_a_1887_);
lean_dec(v_x_1876_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1913_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
lean_object* v_ended_1891_; 
v_ended_1891_ = lean_ctor_get(v_a_1887_, 4);
lean_inc(v_ended_1891_);
lean_dec(v_a_1887_);
if (lean_obj_tag(v_ended_1891_) == 1)
{
lean_object* v_val_1894_; lean_object* v___x_1896_; uint8_t v_isShared_1897_; uint8_t v_isSharedCheck_1912_; 
v_val_1894_ = lean_ctor_get(v_ended_1891_, 0);
v_isSharedCheck_1912_ = !lean_is_exclusive(v_ended_1891_);
if (v_isSharedCheck_1912_ == 0)
{
v___x_1896_ = v_ended_1891_;
v_isShared_1897_ = v_isSharedCheck_1912_;
goto v_resetjp_1895_;
}
else
{
lean_inc(v_val_1894_);
lean_dec(v_ended_1891_);
v___x_1896_ = lean_box(0);
v_isShared_1897_ = v_isSharedCheck_1912_;
goto v_resetjp_1895_;
}
v_resetjp_1895_:
{
if (lean_obj_tag(v_val_1894_) == 1)
{
lean_object* v_err_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1911_; 
v_err_1898_ = lean_ctor_get(v_val_1894_, 0);
v_isSharedCheck_1911_ = !lean_is_exclusive(v_val_1894_);
if (v_isSharedCheck_1911_ == 0)
{
v___x_1900_ = v_val_1894_;
v_isShared_1901_ = v_isSharedCheck_1911_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_err_1898_);
lean_dec(v_val_1894_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1911_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
lean_object* v___x_1903_; 
if (v_isShared_1890_ == 0)
{
lean_ctor_set_tag(v___x_1889_, 0);
lean_ctor_set(v___x_1889_, 0, v_err_1898_);
v___x_1903_ = v___x_1889_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1910_; 
v_reuseFailAlloc_1910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1910_, 0, v_err_1898_);
v___x_1903_ = v_reuseFailAlloc_1910_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
lean_object* v___x_1905_; 
if (v_isShared_1901_ == 0)
{
lean_ctor_set(v___x_1900_, 0, v___x_1903_);
v___x_1905_ = v___x_1900_;
goto v_reusejp_1904_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v___x_1903_);
v___x_1905_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1904_;
}
v_reusejp_1904_:
{
lean_object* v___x_1907_; 
if (v_isShared_1897_ == 0)
{
lean_ctor_set_tag(v___x_1896_, 0);
lean_ctor_set(v___x_1896_, 0, v___x_1905_);
v___x_1907_ = v___x_1896_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1905_);
v___x_1907_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
return v___x_1907_;
}
}
}
}
}
else
{
lean_del_object(v___x_1896_);
lean_dec(v_val_1894_);
lean_del_object(v___x_1889_);
goto v___jp_1892_;
}
}
}
else
{
lean_dec(v_ended_1891_);
lean_del_object(v___x_1889_);
goto v___jp_1892_;
}
v___jp_1892_:
{
lean_object* v___x_1893_; 
v___x_1893_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___closed__1));
return v___x_1893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0___boxed(lean_object* v_x_1914_, lean_object* v___y_1915_){
_start:
{
lean_object* v_res_1916_; 
v_res_1916_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__0(v_x_1914_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1(lean_object* v___f_1917_, lean_object* v_a_1918_, lean_object* v_x_1919_){
_start:
{
if (lean_obj_tag(v_x_1919_) == 0)
{
lean_object* v_a_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1929_; 
lean_dec_ref(v___f_1917_);
v_a_1921_ = lean_ctor_get(v_x_1919_, 0);
v_isSharedCheck_1929_ = !lean_is_exclusive(v_x_1919_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1923_ = v_x_1919_;
v_isShared_1924_ = v_isSharedCheck_1929_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_a_1921_);
lean_dec(v_x_1919_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1929_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v___x_1926_; 
if (v_isShared_1924_ == 0)
{
v___x_1926_ = v___x_1923_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_a_1921_);
v___x_1926_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
lean_object* v___x_1927_; 
v___x_1927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1927_, 0, v___x_1926_);
return v___x_1927_;
}
}
}
else
{
lean_object* v_a_1930_; lean_object* v___x_1931_; 
v_a_1930_ = lean_ctor_get(v_x_1919_, 0);
lean_inc(v_a_1930_);
lean_dec_ref_known(v_x_1919_, 1);
lean_inc(v_a_1918_);
v___x_1931_ = lean_apply_3(v___f_1917_, v_a_1930_, v_a_1918_, lean_box(0));
return v___x_1931_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1___boxed(lean_object* v___f_1932_, lean_object* v_a_1933_, lean_object* v_x_1934_, lean_object* v___y_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1(v___f_1932_, v_a_1933_, v_x_1934_);
lean_dec(v_a_1933_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__0(lean_object* v___y_1937_){
_start:
{
if (lean_obj_tag(v___y_1937_) == 0)
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1945_; 
v_a_1938_ = lean_ctor_get(v___y_1937_, 0);
v_isSharedCheck_1945_ = !lean_is_exclusive(v___y_1937_);
if (v_isSharedCheck_1945_ == 0)
{
v___x_1940_ = v___y_1937_;
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___y_1937_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1945_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___x_1943_; 
if (v_isShared_1941_ == 0)
{
v___x_1943_ = v___x_1940_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1944_; 
v_reuseFailAlloc_1944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1944_, 0, v_a_1938_);
v___x_1943_ = v_reuseFailAlloc_1944_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
return v___x_1943_;
}
}
}
else
{
lean_object* v_a_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1954_; 
v_a_1946_ = lean_ctor_get(v___y_1937_, 0);
v_isSharedCheck_1954_ = !lean_is_exclusive(v___y_1937_);
if (v_isSharedCheck_1954_ == 0)
{
v___x_1948_ = v___y_1937_;
v_isShared_1949_ = v_isSharedCheck_1954_;
goto v_resetjp_1947_;
}
else
{
lean_inc(v_a_1946_);
lean_dec(v___y_1937_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1954_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
lean_object* v___x_1950_; lean_object* v___x_1952_; 
v___x_1950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1950_, 0, v_a_1946_);
if (v_isShared_1949_ == 0)
{
lean_ctor_set(v___x_1948_, 0, v___x_1950_);
v___x_1952_ = v___x_1948_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v___x_1950_);
v___x_1952_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
return v___x_1952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8(lean_object* v___f_1955_, lean_object* v___y_1956_, lean_object* v_knownSize_1957_, lean_object* v_a_1958_, lean_object* v_x_1959_){
_start:
{
if (lean_obj_tag(v_x_1959_) == 0)
{
lean_object* v___x_1961_; 
lean_dec(v_knownSize_1957_);
lean_dec(v___y_1956_);
lean_dec_ref(v___f_1955_);
v___x_1961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1961_, 0, v_x_1959_);
return v___x_1961_;
}
else
{
lean_object* v_a_1962_; lean_object* v___x_1963_; 
v_a_1962_ = lean_ctor_get(v_x_1959_, 0);
lean_inc(v_a_1962_);
lean_dec_ref_known(v_x_1959_, 1);
lean_inc(v_a_1958_);
v___x_1963_ = lean_apply_5(v___f_1955_, v_a_1962_, v___y_1956_, v_knownSize_1957_, v_a_1958_, lean_box(0));
return v___x_1963_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8___boxed(lean_object* v___f_1964_, lean_object* v___y_1965_, lean_object* v_knownSize_1966_, lean_object* v_a_1967_, lean_object* v_x_1968_, lean_object* v___y_1969_){
_start:
{
lean_object* v_res_1970_; 
v_res_1970_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8(v___f_1964_, v___y_1965_, v_knownSize_1966_, v_a_1967_, v_x_1968_);
lean_dec(v_a_1967_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4(lean_object* v___f_1971_, lean_object* v___y_1972_, lean_object* v_x_1973_){
_start:
{
if (lean_obj_tag(v_x_1973_) == 0)
{
lean_object* v___x_1975_; 
lean_dec_ref(v___f_1971_);
v___x_1975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1975_, 0, v_x_1973_);
return v___x_1975_;
}
else
{
lean_object* v_a_1976_; lean_object* v___x_1977_; 
v_a_1976_ = lean_ctor_get(v_x_1973_, 0);
lean_inc(v_a_1976_);
lean_dec_ref_known(v_x_1973_, 1);
lean_inc(v___y_1972_);
v___x_1977_ = lean_apply_3(v___f_1971_, v_a_1976_, v___y_1972_, lean_box(0));
return v___x_1977_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed(lean_object* v___f_1978_, lean_object* v___y_1979_, lean_object* v_x_1980_, lean_object* v___y_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4(v___f_1978_, v___y_1979_, v_x_1980_);
lean_dec(v___y_1979_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1(lean_object* v_ending_1983_, lean_object* v_knownSize_1984_, uint8_t v___x_1985_, lean_object* v___y_1986_, lean_object* v_x_1987_){
_start:
{
if (lean_obj_tag(v_x_1987_) == 0)
{
lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1997_; 
lean_dec(v_knownSize_1984_);
lean_dec(v_ending_1983_);
v_a_1989_ = lean_ctor_get(v_x_1987_, 0);
v_isSharedCheck_1997_ = !lean_is_exclusive(v_x_1987_);
if (v_isSharedCheck_1997_ == 0)
{
v___x_1991_ = v_x_1987_;
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v_x_1987_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_a_1989_);
v___x_1994_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1995_; 
v___x_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
return v___x_1995_;
}
}
}
else
{
lean_object* v_a_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; 
v_a_1998_ = lean_ctor_get(v_x_1987_, 0);
lean_inc(v_a_1998_);
lean_dec_ref_known(v_x_1987_, 1);
v___x_1999_ = lean_box(0);
v___x_2000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2000_, 0, v_ending_1983_);
v___x_2001_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_2001_, 0, v_a_1998_);
lean_ctor_set(v___x_2001_, 1, v___x_1999_);
lean_ctor_set(v___x_2001_, 2, v___x_1999_);
lean_ctor_set(v___x_2001_, 3, v___x_1999_);
lean_ctor_set(v___x_2001_, 4, v___x_2000_);
lean_ctor_set(v___x_2001_, 5, v_knownSize_1984_);
lean_ctor_set(v___x_2001_, 6, v___x_1999_);
lean_ctor_set_uint8(v___x_2001_, sizeof(void*)*7, v___x_1985_);
v___x_2002_ = lean_st_ref_swap(v___y_1986_, v___x_2001_);
lean_dec(v___x_2002_);
v___x_2003_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_2003_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1___boxed(lean_object* v_ending_2004_, lean_object* v_knownSize_2005_, lean_object* v___x_2006_, lean_object* v___y_2007_, lean_object* v_x_2008_, lean_object* v___y_2009_){
_start:
{
uint8_t v___x_13352__boxed_2010_; lean_object* v_res_2011_; 
v___x_13352__boxed_2010_ = lean_unbox(v___x_2006_);
v_res_2011_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1(v_ending_2004_, v_knownSize_2005_, v___x_13352__boxed_2010_, v___y_2007_, v_x_2008_);
lean_dec(v___y_2007_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3(lean_object* v_val_2012_, lean_object* v_x_2013_){
_start:
{
if (lean_obj_tag(v_x_2013_) == 0)
{
lean_object* v_a_2015_; lean_object* v___x_2017_; uint8_t v_isShared_2018_; uint8_t v_isSharedCheck_2023_; 
lean_dec_ref(v_val_2012_);
v_a_2015_ = lean_ctor_get(v_x_2013_, 0);
v_isSharedCheck_2023_ = !lean_is_exclusive(v_x_2013_);
if (v_isSharedCheck_2023_ == 0)
{
v___x_2017_ = v_x_2013_;
v_isShared_2018_ = v_isSharedCheck_2023_;
goto v_resetjp_2016_;
}
else
{
lean_inc(v_a_2015_);
lean_dec(v_x_2013_);
v___x_2017_ = lean_box(0);
v_isShared_2018_ = v_isSharedCheck_2023_;
goto v_resetjp_2016_;
}
v_resetjp_2016_:
{
lean_object* v___x_2020_; 
if (v_isShared_2018_ == 0)
{
v___x_2020_ = v___x_2017_;
goto v_reusejp_2019_;
}
else
{
lean_object* v_reuseFailAlloc_2022_; 
v_reuseFailAlloc_2022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2022_, 0, v_a_2015_);
v___x_2020_ = v_reuseFailAlloc_2022_;
goto v_reusejp_2019_;
}
v_reusejp_2019_:
{
lean_object* v___x_2021_; 
v___x_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
return v___x_2021_;
}
}
}
else
{
lean_object* v_a_2024_; lean_object* v___x_2026_; uint8_t v_isShared_2027_; uint8_t v_isSharedCheck_2033_; 
v_a_2024_ = lean_ctor_get(v_x_2013_, 0);
v_isSharedCheck_2033_ = !lean_is_exclusive(v_x_2013_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2026_ = v_x_2013_;
v_isShared_2027_ = v_isSharedCheck_2033_;
goto v_resetjp_2025_;
}
else
{
lean_inc(v_a_2024_);
lean_dec(v_x_2013_);
v___x_2026_ = lean_box(0);
v_isShared_2027_ = v_isSharedCheck_2033_;
goto v_resetjp_2025_;
}
v_resetjp_2025_:
{
lean_object* v___x_2028_; lean_object* v___x_2030_; 
v___x_2028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2028_, 0, v_val_2012_);
lean_ctor_set(v___x_2028_, 1, v_a_2024_);
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2028_);
v___x_2030_ = v___x_2026_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2028_);
v___x_2030_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
lean_object* v___x_2031_; 
v___x_2031_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2030_);
return v___x_2031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3___boxed(lean_object* v_val_2034_, lean_object* v_x_2035_, lean_object* v___y_2036_){
_start:
{
lean_object* v_res_2037_; 
v_res_2037_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3(v_val_2034_, v_x_2035_);
return v_res_2037_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2(lean_object* v_leftover_2042_, lean_object* v_ending_2043_, lean_object* v_knownSize_2044_, uint8_t v___x_2045_, lean_object* v___f_2046_, lean_object* v_____r_2047_, lean_object* v___y_2048_){
_start:
{
if (lean_obj_tag(v_leftover_2042_) == 0)
{
lean_object* v___x_2050_; lean_object* v___f_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
lean_dec_ref(v___f_2046_);
v___x_2050_ = lean_box(v___x_2045_);
lean_inc(v___y_2048_);
v___f_2051_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1___boxed), 6, 4);
lean_closure_set(v___f_2051_, 0, v_ending_2043_);
lean_closure_set(v___f_2051_, 1, v_knownSize_2044_);
lean_closure_set(v___f_2051_, 2, v___x_2050_);
lean_closure_set(v___f_2051_, 3, v___y_2048_);
v___x_2052_ = lean_unsigned_to_nat(0u);
v___x_2053_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___closed__1));
v___x_2054_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2052_, v___x_2045_, v___x_2053_, v___f_2051_);
return v___x_2054_;
}
else
{
lean_object* v_val_2055_; lean_object* v___x_2057_; uint8_t v_isShared_2058_; uint8_t v_isSharedCheck_2107_; 
v_val_2055_ = lean_ctor_get(v_leftover_2042_, 0);
v_isSharedCheck_2107_ = !lean_is_exclusive(v_leftover_2042_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2057_ = v_leftover_2042_;
v_isShared_2058_ = v_isSharedCheck_2107_;
goto v_resetjp_2056_;
}
else
{
lean_inc(v_val_2055_);
lean_dec(v_leftover_2042_);
v___x_2057_ = lean_box(0);
v_isShared_2058_ = v_isSharedCheck_2107_;
goto v_resetjp_2056_;
}
v_resetjp_2056_:
{
lean_object* v___x_2059_; lean_object* v___f_2060_; lean_object* v___f_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; 
v___x_2059_ = lean_box(v___x_2045_);
lean_inc(v___y_2048_);
v___f_2060_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__1___boxed), 6, 4);
lean_closure_set(v___f_2060_, 0, v_ending_2043_);
lean_closure_set(v___f_2060_, 1, v_knownSize_2044_);
lean_closure_set(v___f_2060_, 2, v___x_2059_);
lean_closure_set(v___f_2060_, 3, v___y_2048_);
v___f_2061_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__3___boxed), 3, 1);
lean_closure_set(v___f_2061_, 0, v_val_2055_);
v___x_2062_ = lean_unsigned_to_nat(0u);
v___x_2063_ = lean_io_promise_new();
v___x_2064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2064_, 0, v___x_2063_);
v___x_2065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2065_, 0, v___x_2064_);
v___x_2066_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2062_, v___x_2045_, v___x_2065_, v___f_2061_);
if (lean_obj_tag(v___x_2066_) == 0)
{
lean_object* v_a_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2096_; 
lean_dec_ref(v___f_2046_);
v_a_2067_ = lean_ctor_get(v___x_2066_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2066_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2069_ = v___x_2066_;
v_isShared_2070_ = v_isSharedCheck_2096_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_a_2067_);
lean_dec(v___x_2066_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2096_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v___y_2072_; 
if (lean_obj_tag(v_a_2067_) == 0)
{
lean_object* v_a_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2084_; 
lean_del_object(v___x_2057_);
v_a_2077_ = lean_ctor_get(v_a_2067_, 0);
v_isSharedCheck_2084_ = !lean_is_exclusive(v_a_2067_);
if (v_isSharedCheck_2084_ == 0)
{
v___x_2079_ = v_a_2067_;
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_a_2077_);
lean_dec(v_a_2067_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2082_; 
if (v_isShared_2080_ == 0)
{
v___x_2082_ = v___x_2079_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_a_2077_);
v___x_2082_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
v___y_2072_ = v___x_2082_;
goto v___jp_2071_;
}
}
}
else
{
lean_object* v_a_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2095_; 
v_a_2085_ = lean_ctor_get(v_a_2067_, 0);
v_isSharedCheck_2095_ = !lean_is_exclusive(v_a_2067_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2087_ = v_a_2067_;
v_isShared_2088_ = v_isSharedCheck_2095_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_a_2085_);
lean_dec(v_a_2067_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2095_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
if (v_isShared_2058_ == 0)
{
lean_ctor_set(v___x_2057_, 0, v_a_2085_);
v___x_2090_ = v___x_2057_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v_a_2085_);
v___x_2090_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
lean_object* v___x_2092_; 
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 0, v___x_2090_);
v___x_2092_ = v___x_2087_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2093_; 
v_reuseFailAlloc_2093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2093_, 0, v___x_2090_);
v___x_2092_ = v_reuseFailAlloc_2093_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
v___y_2072_ = v___x_2092_;
goto v___jp_2071_;
}
}
}
}
v___jp_2071_:
{
lean_object* v___x_2074_; 
if (v_isShared_2070_ == 0)
{
lean_ctor_set(v___x_2069_, 0, v___y_2072_);
v___x_2074_ = v___x_2069_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v___y_2072_);
v___x_2074_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
lean_object* v___x_2075_; 
v___x_2075_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2062_, v___x_2045_, v___x_2074_, v___f_2060_);
return v___x_2075_;
}
}
}
}
else
{
lean_object* v_a_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2106_; 
lean_del_object(v___x_2057_);
v_a_2097_ = lean_ctor_get(v___x_2066_, 0);
v_isSharedCheck_2106_ = !lean_is_exclusive(v___x_2066_);
if (v_isSharedCheck_2106_ == 0)
{
v___x_2099_ = v___x_2066_;
v_isShared_2100_ = v_isSharedCheck_2106_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_a_2097_);
lean_dec(v___x_2066_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2106_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2101_; lean_object* v___x_2103_; 
v___x_2101_ = lean_task_map(v___f_2046_, v_a_2097_, v___x_2062_, v___x_2045_);
if (v_isShared_2100_ == 0)
{
lean_ctor_set(v___x_2099_, 0, v___x_2101_);
v___x_2103_ = v___x_2099_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v___x_2101_);
v___x_2103_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
lean_object* v___x_2104_; 
v___x_2104_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2062_, v___x_2045_, v___x_2103_, v___f_2060_);
return v___x_2104_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___boxed(lean_object* v_leftover_2108_, lean_object* v_ending_2109_, lean_object* v_knownSize_2110_, lean_object* v___x_2111_, lean_object* v___f_2112_, lean_object* v_____r_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_){
_start:
{
uint8_t v___x_13451__boxed_2116_; lean_object* v_res_2117_; 
v___x_13451__boxed_2116_ = lean_unbox(v___x_2111_);
v_res_2117_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2(v_leftover_2108_, v_ending_2109_, v_knownSize_2110_, v___x_13451__boxed_2116_, v___f_2112_, v_____r_2113_, v___y_2114_);
lean_dec(v___y_2114_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0(lean_object* v_lose_2118_, lean_object* v___y_2119_, lean_object* v___x_2120_, lean_object* v_promise_2121_, lean_object* v_x_2122_){
_start:
{
if (lean_obj_tag(v_x_2122_) == 0)
{
lean_object* v_a_2124_; lean_object* v___x_2126_; uint8_t v_isShared_2127_; uint8_t v_isSharedCheck_2132_; 
lean_dec_ref(v_lose_2118_);
v_a_2124_ = lean_ctor_get(v_x_2122_, 0);
v_isSharedCheck_2132_ = !lean_is_exclusive(v_x_2122_);
if (v_isSharedCheck_2132_ == 0)
{
v___x_2126_ = v_x_2122_;
v_isShared_2127_ = v_isSharedCheck_2132_;
goto v_resetjp_2125_;
}
else
{
lean_inc(v_a_2124_);
lean_dec(v_x_2122_);
v___x_2126_ = lean_box(0);
v_isShared_2127_ = v_isSharedCheck_2132_;
goto v_resetjp_2125_;
}
v_resetjp_2125_:
{
lean_object* v___x_2129_; 
if (v_isShared_2127_ == 0)
{
v___x_2129_ = v___x_2126_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v_a_2124_);
v___x_2129_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2128_;
}
v_reusejp_2128_:
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2130_, 0, v___x_2129_);
return v___x_2130_;
}
}
}
else
{
lean_object* v_a_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2145_; 
v_a_2133_ = lean_ctor_get(v_x_2122_, 0);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_x_2122_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2135_ = v_x_2122_;
v_isShared_2136_ = v_isSharedCheck_2145_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_a_2133_);
lean_dec(v_x_2122_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2145_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
uint8_t v___x_2137_; 
v___x_2137_ = lean_unbox(v_a_2133_);
lean_dec(v_a_2133_);
if (v___x_2137_ == 0)
{
lean_object* v___x_2138_; 
lean_del_object(v___x_2135_);
lean_inc(v___y_2119_);
v___x_2138_ = lean_apply_2(v_lose_2118_, v___y_2119_, lean_box(0));
return v___x_2138_;
}
else
{
lean_object* v___x_2140_; 
lean_dec_ref(v_lose_2118_);
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 0, v___x_2120_);
v___x_2140_ = v___x_2135_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v___x_2120_);
v___x_2140_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2141_ = lean_io_promise_resolve(v___x_2140_, v_promise_2121_);
v___x_2142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
v___x_2143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2143_, 0, v___x_2142_);
return v___x_2143_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0___boxed(lean_object* v_lose_2146_, lean_object* v___y_2147_, lean_object* v___x_2148_, lean_object* v_promise_2149_, lean_object* v_x_2150_, lean_object* v___y_2151_){
_start:
{
lean_object* v_res_2152_; 
v_res_2152_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0(v_lose_2146_, v___y_2147_, v___x_2148_, v_promise_2149_, v_x_2150_);
lean_dec(v_promise_2149_);
lean_dec(v___y_2147_);
return v_res_2152_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4(lean_object* v_w_2153_, lean_object* v_lose_2154_, lean_object* v___y_2155_){
_start:
{
lean_object* v_finished_2157_; lean_object* v_promise_2158_; lean_object* v___x_2159_; lean_object* v___f_2160_; lean_object* v___x_2161_; uint8_t v___x_2162_; lean_object* v___x_2163_; uint8_t v___y_2165_; uint8_t v___x_2173_; 
v_finished_2157_ = lean_ctor_get(v_w_2153_, 0);
lean_inc(v_finished_2157_);
v_promise_2158_ = lean_ctor_get(v_w_2153_, 1);
lean_inc(v_promise_2158_);
lean_dec_ref(v_w_2153_);
v___x_2159_ = lean_box(0);
lean_inc(v___y_2155_);
v___f_2160_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___lam__0___boxed), 6, 4);
lean_closure_set(v___f_2160_, 0, v_lose_2154_);
lean_closure_set(v___f_2160_, 1, v___y_2155_);
lean_closure_set(v___f_2160_, 2, v___x_2159_);
lean_closure_set(v___f_2160_, 3, v_promise_2158_);
v___x_2161_ = lean_unsigned_to_nat(0u);
v___x_2162_ = 0;
v___x_2163_ = lean_st_ref_take(v_finished_2157_);
v___x_2173_ = lean_unbox(v___x_2163_);
lean_dec(v___x_2163_);
if (v___x_2173_ == 0)
{
uint8_t v___x_2174_; 
v___x_2174_ = 1;
v___y_2165_ = v___x_2174_;
goto v___jp_2164_;
}
else
{
v___y_2165_ = v___x_2162_;
goto v___jp_2164_;
}
v___jp_2164_:
{
uint8_t v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2166_ = 1;
v___x_2167_ = lean_box(v___x_2166_);
v___x_2168_ = lean_st_ref_put(v_finished_2157_, v___x_2167_);
lean_dec(v_finished_2157_);
v___x_2169_ = lean_box(v___y_2165_);
v___x_2170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2170_, 0, v___x_2169_);
v___x_2171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2171_, 0, v___x_2170_);
v___x_2172_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2161_, v___x_2162_, v___x_2171_, v___f_2160_);
return v___x_2172_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4___boxed(lean_object* v_w_2175_, lean_object* v_lose_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_){
_start:
{
lean_object* v_res_2179_; 
v_res_2179_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4(v_w_2175_, v_lose_2176_, v___y_2177_);
lean_dec(v___y_2177_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7(lean_object* v___x_2180_, lean_object* v___y_2181_){
_start:
{
lean_object* v___x_2183_; lean_object* v___x_2184_; 
v___x_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2180_);
v___x_2184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2183_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7___boxed(lean_object* v___x_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_){
_start:
{
lean_object* v_res_2188_; 
v_res_2188_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__7(v___x_2185_, v___y_2186_);
lean_dec(v___y_2186_);
return v_res_2188_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6(lean_object* v_closedWaiter_2191_, lean_object* v___f_2192_, uint8_t v___x_2193_, lean_object* v_____r_2194_, lean_object* v___y_2195_){
_start:
{
if (lean_obj_tag(v_closedWaiter_2191_) == 1)
{
lean_object* v_val_2197_; lean_object* v___f_2198_; lean_object* v___f_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v_val_2197_ = lean_ctor_get(v_closedWaiter_2191_, 0);
lean_inc(v_val_2197_);
lean_dec_ref_known(v_closedWaiter_2191_, 1);
lean_inc(v___y_2195_);
v___f_2198_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed), 4, 2);
lean_closure_set(v___f_2198_, 0, v___f_2192_);
lean_closure_set(v___f_2198_, 1, v___y_2195_);
v___f_2199_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0));
v___x_2200_ = lean_unsigned_to_nat(0u);
v___x_2201_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4(v_val_2197_, v___f_2199_, v___y_2195_);
v___x_2202_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2200_, v___x_2193_, v___x_2201_, v___f_2198_);
return v___x_2202_;
}
else
{
lean_object* v___x_2203_; lean_object* v___x_2204_; 
lean_dec(v_closedWaiter_2191_);
v___x_2203_ = lean_box(0);
lean_inc(v___y_2195_);
v___x_2204_ = lean_apply_3(v___f_2192_, v___x_2203_, v___y_2195_, lean_box(0));
return v___x_2204_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___boxed(lean_object* v_closedWaiter_2205_, lean_object* v___f_2206_, lean_object* v___x_2207_, lean_object* v_____r_2208_, lean_object* v___y_2209_, lean_object* v___y_2210_){
_start:
{
uint8_t v___x_13698__boxed_2211_; lean_object* v_res_2212_; 
v___x_13698__boxed_2211_ = lean_unbox(v___x_2207_);
v_res_2212_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6(v_closedWaiter_2205_, v___f_2206_, v___x_13698__boxed_2211_, v_____r_2208_, v___y_2209_);
lean_dec(v___y_2209_);
return v_res_2212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5(lean_object* v_pendingProducer_2213_, lean_object* v___f_2214_, uint8_t v___x_2215_, lean_object* v_____r_2216_, lean_object* v___y_2217_){
_start:
{
if (lean_obj_tag(v_pendingProducer_2213_) == 1)
{
lean_object* v_val_2219_; lean_object* v_done_2220_; lean_object* v___f_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
v_val_2219_ = lean_ctor_get(v_pendingProducer_2213_, 0);
v_done_2220_ = lean_ctor_get(v_val_2219_, 1);
lean_inc(v___y_2217_);
v___f_2221_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed), 4, 2);
lean_closure_set(v___f_2221_, 0, v___f_2214_);
lean_closure_set(v___f_2221_, 1, v___y_2217_);
v___x_2222_ = lean_unsigned_to_nat(0u);
v___x_2223_ = lean_box(v___x_2215_);
v___x_2224_ = lean_io_promise_resolve(v___x_2223_, v_done_2220_);
v___x_2225_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_2226_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2222_, v___x_2215_, v___x_2225_, v___f_2221_);
return v___x_2226_;
}
else
{
lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2227_ = lean_box(0);
lean_inc(v___y_2217_);
v___x_2228_ = lean_apply_3(v___f_2214_, v___x_2227_, v___y_2217_, lean_box(0));
return v___x_2228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5___boxed(lean_object* v_pendingProducer_2229_, lean_object* v___f_2230_, lean_object* v___x_2231_, lean_object* v_____r_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_){
_start:
{
uint8_t v___x_13735__boxed_2235_; lean_object* v_res_2236_; 
v___x_13735__boxed_2235_ = lean_unbox(v___x_2231_);
v_res_2236_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5(v_pendingProducer_2229_, v___f_2230_, v___x_13735__boxed_2235_, v_____r_2232_, v___y_2233_);
lean_dec(v___y_2233_);
lean_dec(v_pendingProducer_2229_);
return v_res_2236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9(lean_object* v_ending_2237_, uint8_t v___x_2238_, lean_object* v___f_2239_, lean_object* v_pendingProducer_2240_, lean_object* v_closedWaiter_2241_, lean_object* v_interestWaiter_2242_, lean_object* v_____r_2243_, lean_object* v_leftover_2244_, lean_object* v_knownSize_2245_, lean_object* v___y_2246_){
_start:
{
lean_object* v___x_2248_; lean_object* v___f_2249_; lean_object* v___x_2250_; lean_object* v___f_2251_; 
v___x_2248_ = lean_box(v___x_2238_);
v___f_2249_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__2___boxed), 8, 5);
lean_closure_set(v___f_2249_, 0, v_leftover_2244_);
lean_closure_set(v___f_2249_, 1, v_ending_2237_);
lean_closure_set(v___f_2249_, 2, v_knownSize_2245_);
lean_closure_set(v___f_2249_, 3, v___x_2248_);
lean_closure_set(v___f_2249_, 4, v___f_2239_);
v___x_2250_ = lean_box(v___x_2238_);
v___f_2251_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__5___boxed), 6, 3);
lean_closure_set(v___f_2251_, 0, v_pendingProducer_2240_);
lean_closure_set(v___f_2251_, 1, v___f_2249_);
lean_closure_set(v___f_2251_, 2, v___x_2250_);
if (lean_obj_tag(v_interestWaiter_2242_) == 1)
{
lean_object* v_val_2252_; lean_object* v___x_2253_; lean_object* v___f_2254_; lean_object* v___f_2255_; lean_object* v___x_2256_; uint8_t v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v_val_2252_ = lean_ctor_get(v_interestWaiter_2242_, 0);
v___x_2253_ = lean_box(v___x_2238_);
v___f_2254_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___boxed), 6, 3);
lean_closure_set(v___f_2254_, 0, v_closedWaiter_2241_);
lean_closure_set(v___f_2254_, 1, v___f_2251_);
lean_closure_set(v___f_2254_, 2, v___x_2253_);
lean_inc(v___y_2246_);
v___f_2255_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed), 4, 2);
lean_closure_set(v___f_2255_, 0, v___f_2254_);
lean_closure_set(v___f_2255_, 1, v___y_2246_);
v___x_2256_ = lean_unsigned_to_nat(0u);
v___x_2257_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(v_val_2252_, v___x_2238_);
v___x_2258_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_2259_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2256_, v___x_2238_, v___x_2258_, v___f_2255_);
return v___x_2259_;
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_box(0);
v___x_2261_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6(v_closedWaiter_2241_, v___f_2251_, v___x_2238_, v___x_2260_, v___y_2246_);
return v___x_2261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9___boxed(lean_object* v_ending_2262_, lean_object* v___x_2263_, lean_object* v___f_2264_, lean_object* v_pendingProducer_2265_, lean_object* v_closedWaiter_2266_, lean_object* v_interestWaiter_2267_, lean_object* v_____r_2268_, lean_object* v_leftover_2269_, lean_object* v_knownSize_2270_, lean_object* v___y_2271_, lean_object* v___y_2272_){
_start:
{
uint8_t v___x_13773__boxed_2273_; lean_object* v_res_2274_; 
v___x_13773__boxed_2273_ = lean_unbox(v___x_2263_);
v_res_2274_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9(v_ending_2262_, v___x_13773__boxed_2273_, v___f_2264_, v_pendingProducer_2265_, v_closedWaiter_2266_, v_interestWaiter_2267_, v_____r_2268_, v_leftover_2269_, v_knownSize_2270_, v___y_2271_);
lean_dec(v___y_2271_);
lean_dec(v_interestWaiter_2267_);
return v_res_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10(lean_object* v___f_2275_, lean_object* v___y_2276_, lean_object* v_knownSize_2277_, lean_object* v_a_2278_, lean_object* v_val_2279_, lean_object* v_x_2280_){
_start:
{
if (lean_obj_tag(v_x_2280_) == 0)
{
lean_object* v_a_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2290_; 
lean_dec(v_knownSize_2277_);
lean_dec(v___y_2276_);
lean_dec_ref(v___f_2275_);
v_a_2282_ = lean_ctor_get(v_x_2280_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v_x_2280_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2284_ = v_x_2280_;
v_isShared_2285_ = v_isSharedCheck_2290_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_a_2282_);
lean_dec(v_x_2280_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2290_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
lean_object* v___x_2287_; 
if (v_isShared_2285_ == 0)
{
v___x_2287_ = v___x_2284_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_a_2282_);
v___x_2287_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
lean_object* v___x_2288_; 
v___x_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2287_);
return v___x_2288_;
}
}
}
else
{
lean_object* v_a_2291_; uint8_t v___x_2292_; 
v_a_2291_ = lean_ctor_get(v_x_2280_, 0);
lean_inc(v_a_2291_);
lean_dec_ref_known(v_x_2280_, 1);
v___x_2292_ = lean_unbox(v_a_2291_);
lean_dec(v_a_2291_);
if (v___x_2292_ == 0)
{
lean_object* v___x_2293_; lean_object* v___x_2294_; 
v___x_2293_ = lean_box(0);
lean_inc(v_a_2278_);
v___x_2294_ = lean_apply_5(v___f_2275_, v___x_2293_, v___y_2276_, v_knownSize_2277_, v_a_2278_, lean_box(0));
return v___x_2294_;
}
else
{
lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; 
lean_dec(v___y_2276_);
v___x_2295_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_2277_, v_val_2279_);
v___x_2296_ = lean_box(0);
v___x_2297_ = lean_box(0);
lean_inc(v_a_2278_);
v___x_2298_ = lean_apply_5(v___f_2275_, v___x_2297_, v___x_2296_, v___x_2295_, v_a_2278_, lean_box(0));
return v___x_2298_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10___boxed(lean_object* v___f_2299_, lean_object* v___y_2300_, lean_object* v_knownSize_2301_, lean_object* v_a_2302_, lean_object* v_val_2303_, lean_object* v_x_2304_, lean_object* v___y_2305_){
_start:
{
lean_object* v_res_2306_; 
v_res_2306_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10(v___f_2299_, v___y_2300_, v_knownSize_2301_, v_a_2302_, v_val_2303_, v_x_2304_);
lean_dec_ref(v_val_2303_);
lean_dec(v_a_2302_);
return v_res_2306_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11(lean_object* v_ending_2307_, lean_object* v___f_2308_, lean_object* v_a_2309_, lean_object* v_x_2310_){
_start:
{
if (lean_obj_tag(v_x_2310_) == 0)
{
lean_object* v_a_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2320_; 
lean_dec_ref(v___f_2308_);
lean_dec(v_ending_2307_);
v_a_2312_ = lean_ctor_get(v_x_2310_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v_x_2310_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2314_ = v_x_2310_;
v_isShared_2315_ = v_isSharedCheck_2320_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_a_2312_);
lean_dec(v_x_2310_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2320_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v___x_2317_; 
if (v_isShared_2315_ == 0)
{
v___x_2317_ = v___x_2314_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v_a_2312_);
v___x_2317_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
lean_object* v___x_2318_; 
v___x_2318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2318_, 0, v___x_2317_);
return v___x_2318_;
}
}
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2398_; 
v_a_2321_ = lean_ctor_get(v_x_2310_, 0);
v_isSharedCheck_2398_ = !lean_is_exclusive(v_x_2310_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2323_ = v_x_2310_;
v_isShared_2324_ = v_isSharedCheck_2398_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v_x_2310_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2398_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v_ended_2325_; 
v_ended_2325_ = lean_ctor_get(v_a_2321_, 4);
if (lean_obj_tag(v_ended_2325_) == 0)
{
lean_object* v_pendingProducer_2326_; lean_object* v_pendingConsumer_2327_; lean_object* v_interestWaiter_2328_; lean_object* v_closedWaiter_2329_; lean_object* v_knownSize_2330_; lean_object* v_pendingIncomplete_2331_; uint8_t v___x_2332_; lean_object* v___y_2334_; lean_object* v___y_2335_; lean_object* v___y_2336_; lean_object* v___x_2341_; lean_object* v___f_2342_; lean_object* v___y_2344_; 
v_pendingProducer_2326_ = lean_ctor_get(v_a_2321_, 0);
lean_inc_n(v_pendingProducer_2326_, 2);
v_pendingConsumer_2327_ = lean_ctor_get(v_a_2321_, 1);
lean_inc(v_pendingConsumer_2327_);
v_interestWaiter_2328_ = lean_ctor_get(v_a_2321_, 2);
lean_inc_n(v_interestWaiter_2328_, 2);
v_closedWaiter_2329_ = lean_ctor_get(v_a_2321_, 3);
lean_inc_n(v_closedWaiter_2329_, 2);
v_knownSize_2330_ = lean_ctor_get(v_a_2321_, 5);
lean_inc(v_knownSize_2330_);
v_pendingIncomplete_2331_ = lean_ctor_get(v_a_2321_, 6);
lean_inc(v_pendingIncomplete_2331_);
lean_dec(v_a_2321_);
v___x_2332_ = 0;
v___x_2341_ = lean_box(v___x_2332_);
lean_inc_ref(v___f_2308_);
lean_inc(v_ending_2307_);
v___f_2342_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9___boxed), 11, 6);
lean_closure_set(v___f_2342_, 0, v_ending_2307_);
lean_closure_set(v___f_2342_, 1, v___x_2341_);
lean_closure_set(v___f_2342_, 2, v___f_2308_);
lean_closure_set(v___f_2342_, 3, v_pendingProducer_2326_);
lean_closure_set(v___f_2342_, 4, v_closedWaiter_2329_);
lean_closure_set(v___f_2342_, 5, v_interestWaiter_2328_);
if (lean_obj_tag(v_pendingProducer_2326_) == 0)
{
if (lean_obj_tag(v_pendingIncomplete_2331_) == 0)
{
lean_object* v___x_2381_; 
v___x_2381_ = lean_box(0);
v___y_2344_ = v___x_2381_;
goto v___jp_2343_;
}
else
{
lean_object* v_val_2382_; lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2395_; 
v_val_2382_ = lean_ctor_get(v_pendingIncomplete_2331_, 0);
v_isSharedCheck_2395_ = !lean_is_exclusive(v_pendingIncomplete_2331_);
if (v_isSharedCheck_2395_ == 0)
{
v___x_2384_ = v_pendingIncomplete_2331_;
v_isShared_2385_ = v_isSharedCheck_2395_;
goto v_resetjp_2383_;
}
else
{
lean_inc(v_val_2382_);
lean_dec(v_pendingIncomplete_2331_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2395_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v___x_2386_; lean_object* v_data_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; uint8_t v___x_2390_; 
v___x_2386_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(v_val_2382_);
v_data_2387_ = lean_ctor_get(v___x_2386_, 0);
v___x_2388_ = lean_unsigned_to_nat(0u);
v___x_2389_ = lean_byte_array_size(v_data_2387_);
v___x_2390_ = lean_nat_dec_lt(v___x_2388_, v___x_2389_);
if (v___x_2390_ == 0)
{
lean_object* v___x_2391_; 
lean_dec_ref(v___x_2386_);
lean_del_object(v___x_2384_);
v___x_2391_ = lean_box(0);
v___y_2344_ = v___x_2391_;
goto v___jp_2343_;
}
else
{
lean_object* v___x_2393_; 
if (v_isShared_2385_ == 0)
{
lean_ctor_set(v___x_2384_, 0, v___x_2386_);
v___x_2393_ = v___x_2384_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v___x_2386_);
v___x_2393_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
v___y_2344_ = v___x_2393_;
goto v___jp_2343_;
}
}
}
}
}
else
{
lean_object* v___x_2396_; 
lean_dec(v_pendingIncomplete_2331_);
v___x_2396_ = lean_box(0);
v___y_2344_ = v___x_2396_;
goto v___jp_2343_;
}
v___jp_2333_:
{
lean_object* v___x_2337_; uint8_t v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; 
v___x_2337_ = lean_unsigned_to_nat(0u);
v___x_2338_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v___y_2335_, v___y_2336_);
lean_dec_ref(v___y_2335_);
v___x_2339_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_2340_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2337_, v___x_2332_, v___x_2339_, v___y_2334_);
return v___x_2340_;
}
v___jp_2343_:
{
if (lean_obj_tag(v_pendingConsumer_2327_) == 1)
{
lean_dec(v_closedWaiter_2329_);
lean_dec(v_interestWaiter_2328_);
lean_dec(v_pendingProducer_2326_);
lean_dec_ref(v___f_2308_);
if (lean_obj_tag(v___y_2344_) == 0)
{
lean_object* v_val_2345_; lean_object* v___f_2346_; 
v_val_2345_ = lean_ctor_get(v_pendingConsumer_2327_, 0);
lean_inc(v_val_2345_);
lean_dec_ref_known(v_pendingConsumer_2327_, 1);
lean_inc(v_a_2309_);
v___f_2346_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__8___boxed), 6, 4);
lean_closure_set(v___f_2346_, 0, v___f_2342_);
lean_closure_set(v___f_2346_, 1, v___y_2344_);
lean_closure_set(v___f_2346_, 2, v_knownSize_2330_);
lean_closure_set(v___f_2346_, 3, v_a_2309_);
if (lean_obj_tag(v_ending_2307_) == 0)
{
lean_object* v___x_2348_; 
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v___y_2344_);
v___x_2348_ = v___x_2323_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v___y_2344_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
v___y_2334_ = v___f_2346_;
v___y_2335_ = v_val_2345_;
v___y_2336_ = v___x_2348_;
goto v___jp_2333_;
}
}
else
{
lean_object* v_err_2350_; lean_object* v___x_2352_; 
v_err_2350_ = lean_ctor_get(v_ending_2307_, 0);
lean_inc(v_err_2350_);
lean_dec_ref_known(v_ending_2307_, 1);
if (v_isShared_2324_ == 0)
{
lean_ctor_set_tag(v___x_2323_, 0);
lean_ctor_set(v___x_2323_, 0, v_err_2350_);
v___x_2352_ = v___x_2323_;
goto v_reusejp_2351_;
}
else
{
lean_object* v_reuseFailAlloc_2353_; 
v_reuseFailAlloc_2353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2353_, 0, v_err_2350_);
v___x_2352_ = v_reuseFailAlloc_2353_;
goto v_reusejp_2351_;
}
v_reusejp_2351_:
{
v___y_2334_ = v___f_2346_;
v___y_2335_ = v_val_2345_;
v___y_2336_ = v___x_2352_;
goto v___jp_2333_;
}
}
}
else
{
lean_object* v_val_2354_; lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2378_; 
lean_dec(v_ending_2307_);
v_val_2354_ = lean_ctor_get(v_pendingConsumer_2327_, 0);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_pendingConsumer_2327_);
if (v_isSharedCheck_2378_ == 0)
{
v___x_2356_ = v_pendingConsumer_2327_;
v_isShared_2357_ = v_isSharedCheck_2378_;
goto v_resetjp_2355_;
}
else
{
lean_inc(v_val_2354_);
lean_dec(v_pendingConsumer_2327_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2378_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
lean_object* v_val_2358_; lean_object* v___f_2359_; lean_object* v___x_2361_; 
v_val_2358_ = lean_ctor_get(v___y_2344_, 0);
lean_inc(v_val_2358_);
lean_inc(v_a_2309_);
lean_inc_ref_n(v___y_2344_, 2);
v___f_2359_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__10___boxed), 7, 5);
lean_closure_set(v___f_2359_, 0, v___f_2342_);
lean_closure_set(v___f_2359_, 1, v___y_2344_);
lean_closure_set(v___f_2359_, 2, v_knownSize_2330_);
lean_closure_set(v___f_2359_, 3, v_a_2309_);
lean_closure_set(v___f_2359_, 4, v_val_2358_);
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v___y_2344_);
v___x_2361_ = v___x_2323_;
goto v_reusejp_2360_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v___y_2344_);
v___x_2361_ = v_reuseFailAlloc_2377_;
goto v_reusejp_2360_;
}
v_reusejp_2360_:
{
lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2375_; 
v_isSharedCheck_2375_ = !lean_is_exclusive(v___y_2344_);
if (v_isSharedCheck_2375_ == 0)
{
lean_object* v_unused_2376_; 
v_unused_2376_ = lean_ctor_get(v___y_2344_, 0);
lean_dec(v_unused_2376_);
v___x_2363_ = v___y_2344_;
v_isShared_2364_ = v_isSharedCheck_2375_;
goto v_resetjp_2362_;
}
else
{
lean_dec(v___y_2344_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2375_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2365_; uint8_t v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2365_ = lean_unsigned_to_nat(0u);
v___x_2366_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_val_2354_, v___x_2361_);
lean_dec(v_val_2354_);
v___x_2367_ = lean_box(v___x_2366_);
if (v_isShared_2364_ == 0)
{
lean_ctor_set(v___x_2363_, 0, v___x_2367_);
v___x_2369_ = v___x_2363_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2374_; 
v_reuseFailAlloc_2374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2374_, 0, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2374_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
lean_object* v___x_2371_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set_tag(v___x_2356_, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2369_);
v___x_2371_ = v___x_2356_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2369_);
v___x_2371_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
lean_object* v___x_2372_; 
v___x_2372_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2365_, v___x_2332_, v___x_2371_, v___f_2359_);
return v___x_2372_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2379_; lean_object* v___x_2380_; 
lean_dec_ref(v___f_2342_);
lean_dec(v_pendingConsumer_2327_);
lean_del_object(v___x_2323_);
v___x_2379_ = lean_box(0);
v___x_2380_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__9(v_ending_2307_, v___x_2332_, v___f_2308_, v_pendingProducer_2326_, v_closedWaiter_2329_, v_interestWaiter_2328_, v___x_2379_, v___y_2344_, v_knownSize_2330_, v_a_2309_);
lean_dec(v_interestWaiter_2328_);
return v___x_2380_;
}
}
}
else
{
lean_object* v___x_2397_; 
lean_del_object(v___x_2323_);
lean_dec(v_a_2321_);
lean_dec_ref(v___f_2308_);
lean_dec(v_ending_2307_);
v___x_2397_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_2397_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11___boxed(lean_object* v_ending_2399_, lean_object* v___f_2400_, lean_object* v_a_2401_, lean_object* v_x_2402_, lean_object* v___y_2403_){
_start:
{
lean_object* v_res_2404_; 
v_res_2404_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11(v_ending_2399_, v___f_2400_, v_a_2401_, v_x_2402_);
lean_dec(v_a_2401_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(lean_object* v_ending_2406_, lean_object* v_a_2407_){
_start:
{
lean_object* v___f_2409_; lean_object* v___f_2410_; lean_object* v___x_2411_; uint8_t v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___f_2409_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___closed__0));
lean_inc(v_a_2407_);
v___f_2410_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__11___boxed), 5, 3);
lean_closure_set(v___f_2410_, 0, v_ending_2406_);
lean_closure_set(v___f_2410_, 1, v___f_2409_);
lean_closure_set(v___f_2410_, 2, v_a_2407_);
v___x_2411_ = lean_unsigned_to_nat(0u);
v___x_2412_ = 0;
v___x_2413_ = lean_st_ref_get(v_a_2407_);
v___x_2414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2414_, 0, v___x_2413_);
v___x_2415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2415_, 0, v___x_2414_);
v___x_2416_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2411_, v___x_2412_, v___x_2415_, v___f_2410_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___boxed(lean_object* v_ending_2417_, lean_object* v_a_2418_, lean_object* v___y_2419_){
_start:
{
lean_object* v_res_2420_; 
v_res_2420_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v_ending_2417_, v_a_2418_);
lean_dec(v_a_2418_);
return v_res_2420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2(uint8_t v_closeAfterProducer_2421_, lean_object* v___f_2422_, lean_object* v___x_2423_, lean_object* v_a_2424_, uint8_t v___x_2425_, lean_object* v___f_2426_, lean_object* v_x_2427_){
_start:
{
if (lean_obj_tag(v_x_2427_) == 0)
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2437_; 
lean_dec_ref(v___f_2426_);
lean_dec_ref(v___f_2422_);
v_a_2429_ = lean_ctor_get(v_x_2427_, 0);
v_isSharedCheck_2437_ = !lean_is_exclusive(v_x_2427_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2431_ = v_x_2427_;
v_isShared_2432_ = v_isSharedCheck_2437_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v_x_2427_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2437_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2432_ == 0)
{
v___x_2434_ = v___x_2431_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_a_2429_);
v___x_2434_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
lean_object* v___x_2435_; 
v___x_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2434_);
return v___x_2435_;
}
}
}
else
{
lean_dec_ref_known(v_x_2427_, 1);
if (v_closeAfterProducer_2421_ == 0)
{
lean_object* v___x_2438_; 
lean_dec_ref(v___f_2426_);
lean_inc(v_a_2424_);
v___x_2438_ = lean_apply_3(v___f_2422_, v___x_2423_, v_a_2424_, lean_box(0));
return v___x_2438_;
}
else
{
lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; 
lean_dec_ref(v___f_2422_);
v___x_2439_ = lean_box(0);
v___x_2440_ = lean_unsigned_to_nat(0u);
v___x_2441_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_2439_, v_a_2424_);
v___x_2442_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2440_, v___x_2425_, v___x_2441_, v___f_2426_);
return v___x_2442_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2___boxed(lean_object* v_closeAfterProducer_2443_, lean_object* v___f_2444_, lean_object* v___x_2445_, lean_object* v_a_2446_, lean_object* v___x_2447_, lean_object* v___f_2448_, lean_object* v_x_2449_, lean_object* v___y_2450_){
_start:
{
uint8_t v_closeAfterProducer_boxed_2451_; uint8_t v___x_14073__boxed_2452_; lean_object* v_res_2453_; 
v_closeAfterProducer_boxed_2451_ = lean_unbox(v_closeAfterProducer_2443_);
v___x_14073__boxed_2452_ = lean_unbox(v___x_2447_);
v_res_2453_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2(v_closeAfterProducer_boxed_2451_, v___f_2444_, v___x_2445_, v_a_2446_, v___x_14073__boxed_2452_, v___f_2448_, v_x_2449_);
lean_dec(v_a_2446_);
return v_res_2453_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3(uint8_t v_closeAfterProducer_2454_, lean_object* v___f_2455_, lean_object* v_a_2456_, uint8_t v___x_2457_, lean_object* v___f_2458_, lean_object* v_done_2459_, lean_object* v_x_2460_){
_start:
{
if (lean_obj_tag(v_x_2460_) == 0)
{
lean_object* v_a_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2470_; 
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___f_2455_);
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
uint8_t v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___f_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; 
lean_dec_ref_known(v_x_2460_, 1);
v___x_2471_ = 1;
v___x_2472_ = lean_box(0);
v___x_2473_ = lean_box(v_closeAfterProducer_2454_);
v___x_2474_ = lean_box(v___x_2457_);
lean_inc(v_a_2456_);
v___f_2475_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__2___boxed), 8, 6);
lean_closure_set(v___f_2475_, 0, v___x_2473_);
lean_closure_set(v___f_2475_, 1, v___f_2455_);
lean_closure_set(v___f_2475_, 2, v___x_2472_);
lean_closure_set(v___f_2475_, 3, v_a_2456_);
lean_closure_set(v___f_2475_, 4, v___x_2474_);
lean_closure_set(v___f_2475_, 5, v___f_2458_);
v___x_2476_ = lean_unsigned_to_nat(0u);
v___x_2477_ = lean_box(v___x_2471_);
v___x_2478_ = lean_io_promise_resolve(v___x_2477_, v_done_2459_);
v___x_2479_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_2480_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2476_, v___x_2457_, v___x_2479_, v___f_2475_);
return v___x_2480_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3___boxed(lean_object* v_closeAfterProducer_2481_, lean_object* v___f_2482_, lean_object* v_a_2483_, lean_object* v___x_2484_, lean_object* v___f_2485_, lean_object* v_done_2486_, lean_object* v_x_2487_, lean_object* v___y_2488_){
_start:
{
uint8_t v_closeAfterProducer_boxed_2489_; uint8_t v___x_14122__boxed_2490_; lean_object* v_res_2491_; 
v_closeAfterProducer_boxed_2489_ = lean_unbox(v_closeAfterProducer_2481_);
v___x_14122__boxed_2490_ = lean_unbox(v___x_2484_);
v_res_2491_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3(v_closeAfterProducer_boxed_2489_, v___f_2482_, v_a_2483_, v___x_14122__boxed_2490_, v___f_2485_, v_done_2486_, v_x_2487_);
lean_dec(v_done_2486_);
lean_dec(v_a_2483_);
return v_res_2491_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0(lean_object* v_chunk_2492_, lean_object* v_____r_2493_, lean_object* v___y_2494_){
_start:
{
lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2496_, 0, v_chunk_2492_);
v___x_2497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2496_);
v___x_2498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2498_, 0, v___x_2497_);
return v___x_2498_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0___boxed(lean_object* v_chunk_2499_, lean_object* v_____r_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0(v_chunk_2499_, v_____r_2500_, v___y_2501_);
lean_dec(v___y_2501_);
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4(lean_object* v_a_2506_, lean_object* v_x_2507_){
_start:
{
if (lean_obj_tag(v_x_2507_) == 0)
{
lean_object* v_a_2509_; lean_object* v___x_2511_; uint8_t v_isShared_2512_; uint8_t v_isSharedCheck_2517_; 
v_a_2509_ = lean_ctor_get(v_x_2507_, 0);
v_isSharedCheck_2517_ = !lean_is_exclusive(v_x_2507_);
if (v_isSharedCheck_2517_ == 0)
{
v___x_2511_ = v_x_2507_;
v_isShared_2512_ = v_isSharedCheck_2517_;
goto v_resetjp_2510_;
}
else
{
lean_inc(v_a_2509_);
lean_dec(v_x_2507_);
v___x_2511_ = lean_box(0);
v_isShared_2512_ = v_isSharedCheck_2517_;
goto v_resetjp_2510_;
}
v_resetjp_2510_:
{
lean_object* v___x_2514_; 
if (v_isShared_2512_ == 0)
{
v___x_2514_ = v___x_2511_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2516_; 
v_reuseFailAlloc_2516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2516_, 0, v_a_2509_);
v___x_2514_ = v_reuseFailAlloc_2516_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
lean_object* v___x_2515_; 
v___x_2515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2515_, 0, v___x_2514_);
return v___x_2515_;
}
}
}
else
{
lean_object* v_a_2518_; lean_object* v_pendingProducer_2519_; 
v_a_2518_ = lean_ctor_get(v_x_2507_, 0);
lean_inc(v_a_2518_);
lean_dec_ref_known(v_x_2507_, 1);
v_pendingProducer_2519_ = lean_ctor_get(v_a_2518_, 0);
if (lean_obj_tag(v_pendingProducer_2519_) == 1)
{
lean_object* v_val_2520_; lean_object* v_pendingConsumer_2521_; lean_object* v_interestWaiter_2522_; lean_object* v_closedWaiter_2523_; lean_object* v_ended_2524_; lean_object* v_knownSize_2525_; lean_object* v_pendingIncomplete_2526_; uint8_t v_closeAfterProducer_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2548_; 
v_val_2520_ = lean_ctor_get(v_pendingProducer_2519_, 0);
lean_inc(v_val_2520_);
v_pendingConsumer_2521_ = lean_ctor_get(v_a_2518_, 1);
v_interestWaiter_2522_ = lean_ctor_get(v_a_2518_, 2);
v_closedWaiter_2523_ = lean_ctor_get(v_a_2518_, 3);
v_ended_2524_ = lean_ctor_get(v_a_2518_, 4);
v_knownSize_2525_ = lean_ctor_get(v_a_2518_, 5);
v_pendingIncomplete_2526_ = lean_ctor_get(v_a_2518_, 6);
v_closeAfterProducer_2527_ = lean_ctor_get_uint8(v_a_2518_, sizeof(void*)*7);
v_isSharedCheck_2548_ = !lean_is_exclusive(v_a_2518_);
if (v_isSharedCheck_2548_ == 0)
{
lean_object* v_unused_2549_; 
v_unused_2549_ = lean_ctor_get(v_a_2518_, 0);
lean_dec(v_unused_2549_);
v___x_2529_ = v_a_2518_;
v_isShared_2530_ = v_isSharedCheck_2548_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_pendingIncomplete_2526_);
lean_inc(v_knownSize_2525_);
lean_inc(v_ended_2524_);
lean_inc(v_closedWaiter_2523_);
lean_inc(v_interestWaiter_2522_);
lean_inc(v_pendingConsumer_2521_);
lean_dec(v_a_2518_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2548_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v_chunk_2531_; lean_object* v_done_2532_; lean_object* v___x_2533_; lean_object* v___f_2534_; lean_object* v___f_2535_; lean_object* v___x_2536_; uint8_t v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___f_2540_; lean_object* v___x_2542_; 
v_chunk_2531_ = lean_ctor_get(v_val_2520_, 0);
lean_inc_ref_n(v_chunk_2531_, 2);
v_done_2532_ = lean_ctor_get(v_val_2520_, 1);
lean_inc(v_done_2532_);
lean_dec(v_val_2520_);
v___x_2533_ = lean_box(0);
v___f_2534_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2534_, 0, v_chunk_2531_);
lean_inc_n(v_a_2506_, 2);
lean_inc_ref(v___f_2534_);
v___f_2535_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2535_, 0, v___f_2534_);
lean_closure_set(v___f_2535_, 1, v_a_2506_);
v___x_2536_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_2525_, v_chunk_2531_);
lean_dec_ref(v_chunk_2531_);
v___x_2537_ = 0;
v___x_2538_ = lean_box(v_closeAfterProducer_2527_);
v___x_2539_ = lean_box(v___x_2537_);
v___f_2540_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__3___boxed), 8, 6);
lean_closure_set(v___f_2540_, 0, v___x_2538_);
lean_closure_set(v___f_2540_, 1, v___f_2534_);
lean_closure_set(v___f_2540_, 2, v_a_2506_);
lean_closure_set(v___f_2540_, 3, v___x_2539_);
lean_closure_set(v___f_2540_, 4, v___f_2535_);
lean_closure_set(v___f_2540_, 5, v_done_2532_);
if (v_isShared_2530_ == 0)
{
lean_ctor_set(v___x_2529_, 5, v___x_2536_);
lean_ctor_set(v___x_2529_, 0, v___x_2533_);
v___x_2542_ = v___x_2529_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2547_; 
v_reuseFailAlloc_2547_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2547_, 0, v___x_2533_);
lean_ctor_set(v_reuseFailAlloc_2547_, 1, v_pendingConsumer_2521_);
lean_ctor_set(v_reuseFailAlloc_2547_, 2, v_interestWaiter_2522_);
lean_ctor_set(v_reuseFailAlloc_2547_, 3, v_closedWaiter_2523_);
lean_ctor_set(v_reuseFailAlloc_2547_, 4, v_ended_2524_);
lean_ctor_set(v_reuseFailAlloc_2547_, 5, v___x_2536_);
lean_ctor_set(v_reuseFailAlloc_2547_, 6, v_pendingIncomplete_2526_);
v___x_2542_ = v_reuseFailAlloc_2547_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; 
lean_ctor_set_uint8(v___x_2542_, sizeof(void*)*7, v___x_2537_);
v___x_2543_ = lean_unsigned_to_nat(0u);
v___x_2544_ = lean_st_ref_swap(v_a_2506_, v___x_2542_);
lean_dec(v___x_2544_);
v___x_2545_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_2546_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2543_, v___x_2537_, v___x_2545_, v___f_2540_);
return v___x_2546_;
}
}
}
else
{
lean_object* v___x_2550_; 
lean_dec(v_a_2518_);
v___x_2550_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___closed__0));
return v___x_2550_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___boxed(lean_object* v_a_2551_, lean_object* v_x_2552_, lean_object* v___y_2553_){
_start:
{
lean_object* v_res_2554_; 
v_res_2554_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4(v_a_2551_, v_x_2552_);
lean_dec(v_a_2551_);
return v_res_2554_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0(lean_object* v_a_2555_){
_start:
{
lean_object* v___f_2557_; lean_object* v___x_2558_; uint8_t v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; 
lean_inc(v_a_2555_);
v___f_2557_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___boxed), 3, 1);
lean_closure_set(v___f_2557_, 0, v_a_2555_);
v___x_2558_ = lean_unsigned_to_nat(0u);
v___x_2559_ = 0;
v___x_2560_ = lean_st_ref_get(v_a_2555_);
v___x_2561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2560_);
v___x_2562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2562_, 0, v___x_2561_);
v___x_2563_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2558_, v___x_2559_, v___x_2562_, v___f_2557_);
return v___x_2563_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___boxed(lean_object* v_a_2564_, lean_object* v___y_2565_){
_start:
{
lean_object* v_res_2566_; 
v_res_2566_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0(v_a_2564_);
lean_dec(v_a_2564_);
return v_res_2566_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(lean_object* v_a_2568_){
_start:
{
lean_object* v___f_2570_; lean_object* v___f_2571_; lean_object* v___x_2572_; uint8_t v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___f_2570_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___closed__0));
lean_inc(v_a_2568_);
v___f_2571_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2571_, 0, v_a_2568_);
lean_closure_set(v___f_2571_, 1, v___f_2570_);
v___x_2572_ = lean_unsigned_to_nat(0u);
v___x_2573_ = 0;
v___x_2574_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0(v_a_2568_);
v___x_2575_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2572_, v___x_2573_, v___x_2574_, v___f_2571_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0___boxed(lean_object* v_a_2576_, lean_object* v___y_2577_){
_start:
{
lean_object* v_res_2578_; 
v_res_2578_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(v_a_2576_);
lean_dec(v_a_2576_);
return v_res_2578_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__1(lean_object* v___y_2579_, lean_object* v___f_2580_, lean_object* v_x_2581_){
_start:
{
if (lean_obj_tag(v_x_2581_) == 0)
{
lean_object* v_a_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2591_; 
lean_dec_ref(v___f_2580_);
v_a_2583_ = lean_ctor_get(v_x_2581_, 0);
v_isSharedCheck_2591_ = !lean_is_exclusive(v_x_2581_);
if (v_isSharedCheck_2591_ == 0)
{
v___x_2585_ = v_x_2581_;
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_a_2583_);
lean_dec(v_x_2581_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2588_; 
if (v_isShared_2586_ == 0)
{
v___x_2588_ = v___x_2585_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2590_; 
v_reuseFailAlloc_2590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2590_, 0, v_a_2583_);
v___x_2588_ = v_reuseFailAlloc_2590_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
lean_object* v___x_2589_; 
v___x_2589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2589_, 0, v___x_2588_);
return v___x_2589_;
}
}
}
else
{
lean_object* v___x_2592_; uint8_t v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; 
lean_dec_ref_known(v_x_2581_, 1);
v___x_2592_ = lean_unsigned_to_nat(0u);
v___x_2593_ = 0;
v___x_2594_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(v___y_2579_);
v___x_2595_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2592_, v___x_2593_, v___x_2594_, v___f_2580_);
return v___x_2595_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__1___boxed(lean_object* v___y_2596_, lean_object* v___f_2597_, lean_object* v_x_2598_, lean_object* v___y_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l_Std_Http_Body_Stream_tryRecv___lam__1(v___y_2596_, v___f_2597_, v_x_2598_);
lean_dec(v___y_2596_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__2(lean_object* v___f_2601_, lean_object* v___y_2602_){
_start:
{
lean_object* v___f_2604_; lean_object* v___x_2605_; uint8_t v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; 
lean_inc(v___y_2602_);
v___f_2604_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_tryRecv___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2604_, 0, v___y_2602_);
lean_closure_set(v___f_2604_, 1, v___f_2601_);
v___x_2605_ = lean_unsigned_to_nat(0u);
v___x_2606_ = 0;
v___x_2607_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_2602_);
v___x_2608_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2605_, v___x_2606_, v___x_2607_, v___f_2604_);
return v___x_2608_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___lam__2___boxed(lean_object* v___f_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v_res_2612_; 
v_res_2612_ = l_Std_Http_Body_Stream_tryRecv___lam__2(v___f_2609_, v___y_2610_);
lean_dec(v___y_2610_);
return v_res_2612_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv(lean_object* v_stream_2616_){
_start:
{
lean_object* v___f_2618_; lean_object* v___x_2619_; 
v___f_2618_ = ((lean_object*)(l_Std_Http_Body_Stream_tryRecv___closed__1));
v___x_2619_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_2616_, v___f_2618_);
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecv___boxed(lean_object* v_stream_2620_, lean_object* v_a_2621_){
_start:
{
lean_object* v_res_2622_; 
v_res_2622_ = l_Std_Http_Body_Stream_tryRecv(v_stream_2620_);
return v_res_2622_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0(lean_object* v_x_2623_){
_start:
{
if (lean_obj_tag(v_x_2623_) == 0)
{
lean_object* v_a_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2633_; 
v_a_2625_ = lean_ctor_get(v_x_2623_, 0);
v_isSharedCheck_2633_ = !lean_is_exclusive(v_x_2623_);
if (v_isSharedCheck_2633_ == 0)
{
v___x_2627_ = v_x_2623_;
v_isShared_2628_ = v_isSharedCheck_2633_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_a_2625_);
lean_dec(v_x_2623_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2633_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
lean_object* v___x_2630_; 
if (v_isShared_2628_ == 0)
{
v___x_2630_ = v___x_2627_;
goto v_reusejp_2629_;
}
else
{
lean_object* v_reuseFailAlloc_2632_; 
v_reuseFailAlloc_2632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2632_, 0, v_a_2625_);
v___x_2630_ = v_reuseFailAlloc_2632_;
goto v_reusejp_2629_;
}
v_reusejp_2629_:
{
lean_object* v___x_2631_; 
v___x_2631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2631_, 0, v___x_2630_);
return v___x_2631_;
}
}
}
else
{
lean_object* v_a_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2650_; 
v_a_2634_ = lean_ctor_get(v_x_2623_, 0);
v_isSharedCheck_2650_ = !lean_is_exclusive(v_x_2623_);
if (v_isSharedCheck_2650_ == 0)
{
v___x_2636_ = v_x_2623_;
v_isShared_2637_ = v_isSharedCheck_2650_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_a_2634_);
lean_dec(v_x_2623_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2650_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v_pendingProducer_2638_; lean_object* v_ended_2639_; uint8_t v___y_2641_; 
v_pendingProducer_2638_ = lean_ctor_get(v_a_2634_, 0);
lean_inc(v_pendingProducer_2638_);
v_ended_2639_ = lean_ctor_get(v_a_2634_, 4);
lean_inc(v_ended_2639_);
lean_dec(v_a_2634_);
if (lean_obj_tag(v_pendingProducer_2638_) == 0)
{
if (lean_obj_tag(v_ended_2639_) == 0)
{
uint8_t v___x_2647_; 
v___x_2647_ = 0;
v___y_2641_ = v___x_2647_;
goto v___jp_2640_;
}
else
{
uint8_t v___x_2648_; 
lean_dec_ref_known(v_ended_2639_, 1);
v___x_2648_ = 1;
v___y_2641_ = v___x_2648_;
goto v___jp_2640_;
}
}
else
{
uint8_t v___x_2649_; 
lean_dec_ref_known(v_pendingProducer_2638_, 1);
lean_dec(v_ended_2639_);
v___x_2649_ = 1;
v___y_2641_ = v___x_2649_;
goto v___jp_2640_;
}
v___jp_2640_:
{
lean_object* v___x_2642_; lean_object* v___x_2644_; 
v___x_2642_ = lean_box(v___y_2641_);
if (v_isShared_2637_ == 0)
{
lean_ctor_set(v___x_2636_, 0, v___x_2642_);
v___x_2644_ = v___x_2636_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v___x_2642_);
v___x_2644_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
lean_object* v___x_2645_; 
v___x_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2645_, 0, v___x_2644_);
return v___x_2645_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0___boxed(lean_object* v_x_2651_, lean_object* v___y_2652_){
_start:
{
lean_object* v_res_2653_; 
v_res_2653_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___lam__0(v_x_2651_);
return v_res_2653_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0(lean_object* v_a_2655_){
_start:
{
lean_object* v___f_2657_; lean_object* v___x_2658_; uint8_t v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___f_2657_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___closed__0));
v___x_2658_ = lean_unsigned_to_nat(0u);
v___x_2659_ = 0;
v___x_2660_ = lean_st_ref_get(v_a_2655_);
v___x_2661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2661_, 0, v___x_2660_);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
v___x_2663_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2658_, v___x_2659_, v___x_2662_, v___f_2657_);
return v___x_2663_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0___boxed(lean_object* v_a_2664_, lean_object* v___y_2665_){
_start:
{
lean_object* v_res_2666_; 
v_res_2666_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0(v_a_2664_);
lean_dec(v_a_2664_);
return v_res_2666_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__0(lean_object* v_x_2667_){
_start:
{
if (lean_obj_tag(v_x_2667_) == 0)
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2677_; 
v_a_2669_ = lean_ctor_get(v_x_2667_, 0);
v_isSharedCheck_2677_ = !lean_is_exclusive(v_x_2667_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2671_ = v_x_2667_;
v_isShared_2672_ = v_isSharedCheck_2677_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v_x_2667_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2677_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v_a_2669_);
v___x_2674_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
lean_object* v___x_2675_; 
v___x_2675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2675_, 0, v___x_2674_);
return v___x_2675_;
}
}
}
else
{
lean_object* v_a_2678_; 
v_a_2678_ = lean_ctor_get(v_x_2667_, 0);
lean_inc(v_a_2678_);
lean_dec_ref_known(v_x_2667_, 1);
if (lean_obj_tag(v_a_2678_) == 0)
{
lean_object* v_a_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2687_; 
v_a_2679_ = lean_ctor_get(v_a_2678_, 0);
v_isSharedCheck_2687_ = !lean_is_exclusive(v_a_2678_);
if (v_isSharedCheck_2687_ == 0)
{
v___x_2681_ = v_a_2678_;
v_isShared_2682_ = v_isSharedCheck_2687_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_a_2679_);
lean_dec(v_a_2678_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2687_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
lean_object* v___x_2684_; 
if (v_isShared_2682_ == 0)
{
v___x_2684_ = v___x_2681_;
goto v_reusejp_2683_;
}
else
{
lean_object* v_reuseFailAlloc_2686_; 
v_reuseFailAlloc_2686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2686_, 0, v_a_2679_);
v___x_2684_ = v_reuseFailAlloc_2686_;
goto v_reusejp_2683_;
}
v_reusejp_2683_:
{
lean_object* v___x_2685_; 
v___x_2685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2685_, 0, v___x_2684_);
return v___x_2685_;
}
}
}
else
{
lean_object* v_a_2688_; lean_object* v___x_2690_; uint8_t v_isShared_2691_; uint8_t v_isSharedCheck_2697_; 
v_a_2688_ = lean_ctor_get(v_a_2678_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v_a_2678_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2690_ = v_a_2678_;
v_isShared_2691_ = v_isSharedCheck_2697_;
goto v_resetjp_2689_;
}
else
{
lean_inc(v_a_2688_);
lean_dec(v_a_2678_);
v___x_2690_ = lean_box(0);
v_isShared_2691_ = v_isSharedCheck_2697_;
goto v_resetjp_2689_;
}
v_resetjp_2689_:
{
lean_object* v___x_2692_; lean_object* v___x_2694_; 
v___x_2692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2692_, 0, v_a_2688_);
if (v_isShared_2691_ == 0)
{
lean_ctor_set(v___x_2690_, 0, v___x_2692_);
v___x_2694_ = v___x_2690_;
goto v_reusejp_2693_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v___x_2692_);
v___x_2694_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2693_;
}
v_reusejp_2693_:
{
lean_object* v___x_2695_; 
v___x_2695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2695_, 0, v___x_2694_);
return v___x_2695_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__0___boxed(lean_object* v_x_2698_, lean_object* v___y_2699_){
_start:
{
lean_object* v_res_2700_; 
v_res_2700_ = l_Std_Http_Body_Stream_tryRecvBody___lam__0(v_x_2698_);
return v_res_2700_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1(lean_object* v___y_2705_, lean_object* v___f_2706_, lean_object* v_x_2707_){
_start:
{
if (lean_obj_tag(v_x_2707_) == 0)
{
lean_object* v_a_2709_; lean_object* v___x_2711_; uint8_t v_isShared_2712_; uint8_t v_isSharedCheck_2717_; 
lean_dec_ref(v___f_2706_);
v_a_2709_ = lean_ctor_get(v_x_2707_, 0);
v_isSharedCheck_2717_ = !lean_is_exclusive(v_x_2707_);
if (v_isSharedCheck_2717_ == 0)
{
v___x_2711_ = v_x_2707_;
v_isShared_2712_ = v_isSharedCheck_2717_;
goto v_resetjp_2710_;
}
else
{
lean_inc(v_a_2709_);
lean_dec(v_x_2707_);
v___x_2711_ = lean_box(0);
v_isShared_2712_ = v_isSharedCheck_2717_;
goto v_resetjp_2710_;
}
v_resetjp_2710_:
{
lean_object* v___x_2714_; 
if (v_isShared_2712_ == 0)
{
v___x_2714_ = v___x_2711_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2716_; 
v_reuseFailAlloc_2716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2716_, 0, v_a_2709_);
v___x_2714_ = v_reuseFailAlloc_2716_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
lean_object* v___x_2715_; 
v___x_2715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2715_, 0, v___x_2714_);
return v___x_2715_;
}
}
}
else
{
lean_object* v_a_2718_; uint8_t v___x_2719_; 
v_a_2718_ = lean_ctor_get(v_x_2707_, 0);
lean_inc(v_a_2718_);
lean_dec_ref_known(v_x_2707_, 1);
v___x_2719_ = lean_unbox(v_a_2718_);
lean_dec(v_a_2718_);
if (v___x_2719_ == 0)
{
lean_object* v___x_2720_; 
lean_dec_ref(v___f_2706_);
v___x_2720_ = ((lean_object*)(l_Std_Http_Body_Stream_tryRecvBody___lam__1___closed__1));
return v___x_2720_;
}
else
{
lean_object* v___x_2721_; uint8_t v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; 
v___x_2721_ = lean_unsigned_to_nat(0u);
v___x_2722_ = 0;
v___x_2723_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(v___y_2705_);
v___x_2724_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2721_, v___x_2722_, v___x_2723_, v___f_2706_);
return v___x_2724_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__1___boxed(lean_object* v___y_2725_, lean_object* v___f_2726_, lean_object* v_x_2727_, lean_object* v___y_2728_){
_start:
{
lean_object* v_res_2729_; 
v_res_2729_ = l_Std_Http_Body_Stream_tryRecvBody___lam__1(v___y_2725_, v___f_2726_, v_x_2727_);
lean_dec(v___y_2725_);
return v_res_2729_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__2(lean_object* v___y_2730_, lean_object* v___f_2731_, lean_object* v_x_2732_){
_start:
{
if (lean_obj_tag(v_x_2732_) == 0)
{
lean_object* v_a_2734_; lean_object* v___x_2736_; uint8_t v_isShared_2737_; uint8_t v_isSharedCheck_2742_; 
lean_dec_ref(v___f_2731_);
v_a_2734_ = lean_ctor_get(v_x_2732_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v_x_2732_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2736_ = v_x_2732_;
v_isShared_2737_ = v_isSharedCheck_2742_;
goto v_resetjp_2735_;
}
else
{
lean_inc(v_a_2734_);
lean_dec(v_x_2732_);
v___x_2736_ = lean_box(0);
v_isShared_2737_ = v_isSharedCheck_2742_;
goto v_resetjp_2735_;
}
v_resetjp_2735_:
{
lean_object* v___x_2739_; 
if (v_isShared_2737_ == 0)
{
v___x_2739_ = v___x_2736_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2734_);
v___x_2739_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
lean_object* v___x_2740_; 
v___x_2740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2740_, 0, v___x_2739_);
return v___x_2740_;
}
}
}
else
{
lean_object* v___x_2743_; uint8_t v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; 
lean_dec_ref_known(v_x_2732_, 1);
v___x_2743_ = lean_unsigned_to_nat(0u);
v___x_2744_ = 0;
v___x_2745_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0(v___y_2730_);
v___x_2746_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2743_, v___x_2744_, v___x_2745_, v___f_2731_);
return v___x_2746_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__2___boxed(lean_object* v___y_2747_, lean_object* v___f_2748_, lean_object* v_x_2749_, lean_object* v___y_2750_){
_start:
{
lean_object* v_res_2751_; 
v_res_2751_ = l_Std_Http_Body_Stream_tryRecvBody___lam__2(v___y_2747_, v___f_2748_, v_x_2749_);
lean_dec(v___y_2747_);
return v_res_2751_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__3(lean_object* v___f_2752_, lean_object* v___y_2753_){
_start:
{
lean_object* v___f_2755_; lean_object* v___f_2756_; lean_object* v___x_2757_; uint8_t v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; 
lean_inc_n(v___y_2753_, 2);
v___f_2755_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_tryRecvBody___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2755_, 0, v___y_2753_);
lean_closure_set(v___f_2755_, 1, v___f_2752_);
v___f_2756_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_tryRecvBody___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2756_, 0, v___y_2753_);
lean_closure_set(v___f_2756_, 1, v___f_2755_);
v___x_2757_ = lean_unsigned_to_nat(0u);
v___x_2758_ = 0;
v___x_2759_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_2753_);
v___x_2760_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2757_, v___x_2758_, v___x_2759_, v___f_2756_);
return v___x_2760_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___lam__3___boxed(lean_object* v___f_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_){
_start:
{
lean_object* v_res_2764_; 
v_res_2764_ = l_Std_Http_Body_Stream_tryRecvBody___lam__3(v___f_2761_, v___y_2762_);
lean_dec(v___y_2762_);
return v_res_2764_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody(lean_object* v_stream_2768_){
_start:
{
lean_object* v___f_2770_; lean_object* v___x_2771_; 
v___f_2770_ = ((lean_object*)(l_Std_Http_Body_Stream_tryRecvBody___closed__1));
v___x_2771_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_2768_, v___f_2770_);
return v___x_2771_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_tryRecvBody___boxed(lean_object* v_stream_2772_, lean_object* v_a_2773_){
_start:
{
lean_object* v_res_2774_; 
v_res_2774_ = l_Std_Http_Body_Stream_tryRecvBody(v_stream_2772_);
return v_res_2774_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0(lean_object* v_a_2775_){
_start:
{
lean_object* v___x_2777_; lean_object* v_pendingProducer_2778_; lean_object* v_pendingConsumer_2779_; lean_object* v_interestWaiter_2780_; lean_object* v_closedWaiter_2781_; lean_object* v_ended_2782_; lean_object* v_knownSize_2783_; lean_object* v_pendingIncomplete_2784_; uint8_t v_closeAfterProducer_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2822_; 
v___x_2777_ = lean_st_ref_get(v_a_2775_);
v_pendingProducer_2778_ = lean_ctor_get(v___x_2777_, 0);
v_pendingConsumer_2779_ = lean_ctor_get(v___x_2777_, 1);
v_interestWaiter_2780_ = lean_ctor_get(v___x_2777_, 2);
v_closedWaiter_2781_ = lean_ctor_get(v___x_2777_, 3);
v_ended_2782_ = lean_ctor_get(v___x_2777_, 4);
v_knownSize_2783_ = lean_ctor_get(v___x_2777_, 5);
v_pendingIncomplete_2784_ = lean_ctor_get(v___x_2777_, 6);
v_closeAfterProducer_2785_ = lean_ctor_get_uint8(v___x_2777_, sizeof(void*)*7);
v_isSharedCheck_2822_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2822_ == 0)
{
v___x_2787_ = v___x_2777_;
v_isShared_2788_ = v_isSharedCheck_2822_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_pendingIncomplete_2784_);
lean_inc(v_knownSize_2783_);
lean_inc(v_ended_2782_);
lean_inc(v_closedWaiter_2781_);
lean_inc(v_interestWaiter_2780_);
lean_inc(v_pendingConsumer_2779_);
lean_inc(v_pendingProducer_2778_);
lean_dec(v___x_2777_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2822_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___y_2790_; lean_object* v___y_2791_; lean_object* v_closedWaiter_2792_; lean_object* v___y_2793_; lean_object* v___y_2800_; lean_object* v_interestWaiter_2801_; lean_object* v___y_2802_; lean_object* v_pendingConsumer_2809_; lean_object* v___y_2810_; 
if (lean_obj_tag(v_pendingConsumer_2779_) == 1)
{
lean_object* v_val_2816_; 
v_val_2816_ = lean_ctor_get(v_pendingConsumer_2779_, 0);
if (lean_obj_tag(v_val_2816_) == 1)
{
lean_object* v_finished_2817_; lean_object* v_finished_2818_; lean_object* v___x_2819_; uint8_t v___x_2820_; 
v_finished_2817_ = lean_ctor_get(v_val_2816_, 0);
v_finished_2818_ = lean_ctor_get(v_finished_2817_, 0);
v___x_2819_ = lean_st_ref_get(v_finished_2818_);
v___x_2820_ = lean_unbox(v___x_2819_);
lean_dec(v___x_2819_);
if (v___x_2820_ == 0)
{
v_pendingConsumer_2809_ = v_pendingConsumer_2779_;
v___y_2810_ = v_a_2775_;
goto v___jp_2808_;
}
else
{
lean_object* v___x_2821_; 
lean_dec_ref_known(v_pendingConsumer_2779_, 1);
v___x_2821_ = lean_box(0);
v_pendingConsumer_2809_ = v___x_2821_;
v___y_2810_ = v_a_2775_;
goto v___jp_2808_;
}
}
else
{
v_pendingConsumer_2809_ = v_pendingConsumer_2779_;
v___y_2810_ = v_a_2775_;
goto v___jp_2808_;
}
}
else
{
v_pendingConsumer_2809_ = v_pendingConsumer_2779_;
v___y_2810_ = v_a_2775_;
goto v___jp_2808_;
}
v___jp_2789_:
{
lean_object* v___x_2795_; 
if (v_isShared_2788_ == 0)
{
lean_ctor_set(v___x_2787_, 3, v_closedWaiter_2792_);
lean_ctor_set(v___x_2787_, 2, v___y_2790_);
lean_ctor_set(v___x_2787_, 1, v___y_2791_);
v___x_2795_ = v___x_2787_;
goto v_reusejp_2794_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v_pendingProducer_2778_);
lean_ctor_set(v_reuseFailAlloc_2798_, 1, v___y_2791_);
lean_ctor_set(v_reuseFailAlloc_2798_, 2, v___y_2790_);
lean_ctor_set(v_reuseFailAlloc_2798_, 3, v_closedWaiter_2792_);
lean_ctor_set(v_reuseFailAlloc_2798_, 4, v_ended_2782_);
lean_ctor_set(v_reuseFailAlloc_2798_, 5, v_knownSize_2783_);
lean_ctor_set(v_reuseFailAlloc_2798_, 6, v_pendingIncomplete_2784_);
lean_ctor_set_uint8(v_reuseFailAlloc_2798_, sizeof(void*)*7, v_closeAfterProducer_2785_);
v___x_2795_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2794_;
}
v_reusejp_2794_:
{
lean_object* v___x_2796_; lean_object* v___x_2797_; 
v___x_2796_ = lean_box(0);
v___x_2797_ = lean_st_ref_swap(v___y_2793_, v___x_2795_);
lean_dec(v___x_2797_);
return v___x_2796_;
}
}
v___jp_2799_:
{
if (lean_obj_tag(v_closedWaiter_2781_) == 0)
{
v___y_2790_ = v_interestWaiter_2801_;
v___y_2791_ = v___y_2800_;
v_closedWaiter_2792_ = v_closedWaiter_2781_;
v___y_2793_ = v___y_2802_;
goto v___jp_2789_;
}
else
{
lean_object* v_val_2803_; lean_object* v_finished_2804_; lean_object* v___x_2805_; uint8_t v___x_2806_; 
v_val_2803_ = lean_ctor_get(v_closedWaiter_2781_, 0);
v_finished_2804_ = lean_ctor_get(v_val_2803_, 0);
v___x_2805_ = lean_st_ref_get(v_finished_2804_);
v___x_2806_ = lean_unbox(v___x_2805_);
lean_dec(v___x_2805_);
if (v___x_2806_ == 0)
{
v___y_2790_ = v_interestWaiter_2801_;
v___y_2791_ = v___y_2800_;
v_closedWaiter_2792_ = v_closedWaiter_2781_;
v___y_2793_ = v___y_2802_;
goto v___jp_2789_;
}
else
{
lean_object* v___x_2807_; 
lean_dec_ref_known(v_closedWaiter_2781_, 1);
v___x_2807_ = lean_box(0);
v___y_2790_ = v_interestWaiter_2801_;
v___y_2791_ = v___y_2800_;
v_closedWaiter_2792_ = v___x_2807_;
v___y_2793_ = v___y_2802_;
goto v___jp_2789_;
}
}
}
v___jp_2808_:
{
if (lean_obj_tag(v_interestWaiter_2780_) == 0)
{
v___y_2800_ = v_pendingConsumer_2809_;
v_interestWaiter_2801_ = v_interestWaiter_2780_;
v___y_2802_ = v___y_2810_;
goto v___jp_2799_;
}
else
{
lean_object* v_val_2811_; lean_object* v_finished_2812_; lean_object* v___x_2813_; uint8_t v___x_2814_; 
v_val_2811_ = lean_ctor_get(v_interestWaiter_2780_, 0);
v_finished_2812_ = lean_ctor_get(v_val_2811_, 0);
v___x_2813_ = lean_st_ref_get(v_finished_2812_);
v___x_2814_ = lean_unbox(v___x_2813_);
lean_dec(v___x_2813_);
if (v___x_2814_ == 0)
{
v___y_2800_ = v_pendingConsumer_2809_;
v_interestWaiter_2801_ = v_interestWaiter_2780_;
v___y_2802_ = v___y_2810_;
goto v___jp_2799_;
}
else
{
lean_object* v___x_2815_; 
lean_dec_ref_known(v_interestWaiter_2780_, 1);
v___x_2815_ = lean_box(0);
v___y_2800_ = v_pendingConsumer_2809_;
v_interestWaiter_2801_ = v___x_2815_;
v___y_2802_ = v___y_2810_;
goto v___jp_2799_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0___boxed(lean_object* v_a_2823_, lean_object* v___y_2824_){
_start:
{
lean_object* v_res_2825_; 
v_res_2825_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0(v_a_2823_);
lean_dec(v_a_2823_);
return v_res_2825_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2(lean_object* v_a_2826_){
_start:
{
lean_object* v___x_2828_; lean_object* v_interestWaiter_2829_; 
v___x_2828_ = lean_st_ref_get(v_a_2826_);
v_interestWaiter_2829_ = lean_ctor_get(v___x_2828_, 2);
lean_inc(v_interestWaiter_2829_);
if (lean_obj_tag(v_interestWaiter_2829_) == 1)
{
lean_object* v_pendingProducer_2830_; lean_object* v_pendingConsumer_2831_; lean_object* v_closedWaiter_2832_; lean_object* v_ended_2833_; lean_object* v_knownSize_2834_; lean_object* v_pendingIncomplete_2835_; uint8_t v_closeAfterProducer_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2849_; 
v_pendingProducer_2830_ = lean_ctor_get(v___x_2828_, 0);
v_pendingConsumer_2831_ = lean_ctor_get(v___x_2828_, 1);
v_closedWaiter_2832_ = lean_ctor_get(v___x_2828_, 3);
v_ended_2833_ = lean_ctor_get(v___x_2828_, 4);
v_knownSize_2834_ = lean_ctor_get(v___x_2828_, 5);
v_pendingIncomplete_2835_ = lean_ctor_get(v___x_2828_, 6);
v_closeAfterProducer_2836_ = lean_ctor_get_uint8(v___x_2828_, sizeof(void*)*7);
v_isSharedCheck_2849_ = !lean_is_exclusive(v___x_2828_);
if (v_isSharedCheck_2849_ == 0)
{
lean_object* v_unused_2850_; 
v_unused_2850_ = lean_ctor_get(v___x_2828_, 2);
lean_dec(v_unused_2850_);
v___x_2838_ = v___x_2828_;
v_isShared_2839_ = v_isSharedCheck_2849_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_pendingIncomplete_2835_);
lean_inc(v_knownSize_2834_);
lean_inc(v_ended_2833_);
lean_inc(v_closedWaiter_2832_);
lean_inc(v_pendingConsumer_2831_);
lean_inc(v_pendingProducer_2830_);
lean_dec(v___x_2828_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2849_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v_val_2840_; uint8_t v___x_2841_; uint8_t v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2845_; 
v_val_2840_ = lean_ctor_get(v_interestWaiter_2829_, 0);
lean_inc(v_val_2840_);
lean_dec_ref_known(v_interestWaiter_2829_, 1);
v___x_2841_ = 1;
v___x_2842_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(v_val_2840_, v___x_2841_);
lean_dec(v_val_2840_);
v___x_2843_ = lean_box(0);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 2, v___x_2843_);
v___x_2845_ = v___x_2838_;
goto v_reusejp_2844_;
}
else
{
lean_object* v_reuseFailAlloc_2848_; 
v_reuseFailAlloc_2848_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2848_, 0, v_pendingProducer_2830_);
lean_ctor_set(v_reuseFailAlloc_2848_, 1, v_pendingConsumer_2831_);
lean_ctor_set(v_reuseFailAlloc_2848_, 2, v___x_2843_);
lean_ctor_set(v_reuseFailAlloc_2848_, 3, v_closedWaiter_2832_);
lean_ctor_set(v_reuseFailAlloc_2848_, 4, v_ended_2833_);
lean_ctor_set(v_reuseFailAlloc_2848_, 5, v_knownSize_2834_);
lean_ctor_set(v_reuseFailAlloc_2848_, 6, v_pendingIncomplete_2835_);
lean_ctor_set_uint8(v_reuseFailAlloc_2848_, sizeof(void*)*7, v_closeAfterProducer_2836_);
v___x_2845_ = v_reuseFailAlloc_2848_;
goto v_reusejp_2844_;
}
v_reusejp_2844_:
{
lean_object* v___x_2846_; lean_object* v___x_2847_; 
v___x_2846_ = lean_box(0);
v___x_2847_ = lean_st_ref_swap(v_a_2826_, v___x_2845_);
lean_dec(v___x_2847_);
return v___x_2846_;
}
}
}
else
{
lean_object* v___x_2851_; 
lean_dec(v_interestWaiter_2829_);
lean_dec(v___x_2828_);
v___x_2851_ = lean_box(0);
return v___x_2851_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2___boxed(lean_object* v_a_2852_, lean_object* v___y_2853_){
_start:
{
lean_object* v_res_2854_; 
v_res_2854_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2(v_a_2852_);
lean_dec(v_a_2852_);
return v_res_2854_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(lean_object* v_mutex_2855_, lean_object* v_k_2856_){
_start:
{
lean_object* v_ref_2858_; lean_object* v_mutex_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; 
v_ref_2858_ = lean_ctor_get(v_mutex_2855_, 0);
lean_inc(v_ref_2858_);
v_mutex_2859_ = lean_ctor_get(v_mutex_2855_, 1);
lean_inc(v_mutex_2859_);
lean_dec_ref(v_mutex_2855_);
v___x_2860_ = lean_io_basemutex_lock(v_mutex_2859_);
v___x_2861_ = lean_apply_2(v_k_2856_, v_ref_2858_, lean_box(0));
v___x_2862_ = lean_io_basemutex_unlock(v_mutex_2859_);
lean_dec(v_mutex_2859_);
return v___x_2861_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg___boxed(lean_object* v_mutex_2863_, lean_object* v_k_2864_, lean_object* v___y_2865_){
_start:
{
lean_object* v_res_2866_; 
v_res_2866_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(v_mutex_2863_, v_k_2864_);
return v_res_2866_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3(lean_object* v_00_u03b1_2867_, lean_object* v_00_u03b2_2868_, lean_object* v_mutex_2869_, lean_object* v_k_2870_){
_start:
{
lean_object* v___x_2872_; 
v___x_2872_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(v_mutex_2869_, v_k_2870_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___boxed(lean_object* v_00_u03b1_2873_, lean_object* v_00_u03b2_2874_, lean_object* v_mutex_2875_, lean_object* v_k_2876_, lean_object* v___y_2877_){
_start:
{
lean_object* v_res_2878_; 
v_res_2878_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3(v_00_u03b1_2873_, v_00_u03b2_2874_, v_mutex_2875_, v_k_2876_);
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0(lean_object* v_x_2884_){
_start:
{
if (lean_obj_tag(v_x_2884_) == 0)
{
lean_object* v___x_2885_; 
v___x_2885_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___closed__2));
return v___x_2885_;
}
else
{
lean_object* v_val_2886_; 
v_val_2886_ = lean_ctor_get(v_x_2884_, 0);
lean_inc(v_val_2886_);
return v_val_2886_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0___boxed(lean_object* v_x_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__0(v_x_2887_);
lean_dec(v_x_2887_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0(lean_object* v___x_2889_, lean_object* v___y_2890_){
_start:
{
return v___x_2889_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0___boxed(lean_object* v___x_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_){
_start:
{
lean_object* v_res_2895_; 
v_res_2895_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___lam__0(v___x_2892_, v___y_2893_);
lean_dec(v___y_2893_);
return v_res_2895_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4(lean_object* v_w_2896_, lean_object* v_lose_2897_, lean_object* v___y_2898_){
_start:
{
lean_object* v_finished_2900_; lean_object* v_promise_2901_; lean_object* v___x_2902_; uint8_t v___y_2904_; uint8_t v___x_2911_; 
v_finished_2900_ = lean_ctor_get(v_w_2896_, 0);
v_promise_2901_ = lean_ctor_get(v_w_2896_, 1);
v___x_2902_ = lean_st_ref_take(v_finished_2900_);
v___x_2911_ = lean_unbox(v___x_2902_);
lean_dec(v___x_2902_);
if (v___x_2911_ == 0)
{
uint8_t v___x_2912_; 
v___x_2912_ = 1;
v___y_2904_ = v___x_2912_;
goto v___jp_2903_;
}
else
{
uint8_t v___x_2913_; 
v___x_2913_ = 0;
v___y_2904_ = v___x_2913_;
goto v___jp_2903_;
}
v___jp_2903_:
{
uint8_t v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2905_ = 1;
v___x_2906_ = lean_box(v___x_2905_);
v___x_2907_ = lean_st_ref_put(v_finished_2900_, v___x_2906_);
if (v___y_2904_ == 0)
{
lean_object* v___x_2908_; 
lean_inc(v___y_2898_);
v___x_2908_ = lean_apply_2(v_lose_2897_, v___y_2898_, lean_box(0));
return v___x_2908_;
}
else
{
lean_object* v___x_2909_; lean_object* v___x_2910_; 
lean_dec_ref(v_lose_2897_);
v___x_2909_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__0));
v___x_2910_ = lean_io_promise_resolve(v___x_2909_, v_promise_2901_);
return v___x_2910_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4___boxed(lean_object* v_w_2914_, lean_object* v_lose_2915_, lean_object* v___y_2916_, lean_object* v___y_2917_){
_start:
{
lean_object* v_res_2918_; 
v_res_2918_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4(v_w_2914_, v_lose_2915_, v___y_2916_);
lean_dec(v___y_2916_);
lean_dec_ref(v_w_2914_);
return v_res_2918_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1(lean_object* v_ending_2921_, lean_object* v_a_2922_){
_start:
{
lean_object* v___x_2924_; lean_object* v_ended_2925_; 
v___x_2924_ = lean_st_ref_get(v_a_2922_);
v_ended_2925_ = lean_ctor_get(v___x_2924_, 4);
if (lean_obj_tag(v_ended_2925_) == 0)
{
lean_object* v_pendingProducer_2926_; lean_object* v_pendingConsumer_2927_; lean_object* v_interestWaiter_2928_; lean_object* v_closedWaiter_2929_; lean_object* v_knownSize_2930_; lean_object* v_pendingIncomplete_2931_; lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_3037_; 
v_pendingProducer_2926_ = lean_ctor_get(v___x_2924_, 0);
v_pendingConsumer_2927_ = lean_ctor_get(v___x_2924_, 1);
v_interestWaiter_2928_ = lean_ctor_get(v___x_2924_, 2);
v_closedWaiter_2929_ = lean_ctor_get(v___x_2924_, 3);
v_knownSize_2930_ = lean_ctor_get(v___x_2924_, 5);
v_pendingIncomplete_2931_ = lean_ctor_get(v___x_2924_, 6);
v_isSharedCheck_3037_ = !lean_is_exclusive(v___x_2924_);
if (v_isSharedCheck_3037_ == 0)
{
lean_object* v_unused_3038_; 
v_unused_3038_ = lean_ctor_get(v___x_2924_, 4);
lean_dec(v_unused_3038_);
v___x_2933_ = v___x_2924_;
v_isShared_2934_ = v_isSharedCheck_3037_;
goto v_resetjp_2932_;
}
else
{
lean_inc(v_pendingIncomplete_2931_);
lean_inc(v_knownSize_2930_);
lean_inc(v_closedWaiter_2929_);
lean_inc(v_interestWaiter_2928_);
lean_inc(v_pendingConsumer_2927_);
lean_inc(v_pendingProducer_2926_);
lean_dec(v___x_2924_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_3037_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
uint8_t v___x_2935_; lean_object* v___y_2937_; lean_object* v___y_2938_; lean_object* v___y_2939_; lean_object* v___y_2965_; lean_object* v___y_2966_; lean_object* v___y_2967_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___y_2975_; lean_object* v_leftover_2980_; lean_object* v_knownSize_2981_; lean_object* v___y_2982_; lean_object* v___y_2986_; lean_object* v___y_2987_; lean_object* v___y_2988_; lean_object* v___y_2991_; 
v___x_2935_ = 0;
if (lean_obj_tag(v_pendingProducer_2926_) == 0)
{
if (lean_obj_tag(v_pendingIncomplete_2931_) == 0)
{
lean_object* v___x_3021_; 
v___x_3021_ = lean_box(0);
v___y_2991_ = v___x_3021_;
goto v___jp_2990_;
}
else
{
lean_object* v_val_3022_; lean_object* v___x_3024_; uint8_t v_isShared_3025_; uint8_t v_isSharedCheck_3035_; 
v_val_3022_ = lean_ctor_get(v_pendingIncomplete_2931_, 0);
v_isSharedCheck_3035_ = !lean_is_exclusive(v_pendingIncomplete_2931_);
if (v_isSharedCheck_3035_ == 0)
{
v___x_3024_ = v_pendingIncomplete_2931_;
v_isShared_3025_ = v_isSharedCheck_3035_;
goto v_resetjp_3023_;
}
else
{
lean_inc(v_val_3022_);
lean_dec(v_pendingIncomplete_2931_);
v___x_3024_ = lean_box(0);
v_isShared_3025_ = v_isSharedCheck_3035_;
goto v_resetjp_3023_;
}
v_resetjp_3023_:
{
lean_object* v___x_3026_; lean_object* v_data_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; uint8_t v___x_3030_; 
v___x_3026_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(v_val_3022_);
v_data_3027_ = lean_ctor_get(v___x_3026_, 0);
v___x_3028_ = lean_unsigned_to_nat(0u);
v___x_3029_ = lean_byte_array_size(v_data_3027_);
v___x_3030_ = lean_nat_dec_lt(v___x_3028_, v___x_3029_);
if (v___x_3030_ == 0)
{
lean_object* v___x_3031_; 
lean_dec_ref(v___x_3026_);
lean_del_object(v___x_3024_);
v___x_3031_ = lean_box(0);
v___y_2991_ = v___x_3031_;
goto v___jp_2990_;
}
else
{
lean_object* v___x_3033_; 
if (v_isShared_3025_ == 0)
{
lean_ctor_set(v___x_3024_, 0, v___x_3026_);
v___x_3033_ = v___x_3024_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v___x_3026_);
v___x_3033_ = v_reuseFailAlloc_3034_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
v___y_2991_ = v___x_3033_;
goto v___jp_2990_;
}
}
}
}
}
else
{
lean_object* v___x_3036_; 
lean_dec(v_pendingIncomplete_2931_);
v___x_3036_ = lean_box(0);
v___y_2991_ = v___x_3036_;
goto v___jp_2990_;
}
v___jp_2936_:
{
if (lean_obj_tag(v___y_2937_) == 0)
{
lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2943_; 
v___x_2940_ = lean_box(0);
v___x_2941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2941_, 0, v_ending_2921_);
if (v_isShared_2934_ == 0)
{
lean_ctor_set(v___x_2933_, 6, v___x_2940_);
lean_ctor_set(v___x_2933_, 5, v___y_2938_);
lean_ctor_set(v___x_2933_, 4, v___x_2941_);
lean_ctor_set(v___x_2933_, 3, v___x_2940_);
lean_ctor_set(v___x_2933_, 2, v___x_2940_);
lean_ctor_set(v___x_2933_, 1, v___x_2940_);
lean_ctor_set(v___x_2933_, 0, v___x_2940_);
v___x_2943_ = v___x_2933_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2946_; 
v_reuseFailAlloc_2946_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2946_, 0, v___x_2940_);
lean_ctor_set(v_reuseFailAlloc_2946_, 1, v___x_2940_);
lean_ctor_set(v_reuseFailAlloc_2946_, 2, v___x_2940_);
lean_ctor_set(v_reuseFailAlloc_2946_, 3, v___x_2940_);
lean_ctor_set(v_reuseFailAlloc_2946_, 4, v___x_2941_);
lean_ctor_set(v_reuseFailAlloc_2946_, 5, v___y_2938_);
lean_ctor_set(v_reuseFailAlloc_2946_, 6, v___x_2940_);
v___x_2943_ = v_reuseFailAlloc_2946_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
lean_ctor_set_uint8(v___x_2943_, sizeof(void*)*7, v___x_2935_);
v___x_2944_ = lean_box(0);
v___x_2945_ = lean_st_ref_swap(v___y_2939_, v___x_2943_);
lean_dec(v___x_2945_);
return v___x_2944_;
}
}
else
{
lean_object* v_val_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2963_; 
v_val_2947_ = lean_ctor_get(v___y_2937_, 0);
v_isSharedCheck_2963_ = !lean_is_exclusive(v___y_2937_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2949_ = v___y_2937_;
v_isShared_2950_ = v_isSharedCheck_2963_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_val_2947_);
lean_dec(v___y_2937_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2963_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2954_; 
v___x_2951_ = lean_io_promise_new();
v___x_2952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2952_, 0, v_val_2947_);
lean_ctor_set(v___x_2952_, 1, v___x_2951_);
if (v_isShared_2950_ == 0)
{
lean_ctor_set(v___x_2949_, 0, v___x_2952_);
v___x_2954_ = v___x_2949_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v___x_2952_);
v___x_2954_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2958_; 
v___x_2955_ = lean_box(0);
v___x_2956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2956_, 0, v_ending_2921_);
if (v_isShared_2934_ == 0)
{
lean_ctor_set(v___x_2933_, 6, v___x_2955_);
lean_ctor_set(v___x_2933_, 5, v___y_2938_);
lean_ctor_set(v___x_2933_, 4, v___x_2956_);
lean_ctor_set(v___x_2933_, 3, v___x_2955_);
lean_ctor_set(v___x_2933_, 2, v___x_2955_);
lean_ctor_set(v___x_2933_, 1, v___x_2955_);
lean_ctor_set(v___x_2933_, 0, v___x_2954_);
v___x_2958_ = v___x_2933_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v___x_2954_);
lean_ctor_set(v_reuseFailAlloc_2961_, 1, v___x_2955_);
lean_ctor_set(v_reuseFailAlloc_2961_, 2, v___x_2955_);
lean_ctor_set(v_reuseFailAlloc_2961_, 3, v___x_2955_);
lean_ctor_set(v_reuseFailAlloc_2961_, 4, v___x_2956_);
lean_ctor_set(v_reuseFailAlloc_2961_, 5, v___y_2938_);
lean_ctor_set(v_reuseFailAlloc_2961_, 6, v___x_2955_);
v___x_2958_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
lean_object* v___x_2959_; lean_object* v___x_2960_; 
lean_ctor_set_uint8(v___x_2958_, sizeof(void*)*7, v___x_2935_);
v___x_2959_ = lean_box(0);
v___x_2960_ = lean_st_ref_swap(v___y_2939_, v___x_2958_);
lean_dec(v___x_2960_);
return v___x_2959_;
}
}
}
}
}
v___jp_2964_:
{
if (lean_obj_tag(v_pendingProducer_2926_) == 1)
{
lean_object* v_val_2968_; lean_object* v_done_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; 
v_val_2968_ = lean_ctor_get(v_pendingProducer_2926_, 0);
lean_inc(v_val_2968_);
lean_dec_ref_known(v_pendingProducer_2926_, 1);
v_done_2969_ = lean_ctor_get(v_val_2968_, 1);
lean_inc(v_done_2969_);
lean_dec(v_val_2968_);
v___x_2970_ = lean_box(v___x_2935_);
v___x_2971_ = lean_io_promise_resolve(v___x_2970_, v_done_2969_);
lean_dec(v_done_2969_);
v___y_2937_ = v___y_2965_;
v___y_2938_ = v___y_2966_;
v___y_2939_ = v___y_2967_;
goto v___jp_2936_;
}
else
{
lean_dec(v_pendingProducer_2926_);
v___y_2937_ = v___y_2965_;
v___y_2938_ = v___y_2966_;
v___y_2939_ = v___y_2967_;
goto v___jp_2936_;
}
}
v___jp_2972_:
{
if (lean_obj_tag(v_closedWaiter_2929_) == 1)
{
lean_object* v_val_2976_; lean_object* v___f_2977_; lean_object* v___x_2978_; 
v_val_2976_ = lean_ctor_get(v_closedWaiter_2929_, 0);
lean_inc(v_val_2976_);
lean_dec_ref_known(v_closedWaiter_2929_, 1);
v___f_2977_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___closed__0));
v___x_2978_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1_spec__4(v_val_2976_, v___f_2977_, v___y_2975_);
lean_dec(v_val_2976_);
v___y_2965_ = v___y_2973_;
v___y_2966_ = v___y_2974_;
v___y_2967_ = v___y_2975_;
goto v___jp_2964_;
}
else
{
lean_dec(v_closedWaiter_2929_);
v___y_2965_ = v___y_2973_;
v___y_2966_ = v___y_2974_;
v___y_2967_ = v___y_2975_;
goto v___jp_2964_;
}
}
v___jp_2979_:
{
if (lean_obj_tag(v_interestWaiter_2928_) == 1)
{
lean_object* v_val_2983_; uint8_t v___x_2984_; 
v_val_2983_ = lean_ctor_get(v_interestWaiter_2928_, 0);
lean_inc(v_val_2983_);
lean_dec_ref_known(v_interestWaiter_2928_, 1);
v___x_2984_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(v_val_2983_, v___x_2935_);
lean_dec(v_val_2983_);
v___y_2973_ = v_leftover_2980_;
v___y_2974_ = v_knownSize_2981_;
v___y_2975_ = v___y_2982_;
goto v___jp_2972_;
}
else
{
lean_dec(v_interestWaiter_2928_);
v___y_2973_ = v_leftover_2980_;
v___y_2974_ = v_knownSize_2981_;
v___y_2975_ = v___y_2982_;
goto v___jp_2972_;
}
}
v___jp_2985_:
{
uint8_t v___x_2989_; 
v___x_2989_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v___y_2987_, v___y_2988_);
lean_dec_ref(v___y_2987_);
v_leftover_2980_ = v___y_2986_;
v_knownSize_2981_ = v_knownSize_2930_;
v___y_2982_ = v_a_2922_;
goto v___jp_2979_;
}
v___jp_2990_:
{
if (lean_obj_tag(v_pendingConsumer_2927_) == 1)
{
if (lean_obj_tag(v___y_2991_) == 0)
{
if (lean_obj_tag(v_ending_2921_) == 0)
{
lean_object* v_val_2992_; lean_object* v___x_2994_; uint8_t v_isShared_2995_; uint8_t v_isSharedCheck_2999_; 
v_val_2992_ = lean_ctor_get(v_pendingConsumer_2927_, 0);
v_isSharedCheck_2999_ = !lean_is_exclusive(v_pendingConsumer_2927_);
if (v_isSharedCheck_2999_ == 0)
{
v___x_2994_ = v_pendingConsumer_2927_;
v_isShared_2995_ = v_isSharedCheck_2999_;
goto v_resetjp_2993_;
}
else
{
lean_inc(v_val_2992_);
lean_dec(v_pendingConsumer_2927_);
v___x_2994_ = lean_box(0);
v_isShared_2995_ = v_isSharedCheck_2999_;
goto v_resetjp_2993_;
}
v_resetjp_2993_:
{
lean_object* v___x_2997_; 
if (v_isShared_2995_ == 0)
{
lean_ctor_set(v___x_2994_, 0, v___y_2991_);
v___x_2997_ = v___x_2994_;
goto v_reusejp_2996_;
}
else
{
lean_object* v_reuseFailAlloc_2998_; 
v_reuseFailAlloc_2998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2998_, 0, v___y_2991_);
v___x_2997_ = v_reuseFailAlloc_2998_;
goto v_reusejp_2996_;
}
v_reusejp_2996_:
{
v___y_2986_ = v___y_2991_;
v___y_2987_ = v_val_2992_;
v___y_2988_ = v___x_2997_;
goto v___jp_2985_;
}
}
}
else
{
lean_object* v_val_3000_; lean_object* v___x_3002_; uint8_t v_isShared_3003_; uint8_t v_isSharedCheck_3008_; 
v_val_3000_ = lean_ctor_get(v_pendingConsumer_2927_, 0);
v_isSharedCheck_3008_ = !lean_is_exclusive(v_pendingConsumer_2927_);
if (v_isSharedCheck_3008_ == 0)
{
v___x_3002_ = v_pendingConsumer_2927_;
v_isShared_3003_ = v_isSharedCheck_3008_;
goto v_resetjp_3001_;
}
else
{
lean_inc(v_val_3000_);
lean_dec(v_pendingConsumer_2927_);
v___x_3002_ = lean_box(0);
v_isShared_3003_ = v_isSharedCheck_3008_;
goto v_resetjp_3001_;
}
v_resetjp_3001_:
{
lean_object* v_err_3004_; lean_object* v___x_3006_; 
v_err_3004_ = lean_ctor_get(v_ending_2921_, 0);
lean_inc(v_err_3004_);
if (v_isShared_3003_ == 0)
{
lean_ctor_set_tag(v___x_3002_, 0);
lean_ctor_set(v___x_3002_, 0, v_err_3004_);
v___x_3006_ = v___x_3002_;
goto v_reusejp_3005_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v_err_3004_);
v___x_3006_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3005_;
}
v_reusejp_3005_:
{
v___y_2986_ = v___y_2991_;
v___y_2987_ = v_val_3000_;
v___y_2988_ = v___x_3006_;
goto v___jp_2985_;
}
}
}
}
else
{
lean_object* v_val_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3020_; 
v_val_3009_ = lean_ctor_get(v_pendingConsumer_2927_, 0);
v_isSharedCheck_3020_ = !lean_is_exclusive(v_pendingConsumer_2927_);
if (v_isSharedCheck_3020_ == 0)
{
v___x_3011_ = v_pendingConsumer_2927_;
v_isShared_3012_ = v_isSharedCheck_3020_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_val_3009_);
lean_dec(v_pendingConsumer_2927_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3020_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v_val_3013_; lean_object* v___x_3015_; 
v_val_3013_ = lean_ctor_get(v___y_2991_, 0);
lean_inc_ref(v___y_2991_);
if (v_isShared_3012_ == 0)
{
lean_ctor_set(v___x_3011_, 0, v___y_2991_);
v___x_3015_ = v___x_3011_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3019_; 
v_reuseFailAlloc_3019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3019_, 0, v___y_2991_);
v___x_3015_ = v_reuseFailAlloc_3019_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
uint8_t v___x_3016_; 
v___x_3016_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_val_3009_, v___x_3015_);
lean_dec(v_val_3009_);
if (v___x_3016_ == 0)
{
v_leftover_2980_ = v___y_2991_;
v_knownSize_2981_ = v_knownSize_2930_;
v___y_2982_ = v_a_2922_;
goto v___jp_2979_;
}
else
{
lean_object* v___x_3017_; lean_object* v___x_3018_; 
lean_inc(v_val_3013_);
lean_dec_ref_known(v___y_2991_, 1);
v___x_3017_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_2930_, v_val_3013_);
lean_dec(v_val_3013_);
v___x_3018_ = lean_box(0);
v_leftover_2980_ = v___x_3018_;
v_knownSize_2981_ = v___x_3017_;
v___y_2982_ = v_a_2922_;
goto v___jp_2979_;
}
}
}
}
}
else
{
lean_dec(v_pendingConsumer_2927_);
v_leftover_2980_ = v___y_2991_;
v_knownSize_2981_ = v_knownSize_2930_;
v___y_2982_ = v_a_2922_;
goto v___jp_2979_;
}
}
}
}
else
{
lean_object* v___x_3039_; 
lean_dec(v___x_2924_);
lean_dec(v_ending_2921_);
v___x_3039_ = lean_box(0);
return v___x_3039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1___boxed(lean_object* v_ending_3040_, lean_object* v_a_3041_, lean_object* v___y_3042_){
_start:
{
lean_object* v_res_3043_; 
v_res_3043_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1(v_ending_3040_, v_a_3041_);
lean_dec(v_a_3041_);
return v_res_3043_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1(lean_object* v_a_3044_){
_start:
{
lean_object* v___x_3046_; lean_object* v_pendingProducer_3047_; 
v___x_3046_ = lean_st_ref_get(v_a_3044_);
v_pendingProducer_3047_ = lean_ctor_get(v___x_3046_, 0);
lean_inc(v_pendingProducer_3047_);
if (lean_obj_tag(v_pendingProducer_3047_) == 1)
{
lean_object* v_val_3048_; lean_object* v___x_3050_; uint8_t v_isShared_3051_; uint8_t v_isSharedCheck_3082_; 
v_val_3048_ = lean_ctor_get(v_pendingProducer_3047_, 0);
v_isSharedCheck_3082_ = !lean_is_exclusive(v_pendingProducer_3047_);
if (v_isSharedCheck_3082_ == 0)
{
v___x_3050_ = v_pendingProducer_3047_;
v_isShared_3051_ = v_isSharedCheck_3082_;
goto v_resetjp_3049_;
}
else
{
lean_inc(v_val_3048_);
lean_dec(v_pendingProducer_3047_);
v___x_3050_ = lean_box(0);
v_isShared_3051_ = v_isSharedCheck_3082_;
goto v_resetjp_3049_;
}
v_resetjp_3049_:
{
lean_object* v_pendingConsumer_3052_; lean_object* v_interestWaiter_3053_; lean_object* v_closedWaiter_3054_; lean_object* v_ended_3055_; lean_object* v_knownSize_3056_; lean_object* v_pendingIncomplete_3057_; uint8_t v_closeAfterProducer_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3080_; 
v_pendingConsumer_3052_ = lean_ctor_get(v___x_3046_, 1);
v_interestWaiter_3053_ = lean_ctor_get(v___x_3046_, 2);
v_closedWaiter_3054_ = lean_ctor_get(v___x_3046_, 3);
v_ended_3055_ = lean_ctor_get(v___x_3046_, 4);
v_knownSize_3056_ = lean_ctor_get(v___x_3046_, 5);
v_pendingIncomplete_3057_ = lean_ctor_get(v___x_3046_, 6);
v_closeAfterProducer_3058_ = lean_ctor_get_uint8(v___x_3046_, sizeof(void*)*7);
v_isSharedCheck_3080_ = !lean_is_exclusive(v___x_3046_);
if (v_isSharedCheck_3080_ == 0)
{
lean_object* v_unused_3081_; 
v_unused_3081_ = lean_ctor_get(v___x_3046_, 0);
lean_dec(v_unused_3081_);
v___x_3060_ = v___x_3046_;
v_isShared_3061_ = v_isSharedCheck_3080_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_pendingIncomplete_3057_);
lean_inc(v_knownSize_3056_);
lean_inc(v_ended_3055_);
lean_inc(v_closedWaiter_3054_);
lean_inc(v_interestWaiter_3053_);
lean_inc(v_pendingConsumer_3052_);
lean_dec(v___x_3046_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3080_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
lean_object* v_chunk_3062_; lean_object* v_done_3063_; lean_object* v___x_3068_; lean_object* v___x_3069_; uint8_t v___x_3070_; lean_object* v___x_3072_; 
v_chunk_3062_ = lean_ctor_get(v_val_3048_, 0);
lean_inc_ref(v_chunk_3062_);
v_done_3063_ = lean_ctor_get(v_val_3048_, 1);
lean_inc(v_done_3063_);
lean_dec(v_val_3048_);
v___x_3068_ = lean_box(0);
v___x_3069_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_3056_, v_chunk_3062_);
v___x_3070_ = 0;
if (v_isShared_3061_ == 0)
{
lean_ctor_set(v___x_3060_, 5, v___x_3069_);
lean_ctor_set(v___x_3060_, 0, v___x_3068_);
v___x_3072_ = v___x_3060_;
goto v_reusejp_3071_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v___x_3068_);
lean_ctor_set(v_reuseFailAlloc_3079_, 1, v_pendingConsumer_3052_);
lean_ctor_set(v_reuseFailAlloc_3079_, 2, v_interestWaiter_3053_);
lean_ctor_set(v_reuseFailAlloc_3079_, 3, v_closedWaiter_3054_);
lean_ctor_set(v_reuseFailAlloc_3079_, 4, v_ended_3055_);
lean_ctor_set(v_reuseFailAlloc_3079_, 5, v___x_3069_);
lean_ctor_set(v_reuseFailAlloc_3079_, 6, v_pendingIncomplete_3057_);
v___x_3072_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3071_;
}
v___jp_3064_:
{
lean_object* v___x_3066_; 
if (v_isShared_3051_ == 0)
{
lean_ctor_set(v___x_3050_, 0, v_chunk_3062_);
v___x_3066_ = v___x_3050_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3067_; 
v_reuseFailAlloc_3067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3067_, 0, v_chunk_3062_);
v___x_3066_ = v_reuseFailAlloc_3067_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
return v___x_3066_;
}
}
v_reusejp_3071_:
{
lean_object* v___x_3073_; uint8_t v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; 
lean_ctor_set_uint8(v___x_3072_, sizeof(void*)*7, v___x_3070_);
v___x_3073_ = lean_st_ref_swap(v_a_3044_, v___x_3072_);
lean_dec(v___x_3073_);
v___x_3074_ = 1;
v___x_3075_ = lean_box(v___x_3074_);
v___x_3076_ = lean_io_promise_resolve(v___x_3075_, v_done_3063_);
lean_dec(v_done_3063_);
if (v_closeAfterProducer_3058_ == 0)
{
goto v___jp_3064_;
}
else
{
lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___x_3077_ = lean_box(0);
v___x_3078_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1_spec__1(v___x_3077_, v_a_3044_);
goto v___jp_3064_;
}
}
}
}
}
else
{
lean_object* v___x_3083_; 
lean_dec(v_pendingProducer_3047_);
lean_dec(v___x_3046_);
v___x_3083_ = lean_box(0);
return v___x_3083_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1___boxed(lean_object* v_a_3084_, lean_object* v___y_3085_){
_start:
{
lean_object* v_res_3086_; 
v_res_3086_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1(v_a_3084_);
lean_dec(v_a_3084_);
return v_res_3086_;
}
}
static lean_object* _init_l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3(void){
_start:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; 
v___x_3092_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__2));
v___x_3093_ = lean_task_pure(v___x_3092_);
return v___x_3093_;
}
}
static lean_object* _init_l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4(void){
_start:
{
lean_object* v___x_3094_; lean_object* v___x_3095_; 
v___x_3094_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0));
v___x_3095_ = lean_task_pure(v___x_3094_);
return v___x_3095_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1(lean_object* v___f_3096_, lean_object* v___y_3097_){
_start:
{
lean_object* v___x_3099_; lean_object* v___x_3100_; 
v___x_3099_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0(v___y_3097_);
v___x_3100_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__1(v___y_3097_);
if (lean_obj_tag(v___x_3100_) == 1)
{
lean_object* v___x_3101_; lean_object* v___x_3102_; 
lean_dec_ref(v___f_3096_);
v___x_3101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3100_);
v___x_3102_ = lean_task_pure(v___x_3101_);
return v___x_3102_;
}
else
{
lean_object* v___x_3103_; lean_object* v_ended_3104_; 
lean_dec(v___x_3100_);
v___x_3103_ = lean_st_ref_get(v___y_3097_);
v_ended_3104_ = lean_ctor_get(v___x_3103_, 4);
lean_inc(v_ended_3104_);
if (lean_obj_tag(v_ended_3104_) == 0)
{
lean_object* v_pendingConsumer_3105_; 
v_pendingConsumer_3105_ = lean_ctor_get(v___x_3103_, 1);
if (lean_obj_tag(v_pendingConsumer_3105_) == 0)
{
lean_object* v_pendingProducer_3106_; lean_object* v_interestWaiter_3107_; lean_object* v_closedWaiter_3108_; lean_object* v_knownSize_3109_; lean_object* v_pendingIncomplete_3110_; uint8_t v_closeAfterProducer_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3127_; 
v_pendingProducer_3106_ = lean_ctor_get(v___x_3103_, 0);
v_interestWaiter_3107_ = lean_ctor_get(v___x_3103_, 2);
v_closedWaiter_3108_ = lean_ctor_get(v___x_3103_, 3);
v_knownSize_3109_ = lean_ctor_get(v___x_3103_, 5);
v_pendingIncomplete_3110_ = lean_ctor_get(v___x_3103_, 6);
v_closeAfterProducer_3111_ = lean_ctor_get_uint8(v___x_3103_, sizeof(void*)*7);
v_isSharedCheck_3127_ = !lean_is_exclusive(v___x_3103_);
if (v_isSharedCheck_3127_ == 0)
{
lean_object* v_unused_3128_; lean_object* v_unused_3129_; 
v_unused_3128_ = lean_ctor_get(v___x_3103_, 4);
lean_dec(v_unused_3128_);
v_unused_3129_ = lean_ctor_get(v___x_3103_, 1);
lean_dec(v_unused_3129_);
v___x_3113_ = v___x_3103_;
v_isShared_3114_ = v_isSharedCheck_3127_;
goto v_resetjp_3112_;
}
else
{
lean_inc(v_pendingIncomplete_3110_);
lean_inc(v_knownSize_3109_);
lean_inc(v_closedWaiter_3108_);
lean_inc(v_interestWaiter_3107_);
lean_inc(v_pendingProducer_3106_);
lean_dec(v___x_3103_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3127_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
uint8_t v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3120_; 
v___x_3115_ = 1;
v___x_3116_ = lean_io_promise_new();
lean_inc(v___x_3116_);
v___x_3117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3117_, 0, v___x_3116_);
v___x_3118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3118_, 0, v___x_3117_);
if (v_isShared_3114_ == 0)
{
lean_ctor_set(v___x_3113_, 1, v___x_3118_);
v___x_3120_ = v___x_3113_;
goto v_reusejp_3119_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v_pendingProducer_3106_);
lean_ctor_set(v_reuseFailAlloc_3126_, 1, v___x_3118_);
lean_ctor_set(v_reuseFailAlloc_3126_, 2, v_interestWaiter_3107_);
lean_ctor_set(v_reuseFailAlloc_3126_, 3, v_closedWaiter_3108_);
lean_ctor_set(v_reuseFailAlloc_3126_, 4, v_ended_3104_);
lean_ctor_set(v_reuseFailAlloc_3126_, 5, v_knownSize_3109_);
lean_ctor_set(v_reuseFailAlloc_3126_, 6, v_pendingIncomplete_3110_);
lean_ctor_set_uint8(v_reuseFailAlloc_3126_, sizeof(void*)*7, v_closeAfterProducer_3111_);
v___x_3120_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3119_;
}
v_reusejp_3119_:
{
lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
v___x_3121_ = lean_st_ref_swap(v___y_3097_, v___x_3120_);
lean_dec(v___x_3121_);
v___x_3122_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__2(v___y_3097_);
v___x_3123_ = lean_io_promise_result_opt(v___x_3116_);
lean_dec(v___x_3116_);
v___x_3124_ = lean_unsigned_to_nat(0u);
v___x_3125_ = lean_task_map(v___f_3096_, v___x_3123_, v___x_3124_, v___x_3115_);
return v___x_3125_;
}
}
}
else
{
lean_object* v___x_3130_; 
lean_dec(v___x_3103_);
lean_dec_ref(v___f_3096_);
v___x_3130_ = lean_obj_once(&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3, &l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3_once, _init_l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__3);
return v___x_3130_;
}
}
else
{
lean_object* v_val_3131_; 
lean_dec(v___x_3103_);
lean_dec_ref(v___f_3096_);
v_val_3131_ = lean_ctor_get(v_ended_3104_, 0);
lean_inc(v_val_3131_);
lean_dec_ref_known(v_ended_3104_, 1);
if (lean_obj_tag(v_val_3131_) == 0)
{
lean_object* v___x_3132_; 
v___x_3132_ = lean_obj_once(&l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4, &l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4_once, _init_l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___closed__4);
return v___x_3132_;
}
else
{
lean_object* v_err_3133_; lean_object* v___x_3135_; uint8_t v_isShared_3136_; uint8_t v_isSharedCheck_3141_; 
v_err_3133_ = lean_ctor_get(v_val_3131_, 0);
v_isSharedCheck_3141_ = !lean_is_exclusive(v_val_3131_);
if (v_isSharedCheck_3141_ == 0)
{
v___x_3135_ = v_val_3131_;
v_isShared_3136_ = v_isSharedCheck_3141_;
goto v_resetjp_3134_;
}
else
{
lean_inc(v_err_3133_);
lean_dec(v_val_3131_);
v___x_3135_ = lean_box(0);
v_isShared_3136_ = v_isSharedCheck_3141_;
goto v_resetjp_3134_;
}
v_resetjp_3134_:
{
lean_object* v___x_3138_; 
if (v_isShared_3136_ == 0)
{
lean_ctor_set_tag(v___x_3135_, 0);
v___x_3138_ = v___x_3135_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3140_; 
v_reuseFailAlloc_3140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3140_, 0, v_err_3133_);
v___x_3138_ = v_reuseFailAlloc_3140_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
lean_object* v___x_3139_; 
v___x_3139_ = lean_task_pure(v___x_3138_);
return v___x_3139_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1___boxed(lean_object* v___f_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___lam__1(v___f_3142_, v___y_3143_);
lean_dec(v___y_3143_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27(lean_object* v_stream_3149_){
_start:
{
lean_object* v___f_3151_; lean_object* v___x_3152_; 
v___f_3151_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___closed__1));
v___x_3152_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(v_stream_3149_, v___f_3151_);
return v___x_3152_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27___boxed(lean_object* v_stream_3153_, lean_object* v_a_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27(v_stream_3153_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___lam__0(lean_object* v_x_3156_){
_start:
{
if (lean_obj_tag(v_x_3156_) == 0)
{
lean_object* v_a_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3166_; 
v_a_3158_ = lean_ctor_get(v_x_3156_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v_x_3156_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3160_ = v_x_3156_;
v_isShared_3161_ = v_isSharedCheck_3166_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_a_3158_);
lean_dec(v_x_3156_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3166_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v___x_3163_; 
if (v_isShared_3161_ == 0)
{
v___x_3163_ = v___x_3160_;
goto v_reusejp_3162_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_a_3158_);
v___x_3163_ = v_reuseFailAlloc_3165_;
goto v_reusejp_3162_;
}
v_reusejp_3162_:
{
lean_object* v___x_3164_; 
v___x_3164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3164_, 0, v___x_3163_);
return v___x_3164_;
}
}
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3168_; 
v_a_3167_ = lean_ctor_get(v_x_3156_, 0);
lean_inc(v_a_3167_);
lean_dec_ref_known(v_x_3156_, 1);
v___x_3168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3168_, 0, v_a_3167_);
return v___x_3168_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___lam__0___boxed(lean_object* v_x_3169_, lean_object* v___y_3170_){
_start:
{
lean_object* v_res_3171_; 
v_res_3171_ = l_Std_Http_Body_Stream_recv___lam__0(v_x_3169_);
return v_res_3171_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv(lean_object* v_stream_3173_){
_start:
{
lean_object* v___f_3175_; lean_object* v___x_3176_; uint8_t v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___f_3175_ = ((lean_object*)(l_Std_Http_Body_Stream_recv___closed__0));
v___x_3176_ = lean_unsigned_to_nat(0u);
v___x_3177_ = 0;
v___x_3178_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27(v_stream_3173_);
v___x_3179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3178_);
v___x_3180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3180_, 0, v___x_3179_);
v___x_3181_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3176_, v___x_3177_, v___x_3180_, v___f_3175_);
return v___x_3181_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recv___boxed(lean_object* v_stream_3182_, lean_object* v_a_3183_){
_start:
{
lean_object* v_res_3184_; 
v_res_3184_ = l_Std_Http_Body_Stream_recv(v_stream_3182_);
return v_res_3184_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___lam__0(lean_object* v___x_3185_, lean_object* v___y_3186_){
_start:
{
lean_object* v___x_3188_; 
v___x_3188_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_3185_, v___y_3186_);
return v___x_3188_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___lam__0___boxed(lean_object* v___x_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_){
_start:
{
lean_object* v_res_3192_; 
v_res_3192_ = l_Std_Http_Body_Stream_close___lam__0(v___x_3189_, v___y_3190_);
lean_dec(v___y_3190_);
return v_res_3192_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close(lean_object* v_stream_3195_){
_start:
{
lean_object* v___f_3197_; lean_object* v___x_3198_; 
v___f_3197_ = ((lean_object*)(l_Std_Http_Body_Stream_close___closed__0));
v___x_3198_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_3195_, v___f_3197_);
return v___x_3198_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_close___boxed(lean_object* v_stream_3199_, lean_object* v_a_3200_){
_start:
{
lean_object* v_res_3201_; 
v_res_3201_ = l_Std_Http_Body_Stream_close(v_stream_3199_);
return v_res_3201_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__0(uint8_t v___x_3202_, lean_object* v_x_3203_){
_start:
{
if (lean_obj_tag(v_x_3203_) == 0)
{
lean_object* v_a_3205_; lean_object* v___x_3207_; uint8_t v_isShared_3208_; uint8_t v_isSharedCheck_3213_; 
v_a_3205_ = lean_ctor_get(v_x_3203_, 0);
v_isSharedCheck_3213_ = !lean_is_exclusive(v_x_3203_);
if (v_isSharedCheck_3213_ == 0)
{
v___x_3207_ = v_x_3203_;
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
else
{
lean_inc(v_a_3205_);
lean_dec(v_x_3203_);
v___x_3207_ = lean_box(0);
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
v_resetjp_3206_:
{
lean_object* v___x_3210_; 
if (v_isShared_3208_ == 0)
{
v___x_3210_ = v___x_3207_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v_a_3205_);
v___x_3210_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3209_;
}
v_reusejp_3209_:
{
lean_object* v___x_3211_; 
v___x_3211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3210_);
return v___x_3211_;
}
}
}
else
{
lean_object* v___x_3215_; uint8_t v_isShared_3216_; uint8_t v_isSharedCheck_3222_; 
v_isSharedCheck_3222_ = !lean_is_exclusive(v_x_3203_);
if (v_isSharedCheck_3222_ == 0)
{
lean_object* v_unused_3223_; 
v_unused_3223_ = lean_ctor_get(v_x_3203_, 0);
lean_dec(v_unused_3223_);
v___x_3215_ = v_x_3203_;
v_isShared_3216_ = v_isSharedCheck_3222_;
goto v_resetjp_3214_;
}
else
{
lean_dec(v_x_3203_);
v___x_3215_ = lean_box(0);
v_isShared_3216_ = v_isSharedCheck_3222_;
goto v_resetjp_3214_;
}
v_resetjp_3214_:
{
lean_object* v___x_3217_; lean_object* v___x_3219_; 
v___x_3217_ = lean_box(v___x_3202_);
if (v_isShared_3216_ == 0)
{
lean_ctor_set(v___x_3215_, 0, v___x_3217_);
v___x_3219_ = v___x_3215_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3221_; 
v_reuseFailAlloc_3221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3221_, 0, v___x_3217_);
v___x_3219_ = v_reuseFailAlloc_3221_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
lean_object* v___x_3220_; 
v___x_3220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3220_, 0, v___x_3219_);
return v___x_3220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__0___boxed(lean_object* v___x_3224_, lean_object* v_x_3225_, lean_object* v___y_3226_){
_start:
{
uint8_t v___x_1436__boxed_3227_; lean_object* v_res_3228_; 
v___x_1436__boxed_3227_ = lean_unbox(v___x_3224_);
v_res_3228_ = l_Std_Http_Body_Stream_closeIfAbandoned___lam__0(v___x_1436__boxed_3227_, v_x_3225_);
return v_res_3228_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__1(lean_object* v___y_3232_, lean_object* v_x_3233_){
_start:
{
if (lean_obj_tag(v_x_3233_) == 0)
{
lean_object* v_a_3235_; lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3243_; 
v_a_3235_ = lean_ctor_get(v_x_3233_, 0);
v_isSharedCheck_3243_ = !lean_is_exclusive(v_x_3233_);
if (v_isSharedCheck_3243_ == 0)
{
v___x_3237_ = v_x_3233_;
v_isShared_3238_ = v_isSharedCheck_3243_;
goto v_resetjp_3236_;
}
else
{
lean_inc(v_a_3235_);
lean_dec(v_x_3233_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3243_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v___x_3240_; 
if (v_isShared_3238_ == 0)
{
v___x_3240_ = v___x_3237_;
goto v_reusejp_3239_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v_a_3235_);
v___x_3240_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3239_;
}
v_reusejp_3239_:
{
lean_object* v___x_3241_; 
v___x_3241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3241_, 0, v___x_3240_);
return v___x_3241_;
}
}
}
else
{
lean_object* v_a_3244_; lean_object* v___x_3246_; uint8_t v_isShared_3247_; uint8_t v_isSharedCheck_3265_; 
v_a_3244_ = lean_ctor_get(v_x_3233_, 0);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_x_3233_);
if (v_isSharedCheck_3265_ == 0)
{
v___x_3246_ = v_x_3233_;
v_isShared_3247_ = v_isSharedCheck_3265_;
goto v_resetjp_3245_;
}
else
{
lean_inc(v_a_3244_);
lean_dec(v_x_3233_);
v___x_3246_ = lean_box(0);
v_isShared_3247_ = v_isSharedCheck_3265_;
goto v_resetjp_3245_;
}
v_resetjp_3245_:
{
lean_object* v_pendingConsumer_3248_; lean_object* v_ended_3249_; uint8_t v___y_3251_; 
v_pendingConsumer_3248_ = lean_ctor_get(v_a_3244_, 1);
lean_inc(v_pendingConsumer_3248_);
v_ended_3249_ = lean_ctor_get(v_a_3244_, 4);
lean_inc(v_ended_3249_);
lean_dec(v_a_3244_);
if (lean_obj_tag(v_ended_3249_) == 0)
{
if (lean_obj_tag(v_pendingConsumer_3248_) == 0)
{
lean_object* v___f_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; uint8_t v___x_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; 
lean_del_object(v___x_3246_);
v___f_3257_ = ((lean_object*)(l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___closed__0));
v___x_3258_ = lean_box(0);
v___x_3259_ = lean_unsigned_to_nat(0u);
v___x_3260_ = 0;
v___x_3261_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_3258_, v___y_3232_);
v___x_3262_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3259_, v___x_3260_, v___x_3261_, v___f_3257_);
return v___x_3262_;
}
else
{
uint8_t v___x_3263_; 
lean_dec_ref_known(v_pendingConsumer_3248_, 1);
v___x_3263_ = 0;
v___y_3251_ = v___x_3263_;
goto v___jp_3250_;
}
}
else
{
uint8_t v___x_3264_; 
lean_dec_ref_known(v_ended_3249_, 1);
lean_dec(v_pendingConsumer_3248_);
v___x_3264_ = 0;
v___y_3251_ = v___x_3264_;
goto v___jp_3250_;
}
v___jp_3250_:
{
lean_object* v___x_3252_; lean_object* v___x_3254_; 
v___x_3252_ = lean_box(v___y_3251_);
if (v_isShared_3247_ == 0)
{
lean_ctor_set(v___x_3246_, 0, v___x_3252_);
v___x_3254_ = v___x_3246_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v___x_3252_);
v___x_3254_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
lean_object* v___x_3255_; 
v___x_3255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3255_, 0, v___x_3254_);
return v___x_3255_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___boxed(lean_object* v___y_3266_, lean_object* v_x_3267_, lean_object* v___y_3268_){
_start:
{
lean_object* v_res_3269_; 
v_res_3269_ = l_Std_Http_Body_Stream_closeIfAbandoned___lam__1(v___y_3266_, v_x_3267_);
lean_dec(v___y_3266_);
return v_res_3269_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__2(lean_object* v___y_3270_, lean_object* v___f_3271_, lean_object* v_x_3272_){
_start:
{
if (lean_obj_tag(v_x_3272_) == 0)
{
lean_object* v_a_3274_; lean_object* v___x_3276_; uint8_t v_isShared_3277_; uint8_t v_isSharedCheck_3282_; 
lean_dec_ref(v___f_3271_);
v_a_3274_ = lean_ctor_get(v_x_3272_, 0);
v_isSharedCheck_3282_ = !lean_is_exclusive(v_x_3272_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3276_ = v_x_3272_;
v_isShared_3277_ = v_isSharedCheck_3282_;
goto v_resetjp_3275_;
}
else
{
lean_inc(v_a_3274_);
lean_dec(v_x_3272_);
v___x_3276_ = lean_box(0);
v_isShared_3277_ = v_isSharedCheck_3282_;
goto v_resetjp_3275_;
}
v_resetjp_3275_:
{
lean_object* v___x_3279_; 
if (v_isShared_3277_ == 0)
{
v___x_3279_ = v___x_3276_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v_a_3274_);
v___x_3279_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3280_; 
v___x_3280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3280_, 0, v___x_3279_);
return v___x_3280_;
}
}
}
else
{
lean_object* v___x_3284_; uint8_t v_isShared_3285_; uint8_t v_isSharedCheck_3294_; 
v_isSharedCheck_3294_ = !lean_is_exclusive(v_x_3272_);
if (v_isSharedCheck_3294_ == 0)
{
lean_object* v_unused_3295_; 
v_unused_3295_ = lean_ctor_get(v_x_3272_, 0);
lean_dec(v_unused_3295_);
v___x_3284_ = v_x_3272_;
v_isShared_3285_ = v_isSharedCheck_3294_;
goto v_resetjp_3283_;
}
else
{
lean_dec(v_x_3272_);
v___x_3284_ = lean_box(0);
v_isShared_3285_ = v_isSharedCheck_3294_;
goto v_resetjp_3283_;
}
v_resetjp_3283_:
{
lean_object* v___x_3286_; uint8_t v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3290_; 
v___x_3286_ = lean_unsigned_to_nat(0u);
v___x_3287_ = 0;
v___x_3288_ = lean_st_ref_get(v___y_3270_);
if (v_isShared_3285_ == 0)
{
lean_ctor_set(v___x_3284_, 0, v___x_3288_);
v___x_3290_ = v___x_3284_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3293_; 
v_reuseFailAlloc_3293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3293_, 0, v___x_3288_);
v___x_3290_ = v_reuseFailAlloc_3293_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
lean_object* v___x_3291_; lean_object* v___x_3292_; 
v___x_3291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3291_, 0, v___x_3290_);
v___x_3292_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3286_, v___x_3287_, v___x_3291_, v___f_3271_);
return v___x_3292_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__2___boxed(lean_object* v___y_3296_, lean_object* v___f_3297_, lean_object* v_x_3298_, lean_object* v___y_3299_){
_start:
{
lean_object* v_res_3300_; 
v_res_3300_ = l_Std_Http_Body_Stream_closeIfAbandoned___lam__2(v___y_3296_, v___f_3297_, v_x_3298_);
lean_dec(v___y_3296_);
return v_res_3300_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__3(lean_object* v___y_3301_){
_start:
{
lean_object* v___f_3303_; lean_object* v___f_3304_; lean_object* v___x_3305_; uint8_t v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; 
lean_inc_n(v___y_3301_, 2);
v___f_3303_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closeIfAbandoned___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3303_, 0, v___y_3301_);
v___f_3304_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closeIfAbandoned___lam__2___boxed), 4, 2);
lean_closure_set(v___f_3304_, 0, v___y_3301_);
lean_closure_set(v___f_3304_, 1, v___f_3303_);
v___x_3305_ = lean_unsigned_to_nat(0u);
v___x_3306_ = 0;
v___x_3307_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_3301_);
v___x_3308_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3305_, v___x_3306_, v___x_3307_, v___f_3304_);
return v___x_3308_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___lam__3___boxed(lean_object* v___y_3309_, lean_object* v___y_3310_){
_start:
{
lean_object* v_res_3311_; 
v_res_3311_ = l_Std_Http_Body_Stream_closeIfAbandoned___lam__3(v___y_3309_);
lean_dec(v___y_3309_);
return v_res_3311_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned(lean_object* v_stream_3313_){
_start:
{
lean_object* v___f_3315_; lean_object* v___x_3316_; 
v___f_3315_ = ((lean_object*)(l_Std_Http_Body_Stream_closeIfAbandoned___closed__0));
v___x_3316_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_3313_, v___f_3315_);
return v___x_3316_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeIfAbandoned___boxed(lean_object* v_stream_3317_, lean_object* v_a_3318_){
_start:
{
lean_object* v_res_3319_; 
v_res_3319_ = l_Std_Http_Body_Stream_closeIfAbandoned(v_stream_3317_);
return v_res_3319_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__0(lean_object* v_err_3320_, lean_object* v___y_3321_, lean_object* v_x_3322_){
_start:
{
if (lean_obj_tag(v_x_3322_) == 0)
{
lean_object* v_a_3324_; lean_object* v___x_3326_; uint8_t v_isShared_3327_; uint8_t v_isSharedCheck_3332_; 
lean_dec(v_err_3320_);
v_a_3324_ = lean_ctor_get(v_x_3322_, 0);
v_isSharedCheck_3332_ = !lean_is_exclusive(v_x_3322_);
if (v_isSharedCheck_3332_ == 0)
{
v___x_3326_ = v_x_3322_;
v_isShared_3327_ = v_isSharedCheck_3332_;
goto v_resetjp_3325_;
}
else
{
lean_inc(v_a_3324_);
lean_dec(v_x_3322_);
v___x_3326_ = lean_box(0);
v_isShared_3327_ = v_isSharedCheck_3332_;
goto v_resetjp_3325_;
}
v_resetjp_3325_:
{
lean_object* v___x_3329_; 
if (v_isShared_3327_ == 0)
{
v___x_3329_ = v___x_3326_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3331_; 
v_reuseFailAlloc_3331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3331_, 0, v_a_3324_);
v___x_3329_ = v_reuseFailAlloc_3331_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
lean_object* v___x_3330_; 
v___x_3330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3330_, 0, v___x_3329_);
return v___x_3330_;
}
}
}
else
{
lean_object* v_a_3333_; uint8_t v_closeAfterProducer_3334_; 
v_a_3333_ = lean_ctor_get(v_x_3322_, 0);
lean_inc(v_a_3333_);
lean_dec_ref_known(v_x_3322_, 1);
v_closeAfterProducer_3334_ = lean_ctor_get_uint8(v_a_3333_, sizeof(void*)*7);
lean_dec(v_a_3333_);
if (v_closeAfterProducer_3334_ == 0)
{
lean_object* v___x_3335_; lean_object* v___x_3336_; 
v___x_3335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3335_, 0, v_err_3320_);
v___x_3336_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_3335_, v___y_3321_);
return v___x_3336_;
}
else
{
lean_object* v___x_3337_; 
lean_dec(v_err_3320_);
v___x_3337_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_3337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__0___boxed(lean_object* v_err_3338_, lean_object* v___y_3339_, lean_object* v_x_3340_, lean_object* v___y_3341_){
_start:
{
lean_object* v_res_3342_; 
v_res_3342_ = l_Std_Http_Body_Stream_closeWithError___lam__0(v_err_3338_, v___y_3339_, v_x_3340_);
lean_dec(v___y_3339_);
return v_res_3342_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__1(lean_object* v_err_3343_, lean_object* v___y_3344_){
_start:
{
lean_object* v___f_3346_; lean_object* v___x_3347_; uint8_t v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; 
lean_inc(v___y_3344_);
v___f_3346_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closeWithError___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3346_, 0, v_err_3343_);
lean_closure_set(v___f_3346_, 1, v___y_3344_);
v___x_3347_ = lean_unsigned_to_nat(0u);
v___x_3348_ = 0;
v___x_3349_ = lean_st_ref_get(v___y_3344_);
v___x_3350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3350_, 0, v___x_3349_);
v___x_3351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
v___x_3352_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3347_, v___x_3348_, v___x_3351_, v___f_3346_);
return v___x_3352_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___lam__1___boxed(lean_object* v_err_3353_, lean_object* v___y_3354_, lean_object* v___y_3355_){
_start:
{
lean_object* v_res_3356_; 
v_res_3356_ = l_Std_Http_Body_Stream_closeWithError___lam__1(v_err_3353_, v___y_3354_);
lean_dec(v___y_3354_);
return v_res_3356_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError(lean_object* v_stream_3357_, lean_object* v_err_3358_){
_start:
{
lean_object* v___f_3360_; lean_object* v___x_3361_; 
v___f_3360_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closeWithError___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3360_, 0, v_err_3358_);
v___x_3361_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_3357_, v___f_3360_);
return v___x_3361_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closeWithError___boxed(lean_object* v_stream_3362_, lean_object* v_err_3363_, lean_object* v_a_3364_){
_start:
{
lean_object* v_res_3365_; 
v_res_3365_ = l_Std_Http_Body_Stream_closeWithError(v_stream_3362_, v_err_3363_);
return v_res_3365_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___lam__0(lean_object* v_____do__lift_3366_, lean_object* v___y_3367_){
_start:
{
lean_object* v_ended_3369_; uint8_t v___y_3371_; 
v_ended_3369_ = lean_ctor_get(v_____do__lift_3366_, 4);
if (lean_obj_tag(v_ended_3369_) == 0)
{
uint8_t v___x_3375_; 
v___x_3375_ = 0;
v___y_3371_ = v___x_3375_;
goto v___jp_3370_;
}
else
{
uint8_t v___x_3376_; 
v___x_3376_ = 1;
v___y_3371_ = v___x_3376_;
goto v___jp_3370_;
}
v___jp_3370_:
{
lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; 
v___x_3372_ = lean_box(v___y_3371_);
v___x_3373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3373_, 0, v___x_3372_);
v___x_3374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3374_, 0, v___x_3373_);
return v___x_3374_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___lam__0___boxed(lean_object* v_____do__lift_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_){
_start:
{
lean_object* v_res_3380_; 
v_res_3380_ = l_Std_Http_Body_Stream_isClosed___lam__0(v_____do__lift_3377_, v___y_3378_);
lean_dec(v___y_3378_);
lean_dec_ref(v_____do__lift_3377_);
return v_res_3380_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__1(void){
_start:
{
lean_object* v___x_3382_; 
v___x_3382_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_3382_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__2(void){
_start:
{
lean_object* v___x_3383_; 
v___x_3383_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
return v___x_3383_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__6(void){
_start:
{
lean_object* v___x_3389_; lean_object* v___f_3390_; lean_object* v___f_3391_; 
v___x_3389_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__2, &l_Std_Http_Body_Stream_isClosed___closed__2_once, _init_l_Std_Http_Body_Stream_isClosed___closed__2);
v___f_3390_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__5));
v___f_3391_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_3391_, 0, v___f_3390_);
lean_closure_set(v___f_3391_, 1, v___x_3389_);
return v___f_3391_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__11(void){
_start:
{
lean_object* v___x_3400_; lean_object* v___f_3401_; lean_object* v___f_3402_; 
v___x_3400_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__2, &l_Std_Http_Body_Stream_isClosed___closed__2_once, _init_l_Std_Http_Body_Stream_isClosed___closed__2);
v___f_3401_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__10));
v___f_3402_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_3402_, 0, v___f_3401_);
lean_closure_set(v___f_3402_, 1, v___x_3400_);
return v___f_3402_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__12(void){
_start:
{
lean_object* v___f_3403_; lean_object* v___x_3404_; 
v___f_3403_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__11, &l_Std_Http_Body_Stream_isClosed___closed__11_once, _init_l_Std_Http_Body_Stream_isClosed___closed__11);
v___x_3404_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_3404_, 0, lean_box(0));
lean_closure_set(v___x_3404_, 1, lean_box(0));
lean_closure_set(v___x_3404_, 2, lean_box(0));
lean_closure_set(v___x_3404_, 3, v___f_3403_);
return v___x_3404_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_isClosed___closed__13(void){
_start:
{
lean_object* v___f_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; 
v___f_3405_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__0));
v___x_3406_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__12, &l_Std_Http_Body_Stream_isClosed___closed__12_once, _init_l_Std_Http_Body_Stream_isClosed___closed__12);
v___x_3407_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__1, &l_Std_Http_Body_Stream_isClosed___closed__1_once, _init_l_Std_Http_Body_Stream_isClosed___closed__1);
v___x_3408_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_3408_, 0, lean_box(0));
lean_closure_set(v___x_3408_, 1, lean_box(0));
lean_closure_set(v___x_3408_, 2, v___x_3407_);
lean_closure_set(v___x_3408_, 3, lean_box(0));
lean_closure_set(v___x_3408_, 4, lean_box(0));
lean_closure_set(v___x_3408_, 5, v___x_3406_);
lean_closure_set(v___x_3408_, 6, v___f_3405_);
return v___x_3408_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed(lean_object* v_stream_3409_){
_start:
{
lean_object* v___x_3411_; lean_object* v___f_3412_; lean_object* v___f_3413_; lean_object* v___x_3414_; lean_object* v___x_220__overap_3415_; lean_object* v___x_3416_; 
v___x_3411_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__1, &l_Std_Http_Body_Stream_isClosed___closed__1_once, _init_l_Std_Http_Body_Stream_isClosed___closed__1);
v___f_3412_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__6, &l_Std_Http_Body_Stream_isClosed___closed__6_once, _init_l_Std_Http_Body_Stream_isClosed___closed__6);
v___f_3413_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__7));
v___x_3414_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__13, &l_Std_Http_Body_Stream_isClosed___closed__13_once, _init_l_Std_Http_Body_Stream_isClosed___closed__13);
v___x_220__overap_3415_ = l_Std_Mutex_atomically___redArg(v___x_3411_, v___f_3412_, v___f_3413_, v_stream_3409_, v___x_3414_);
v___x_3416_ = lean_apply_1(v___x_220__overap_3415_, lean_box(0));
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_isClosed___boxed(lean_object* v_stream_3417_, lean_object* v_a_3418_){
_start:
{
lean_object* v_res_3419_; 
v_res_3419_ = l_Std_Http_Body_Stream_isClosed(v_stream_3417_);
return v_res_3419_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___lam__0(lean_object* v_____do__lift_3420_, lean_object* v___y_3421_){
_start:
{
lean_object* v_knownSize_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; 
v_knownSize_3423_ = lean_ctor_get(v_____do__lift_3420_, 5);
lean_inc(v_knownSize_3423_);
v___x_3424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3424_, 0, v_knownSize_3423_);
v___x_3425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3424_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___lam__0___boxed(lean_object* v_____do__lift_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_){
_start:
{
lean_object* v_res_3429_; 
v_res_3429_ = l_Std_Http_Body_Stream_getKnownSize___lam__0(v_____do__lift_3426_, v___y_3427_);
lean_dec(v___y_3427_);
lean_dec_ref(v_____do__lift_3426_);
return v_res_3429_;
}
}
static lean_object* _init_l_Std_Http_Body_Stream_getKnownSize___closed__1(void){
_start:
{
lean_object* v___f_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; 
v___f_3431_ = ((lean_object*)(l_Std_Http_Body_Stream_getKnownSize___closed__0));
v___x_3432_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__12, &l_Std_Http_Body_Stream_isClosed___closed__12_once, _init_l_Std_Http_Body_Stream_isClosed___closed__12);
v___x_3433_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__1, &l_Std_Http_Body_Stream_isClosed___closed__1_once, _init_l_Std_Http_Body_Stream_isClosed___closed__1);
v___x_3434_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_3434_, 0, lean_box(0));
lean_closure_set(v___x_3434_, 1, lean_box(0));
lean_closure_set(v___x_3434_, 2, v___x_3433_);
lean_closure_set(v___x_3434_, 3, lean_box(0));
lean_closure_set(v___x_3434_, 4, lean_box(0));
lean_closure_set(v___x_3434_, 5, v___x_3432_);
lean_closure_set(v___x_3434_, 6, v___f_3431_);
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize(lean_object* v_stream_3435_){
_start:
{
lean_object* v___x_3437_; lean_object* v___f_3438_; lean_object* v___f_3439_; lean_object* v___x_3440_; lean_object* v___x_214__overap_3441_; lean_object* v___x_3442_; 
v___x_3437_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__1, &l_Std_Http_Body_Stream_isClosed___closed__1_once, _init_l_Std_Http_Body_Stream_isClosed___closed__1);
v___f_3438_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__6, &l_Std_Http_Body_Stream_isClosed___closed__6_once, _init_l_Std_Http_Body_Stream_isClosed___closed__6);
v___f_3439_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__7));
v___x_3440_ = lean_obj_once(&l_Std_Http_Body_Stream_getKnownSize___closed__1, &l_Std_Http_Body_Stream_getKnownSize___closed__1_once, _init_l_Std_Http_Body_Stream_getKnownSize___closed__1);
v___x_214__overap_3441_ = l_Std_Mutex_atomically___redArg(v___x_3437_, v___f_3438_, v___f_3439_, v_stream_3435_, v___x_3440_);
v___x_3442_ = lean_apply_1(v___x_214__overap_3441_, lean_box(0));
return v___x_3442_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_getKnownSize___boxed(lean_object* v_stream_3443_, lean_object* v_a_3444_){
_start:
{
lean_object* v_res_3445_; 
v_res_3445_ = l_Std_Http_Body_Stream_getKnownSize(v_stream_3443_);
return v_res_3445_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___lam__0(lean_object* v_size_3446_, lean_object* v___y_3447_){
_start:
{
lean_object* v___x_3449_; lean_object* v_pendingProducer_3450_; lean_object* v_pendingConsumer_3451_; lean_object* v_interestWaiter_3452_; lean_object* v_closedWaiter_3453_; lean_object* v_ended_3454_; lean_object* v_pendingIncomplete_3455_; uint8_t v_closeAfterProducer_3456_; lean_object* v___x_3458_; uint8_t v_isShared_3459_; uint8_t v_isSharedCheck_3465_; 
v___x_3449_ = lean_st_ref_take(v___y_3447_);
v_pendingProducer_3450_ = lean_ctor_get(v___x_3449_, 0);
v_pendingConsumer_3451_ = lean_ctor_get(v___x_3449_, 1);
v_interestWaiter_3452_ = lean_ctor_get(v___x_3449_, 2);
v_closedWaiter_3453_ = lean_ctor_get(v___x_3449_, 3);
v_ended_3454_ = lean_ctor_get(v___x_3449_, 4);
v_pendingIncomplete_3455_ = lean_ctor_get(v___x_3449_, 6);
v_closeAfterProducer_3456_ = lean_ctor_get_uint8(v___x_3449_, sizeof(void*)*7);
v_isSharedCheck_3465_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3465_ == 0)
{
lean_object* v_unused_3466_; 
v_unused_3466_ = lean_ctor_get(v___x_3449_, 5);
lean_dec(v_unused_3466_);
v___x_3458_ = v___x_3449_;
v_isShared_3459_ = v_isSharedCheck_3465_;
goto v_resetjp_3457_;
}
else
{
lean_inc(v_pendingIncomplete_3455_);
lean_inc(v_ended_3454_);
lean_inc(v_closedWaiter_3453_);
lean_inc(v_interestWaiter_3452_);
lean_inc(v_pendingConsumer_3451_);
lean_inc(v_pendingProducer_3450_);
lean_dec(v___x_3449_);
v___x_3458_ = lean_box(0);
v_isShared_3459_ = v_isSharedCheck_3465_;
goto v_resetjp_3457_;
}
v_resetjp_3457_:
{
lean_object* v___x_3461_; 
if (v_isShared_3459_ == 0)
{
lean_ctor_set(v___x_3458_, 5, v_size_3446_);
v___x_3461_ = v___x_3458_;
goto v_reusejp_3460_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_pendingProducer_3450_);
lean_ctor_set(v_reuseFailAlloc_3464_, 1, v_pendingConsumer_3451_);
lean_ctor_set(v_reuseFailAlloc_3464_, 2, v_interestWaiter_3452_);
lean_ctor_set(v_reuseFailAlloc_3464_, 3, v_closedWaiter_3453_);
lean_ctor_set(v_reuseFailAlloc_3464_, 4, v_ended_3454_);
lean_ctor_set(v_reuseFailAlloc_3464_, 5, v_size_3446_);
lean_ctor_set(v_reuseFailAlloc_3464_, 6, v_pendingIncomplete_3455_);
lean_ctor_set_uint8(v_reuseFailAlloc_3464_, sizeof(void*)*7, v_closeAfterProducer_3456_);
v___x_3461_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3460_;
}
v_reusejp_3460_:
{
lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3462_ = lean_st_ref_put(v___y_3447_, v___x_3461_);
v___x_3463_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_3463_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___lam__0___boxed(lean_object* v_size_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_){
_start:
{
lean_object* v_res_3470_; 
v_res_3470_ = l_Std_Http_Body_Stream_setKnownSize___lam__0(v_size_3467_, v___y_3468_);
lean_dec(v___y_3468_);
return v_res_3470_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize(lean_object* v_stream_3471_, lean_object* v_size_3472_){
_start:
{
lean_object* v___f_3474_; lean_object* v___x_3475_; lean_object* v___f_3476_; lean_object* v___f_3477_; lean_object* v___x_210__overap_3478_; lean_object* v___x_3479_; 
v___f_3474_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_setKnownSize___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3474_, 0, v_size_3472_);
v___x_3475_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__1, &l_Std_Http_Body_Stream_isClosed___closed__1_once, _init_l_Std_Http_Body_Stream_isClosed___closed__1);
v___f_3476_ = lean_obj_once(&l_Std_Http_Body_Stream_isClosed___closed__6, &l_Std_Http_Body_Stream_isClosed___closed__6_once, _init_l_Std_Http_Body_Stream_isClosed___closed__6);
v___f_3477_ = ((lean_object*)(l_Std_Http_Body_Stream_isClosed___closed__7));
v___x_210__overap_3478_ = l_Std_Mutex_atomically___redArg(v___x_3475_, v___f_3476_, v___f_3477_, v_stream_3471_, v___f_3474_);
v___x_3479_ = lean_apply_1(v___x_210__overap_3478_, lean_box(0));
return v___x_3479_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_setKnownSize___boxed(lean_object* v_stream_3480_, lean_object* v_size_3481_, lean_object* v_a_3482_){
_start:
{
lean_object* v_res_3483_; 
v_res_3483_ = l_Std_Http_Body_Stream_setKnownSize(v_stream_3480_, v_size_3481_);
return v_res_3483_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0(lean_object* v_pendingProducer_3484_, lean_object* v_pendingConsumer_3485_, lean_object* v_closedWaiter_3486_, lean_object* v_ended_3487_, lean_object* v_knownSize_3488_, lean_object* v_pendingIncomplete_3489_, uint8_t v_closeAfterProducer_3490_, lean_object* v_a_3491_, lean_object* v___x_3492_, lean_object* v_x_3493_){
_start:
{
if (lean_obj_tag(v_x_3493_) == 0)
{
lean_object* v___x_3495_; 
lean_dec(v_pendingIncomplete_3489_);
lean_dec(v_knownSize_3488_);
lean_dec(v_ended_3487_);
lean_dec(v_closedWaiter_3486_);
lean_dec(v_pendingConsumer_3485_);
lean_dec(v_pendingProducer_3484_);
v___x_3495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3495_, 0, v_x_3493_);
return v___x_3495_;
}
else
{
lean_object* v___x_3497_; uint8_t v_isShared_3498_; uint8_t v_isSharedCheck_3506_; 
v_isSharedCheck_3506_ = !lean_is_exclusive(v_x_3493_);
if (v_isSharedCheck_3506_ == 0)
{
lean_object* v_unused_3507_; 
v_unused_3507_ = lean_ctor_get(v_x_3493_, 0);
lean_dec(v_unused_3507_);
v___x_3497_ = v_x_3493_;
v_isShared_3498_ = v_isSharedCheck_3506_;
goto v_resetjp_3496_;
}
else
{
lean_dec(v_x_3493_);
v___x_3497_ = lean_box(0);
v_isShared_3498_ = v_isSharedCheck_3506_;
goto v_resetjp_3496_;
}
v_resetjp_3496_:
{
lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3503_; 
v___x_3499_ = lean_box(0);
v___x_3500_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3500_, 0, v_pendingProducer_3484_);
lean_ctor_set(v___x_3500_, 1, v_pendingConsumer_3485_);
lean_ctor_set(v___x_3500_, 2, v___x_3499_);
lean_ctor_set(v___x_3500_, 3, v_closedWaiter_3486_);
lean_ctor_set(v___x_3500_, 4, v_ended_3487_);
lean_ctor_set(v___x_3500_, 5, v_knownSize_3488_);
lean_ctor_set(v___x_3500_, 6, v_pendingIncomplete_3489_);
lean_ctor_set_uint8(v___x_3500_, sizeof(void*)*7, v_closeAfterProducer_3490_);
v___x_3501_ = lean_st_ref_swap(v_a_3491_, v___x_3500_);
lean_dec(v___x_3501_);
if (v_isShared_3498_ == 0)
{
lean_ctor_set(v___x_3497_, 0, v___x_3492_);
v___x_3503_ = v___x_3497_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v___x_3492_);
v___x_3503_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
lean_object* v___x_3504_; 
v___x_3504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3504_, 0, v___x_3503_);
return v___x_3504_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0___boxed(lean_object* v_pendingProducer_3508_, lean_object* v_pendingConsumer_3509_, lean_object* v_closedWaiter_3510_, lean_object* v_ended_3511_, lean_object* v_knownSize_3512_, lean_object* v_pendingIncomplete_3513_, lean_object* v_closeAfterProducer_3514_, lean_object* v_a_3515_, lean_object* v___x_3516_, lean_object* v_x_3517_, lean_object* v___y_3518_){
_start:
{
uint8_t v_closeAfterProducer_boxed_3519_; lean_object* v_res_3520_; 
v_closeAfterProducer_boxed_3519_ = lean_unbox(v_closeAfterProducer_3514_);
v_res_3520_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0(v_pendingProducer_3508_, v_pendingConsumer_3509_, v_closedWaiter_3510_, v_ended_3511_, v_knownSize_3512_, v_pendingIncomplete_3513_, v_closeAfterProducer_boxed_3519_, v_a_3515_, v___x_3516_, v_x_3517_);
lean_dec(v_a_3515_);
return v_res_3520_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1(lean_object* v_a_3521_, lean_object* v_x_3522_){
_start:
{
if (lean_obj_tag(v_x_3522_) == 0)
{
lean_object* v_a_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3532_; 
v_a_3524_ = lean_ctor_get(v_x_3522_, 0);
v_isSharedCheck_3532_ = !lean_is_exclusive(v_x_3522_);
if (v_isSharedCheck_3532_ == 0)
{
v___x_3526_ = v_x_3522_;
v_isShared_3527_ = v_isSharedCheck_3532_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_a_3524_);
lean_dec(v_x_3522_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3532_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3529_; 
if (v_isShared_3527_ == 0)
{
v___x_3529_ = v___x_3526_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v_a_3524_);
v___x_3529_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
lean_object* v___x_3530_; 
v___x_3530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3530_, 0, v___x_3529_);
return v___x_3530_;
}
}
}
else
{
lean_object* v_a_3533_; lean_object* v_interestWaiter_3534_; 
v_a_3533_ = lean_ctor_get(v_x_3522_, 0);
lean_inc(v_a_3533_);
lean_dec_ref_known(v_x_3522_, 1);
v_interestWaiter_3534_ = lean_ctor_get(v_a_3533_, 2);
lean_inc(v_interestWaiter_3534_);
if (lean_obj_tag(v_interestWaiter_3534_) == 1)
{
lean_object* v_pendingProducer_3535_; lean_object* v_pendingConsumer_3536_; lean_object* v_closedWaiter_3537_; lean_object* v_ended_3538_; lean_object* v_knownSize_3539_; lean_object* v_pendingIncomplete_3540_; uint8_t v_closeAfterProducer_3541_; lean_object* v_val_3542_; uint8_t v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___f_3546_; lean_object* v___x_3547_; uint8_t v___x_3548_; uint8_t v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
v_pendingProducer_3535_ = lean_ctor_get(v_a_3533_, 0);
lean_inc(v_pendingProducer_3535_);
v_pendingConsumer_3536_ = lean_ctor_get(v_a_3533_, 1);
lean_inc(v_pendingConsumer_3536_);
v_closedWaiter_3537_ = lean_ctor_get(v_a_3533_, 3);
lean_inc(v_closedWaiter_3537_);
v_ended_3538_ = lean_ctor_get(v_a_3533_, 4);
lean_inc(v_ended_3538_);
v_knownSize_3539_ = lean_ctor_get(v_a_3533_, 5);
lean_inc(v_knownSize_3539_);
v_pendingIncomplete_3540_ = lean_ctor_get(v_a_3533_, 6);
lean_inc(v_pendingIncomplete_3540_);
v_closeAfterProducer_3541_ = lean_ctor_get_uint8(v_a_3533_, sizeof(void*)*7);
lean_dec(v_a_3533_);
v_val_3542_ = lean_ctor_get(v_interestWaiter_3534_, 0);
lean_inc(v_val_3542_);
lean_dec_ref_known(v_interestWaiter_3534_, 1);
v___x_3543_ = 1;
v___x_3544_ = lean_box(0);
v___x_3545_ = lean_box(v_closeAfterProducer_3541_);
lean_inc(v_a_3521_);
v___f_3546_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__0___boxed), 11, 9);
lean_closure_set(v___f_3546_, 0, v_pendingProducer_3535_);
lean_closure_set(v___f_3546_, 1, v_pendingConsumer_3536_);
lean_closure_set(v___f_3546_, 2, v_closedWaiter_3537_);
lean_closure_set(v___f_3546_, 3, v_ended_3538_);
lean_closure_set(v___f_3546_, 4, v_knownSize_3539_);
lean_closure_set(v___f_3546_, 5, v_pendingIncomplete_3540_);
lean_closure_set(v___f_3546_, 6, v___x_3545_);
lean_closure_set(v___f_3546_, 7, v_a_3521_);
lean_closure_set(v___f_3546_, 8, v___x_3544_);
v___x_3547_ = lean_unsigned_to_nat(0u);
v___x_3548_ = 0;
v___x_3549_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_resolveInterestWaiter(v_val_3542_, v___x_3543_);
lean_dec(v_val_3542_);
v___x_3550_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_3551_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3547_, v___x_3548_, v___x_3550_, v___f_3546_);
return v___x_3551_;
}
else
{
lean_object* v___x_3552_; 
lean_dec(v_interestWaiter_3534_);
lean_dec(v_a_3533_);
v___x_3552_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_3552_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1___boxed(lean_object* v_a_3553_, lean_object* v_x_3554_, lean_object* v___y_3555_){
_start:
{
lean_object* v_res_3556_; 
v_res_3556_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1(v_a_3553_, v_x_3554_);
lean_dec(v_a_3553_);
return v_res_3556_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0(lean_object* v_a_3557_){
_start:
{
lean_object* v___f_3559_; lean_object* v___x_3560_; uint8_t v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; 
lean_inc(v_a_3557_);
v___f_3559_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3559_, 0, v_a_3557_);
v___x_3560_ = lean_unsigned_to_nat(0u);
v___x_3561_ = 0;
v___x_3562_ = lean_st_ref_get(v_a_3557_);
v___x_3563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
v___x_3564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3564_, 0, v___x_3563_);
v___x_3565_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3560_, v___x_3561_, v___x_3564_, v___f_3559_);
return v___x_3565_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0___boxed(lean_object* v_a_3566_, lean_object* v___y_3567_){
_start:
{
lean_object* v_res_3568_; 
v_res_3568_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0(v_a_3566_);
lean_dec(v_a_3566_);
return v_res_3568_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0(lean_object* v_promise_3569_, lean_object* v_x_3570_){
_start:
{
if (lean_obj_tag(v_x_3570_) == 0)
{
lean_object* v_a_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3580_; 
v_a_3572_ = lean_ctor_get(v_x_3570_, 0);
v_isSharedCheck_3580_ = !lean_is_exclusive(v_x_3570_);
if (v_isSharedCheck_3580_ == 0)
{
v___x_3574_ = v_x_3570_;
v_isShared_3575_ = v_isSharedCheck_3580_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_a_3572_);
lean_dec(v_x_3570_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3580_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v___x_3577_; 
if (v_isShared_3575_ == 0)
{
v___x_3577_ = v___x_3574_;
goto v_reusejp_3576_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v_a_3572_);
v___x_3577_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3576_;
}
v_reusejp_3576_:
{
lean_object* v___x_3578_; 
v___x_3578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3578_, 0, v___x_3577_);
return v___x_3578_;
}
}
}
else
{
lean_object* v_a_3581_; lean_object* v___x_3583_; uint8_t v_isShared_3584_; uint8_t v_isSharedCheck_3590_; 
v_a_3581_ = lean_ctor_get(v_x_3570_, 0);
v_isSharedCheck_3590_ = !lean_is_exclusive(v_x_3570_);
if (v_isSharedCheck_3590_ == 0)
{
v___x_3583_ = v_x_3570_;
v_isShared_3584_ = v_isSharedCheck_3590_;
goto v_resetjp_3582_;
}
else
{
lean_inc(v_a_3581_);
lean_dec(v_x_3570_);
v___x_3583_ = lean_box(0);
v_isShared_3584_ = v_isSharedCheck_3590_;
goto v_resetjp_3582_;
}
v_resetjp_3582_:
{
lean_object* v___x_3585_; lean_object* v___x_3587_; 
v___x_3585_ = lean_io_promise_resolve(v_a_3581_, v_promise_3569_);
if (v_isShared_3584_ == 0)
{
lean_ctor_set(v___x_3583_, 0, v___x_3585_);
v___x_3587_ = v___x_3583_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3589_; 
v_reuseFailAlloc_3589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3589_, 0, v___x_3585_);
v___x_3587_ = v_reuseFailAlloc_3589_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
lean_object* v___x_3588_; 
v___x_3588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3588_, 0, v___x_3587_);
return v___x_3588_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0___boxed(lean_object* v_promise_3591_, lean_object* v_x_3592_, lean_object* v___y_3593_){
_start:
{
lean_object* v_res_3594_; 
v_res_3594_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0(v_promise_3591_, v_x_3592_);
lean_dec(v_promise_3591_);
return v_res_3594_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1(lean_object* v_lose_3595_, lean_object* v___y_3596_, lean_object* v___f_3597_, lean_object* v_x_3598_){
_start:
{
if (lean_obj_tag(v_x_3598_) == 0)
{
lean_object* v_a_3600_; lean_object* v___x_3602_; uint8_t v_isShared_3603_; uint8_t v_isSharedCheck_3608_; 
lean_dec_ref(v___f_3597_);
lean_dec_ref(v_lose_3595_);
v_a_3600_ = lean_ctor_get(v_x_3598_, 0);
v_isSharedCheck_3608_ = !lean_is_exclusive(v_x_3598_);
if (v_isSharedCheck_3608_ == 0)
{
v___x_3602_ = v_x_3598_;
v_isShared_3603_ = v_isSharedCheck_3608_;
goto v_resetjp_3601_;
}
else
{
lean_inc(v_a_3600_);
lean_dec(v_x_3598_);
v___x_3602_ = lean_box(0);
v_isShared_3603_ = v_isSharedCheck_3608_;
goto v_resetjp_3601_;
}
v_resetjp_3601_:
{
lean_object* v___x_3605_; 
if (v_isShared_3603_ == 0)
{
v___x_3605_ = v___x_3602_;
goto v_reusejp_3604_;
}
else
{
lean_object* v_reuseFailAlloc_3607_; 
v_reuseFailAlloc_3607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3607_, 0, v_a_3600_);
v___x_3605_ = v_reuseFailAlloc_3607_;
goto v_reusejp_3604_;
}
v_reusejp_3604_:
{
lean_object* v___x_3606_; 
v___x_3606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3606_, 0, v___x_3605_);
return v___x_3606_;
}
}
}
else
{
lean_object* v_a_3609_; uint8_t v___x_3610_; 
v_a_3609_ = lean_ctor_get(v_x_3598_, 0);
lean_inc(v_a_3609_);
lean_dec_ref_known(v_x_3598_, 1);
v___x_3610_ = lean_unbox(v_a_3609_);
lean_dec(v_a_3609_);
if (v___x_3610_ == 0)
{
lean_object* v___x_3611_; 
lean_dec_ref(v___f_3597_);
lean_inc(v___y_3596_);
v___x_3611_ = lean_apply_2(v_lose_3595_, v___y_3596_, lean_box(0));
return v___x_3611_;
}
else
{
lean_object* v___x_3612_; uint8_t v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; 
lean_dec_ref(v_lose_3595_);
v___x_3612_ = lean_unsigned_to_nat(0u);
v___x_3613_ = 0;
v___x_3614_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0(v___y_3596_);
v___x_3615_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3612_, v___x_3613_, v___x_3614_, v___f_3597_);
return v___x_3615_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1___boxed(lean_object* v_lose_3616_, lean_object* v___y_3617_, lean_object* v___f_3618_, lean_object* v_x_3619_, lean_object* v___y_3620_){
_start:
{
lean_object* v_res_3621_; 
v_res_3621_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1(v_lose_3616_, v___y_3617_, v___f_3618_, v_x_3619_);
lean_dec(v___y_3617_);
return v_res_3621_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1(lean_object* v_w_3622_, lean_object* v_lose_3623_, lean_object* v___y_3624_){
_start:
{
lean_object* v_finished_3626_; lean_object* v_promise_3627_; lean_object* v___f_3628_; lean_object* v___f_3629_; lean_object* v___x_3630_; uint8_t v___x_3631_; lean_object* v___x_3632_; uint8_t v___y_3634_; uint8_t v___x_3642_; 
v_finished_3626_ = lean_ctor_get(v_w_3622_, 0);
lean_inc(v_finished_3626_);
v_promise_3627_ = lean_ctor_get(v_w_3622_, 1);
lean_inc(v_promise_3627_);
lean_dec_ref(v_w_3622_);
v___f_3628_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3628_, 0, v_promise_3627_);
lean_inc(v___y_3624_);
v___f_3629_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___lam__1___boxed), 5, 3);
lean_closure_set(v___f_3629_, 0, v_lose_3623_);
lean_closure_set(v___f_3629_, 1, v___y_3624_);
lean_closure_set(v___f_3629_, 2, v___f_3628_);
v___x_3630_ = lean_unsigned_to_nat(0u);
v___x_3631_ = 0;
v___x_3632_ = lean_st_ref_take(v_finished_3626_);
v___x_3642_ = lean_unbox(v___x_3632_);
lean_dec(v___x_3632_);
if (v___x_3642_ == 0)
{
uint8_t v___x_3643_; 
v___x_3643_ = 1;
v___y_3634_ = v___x_3643_;
goto v___jp_3633_;
}
else
{
v___y_3634_ = v___x_3631_;
goto v___jp_3633_;
}
v___jp_3633_:
{
uint8_t v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; 
v___x_3635_ = 1;
v___x_3636_ = lean_box(v___x_3635_);
v___x_3637_ = lean_st_ref_put(v_finished_3626_, v___x_3636_);
lean_dec(v_finished_3626_);
v___x_3638_ = lean_box(v___y_3634_);
v___x_3639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3639_, 0, v___x_3638_);
v___x_3640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3640_, 0, v___x_3639_);
v___x_3641_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3630_, v___x_3631_, v___x_3640_, v___f_3629_);
return v___x_3641_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1___boxed(lean_object* v_w_3644_, lean_object* v_lose_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_){
_start:
{
lean_object* v_res_3648_; 
v_res_3648_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1(v_w_3644_, v_lose_3645_, v___y_3646_);
lean_dec(v___y_3646_);
return v_res_3648_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__1(lean_object* v___y_3649_, lean_object* v_x_3650_){
_start:
{
if (lean_obj_tag(v_x_3650_) == 0)
{
lean_object* v___x_3652_; 
v___x_3652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3652_, 0, v_x_3650_);
return v___x_3652_;
}
else
{
lean_object* v___x_3653_; 
lean_dec_ref_known(v_x_3650_, 1);
v___x_3653_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_signalInterest___at___00Std_Http_Body_Stream_recvSelector_spec__0(v___y_3649_);
return v___x_3653_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__1___boxed(lean_object* v___y_3654_, lean_object* v_x_3655_, lean_object* v___y_3656_){
_start:
{
lean_object* v_res_3657_; 
v_res_3657_ = l_Std_Http_Body_Stream_recvSelector___lam__1(v___y_3654_, v_x_3655_);
lean_dec(v___y_3654_);
return v_res_3657_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__0(lean_object* v_waiter_3658_, lean_object* v_pendingProducer_3659_, lean_object* v_interestWaiter_3660_, lean_object* v_closedWaiter_3661_, lean_object* v_ended_3662_, lean_object* v_knownSize_3663_, lean_object* v_pendingIncomplete_3664_, uint8_t v_closeAfterProducer_3665_, uint8_t v_a_3666_, lean_object* v_____r_3667_, lean_object* v___y_3668_){
_start:
{
lean_object* v___f_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; 
lean_inc(v___y_3668_);
v___f_3670_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3670_, 0, v___y_3668_);
v___x_3671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3671_, 0, v_waiter_3658_);
v___x_3672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3672_, 0, v___x_3671_);
v___x_3673_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3673_, 0, v_pendingProducer_3659_);
lean_ctor_set(v___x_3673_, 1, v___x_3672_);
lean_ctor_set(v___x_3673_, 2, v_interestWaiter_3660_);
lean_ctor_set(v___x_3673_, 3, v_closedWaiter_3661_);
lean_ctor_set(v___x_3673_, 4, v_ended_3662_);
lean_ctor_set(v___x_3673_, 5, v_knownSize_3663_);
lean_ctor_set(v___x_3673_, 6, v_pendingIncomplete_3664_);
lean_ctor_set_uint8(v___x_3673_, sizeof(void*)*7, v_closeAfterProducer_3665_);
v___x_3674_ = lean_unsigned_to_nat(0u);
v___x_3675_ = lean_st_ref_swap(v___y_3668_, v___x_3673_);
lean_dec(v___x_3675_);
v___x_3676_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_3677_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3674_, v_a_3666_, v___x_3676_, v___f_3670_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__0___boxed(lean_object* v_waiter_3678_, lean_object* v_pendingProducer_3679_, lean_object* v_interestWaiter_3680_, lean_object* v_closedWaiter_3681_, lean_object* v_ended_3682_, lean_object* v_knownSize_3683_, lean_object* v_pendingIncomplete_3684_, lean_object* v_closeAfterProducer_3685_, lean_object* v_a_3686_, lean_object* v_____r_3687_, lean_object* v___y_3688_, lean_object* v___y_3689_){
_start:
{
uint8_t v_closeAfterProducer_boxed_3690_; uint8_t v_a_5685__boxed_3691_; lean_object* v_res_3692_; 
v_closeAfterProducer_boxed_3690_ = lean_unbox(v_closeAfterProducer_3685_);
v_a_5685__boxed_3691_ = lean_unbox(v_a_3686_);
v_res_3692_ = l_Std_Http_Body_Stream_recvSelector___lam__0(v_waiter_3678_, v_pendingProducer_3679_, v_interestWaiter_3680_, v_closedWaiter_3681_, v_ended_3682_, v_knownSize_3683_, v_pendingIncomplete_3684_, v_closeAfterProducer_boxed_3690_, v_a_5685__boxed_3691_, v_____r_3687_, v___y_3688_);
lean_dec(v___y_3688_);
return v_res_3692_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3(lean_object* v_waiter_3697_, uint8_t v_a_3698_, lean_object* v___y_3699_, lean_object* v_x_3700_){
_start:
{
if (lean_obj_tag(v_x_3700_) == 0)
{
lean_object* v_a_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3710_; 
lean_dec_ref(v_waiter_3697_);
v_a_3702_ = lean_ctor_get(v_x_3700_, 0);
v_isSharedCheck_3710_ = !lean_is_exclusive(v_x_3700_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3704_ = v_x_3700_;
v_isShared_3705_ = v_isSharedCheck_3710_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_a_3702_);
lean_dec(v_x_3700_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3710_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3707_; 
if (v_isShared_3705_ == 0)
{
v___x_3707_ = v___x_3704_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_a_3702_);
v___x_3707_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
lean_object* v___x_3708_; 
v___x_3708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3708_, 0, v___x_3707_);
return v___x_3708_;
}
}
}
else
{
lean_object* v_a_3711_; lean_object* v_pendingConsumer_3712_; 
v_a_3711_ = lean_ctor_get(v_x_3700_, 0);
lean_inc(v_a_3711_);
lean_dec_ref_known(v_x_3700_, 1);
v_pendingConsumer_3712_ = lean_ctor_get(v_a_3711_, 1);
if (lean_obj_tag(v_pendingConsumer_3712_) == 0)
{
lean_object* v_pendingProducer_3713_; lean_object* v_interestWaiter_3714_; lean_object* v_closedWaiter_3715_; lean_object* v_ended_3716_; lean_object* v_knownSize_3717_; lean_object* v_pendingIncomplete_3718_; uint8_t v_closeAfterProducer_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; 
v_pendingProducer_3713_ = lean_ctor_get(v_a_3711_, 0);
lean_inc(v_pendingProducer_3713_);
v_interestWaiter_3714_ = lean_ctor_get(v_a_3711_, 2);
lean_inc(v_interestWaiter_3714_);
v_closedWaiter_3715_ = lean_ctor_get(v_a_3711_, 3);
lean_inc(v_closedWaiter_3715_);
v_ended_3716_ = lean_ctor_get(v_a_3711_, 4);
lean_inc(v_ended_3716_);
v_knownSize_3717_ = lean_ctor_get(v_a_3711_, 5);
lean_inc(v_knownSize_3717_);
v_pendingIncomplete_3718_ = lean_ctor_get(v_a_3711_, 6);
lean_inc(v_pendingIncomplete_3718_);
v_closeAfterProducer_3719_ = lean_ctor_get_uint8(v_a_3711_, sizeof(void*)*7);
lean_dec(v_a_3711_);
v___x_3720_ = lean_box(0);
v___x_3721_ = l_Std_Http_Body_Stream_recvSelector___lam__0(v_waiter_3697_, v_pendingProducer_3713_, v_interestWaiter_3714_, v_closedWaiter_3715_, v_ended_3716_, v_knownSize_3717_, v_pendingIncomplete_3718_, v_closeAfterProducer_3719_, v_a_3698_, v___x_3720_, v___y_3699_);
return v___x_3721_;
}
else
{
lean_object* v_pendingProducer_3722_; lean_object* v_interestWaiter_3723_; lean_object* v_closedWaiter_3724_; lean_object* v_ended_3725_; lean_object* v_knownSize_3726_; lean_object* v_pendingIncomplete_3727_; uint8_t v_closeAfterProducer_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___f_3731_; lean_object* v___f_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; 
v_pendingProducer_3722_ = lean_ctor_get(v_a_3711_, 0);
lean_inc(v_pendingProducer_3722_);
v_interestWaiter_3723_ = lean_ctor_get(v_a_3711_, 2);
lean_inc(v_interestWaiter_3723_);
v_closedWaiter_3724_ = lean_ctor_get(v_a_3711_, 3);
lean_inc(v_closedWaiter_3724_);
v_ended_3725_ = lean_ctor_get(v_a_3711_, 4);
lean_inc(v_ended_3725_);
v_knownSize_3726_ = lean_ctor_get(v_a_3711_, 5);
lean_inc(v_knownSize_3726_);
v_pendingIncomplete_3727_ = lean_ctor_get(v_a_3711_, 6);
lean_inc(v_pendingIncomplete_3727_);
v_closeAfterProducer_3728_ = lean_ctor_get_uint8(v_a_3711_, sizeof(void*)*7);
lean_dec(v_a_3711_);
v___x_3729_ = lean_box(v_closeAfterProducer_3728_);
v___x_3730_ = lean_box(v_a_3698_);
v___f_3731_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__0___boxed), 12, 9);
lean_closure_set(v___f_3731_, 0, v_waiter_3697_);
lean_closure_set(v___f_3731_, 1, v_pendingProducer_3722_);
lean_closure_set(v___f_3731_, 2, v_interestWaiter_3723_);
lean_closure_set(v___f_3731_, 3, v_closedWaiter_3724_);
lean_closure_set(v___f_3731_, 4, v_ended_3725_);
lean_closure_set(v___f_3731_, 5, v_knownSize_3726_);
lean_closure_set(v___f_3731_, 6, v_pendingIncomplete_3727_);
lean_closure_set(v___f_3731_, 7, v___x_3729_);
lean_closure_set(v___f_3731_, 8, v___x_3730_);
lean_inc(v___y_3699_);
v___f_3732_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__4___boxed), 4, 2);
lean_closure_set(v___f_3732_, 0, v___f_3731_);
lean_closure_set(v___f_3732_, 1, v___y_3699_);
v___x_3733_ = lean_unsigned_to_nat(0u);
v___x_3734_ = ((lean_object*)(l_Std_Http_Body_Stream_recvSelector___lam__3___closed__1));
v___x_3735_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3733_, v_a_3698_, v___x_3734_, v___f_3732_);
return v___x_3735_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__3___boxed(lean_object* v_waiter_3736_, lean_object* v_a_3737_, lean_object* v___y_3738_, lean_object* v_x_3739_, lean_object* v___y_3740_){
_start:
{
uint8_t v_a_5726__boxed_3741_; lean_object* v_res_3742_; 
v_a_5726__boxed_3741_ = lean_unbox(v_a_3737_);
v_res_3742_ = l_Std_Http_Body_Stream_recvSelector___lam__3(v_waiter_3736_, v_a_5726__boxed_3741_, v___y_3738_, v_x_3739_);
lean_dec(v___y_3738_);
return v_res_3742_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__4(lean_object* v_waiter_3743_, lean_object* v___y_3744_, lean_object* v_x_3745_){
_start:
{
if (lean_obj_tag(v_x_3745_) == 0)
{
lean_object* v_a_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3755_; 
lean_dec_ref(v_waiter_3743_);
v_a_3747_ = lean_ctor_get(v_x_3745_, 0);
v_isSharedCheck_3755_ = !lean_is_exclusive(v_x_3745_);
if (v_isSharedCheck_3755_ == 0)
{
v___x_3749_ = v_x_3745_;
v_isShared_3750_ = v_isSharedCheck_3755_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_a_3747_);
lean_dec(v_x_3745_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3755_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3752_; 
if (v_isShared_3750_ == 0)
{
v___x_3752_ = v___x_3749_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3754_; 
v_reuseFailAlloc_3754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3754_, 0, v_a_3747_);
v___x_3752_ = v_reuseFailAlloc_3754_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3753_; 
v___x_3753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3752_);
return v___x_3753_;
}
}
}
else
{
lean_object* v_a_3756_; lean_object* v___x_3758_; uint8_t v_isShared_3759_; uint8_t v_isSharedCheck_3772_; 
v_a_3756_ = lean_ctor_get(v_x_3745_, 0);
v_isSharedCheck_3772_ = !lean_is_exclusive(v_x_3745_);
if (v_isSharedCheck_3772_ == 0)
{
v___x_3758_ = v_x_3745_;
v_isShared_3759_ = v_isSharedCheck_3772_;
goto v_resetjp_3757_;
}
else
{
lean_inc(v_a_3756_);
lean_dec(v_x_3745_);
v___x_3758_ = lean_box(0);
v_isShared_3759_ = v_isSharedCheck_3772_;
goto v_resetjp_3757_;
}
v_resetjp_3757_:
{
uint8_t v___x_3760_; 
v___x_3760_ = lean_unbox(v_a_3756_);
if (v___x_3760_ == 0)
{
lean_object* v___f_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3765_; 
lean_inc(v___y_3744_);
lean_inc(v_a_3756_);
v___f_3761_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__3___boxed), 5, 3);
lean_closure_set(v___f_3761_, 0, v_waiter_3743_);
lean_closure_set(v___f_3761_, 1, v_a_3756_);
lean_closure_set(v___f_3761_, 2, v___y_3744_);
v___x_3762_ = lean_unsigned_to_nat(0u);
v___x_3763_ = lean_st_ref_get(v___y_3744_);
if (v_isShared_3759_ == 0)
{
lean_ctor_set(v___x_3758_, 0, v___x_3763_);
v___x_3765_ = v___x_3758_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3769_; 
v_reuseFailAlloc_3769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3769_, 0, v___x_3763_);
v___x_3765_ = v_reuseFailAlloc_3769_;
goto v_reusejp_3764_;
}
v_reusejp_3764_:
{
lean_object* v___x_3766_; uint8_t v___x_3767_; lean_object* v___x_3768_; 
v___x_3766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3765_);
v___x_3767_ = lean_unbox(v_a_3756_);
lean_dec(v_a_3756_);
v___x_3768_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3762_, v___x_3767_, v___x_3766_, v___f_3761_);
return v___x_3768_;
}
}
else
{
lean_object* v___f_3770_; lean_object* v___x_3771_; 
lean_del_object(v___x_3758_);
lean_dec(v_a_3756_);
v___f_3770_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0));
v___x_3771_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_recvSelector_spec__1(v_waiter_3743_, v___f_3770_, v___y_3744_);
return v___x_3771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__4___boxed(lean_object* v_waiter_3773_, lean_object* v___y_3774_, lean_object* v_x_3775_, lean_object* v___y_3776_){
_start:
{
lean_object* v_res_3777_; 
v_res_3777_ = l_Std_Http_Body_Stream_recvSelector___lam__4(v_waiter_3773_, v___y_3774_, v_x_3775_);
lean_dec(v___y_3774_);
return v_res_3777_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__2(lean_object* v___y_3778_, lean_object* v___f_3779_, lean_object* v_x_3780_){
_start:
{
if (lean_obj_tag(v_x_3780_) == 0)
{
lean_object* v___x_3782_; 
lean_dec_ref(v___f_3779_);
v___x_3782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3782_, 0, v_x_3780_);
return v___x_3782_;
}
else
{
lean_object* v___x_3783_; uint8_t v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; 
lean_dec_ref_known(v_x_3780_, 1);
v___x_3783_ = lean_unsigned_to_nat(0u);
v___x_3784_ = 0;
v___x_3785_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReady_x27___at___00Std_Http_Body_Stream_tryRecvBody_spec__0(v___y_3778_);
v___x_3786_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3783_, v___x_3784_, v___x_3785_, v___f_3779_);
return v___x_3786_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__2___boxed(lean_object* v___y_3787_, lean_object* v___f_3788_, lean_object* v_x_3789_, lean_object* v___y_3790_){
_start:
{
lean_object* v_res_3791_; 
v_res_3791_ = l_Std_Http_Body_Stream_recvSelector___lam__2(v___y_3787_, v___f_3788_, v_x_3789_);
lean_dec(v___y_3787_);
return v_res_3791_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__5(lean_object* v_waiter_3792_, lean_object* v___y_3793_){
_start:
{
lean_object* v___f_3795_; lean_object* v___f_3796_; lean_object* v___x_3797_; uint8_t v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
lean_inc_n(v___y_3793_, 2);
v___f_3795_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__4___boxed), 4, 2);
lean_closure_set(v___f_3795_, 0, v_waiter_3792_);
lean_closure_set(v___f_3795_, 1, v___y_3793_);
v___f_3796_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__2___boxed), 4, 2);
lean_closure_set(v___f_3796_, 0, v___y_3793_);
lean_closure_set(v___f_3796_, 1, v___f_3795_);
v___x_3797_ = lean_unsigned_to_nat(0u);
v___x_3798_ = 0;
v___x_3799_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_3793_);
v___x_3800_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3797_, v___x_3798_, v___x_3799_, v___f_3796_);
return v___x_3800_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__5___boxed(lean_object* v_waiter_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_){
_start:
{
lean_object* v_res_3804_; 
v_res_3804_ = l_Std_Http_Body_Stream_recvSelector___lam__5(v_waiter_3801_, v___y_3802_);
lean_dec(v___y_3802_);
return v_res_3804_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__6(lean_object* v_stream_3805_, lean_object* v_waiter_3806_){
_start:
{
lean_object* v___f_3808_; lean_object* v___x_3809_; 
v___f_3808_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__5___boxed), 3, 1);
lean_closure_set(v___f_3808_, 0, v_waiter_3806_);
v___x_3809_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_3805_, v___f_3808_);
return v___x_3809_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector___lam__6___boxed(lean_object* v_stream_3810_, lean_object* v_waiter_3811_, lean_object* v___y_3812_){
_start:
{
lean_object* v_res_3813_; 
v_res_3813_ = l_Std_Http_Body_Stream_recvSelector___lam__6(v_stream_3810_, v_waiter_3811_);
return v_res_3813_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_recvSelector(lean_object* v_stream_3815_){
_start:
{
lean_object* v___f_3816_; lean_object* v___f_3817_; lean_object* v___f_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; 
v___f_3816_ = ((lean_object*)(l_Std_Http_Body_Stream_recvSelector___closed__0));
lean_inc_ref_n(v_stream_3815_, 2);
v___f_3817_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_recvSelector___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3817_, 0, v_stream_3815_);
v___f_3818_ = ((lean_object*)(l_Std_Http_Body_Stream_tryRecvBody___closed__1));
v___x_3819_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_3819_, 0, lean_box(0));
lean_closure_set(v___x_3819_, 1, lean_box(0));
lean_closure_set(v___x_3819_, 2, v_stream_3815_);
lean_closure_set(v___x_3819_, 3, v___f_3818_);
v___x_3820_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_3820_, 0, lean_box(0));
lean_closure_set(v___x_3820_, 1, lean_box(0));
lean_closure_set(v___x_3820_, 2, v_stream_3815_);
lean_closure_set(v___x_3820_, 3, v___f_3816_);
v___x_3821_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3821_, 0, v___x_3819_);
lean_ctor_set(v___x_3821_, 1, v___f_3817_);
lean_ctor_set(v___x_3821_, 2, v___x_3820_);
return v___x_3821_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__0(lean_object* v_step_3822_, lean_object* v_acc_3823_, lean_object* v_x_3824_){
_start:
{
if (lean_obj_tag(v_x_3824_) == 0)
{
lean_object* v_a_3826_; lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_3834_; 
lean_dec(v_acc_3823_);
lean_dec_ref(v_step_3822_);
v_a_3826_ = lean_ctor_get(v_x_3824_, 0);
v_isSharedCheck_3834_ = !lean_is_exclusive(v_x_3824_);
if (v_isSharedCheck_3834_ == 0)
{
v___x_3828_ = v_x_3824_;
v_isShared_3829_ = v_isSharedCheck_3834_;
goto v_resetjp_3827_;
}
else
{
lean_inc(v_a_3826_);
lean_dec(v_x_3824_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_3834_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v___x_3831_; 
if (v_isShared_3829_ == 0)
{
v___x_3831_ = v___x_3828_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3833_; 
v_reuseFailAlloc_3833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3833_, 0, v_a_3826_);
v___x_3831_ = v_reuseFailAlloc_3833_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
lean_object* v___x_3832_; 
v___x_3832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3831_);
return v___x_3832_;
}
}
}
else
{
lean_object* v_a_3835_; lean_object* v___x_3837_; uint8_t v_isShared_3838_; uint8_t v_isSharedCheck_3846_; 
v_a_3835_ = lean_ctor_get(v_x_3824_, 0);
v_isSharedCheck_3846_ = !lean_is_exclusive(v_x_3824_);
if (v_isSharedCheck_3846_ == 0)
{
v___x_3837_ = v_x_3824_;
v_isShared_3838_ = v_isSharedCheck_3846_;
goto v_resetjp_3836_;
}
else
{
lean_inc(v_a_3835_);
lean_dec(v_x_3824_);
v___x_3837_ = lean_box(0);
v_isShared_3838_ = v_isSharedCheck_3846_;
goto v_resetjp_3836_;
}
v_resetjp_3836_:
{
if (lean_obj_tag(v_a_3835_) == 1)
{
lean_object* v_val_3839_; lean_object* v___x_3840_; 
lean_del_object(v___x_3837_);
v_val_3839_ = lean_ctor_get(v_a_3835_, 0);
lean_inc(v_val_3839_);
lean_dec_ref_known(v_a_3835_, 1);
v___x_3840_ = lean_apply_3(v_step_3822_, v_val_3839_, v_acc_3823_, lean_box(0));
return v___x_3840_;
}
else
{
lean_object* v___x_3841_; lean_object* v___x_3843_; 
lean_dec(v_a_3835_);
lean_dec_ref(v_step_3822_);
v___x_3841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3841_, 0, v_acc_3823_);
if (v_isShared_3838_ == 0)
{
lean_ctor_set(v___x_3837_, 0, v___x_3841_);
v___x_3843_ = v___x_3837_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3841_);
v___x_3843_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
lean_object* v___x_3844_; 
v___x_3844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3844_, 0, v___x_3843_);
return v___x_3844_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__0___boxed(lean_object* v_step_3847_, lean_object* v_acc_3848_, lean_object* v_x_3849_, lean_object* v___y_3850_){
_start:
{
lean_object* v_res_3851_; 
v_res_3851_ = l_Std_Http_Body_Stream_forIn___redArg___lam__0(v_step_3847_, v_acc_3848_, v_x_3849_);
return v_res_3851_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__1(lean_object* v_step_3852_, lean_object* v_stream_3853_, lean_object* v_x_3854_, lean_object* v_acc_3855_){
_start:
{
lean_object* v___f_3857_; lean_object* v___x_3858_; uint8_t v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; 
v___f_3857_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3857_, 0, v_step_3852_);
lean_closure_set(v___f_3857_, 1, v_acc_3855_);
v___x_3858_ = lean_unsigned_to_nat(0u);
v___x_3859_ = 0;
v___x_3860_ = l_Std_Http_Body_Stream_recv(v_stream_3853_);
v___x_3861_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3858_, v___x_3859_, v___x_3860_, v___f_3857_);
return v___x_3861_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__1___boxed(lean_object* v_step_3862_, lean_object* v_stream_3863_, lean_object* v_x_3864_, lean_object* v_acc_3865_, lean_object* v___y_3866_){
_start:
{
lean_object* v_res_3867_; 
v_res_3867_ = l_Std_Http_Body_Stream_forIn___redArg___lam__1(v_step_3862_, v_stream_3863_, v_x_3864_, v_acc_3865_);
return v_res_3867_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___lam__2(lean_object* v___x_3868_, lean_object* v_x_3869_){
_start:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3870_, 0, v___x_3868_);
lean_ctor_set(v___x_3870_, 1, v___x_3868_);
v___x_3871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3871_, 0, v___x_3870_);
return v___x_3871_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg(lean_object* v_stream_3874_, lean_object* v_acc_3875_, lean_object* v_step_3876_){
_start:
{
lean_object* v___f_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___f_3881_; lean_object* v___x_3882_; 
v___f_3878_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_3878_, 0, v_step_3876_);
lean_closure_set(v___f_3878_, 1, v_stream_3874_);
v___x_3879_ = lean_unsigned_to_nat(0u);
v___x_3880_ = lean_box(0);
v___f_3881_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn___redArg___closed__0));
v___x_3882_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3881_, v___f_3878_, v___x_3879_, v___x_3880_, v_acc_3875_);
return v___x_3882_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___redArg___boxed(lean_object* v_stream_3883_, lean_object* v_acc_3884_, lean_object* v_step_3885_, lean_object* v_a_3886_){
_start:
{
lean_object* v_res_3887_; 
v_res_3887_ = l_Std_Http_Body_Stream_forIn___redArg(v_stream_3883_, v_acc_3884_, v_step_3885_);
return v_res_3887_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn(lean_object* v_00_u03b2_3888_, lean_object* v_stream_3889_, lean_object* v_acc_3890_, lean_object* v_step_3891_){
_start:
{
lean_object* v___f_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___f_3896_; lean_object* v___x_3897_; 
v___f_3893_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_3893_, 0, v_step_3891_);
lean_closure_set(v___f_3893_, 1, v_stream_3889_);
v___x_3894_ = lean_unsigned_to_nat(0u);
v___x_3895_ = lean_box(0);
v___f_3896_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn___redArg___closed__0));
v___x_3897_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3896_, v___f_3893_, v___x_3894_, v___x_3895_, v_acc_3890_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn___boxed(lean_object* v_00_u03b2_3898_, lean_object* v_stream_3899_, lean_object* v_acc_3900_, lean_object* v_step_3901_, lean_object* v_a_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Std_Http_Body_Stream_forIn(v_00_u03b2_3898_, v_stream_3899_, v_acc_3900_, v_step_3901_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0(lean_object* v___y_3904_){
_start:
{
lean_object* v___x_3906_; lean_object* v___x_3907_; 
v___x_3906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3906_, 0, v___y_3904_);
v___x_3907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3907_, 0, v___x_3906_);
return v___x_3907_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0___boxed(lean_object* v___y_3908_, lean_object* v___y_3909_){
_start:
{
lean_object* v_res_3910_; 
v_res_3910_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__0(v___y_3908_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1(lean_object* v_x_3911_){
_start:
{
lean_object* v___x_3913_; 
v___x_3913_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0___lam__4___closed__0));
return v___x_3913_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1___boxed(lean_object* v_x_3914_, lean_object* v___y_3915_){
_start:
{
lean_object* v_res_3916_; 
v_res_3916_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__1(v_x_3914_);
return v_res_3916_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2(lean_object* v_x_3917_){
_start:
{
if (lean_obj_tag(v_x_3917_) == 0)
{
lean_object* v_a_3919_; lean_object* v___x_3921_; uint8_t v_isShared_3922_; uint8_t v_isSharedCheck_3927_; 
v_a_3919_ = lean_ctor_get(v_x_3917_, 0);
v_isSharedCheck_3927_ = !lean_is_exclusive(v_x_3917_);
if (v_isSharedCheck_3927_ == 0)
{
v___x_3921_ = v_x_3917_;
v_isShared_3922_ = v_isSharedCheck_3927_;
goto v_resetjp_3920_;
}
else
{
lean_inc(v_a_3919_);
lean_dec(v_x_3917_);
v___x_3921_ = lean_box(0);
v_isShared_3922_ = v_isSharedCheck_3927_;
goto v_resetjp_3920_;
}
v_resetjp_3920_:
{
lean_object* v___x_3924_; 
if (v_isShared_3922_ == 0)
{
v___x_3924_ = v___x_3921_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3926_; 
v_reuseFailAlloc_3926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3926_, 0, v_a_3919_);
v___x_3924_ = v_reuseFailAlloc_3926_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
lean_object* v___x_3925_; 
v___x_3925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3925_, 0, v___x_3924_);
return v___x_3925_;
}
}
}
else
{
lean_object* v_a_3928_; lean_object* v___x_3930_; uint8_t v_isShared_3931_; uint8_t v_isSharedCheck_3938_; 
v_a_3928_ = lean_ctor_get(v_x_3917_, 0);
v_isSharedCheck_3938_ = !lean_is_exclusive(v_x_3917_);
if (v_isSharedCheck_3938_ == 0)
{
v___x_3930_ = v_x_3917_;
v_isShared_3931_ = v_isSharedCheck_3938_;
goto v_resetjp_3929_;
}
else
{
lean_inc(v_a_3928_);
lean_dec(v_x_3917_);
v___x_3930_ = lean_box(0);
v_isShared_3931_ = v_isSharedCheck_3938_;
goto v_resetjp_3929_;
}
v_resetjp_3929_:
{
lean_object* v_token_3932_; lean_object* v___x_3933_; lean_object* v___x_3935_; 
v_token_3932_ = lean_ctor_get(v_a_3928_, 1);
lean_inc_ref(v_token_3932_);
lean_dec(v_a_3928_);
v___x_3933_ = l_Std_CancellationToken_selector(v_token_3932_);
if (v_isShared_3931_ == 0)
{
lean_ctor_set(v___x_3930_, 0, v___x_3933_);
v___x_3935_ = v___x_3930_;
goto v_reusejp_3934_;
}
else
{
lean_object* v_reuseFailAlloc_3937_; 
v_reuseFailAlloc_3937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3937_, 0, v___x_3933_);
v___x_3935_ = v_reuseFailAlloc_3937_;
goto v_reusejp_3934_;
}
v_reusejp_3934_:
{
lean_object* v___x_3936_; 
v___x_3936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3936_, 0, v___x_3935_);
return v___x_3936_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2___boxed(lean_object* v_x_3939_, lean_object* v___y_3940_){
_start:
{
lean_object* v_res_3941_; 
v_res_3941_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__2(v_x_3939_);
return v_res_3941_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3(lean_object* v_step_3942_, lean_object* v_b_3943_, lean_object* v_a_3944_, lean_object* v_x_3945_){
_start:
{
if (lean_obj_tag(v_x_3945_) == 0)
{
lean_object* v_a_3947_; lean_object* v___x_3949_; uint8_t v_isShared_3950_; uint8_t v_isSharedCheck_3955_; 
lean_dec(v_b_3943_);
lean_dec_ref(v_step_3942_);
v_a_3947_ = lean_ctor_get(v_x_3945_, 0);
v_isSharedCheck_3955_ = !lean_is_exclusive(v_x_3945_);
if (v_isSharedCheck_3955_ == 0)
{
v___x_3949_ = v_x_3945_;
v_isShared_3950_ = v_isSharedCheck_3955_;
goto v_resetjp_3948_;
}
else
{
lean_inc(v_a_3947_);
lean_dec(v_x_3945_);
v___x_3949_ = lean_box(0);
v_isShared_3950_ = v_isSharedCheck_3955_;
goto v_resetjp_3948_;
}
v_resetjp_3948_:
{
lean_object* v___x_3952_; 
if (v_isShared_3950_ == 0)
{
v___x_3952_ = v___x_3949_;
goto v_reusejp_3951_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v_a_3947_);
v___x_3952_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3951_;
}
v_reusejp_3951_:
{
lean_object* v___x_3953_; 
v___x_3953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3953_, 0, v___x_3952_);
return v___x_3953_;
}
}
}
else
{
lean_object* v_a_3956_; lean_object* v___x_3958_; uint8_t v_isShared_3959_; uint8_t v_isSharedCheck_3967_; 
v_a_3956_ = lean_ctor_get(v_x_3945_, 0);
v_isSharedCheck_3967_ = !lean_is_exclusive(v_x_3945_);
if (v_isSharedCheck_3967_ == 0)
{
v___x_3958_ = v_x_3945_;
v_isShared_3959_ = v_isSharedCheck_3967_;
goto v_resetjp_3957_;
}
else
{
lean_inc(v_a_3956_);
lean_dec(v_x_3945_);
v___x_3958_ = lean_box(0);
v_isShared_3959_ = v_isSharedCheck_3967_;
goto v_resetjp_3957_;
}
v_resetjp_3957_:
{
if (lean_obj_tag(v_a_3956_) == 1)
{
lean_object* v_val_3960_; lean_object* v___x_3961_; 
lean_del_object(v___x_3958_);
v_val_3960_ = lean_ctor_get(v_a_3956_, 0);
lean_inc(v_val_3960_);
lean_dec_ref_known(v_a_3956_, 1);
lean_inc_ref(v_a_3944_);
v___x_3961_ = lean_apply_4(v_step_3942_, v_val_3960_, v_b_3943_, v_a_3944_, lean_box(0));
return v___x_3961_;
}
else
{
lean_object* v___x_3962_; lean_object* v___x_3964_; 
lean_dec(v_a_3956_);
lean_dec_ref(v_step_3942_);
v___x_3962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3962_, 0, v_b_3943_);
if (v_isShared_3959_ == 0)
{
lean_ctor_set(v___x_3958_, 0, v___x_3962_);
v___x_3964_ = v___x_3958_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v___x_3962_);
v___x_3964_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
lean_object* v___x_3965_; 
v___x_3965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3965_, 0, v___x_3964_);
return v___x_3965_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3___boxed(lean_object* v_step_3968_, lean_object* v_b_3969_, lean_object* v_a_3970_, lean_object* v_x_3971_, lean_object* v___y_3972_){
_start:
{
lean_object* v_res_3973_; 
v_res_3973_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3(v_step_3968_, v_b_3969_, v_a_3970_, v_x_3971_);
lean_dec_ref(v_a_3970_);
return v_res_3973_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4(lean_object* v_stream_3974_, lean_object* v___f_3975_, lean_object* v___f_3976_, lean_object* v___f_3977_, lean_object* v_x_3978_){
_start:
{
if (lean_obj_tag(v_x_3978_) == 0)
{
lean_object* v_a_3980_; lean_object* v___x_3982_; uint8_t v_isShared_3983_; uint8_t v_isSharedCheck_3988_; 
lean_dec_ref(v___f_3977_);
lean_dec_ref(v___f_3976_);
lean_dec_ref(v___f_3975_);
lean_dec_ref(v_stream_3974_);
v_a_3980_ = lean_ctor_get(v_x_3978_, 0);
v_isSharedCheck_3988_ = !lean_is_exclusive(v_x_3978_);
if (v_isSharedCheck_3988_ == 0)
{
v___x_3982_ = v_x_3978_;
v_isShared_3983_ = v_isSharedCheck_3988_;
goto v_resetjp_3981_;
}
else
{
lean_inc(v_a_3980_);
lean_dec(v_x_3978_);
v___x_3982_ = lean_box(0);
v_isShared_3983_ = v_isSharedCheck_3988_;
goto v_resetjp_3981_;
}
v_resetjp_3981_:
{
lean_object* v___x_3985_; 
if (v_isShared_3983_ == 0)
{
v___x_3985_ = v___x_3982_;
goto v_reusejp_3984_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v_a_3980_);
v___x_3985_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3984_;
}
v_reusejp_3984_:
{
lean_object* v___x_3986_; 
v___x_3986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3986_, 0, v___x_3985_);
return v___x_3986_;
}
}
}
else
{
lean_object* v_a_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; uint8_t v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; 
v_a_3989_ = lean_ctor_get(v_x_3978_, 0);
lean_inc(v_a_3989_);
lean_dec_ref_known(v_x_3978_, 1);
v___x_3990_ = l_Std_Http_Body_Stream_recvSelector(v_stream_3974_);
v___x_3991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3991_, 0, v___x_3990_);
lean_ctor_set(v___x_3991_, 1, v___f_3975_);
v___x_3992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3992_, 0, v_a_3989_);
lean_ctor_set(v___x_3992_, 1, v___f_3976_);
v___x_3993_ = lean_unsigned_to_nat(2u);
v___x_3994_ = lean_mk_empty_array_with_capacity(v___x_3993_);
v___x_3995_ = lean_array_push(v___x_3994_, v___x_3991_);
v___x_3996_ = lean_array_push(v___x_3995_, v___x_3992_);
v___x_3997_ = lean_unsigned_to_nat(0u);
v___x_3998_ = 0;
v___x_3999_ = l_Std_Async_Selectable_one___redArg(v___x_3996_);
v___x_4000_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3997_, v___x_3998_, v___x_3999_, v___f_3977_);
return v___x_4000_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4___boxed(lean_object* v_stream_4001_, lean_object* v___f_4002_, lean_object* v___f_4003_, lean_object* v___f_4004_, lean_object* v_x_4005_, lean_object* v___y_4006_){
_start:
{
lean_object* v_res_4007_; 
v_res_4007_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4(v_stream_4001_, v___f_4002_, v___f_4003_, v___f_4004_, v_x_4005_);
return v_res_4007_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5(lean_object* v_step_4008_, lean_object* v_a_4009_, lean_object* v_stream_4010_, lean_object* v___f_4011_, lean_object* v___f_4012_, lean_object* v___f_4013_, lean_object* v_u_4014_, lean_object* v_b_4015_){
_start:
{
lean_object* v___f_4017_; lean_object* v___f_4018_; lean_object* v___x_4019_; uint8_t v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; 
lean_inc_ref_n(v_a_4009_, 2);
v___f_4017_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn_x27___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_4017_, 0, v_step_4008_);
lean_closure_set(v___f_4017_, 1, v_b_4015_);
lean_closure_set(v___f_4017_, 2, v_a_4009_);
v___f_4018_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn_x27___redArg___lam__4___boxed), 6, 4);
lean_closure_set(v___f_4018_, 0, v_stream_4010_);
lean_closure_set(v___f_4018_, 1, v___f_4011_);
lean_closure_set(v___f_4018_, 2, v___f_4012_);
lean_closure_set(v___f_4018_, 3, v___f_4017_);
v___x_4019_ = lean_unsigned_to_nat(0u);
v___x_4020_ = 0;
v___x_4021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4021_, 0, v_a_4009_);
v___x_4022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4022_, 0, v___x_4021_);
v___x_4023_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4019_, v___x_4020_, v___x_4022_, v___f_4013_);
v___x_4024_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4019_, v___x_4020_, v___x_4023_, v___f_4018_);
return v___x_4024_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5___boxed(lean_object* v_step_4025_, lean_object* v_a_4026_, lean_object* v_stream_4027_, lean_object* v___f_4028_, lean_object* v___f_4029_, lean_object* v___f_4030_, lean_object* v_u_4031_, lean_object* v_b_4032_, lean_object* v___y_4033_){
_start:
{
lean_object* v_res_4034_; 
v_res_4034_ = l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5(v_step_4025_, v_a_4026_, v_stream_4027_, v___f_4028_, v___f_4029_, v___f_4030_, v_u_4031_, v_b_4032_);
lean_dec_ref(v_a_4026_);
return v_res_4034_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg(lean_object* v_stream_4038_, lean_object* v_acc_4039_, lean_object* v_step_4040_, lean_object* v_a_4041_){
_start:
{
lean_object* v___f_4043_; lean_object* v___f_4044_; lean_object* v___f_4045_; lean_object* v___f_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___f_4049_; lean_object* v___x_4050_; 
v___f_4043_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0));
v___f_4044_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__1));
v___f_4045_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2));
lean_inc_ref(v_a_4041_);
v___f_4046_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5___boxed), 9, 6);
lean_closure_set(v___f_4046_, 0, v_step_4040_);
lean_closure_set(v___f_4046_, 1, v_a_4041_);
lean_closure_set(v___f_4046_, 2, v_stream_4038_);
lean_closure_set(v___f_4046_, 3, v___f_4043_);
lean_closure_set(v___f_4046_, 4, v___f_4044_);
lean_closure_set(v___f_4046_, 5, v___f_4045_);
v___x_4047_ = lean_unsigned_to_nat(0u);
v___x_4048_ = lean_box(0);
v___f_4049_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn___redArg___closed__0));
v___x_4050_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_4049_, v___f_4046_, v___x_4047_, v___x_4048_, v_acc_4039_);
return v___x_4050_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___redArg___boxed(lean_object* v_stream_4051_, lean_object* v_acc_4052_, lean_object* v_step_4053_, lean_object* v_a_4054_, lean_object* v_a_4055_){
_start:
{
lean_object* v_res_4056_; 
v_res_4056_ = l_Std_Http_Body_Stream_forIn_x27___redArg(v_stream_4051_, v_acc_4052_, v_step_4053_, v_a_4054_);
lean_dec_ref(v_a_4054_);
return v_res_4056_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27(lean_object* v_00_u03b2_4057_, lean_object* v_stream_4058_, lean_object* v_acc_4059_, lean_object* v_step_4060_, lean_object* v_a_4061_){
_start:
{
lean_object* v___f_4063_; lean_object* v___f_4064_; lean_object* v___f_4065_; lean_object* v___f_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___f_4069_; lean_object* v___x_4070_; 
v___f_4063_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__0));
v___f_4064_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__1));
v___f_4065_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn_x27___redArg___closed__2));
lean_inc_ref(v_a_4061_);
v___f_4066_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_forIn_x27___redArg___lam__5___boxed), 9, 6);
lean_closure_set(v___f_4066_, 0, v_step_4060_);
lean_closure_set(v___f_4066_, 1, v_a_4061_);
lean_closure_set(v___f_4066_, 2, v_stream_4058_);
lean_closure_set(v___f_4066_, 3, v___f_4063_);
lean_closure_set(v___f_4066_, 4, v___f_4064_);
lean_closure_set(v___f_4066_, 5, v___f_4065_);
v___x_4067_ = lean_unsigned_to_nat(0u);
v___x_4068_ = lean_box(0);
v___f_4069_ = ((lean_object*)(l_Std_Http_Body_Stream_forIn___redArg___closed__0));
v___x_4070_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_4069_, v___f_4066_, v___x_4067_, v___x_4068_, v_acc_4059_);
return v___x_4070_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_forIn_x27___boxed(lean_object* v_00_u03b2_4071_, lean_object* v_stream_4072_, lean_object* v_acc_4073_, lean_object* v_step_4074_, lean_object* v_a_4075_, lean_object* v_a_4076_){
_start:
{
lean_object* v_res_4077_; 
v_res_4077_ = l_Std_Http_Body_Stream_forIn_x27(v_00_u03b2_4071_, v_stream_4072_, v_acc_4073_, v_step_4074_, v_a_4075_);
lean_dec_ref(v_a_4075_);
return v_res_4077_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1(lean_object* v_x_4087_){
_start:
{
if (lean_obj_tag(v_x_4087_) == 0)
{
lean_object* v_a_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4097_; 
v_a_4089_ = lean_ctor_get(v_x_4087_, 0);
v_isSharedCheck_4097_ = !lean_is_exclusive(v_x_4087_);
if (v_isSharedCheck_4097_ == 0)
{
v___x_4091_ = v_x_4087_;
v_isShared_4092_ = v_isSharedCheck_4097_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_a_4089_);
lean_dec(v_x_4087_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4097_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
lean_object* v___x_4094_; 
if (v_isShared_4092_ == 0)
{
v___x_4094_ = v___x_4091_;
goto v_reusejp_4093_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v_a_4089_);
v___x_4094_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4093_;
}
v_reusejp_4093_:
{
lean_object* v___x_4095_; 
v___x_4095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4095_, 0, v___x_4094_);
return v___x_4095_;
}
}
}
else
{
lean_object* v_a_4098_; lean_object* v___x_4100_; uint8_t v_isShared_4101_; uint8_t v_isSharedCheck_4114_; 
v_a_4098_ = lean_ctor_get(v_x_4087_, 0);
v_isSharedCheck_4114_ = !lean_is_exclusive(v_x_4087_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4100_ = v_x_4087_;
v_isShared_4101_ = v_isSharedCheck_4114_;
goto v_resetjp_4099_;
}
else
{
lean_inc(v_a_4098_);
lean_dec(v_x_4087_);
v___x_4100_ = lean_box(0);
v_isShared_4101_ = v_isSharedCheck_4114_;
goto v_resetjp_4099_;
}
v_resetjp_4099_:
{
if (lean_obj_tag(v_a_4098_) == 1)
{
lean_object* v_val_4102_; lean_object* v___x_4104_; uint8_t v_isShared_4105_; uint8_t v_isSharedCheck_4112_; 
v_val_4102_ = lean_ctor_get(v_a_4098_, 0);
v_isSharedCheck_4112_ = !lean_is_exclusive(v_a_4098_);
if (v_isSharedCheck_4112_ == 0)
{
v___x_4104_ = v_a_4098_;
v_isShared_4105_ = v_isSharedCheck_4112_;
goto v_resetjp_4103_;
}
else
{
lean_inc(v_val_4102_);
lean_dec(v_a_4098_);
v___x_4104_ = lean_box(0);
v_isShared_4105_ = v_isSharedCheck_4112_;
goto v_resetjp_4103_;
}
v_resetjp_4103_:
{
lean_object* v___x_4107_; 
if (v_isShared_4101_ == 0)
{
lean_ctor_set(v___x_4100_, 0, v_val_4102_);
v___x_4107_ = v___x_4100_;
goto v_reusejp_4106_;
}
else
{
lean_object* v_reuseFailAlloc_4111_; 
v_reuseFailAlloc_4111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4111_, 0, v_val_4102_);
v___x_4107_ = v_reuseFailAlloc_4111_;
goto v_reusejp_4106_;
}
v_reusejp_4106_:
{
lean_object* v___x_4109_; 
if (v_isShared_4105_ == 0)
{
lean_ctor_set_tag(v___x_4104_, 0);
lean_ctor_set(v___x_4104_, 0, v___x_4107_);
v___x_4109_ = v___x_4104_;
goto v_reusejp_4108_;
}
else
{
lean_object* v_reuseFailAlloc_4110_; 
v_reuseFailAlloc_4110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4110_, 0, v___x_4107_);
v___x_4109_ = v_reuseFailAlloc_4110_;
goto v_reusejp_4108_;
}
v_reusejp_4108_:
{
return v___x_4109_;
}
}
}
}
else
{
lean_object* v___x_4113_; 
lean_del_object(v___x_4100_);
lean_dec(v_a_4098_);
v___x_4113_ = ((lean_object*)(l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___closed__3));
return v___x_4113_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1___boxed(lean_object* v_x_4115_, lean_object* v___y_4116_){
_start:
{
lean_object* v_res_4117_; 
v_res_4117_ = l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__1(v_x_4115_);
return v_res_4117_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2(lean_object* v_stream_4118_, lean_object* v___f_4119_, lean_object* v_x_4120_){
_start:
{
lean_object* v___x_4122_; uint8_t v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; 
v___x_4122_ = lean_unsigned_to_nat(0u);
v___x_4123_ = 0;
v___x_4124_ = l_Std_Http_Body_Stream_tryRecvBody(v_stream_4118_);
v___x_4125_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4122_, v___x_4123_, v___x_4124_, v___f_4119_);
return v___x_4125_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2___boxed(lean_object* v_stream_4126_, lean_object* v___f_4127_, lean_object* v_x_4128_, lean_object* v___y_4129_){
_start:
{
lean_object* v_res_4130_; 
v_res_4130_ = l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2(v_stream_4126_, v___f_4127_, v_x_4128_);
return v_res_4130_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0(lean_object* v_stream_4131_, lean_object* v___f_4132_, lean_object* v___f_4133_, lean_object* v_x_4134_){
_start:
{
if (lean_obj_tag(v_x_4134_) == 0)
{
lean_object* v_a_4136_; lean_object* v___x_4138_; uint8_t v_isShared_4139_; uint8_t v_isSharedCheck_4144_; 
lean_dec_ref(v___f_4133_);
lean_dec_ref(v___f_4132_);
lean_dec_ref(v_stream_4131_);
v_a_4136_ = lean_ctor_get(v_x_4134_, 0);
v_isSharedCheck_4144_ = !lean_is_exclusive(v_x_4134_);
if (v_isSharedCheck_4144_ == 0)
{
v___x_4138_ = v_x_4134_;
v_isShared_4139_ = v_isSharedCheck_4144_;
goto v_resetjp_4137_;
}
else
{
lean_inc(v_a_4136_);
lean_dec(v_x_4134_);
v___x_4138_ = lean_box(0);
v_isShared_4139_ = v_isSharedCheck_4144_;
goto v_resetjp_4137_;
}
v_resetjp_4137_:
{
lean_object* v___x_4141_; 
if (v_isShared_4139_ == 0)
{
v___x_4141_ = v___x_4138_;
goto v_reusejp_4140_;
}
else
{
lean_object* v_reuseFailAlloc_4143_; 
v_reuseFailAlloc_4143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4143_, 0, v_a_4136_);
v___x_4141_ = v_reuseFailAlloc_4143_;
goto v_reusejp_4140_;
}
v_reusejp_4140_:
{
lean_object* v___x_4142_; 
v___x_4142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4142_, 0, v___x_4141_);
return v___x_4142_;
}
}
}
else
{
lean_object* v_a_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; 
v_a_4145_ = lean_ctor_get(v_x_4134_, 0);
lean_inc(v_a_4145_);
lean_dec_ref_known(v_x_4134_, 1);
v___x_4146_ = l_Std_Http_Body_Stream_recvSelector(v_stream_4131_);
v___x_4147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4147_, 0, v___x_4146_);
lean_ctor_set(v___x_4147_, 1, v___f_4132_);
v___x_4148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4148_, 0, v_a_4145_);
lean_ctor_set(v___x_4148_, 1, v___f_4133_);
v___x_4149_ = lean_unsigned_to_nat(2u);
v___x_4150_ = lean_mk_empty_array_with_capacity(v___x_4149_);
v___x_4151_ = lean_array_push(v___x_4150_, v___x_4147_);
v___x_4152_ = lean_array_push(v___x_4151_, v___x_4148_);
v___x_4153_ = l_Std_Async_Selectable_one___redArg(v___x_4152_);
return v___x_4153_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0___boxed(lean_object* v_stream_4154_, lean_object* v___f_4155_, lean_object* v___f_4156_, lean_object* v_x_4157_, lean_object* v___y_4158_){
_start:
{
lean_object* v_res_4159_; 
v_res_4159_ = l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0(v_stream_4154_, v___f_4155_, v___f_4156_, v_x_4157_);
return v_res_4159_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3(lean_object* v___f_4160_, lean_object* v___f_4161_, lean_object* v___f_4162_, lean_object* v_stream_4163_, lean_object* v___y_4164_){
_start:
{
lean_object* v___f_4166_; lean_object* v___f_4167_; lean_object* v___x_4168_; uint8_t v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; 
lean_inc_ref(v_stream_4163_);
v___f_4166_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4166_, 0, v_stream_4163_);
lean_closure_set(v___f_4166_, 1, v___f_4160_);
v___f_4167_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4167_, 0, v_stream_4163_);
lean_closure_set(v___f_4167_, 1, v___f_4161_);
lean_closure_set(v___f_4167_, 2, v___f_4166_);
v___x_4168_ = lean_unsigned_to_nat(0u);
v___x_4169_ = 0;
lean_inc_ref(v___y_4164_);
v___x_4170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4170_, 0, v___y_4164_);
v___x_4171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
v___x_4172_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4168_, v___x_4169_, v___x_4171_, v___f_4162_);
v___x_4173_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4168_, v___x_4169_, v___x_4172_, v___f_4167_);
return v___x_4173_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3___boxed(lean_object* v___f_4174_, lean_object* v___f_4175_, lean_object* v___f_4176_, lean_object* v_stream_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_){
_start:
{
lean_object* v_res_4180_; 
v_res_4180_ = l_Std_Http_Body_Stream_instNextChunkContextAsync___lam__3(v___f_4174_, v___f_4175_, v___f_4176_, v_stream_4177_, v___y_4178_);
lean_dec_ref(v___y_4178_);
return v_res_4180_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2(uint64_t v_val_4189_, lean_object* v_throw_4190_, lean_object* v_toBind_4191_, lean_object* v___f_4192_, lean_object* v_____r_4193_){
_start:
{
lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; 
v___x_4194_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__0));
v___x_4195_ = lean_uint64_to_nat(v_val_4189_);
v___x_4196_ = l_Nat_reprFast(v___x_4195_);
v___x_4197_ = lean_string_append(v___x_4194_, v___x_4196_);
lean_dec_ref(v___x_4196_);
v___x_4198_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___closed__1));
v___x_4199_ = lean_string_append(v___x_4197_, v___x_4198_);
v___x_4200_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_4200_, 0, v___x_4199_);
v___x_4201_ = lean_apply_2(v_throw_4190_, lean_box(0), v___x_4200_);
v___x_4202_ = lean_apply_4(v_toBind_4191_, lean_box(0), lean_box(0), v___x_4201_, v___f_4192_);
return v___x_4202_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___boxed(lean_object* v_val_4203_, lean_object* v_throw_4204_, lean_object* v_toBind_4205_, lean_object* v___f_4206_, lean_object* v_____r_4207_){
_start:
{
uint64_t v_val_247__boxed_4208_; lean_object* v_res_4209_; 
v_val_247__boxed_4208_ = lean_unbox_uint64(v_val_4203_);
lean_dec_ref(v_val_4203_);
v_res_4209_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2(v_val_247__boxed_4208_, v_throw_4204_, v_toBind_4205_, v___f_4206_, v_____r_4207_);
return v_res_4209_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__1(lean_object* v___f_4210_, lean_object* v_____r_4211_){
_start:
{
lean_object* v___x_4212_; 
v___x_4212_ = lean_apply_1(v___f_4210_, v_____r_4211_);
return v___x_4212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3(lean_object* v_pieces_4213_, lean_object* v_size_4214_, lean_object* v_toPure_4215_, lean_object* v_toFunctor_4216_, lean_object* v_toSeq_4217_, lean_object* v_toSeqLeft_4218_, lean_object* v_toSeqRight_4219_, lean_object* v_toBind_4220_, lean_object* v_throw_4221_, lean_object* v_tryCatch_4222_, lean_object* v_inst_4223_, lean_object* v_inst_4224_, lean_object* v_stream_4225_, lean_object* v_maximumSize_4226_, lean_object* v_____do__lift_4227_){
_start:
{
if (lean_obj_tag(v_____do__lift_4227_) == 0)
{
lean_object* v___x_4228_; lean_object* v___x_4229_; 
lean_dec(v_maximumSize_4226_);
lean_dec_ref(v_stream_4225_);
lean_dec(v_inst_4224_);
lean_dec(v_inst_4223_);
lean_dec(v_tryCatch_4222_);
lean_dec(v_throw_4221_);
lean_dec(v_toBind_4220_);
lean_dec(v_toSeqRight_4219_);
lean_dec(v_toSeqLeft_4218_);
lean_dec(v_toSeq_4217_);
lean_dec_ref(v_toFunctor_4216_);
v___x_4228_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_joinPieces(v_pieces_4213_, v_size_4214_);
v___x_4229_ = lean_apply_2(v_toPure_4215_, lean_box(0), v___x_4228_);
return v___x_4229_;
}
else
{
lean_object* v_val_4230_; lean_object* v_data_4231_; lean_object* v___x_4232_; lean_object* v_size_4233_; 
v_val_4230_ = lean_ctor_get(v_____do__lift_4227_, 0);
lean_inc(v_val_4230_);
lean_dec_ref_known(v_____do__lift_4227_, 1);
v_data_4231_ = lean_ctor_get(v_val_4230_, 0);
lean_inc_ref(v_data_4231_);
lean_dec(v_val_4230_);
v___x_4232_ = lean_byte_array_size(v_data_4231_);
v_size_4233_ = lean_nat_add(v_size_4214_, v___x_4232_);
if (lean_obj_tag(v_maximumSize_4226_) == 1)
{
lean_object* v_val_4234_; uint64_t v___x_4235_; uint64_t v___x_4236_; uint8_t v___x_4237_; 
v_val_4234_ = lean_ctor_get(v_maximumSize_4226_, 0);
v___x_4235_ = lean_uint64_of_nat(v_size_4233_);
v___x_4236_ = lean_unbox_uint64(v_val_4234_);
v___x_4237_ = lean_uint64_dec_lt(v___x_4236_, v___x_4235_);
if (v___x_4237_ == 0)
{
lean_object* v___x_4238_; lean_object* v___x_4239_; 
v___x_4238_ = lean_box(0);
v___x_4239_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__0(v_data_4231_, v_pieces_4213_, v_toFunctor_4216_, v_toPure_4215_, v_toSeq_4217_, v_toSeqLeft_4218_, v_toSeqRight_4219_, v_toBind_4220_, v_throw_4221_, v_tryCatch_4222_, v_inst_4223_, v_inst_4224_, v_stream_4225_, v_maximumSize_4226_, v_size_4233_, v___x_4238_);
return v___x_4239_;
}
else
{
lean_object* v___f_4240_; lean_object* v___f_4241_; lean_object* v___f_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; 
lean_inc(v_val_4234_);
lean_inc_ref(v_stream_4225_);
lean_inc(v_inst_4223_);
lean_inc(v_throw_4221_);
lean_inc_n(v_toBind_4220_, 2);
v___f_4240_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__0), 16, 15);
lean_closure_set(v___f_4240_, 0, v_data_4231_);
lean_closure_set(v___f_4240_, 1, v_pieces_4213_);
lean_closure_set(v___f_4240_, 2, v_toFunctor_4216_);
lean_closure_set(v___f_4240_, 3, v_toPure_4215_);
lean_closure_set(v___f_4240_, 4, v_toSeq_4217_);
lean_closure_set(v___f_4240_, 5, v_toSeqLeft_4218_);
lean_closure_set(v___f_4240_, 6, v_toSeqRight_4219_);
lean_closure_set(v___f_4240_, 7, v_toBind_4220_);
lean_closure_set(v___f_4240_, 8, v_throw_4221_);
lean_closure_set(v___f_4240_, 9, v_tryCatch_4222_);
lean_closure_set(v___f_4240_, 10, v_inst_4223_);
lean_closure_set(v___f_4240_, 11, v_inst_4224_);
lean_closure_set(v___f_4240_, 12, v_stream_4225_);
lean_closure_set(v___f_4240_, 13, v_maximumSize_4226_);
lean_closure_set(v___f_4240_, 14, v_size_4233_);
v___f_4241_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4241_, 0, v___f_4240_);
v___f_4242_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_4242_, 0, v_val_4234_);
lean_closure_set(v___f_4242_, 1, v_throw_4221_);
lean_closure_set(v___f_4242_, 2, v_toBind_4220_);
lean_closure_set(v___f_4242_, 3, v___f_4241_);
v___x_4243_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_close___boxed), 2, 1);
lean_closure_set(v___x_4243_, 0, v_stream_4225_);
v___x_4244_ = lean_apply_2(v_inst_4223_, lean_box(0), v___x_4243_);
v___x_4245_ = lean_apply_4(v_toBind_4220_, lean_box(0), lean_box(0), v___x_4244_, v___f_4242_);
return v___x_4245_;
}
}
else
{
lean_object* v___x_4246_; lean_object* v___x_4247_; 
v___x_4246_ = lean_box(0);
v___x_4247_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__0(v_data_4231_, v_pieces_4213_, v_toFunctor_4216_, v_toPure_4215_, v_toSeq_4217_, v_toSeqLeft_4218_, v_toSeqRight_4219_, v_toBind_4220_, v_throw_4221_, v_tryCatch_4222_, v_inst_4223_, v_inst_4224_, v_stream_4225_, v_maximumSize_4226_, v_size_4233_, v___x_4246_);
return v___x_4247_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3___boxed(lean_object* v_pieces_4248_, lean_object* v_size_4249_, lean_object* v_toPure_4250_, lean_object* v_toFunctor_4251_, lean_object* v_toSeq_4252_, lean_object* v_toSeqLeft_4253_, lean_object* v_toSeqRight_4254_, lean_object* v_toBind_4255_, lean_object* v_throw_4256_, lean_object* v_tryCatch_4257_, lean_object* v_inst_4258_, lean_object* v_inst_4259_, lean_object* v_stream_4260_, lean_object* v_maximumSize_4261_, lean_object* v_____do__lift_4262_){
_start:
{
lean_object* v_res_4263_; 
v_res_4263_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3(v_pieces_4248_, v_size_4249_, v_toPure_4250_, v_toFunctor_4251_, v_toSeq_4252_, v_toSeqLeft_4253_, v_toSeqRight_4254_, v_toBind_4255_, v_throw_4256_, v_tryCatch_4257_, v_inst_4258_, v_inst_4259_, v_stream_4260_, v_maximumSize_4261_, v_____do__lift_4262_);
lean_dec(v_size_4249_);
return v_res_4263_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(lean_object* v_toFunctor_4264_, lean_object* v_toPure_4265_, lean_object* v_toSeq_4266_, lean_object* v_toSeqLeft_4267_, lean_object* v_toSeqRight_4268_, lean_object* v_toBind_4269_, lean_object* v_throw_4270_, lean_object* v_tryCatch_4271_, lean_object* v_inst_4272_, lean_object* v_inst_4273_, lean_object* v_stream_4274_, lean_object* v_maximumSize_4275_, lean_object* v_pieces_4276_, lean_object* v_size_4277_){
_start:
{
lean_object* v___x_4278_; lean_object* v___f_4279_; lean_object* v___x_4280_; 
lean_inc(v_inst_4273_);
lean_inc_ref(v_stream_4274_);
v___x_4278_ = lean_apply_1(v_inst_4273_, v_stream_4274_);
lean_inc(v_toBind_4269_);
v___f_4279_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__3___boxed), 15, 14);
lean_closure_set(v___f_4279_, 0, v_pieces_4276_);
lean_closure_set(v___f_4279_, 1, v_size_4277_);
lean_closure_set(v___f_4279_, 2, v_toPure_4265_);
lean_closure_set(v___f_4279_, 3, v_toFunctor_4264_);
lean_closure_set(v___f_4279_, 4, v_toSeq_4266_);
lean_closure_set(v___f_4279_, 5, v_toSeqLeft_4267_);
lean_closure_set(v___f_4279_, 6, v_toSeqRight_4268_);
lean_closure_set(v___f_4279_, 7, v_toBind_4269_);
lean_closure_set(v___f_4279_, 8, v_throw_4270_);
lean_closure_set(v___f_4279_, 9, v_tryCatch_4271_);
lean_closure_set(v___f_4279_, 10, v_inst_4272_);
lean_closure_set(v___f_4279_, 11, v_inst_4273_);
lean_closure_set(v___f_4279_, 12, v_stream_4274_);
lean_closure_set(v___f_4279_, 13, v_maximumSize_4275_);
v___x_4280_ = lean_apply_4(v_toBind_4269_, lean_box(0), lean_box(0), v___x_4278_, v___f_4279_);
return v___x_4280_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg___lam__0(lean_object* v_data_4281_, lean_object* v_pieces_4282_, lean_object* v_toFunctor_4283_, lean_object* v_toPure_4284_, lean_object* v_toSeq_4285_, lean_object* v_toSeqLeft_4286_, lean_object* v_toSeqRight_4287_, lean_object* v_toBind_4288_, lean_object* v_throw_4289_, lean_object* v_tryCatch_4290_, lean_object* v_inst_4291_, lean_object* v_inst_4292_, lean_object* v_stream_4293_, lean_object* v_maximumSize_4294_, lean_object* v_size_4295_, lean_object* v_____r_4296_){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; 
v___x_4297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4297_, 0, v_data_4281_);
lean_ctor_set(v___x_4297_, 1, v_pieces_4282_);
v___x_4298_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(v_toFunctor_4283_, v_toPure_4284_, v_toSeq_4285_, v_toSeqLeft_4286_, v_toSeqRight_4287_, v_toBind_4288_, v_throw_4289_, v_tryCatch_4290_, v_inst_4291_, v_inst_4292_, v_stream_4293_, v_maximumSize_4294_, v___x_4297_, v_size_4295_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat(lean_object* v_m_4299_, lean_object* v_toFunctor_4300_, lean_object* v_toPure_4301_, lean_object* v_toSeq_4302_, lean_object* v_toSeqLeft_4303_, lean_object* v_toSeqRight_4304_, lean_object* v_toBind_4305_, lean_object* v_throw_4306_, lean_object* v_tryCatch_4307_, lean_object* v_inst_4308_, lean_object* v_inst_4309_, lean_object* v_stream_4310_, lean_object* v_maximumSize_4311_, lean_object* v_pieces_4312_, lean_object* v_size_4313_){
_start:
{
lean_object* v___x_4314_; 
v___x_4314_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(v_toFunctor_4300_, v_toPure_4301_, v_toSeq_4302_, v_toSeqLeft_4303_, v_toSeqRight_4304_, v_toBind_4305_, v_throw_4306_, v_tryCatch_4307_, v_inst_4308_, v_inst_4309_, v_stream_4310_, v_maximumSize_4311_, v_pieces_4312_, v_size_4313_);
return v___x_4314_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop(lean_object* v_m_4315_, lean_object* v_inst_4316_, lean_object* v_inst_4317_, lean_object* v_inst_4318_, lean_object* v_inst_4319_, lean_object* v_stream_4320_, lean_object* v_maximumSize_4321_, lean_object* v_pieces_4322_, lean_object* v_size_4323_){
_start:
{
lean_object* v___f_4324_; lean_object* v___f_4325_; lean_object* v___f_4326_; lean_object* v___f_4327_; lean_object* v___f_4328_; lean_object* v___f_4329_; lean_object* v___f_4330_; lean_object* v___f_4331_; lean_object* v___f_4332_; lean_object* v___x_4333_; 
v___f_4324_ = lean_ctor_get(v_inst_4316_, 0);
lean_inc_ref(v___f_4324_);
v___f_4325_ = lean_ctor_get(v_inst_4316_, 1);
lean_inc(v___f_4325_);
lean_dec_ref(v_inst_4316_);
v___f_4326_ = lean_ctor_get(v___f_4324_, 0);
lean_inc_ref(v___f_4326_);
v___f_4327_ = lean_ctor_get(v___f_4324_, 1);
lean_inc(v___f_4327_);
v___f_4328_ = lean_ctor_get(v___f_4324_, 2);
lean_inc(v___f_4328_);
v___f_4329_ = lean_ctor_get(v___f_4324_, 3);
lean_inc(v___f_4329_);
v___f_4330_ = lean_ctor_get(v___f_4324_, 4);
lean_inc(v___f_4330_);
lean_dec_ref(v___f_4324_);
v___f_4331_ = lean_ctor_get(v_inst_4317_, 0);
lean_inc(v___f_4331_);
v___f_4332_ = lean_ctor_get(v_inst_4317_, 1);
lean_inc(v___f_4332_);
lean_dec_ref(v_inst_4317_);
v___x_4333_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(v___f_4326_, v___f_4327_, v___f_4328_, v___f_4329_, v___f_4330_, v___f_4325_, v___f_4331_, v___f_4332_, v_inst_4318_, v_inst_4319_, v_stream_4320_, v_maximumSize_4321_, v_pieces_4322_, v_size_4323_);
return v___x_4333_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll___redArg___lam__0(lean_object* v_inst_4334_, lean_object* v___f_4335_, lean_object* v___f_4336_, lean_object* v_result_4337_){
_start:
{
lean_object* v___x_4338_; 
v___x_4338_ = lean_apply_1(v_inst_4334_, v_result_4337_);
if (lean_obj_tag(v___x_4338_) == 0)
{
lean_object* v_a_4339_; lean_object* v___x_4341_; uint8_t v_isShared_4342_; uint8_t v_isSharedCheck_4347_; 
lean_dec(v___f_4336_);
v_a_4339_ = lean_ctor_get(v___x_4338_, 0);
v_isSharedCheck_4347_ = !lean_is_exclusive(v___x_4338_);
if (v_isSharedCheck_4347_ == 0)
{
v___x_4341_ = v___x_4338_;
v_isShared_4342_ = v_isSharedCheck_4347_;
goto v_resetjp_4340_;
}
else
{
lean_inc(v_a_4339_);
lean_dec(v___x_4338_);
v___x_4341_ = lean_box(0);
v_isShared_4342_ = v_isSharedCheck_4347_;
goto v_resetjp_4340_;
}
v_resetjp_4340_:
{
lean_object* v___x_4344_; 
if (v_isShared_4342_ == 0)
{
lean_ctor_set_tag(v___x_4341_, 18);
v___x_4344_ = v___x_4341_;
goto v_reusejp_4343_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v_a_4339_);
v___x_4344_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4343_;
}
v_reusejp_4343_:
{
lean_object* v___x_4345_; 
v___x_4345_ = lean_apply_2(v___f_4335_, lean_box(0), v___x_4344_);
return v___x_4345_;
}
}
}
else
{
lean_object* v_a_4348_; lean_object* v___x_4349_; 
lean_dec(v___f_4335_);
v_a_4348_ = lean_ctor_get(v___x_4338_, 0);
lean_inc(v_a_4348_);
lean_dec_ref_known(v___x_4338_, 1);
v___x_4349_ = lean_apply_2(v___f_4336_, lean_box(0), v_a_4348_);
return v___x_4349_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll___redArg(lean_object* v_inst_4350_, lean_object* v_inst_4351_, lean_object* v_inst_4352_, lean_object* v_inst_4353_, lean_object* v_inst_4354_, lean_object* v_stream_4355_, lean_object* v_maximumSize_4356_){
_start:
{
lean_object* v_toApplicative_4357_; lean_object* v_toBind_4358_; lean_object* v___f_4359_; lean_object* v___f_4360_; lean_object* v___f_4361_; lean_object* v___f_4362_; lean_object* v___f_4363_; lean_object* v___f_4364_; lean_object* v___f_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___f_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; 
v_toApplicative_4357_ = lean_ctor_get(v_inst_4351_, 0);
lean_inc_ref(v_toApplicative_4357_);
v_toBind_4358_ = lean_ctor_get(v_inst_4351_, 1);
lean_inc_n(v_toBind_4358_, 2);
lean_dec_ref(v_inst_4351_);
v___f_4359_ = lean_ctor_get(v_toApplicative_4357_, 0);
lean_inc_ref(v___f_4359_);
v___f_4360_ = lean_ctor_get(v_toApplicative_4357_, 1);
lean_inc_n(v___f_4360_, 2);
v___f_4361_ = lean_ctor_get(v_toApplicative_4357_, 2);
lean_inc(v___f_4361_);
v___f_4362_ = lean_ctor_get(v_toApplicative_4357_, 3);
lean_inc(v___f_4362_);
v___f_4363_ = lean_ctor_get(v_toApplicative_4357_, 4);
lean_inc(v___f_4363_);
lean_dec_ref(v_toApplicative_4357_);
v___f_4364_ = lean_ctor_get(v_inst_4352_, 0);
lean_inc_n(v___f_4364_, 2);
v___f_4365_ = lean_ctor_get(v_inst_4352_, 1);
lean_inc(v___f_4365_);
lean_dec_ref(v_inst_4352_);
v___x_4366_ = lean_box(0);
v___x_4367_ = lean_unsigned_to_nat(0u);
v___f_4368_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_readAll___redArg___lam__0), 4, 3);
lean_closure_set(v___f_4368_, 0, v_inst_4350_);
lean_closure_set(v___f_4368_, 1, v___f_4364_);
lean_closure_set(v___f_4368_, 2, v___f_4360_);
v___x_4369_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_readAll_loop___flat___redArg(v___f_4359_, v___f_4360_, v___f_4361_, v___f_4362_, v___f_4363_, v_toBind_4358_, v___f_4364_, v___f_4365_, v_inst_4353_, v_inst_4354_, v_stream_4355_, v_maximumSize_4356_, v___x_4366_, v___x_4367_);
v___x_4370_ = lean_apply_4(v_toBind_4358_, lean_box(0), lean_box(0), v___x_4369_, v___f_4368_);
return v___x_4370_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_readAll(lean_object* v_00_u03b1_4371_, lean_object* v_m_4372_, lean_object* v_inst_4373_, lean_object* v_inst_4374_, lean_object* v_inst_4375_, lean_object* v_inst_4376_, lean_object* v_inst_4377_, lean_object* v_stream_4378_, lean_object* v_maximumSize_4379_){
_start:
{
lean_object* v___x_4380_; 
v___x_4380_ = l_Std_Http_Body_Stream_readAll___redArg(v_inst_4373_, v_inst_4374_, v_inst_4375_, v_inst_4376_, v_inst_4377_, v_stream_4378_, v_maximumSize_4379_);
return v___x_4380_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__0(lean_object* v_toPure_4381_, lean_object* v_____r_4382_){
_start:
{
lean_object* v___x_4383_; lean_object* v___x_4384_; 
v___x_4383_ = lean_box(0);
v___x_4384_ = lean_apply_2(v_toPure_4381_, lean_box(0), v___x_4383_);
return v___x_4384_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1(lean_object* v_toPure_4385_, uint64_t v_consumed_4386_, lean_object* v_drainLimit_4387_, lean_object* v_toFunctor_4388_, lean_object* v_toSeq_4389_, lean_object* v_toSeqLeft_4390_, lean_object* v_toSeqRight_4391_, lean_object* v_toBind_4392_, lean_object* v_inst_4393_, lean_object* v_stream_4394_, lean_object* v_closeStream_4395_, lean_object* v___f_4396_, lean_object* v_____do__lift_4397_){
_start:
{
if (lean_obj_tag(v_____do__lift_4397_) == 0)
{
lean_object* v___x_4398_; lean_object* v___x_4399_; 
lean_dec(v___f_4396_);
lean_dec(v_closeStream_4395_);
lean_dec_ref(v_stream_4394_);
lean_dec(v_inst_4393_);
lean_dec(v_toBind_4392_);
lean_dec(v_toSeqRight_4391_);
lean_dec(v_toSeqLeft_4390_);
lean_dec(v_toSeq_4389_);
lean_dec_ref(v_toFunctor_4388_);
lean_dec(v_drainLimit_4387_);
v___x_4398_ = lean_box(0);
v___x_4399_ = lean_apply_2(v_toPure_4385_, lean_box(0), v___x_4398_);
return v___x_4399_;
}
else
{
lean_object* v_val_4400_; lean_object* v_data_4401_; lean_object* v___x_4402_; uint64_t v___x_4403_; uint64_t v_consumed_4404_; 
v_val_4400_ = lean_ctor_get(v_____do__lift_4397_, 0);
v_data_4401_ = lean_ctor_get(v_val_4400_, 0);
v___x_4402_ = lean_byte_array_size(v_data_4401_);
v___x_4403_ = lean_uint64_of_nat(v___x_4402_);
v_consumed_4404_ = lean_uint64_add(v_consumed_4386_, v___x_4403_);
if (lean_obj_tag(v_drainLimit_4387_) == 1)
{
lean_object* v_val_4405_; uint64_t v___x_4406_; uint8_t v___x_4407_; 
v_val_4405_ = lean_ctor_get(v_drainLimit_4387_, 0);
v___x_4406_ = lean_unbox_uint64(v_val_4405_);
v___x_4407_ = lean_uint64_dec_lt(v___x_4406_, v_consumed_4404_);
if (v___x_4407_ == 0)
{
lean_object* v___x_4408_; 
lean_dec(v___f_4396_);
v___x_4408_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v_toFunctor_4388_, v_toPure_4385_, v_toSeq_4389_, v_toSeqLeft_4390_, v_toSeqRight_4391_, v_toBind_4392_, v_inst_4393_, v_stream_4394_, v_drainLimit_4387_, v_closeStream_4395_, v_consumed_4404_);
return v___x_4408_;
}
else
{
lean_object* v___x_4409_; 
lean_dec_ref_known(v_drainLimit_4387_, 1);
lean_dec_ref(v_stream_4394_);
lean_dec(v_inst_4393_);
lean_dec(v_toSeqRight_4391_);
lean_dec(v_toSeqLeft_4390_);
lean_dec(v_toSeq_4389_);
lean_dec_ref(v_toFunctor_4388_);
lean_dec(v_toPure_4385_);
v___x_4409_ = lean_apply_4(v_toBind_4392_, lean_box(0), lean_box(0), v_closeStream_4395_, v___f_4396_);
return v___x_4409_;
}
}
else
{
lean_object* v___x_4410_; 
lean_dec(v___f_4396_);
v___x_4410_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v_toFunctor_4388_, v_toPure_4385_, v_toSeq_4389_, v_toSeqLeft_4390_, v_toSeqRight_4391_, v_toBind_4392_, v_inst_4393_, v_stream_4394_, v_drainLimit_4387_, v_closeStream_4395_, v_consumed_4404_);
return v___x_4410_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1___boxed(lean_object* v_toPure_4411_, lean_object* v_consumed_4412_, lean_object* v_drainLimit_4413_, lean_object* v_toFunctor_4414_, lean_object* v_toSeq_4415_, lean_object* v_toSeqLeft_4416_, lean_object* v_toSeqRight_4417_, lean_object* v_toBind_4418_, lean_object* v_inst_4419_, lean_object* v_stream_4420_, lean_object* v_closeStream_4421_, lean_object* v___f_4422_, lean_object* v_____do__lift_4423_){
_start:
{
uint64_t v_consumed_boxed_4424_; lean_object* v_res_4425_; 
v_consumed_boxed_4424_ = lean_unbox_uint64(v_consumed_4412_);
lean_dec_ref(v_consumed_4412_);
v_res_4425_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1(v_toPure_4411_, v_consumed_boxed_4424_, v_drainLimit_4413_, v_toFunctor_4414_, v_toSeq_4415_, v_toSeqLeft_4416_, v_toSeqRight_4417_, v_toBind_4418_, v_inst_4419_, v_stream_4420_, v_closeStream_4421_, v___f_4422_, v_____do__lift_4423_);
lean_dec(v_____do__lift_4423_);
return v_res_4425_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(lean_object* v_toFunctor_4426_, lean_object* v_toPure_4427_, lean_object* v_toSeq_4428_, lean_object* v_toSeqLeft_4429_, lean_object* v_toSeqRight_4430_, lean_object* v_toBind_4431_, lean_object* v_inst_4432_, lean_object* v_stream_4433_, lean_object* v_drainLimit_4434_, lean_object* v_closeStream_4435_, uint64_t v_consumed_4436_){
_start:
{
lean_object* v___x_4437_; lean_object* v___f_4438_; lean_object* v___x_4439_; lean_object* v___f_4440_; lean_object* v___x_4441_; 
lean_inc(v_inst_4432_);
lean_inc_ref(v_stream_4433_);
v___x_4437_ = lean_apply_1(v_inst_4432_, v_stream_4433_);
lean_inc(v_toPure_4427_);
v___f_4438_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4438_, 0, v_toPure_4427_);
v___x_4439_ = lean_box_uint64(v_consumed_4436_);
lean_inc(v_toBind_4431_);
v___f_4440_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___lam__1___boxed), 13, 12);
lean_closure_set(v___f_4440_, 0, v_toPure_4427_);
lean_closure_set(v___f_4440_, 1, v___x_4439_);
lean_closure_set(v___f_4440_, 2, v_drainLimit_4434_);
lean_closure_set(v___f_4440_, 3, v_toFunctor_4426_);
lean_closure_set(v___f_4440_, 4, v_toSeq_4428_);
lean_closure_set(v___f_4440_, 5, v_toSeqLeft_4429_);
lean_closure_set(v___f_4440_, 6, v_toSeqRight_4430_);
lean_closure_set(v___f_4440_, 7, v_toBind_4431_);
lean_closure_set(v___f_4440_, 8, v_inst_4432_);
lean_closure_set(v___f_4440_, 9, v_stream_4433_);
lean_closure_set(v___f_4440_, 10, v_closeStream_4435_);
lean_closure_set(v___f_4440_, 11, v___f_4438_);
v___x_4441_ = lean_apply_4(v_toBind_4431_, lean_box(0), lean_box(0), v___x_4437_, v___f_4440_);
return v___x_4441_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg___boxed(lean_object* v_toFunctor_4442_, lean_object* v_toPure_4443_, lean_object* v_toSeq_4444_, lean_object* v_toSeqLeft_4445_, lean_object* v_toSeqRight_4446_, lean_object* v_toBind_4447_, lean_object* v_inst_4448_, lean_object* v_stream_4449_, lean_object* v_drainLimit_4450_, lean_object* v_closeStream_4451_, lean_object* v_consumed_4452_){
_start:
{
uint64_t v_consumed_boxed_4453_; lean_object* v_res_4454_; 
v_consumed_boxed_4453_ = lean_unbox_uint64(v_consumed_4452_);
lean_dec_ref(v_consumed_4452_);
v_res_4454_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v_toFunctor_4442_, v_toPure_4443_, v_toSeq_4444_, v_toSeqLeft_4445_, v_toSeqRight_4446_, v_toBind_4447_, v_inst_4448_, v_stream_4449_, v_drainLimit_4450_, v_closeStream_4451_, v_consumed_boxed_4453_);
return v_res_4454_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat(lean_object* v_m_4455_, lean_object* v_toFunctor_4456_, lean_object* v_toPure_4457_, lean_object* v_toSeq_4458_, lean_object* v_toSeqLeft_4459_, lean_object* v_toSeqRight_4460_, lean_object* v_toBind_4461_, lean_object* v_inst_4462_, lean_object* v_stream_4463_, lean_object* v_drainLimit_4464_, lean_object* v_closeStream_4465_, uint64_t v_consumed_4466_){
_start:
{
lean_object* v___x_4467_; 
v___x_4467_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v_toFunctor_4456_, v_toPure_4457_, v_toSeq_4458_, v_toSeqLeft_4459_, v_toSeqRight_4460_, v_toBind_4461_, v_inst_4462_, v_stream_4463_, v_drainLimit_4464_, v_closeStream_4465_, v_consumed_4466_);
return v___x_4467_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___boxed(lean_object* v_m_4468_, lean_object* v_toFunctor_4469_, lean_object* v_toPure_4470_, lean_object* v_toSeq_4471_, lean_object* v_toSeqLeft_4472_, lean_object* v_toSeqRight_4473_, lean_object* v_toBind_4474_, lean_object* v_inst_4475_, lean_object* v_stream_4476_, lean_object* v_drainLimit_4477_, lean_object* v_closeStream_4478_, lean_object* v_consumed_4479_){
_start:
{
uint64_t v_consumed_boxed_4480_; lean_object* v_res_4481_; 
v_consumed_boxed_4480_ = lean_unbox_uint64(v_consumed_4479_);
lean_dec_ref(v_consumed_4479_);
v_res_4481_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat(v_m_4468_, v_toFunctor_4469_, v_toPure_4470_, v_toSeq_4471_, v_toSeqLeft_4472_, v_toSeqRight_4473_, v_toBind_4474_, v_inst_4475_, v_stream_4476_, v_drainLimit_4477_, v_closeStream_4478_, v_consumed_boxed_4480_);
return v_res_4481_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop(lean_object* v_m_4482_, lean_object* v_inst_4483_, lean_object* v_inst_4484_, lean_object* v_stream_4485_, lean_object* v_drainLimit_4486_, lean_object* v_closeStream_4487_, uint64_t v_consumed_4488_){
_start:
{
lean_object* v___f_4489_; lean_object* v___f_4490_; lean_object* v___f_4491_; lean_object* v___f_4492_; lean_object* v___f_4493_; lean_object* v___f_4494_; lean_object* v___f_4495_; lean_object* v___x_4496_; 
v___f_4489_ = lean_ctor_get(v_inst_4483_, 0);
lean_inc_ref(v___f_4489_);
v___f_4490_ = lean_ctor_get(v_inst_4483_, 1);
lean_inc(v___f_4490_);
lean_dec_ref(v_inst_4483_);
v___f_4491_ = lean_ctor_get(v___f_4489_, 0);
lean_inc_ref(v___f_4491_);
v___f_4492_ = lean_ctor_get(v___f_4489_, 1);
lean_inc(v___f_4492_);
v___f_4493_ = lean_ctor_get(v___f_4489_, 2);
lean_inc(v___f_4493_);
v___f_4494_ = lean_ctor_get(v___f_4489_, 3);
lean_inc(v___f_4494_);
v___f_4495_ = lean_ctor_get(v___f_4489_, 4);
lean_inc(v___f_4495_);
lean_dec_ref(v___f_4489_);
v___x_4496_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v___f_4491_, v___f_4492_, v___f_4493_, v___f_4494_, v___f_4495_, v___f_4490_, v_inst_4484_, v_stream_4485_, v_drainLimit_4486_, v_closeStream_4487_, v_consumed_4488_);
return v___x_4496_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___boxed(lean_object* v_m_4497_, lean_object* v_inst_4498_, lean_object* v_inst_4499_, lean_object* v_stream_4500_, lean_object* v_drainLimit_4501_, lean_object* v_closeStream_4502_, lean_object* v_consumed_4503_){
_start:
{
uint64_t v_consumed_boxed_4504_; lean_object* v_res_4505_; 
v_consumed_boxed_4504_ = lean_unbox_uint64(v_consumed_4503_);
lean_dec_ref(v_consumed_4503_);
v_res_4505_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop(v_m_4497_, v_inst_4498_, v_inst_4499_, v_stream_4500_, v_drainLimit_4501_, v_closeStream_4502_, v_consumed_boxed_4504_);
return v_res_4505_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_drain___redArg(lean_object* v_inst_4506_, lean_object* v_inst_4507_, lean_object* v_stream_4508_, lean_object* v_drainLimit_4509_, lean_object* v_closeStream_4510_){
_start:
{
lean_object* v___f_4511_; lean_object* v___f_4512_; lean_object* v___f_4513_; lean_object* v___f_4514_; lean_object* v___f_4515_; lean_object* v___f_4516_; lean_object* v___f_4517_; uint64_t v___x_4518_; lean_object* v___x_4519_; 
v___f_4511_ = lean_ctor_get(v_inst_4506_, 0);
lean_inc_ref(v___f_4511_);
v___f_4512_ = lean_ctor_get(v_inst_4506_, 1);
lean_inc(v___f_4512_);
lean_dec_ref(v_inst_4506_);
v___f_4513_ = lean_ctor_get(v___f_4511_, 0);
lean_inc_ref(v___f_4513_);
v___f_4514_ = lean_ctor_get(v___f_4511_, 1);
lean_inc(v___f_4514_);
v___f_4515_ = lean_ctor_get(v___f_4511_, 2);
lean_inc(v___f_4515_);
v___f_4516_ = lean_ctor_get(v___f_4511_, 3);
lean_inc(v___f_4516_);
v___f_4517_ = lean_ctor_get(v___f_4511_, 4);
lean_inc(v___f_4517_);
lean_dec_ref(v___f_4511_);
v___x_4518_ = 0ULL;
v___x_4519_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_drain_loop___flat___redArg(v___f_4513_, v___f_4514_, v___f_4515_, v___f_4516_, v___f_4517_, v___f_4512_, v_inst_4507_, v_stream_4508_, v_drainLimit_4509_, v_closeStream_4510_, v___x_4518_);
return v___x_4519_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_drain(lean_object* v_m_4520_, lean_object* v_inst_4521_, lean_object* v_inst_4522_, lean_object* v_stream_4523_, lean_object* v_drainLimit_4524_, lean_object* v_closeStream_4525_){
_start:
{
lean_object* v___x_4526_; 
v___x_4526_ = l_Std_Http_Body_Stream_drain___redArg(v_inst_4521_, v_inst_4522_, v_stream_4523_, v_drainLimit_4524_, v_closeStream_4525_);
return v___x_4526_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0(lean_object* v_chunk_4532_, uint8_t v_incomplete_4533_, lean_object* v___y_4534_){
_start:
{
lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v_ended_4538_; 
v___x_4536_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__0(v___y_4534_);
v___x_4537_ = lean_st_ref_get(v___y_4534_);
v_ended_4538_ = lean_ctor_get(v___x_4537_, 4);
lean_inc(v_ended_4538_);
if (lean_obj_tag(v_ended_4538_) == 0)
{
lean_object* v_pendingProducer_4539_; lean_object* v_pendingConsumer_4540_; lean_object* v_interestWaiter_4541_; lean_object* v_closedWaiter_4542_; lean_object* v_knownSize_4543_; lean_object* v_pendingIncomplete_4544_; uint8_t v_closeAfterProducer_4545_; lean_object* v___x_4547_; uint8_t v_isShared_4548_; uint8_t v_isSharedCheck_4564_; 
v_pendingProducer_4539_ = lean_ctor_get(v___x_4537_, 0);
v_pendingConsumer_4540_ = lean_ctor_get(v___x_4537_, 1);
v_interestWaiter_4541_ = lean_ctor_get(v___x_4537_, 2);
v_closedWaiter_4542_ = lean_ctor_get(v___x_4537_, 3);
v_knownSize_4543_ = lean_ctor_get(v___x_4537_, 5);
v_pendingIncomplete_4544_ = lean_ctor_get(v___x_4537_, 6);
v_closeAfterProducer_4545_ = lean_ctor_get_uint8(v___x_4537_, sizeof(void*)*7);
v_isSharedCheck_4564_ = !lean_is_exclusive(v___x_4537_);
if (v_isSharedCheck_4564_ == 0)
{
lean_object* v_unused_4565_; 
v_unused_4565_ = lean_ctor_get(v___x_4537_, 4);
lean_dec(v_unused_4565_);
v___x_4547_ = v___x_4537_;
v_isShared_4548_ = v_isSharedCheck_4564_;
goto v_resetjp_4546_;
}
else
{
lean_inc(v_pendingIncomplete_4544_);
lean_inc(v_knownSize_4543_);
lean_inc(v_closedWaiter_4542_);
lean_inc(v_interestWaiter_4541_);
lean_inc(v_pendingConsumer_4540_);
lean_inc(v_pendingProducer_4539_);
lean_dec(v___x_4537_);
v___x_4547_ = lean_box(0);
v_isShared_4548_ = v_isSharedCheck_4564_;
goto v_resetjp_4546_;
}
v_resetjp_4546_:
{
lean_object* v___x_4549_; 
v___x_4549_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_push(v_pendingIncomplete_4544_, v_chunk_4532_);
if (v_incomplete_4533_ == 0)
{
lean_object* v___x_4550_; lean_object* v___x_4552_; 
v___x_4550_ = lean_box(0);
if (v_isShared_4548_ == 0)
{
lean_ctor_set(v___x_4547_, 6, v___x_4550_);
v___x_4552_ = v___x_4547_;
goto v_reusejp_4551_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v_pendingProducer_4539_);
lean_ctor_set(v_reuseFailAlloc_4557_, 1, v_pendingConsumer_4540_);
lean_ctor_set(v_reuseFailAlloc_4557_, 2, v_interestWaiter_4541_);
lean_ctor_set(v_reuseFailAlloc_4557_, 3, v_closedWaiter_4542_);
lean_ctor_set(v_reuseFailAlloc_4557_, 4, v_ended_4538_);
lean_ctor_set(v_reuseFailAlloc_4557_, 5, v_knownSize_4543_);
lean_ctor_set(v_reuseFailAlloc_4557_, 6, v___x_4550_);
lean_ctor_set_uint8(v_reuseFailAlloc_4557_, sizeof(void*)*7, v_closeAfterProducer_4545_);
v___x_4552_ = v_reuseFailAlloc_4557_;
goto v_reusejp_4551_;
}
v_reusejp_4551_:
{
lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; 
v___x_4553_ = lean_st_ref_swap(v___y_4534_, v___x_4552_);
lean_dec(v___x_4553_);
v___x_4554_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Incomplete_toChunk(v___x_4549_);
v___x_4555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4555_, 0, v___x_4554_);
v___x_4556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4556_, 0, v___x_4555_);
return v___x_4556_;
}
}
else
{
lean_object* v___x_4558_; lean_object* v___x_4560_; 
v___x_4558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4558_, 0, v___x_4549_);
if (v_isShared_4548_ == 0)
{
lean_ctor_set(v___x_4547_, 6, v___x_4558_);
v___x_4560_ = v___x_4547_;
goto v_reusejp_4559_;
}
else
{
lean_object* v_reuseFailAlloc_4563_; 
v_reuseFailAlloc_4563_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4563_, 0, v_pendingProducer_4539_);
lean_ctor_set(v_reuseFailAlloc_4563_, 1, v_pendingConsumer_4540_);
lean_ctor_set(v_reuseFailAlloc_4563_, 2, v_interestWaiter_4541_);
lean_ctor_set(v_reuseFailAlloc_4563_, 3, v_closedWaiter_4542_);
lean_ctor_set(v_reuseFailAlloc_4563_, 4, v_ended_4538_);
lean_ctor_set(v_reuseFailAlloc_4563_, 5, v_knownSize_4543_);
lean_ctor_set(v_reuseFailAlloc_4563_, 6, v___x_4558_);
lean_ctor_set_uint8(v_reuseFailAlloc_4563_, sizeof(void*)*7, v_closeAfterProducer_4545_);
v___x_4560_ = v_reuseFailAlloc_4563_;
goto v_reusejp_4559_;
}
v_reusejp_4559_:
{
lean_object* v___x_4561_; lean_object* v___x_4562_; 
v___x_4561_ = lean_st_ref_swap(v___y_4534_, v___x_4560_);
lean_dec(v___x_4561_);
v___x_4562_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___redArg___lam__0___closed__0));
return v___x_4562_;
}
}
}
}
else
{
lean_object* v___x_4566_; 
lean_dec_ref_known(v_ended_4538_, 1);
lean_dec(v___x_4537_);
lean_dec_ref(v_chunk_4532_);
v___x_4566_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___closed__2));
return v___x_4566_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___boxed(lean_object* v_chunk_4567_, lean_object* v_incomplete_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_){
_start:
{
uint8_t v_incomplete_boxed_4571_; lean_object* v_res_4572_; 
v_incomplete_boxed_4571_ = lean_unbox(v_incomplete_4568_);
v_res_4572_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0(v_chunk_4567_, v_incomplete_boxed_4571_, v___y_4569_);
lean_dec(v___y_4569_);
return v_res_4572_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(lean_object* v_stream_4573_, lean_object* v_chunk_4574_, uint8_t v_incomplete_4575_){
_start:
{
lean_object* v___x_4577_; lean_object* v___f_4578_; lean_object* v___x_4579_; 
v___x_4577_ = lean_box(v_incomplete_4575_);
v___f_4578_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4578_, 0, v_chunk_4574_);
lean_closure_set(v___f_4578_, 1, v___x_4577_);
v___x_4579_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_recv_x27_spec__3___redArg(v_stream_4573_, v___f_4578_);
return v___x_4579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend___boxed(lean_object* v_stream_4580_, lean_object* v_chunk_4581_, lean_object* v_incomplete_4582_, lean_object* v_a_4583_){
_start:
{
uint8_t v_incomplete_boxed_4584_; lean_object* v_res_4585_; 
v_incomplete_boxed_4584_ = lean_unbox(v_incomplete_4582_);
v_res_4585_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(v_stream_4580_, v_chunk_4581_, v_incomplete_boxed_4584_);
return v_res_4585_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0(lean_object* v_x_4592_){
_start:
{
if (lean_obj_tag(v_x_4592_) == 0)
{
lean_object* v_a_4594_; lean_object* v___x_4596_; uint8_t v_isShared_4597_; uint8_t v_isSharedCheck_4602_; 
v_a_4594_ = lean_ctor_get(v_x_4592_, 0);
v_isSharedCheck_4602_ = !lean_is_exclusive(v_x_4592_);
if (v_isSharedCheck_4602_ == 0)
{
v___x_4596_ = v_x_4592_;
v_isShared_4597_ = v_isSharedCheck_4602_;
goto v_resetjp_4595_;
}
else
{
lean_inc(v_a_4594_);
lean_dec(v_x_4592_);
v___x_4596_ = lean_box(0);
v_isShared_4597_ = v_isSharedCheck_4602_;
goto v_resetjp_4595_;
}
v_resetjp_4595_:
{
lean_object* v___x_4599_; 
if (v_isShared_4597_ == 0)
{
v___x_4599_ = v___x_4596_;
goto v_reusejp_4598_;
}
else
{
lean_object* v_reuseFailAlloc_4601_; 
v_reuseFailAlloc_4601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4601_, 0, v_a_4594_);
v___x_4599_ = v_reuseFailAlloc_4601_;
goto v_reusejp_4598_;
}
v_reusejp_4598_:
{
lean_object* v___x_4600_; 
v___x_4600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4600_, 0, v___x_4599_);
return v___x_4600_;
}
}
}
else
{
lean_object* v___x_4603_; 
lean_dec_ref_known(v_x_4592_, 1);
v___x_4603_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___closed__2));
return v___x_4603_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0___boxed(lean_object* v_x_4604_, lean_object* v___y_4605_){
_start:
{
lean_object* v_res_4606_; 
v_res_4606_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__0(v_x_4604_);
return v_res_4606_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1(lean_object* v_00___4607_){
_start:
{
lean_object* v___x_4609_; 
v___x_4609_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_4609_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1___boxed(lean_object* v_00___4610_, lean_object* v___y_4611_){
_start:
{
lean_object* v_res_4612_; 
v_res_4612_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__1(v_00___4610_);
return v_res_4612_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2(lean_object* v___f_4617_, lean_object* v_x_4618_){
_start:
{
if (lean_obj_tag(v_x_4618_) == 0)
{
lean_object* v_a_4620_; lean_object* v___x_4622_; uint8_t v_isShared_4623_; uint8_t v_isSharedCheck_4628_; 
lean_dec_ref(v___f_4617_);
v_a_4620_ = lean_ctor_get(v_x_4618_, 0);
v_isSharedCheck_4628_ = !lean_is_exclusive(v_x_4618_);
if (v_isSharedCheck_4628_ == 0)
{
v___x_4622_ = v_x_4618_;
v_isShared_4623_ = v_isSharedCheck_4628_;
goto v_resetjp_4621_;
}
else
{
lean_inc(v_a_4620_);
lean_dec(v_x_4618_);
v___x_4622_ = lean_box(0);
v_isShared_4623_ = v_isSharedCheck_4628_;
goto v_resetjp_4621_;
}
v_resetjp_4621_:
{
lean_object* v___x_4625_; 
if (v_isShared_4623_ == 0)
{
v___x_4625_ = v___x_4622_;
goto v_reusejp_4624_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v_a_4620_);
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
else
{
lean_object* v_a_4629_; 
v_a_4629_ = lean_ctor_get(v_x_4618_, 0);
lean_inc(v_a_4629_);
lean_dec_ref_known(v_x_4618_, 1);
if (lean_obj_tag(v_a_4629_) == 1)
{
lean_object* v_val_4632_; uint8_t v___x_4633_; 
v_val_4632_ = lean_ctor_get(v_a_4629_, 0);
lean_inc(v_val_4632_);
lean_dec_ref_known(v_a_4629_, 1);
v___x_4633_ = lean_unbox(v_val_4632_);
lean_dec(v_val_4632_);
if (v___x_4633_ == 1)
{
lean_object* v___x_4634_; lean_object* v___x_4635_; 
v___x_4634_ = lean_box(0);
v___x_4635_ = lean_apply_2(v___f_4617_, v___x_4634_, lean_box(0));
return v___x_4635_;
}
else
{
lean_dec_ref(v___f_4617_);
goto v___jp_4630_;
}
}
else
{
lean_dec(v_a_4629_);
lean_dec_ref(v___f_4617_);
goto v___jp_4630_;
}
v___jp_4630_:
{
lean_object* v___x_4631_; 
v___x_4631_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___closed__1));
return v___x_4631_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2___boxed(lean_object* v___f_4636_, lean_object* v_x_4637_, lean_object* v___y_4638_){
_start:
{
lean_object* v_res_4639_; 
v_res_4639_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__2(v___f_4636_, v_x_4637_);
return v_res_4639_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__3(lean_object* v_a_4640_){
_start:
{
lean_object* v___x_4641_; 
v___x_4641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4641_, 0, v_a_4640_);
return v___x_4641_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4(uint8_t v___x_4642_, lean_object* v_x_4643_){
_start:
{
if (lean_obj_tag(v_x_4643_) == 0)
{
lean_object* v_a_4645_; lean_object* v___x_4647_; uint8_t v_isShared_4648_; uint8_t v_isSharedCheck_4653_; 
v_a_4645_ = lean_ctor_get(v_x_4643_, 0);
v_isSharedCheck_4653_ = !lean_is_exclusive(v_x_4643_);
if (v_isSharedCheck_4653_ == 0)
{
v___x_4647_ = v_x_4643_;
v_isShared_4648_ = v_isSharedCheck_4653_;
goto v_resetjp_4646_;
}
else
{
lean_inc(v_a_4645_);
lean_dec(v_x_4643_);
v___x_4647_ = lean_box(0);
v_isShared_4648_ = v_isSharedCheck_4653_;
goto v_resetjp_4646_;
}
v_resetjp_4646_:
{
lean_object* v___x_4650_; 
if (v_isShared_4648_ == 0)
{
v___x_4650_ = v___x_4647_;
goto v_reusejp_4649_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v_a_4645_);
v___x_4650_ = v_reuseFailAlloc_4652_;
goto v_reusejp_4649_;
}
v_reusejp_4649_:
{
lean_object* v___x_4651_; 
v___x_4651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4651_, 0, v___x_4650_);
return v___x_4651_;
}
}
}
else
{
lean_object* v___x_4655_; uint8_t v_isShared_4656_; uint8_t v_isSharedCheck_4664_; 
v_isSharedCheck_4664_ = !lean_is_exclusive(v_x_4643_);
if (v_isSharedCheck_4664_ == 0)
{
lean_object* v_unused_4665_; 
v_unused_4665_ = lean_ctor_get(v_x_4643_, 0);
lean_dec(v_unused_4665_);
v___x_4655_ = v_x_4643_;
v_isShared_4656_ = v_isSharedCheck_4664_;
goto v_resetjp_4654_;
}
else
{
lean_dec(v_x_4643_);
v___x_4655_ = lean_box(0);
v_isShared_4656_ = v_isSharedCheck_4664_;
goto v_resetjp_4654_;
}
v_resetjp_4654_:
{
lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4660_; 
v___x_4657_ = lean_box(v___x_4642_);
v___x_4658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4658_, 0, v___x_4657_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set(v___x_4655_, 0, v___x_4658_);
v___x_4660_ = v___x_4655_;
goto v_reusejp_4659_;
}
else
{
lean_object* v_reuseFailAlloc_4663_; 
v_reuseFailAlloc_4663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4663_, 0, v___x_4658_);
v___x_4660_ = v_reuseFailAlloc_4663_;
goto v_reusejp_4659_;
}
v_reusejp_4659_:
{
lean_object* v___x_4661_; lean_object* v___x_4662_; 
v___x_4661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4660_);
v___x_4662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4662_, 0, v___x_4661_);
return v___x_4662_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4___boxed(lean_object* v___x_4666_, lean_object* v_x_4667_, lean_object* v___y_4668_){
_start:
{
uint8_t v___x_5433__boxed_4669_; lean_object* v_res_4670_; 
v___x_5433__boxed_4669_ = lean_unbox(v___x_4666_);
v_res_4670_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__4(v___x_5433__boxed_4669_, v_x_4667_);
return v_res_4670_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5(uint8_t v_a_4671_, lean_object* v_x_4672_){
_start:
{
if (lean_obj_tag(v_x_4672_) == 0)
{
lean_object* v_a_4674_; lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4682_; 
v_a_4674_ = lean_ctor_get(v_x_4672_, 0);
v_isSharedCheck_4682_ = !lean_is_exclusive(v_x_4672_);
if (v_isSharedCheck_4682_ == 0)
{
v___x_4676_ = v_x_4672_;
v_isShared_4677_ = v_isSharedCheck_4682_;
goto v_resetjp_4675_;
}
else
{
lean_inc(v_a_4674_);
lean_dec(v_x_4672_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4682_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
lean_object* v___x_4679_; 
if (v_isShared_4677_ == 0)
{
v___x_4679_ = v___x_4676_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v_a_4674_);
v___x_4679_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
lean_object* v___x_4680_; 
v___x_4680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4680_, 0, v___x_4679_);
return v___x_4680_;
}
}
}
else
{
lean_object* v___x_4684_; uint8_t v_isShared_4685_; uint8_t v_isSharedCheck_4693_; 
v_isSharedCheck_4693_ = !lean_is_exclusive(v_x_4672_);
if (v_isSharedCheck_4693_ == 0)
{
lean_object* v_unused_4694_; 
v_unused_4694_ = lean_ctor_get(v_x_4672_, 0);
lean_dec(v_unused_4694_);
v___x_4684_ = v_x_4672_;
v_isShared_4685_ = v_isSharedCheck_4693_;
goto v_resetjp_4683_;
}
else
{
lean_dec(v_x_4672_);
v___x_4684_ = lean_box(0);
v_isShared_4685_ = v_isSharedCheck_4693_;
goto v_resetjp_4683_;
}
v_resetjp_4683_:
{
lean_object* v___x_4686_; lean_object* v___x_4687_; lean_object* v___x_4689_; 
v___x_4686_ = lean_box(v_a_4671_);
v___x_4687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4687_, 0, v___x_4686_);
if (v_isShared_4685_ == 0)
{
lean_ctor_set(v___x_4684_, 0, v___x_4687_);
v___x_4689_ = v___x_4684_;
goto v_reusejp_4688_;
}
else
{
lean_object* v_reuseFailAlloc_4692_; 
v_reuseFailAlloc_4692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4692_, 0, v___x_4687_);
v___x_4689_ = v_reuseFailAlloc_4692_;
goto v_reusejp_4688_;
}
v_reusejp_4688_:
{
lean_object* v___x_4690_; lean_object* v___x_4691_; 
v___x_4690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4690_, 0, v___x_4689_);
v___x_4691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4691_, 0, v___x_4690_);
return v___x_4691_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5___boxed(lean_object* v_a_4695_, lean_object* v_x_4696_, lean_object* v___y_4697_){
_start:
{
uint8_t v_a_5485__boxed_4698_; lean_object* v_res_4699_; 
v_a_5485__boxed_4698_ = lean_unbox(v_a_4695_);
v_res_4699_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5(v_a_5485__boxed_4698_, v_x_4696_);
return v_res_4699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6(lean_object* v_pendingProducer_4700_, lean_object* v_interestWaiter_4701_, lean_object* v_closedWaiter_4702_, lean_object* v_ended_4703_, lean_object* v_knownSize_4704_, lean_object* v_pendingIncomplete_4705_, uint8_t v_closeAfterProducer_4706_, lean_object* v___y_4707_, lean_object* v_chunk_4708_, uint8_t v___x_4709_, lean_object* v___f_4710_, lean_object* v_x_4711_){
_start:
{
if (lean_obj_tag(v_x_4711_) == 0)
{
lean_object* v_a_4713_; lean_object* v___x_4715_; uint8_t v_isShared_4716_; uint8_t v_isSharedCheck_4721_; 
lean_dec_ref(v___f_4710_);
lean_dec(v_pendingIncomplete_4705_);
lean_dec(v_knownSize_4704_);
lean_dec(v_ended_4703_);
lean_dec(v_closedWaiter_4702_);
lean_dec(v_interestWaiter_4701_);
lean_dec(v_pendingProducer_4700_);
v_a_4713_ = lean_ctor_get(v_x_4711_, 0);
v_isSharedCheck_4721_ = !lean_is_exclusive(v_x_4711_);
if (v_isSharedCheck_4721_ == 0)
{
v___x_4715_ = v_x_4711_;
v_isShared_4716_ = v_isSharedCheck_4721_;
goto v_resetjp_4714_;
}
else
{
lean_inc(v_a_4713_);
lean_dec(v_x_4711_);
v___x_4715_ = lean_box(0);
v_isShared_4716_ = v_isSharedCheck_4721_;
goto v_resetjp_4714_;
}
v_resetjp_4714_:
{
lean_object* v___x_4718_; 
if (v_isShared_4716_ == 0)
{
v___x_4718_ = v___x_4715_;
goto v_reusejp_4717_;
}
else
{
lean_object* v_reuseFailAlloc_4720_; 
v_reuseFailAlloc_4720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4720_, 0, v_a_4713_);
v___x_4718_ = v_reuseFailAlloc_4720_;
goto v_reusejp_4717_;
}
v_reusejp_4717_:
{
lean_object* v___x_4719_; 
v___x_4719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4719_, 0, v___x_4718_);
return v___x_4719_;
}
}
}
else
{
lean_object* v_a_4722_; uint8_t v___x_4723_; 
v_a_4722_ = lean_ctor_get(v_x_4711_, 0);
lean_inc(v_a_4722_);
lean_dec_ref_known(v_x_4711_, 1);
v___x_4723_ = lean_unbox(v_a_4722_);
if (v___x_4723_ == 0)
{
lean_object* v___f_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; uint8_t v___x_4730_; lean_object* v___x_4731_; 
lean_dec_ref(v___f_4710_);
lean_inc(v_a_4722_);
v___f_4724_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__5___boxed), 3, 1);
lean_closure_set(v___f_4724_, 0, v_a_4722_);
v___x_4725_ = lean_box(0);
v___x_4726_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4726_, 0, v_pendingProducer_4700_);
lean_ctor_set(v___x_4726_, 1, v___x_4725_);
lean_ctor_set(v___x_4726_, 2, v_interestWaiter_4701_);
lean_ctor_set(v___x_4726_, 3, v_closedWaiter_4702_);
lean_ctor_set(v___x_4726_, 4, v_ended_4703_);
lean_ctor_set(v___x_4726_, 5, v_knownSize_4704_);
lean_ctor_set(v___x_4726_, 6, v_pendingIncomplete_4705_);
lean_ctor_set_uint8(v___x_4726_, sizeof(void*)*7, v_closeAfterProducer_4706_);
v___x_4727_ = lean_unsigned_to_nat(0u);
v___x_4728_ = lean_st_ref_swap(v___y_4707_, v___x_4726_);
lean_dec(v___x_4728_);
v___x_4729_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_4730_ = lean_unbox(v_a_4722_);
lean_dec(v_a_4722_);
v___x_4731_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4727_, v___x_4730_, v___x_4729_, v___f_4724_);
return v___x_4731_;
}
else
{
lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; 
lean_dec(v_a_4722_);
v___x_4732_ = lean_box(0);
v___x_4733_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_4704_, v_chunk_4708_);
v___x_4734_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_4734_, 0, v_pendingProducer_4700_);
lean_ctor_set(v___x_4734_, 1, v___x_4732_);
lean_ctor_set(v___x_4734_, 2, v_interestWaiter_4701_);
lean_ctor_set(v___x_4734_, 3, v_closedWaiter_4702_);
lean_ctor_set(v___x_4734_, 4, v_ended_4703_);
lean_ctor_set(v___x_4734_, 5, v___x_4733_);
lean_ctor_set(v___x_4734_, 6, v_pendingIncomplete_4705_);
lean_ctor_set_uint8(v___x_4734_, sizeof(void*)*7, v_closeAfterProducer_4706_);
v___x_4735_ = lean_unsigned_to_nat(0u);
v___x_4736_ = lean_st_ref_swap(v___y_4707_, v___x_4734_);
lean_dec(v___x_4736_);
v___x_4737_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_4738_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4735_, v___x_4709_, v___x_4737_, v___f_4710_);
return v___x_4738_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6___boxed(lean_object* v_pendingProducer_4739_, lean_object* v_interestWaiter_4740_, lean_object* v_closedWaiter_4741_, lean_object* v_ended_4742_, lean_object* v_knownSize_4743_, lean_object* v_pendingIncomplete_4744_, lean_object* v_closeAfterProducer_4745_, lean_object* v___y_4746_, lean_object* v_chunk_4747_, lean_object* v___x_4748_, lean_object* v___f_4749_, lean_object* v_x_4750_, lean_object* v___y_4751_){
_start:
{
uint8_t v_closeAfterProducer_boxed_4752_; uint8_t v___x_5546__boxed_4753_; lean_object* v_res_4754_; 
v_closeAfterProducer_boxed_4752_ = lean_unbox(v_closeAfterProducer_4745_);
v___x_5546__boxed_4753_ = lean_unbox(v___x_4748_);
v_res_4754_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6(v_pendingProducer_4739_, v_interestWaiter_4740_, v_closedWaiter_4741_, v_ended_4742_, v_knownSize_4743_, v_pendingIncomplete_4744_, v_closeAfterProducer_boxed_4752_, v___y_4746_, v_chunk_4747_, v___x_5546__boxed_4753_, v___f_4749_, v_x_4750_);
lean_dec_ref(v_chunk_4747_);
lean_dec(v___y_4746_);
return v_res_4754_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7(lean_object* v___y_4773_, lean_object* v_chunk_4774_, lean_object* v_a_4775_, lean_object* v___f_4776_, lean_object* v_x_4777_){
_start:
{
if (lean_obj_tag(v_x_4777_) == 0)
{
lean_object* v_a_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4787_; 
lean_dec_ref(v___f_4776_);
lean_dec(v_a_4775_);
lean_dec_ref(v_chunk_4774_);
v_a_4779_ = lean_ctor_get(v_x_4777_, 0);
v_isSharedCheck_4787_ = !lean_is_exclusive(v_x_4777_);
if (v_isSharedCheck_4787_ == 0)
{
v___x_4781_ = v_x_4777_;
v_isShared_4782_ = v_isSharedCheck_4787_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_a_4779_);
lean_dec(v_x_4777_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4787_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
lean_object* v___x_4784_; 
if (v_isShared_4782_ == 0)
{
v___x_4784_ = v___x_4781_;
goto v_reusejp_4783_;
}
else
{
lean_object* v_reuseFailAlloc_4786_; 
v_reuseFailAlloc_4786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4786_, 0, v_a_4779_);
v___x_4784_ = v_reuseFailAlloc_4786_;
goto v_reusejp_4783_;
}
v_reusejp_4783_:
{
lean_object* v___x_4785_; 
v___x_4785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4785_, 0, v___x_4784_);
return v___x_4785_;
}
}
}
else
{
lean_object* v_a_4788_; lean_object* v___x_4790_; uint8_t v_isShared_4791_; uint8_t v_isSharedCheck_4838_; 
v_a_4788_ = lean_ctor_get(v_x_4777_, 0);
v_isSharedCheck_4838_ = !lean_is_exclusive(v_x_4777_);
if (v_isSharedCheck_4838_ == 0)
{
v___x_4790_ = v_x_4777_;
v_isShared_4791_ = v_isSharedCheck_4838_;
goto v_resetjp_4789_;
}
else
{
lean_inc(v_a_4788_);
lean_dec(v_x_4777_);
v___x_4790_ = lean_box(0);
v_isShared_4791_ = v_isSharedCheck_4838_;
goto v_resetjp_4789_;
}
v_resetjp_4789_:
{
lean_object* v_ended_4792_; 
v_ended_4792_ = lean_ctor_get(v_a_4788_, 4);
lean_inc(v_ended_4792_);
if (lean_obj_tag(v_ended_4792_) == 0)
{
lean_object* v_pendingProducer_4793_; lean_object* v_pendingConsumer_4794_; lean_object* v_interestWaiter_4795_; lean_object* v_closedWaiter_4796_; lean_object* v_knownSize_4797_; lean_object* v_pendingIncomplete_4798_; uint8_t v_closeAfterProducer_4799_; lean_object* v___x_4801_; uint8_t v_isShared_4802_; uint8_t v_isSharedCheck_4835_; 
v_pendingProducer_4793_ = lean_ctor_get(v_a_4788_, 0);
v_pendingConsumer_4794_ = lean_ctor_get(v_a_4788_, 1);
v_interestWaiter_4795_ = lean_ctor_get(v_a_4788_, 2);
v_closedWaiter_4796_ = lean_ctor_get(v_a_4788_, 3);
v_knownSize_4797_ = lean_ctor_get(v_a_4788_, 5);
v_pendingIncomplete_4798_ = lean_ctor_get(v_a_4788_, 6);
v_closeAfterProducer_4799_ = lean_ctor_get_uint8(v_a_4788_, sizeof(void*)*7);
v_isSharedCheck_4835_ = !lean_is_exclusive(v_a_4788_);
if (v_isSharedCheck_4835_ == 0)
{
lean_object* v_unused_4836_; 
v_unused_4836_ = lean_ctor_get(v_a_4788_, 4);
lean_dec(v_unused_4836_);
v___x_4801_ = v_a_4788_;
v_isShared_4802_ = v_isSharedCheck_4835_;
goto v_resetjp_4800_;
}
else
{
lean_inc(v_pendingIncomplete_4798_);
lean_inc(v_knownSize_4797_);
lean_inc(v_closedWaiter_4796_);
lean_inc(v_interestWaiter_4795_);
lean_inc(v_pendingConsumer_4794_);
lean_inc(v_pendingProducer_4793_);
lean_dec(v_a_4788_);
v___x_4801_ = lean_box(0);
v_isShared_4802_ = v_isSharedCheck_4835_;
goto v_resetjp_4800_;
}
v_resetjp_4800_:
{
uint8_t v___x_4803_; 
v___x_4803_ = 0;
if (lean_obj_tag(v_pendingConsumer_4794_) == 1)
{
lean_object* v_val_4804_; lean_object* v___x_4806_; uint8_t v_isShared_4807_; uint8_t v_isSharedCheck_4824_; 
lean_del_object(v___x_4801_);
lean_dec_ref(v___f_4776_);
lean_dec(v_a_4775_);
v_val_4804_ = lean_ctor_get(v_pendingConsumer_4794_, 0);
v_isSharedCheck_4824_ = !lean_is_exclusive(v_pendingConsumer_4794_);
if (v_isSharedCheck_4824_ == 0)
{
v___x_4806_ = v_pendingConsumer_4794_;
v_isShared_4807_ = v_isSharedCheck_4824_;
goto v_resetjp_4805_;
}
else
{
lean_inc(v_val_4804_);
lean_dec(v_pendingConsumer_4794_);
v___x_4806_ = lean_box(0);
v_isShared_4807_ = v_isSharedCheck_4824_;
goto v_resetjp_4805_;
}
v_resetjp_4805_:
{
lean_object* v___f_4808_; lean_object* v___x_4809_; lean_object* v___x_4810_; lean_object* v___f_4811_; lean_object* v___x_4813_; 
v___f_4808_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__0));
v___x_4809_ = lean_box(v_closeAfterProducer_4799_);
v___x_4810_ = lean_box(v___x_4803_);
lean_inc_ref(v_chunk_4774_);
lean_inc(v___y_4773_);
v___f_4811_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__6___boxed), 13, 11);
lean_closure_set(v___f_4811_, 0, v_pendingProducer_4793_);
lean_closure_set(v___f_4811_, 1, v_interestWaiter_4795_);
lean_closure_set(v___f_4811_, 2, v_closedWaiter_4796_);
lean_closure_set(v___f_4811_, 3, v_ended_4792_);
lean_closure_set(v___f_4811_, 4, v_knownSize_4797_);
lean_closure_set(v___f_4811_, 5, v_pendingIncomplete_4798_);
lean_closure_set(v___f_4811_, 6, v___x_4809_);
lean_closure_set(v___f_4811_, 7, v___y_4773_);
lean_closure_set(v___f_4811_, 8, v_chunk_4774_);
lean_closure_set(v___f_4811_, 9, v___x_4810_);
lean_closure_set(v___f_4811_, 10, v___f_4808_);
if (v_isShared_4807_ == 0)
{
lean_ctor_set(v___x_4806_, 0, v_chunk_4774_);
v___x_4813_ = v___x_4806_;
goto v_reusejp_4812_;
}
else
{
lean_object* v_reuseFailAlloc_4823_; 
v_reuseFailAlloc_4823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4823_, 0, v_chunk_4774_);
v___x_4813_ = v_reuseFailAlloc_4823_;
goto v_reusejp_4812_;
}
v_reusejp_4812_:
{
lean_object* v___x_4815_; 
if (v_isShared_4791_ == 0)
{
lean_ctor_set(v___x_4790_, 0, v___x_4813_);
v___x_4815_ = v___x_4790_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4822_; 
v_reuseFailAlloc_4822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4822_, 0, v___x_4813_);
v___x_4815_ = v_reuseFailAlloc_4822_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
lean_object* v___x_4816_; uint8_t v___x_4817_; lean_object* v___x_4818_; lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; 
v___x_4816_ = lean_unsigned_to_nat(0u);
v___x_4817_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_val_4804_, v___x_4815_);
lean_dec(v_val_4804_);
v___x_4818_ = lean_box(v___x_4817_);
v___x_4819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4819_, 0, v___x_4818_);
v___x_4820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4820_, 0, v___x_4819_);
v___x_4821_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4816_, v___x_4803_, v___x_4820_, v___f_4811_);
return v___x_4821_;
}
}
}
}
else
{
lean_del_object(v___x_4790_);
if (lean_obj_tag(v_pendingProducer_4793_) == 0)
{
lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4828_; 
v___x_4825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4825_, 0, v_chunk_4774_);
lean_ctor_set(v___x_4825_, 1, v_a_4775_);
v___x_4826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4826_, 0, v___x_4825_);
if (v_isShared_4802_ == 0)
{
lean_ctor_set(v___x_4801_, 0, v___x_4826_);
v___x_4828_ = v___x_4801_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v___x_4826_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v_pendingConsumer_4794_);
lean_ctor_set(v_reuseFailAlloc_4833_, 2, v_interestWaiter_4795_);
lean_ctor_set(v_reuseFailAlloc_4833_, 3, v_closedWaiter_4796_);
lean_ctor_set(v_reuseFailAlloc_4833_, 4, v_ended_4792_);
lean_ctor_set(v_reuseFailAlloc_4833_, 5, v_knownSize_4797_);
lean_ctor_set(v_reuseFailAlloc_4833_, 6, v_pendingIncomplete_4798_);
lean_ctor_set_uint8(v_reuseFailAlloc_4833_, sizeof(void*)*7, v_closeAfterProducer_4799_);
v___x_4828_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
lean_object* v___x_4829_; lean_object* v___x_4830_; lean_object* v___x_4831_; lean_object* v___x_4832_; 
v___x_4829_ = lean_unsigned_to_nat(0u);
v___x_4830_ = lean_st_ref_swap(v___y_4773_, v___x_4828_);
lean_dec(v___x_4830_);
v___x_4831_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_4832_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4829_, v___x_4803_, v___x_4831_, v___f_4776_);
return v___x_4832_;
}
}
else
{
lean_object* v___x_4834_; 
lean_dec_ref_known(v_pendingProducer_4793_, 1);
lean_del_object(v___x_4801_);
lean_dec(v_pendingIncomplete_4798_);
lean_dec(v_knownSize_4797_);
lean_dec(v_closedWaiter_4796_);
lean_dec(v_interestWaiter_4795_);
lean_dec(v_pendingConsumer_4794_);
lean_dec_ref(v___f_4776_);
lean_dec(v_a_4775_);
lean_dec_ref(v_chunk_4774_);
v___x_4834_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__5));
return v___x_4834_;
}
}
}
}
else
{
lean_object* v___x_4837_; 
lean_dec_ref_known(v_ended_4792_, 1);
lean_del_object(v___x_4790_);
lean_dec(v_a_4788_);
lean_dec_ref(v___f_4776_);
lean_dec(v_a_4775_);
lean_dec_ref(v_chunk_4774_);
v___x_4837_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___closed__8));
return v___x_4837_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___boxed(lean_object* v___y_4839_, lean_object* v_chunk_4840_, lean_object* v_a_4841_, lean_object* v___f_4842_, lean_object* v_x_4843_, lean_object* v___y_4844_){
_start:
{
lean_object* v_res_4845_; 
v_res_4845_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7(v___y_4839_, v_chunk_4840_, v_a_4841_, v___f_4842_, v_x_4843_);
lean_dec(v___y_4839_);
return v_res_4845_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8(lean_object* v___y_4846_, lean_object* v___f_4847_, lean_object* v_x_4848_){
_start:
{
if (lean_obj_tag(v_x_4848_) == 0)
{
lean_object* v_a_4850_; lean_object* v___x_4852_; uint8_t v_isShared_4853_; uint8_t v_isSharedCheck_4858_; 
lean_dec_ref(v___f_4847_);
v_a_4850_ = lean_ctor_get(v_x_4848_, 0);
v_isSharedCheck_4858_ = !lean_is_exclusive(v_x_4848_);
if (v_isSharedCheck_4858_ == 0)
{
v___x_4852_ = v_x_4848_;
v_isShared_4853_ = v_isSharedCheck_4858_;
goto v_resetjp_4851_;
}
else
{
lean_inc(v_a_4850_);
lean_dec(v_x_4848_);
v___x_4852_ = lean_box(0);
v_isShared_4853_ = v_isSharedCheck_4858_;
goto v_resetjp_4851_;
}
v_resetjp_4851_:
{
lean_object* v___x_4855_; 
if (v_isShared_4853_ == 0)
{
v___x_4855_ = v___x_4852_;
goto v_reusejp_4854_;
}
else
{
lean_object* v_reuseFailAlloc_4857_; 
v_reuseFailAlloc_4857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4857_, 0, v_a_4850_);
v___x_4855_ = v_reuseFailAlloc_4857_;
goto v_reusejp_4854_;
}
v_reusejp_4854_:
{
lean_object* v___x_4856_; 
v___x_4856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4856_, 0, v___x_4855_);
return v___x_4856_;
}
}
}
else
{
lean_object* v___x_4860_; uint8_t v_isShared_4861_; uint8_t v_isSharedCheck_4870_; 
v_isSharedCheck_4870_ = !lean_is_exclusive(v_x_4848_);
if (v_isSharedCheck_4870_ == 0)
{
lean_object* v_unused_4871_; 
v_unused_4871_ = lean_ctor_get(v_x_4848_, 0);
lean_dec(v_unused_4871_);
v___x_4860_ = v_x_4848_;
v_isShared_4861_ = v_isSharedCheck_4870_;
goto v_resetjp_4859_;
}
else
{
lean_dec(v_x_4848_);
v___x_4860_ = lean_box(0);
v_isShared_4861_ = v_isSharedCheck_4870_;
goto v_resetjp_4859_;
}
v_resetjp_4859_:
{
lean_object* v___x_4862_; uint8_t v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4866_; 
v___x_4862_ = lean_unsigned_to_nat(0u);
v___x_4863_ = 0;
v___x_4864_ = lean_st_ref_get(v___y_4846_);
if (v_isShared_4861_ == 0)
{
lean_ctor_set(v___x_4860_, 0, v___x_4864_);
v___x_4866_ = v___x_4860_;
goto v_reusejp_4865_;
}
else
{
lean_object* v_reuseFailAlloc_4869_; 
v_reuseFailAlloc_4869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4869_, 0, v___x_4864_);
v___x_4866_ = v_reuseFailAlloc_4869_;
goto v_reusejp_4865_;
}
v_reusejp_4865_:
{
lean_object* v___x_4867_; lean_object* v___x_4868_; 
v___x_4867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4867_, 0, v___x_4866_);
v___x_4868_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4862_, v___x_4863_, v___x_4867_, v___f_4847_);
return v___x_4868_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8___boxed(lean_object* v___y_4872_, lean_object* v___f_4873_, lean_object* v_x_4874_, lean_object* v___y_4875_){
_start:
{
lean_object* v_res_4876_; 
v_res_4876_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8(v___y_4872_, v___f_4873_, v_x_4874_);
lean_dec(v___y_4872_);
return v_res_4876_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9(lean_object* v_chunk_4877_, lean_object* v_a_4878_, lean_object* v___f_4879_, lean_object* v___y_4880_){
_start:
{
lean_object* v___f_4882_; lean_object* v___f_4883_; lean_object* v___x_4884_; uint8_t v___x_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; 
lean_inc_n(v___y_4880_, 2);
v___f_4882_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__7___boxed), 6, 4);
lean_closure_set(v___f_4882_, 0, v___y_4880_);
lean_closure_set(v___f_4882_, 1, v_chunk_4877_);
lean_closure_set(v___f_4882_, 2, v_a_4878_);
lean_closure_set(v___f_4882_, 3, v___f_4879_);
v___f_4883_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__8___boxed), 4, 2);
lean_closure_set(v___f_4883_, 0, v___y_4880_);
lean_closure_set(v___f_4883_, 1, v___f_4882_);
v___x_4884_ = lean_unsigned_to_nat(0u);
v___x_4885_ = 0;
v___x_4886_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_4880_);
v___x_4887_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4884_, v___x_4885_, v___x_4886_, v___f_4883_);
return v___x_4887_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9___boxed(lean_object* v_chunk_4888_, lean_object* v_a_4889_, lean_object* v___f_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_){
_start:
{
lean_object* v_res_4893_; 
v_res_4893_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9(v_chunk_4888_, v_a_4889_, v___f_4890_, v___y_4891_);
lean_dec(v___y_4891_);
return v_res_4893_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10(lean_object* v_a_4899_, lean_object* v___f_4900_, lean_object* v___f_4901_, lean_object* v_stream_4902_, lean_object* v_chunk_4903_, lean_object* v___f_4904_, lean_object* v_x_4905_){
_start:
{
if (lean_obj_tag(v_x_4905_) == 0)
{
lean_object* v_a_4907_; lean_object* v___x_4909_; uint8_t v_isShared_4910_; uint8_t v_isSharedCheck_4915_; 
lean_dec_ref(v___f_4904_);
lean_dec_ref(v_chunk_4903_);
lean_dec_ref(v_stream_4902_);
lean_dec_ref(v___f_4901_);
lean_dec_ref(v___f_4900_);
v_a_4907_ = lean_ctor_get(v_x_4905_, 0);
v_isSharedCheck_4915_ = !lean_is_exclusive(v_x_4905_);
if (v_isSharedCheck_4915_ == 0)
{
v___x_4909_ = v_x_4905_;
v_isShared_4910_ = v_isSharedCheck_4915_;
goto v_resetjp_4908_;
}
else
{
lean_inc(v_a_4907_);
lean_dec(v_x_4905_);
v___x_4909_ = lean_box(0);
v_isShared_4910_ = v_isSharedCheck_4915_;
goto v_resetjp_4908_;
}
v_resetjp_4908_:
{
lean_object* v___x_4912_; 
if (v_isShared_4910_ == 0)
{
v___x_4912_ = v___x_4909_;
goto v_reusejp_4911_;
}
else
{
lean_object* v_reuseFailAlloc_4914_; 
v_reuseFailAlloc_4914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4914_, 0, v_a_4907_);
v___x_4912_ = v_reuseFailAlloc_4914_;
goto v_reusejp_4911_;
}
v_reusejp_4911_:
{
lean_object* v___x_4913_; 
v___x_4913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4913_, 0, v___x_4912_);
return v___x_4913_;
}
}
}
else
{
lean_object* v_a_4916_; 
v_a_4916_ = lean_ctor_get(v_x_4905_, 0);
lean_inc(v_a_4916_);
lean_dec_ref_known(v_x_4905_, 1);
if (lean_obj_tag(v_a_4916_) == 0)
{
lean_object* v_a_4917_; lean_object* v___x_4919_; uint8_t v_isShared_4920_; uint8_t v_isSharedCheck_4925_; 
lean_dec_ref(v___f_4904_);
lean_dec_ref(v_chunk_4903_);
lean_dec_ref(v_stream_4902_);
lean_dec_ref(v___f_4901_);
lean_dec_ref(v___f_4900_);
v_a_4917_ = lean_ctor_get(v_a_4916_, 0);
v_isSharedCheck_4925_ = !lean_is_exclusive(v_a_4916_);
if (v_isSharedCheck_4925_ == 0)
{
v___x_4919_ = v_a_4916_;
v_isShared_4920_ = v_isSharedCheck_4925_;
goto v_resetjp_4918_;
}
else
{
lean_inc(v_a_4917_);
lean_dec(v_a_4916_);
v___x_4919_ = lean_box(0);
v_isShared_4920_ = v_isSharedCheck_4925_;
goto v_resetjp_4918_;
}
v_resetjp_4918_:
{
lean_object* v___x_4922_; 
if (v_isShared_4920_ == 0)
{
v___x_4922_ = v___x_4919_;
goto v_reusejp_4921_;
}
else
{
lean_object* v_reuseFailAlloc_4924_; 
v_reuseFailAlloc_4924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4924_, 0, v_a_4917_);
v___x_4922_ = v_reuseFailAlloc_4924_;
goto v_reusejp_4921_;
}
v_reusejp_4921_:
{
lean_object* v___x_4923_; 
v___x_4923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4923_, 0, v___x_4922_);
return v___x_4923_;
}
}
}
else
{
lean_object* v_a_4926_; 
v_a_4926_ = lean_ctor_get(v_a_4916_, 0);
lean_inc(v_a_4926_);
lean_dec_ref_known(v_a_4916_, 1);
if (lean_obj_tag(v_a_4926_) == 0)
{
lean_object* v___x_4927_; lean_object* v___x_4928_; uint8_t v___x_4929_; uint8_t v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; 
lean_dec_ref(v___f_4904_);
lean_dec_ref(v_chunk_4903_);
lean_dec_ref(v_stream_4902_);
v___x_4927_ = lean_io_promise_result_opt(v_a_4899_);
v___x_4928_ = lean_unsigned_to_nat(0u);
v___x_4929_ = 0;
v___x_4930_ = 1;
v___x_4931_ = lean_task_map(v___f_4900_, v___x_4927_, v___x_4928_, v___x_4930_);
v___x_4932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4932_, 0, v___x_4931_);
v___x_4933_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4928_, v___x_4929_, v___x_4932_, v___f_4901_);
return v___x_4933_;
}
else
{
lean_object* v_val_4934_; uint8_t v___x_4935_; 
lean_dec_ref(v___f_4901_);
lean_dec_ref(v___f_4900_);
v_val_4934_ = lean_ctor_get(v_a_4926_, 0);
lean_inc(v_val_4934_);
lean_dec_ref_known(v_a_4926_, 1);
v___x_4935_ = lean_unbox(v_val_4934_);
lean_dec(v_val_4934_);
if (v___x_4935_ == 0)
{
lean_object* v___x_4936_; 
lean_dec_ref(v___f_4904_);
v___x_4936_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(v_stream_4902_, v_chunk_4903_);
return v___x_4936_;
}
else
{
lean_object* v___x_4937_; lean_object* v___x_4938_; 
lean_dec_ref(v_chunk_4903_);
lean_dec_ref(v_stream_4902_);
v___x_4937_ = lean_box(0);
v___x_4938_ = lean_apply_2(v___f_4904_, v___x_4937_, lean_box(0));
return v___x_4938_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10___boxed(lean_object* v_a_4939_, lean_object* v___f_4940_, lean_object* v___f_4941_, lean_object* v_stream_4942_, lean_object* v_chunk_4943_, lean_object* v___f_4944_, lean_object* v_x_4945_, lean_object* v___y_4946_){
_start:
{
lean_object* v_res_4947_; 
v_res_4947_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10(v_a_4939_, v___f_4940_, v___f_4941_, v_stream_4942_, v_chunk_4943_, v___f_4944_, v_x_4945_);
lean_dec(v_a_4939_);
return v_res_4947_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11(lean_object* v_chunk_4948_, lean_object* v___f_4949_, lean_object* v___f_4950_, lean_object* v___f_4951_, lean_object* v_stream_4952_, lean_object* v___f_4953_, lean_object* v_x_4954_){
_start:
{
if (lean_obj_tag(v_x_4954_) == 0)
{
lean_object* v_a_4956_; lean_object* v___x_4958_; uint8_t v_isShared_4959_; uint8_t v_isSharedCheck_4964_; 
lean_dec_ref(v___f_4953_);
lean_dec_ref(v_stream_4952_);
lean_dec_ref(v___f_4951_);
lean_dec_ref(v___f_4950_);
lean_dec_ref(v___f_4949_);
lean_dec_ref(v_chunk_4948_);
v_a_4956_ = lean_ctor_get(v_x_4954_, 0);
v_isSharedCheck_4964_ = !lean_is_exclusive(v_x_4954_);
if (v_isSharedCheck_4964_ == 0)
{
v___x_4958_ = v_x_4954_;
v_isShared_4959_ = v_isSharedCheck_4964_;
goto v_resetjp_4957_;
}
else
{
lean_inc(v_a_4956_);
lean_dec(v_x_4954_);
v___x_4958_ = lean_box(0);
v_isShared_4959_ = v_isSharedCheck_4964_;
goto v_resetjp_4957_;
}
v_resetjp_4957_:
{
lean_object* v___x_4961_; 
if (v_isShared_4959_ == 0)
{
v___x_4961_ = v___x_4958_;
goto v_reusejp_4960_;
}
else
{
lean_object* v_reuseFailAlloc_4963_; 
v_reuseFailAlloc_4963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4963_, 0, v_a_4956_);
v___x_4961_ = v_reuseFailAlloc_4963_;
goto v_reusejp_4960_;
}
v_reusejp_4960_:
{
lean_object* v___x_4962_; 
v___x_4962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4962_, 0, v___x_4961_);
return v___x_4962_;
}
}
}
else
{
lean_object* v_a_4965_; lean_object* v___f_4966_; lean_object* v___f_4967_; lean_object* v___x_4968_; uint8_t v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
v_a_4965_ = lean_ctor_get(v_x_4954_, 0);
lean_inc_n(v_a_4965_, 2);
lean_dec_ref_known(v_x_4954_, 1);
lean_inc_ref(v_chunk_4948_);
v___f_4966_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__9___boxed), 5, 3);
lean_closure_set(v___f_4966_, 0, v_chunk_4948_);
lean_closure_set(v___f_4966_, 1, v_a_4965_);
lean_closure_set(v___f_4966_, 2, v___f_4949_);
lean_inc_ref(v_stream_4952_);
v___f_4967_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__10___boxed), 8, 6);
lean_closure_set(v___f_4967_, 0, v_a_4965_);
lean_closure_set(v___f_4967_, 1, v___f_4950_);
lean_closure_set(v___f_4967_, 2, v___f_4951_);
lean_closure_set(v___f_4967_, 3, v_stream_4952_);
lean_closure_set(v___f_4967_, 4, v_chunk_4948_);
lean_closure_set(v___f_4967_, 5, v___f_4953_);
v___x_4968_ = lean_unsigned_to_nat(0u);
v___x_4969_ = 0;
v___x_4970_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_4952_, v___f_4966_);
v___x_4971_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4968_, v___x_4969_, v___x_4970_, v___f_4967_);
return v___x_4971_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11___boxed(lean_object* v_chunk_4972_, lean_object* v___f_4973_, lean_object* v___f_4974_, lean_object* v___f_4975_, lean_object* v_stream_4976_, lean_object* v___f_4977_, lean_object* v_x_4978_, lean_object* v___y_4979_){
_start:
{
lean_object* v_res_4980_; 
v_res_4980_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11(v_chunk_4972_, v___f_4973_, v___f_4974_, v___f_4975_, v_stream_4976_, v___f_4977_, v_x_4978_);
return v_res_4980_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(lean_object* v_stream_4981_, lean_object* v_chunk_4982_){
_start:
{
lean_object* v___f_4984_; lean_object* v___f_4985_; lean_object* v___f_4986_; lean_object* v___f_4987_; lean_object* v___f_4988_; lean_object* v___x_4989_; uint8_t v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; 
v___f_4984_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__0));
v___f_4985_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__1));
v___f_4986_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__2));
v___f_4987_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___closed__3));
v___f_4988_ = lean_alloc_closure((void*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___lam__11___boxed), 8, 6);
lean_closure_set(v___f_4988_, 0, v_chunk_4982_);
lean_closure_set(v___f_4988_, 1, v___f_4984_);
lean_closure_set(v___f_4988_, 2, v___f_4987_);
lean_closure_set(v___f_4988_, 3, v___f_4986_);
lean_closure_set(v___f_4988_, 4, v_stream_4981_);
lean_closure_set(v___f_4988_, 5, v___f_4985_);
v___x_4989_ = lean_unsigned_to_nat(0u);
v___x_4990_ = 0;
v___x_4991_ = lean_io_promise_new();
v___x_4992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4992_, 0, v___x_4991_);
v___x_4993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4993_, 0, v___x_4992_);
v___x_4994_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4989_, v___x_4990_, v___x_4993_, v___f_4988_);
return v___x_4994_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27___boxed(lean_object* v_stream_4995_, lean_object* v_chunk_4996_, lean_object* v_a_4997_){
_start:
{
lean_object* v_res_4998_; 
v_res_4998_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(v_stream_4995_, v_chunk_4996_);
return v_res_4998_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___lam__0(lean_object* v_stream_4999_, lean_object* v_x_5000_){
_start:
{
if (lean_obj_tag(v_x_5000_) == 0)
{
lean_object* v_a_5002_; lean_object* v___x_5004_; uint8_t v_isShared_5005_; uint8_t v_isSharedCheck_5010_; 
lean_dec_ref(v_stream_4999_);
v_a_5002_ = lean_ctor_get(v_x_5000_, 0);
v_isSharedCheck_5010_ = !lean_is_exclusive(v_x_5000_);
if (v_isSharedCheck_5010_ == 0)
{
v___x_5004_ = v_x_5000_;
v_isShared_5005_ = v_isSharedCheck_5010_;
goto v_resetjp_5003_;
}
else
{
lean_inc(v_a_5002_);
lean_dec(v_x_5000_);
v___x_5004_ = lean_box(0);
v_isShared_5005_ = v_isSharedCheck_5010_;
goto v_resetjp_5003_;
}
v_resetjp_5003_:
{
lean_object* v___x_5007_; 
if (v_isShared_5005_ == 0)
{
v___x_5007_ = v___x_5004_;
goto v_reusejp_5006_;
}
else
{
lean_object* v_reuseFailAlloc_5009_; 
v_reuseFailAlloc_5009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5009_, 0, v_a_5002_);
v___x_5007_ = v_reuseFailAlloc_5009_;
goto v_reusejp_5006_;
}
v_reusejp_5006_:
{
lean_object* v___x_5008_; 
v___x_5008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5008_, 0, v___x_5007_);
return v___x_5008_;
}
}
}
else
{
lean_object* v_a_5011_; 
v_a_5011_ = lean_ctor_get(v_x_5000_, 0);
lean_inc(v_a_5011_);
lean_dec_ref_known(v_x_5000_, 1);
if (lean_obj_tag(v_a_5011_) == 0)
{
lean_object* v_a_5012_; lean_object* v___x_5014_; uint8_t v_isShared_5015_; uint8_t v_isSharedCheck_5020_; 
lean_dec_ref(v_stream_4999_);
v_a_5012_ = lean_ctor_get(v_a_5011_, 0);
v_isSharedCheck_5020_ = !lean_is_exclusive(v_a_5011_);
if (v_isSharedCheck_5020_ == 0)
{
v___x_5014_ = v_a_5011_;
v_isShared_5015_ = v_isSharedCheck_5020_;
goto v_resetjp_5013_;
}
else
{
lean_inc(v_a_5012_);
lean_dec(v_a_5011_);
v___x_5014_ = lean_box(0);
v_isShared_5015_ = v_isSharedCheck_5020_;
goto v_resetjp_5013_;
}
v_resetjp_5013_:
{
lean_object* v___x_5017_; 
if (v_isShared_5015_ == 0)
{
v___x_5017_ = v___x_5014_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5019_; 
v_reuseFailAlloc_5019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5019_, 0, v_a_5012_);
v___x_5017_ = v_reuseFailAlloc_5019_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
lean_object* v___x_5018_; 
v___x_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
return v___x_5018_;
}
}
}
else
{
lean_object* v_a_5021_; 
v_a_5021_ = lean_ctor_get(v_a_5011_, 0);
lean_inc(v_a_5021_);
lean_dec_ref_known(v_a_5011_, 1);
if (lean_obj_tag(v_a_5021_) == 0)
{
lean_object* v___x_5022_; 
lean_dec_ref(v_stream_4999_);
v___x_5022_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_5022_;
}
else
{
lean_object* v_val_5023_; lean_object* v_data_5024_; lean_object* v_extensions_5025_; uint8_t v___x_5026_; 
v_val_5023_ = lean_ctor_get(v_a_5021_, 0);
lean_inc(v_val_5023_);
lean_dec_ref_known(v_a_5021_, 1);
v_data_5024_ = lean_ctor_get(v_val_5023_, 0);
v_extensions_5025_ = lean_ctor_get(v_val_5023_, 1);
v___x_5026_ = l_ByteArray_isEmpty(v_data_5024_);
if (v___x_5026_ == 0)
{
lean_object* v___x_5027_; 
v___x_5027_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(v_stream_4999_, v_val_5023_);
return v___x_5027_;
}
else
{
lean_object* v___x_5028_; lean_object* v___x_5029_; uint8_t v___x_5030_; 
v___x_5028_ = lean_array_get_size(v_extensions_5025_);
v___x_5029_ = lean_unsigned_to_nat(0u);
v___x_5030_ = lean_nat_dec_eq(v___x_5028_, v___x_5029_);
if (v___x_5030_ == 0)
{
lean_object* v___x_5031_; 
v___x_5031_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_send_x27(v_stream_4999_, v_val_5023_);
return v___x_5031_;
}
else
{
lean_object* v___x_5032_; 
lean_dec(v_val_5023_);
lean_dec_ref(v_stream_4999_);
v___x_5032_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_5032_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___lam__0___boxed(lean_object* v_stream_5033_, lean_object* v_x_5034_, lean_object* v___y_5035_){
_start:
{
lean_object* v_res_5036_; 
v_res_5036_ = l_Std_Http_Body_Stream_send___lam__0(v_stream_5033_, v_x_5034_);
return v_res_5036_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send(lean_object* v_stream_5037_, lean_object* v_chunk_5038_, uint8_t v_incomplete_5039_){
_start:
{
lean_object* v___f_5041_; lean_object* v___x_5042_; uint8_t v___x_5043_; lean_object* v___x_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; 
lean_inc_ref(v_stream_5037_);
v___f_5041_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_send___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5041_, 0, v_stream_5037_);
v___x_5042_ = lean_unsigned_to_nat(0u);
v___x_5043_ = 0;
v___x_5044_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(v_stream_5037_, v_chunk_5038_, v_incomplete_5039_);
v___x_5045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5045_, 0, v___x_5044_);
v___x_5046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5046_, 0, v___x_5045_);
v___x_5047_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5042_, v___x_5043_, v___x_5046_, v___f_5041_);
return v___x_5047_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_send___boxed(lean_object* v_stream_5048_, lean_object* v_chunk_5049_, lean_object* v_incomplete_5050_, lean_object* v_a_5051_){
_start:
{
uint8_t v_incomplete_boxed_5052_; lean_object* v_res_5053_; 
v_incomplete_boxed_5052_ = lean_unbox(v_incomplete_5050_);
v_res_5053_ = l_Std_Http_Body_Stream_send(v_stream_5048_, v_chunk_5049_, v_incomplete_boxed_5052_);
return v_res_5053_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__0(lean_object* v_x_5058_){
_start:
{
if (lean_obj_tag(v_x_5058_) == 0)
{
lean_object* v_a_5060_; lean_object* v___x_5062_; uint8_t v_isShared_5063_; uint8_t v_isSharedCheck_5068_; 
v_a_5060_ = lean_ctor_get(v_x_5058_, 0);
v_isSharedCheck_5068_ = !lean_is_exclusive(v_x_5058_);
if (v_isSharedCheck_5068_ == 0)
{
v___x_5062_ = v_x_5058_;
v_isShared_5063_ = v_isSharedCheck_5068_;
goto v_resetjp_5061_;
}
else
{
lean_inc(v_a_5060_);
lean_dec(v_x_5058_);
v___x_5062_ = lean_box(0);
v_isShared_5063_ = v_isSharedCheck_5068_;
goto v_resetjp_5061_;
}
v_resetjp_5061_:
{
lean_object* v___x_5065_; 
if (v_isShared_5063_ == 0)
{
v___x_5065_ = v___x_5062_;
goto v_reusejp_5064_;
}
else
{
lean_object* v_reuseFailAlloc_5067_; 
v_reuseFailAlloc_5067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5067_, 0, v_a_5060_);
v___x_5065_ = v_reuseFailAlloc_5067_;
goto v_reusejp_5064_;
}
v_reusejp_5064_:
{
lean_object* v___x_5066_; 
v___x_5066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5066_, 0, v___x_5065_);
return v___x_5066_;
}
}
}
else
{
lean_object* v___x_5069_; 
lean_dec_ref_known(v_x_5058_, 1);
v___x_5069_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___lam__0___closed__1));
return v___x_5069_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__0___boxed(lean_object* v_x_5070_, lean_object* v___y_5071_){
_start:
{
lean_object* v_res_5072_; 
v_res_5072_ = l_Std_Http_Body_Stream_offer___lam__0(v_x_5070_);
return v_res_5072_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__1(lean_object* v_____r_5073_, lean_object* v___y_5074_){
_start:
{
lean_object* v___x_5076_; 
v___x_5076_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___lam__0___closed__1));
return v___x_5076_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__1___boxed(lean_object* v_____r_5077_, lean_object* v___y_5078_, lean_object* v___y_5079_){
_start:
{
lean_object* v_res_5080_; 
v_res_5080_ = l_Std_Http_Body_Stream_offer___lam__1(v_____r_5077_, v___y_5078_);
lean_dec(v___y_5078_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__3(lean_object* v_x_5081_){
_start:
{
if (lean_obj_tag(v_x_5081_) == 0)
{
lean_object* v_a_5083_; lean_object* v___x_5085_; uint8_t v_isShared_5086_; uint8_t v_isSharedCheck_5091_; 
v_a_5083_ = lean_ctor_get(v_x_5081_, 0);
v_isSharedCheck_5091_ = !lean_is_exclusive(v_x_5081_);
if (v_isSharedCheck_5091_ == 0)
{
v___x_5085_ = v_x_5081_;
v_isShared_5086_ = v_isSharedCheck_5091_;
goto v_resetjp_5084_;
}
else
{
lean_inc(v_a_5083_);
lean_dec(v_x_5081_);
v___x_5085_ = lean_box(0);
v_isShared_5086_ = v_isSharedCheck_5091_;
goto v_resetjp_5084_;
}
v_resetjp_5084_:
{
lean_object* v___x_5088_; 
if (v_isShared_5086_ == 0)
{
v___x_5088_ = v___x_5085_;
goto v_reusejp_5087_;
}
else
{
lean_object* v_reuseFailAlloc_5090_; 
v_reuseFailAlloc_5090_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5090_, 0, v_a_5083_);
v___x_5088_ = v_reuseFailAlloc_5090_;
goto v_reusejp_5087_;
}
v_reusejp_5087_:
{
lean_object* v___x_5089_; 
v___x_5089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5089_, 0, v___x_5088_);
return v___x_5089_;
}
}
}
else
{
lean_object* v_a_5092_; lean_object* v___x_5094_; uint8_t v_isShared_5095_; uint8_t v_isSharedCheck_5108_; 
v_a_5092_ = lean_ctor_get(v_x_5081_, 0);
v_isSharedCheck_5108_ = !lean_is_exclusive(v_x_5081_);
if (v_isSharedCheck_5108_ == 0)
{
v___x_5094_ = v_x_5081_;
v_isShared_5095_ = v_isSharedCheck_5108_;
goto v_resetjp_5093_;
}
else
{
lean_inc(v_a_5092_);
lean_dec(v_x_5081_);
v___x_5094_ = lean_box(0);
v_isShared_5095_ = v_isSharedCheck_5108_;
goto v_resetjp_5093_;
}
v_resetjp_5093_:
{
if (lean_obj_tag(v_a_5092_) == 1)
{
lean_object* v_val_5096_; lean_object* v___x_5098_; uint8_t v_isShared_5099_; uint8_t v_isSharedCheck_5106_; 
v_val_5096_ = lean_ctor_get(v_a_5092_, 0);
v_isSharedCheck_5106_ = !lean_is_exclusive(v_a_5092_);
if (v_isSharedCheck_5106_ == 0)
{
v___x_5098_ = v_a_5092_;
v_isShared_5099_ = v_isSharedCheck_5106_;
goto v_resetjp_5097_;
}
else
{
lean_inc(v_val_5096_);
lean_dec(v_a_5092_);
v___x_5098_ = lean_box(0);
v_isShared_5099_ = v_isSharedCheck_5106_;
goto v_resetjp_5097_;
}
v_resetjp_5097_:
{
lean_object* v___x_5101_; 
if (v_isShared_5095_ == 0)
{
lean_ctor_set_tag(v___x_5094_, 0);
lean_ctor_set(v___x_5094_, 0, v_val_5096_);
v___x_5101_ = v___x_5094_;
goto v_reusejp_5100_;
}
else
{
lean_object* v_reuseFailAlloc_5105_; 
v_reuseFailAlloc_5105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5105_, 0, v_val_5096_);
v___x_5101_ = v_reuseFailAlloc_5105_;
goto v_reusejp_5100_;
}
v_reusejp_5100_:
{
lean_object* v___x_5103_; 
if (v_isShared_5099_ == 0)
{
lean_ctor_set_tag(v___x_5098_, 0);
lean_ctor_set(v___x_5098_, 0, v___x_5101_);
v___x_5103_ = v___x_5098_;
goto v_reusejp_5102_;
}
else
{
lean_object* v_reuseFailAlloc_5104_; 
v_reuseFailAlloc_5104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5104_, 0, v___x_5101_);
v___x_5103_ = v_reuseFailAlloc_5104_;
goto v_reusejp_5102_;
}
v_reusejp_5102_:
{
return v___x_5103_;
}
}
}
}
else
{
lean_object* v___x_5107_; 
lean_del_object(v___x_5094_);
lean_dec(v_a_5092_);
v___x_5107_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_5107_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__3___boxed(lean_object* v_x_5109_, lean_object* v___y_5110_){
_start:
{
lean_object* v_res_5111_; 
v_res_5111_ = l_Std_Http_Body_Stream_offer___lam__3(v_x_5109_);
return v_res_5111_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__2(lean_object* v___f_5112_, lean_object* v___y_5113_, lean_object* v_x_5114_){
_start:
{
if (lean_obj_tag(v_x_5114_) == 0)
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5124_; 
lean_dec_ref(v___f_5112_);
v_a_5116_ = lean_ctor_get(v_x_5114_, 0);
v_isSharedCheck_5124_ = !lean_is_exclusive(v_x_5114_);
if (v_isSharedCheck_5124_ == 0)
{
v___x_5118_ = v_x_5114_;
v_isShared_5119_ = v_isSharedCheck_5124_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v_x_5114_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5124_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
lean_object* v___x_5121_; 
if (v_isShared_5119_ == 0)
{
v___x_5121_ = v___x_5118_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5123_; 
v_reuseFailAlloc_5123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5123_, 0, v_a_5116_);
v___x_5121_ = v_reuseFailAlloc_5123_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
lean_object* v___x_5122_; 
v___x_5122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5122_, 0, v___x_5121_);
return v___x_5122_;
}
}
}
else
{
lean_object* v_a_5125_; lean_object* v___x_5126_; 
v_a_5125_ = lean_ctor_get(v_x_5114_, 0);
lean_inc(v_a_5125_);
lean_dec_ref_known(v_x_5114_, 1);
lean_inc(v___y_5113_);
v___x_5126_ = lean_apply_3(v___f_5112_, v_a_5125_, v___y_5113_, lean_box(0));
return v___x_5126_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__2___boxed(lean_object* v___f_5127_, lean_object* v___y_5128_, lean_object* v_x_5129_, lean_object* v___y_5130_){
_start:
{
lean_object* v_res_5131_; 
v_res_5131_ = l_Std_Http_Body_Stream_offer___lam__2(v___f_5127_, v___y_5128_, v_x_5129_);
lean_dec(v___y_5128_);
return v_res_5131_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__5(lean_object* v_toSend_5138_, lean_object* v_a_5139_, uint8_t v_closeAfter_5140_, lean_object* v___y_5141_, uint8_t v___y_5142_, lean_object* v___f_5143_, lean_object* v_x_5144_){
_start:
{
if (lean_obj_tag(v_x_5144_) == 0)
{
lean_object* v_a_5146_; lean_object* v___x_5148_; uint8_t v_isShared_5149_; uint8_t v_isSharedCheck_5154_; 
lean_dec_ref(v___f_5143_);
lean_dec(v_a_5139_);
lean_dec_ref(v_toSend_5138_);
v_a_5146_ = lean_ctor_get(v_x_5144_, 0);
v_isSharedCheck_5154_ = !lean_is_exclusive(v_x_5144_);
if (v_isSharedCheck_5154_ == 0)
{
v___x_5148_ = v_x_5144_;
v_isShared_5149_ = v_isSharedCheck_5154_;
goto v_resetjp_5147_;
}
else
{
lean_inc(v_a_5146_);
lean_dec(v_x_5144_);
v___x_5148_ = lean_box(0);
v_isShared_5149_ = v_isSharedCheck_5154_;
goto v_resetjp_5147_;
}
v_resetjp_5147_:
{
lean_object* v___x_5151_; 
if (v_isShared_5149_ == 0)
{
v___x_5151_ = v___x_5148_;
goto v_reusejp_5150_;
}
else
{
lean_object* v_reuseFailAlloc_5153_; 
v_reuseFailAlloc_5153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5153_, 0, v_a_5146_);
v___x_5151_ = v_reuseFailAlloc_5153_;
goto v_reusejp_5150_;
}
v_reusejp_5150_:
{
lean_object* v___x_5152_; 
v___x_5152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5152_, 0, v___x_5151_);
return v___x_5152_;
}
}
}
else
{
lean_object* v_a_5155_; lean_object* v_pendingProducer_5156_; 
v_a_5155_ = lean_ctor_get(v_x_5144_, 0);
lean_inc(v_a_5155_);
lean_dec_ref_known(v_x_5144_, 1);
v_pendingProducer_5156_ = lean_ctor_get(v_a_5155_, 0);
if (lean_obj_tag(v_pendingProducer_5156_) == 0)
{
lean_object* v_pendingConsumer_5157_; lean_object* v_interestWaiter_5158_; lean_object* v_closedWaiter_5159_; lean_object* v_ended_5160_; lean_object* v_knownSize_5161_; lean_object* v_pendingIncomplete_5162_; lean_object* v___x_5164_; uint8_t v_isShared_5165_; uint8_t v_isSharedCheck_5175_; 
v_pendingConsumer_5157_ = lean_ctor_get(v_a_5155_, 1);
v_interestWaiter_5158_ = lean_ctor_get(v_a_5155_, 2);
v_closedWaiter_5159_ = lean_ctor_get(v_a_5155_, 3);
v_ended_5160_ = lean_ctor_get(v_a_5155_, 4);
v_knownSize_5161_ = lean_ctor_get(v_a_5155_, 5);
v_pendingIncomplete_5162_ = lean_ctor_get(v_a_5155_, 6);
v_isSharedCheck_5175_ = !lean_is_exclusive(v_a_5155_);
if (v_isSharedCheck_5175_ == 0)
{
lean_object* v_unused_5176_; 
v_unused_5176_ = lean_ctor_get(v_a_5155_, 0);
lean_dec(v_unused_5176_);
v___x_5164_ = v_a_5155_;
v_isShared_5165_ = v_isSharedCheck_5175_;
goto v_resetjp_5163_;
}
else
{
lean_inc(v_pendingIncomplete_5162_);
lean_inc(v_knownSize_5161_);
lean_inc(v_ended_5160_);
lean_inc(v_closedWaiter_5159_);
lean_inc(v_interestWaiter_5158_);
lean_inc(v_pendingConsumer_5157_);
lean_dec(v_a_5155_);
v___x_5164_ = lean_box(0);
v_isShared_5165_ = v_isSharedCheck_5175_;
goto v_resetjp_5163_;
}
v_resetjp_5163_:
{
lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5169_; 
v___x_5166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5166_, 0, v_toSend_5138_);
lean_ctor_set(v___x_5166_, 1, v_a_5139_);
v___x_5167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5167_, 0, v___x_5166_);
if (v_isShared_5165_ == 0)
{
lean_ctor_set(v___x_5164_, 0, v___x_5167_);
v___x_5169_ = v___x_5164_;
goto v_reusejp_5168_;
}
else
{
lean_object* v_reuseFailAlloc_5174_; 
v_reuseFailAlloc_5174_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_5174_, 0, v___x_5167_);
lean_ctor_set(v_reuseFailAlloc_5174_, 1, v_pendingConsumer_5157_);
lean_ctor_set(v_reuseFailAlloc_5174_, 2, v_interestWaiter_5158_);
lean_ctor_set(v_reuseFailAlloc_5174_, 3, v_closedWaiter_5159_);
lean_ctor_set(v_reuseFailAlloc_5174_, 4, v_ended_5160_);
lean_ctor_set(v_reuseFailAlloc_5174_, 5, v_knownSize_5161_);
lean_ctor_set(v_reuseFailAlloc_5174_, 6, v_pendingIncomplete_5162_);
v___x_5169_ = v_reuseFailAlloc_5174_;
goto v_reusejp_5168_;
}
v_reusejp_5168_:
{
lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; 
lean_ctor_set_uint8(v___x_5169_, sizeof(void*)*7, v_closeAfter_5140_);
v___x_5170_ = lean_unsigned_to_nat(0u);
v___x_5171_ = lean_st_ref_swap(v___y_5141_, v___x_5169_);
lean_dec(v___x_5171_);
v___x_5172_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_5173_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5170_, v___y_5142_, v___x_5172_, v___f_5143_);
return v___x_5173_;
}
}
}
else
{
lean_object* v___x_5177_; 
lean_dec(v_a_5155_);
lean_dec_ref(v___f_5143_);
lean_dec(v_a_5139_);
lean_dec_ref(v_toSend_5138_);
v___x_5177_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___lam__5___closed__2));
return v___x_5177_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__5___boxed(lean_object* v_toSend_5178_, lean_object* v_a_5179_, lean_object* v_closeAfter_5180_, lean_object* v___y_5181_, lean_object* v___y_5182_, lean_object* v___f_5183_, lean_object* v_x_5184_, lean_object* v___y_5185_){
_start:
{
uint8_t v_closeAfter_boxed_5186_; uint8_t v___y_8600__boxed_5187_; lean_object* v_res_5188_; 
v_closeAfter_boxed_5186_ = lean_unbox(v_closeAfter_5180_);
v___y_8600__boxed_5187_ = lean_unbox(v___y_5182_);
v_res_5188_ = l_Std_Http_Body_Stream_offer___lam__5(v_toSend_5178_, v_a_5179_, v_closeAfter_boxed_5186_, v___y_5181_, v___y_8600__boxed_5187_, v___f_5183_, v_x_5184_);
lean_dec(v___y_5181_);
return v_res_5188_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__4(lean_object* v_toSend_5189_, lean_object* v_a_5190_, uint8_t v_closeAfter_5191_, uint8_t v___y_5192_, lean_object* v___f_5193_, lean_object* v_____r_5194_, lean_object* v___y_5195_){
_start:
{
lean_object* v___x_5197_; lean_object* v___x_5198_; lean_object* v___f_5199_; lean_object* v___x_5200_; lean_object* v___x_5201_; lean_object* v___x_5202_; lean_object* v___x_5203_; lean_object* v___x_5204_; 
v___x_5197_ = lean_box(v_closeAfter_5191_);
v___x_5198_ = lean_box(v___y_5192_);
lean_inc(v___y_5195_);
v___f_5199_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__5___boxed), 8, 6);
lean_closure_set(v___f_5199_, 0, v_toSend_5189_);
lean_closure_set(v___f_5199_, 1, v_a_5190_);
lean_closure_set(v___f_5199_, 2, v___x_5197_);
lean_closure_set(v___f_5199_, 3, v___y_5195_);
lean_closure_set(v___f_5199_, 4, v___x_5198_);
lean_closure_set(v___f_5199_, 5, v___f_5193_);
v___x_5200_ = lean_unsigned_to_nat(0u);
v___x_5201_ = lean_st_ref_get(v___y_5195_);
v___x_5202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5202_, 0, v___x_5201_);
v___x_5203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5203_, 0, v___x_5202_);
v___x_5204_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5200_, v___y_5192_, v___x_5203_, v___f_5199_);
return v___x_5204_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__4___boxed(lean_object* v_toSend_5205_, lean_object* v_a_5206_, lean_object* v_closeAfter_5207_, lean_object* v___y_5208_, lean_object* v___f_5209_, lean_object* v_____r_5210_, lean_object* v___y_5211_, lean_object* v___y_5212_){
_start:
{
uint8_t v_closeAfter_boxed_5213_; uint8_t v___y_8674__boxed_5214_; lean_object* v_res_5215_; 
v_closeAfter_boxed_5213_ = lean_unbox(v_closeAfter_5207_);
v___y_8674__boxed_5214_ = lean_unbox(v___y_5208_);
v_res_5215_ = l_Std_Http_Body_Stream_offer___lam__4(v_toSend_5205_, v_a_5206_, v_closeAfter_boxed_5213_, v___y_8674__boxed_5214_, v___f_5209_, v_____r_5210_, v___y_5211_);
lean_dec(v___y_5211_);
return v_res_5215_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__6(uint8_t v_closeAfter_5216_, lean_object* v___f_5217_, lean_object* v___y_5218_, uint8_t v___y_5219_, lean_object* v___f_5220_, lean_object* v_x_5221_){
_start:
{
if (lean_obj_tag(v_x_5221_) == 0)
{
lean_object* v_a_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5231_; 
lean_dec_ref(v___f_5220_);
lean_dec_ref(v___f_5217_);
v_a_5223_ = lean_ctor_get(v_x_5221_, 0);
v_isSharedCheck_5231_ = !lean_is_exclusive(v_x_5221_);
if (v_isSharedCheck_5231_ == 0)
{
v___x_5225_ = v_x_5221_;
v_isShared_5226_ = v_isSharedCheck_5231_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_a_5223_);
lean_dec(v_x_5221_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5231_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
lean_object* v___x_5228_; 
if (v_isShared_5226_ == 0)
{
v___x_5228_ = v___x_5225_;
goto v_reusejp_5227_;
}
else
{
lean_object* v_reuseFailAlloc_5230_; 
v_reuseFailAlloc_5230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5230_, 0, v_a_5223_);
v___x_5228_ = v_reuseFailAlloc_5230_;
goto v_reusejp_5227_;
}
v_reusejp_5227_:
{
lean_object* v___x_5229_; 
v___x_5229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5229_, 0, v___x_5228_);
return v___x_5229_;
}
}
}
else
{
lean_dec_ref_known(v_x_5221_, 1);
if (v_closeAfter_5216_ == 0)
{
lean_object* v___x_5232_; lean_object* v___x_5233_; 
lean_dec_ref(v___f_5220_);
v___x_5232_ = lean_box(0);
lean_inc(v___y_5218_);
v___x_5233_ = lean_apply_3(v___f_5217_, v___x_5232_, v___y_5218_, lean_box(0));
return v___x_5233_;
}
else
{
lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; 
lean_dec_ref(v___f_5217_);
v___x_5234_ = lean_box(0);
v___x_5235_ = lean_unsigned_to_nat(0u);
v___x_5236_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_5234_, v___y_5218_);
v___x_5237_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5235_, v___y_5219_, v___x_5236_, v___f_5220_);
return v___x_5237_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__6___boxed(lean_object* v_closeAfter_5238_, lean_object* v___f_5239_, lean_object* v___y_5240_, lean_object* v___y_5241_, lean_object* v___f_5242_, lean_object* v_x_5243_, lean_object* v___y_5244_){
_start:
{
uint8_t v_closeAfter_boxed_5245_; uint8_t v___y_8709__boxed_5246_; lean_object* v_res_5247_; 
v_closeAfter_boxed_5245_ = lean_unbox(v_closeAfter_5238_);
v___y_8709__boxed_5246_ = lean_unbox(v___y_5241_);
v_res_5247_ = l_Std_Http_Body_Stream_offer___lam__6(v_closeAfter_boxed_5245_, v___f_5239_, v___y_5240_, v___y_8709__boxed_5246_, v___f_5242_, v_x_5243_);
lean_dec(v___y_5240_);
return v_res_5247_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__7(lean_object* v___f_5248_, lean_object* v___y_5249_, lean_object* v_toSend_5250_, uint8_t v___y_5251_, lean_object* v___f_5252_, lean_object* v_x_5253_){
_start:
{
if (lean_obj_tag(v_x_5253_) == 0)
{
lean_object* v_a_5255_; lean_object* v___x_5257_; uint8_t v_isShared_5258_; uint8_t v_isSharedCheck_5263_; 
lean_dec_ref(v___f_5252_);
lean_dec_ref(v___f_5248_);
v_a_5255_ = lean_ctor_get(v_x_5253_, 0);
v_isSharedCheck_5263_ = !lean_is_exclusive(v_x_5253_);
if (v_isSharedCheck_5263_ == 0)
{
v___x_5257_ = v_x_5253_;
v_isShared_5258_ = v_isSharedCheck_5263_;
goto v_resetjp_5256_;
}
else
{
lean_inc(v_a_5255_);
lean_dec(v_x_5253_);
v___x_5257_ = lean_box(0);
v_isShared_5258_ = v_isSharedCheck_5263_;
goto v_resetjp_5256_;
}
v_resetjp_5256_:
{
lean_object* v___x_5260_; 
if (v_isShared_5258_ == 0)
{
v___x_5260_ = v___x_5257_;
goto v_reusejp_5259_;
}
else
{
lean_object* v_reuseFailAlloc_5262_; 
v_reuseFailAlloc_5262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5262_, 0, v_a_5255_);
v___x_5260_ = v_reuseFailAlloc_5262_;
goto v_reusejp_5259_;
}
v_reusejp_5259_:
{
lean_object* v___x_5261_; 
v___x_5261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5261_, 0, v___x_5260_);
return v___x_5261_;
}
}
}
else
{
lean_object* v_a_5264_; uint8_t v___x_5265_; 
v_a_5264_ = lean_ctor_get(v_x_5253_, 0);
lean_inc(v_a_5264_);
lean_dec_ref_known(v_x_5253_, 1);
v___x_5265_ = lean_unbox(v_a_5264_);
lean_dec(v_a_5264_);
if (v___x_5265_ == 0)
{
lean_object* v___x_5266_; lean_object* v___x_5267_; 
lean_dec_ref(v___f_5252_);
v___x_5266_ = lean_box(0);
lean_inc(v___y_5249_);
v___x_5267_ = lean_apply_3(v___f_5248_, v___x_5266_, v___y_5249_, lean_box(0));
return v___x_5267_;
}
else
{
lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v_pendingProducer_5270_; lean_object* v_pendingConsumer_5271_; lean_object* v_interestWaiter_5272_; lean_object* v_closedWaiter_5273_; lean_object* v_ended_5274_; lean_object* v_knownSize_5275_; lean_object* v_pendingIncomplete_5276_; uint8_t v_closeAfterProducer_5277_; lean_object* v___x_5279_; uint8_t v_isShared_5280_; uint8_t v_isSharedCheck_5288_; 
lean_dec_ref(v___f_5248_);
v___x_5268_ = lean_unsigned_to_nat(0u);
v___x_5269_ = lean_st_ref_take(v___y_5249_);
v_pendingProducer_5270_ = lean_ctor_get(v___x_5269_, 0);
v_pendingConsumer_5271_ = lean_ctor_get(v___x_5269_, 1);
v_interestWaiter_5272_ = lean_ctor_get(v___x_5269_, 2);
v_closedWaiter_5273_ = lean_ctor_get(v___x_5269_, 3);
v_ended_5274_ = lean_ctor_get(v___x_5269_, 4);
v_knownSize_5275_ = lean_ctor_get(v___x_5269_, 5);
v_pendingIncomplete_5276_ = lean_ctor_get(v___x_5269_, 6);
v_closeAfterProducer_5277_ = lean_ctor_get_uint8(v___x_5269_, sizeof(void*)*7);
v_isSharedCheck_5288_ = !lean_is_exclusive(v___x_5269_);
if (v_isSharedCheck_5288_ == 0)
{
v___x_5279_ = v___x_5269_;
v_isShared_5280_ = v_isSharedCheck_5288_;
goto v_resetjp_5278_;
}
else
{
lean_inc(v_pendingIncomplete_5276_);
lean_inc(v_knownSize_5275_);
lean_inc(v_ended_5274_);
lean_inc(v_closedWaiter_5273_);
lean_inc(v_interestWaiter_5272_);
lean_inc(v_pendingConsumer_5271_);
lean_inc(v_pendingProducer_5270_);
lean_dec(v___x_5269_);
v___x_5279_ = lean_box(0);
v_isShared_5280_ = v_isSharedCheck_5288_;
goto v_resetjp_5278_;
}
v_resetjp_5278_:
{
lean_object* v___x_5281_; lean_object* v___x_5283_; 
v___x_5281_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_5275_, v_toSend_5250_);
if (v_isShared_5280_ == 0)
{
lean_ctor_set(v___x_5279_, 5, v___x_5281_);
v___x_5283_ = v___x_5279_;
goto v_reusejp_5282_;
}
else
{
lean_object* v_reuseFailAlloc_5287_; 
v_reuseFailAlloc_5287_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_5287_, 0, v_pendingProducer_5270_);
lean_ctor_set(v_reuseFailAlloc_5287_, 1, v_pendingConsumer_5271_);
lean_ctor_set(v_reuseFailAlloc_5287_, 2, v_interestWaiter_5272_);
lean_ctor_set(v_reuseFailAlloc_5287_, 3, v_closedWaiter_5273_);
lean_ctor_set(v_reuseFailAlloc_5287_, 4, v_ended_5274_);
lean_ctor_set(v_reuseFailAlloc_5287_, 5, v___x_5281_);
lean_ctor_set(v_reuseFailAlloc_5287_, 6, v_pendingIncomplete_5276_);
lean_ctor_set_uint8(v_reuseFailAlloc_5287_, sizeof(void*)*7, v_closeAfterProducer_5277_);
v___x_5283_ = v_reuseFailAlloc_5287_;
goto v_reusejp_5282_;
}
v_reusejp_5282_:
{
lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; 
v___x_5284_ = lean_st_ref_put(v___y_5249_, v___x_5283_);
v___x_5285_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_5286_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5268_, v___y_5251_, v___x_5285_, v___f_5252_);
return v___x_5286_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__7___boxed(lean_object* v___f_5289_, lean_object* v___y_5290_, lean_object* v_toSend_5291_, lean_object* v___y_5292_, lean_object* v___f_5293_, lean_object* v_x_5294_, lean_object* v___y_5295_){
_start:
{
uint8_t v___y_8761__boxed_5296_; lean_object* v_res_5297_; 
v___y_8761__boxed_5296_ = lean_unbox(v___y_5292_);
v_res_5297_ = l_Std_Http_Body_Stream_offer___lam__7(v___f_5289_, v___y_5290_, v_toSend_5291_, v___y_8761__boxed_5296_, v___f_5293_, v_x_5294_);
lean_dec_ref(v_toSend_5291_);
lean_dec(v___y_5290_);
return v_res_5297_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__8(lean_object* v_toSend_5298_, lean_object* v_val_5299_, uint8_t v___y_5300_, lean_object* v___f_5301_, lean_object* v_x_5302_){
_start:
{
if (lean_obj_tag(v_x_5302_) == 0)
{
lean_object* v_a_5304_; lean_object* v___x_5306_; uint8_t v_isShared_5307_; uint8_t v_isSharedCheck_5312_; 
lean_dec_ref(v___f_5301_);
lean_dec_ref(v_toSend_5298_);
v_a_5304_ = lean_ctor_get(v_x_5302_, 0);
v_isSharedCheck_5312_ = !lean_is_exclusive(v_x_5302_);
if (v_isSharedCheck_5312_ == 0)
{
v___x_5306_ = v_x_5302_;
v_isShared_5307_ = v_isSharedCheck_5312_;
goto v_resetjp_5305_;
}
else
{
lean_inc(v_a_5304_);
lean_dec(v_x_5302_);
v___x_5306_ = lean_box(0);
v_isShared_5307_ = v_isSharedCheck_5312_;
goto v_resetjp_5305_;
}
v_resetjp_5305_:
{
lean_object* v___x_5309_; 
if (v_isShared_5307_ == 0)
{
v___x_5309_ = v___x_5306_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v_a_5304_);
v___x_5309_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
lean_object* v___x_5310_; 
v___x_5310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5310_, 0, v___x_5309_);
return v___x_5310_;
}
}
}
else
{
lean_object* v___x_5314_; uint8_t v_isShared_5315_; uint8_t v_isSharedCheck_5326_; 
v_isSharedCheck_5326_ = !lean_is_exclusive(v_x_5302_);
if (v_isSharedCheck_5326_ == 0)
{
lean_object* v_unused_5327_; 
v_unused_5327_ = lean_ctor_get(v_x_5302_, 0);
lean_dec(v_unused_5327_);
v___x_5314_ = v_x_5302_;
v_isShared_5315_ = v_isSharedCheck_5326_;
goto v_resetjp_5313_;
}
else
{
lean_dec(v_x_5302_);
v___x_5314_ = lean_box(0);
v_isShared_5315_ = v_isSharedCheck_5326_;
goto v_resetjp_5313_;
}
v_resetjp_5313_:
{
lean_object* v___x_5316_; lean_object* v___x_5318_; 
v___x_5316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5316_, 0, v_toSend_5298_);
if (v_isShared_5315_ == 0)
{
lean_ctor_set(v___x_5314_, 0, v___x_5316_);
v___x_5318_ = v___x_5314_;
goto v_reusejp_5317_;
}
else
{
lean_object* v_reuseFailAlloc_5325_; 
v_reuseFailAlloc_5325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5325_, 0, v___x_5316_);
v___x_5318_ = v_reuseFailAlloc_5325_;
goto v_reusejp_5317_;
}
v_reusejp_5317_:
{
lean_object* v___x_5319_; uint8_t v___x_5320_; lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; 
v___x_5319_ = lean_unsigned_to_nat(0u);
v___x_5320_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_val_5299_, v___x_5318_);
v___x_5321_ = lean_box(v___x_5320_);
v___x_5322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5322_, 0, v___x_5321_);
v___x_5323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5323_, 0, v___x_5322_);
v___x_5324_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5319_, v___y_5300_, v___x_5323_, v___f_5301_);
return v___x_5324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__8___boxed(lean_object* v_toSend_5328_, lean_object* v_val_5329_, lean_object* v___y_5330_, lean_object* v___f_5331_, lean_object* v_x_5332_, lean_object* v___y_5333_){
_start:
{
uint8_t v___y_8832__boxed_5334_; lean_object* v_res_5335_; 
v___y_8832__boxed_5334_ = lean_unbox(v___y_5330_);
v_res_5335_ = l_Std_Http_Body_Stream_offer___lam__8(v_toSend_5328_, v_val_5329_, v___y_8832__boxed_5334_, v___f_5331_, v_x_5332_);
lean_dec_ref(v_val_5329_);
return v_res_5335_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__9(lean_object* v_toSend_5342_, lean_object* v_a_5343_, uint8_t v_closeAfter_5344_, lean_object* v___f_5345_, lean_object* v___f_5346_, lean_object* v___y_5347_, lean_object* v___f_5348_, lean_object* v___f_5349_, lean_object* v___f_5350_, lean_object* v_x_5351_){
_start:
{
if (lean_obj_tag(v_x_5351_) == 0)
{
lean_object* v_a_5353_; lean_object* v___x_5355_; uint8_t v_isShared_5356_; uint8_t v_isSharedCheck_5361_; 
lean_dec_ref(v___f_5350_);
lean_dec_ref(v___f_5349_);
lean_dec_ref(v___f_5348_);
lean_dec_ref(v___f_5346_);
lean_dec_ref(v___f_5345_);
lean_dec(v_a_5343_);
lean_dec_ref(v_toSend_5342_);
v_a_5353_ = lean_ctor_get(v_x_5351_, 0);
v_isSharedCheck_5361_ = !lean_is_exclusive(v_x_5351_);
if (v_isSharedCheck_5361_ == 0)
{
v___x_5355_ = v_x_5351_;
v_isShared_5356_ = v_isSharedCheck_5361_;
goto v_resetjp_5354_;
}
else
{
lean_inc(v_a_5353_);
lean_dec(v_x_5351_);
v___x_5355_ = lean_box(0);
v_isShared_5356_ = v_isSharedCheck_5361_;
goto v_resetjp_5354_;
}
v_resetjp_5354_:
{
lean_object* v___x_5358_; 
if (v_isShared_5356_ == 0)
{
v___x_5358_ = v___x_5355_;
goto v_reusejp_5357_;
}
else
{
lean_object* v_reuseFailAlloc_5360_; 
v_reuseFailAlloc_5360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5360_, 0, v_a_5353_);
v___x_5358_ = v_reuseFailAlloc_5360_;
goto v_reusejp_5357_;
}
v_reusejp_5357_:
{
lean_object* v___x_5359_; 
v___x_5359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5359_, 0, v___x_5358_);
return v___x_5359_;
}
}
}
else
{
lean_object* v_a_5362_; lean_object* v_ended_5363_; 
v_a_5362_ = lean_ctor_get(v_x_5351_, 0);
lean_inc(v_a_5362_);
lean_dec_ref_known(v_x_5351_, 1);
v_ended_5363_ = lean_ctor_get(v_a_5362_, 4);
lean_inc(v_ended_5363_);
if (lean_obj_tag(v_ended_5363_) == 0)
{
lean_object* v_pendingProducer_5364_; lean_object* v_pendingConsumer_5365_; lean_object* v_interestWaiter_5366_; lean_object* v_closedWaiter_5367_; lean_object* v_knownSize_5368_; lean_object* v_pendingIncomplete_5369_; uint8_t v_closeAfterProducer_5370_; lean_object* v___x_5372_; uint8_t v_isShared_5373_; uint8_t v_isSharedCheck_5409_; 
v_pendingProducer_5364_ = lean_ctor_get(v_a_5362_, 0);
v_pendingConsumer_5365_ = lean_ctor_get(v_a_5362_, 1);
v_interestWaiter_5366_ = lean_ctor_get(v_a_5362_, 2);
v_closedWaiter_5367_ = lean_ctor_get(v_a_5362_, 3);
v_knownSize_5368_ = lean_ctor_get(v_a_5362_, 5);
v_pendingIncomplete_5369_ = lean_ctor_get(v_a_5362_, 6);
v_closeAfterProducer_5370_ = lean_ctor_get_uint8(v_a_5362_, sizeof(void*)*7);
v_isSharedCheck_5409_ = !lean_is_exclusive(v_a_5362_);
if (v_isSharedCheck_5409_ == 0)
{
lean_object* v_unused_5410_; 
v_unused_5410_ = lean_ctor_get(v_a_5362_, 4);
lean_dec(v_unused_5410_);
v___x_5372_ = v_a_5362_;
v_isShared_5373_ = v_isSharedCheck_5409_;
goto v_resetjp_5371_;
}
else
{
lean_inc(v_pendingIncomplete_5369_);
lean_inc(v_knownSize_5368_);
lean_inc(v_closedWaiter_5367_);
lean_inc(v_interestWaiter_5366_);
lean_inc(v_pendingConsumer_5365_);
lean_inc(v_pendingProducer_5364_);
lean_dec(v_a_5362_);
v___x_5372_ = lean_box(0);
v_isShared_5373_ = v_isSharedCheck_5409_;
goto v_resetjp_5371_;
}
v_resetjp_5371_:
{
lean_object* v_data_5374_; lean_object* v_extensions_5375_; uint8_t v___y_5377_; uint8_t v___x_5399_; 
v_data_5374_ = lean_ctor_get(v_toSend_5342_, 0);
v_extensions_5375_ = lean_ctor_get(v_toSend_5342_, 1);
v___x_5399_ = l_ByteArray_isEmpty(v_data_5374_);
if (v___x_5399_ == 0)
{
lean_dec_ref(v___f_5350_);
lean_dec_ref(v___f_5349_);
v___y_5377_ = v___x_5399_;
goto v___jp_5376_;
}
else
{
lean_object* v___x_5400_; lean_object* v___x_5401_; uint8_t v___x_5402_; 
v___x_5400_ = lean_array_get_size(v_extensions_5375_);
v___x_5401_ = lean_unsigned_to_nat(0u);
v___x_5402_ = lean_nat_dec_eq(v___x_5400_, v___x_5401_);
if (v___x_5402_ == 0)
{
lean_dec_ref(v___f_5350_);
lean_dec_ref(v___f_5349_);
v___y_5377_ = v___x_5402_;
goto v___jp_5376_;
}
else
{
lean_del_object(v___x_5372_);
lean_dec(v_pendingIncomplete_5369_);
lean_dec(v_knownSize_5368_);
lean_dec(v_closedWaiter_5367_);
lean_dec(v_interestWaiter_5366_);
lean_dec(v_pendingConsumer_5365_);
lean_dec(v_pendingProducer_5364_);
lean_dec_ref(v___f_5348_);
lean_dec_ref(v___f_5346_);
lean_dec_ref(v___f_5345_);
lean_dec(v_a_5343_);
lean_dec_ref(v_toSend_5342_);
if (v_closeAfter_5344_ == 0)
{
lean_object* v___x_5403_; lean_object* v___x_5404_; 
lean_dec_ref(v___f_5350_);
v___x_5403_ = lean_box(0);
lean_inc(v___y_5347_);
v___x_5404_ = lean_apply_3(v___f_5349_, v___x_5403_, v___y_5347_, lean_box(0));
return v___x_5404_;
}
else
{
uint8_t v___x_5405_; lean_object* v___x_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; 
lean_dec_ref(v___f_5349_);
v___x_5405_ = 0;
v___x_5406_ = lean_box(0);
v___x_5407_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3(v___x_5406_, v___y_5347_);
v___x_5408_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5401_, v___x_5405_, v___x_5407_, v___f_5350_);
return v___x_5408_;
}
}
}
v___jp_5376_:
{
if (lean_obj_tag(v_pendingConsumer_5365_) == 1)
{
lean_object* v_val_5378_; lean_object* v___x_5379_; lean_object* v___x_5380_; lean_object* v___f_5381_; lean_object* v___x_5382_; lean_object* v___x_5383_; lean_object* v___f_5384_; lean_object* v___x_5385_; lean_object* v___f_5386_; lean_object* v___x_5387_; lean_object* v___f_5388_; lean_object* v___x_5389_; lean_object* v___x_5391_; 
v_val_5378_ = lean_ctor_get(v_pendingConsumer_5365_, 0);
lean_inc(v_val_5378_);
lean_dec_ref_known(v_pendingConsumer_5365_, 1);
v___x_5379_ = lean_box(v_closeAfter_5344_);
v___x_5380_ = lean_box(v___y_5377_);
lean_inc_ref_n(v_toSend_5342_, 2);
v___f_5381_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__4___boxed), 8, 5);
lean_closure_set(v___f_5381_, 0, v_toSend_5342_);
lean_closure_set(v___f_5381_, 1, v_a_5343_);
lean_closure_set(v___f_5381_, 2, v___x_5379_);
lean_closure_set(v___f_5381_, 3, v___x_5380_);
lean_closure_set(v___f_5381_, 4, v___f_5345_);
v___x_5382_ = lean_box(v_closeAfter_5344_);
v___x_5383_ = lean_box(v___y_5377_);
lean_inc_n(v___y_5347_, 2);
v___f_5384_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__6___boxed), 7, 5);
lean_closure_set(v___f_5384_, 0, v___x_5382_);
lean_closure_set(v___f_5384_, 1, v___f_5346_);
lean_closure_set(v___f_5384_, 2, v___y_5347_);
lean_closure_set(v___f_5384_, 3, v___x_5383_);
lean_closure_set(v___f_5384_, 4, v___f_5348_);
v___x_5385_ = lean_box(v___y_5377_);
v___f_5386_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__7___boxed), 7, 5);
lean_closure_set(v___f_5386_, 0, v___f_5381_);
lean_closure_set(v___f_5386_, 1, v___y_5347_);
lean_closure_set(v___f_5386_, 2, v_toSend_5342_);
lean_closure_set(v___f_5386_, 3, v___x_5385_);
lean_closure_set(v___f_5386_, 4, v___f_5384_);
v___x_5387_ = lean_box(v___y_5377_);
v___f_5388_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__8___boxed), 6, 4);
lean_closure_set(v___f_5388_, 0, v_toSend_5342_);
lean_closure_set(v___f_5388_, 1, v_val_5378_);
lean_closure_set(v___f_5388_, 2, v___x_5387_);
lean_closure_set(v___f_5388_, 3, v___f_5386_);
v___x_5389_ = lean_box(0);
if (v_isShared_5373_ == 0)
{
lean_ctor_set(v___x_5372_, 1, v___x_5389_);
v___x_5391_ = v___x_5372_;
goto v_reusejp_5390_;
}
else
{
lean_object* v_reuseFailAlloc_5396_; 
v_reuseFailAlloc_5396_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_5396_, 0, v_pendingProducer_5364_);
lean_ctor_set(v_reuseFailAlloc_5396_, 1, v___x_5389_);
lean_ctor_set(v_reuseFailAlloc_5396_, 2, v_interestWaiter_5366_);
lean_ctor_set(v_reuseFailAlloc_5396_, 3, v_closedWaiter_5367_);
lean_ctor_set(v_reuseFailAlloc_5396_, 4, v_ended_5363_);
lean_ctor_set(v_reuseFailAlloc_5396_, 5, v_knownSize_5368_);
lean_ctor_set(v_reuseFailAlloc_5396_, 6, v_pendingIncomplete_5369_);
lean_ctor_set_uint8(v_reuseFailAlloc_5396_, sizeof(void*)*7, v_closeAfterProducer_5370_);
v___x_5391_ = v_reuseFailAlloc_5396_;
goto v_reusejp_5390_;
}
v_reusejp_5390_:
{
lean_object* v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5395_; 
v___x_5392_ = lean_unsigned_to_nat(0u);
v___x_5393_ = lean_st_ref_swap(v___y_5347_, v___x_5391_);
lean_dec(v___x_5393_);
v___x_5394_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_5395_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5392_, v___y_5377_, v___x_5394_, v___f_5388_);
return v___x_5395_;
}
}
else
{
lean_object* v___x_5397_; lean_object* v___x_5398_; 
lean_del_object(v___x_5372_);
lean_dec(v_pendingIncomplete_5369_);
lean_dec(v_knownSize_5368_);
lean_dec(v_closedWaiter_5367_);
lean_dec(v_interestWaiter_5366_);
lean_dec(v_pendingConsumer_5365_);
lean_dec(v_pendingProducer_5364_);
lean_dec_ref(v___f_5348_);
lean_dec_ref(v___f_5346_);
v___x_5397_ = lean_box(0);
v___x_5398_ = l_Std_Http_Body_Stream_offer___lam__4(v_toSend_5342_, v_a_5343_, v_closeAfter_5344_, v___y_5377_, v___f_5345_, v___x_5397_, v___y_5347_);
return v___x_5398_;
}
}
}
}
else
{
lean_object* v___x_5411_; 
lean_dec_ref_known(v_ended_5363_, 1);
lean_dec(v_a_5362_);
lean_dec_ref(v___f_5350_);
lean_dec_ref(v___f_5349_);
lean_dec_ref(v___f_5348_);
lean_dec_ref(v___f_5346_);
lean_dec_ref(v___f_5345_);
lean_dec(v_a_5343_);
lean_dec_ref(v_toSend_5342_);
v___x_5411_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___lam__9___closed__2));
return v___x_5411_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__9___boxed(lean_object* v_toSend_5412_, lean_object* v_a_5413_, lean_object* v_closeAfter_5414_, lean_object* v___f_5415_, lean_object* v___f_5416_, lean_object* v___y_5417_, lean_object* v___f_5418_, lean_object* v___f_5419_, lean_object* v___f_5420_, lean_object* v_x_5421_, lean_object* v___y_5422_){
_start:
{
uint8_t v_closeAfter_boxed_5423_; lean_object* v_res_5424_; 
v_closeAfter_boxed_5423_ = lean_unbox(v_closeAfter_5414_);
v_res_5424_ = l_Std_Http_Body_Stream_offer___lam__9(v_toSend_5412_, v_a_5413_, v_closeAfter_boxed_5423_, v___f_5415_, v___f_5416_, v___y_5417_, v___f_5418_, v___f_5419_, v___f_5420_, v_x_5421_);
lean_dec(v___y_5417_);
return v_res_5424_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__10(lean_object* v___y_5425_, lean_object* v___f_5426_, lean_object* v_x_5427_){
_start:
{
if (lean_obj_tag(v_x_5427_) == 0)
{
lean_object* v_a_5429_; lean_object* v___x_5431_; uint8_t v_isShared_5432_; uint8_t v_isSharedCheck_5437_; 
lean_dec_ref(v___f_5426_);
v_a_5429_ = lean_ctor_get(v_x_5427_, 0);
v_isSharedCheck_5437_ = !lean_is_exclusive(v_x_5427_);
if (v_isSharedCheck_5437_ == 0)
{
v___x_5431_ = v_x_5427_;
v_isShared_5432_ = v_isSharedCheck_5437_;
goto v_resetjp_5430_;
}
else
{
lean_inc(v_a_5429_);
lean_dec(v_x_5427_);
v___x_5431_ = lean_box(0);
v_isShared_5432_ = v_isSharedCheck_5437_;
goto v_resetjp_5430_;
}
v_resetjp_5430_:
{
lean_object* v___x_5434_; 
if (v_isShared_5432_ == 0)
{
v___x_5434_ = v___x_5431_;
goto v_reusejp_5433_;
}
else
{
lean_object* v_reuseFailAlloc_5436_; 
v_reuseFailAlloc_5436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5436_, 0, v_a_5429_);
v___x_5434_ = v_reuseFailAlloc_5436_;
goto v_reusejp_5433_;
}
v_reusejp_5433_:
{
lean_object* v___x_5435_; 
v___x_5435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5435_, 0, v___x_5434_);
return v___x_5435_;
}
}
}
else
{
lean_object* v___x_5439_; uint8_t v_isShared_5440_; uint8_t v_isSharedCheck_5449_; 
v_isSharedCheck_5449_ = !lean_is_exclusive(v_x_5427_);
if (v_isSharedCheck_5449_ == 0)
{
lean_object* v_unused_5450_; 
v_unused_5450_ = lean_ctor_get(v_x_5427_, 0);
lean_dec(v_unused_5450_);
v___x_5439_ = v_x_5427_;
v_isShared_5440_ = v_isSharedCheck_5449_;
goto v_resetjp_5438_;
}
else
{
lean_dec(v_x_5427_);
v___x_5439_ = lean_box(0);
v_isShared_5440_ = v_isSharedCheck_5449_;
goto v_resetjp_5438_;
}
v_resetjp_5438_:
{
lean_object* v___x_5441_; uint8_t v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5445_; 
v___x_5441_ = lean_unsigned_to_nat(0u);
v___x_5442_ = 0;
v___x_5443_ = lean_st_ref_get(v___y_5425_);
if (v_isShared_5440_ == 0)
{
lean_ctor_set(v___x_5439_, 0, v___x_5443_);
v___x_5445_ = v___x_5439_;
goto v_reusejp_5444_;
}
else
{
lean_object* v_reuseFailAlloc_5448_; 
v_reuseFailAlloc_5448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5448_, 0, v___x_5443_);
v___x_5445_ = v_reuseFailAlloc_5448_;
goto v_reusejp_5444_;
}
v_reusejp_5444_:
{
lean_object* v___x_5446_; lean_object* v___x_5447_; 
v___x_5446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5446_, 0, v___x_5445_);
v___x_5447_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5441_, v___x_5442_, v___x_5446_, v___f_5426_);
return v___x_5447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__10___boxed(lean_object* v___y_5451_, lean_object* v___f_5452_, lean_object* v_x_5453_, lean_object* v___y_5454_){
_start:
{
lean_object* v_res_5455_; 
v_res_5455_ = l_Std_Http_Body_Stream_offer___lam__10(v___y_5451_, v___f_5452_, v_x_5453_);
lean_dec(v___y_5451_);
return v_res_5455_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__11(lean_object* v___f_5456_, lean_object* v___f_5457_, lean_object* v_toSend_5458_, lean_object* v_a_5459_, uint8_t v_closeAfter_5460_, lean_object* v___f_5461_, lean_object* v___y_5462_){
_start:
{
lean_object* v___f_5464_; lean_object* v___f_5465_; lean_object* v___x_5466_; lean_object* v___f_5467_; lean_object* v___f_5468_; lean_object* v___x_5469_; uint8_t v___x_5470_; lean_object* v___x_5471_; lean_object* v___x_5472_; 
lean_inc_n(v___y_5462_, 4);
lean_inc_ref(v___f_5456_);
v___f_5464_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__2___boxed), 4, 2);
lean_closure_set(v___f_5464_, 0, v___f_5456_);
lean_closure_set(v___f_5464_, 1, v___y_5462_);
lean_inc_ref(v___f_5457_);
v___f_5465_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__2___boxed), 4, 2);
lean_closure_set(v___f_5465_, 0, v___f_5457_);
lean_closure_set(v___f_5465_, 1, v___y_5462_);
v___x_5466_ = lean_box(v_closeAfter_5460_);
v___f_5467_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__9___boxed), 11, 9);
lean_closure_set(v___f_5467_, 0, v_toSend_5458_);
lean_closure_set(v___f_5467_, 1, v_a_5459_);
lean_closure_set(v___f_5467_, 2, v___x_5466_);
lean_closure_set(v___f_5467_, 3, v___f_5461_);
lean_closure_set(v___f_5467_, 4, v___f_5457_);
lean_closure_set(v___f_5467_, 5, v___y_5462_);
lean_closure_set(v___f_5467_, 6, v___f_5465_);
lean_closure_set(v___f_5467_, 7, v___f_5456_);
lean_closure_set(v___f_5467_, 8, v___f_5464_);
v___f_5468_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__10___boxed), 4, 2);
lean_closure_set(v___f_5468_, 0, v___y_5462_);
lean_closure_set(v___f_5468_, 1, v___f_5467_);
v___x_5469_ = lean_unsigned_to_nat(0u);
v___x_5470_ = 0;
v___x_5471_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_5462_);
v___x_5472_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5469_, v___x_5470_, v___x_5471_, v___f_5468_);
return v___x_5472_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__11___boxed(lean_object* v___f_5473_, lean_object* v___f_5474_, lean_object* v_toSend_5475_, lean_object* v_a_5476_, lean_object* v_closeAfter_5477_, lean_object* v___f_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_){
_start:
{
uint8_t v_closeAfter_boxed_5481_; lean_object* v_res_5482_; 
v_closeAfter_boxed_5481_ = lean_unbox(v_closeAfter_5477_);
v_res_5482_ = l_Std_Http_Body_Stream_offer___lam__11(v___f_5473_, v___f_5474_, v_toSend_5475_, v_a_5476_, v_closeAfter_boxed_5481_, v___f_5478_, v___y_5479_);
lean_dec(v___y_5479_);
return v_res_5482_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__12(lean_object* v___f_5483_, lean_object* v___f_5484_, lean_object* v_toSend_5485_, uint8_t v_closeAfter_5486_, lean_object* v___f_5487_, lean_object* v_stream_5488_, lean_object* v___f_5489_, lean_object* v_x_5490_){
_start:
{
if (lean_obj_tag(v_x_5490_) == 0)
{
lean_object* v_a_5492_; lean_object* v___x_5494_; uint8_t v_isShared_5495_; uint8_t v_isSharedCheck_5500_; 
lean_dec_ref(v___f_5489_);
lean_dec_ref(v_stream_5488_);
lean_dec_ref(v___f_5487_);
lean_dec_ref(v_toSend_5485_);
lean_dec_ref(v___f_5484_);
lean_dec_ref(v___f_5483_);
v_a_5492_ = lean_ctor_get(v_x_5490_, 0);
v_isSharedCheck_5500_ = !lean_is_exclusive(v_x_5490_);
if (v_isSharedCheck_5500_ == 0)
{
v___x_5494_ = v_x_5490_;
v_isShared_5495_ = v_isSharedCheck_5500_;
goto v_resetjp_5493_;
}
else
{
lean_inc(v_a_5492_);
lean_dec(v_x_5490_);
v___x_5494_ = lean_box(0);
v_isShared_5495_ = v_isSharedCheck_5500_;
goto v_resetjp_5493_;
}
v_resetjp_5493_:
{
lean_object* v___x_5497_; 
if (v_isShared_5495_ == 0)
{
v___x_5497_ = v___x_5494_;
goto v_reusejp_5496_;
}
else
{
lean_object* v_reuseFailAlloc_5499_; 
v_reuseFailAlloc_5499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5499_, 0, v_a_5492_);
v___x_5497_ = v_reuseFailAlloc_5499_;
goto v_reusejp_5496_;
}
v_reusejp_5496_:
{
lean_object* v___x_5498_; 
v___x_5498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5498_, 0, v___x_5497_);
return v___x_5498_;
}
}
}
else
{
lean_object* v_a_5501_; lean_object* v___x_5502_; lean_object* v___f_5503_; lean_object* v___x_5504_; uint8_t v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; 
v_a_5501_ = lean_ctor_get(v_x_5490_, 0);
lean_inc(v_a_5501_);
lean_dec_ref_known(v_x_5490_, 1);
v___x_5502_ = lean_box(v_closeAfter_5486_);
v___f_5503_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__11___boxed), 8, 6);
lean_closure_set(v___f_5503_, 0, v___f_5483_);
lean_closure_set(v___f_5503_, 1, v___f_5484_);
lean_closure_set(v___f_5503_, 2, v_toSend_5485_);
lean_closure_set(v___f_5503_, 3, v_a_5501_);
lean_closure_set(v___f_5503_, 4, v___x_5502_);
lean_closure_set(v___f_5503_, 5, v___f_5487_);
v___x_5504_ = lean_unsigned_to_nat(0u);
v___x_5505_ = 0;
v___x_5506_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_5488_, v___f_5503_);
v___x_5507_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5504_, v___x_5505_, v___x_5506_, v___f_5489_);
return v___x_5507_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__12___boxed(lean_object* v___f_5508_, lean_object* v___f_5509_, lean_object* v_toSend_5510_, lean_object* v_closeAfter_5511_, lean_object* v___f_5512_, lean_object* v_stream_5513_, lean_object* v___f_5514_, lean_object* v_x_5515_, lean_object* v___y_5516_){
_start:
{
uint8_t v_closeAfter_boxed_5517_; lean_object* v_res_5518_; 
v_closeAfter_boxed_5517_ = lean_unbox(v_closeAfter_5511_);
v_res_5518_ = l_Std_Http_Body_Stream_offer___lam__12(v___f_5508_, v___f_5509_, v_toSend_5510_, v_closeAfter_boxed_5517_, v___f_5512_, v_stream_5513_, v___f_5514_, v_x_5515_);
return v_res_5518_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__13(lean_object* v___f_5519_, lean_object* v___f_5520_, uint8_t v_closeAfter_5521_, lean_object* v___f_5522_, lean_object* v_stream_5523_, lean_object* v___f_5524_, lean_object* v_toSend_5525_){
_start:
{
lean_object* v___x_5527_; lean_object* v___f_5528_; lean_object* v___x_5529_; uint8_t v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5534_; 
v___x_5527_ = lean_box(v_closeAfter_5521_);
v___f_5528_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__12___boxed), 9, 7);
lean_closure_set(v___f_5528_, 0, v___f_5519_);
lean_closure_set(v___f_5528_, 1, v___f_5520_);
lean_closure_set(v___f_5528_, 2, v_toSend_5525_);
lean_closure_set(v___f_5528_, 3, v___x_5527_);
lean_closure_set(v___f_5528_, 4, v___f_5522_);
lean_closure_set(v___f_5528_, 5, v_stream_5523_);
lean_closure_set(v___f_5528_, 6, v___f_5524_);
v___x_5529_ = lean_unsigned_to_nat(0u);
v___x_5530_ = 0;
v___x_5531_ = lean_io_promise_new();
v___x_5532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5532_, 0, v___x_5531_);
v___x_5533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
v___x_5534_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5529_, v___x_5530_, v___x_5533_, v___f_5528_);
return v___x_5534_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__13___boxed(lean_object* v___f_5535_, lean_object* v___f_5536_, lean_object* v_closeAfter_5537_, lean_object* v___f_5538_, lean_object* v_stream_5539_, lean_object* v___f_5540_, lean_object* v_toSend_5541_, lean_object* v___y_5542_){
_start:
{
uint8_t v_closeAfter_boxed_5543_; lean_object* v_res_5544_; 
v_closeAfter_boxed_5543_ = lean_unbox(v_closeAfter_5537_);
v_res_5544_ = l_Std_Http_Body_Stream_offer___lam__13(v___f_5535_, v___f_5536_, v_closeAfter_boxed_5543_, v___f_5538_, v_stream_5539_, v___f_5540_, v_toSend_5541_);
return v_res_5544_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__14(lean_object* v___f_5545_, lean_object* v_x_5546_){
_start:
{
if (lean_obj_tag(v_x_5546_) == 0)
{
lean_object* v_a_5548_; lean_object* v___x_5550_; uint8_t v_isShared_5551_; uint8_t v_isSharedCheck_5556_; 
lean_dec_ref(v___f_5545_);
v_a_5548_ = lean_ctor_get(v_x_5546_, 0);
v_isSharedCheck_5556_ = !lean_is_exclusive(v_x_5546_);
if (v_isSharedCheck_5556_ == 0)
{
v___x_5550_ = v_x_5546_;
v_isShared_5551_ = v_isSharedCheck_5556_;
goto v_resetjp_5549_;
}
else
{
lean_inc(v_a_5548_);
lean_dec(v_x_5546_);
v___x_5550_ = lean_box(0);
v_isShared_5551_ = v_isSharedCheck_5556_;
goto v_resetjp_5549_;
}
v_resetjp_5549_:
{
lean_object* v___x_5553_; 
if (v_isShared_5551_ == 0)
{
v___x_5553_ = v___x_5550_;
goto v_reusejp_5552_;
}
else
{
lean_object* v_reuseFailAlloc_5555_; 
v_reuseFailAlloc_5555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5555_, 0, v_a_5548_);
v___x_5553_ = v_reuseFailAlloc_5555_;
goto v_reusejp_5552_;
}
v_reusejp_5552_:
{
lean_object* v___x_5554_; 
v___x_5554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5554_, 0, v___x_5553_);
return v___x_5554_;
}
}
}
else
{
lean_object* v_a_5557_; lean_object* v___x_5558_; 
v_a_5557_ = lean_ctor_get(v_x_5546_, 0);
lean_inc(v_a_5557_);
lean_dec_ref_known(v_x_5546_, 1);
v___x_5558_ = lean_apply_2(v___f_5545_, v_a_5557_, lean_box(0));
return v___x_5558_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__14___boxed(lean_object* v___f_5559_, lean_object* v_x_5560_, lean_object* v___y_5561_){
_start:
{
lean_object* v_res_5562_; 
v_res_5562_ = l_Std_Http_Body_Stream_offer___lam__14(v___f_5559_, v_x_5560_);
return v_res_5562_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__16(lean_object* v___f_5563_, lean_object* v___f_5564_, lean_object* v_x_5565_){
_start:
{
if (lean_obj_tag(v_x_5565_) == 0)
{
lean_object* v_a_5567_; lean_object* v___x_5569_; uint8_t v_isShared_5570_; uint8_t v_isSharedCheck_5575_; 
lean_dec_ref(v___f_5564_);
lean_dec_ref(v___f_5563_);
v_a_5567_ = lean_ctor_get(v_x_5565_, 0);
v_isSharedCheck_5575_ = !lean_is_exclusive(v_x_5565_);
if (v_isSharedCheck_5575_ == 0)
{
v___x_5569_ = v_x_5565_;
v_isShared_5570_ = v_isSharedCheck_5575_;
goto v_resetjp_5568_;
}
else
{
lean_inc(v_a_5567_);
lean_dec(v_x_5565_);
v___x_5569_ = lean_box(0);
v_isShared_5570_ = v_isSharedCheck_5575_;
goto v_resetjp_5568_;
}
v_resetjp_5568_:
{
lean_object* v___x_5572_; 
if (v_isShared_5570_ == 0)
{
v___x_5572_ = v___x_5569_;
goto v_reusejp_5571_;
}
else
{
lean_object* v_reuseFailAlloc_5574_; 
v_reuseFailAlloc_5574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5574_, 0, v_a_5567_);
v___x_5572_ = v_reuseFailAlloc_5574_;
goto v_reusejp_5571_;
}
v_reusejp_5571_:
{
lean_object* v___x_5573_; 
v___x_5573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5573_, 0, v___x_5572_);
return v___x_5573_;
}
}
}
else
{
lean_object* v_a_5576_; 
v_a_5576_ = lean_ctor_get(v_x_5565_, 0);
lean_inc(v_a_5576_);
lean_dec_ref_known(v_x_5565_, 1);
if (lean_obj_tag(v_a_5576_) == 0)
{
lean_object* v_a_5577_; lean_object* v___x_5579_; uint8_t v_isShared_5580_; uint8_t v_isSharedCheck_5588_; 
lean_dec_ref(v___f_5564_);
v_a_5577_ = lean_ctor_get(v_a_5576_, 0);
v_isSharedCheck_5588_ = !lean_is_exclusive(v_a_5576_);
if (v_isSharedCheck_5588_ == 0)
{
v___x_5579_ = v_a_5576_;
v_isShared_5580_ = v_isSharedCheck_5588_;
goto v_resetjp_5578_;
}
else
{
lean_inc(v_a_5577_);
lean_dec(v_a_5576_);
v___x_5579_ = lean_box(0);
v_isShared_5580_ = v_isSharedCheck_5588_;
goto v_resetjp_5578_;
}
v_resetjp_5578_:
{
lean_object* v___x_5581_; uint8_t v___x_5582_; lean_object* v___x_5584_; 
v___x_5581_ = lean_unsigned_to_nat(0u);
v___x_5582_ = 0;
if (v_isShared_5580_ == 0)
{
v___x_5584_ = v___x_5579_;
goto v_reusejp_5583_;
}
else
{
lean_object* v_reuseFailAlloc_5587_; 
v_reuseFailAlloc_5587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5587_, 0, v_a_5577_);
v___x_5584_ = v_reuseFailAlloc_5587_;
goto v_reusejp_5583_;
}
v_reusejp_5583_:
{
lean_object* v___x_5585_; lean_object* v___x_5586_; 
v___x_5585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5585_, 0, v___x_5584_);
v___x_5586_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5581_, v___x_5582_, v___x_5585_, v___f_5563_);
return v___x_5586_;
}
}
}
else
{
lean_object* v_a_5589_; lean_object* v___x_5591_; uint8_t v_isShared_5592_; uint8_t v_isSharedCheck_5608_; 
lean_dec_ref(v___f_5563_);
v_a_5589_ = lean_ctor_get(v_a_5576_, 0);
v_isSharedCheck_5608_ = !lean_is_exclusive(v_a_5576_);
if (v_isSharedCheck_5608_ == 0)
{
v___x_5591_ = v_a_5576_;
v_isShared_5592_ = v_isSharedCheck_5608_;
goto v_resetjp_5590_;
}
else
{
lean_inc(v_a_5589_);
lean_dec(v_a_5576_);
v___x_5591_ = lean_box(0);
v_isShared_5592_ = v_isSharedCheck_5608_;
goto v_resetjp_5590_;
}
v_resetjp_5590_:
{
if (lean_obj_tag(v_a_5589_) == 0)
{
lean_object* v___x_5593_; 
lean_del_object(v___x_5591_);
lean_dec_ref(v___f_5564_);
v___x_5593_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_5593_;
}
else
{
lean_object* v_val_5594_; lean_object* v___x_5596_; uint8_t v_isShared_5597_; uint8_t v_isSharedCheck_5607_; 
v_val_5594_ = lean_ctor_get(v_a_5589_, 0);
v_isSharedCheck_5607_ = !lean_is_exclusive(v_a_5589_);
if (v_isSharedCheck_5607_ == 0)
{
v___x_5596_ = v_a_5589_;
v_isShared_5597_ = v_isSharedCheck_5607_;
goto v_resetjp_5595_;
}
else
{
lean_inc(v_val_5594_);
lean_dec(v_a_5589_);
v___x_5596_ = lean_box(0);
v_isShared_5597_ = v_isSharedCheck_5607_;
goto v_resetjp_5595_;
}
v_resetjp_5595_:
{
lean_object* v___x_5598_; uint8_t v___x_5599_; lean_object* v___x_5601_; 
v___x_5598_ = lean_unsigned_to_nat(0u);
v___x_5599_ = 0;
if (v_isShared_5592_ == 0)
{
lean_ctor_set(v___x_5591_, 0, v_val_5594_);
v___x_5601_ = v___x_5591_;
goto v_reusejp_5600_;
}
else
{
lean_object* v_reuseFailAlloc_5606_; 
v_reuseFailAlloc_5606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5606_, 0, v_val_5594_);
v___x_5601_ = v_reuseFailAlloc_5606_;
goto v_reusejp_5600_;
}
v_reusejp_5600_:
{
lean_object* v___x_5603_; 
if (v_isShared_5597_ == 0)
{
lean_ctor_set_tag(v___x_5596_, 0);
lean_ctor_set(v___x_5596_, 0, v___x_5601_);
v___x_5603_ = v___x_5596_;
goto v_reusejp_5602_;
}
else
{
lean_object* v_reuseFailAlloc_5605_; 
v_reuseFailAlloc_5605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5605_, 0, v___x_5601_);
v___x_5603_ = v_reuseFailAlloc_5605_;
goto v_reusejp_5602_;
}
v_reusejp_5602_:
{
lean_object* v___x_5604_; 
v___x_5604_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5598_, v___x_5599_, v___x_5603_, v___f_5564_);
return v___x_5604_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___lam__16___boxed(lean_object* v___f_5609_, lean_object* v___f_5610_, lean_object* v_x_5611_, lean_object* v___y_5612_){
_start:
{
lean_object* v_res_5613_; 
v_res_5613_ = l_Std_Http_Body_Stream_offer___lam__16(v___f_5609_, v___f_5610_, v_x_5611_);
return v_res_5613_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer(lean_object* v_stream_5617_, lean_object* v_chunk_5618_, uint8_t v_incomplete_5619_, uint8_t v_closeAfter_5620_){
_start:
{
lean_object* v___f_5622_; lean_object* v___f_5623_; lean_object* v___f_5624_; lean_object* v___x_5625_; lean_object* v___f_5626_; lean_object* v___f_5627_; lean_object* v___f_5628_; uint8_t v___y_5630_; 
v___f_5622_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___closed__0));
v___f_5623_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___closed__1));
v___f_5624_ = ((lean_object*)(l_Std_Http_Body_Stream_offer___closed__2));
v___x_5625_ = lean_box(v_closeAfter_5620_);
lean_inc_ref(v_stream_5617_);
v___f_5626_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__13___boxed), 8, 6);
lean_closure_set(v___f_5626_, 0, v___f_5623_);
lean_closure_set(v___f_5626_, 1, v___f_5623_);
lean_closure_set(v___f_5626_, 2, v___x_5625_);
lean_closure_set(v___f_5626_, 3, v___f_5622_);
lean_closure_set(v___f_5626_, 4, v_stream_5617_);
lean_closure_set(v___f_5626_, 5, v___f_5624_);
v___f_5627_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__14___boxed), 3, 1);
lean_closure_set(v___f_5627_, 0, v___f_5626_);
lean_inc_ref(v___f_5627_);
v___f_5628_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_offer___lam__16___boxed), 4, 2);
lean_closure_set(v___f_5628_, 0, v___f_5627_);
lean_closure_set(v___f_5628_, 1, v___f_5627_);
if (v_incomplete_5619_ == 0)
{
v___y_5630_ = v_incomplete_5619_;
goto v___jp_5629_;
}
else
{
if (v_closeAfter_5620_ == 0)
{
v___y_5630_ = v_incomplete_5619_;
goto v___jp_5629_;
}
else
{
uint8_t v___x_5637_; 
v___x_5637_ = 0;
v___y_5630_ = v___x_5637_;
goto v___jp_5629_;
}
}
v___jp_5629_:
{
lean_object* v___x_5631_; uint8_t v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; lean_object* v___x_5636_; 
v___x_5631_ = lean_unsigned_to_nat(0u);
v___x_5632_ = 0;
v___x_5633_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(v_stream_5617_, v_chunk_5618_, v___y_5630_);
v___x_5634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5634_, 0, v___x_5633_);
v___x_5635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5635_, 0, v___x_5634_);
v___x_5636_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5631_, v___x_5632_, v___x_5635_, v___f_5628_);
return v___x_5636_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_offer___boxed(lean_object* v_stream_5638_, lean_object* v_chunk_5639_, lean_object* v_incomplete_5640_, lean_object* v_closeAfter_5641_, lean_object* v_a_5642_){
_start:
{
uint8_t v_incomplete_boxed_5643_; uint8_t v_closeAfter_boxed_5644_; lean_object* v_res_5645_; 
v_incomplete_boxed_5643_ = lean_unbox(v_incomplete_5640_);
v_closeAfter_boxed_5644_ = lean_unbox(v_closeAfter_5641_);
v_res_5645_ = l_Std_Http_Body_Stream_offer(v_stream_5638_, v_chunk_5639_, v_incomplete_boxed_5643_, v_closeAfter_boxed_5644_);
return v_res_5645_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__0(lean_object* v_x_5646_){
_start:
{
if (lean_obj_tag(v_x_5646_) == 0)
{
lean_object* v_a_5648_; lean_object* v___x_5650_; uint8_t v_isShared_5651_; uint8_t v_isSharedCheck_5656_; 
v_a_5648_ = lean_ctor_get(v_x_5646_, 0);
v_isSharedCheck_5656_ = !lean_is_exclusive(v_x_5646_);
if (v_isSharedCheck_5656_ == 0)
{
v___x_5650_ = v_x_5646_;
v_isShared_5651_ = v_isSharedCheck_5656_;
goto v_resetjp_5649_;
}
else
{
lean_inc(v_a_5648_);
lean_dec(v_x_5646_);
v___x_5650_ = lean_box(0);
v_isShared_5651_ = v_isSharedCheck_5656_;
goto v_resetjp_5649_;
}
v_resetjp_5649_:
{
lean_object* v___x_5653_; 
if (v_isShared_5651_ == 0)
{
v___x_5653_ = v___x_5650_;
goto v_reusejp_5652_;
}
else
{
lean_object* v_reuseFailAlloc_5655_; 
v_reuseFailAlloc_5655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5655_, 0, v_a_5648_);
v___x_5653_ = v_reuseFailAlloc_5655_;
goto v_reusejp_5652_;
}
v_reusejp_5652_:
{
lean_object* v___x_5654_; 
v___x_5654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5654_, 0, v___x_5653_);
return v___x_5654_;
}
}
}
else
{
lean_object* v_a_5657_; lean_object* v___x_5658_; 
v_a_5657_ = lean_ctor_get(v_x_5646_, 0);
lean_inc(v_a_5657_);
lean_dec_ref_known(v_x_5646_, 1);
v___x_5658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5658_, 0, v_a_5657_);
return v___x_5658_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__0___boxed(lean_object* v_x_5659_, lean_object* v___y_5660_){
_start:
{
lean_object* v_res_5661_; 
v_res_5661_ = l_Std_Http_Body_Stream_trySend___lam__0(v_x_5659_);
return v_res_5661_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__1(uint8_t v___x_5662_, lean_object* v_x_5663_){
_start:
{
if (lean_obj_tag(v_x_5663_) == 0)
{
lean_object* v_a_5665_; lean_object* v___x_5667_; uint8_t v_isShared_5668_; uint8_t v_isSharedCheck_5673_; 
v_a_5665_ = lean_ctor_get(v_x_5663_, 0);
v_isSharedCheck_5673_ = !lean_is_exclusive(v_x_5663_);
if (v_isSharedCheck_5673_ == 0)
{
v___x_5667_ = v_x_5663_;
v_isShared_5668_ = v_isSharedCheck_5673_;
goto v_resetjp_5666_;
}
else
{
lean_inc(v_a_5665_);
lean_dec(v_x_5663_);
v___x_5667_ = lean_box(0);
v_isShared_5668_ = v_isSharedCheck_5673_;
goto v_resetjp_5666_;
}
v_resetjp_5666_:
{
lean_object* v___x_5670_; 
if (v_isShared_5668_ == 0)
{
v___x_5670_ = v___x_5667_;
goto v_reusejp_5669_;
}
else
{
lean_object* v_reuseFailAlloc_5672_; 
v_reuseFailAlloc_5672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5672_, 0, v_a_5665_);
v___x_5670_ = v_reuseFailAlloc_5672_;
goto v_reusejp_5669_;
}
v_reusejp_5669_:
{
lean_object* v___x_5671_; 
v___x_5671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5671_, 0, v___x_5670_);
return v___x_5671_;
}
}
}
else
{
lean_object* v___x_5675_; uint8_t v_isShared_5676_; uint8_t v_isSharedCheck_5683_; 
v_isSharedCheck_5683_ = !lean_is_exclusive(v_x_5663_);
if (v_isSharedCheck_5683_ == 0)
{
lean_object* v_unused_5684_; 
v_unused_5684_ = lean_ctor_get(v_x_5663_, 0);
lean_dec(v_unused_5684_);
v___x_5675_ = v_x_5663_;
v_isShared_5676_ = v_isSharedCheck_5683_;
goto v_resetjp_5674_;
}
else
{
lean_dec(v_x_5663_);
v___x_5675_ = lean_box(0);
v_isShared_5676_ = v_isSharedCheck_5683_;
goto v_resetjp_5674_;
}
v_resetjp_5674_:
{
lean_object* v___x_5677_; lean_object* v___x_5679_; 
v___x_5677_ = lean_box(v___x_5662_);
if (v_isShared_5676_ == 0)
{
lean_ctor_set(v___x_5675_, 0, v___x_5677_);
v___x_5679_ = v___x_5675_;
goto v_reusejp_5678_;
}
else
{
lean_object* v_reuseFailAlloc_5682_; 
v_reuseFailAlloc_5682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5682_, 0, v___x_5677_);
v___x_5679_ = v_reuseFailAlloc_5682_;
goto v_reusejp_5678_;
}
v_reusejp_5678_:
{
lean_object* v___x_5680_; lean_object* v___x_5681_; 
v___x_5680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5680_, 0, v___x_5679_);
v___x_5681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5681_, 0, v___x_5680_);
return v___x_5681_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__1___boxed(lean_object* v___x_5685_, lean_object* v_x_5686_, lean_object* v___y_5687_){
_start:
{
uint8_t v___x_5199__boxed_5688_; lean_object* v_res_5689_; 
v___x_5199__boxed_5688_ = lean_unbox(v___x_5685_);
v_res_5689_ = l_Std_Http_Body_Stream_trySend___lam__1(v___x_5199__boxed_5688_, v_x_5686_);
return v_res_5689_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__2(lean_object* v___y_5690_, lean_object* v_toSend_5691_, uint8_t v___y_5692_, lean_object* v___f_5693_, lean_object* v_x_5694_){
_start:
{
if (lean_obj_tag(v_x_5694_) == 0)
{
lean_object* v_a_5696_; lean_object* v___x_5698_; uint8_t v_isShared_5699_; uint8_t v_isSharedCheck_5704_; 
lean_dec_ref(v___f_5693_);
v_a_5696_ = lean_ctor_get(v_x_5694_, 0);
v_isSharedCheck_5704_ = !lean_is_exclusive(v_x_5694_);
if (v_isSharedCheck_5704_ == 0)
{
v___x_5698_ = v_x_5694_;
v_isShared_5699_ = v_isSharedCheck_5704_;
goto v_resetjp_5697_;
}
else
{
lean_inc(v_a_5696_);
lean_dec(v_x_5694_);
v___x_5698_ = lean_box(0);
v_isShared_5699_ = v_isSharedCheck_5704_;
goto v_resetjp_5697_;
}
v_resetjp_5697_:
{
lean_object* v___x_5701_; 
if (v_isShared_5699_ == 0)
{
v___x_5701_ = v___x_5698_;
goto v_reusejp_5700_;
}
else
{
lean_object* v_reuseFailAlloc_5703_; 
v_reuseFailAlloc_5703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5703_, 0, v_a_5696_);
v___x_5701_ = v_reuseFailAlloc_5703_;
goto v_reusejp_5700_;
}
v_reusejp_5700_:
{
lean_object* v___x_5702_; 
v___x_5702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5702_, 0, v___x_5701_);
return v___x_5702_;
}
}
}
else
{
lean_object* v_a_5705_; uint8_t v___x_5706_; 
v_a_5705_ = lean_ctor_get(v_x_5694_, 0);
v___x_5706_ = lean_unbox(v_a_5705_);
if (v___x_5706_ == 0)
{
lean_object* v___x_5707_; lean_object* v___x_5708_; 
lean_dec_ref(v___f_5693_);
v___x_5707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5707_, 0, v_x_5694_);
v___x_5708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5708_, 0, v___x_5707_);
return v___x_5708_;
}
else
{
lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v_pendingProducer_5711_; lean_object* v_pendingConsumer_5712_; lean_object* v_interestWaiter_5713_; lean_object* v_closedWaiter_5714_; lean_object* v_ended_5715_; lean_object* v_knownSize_5716_; lean_object* v_pendingIncomplete_5717_; uint8_t v_closeAfterProducer_5718_; lean_object* v___x_5720_; uint8_t v_isShared_5721_; uint8_t v_isSharedCheck_5729_; 
lean_dec_ref_known(v_x_5694_, 1);
v___x_5709_ = lean_unsigned_to_nat(0u);
v___x_5710_ = lean_st_ref_take(v___y_5690_);
v_pendingProducer_5711_ = lean_ctor_get(v___x_5710_, 0);
v_pendingConsumer_5712_ = lean_ctor_get(v___x_5710_, 1);
v_interestWaiter_5713_ = lean_ctor_get(v___x_5710_, 2);
v_closedWaiter_5714_ = lean_ctor_get(v___x_5710_, 3);
v_ended_5715_ = lean_ctor_get(v___x_5710_, 4);
v_knownSize_5716_ = lean_ctor_get(v___x_5710_, 5);
v_pendingIncomplete_5717_ = lean_ctor_get(v___x_5710_, 6);
v_closeAfterProducer_5718_ = lean_ctor_get_uint8(v___x_5710_, sizeof(void*)*7);
v_isSharedCheck_5729_ = !lean_is_exclusive(v___x_5710_);
if (v_isSharedCheck_5729_ == 0)
{
v___x_5720_ = v___x_5710_;
v_isShared_5721_ = v_isSharedCheck_5729_;
goto v_resetjp_5719_;
}
else
{
lean_inc(v_pendingIncomplete_5717_);
lean_inc(v_knownSize_5716_);
lean_inc(v_ended_5715_);
lean_inc(v_closedWaiter_5714_);
lean_inc(v_interestWaiter_5713_);
lean_inc(v_pendingConsumer_5712_);
lean_inc(v_pendingProducer_5711_);
lean_dec(v___x_5710_);
v___x_5720_ = lean_box(0);
v_isShared_5721_ = v_isSharedCheck_5729_;
goto v_resetjp_5719_;
}
v_resetjp_5719_:
{
lean_object* v___x_5722_; lean_object* v___x_5724_; 
v___x_5722_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_decreaseKnownSize(v_knownSize_5716_, v_toSend_5691_);
if (v_isShared_5721_ == 0)
{
lean_ctor_set(v___x_5720_, 5, v___x_5722_);
v___x_5724_ = v___x_5720_;
goto v_reusejp_5723_;
}
else
{
lean_object* v_reuseFailAlloc_5728_; 
v_reuseFailAlloc_5728_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_5728_, 0, v_pendingProducer_5711_);
lean_ctor_set(v_reuseFailAlloc_5728_, 1, v_pendingConsumer_5712_);
lean_ctor_set(v_reuseFailAlloc_5728_, 2, v_interestWaiter_5713_);
lean_ctor_set(v_reuseFailAlloc_5728_, 3, v_closedWaiter_5714_);
lean_ctor_set(v_reuseFailAlloc_5728_, 4, v_ended_5715_);
lean_ctor_set(v_reuseFailAlloc_5728_, 5, v___x_5722_);
lean_ctor_set(v_reuseFailAlloc_5728_, 6, v_pendingIncomplete_5717_);
lean_ctor_set_uint8(v_reuseFailAlloc_5728_, sizeof(void*)*7, v_closeAfterProducer_5718_);
v___x_5724_ = v_reuseFailAlloc_5728_;
goto v_reusejp_5723_;
}
v_reusejp_5723_:
{
lean_object* v___x_5725_; lean_object* v___x_5726_; lean_object* v___x_5727_; 
v___x_5725_ = lean_st_ref_put(v___y_5690_, v___x_5724_);
v___x_5726_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_5727_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5709_, v___y_5692_, v___x_5726_, v___f_5693_);
return v___x_5727_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__2___boxed(lean_object* v___y_5730_, lean_object* v_toSend_5731_, lean_object* v___y_5732_, lean_object* v___f_5733_, lean_object* v_x_5734_, lean_object* v___y_5735_){
_start:
{
uint8_t v___y_5254__boxed_5736_; lean_object* v_res_5737_; 
v___y_5254__boxed_5736_ = lean_unbox(v___y_5732_);
v_res_5737_ = l_Std_Http_Body_Stream_trySend___lam__2(v___y_5730_, v_toSend_5731_, v___y_5254__boxed_5736_, v___f_5733_, v_x_5734_);
lean_dec_ref(v_toSend_5731_);
lean_dec(v___y_5730_);
return v_res_5737_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__3(lean_object* v_toSend_5738_, lean_object* v_val_5739_, uint8_t v___y_5740_, lean_object* v___f_5741_, lean_object* v_x_5742_){
_start:
{
if (lean_obj_tag(v_x_5742_) == 0)
{
lean_object* v_a_5744_; lean_object* v___x_5746_; uint8_t v_isShared_5747_; uint8_t v_isSharedCheck_5752_; 
lean_dec_ref(v___f_5741_);
lean_dec_ref(v_toSend_5738_);
v_a_5744_ = lean_ctor_get(v_x_5742_, 0);
v_isSharedCheck_5752_ = !lean_is_exclusive(v_x_5742_);
if (v_isSharedCheck_5752_ == 0)
{
v___x_5746_ = v_x_5742_;
v_isShared_5747_ = v_isSharedCheck_5752_;
goto v_resetjp_5745_;
}
else
{
lean_inc(v_a_5744_);
lean_dec(v_x_5742_);
v___x_5746_ = lean_box(0);
v_isShared_5747_ = v_isSharedCheck_5752_;
goto v_resetjp_5745_;
}
v_resetjp_5745_:
{
lean_object* v___x_5749_; 
if (v_isShared_5747_ == 0)
{
v___x_5749_ = v___x_5746_;
goto v_reusejp_5748_;
}
else
{
lean_object* v_reuseFailAlloc_5751_; 
v_reuseFailAlloc_5751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5751_, 0, v_a_5744_);
v___x_5749_ = v_reuseFailAlloc_5751_;
goto v_reusejp_5748_;
}
v_reusejp_5748_:
{
lean_object* v___x_5750_; 
v___x_5750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5750_, 0, v___x_5749_);
return v___x_5750_;
}
}
}
else
{
lean_object* v___x_5754_; uint8_t v_isShared_5755_; uint8_t v_isSharedCheck_5766_; 
v_isSharedCheck_5766_ = !lean_is_exclusive(v_x_5742_);
if (v_isSharedCheck_5766_ == 0)
{
lean_object* v_unused_5767_; 
v_unused_5767_ = lean_ctor_get(v_x_5742_, 0);
lean_dec(v_unused_5767_);
v___x_5754_ = v_x_5742_;
v_isShared_5755_ = v_isSharedCheck_5766_;
goto v_resetjp_5753_;
}
else
{
lean_dec(v_x_5742_);
v___x_5754_ = lean_box(0);
v_isShared_5755_ = v_isSharedCheck_5766_;
goto v_resetjp_5753_;
}
v_resetjp_5753_:
{
lean_object* v___x_5756_; lean_object* v___x_5758_; 
v___x_5756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5756_, 0, v_toSend_5738_);
if (v_isShared_5755_ == 0)
{
lean_ctor_set(v___x_5754_, 0, v___x_5756_);
v___x_5758_ = v___x_5754_;
goto v_reusejp_5757_;
}
else
{
lean_object* v_reuseFailAlloc_5765_; 
v_reuseFailAlloc_5765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5765_, 0, v___x_5756_);
v___x_5758_ = v_reuseFailAlloc_5765_;
goto v_reusejp_5757_;
}
v_reusejp_5757_:
{
lean_object* v___x_5759_; uint8_t v___x_5760_; lean_object* v___x_5761_; lean_object* v___x_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; 
v___x_5759_ = lean_unsigned_to_nat(0u);
v___x_5760_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_Consumer_resolve(v_val_5739_, v___x_5758_);
v___x_5761_ = lean_box(v___x_5760_);
v___x_5762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5762_, 0, v___x_5761_);
v___x_5763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5763_, 0, v___x_5762_);
v___x_5764_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5759_, v___y_5740_, v___x_5763_, v___f_5741_);
return v___x_5764_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__3___boxed(lean_object* v_toSend_5768_, lean_object* v_val_5769_, lean_object* v___y_5770_, lean_object* v___f_5771_, lean_object* v_x_5772_, lean_object* v___y_5773_){
_start:
{
uint8_t v___y_5323__boxed_5774_; lean_object* v_res_5775_; 
v___y_5323__boxed_5774_ = lean_unbox(v___y_5770_);
v_res_5775_ = l_Std_Http_Body_Stream_trySend___lam__3(v_toSend_5768_, v_val_5769_, v___y_5323__boxed_5774_, v___f_5771_, v_x_5772_);
lean_dec_ref(v_val_5769_);
return v_res_5775_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__4(lean_object* v_toSend_5782_, uint8_t v___y_5783_, lean_object* v___f_5784_, lean_object* v___y_5785_, lean_object* v_x_5786_){
_start:
{
if (lean_obj_tag(v_x_5786_) == 0)
{
lean_object* v_a_5788_; lean_object* v___x_5790_; uint8_t v_isShared_5791_; uint8_t v_isSharedCheck_5796_; 
lean_dec_ref(v___f_5784_);
lean_dec_ref(v_toSend_5782_);
v_a_5788_ = lean_ctor_get(v_x_5786_, 0);
v_isSharedCheck_5796_ = !lean_is_exclusive(v_x_5786_);
if (v_isSharedCheck_5796_ == 0)
{
v___x_5790_ = v_x_5786_;
v_isShared_5791_ = v_isSharedCheck_5796_;
goto v_resetjp_5789_;
}
else
{
lean_inc(v_a_5788_);
lean_dec(v_x_5786_);
v___x_5790_ = lean_box(0);
v_isShared_5791_ = v_isSharedCheck_5796_;
goto v_resetjp_5789_;
}
v_resetjp_5789_:
{
lean_object* v___x_5793_; 
if (v_isShared_5791_ == 0)
{
v___x_5793_ = v___x_5790_;
goto v_reusejp_5792_;
}
else
{
lean_object* v_reuseFailAlloc_5795_; 
v_reuseFailAlloc_5795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5795_, 0, v_a_5788_);
v___x_5793_ = v_reuseFailAlloc_5795_;
goto v_reusejp_5792_;
}
v_reusejp_5792_:
{
lean_object* v___x_5794_; 
v___x_5794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5794_, 0, v___x_5793_);
return v___x_5794_;
}
}
}
else
{
lean_object* v_a_5797_; lean_object* v___x_5799_; uint8_t v_isShared_5800_; uint8_t v_isSharedCheck_5833_; 
v_a_5797_ = lean_ctor_get(v_x_5786_, 0);
v_isSharedCheck_5833_ = !lean_is_exclusive(v_x_5786_);
if (v_isSharedCheck_5833_ == 0)
{
v___x_5799_ = v_x_5786_;
v_isShared_5800_ = v_isSharedCheck_5833_;
goto v_resetjp_5798_;
}
else
{
lean_inc(v_a_5797_);
lean_dec(v_x_5786_);
v___x_5799_ = lean_box(0);
v_isShared_5800_ = v_isSharedCheck_5833_;
goto v_resetjp_5798_;
}
v_resetjp_5798_:
{
lean_object* v_ended_5801_; 
v_ended_5801_ = lean_ctor_get(v_a_5797_, 4);
lean_inc(v_ended_5801_);
if (lean_obj_tag(v_ended_5801_) == 0)
{
lean_object* v_pendingConsumer_5802_; 
v_pendingConsumer_5802_ = lean_ctor_get(v_a_5797_, 1);
lean_inc(v_pendingConsumer_5802_);
if (lean_obj_tag(v_pendingConsumer_5802_) == 1)
{
lean_object* v_pendingProducer_5803_; lean_object* v_interestWaiter_5804_; lean_object* v_closedWaiter_5805_; lean_object* v_knownSize_5806_; lean_object* v_pendingIncomplete_5807_; uint8_t v_closeAfterProducer_5808_; lean_object* v___x_5810_; uint8_t v_isShared_5811_; uint8_t v_isSharedCheck_5823_; 
lean_del_object(v___x_5799_);
v_pendingProducer_5803_ = lean_ctor_get(v_a_5797_, 0);
v_interestWaiter_5804_ = lean_ctor_get(v_a_5797_, 2);
v_closedWaiter_5805_ = lean_ctor_get(v_a_5797_, 3);
v_knownSize_5806_ = lean_ctor_get(v_a_5797_, 5);
v_pendingIncomplete_5807_ = lean_ctor_get(v_a_5797_, 6);
v_closeAfterProducer_5808_ = lean_ctor_get_uint8(v_a_5797_, sizeof(void*)*7);
v_isSharedCheck_5823_ = !lean_is_exclusive(v_a_5797_);
if (v_isSharedCheck_5823_ == 0)
{
lean_object* v_unused_5824_; lean_object* v_unused_5825_; 
v_unused_5824_ = lean_ctor_get(v_a_5797_, 4);
lean_dec(v_unused_5824_);
v_unused_5825_ = lean_ctor_get(v_a_5797_, 1);
lean_dec(v_unused_5825_);
v___x_5810_ = v_a_5797_;
v_isShared_5811_ = v_isSharedCheck_5823_;
goto v_resetjp_5809_;
}
else
{
lean_inc(v_pendingIncomplete_5807_);
lean_inc(v_knownSize_5806_);
lean_inc(v_closedWaiter_5805_);
lean_inc(v_interestWaiter_5804_);
lean_inc(v_pendingProducer_5803_);
lean_dec(v_a_5797_);
v___x_5810_ = lean_box(0);
v_isShared_5811_ = v_isSharedCheck_5823_;
goto v_resetjp_5809_;
}
v_resetjp_5809_:
{
lean_object* v_val_5812_; lean_object* v___x_5813_; lean_object* v___f_5814_; lean_object* v___x_5815_; lean_object* v___x_5817_; 
v_val_5812_ = lean_ctor_get(v_pendingConsumer_5802_, 0);
lean_inc(v_val_5812_);
lean_dec_ref_known(v_pendingConsumer_5802_, 1);
v___x_5813_ = lean_box(v___y_5783_);
v___f_5814_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__3___boxed), 6, 4);
lean_closure_set(v___f_5814_, 0, v_toSend_5782_);
lean_closure_set(v___f_5814_, 1, v_val_5812_);
lean_closure_set(v___f_5814_, 2, v___x_5813_);
lean_closure_set(v___f_5814_, 3, v___f_5784_);
v___x_5815_ = lean_box(0);
if (v_isShared_5811_ == 0)
{
lean_ctor_set(v___x_5810_, 1, v___x_5815_);
v___x_5817_ = v___x_5810_;
goto v_reusejp_5816_;
}
else
{
lean_object* v_reuseFailAlloc_5822_; 
v_reuseFailAlloc_5822_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_5822_, 0, v_pendingProducer_5803_);
lean_ctor_set(v_reuseFailAlloc_5822_, 1, v___x_5815_);
lean_ctor_set(v_reuseFailAlloc_5822_, 2, v_interestWaiter_5804_);
lean_ctor_set(v_reuseFailAlloc_5822_, 3, v_closedWaiter_5805_);
lean_ctor_set(v_reuseFailAlloc_5822_, 4, v_ended_5801_);
lean_ctor_set(v_reuseFailAlloc_5822_, 5, v_knownSize_5806_);
lean_ctor_set(v_reuseFailAlloc_5822_, 6, v_pendingIncomplete_5807_);
lean_ctor_set_uint8(v_reuseFailAlloc_5822_, sizeof(void*)*7, v_closeAfterProducer_5808_);
v___x_5817_ = v_reuseFailAlloc_5822_;
goto v_reusejp_5816_;
}
v_reusejp_5816_:
{
lean_object* v___x_5818_; lean_object* v___x_5819_; lean_object* v___x_5820_; lean_object* v___x_5821_; 
v___x_5818_ = lean_unsigned_to_nat(0u);
v___x_5819_ = lean_st_ref_swap(v___y_5785_, v___x_5817_);
lean_dec(v___x_5819_);
v___x_5820_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_5821_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5818_, v___y_5783_, v___x_5820_, v___f_5814_);
return v___x_5821_;
}
}
}
else
{
lean_object* v___x_5826_; lean_object* v___x_5828_; 
lean_dec(v_pendingConsumer_5802_);
lean_dec(v_a_5797_);
lean_dec_ref(v___f_5784_);
lean_dec_ref(v_toSend_5782_);
v___x_5826_ = lean_box(v___y_5783_);
if (v_isShared_5800_ == 0)
{
lean_ctor_set(v___x_5799_, 0, v___x_5826_);
v___x_5828_ = v___x_5799_;
goto v_reusejp_5827_;
}
else
{
lean_object* v_reuseFailAlloc_5831_; 
v_reuseFailAlloc_5831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5831_, 0, v___x_5826_);
v___x_5828_ = v_reuseFailAlloc_5831_;
goto v_reusejp_5827_;
}
v_reusejp_5827_:
{
lean_object* v___x_5829_; lean_object* v___x_5830_; 
v___x_5829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5829_, 0, v___x_5828_);
v___x_5830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5830_, 0, v___x_5829_);
return v___x_5830_;
}
}
}
else
{
lean_object* v___x_5832_; 
lean_dec_ref_known(v_ended_5801_, 1);
lean_del_object(v___x_5799_);
lean_dec(v_a_5797_);
lean_dec_ref(v___f_5784_);
lean_dec_ref(v_toSend_5782_);
v___x_5832_ = ((lean_object*)(l_Std_Http_Body_Stream_trySend___lam__4___closed__2));
return v___x_5832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__4___boxed(lean_object* v_toSend_5834_, lean_object* v___y_5835_, lean_object* v___f_5836_, lean_object* v___y_5837_, lean_object* v_x_5838_, lean_object* v___y_5839_){
_start:
{
uint8_t v___y_5405__boxed_5840_; lean_object* v_res_5841_; 
v___y_5405__boxed_5840_ = lean_unbox(v___y_5835_);
v_res_5841_ = l_Std_Http_Body_Stream_trySend___lam__4(v_toSend_5834_, v___y_5405__boxed_5840_, v___f_5836_, v___y_5837_, v_x_5838_);
lean_dec(v___y_5837_);
return v_res_5841_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__5(lean_object* v___y_5842_, uint8_t v___y_5843_, lean_object* v___f_5844_, lean_object* v_x_5845_){
_start:
{
if (lean_obj_tag(v_x_5845_) == 0)
{
lean_object* v_a_5847_; lean_object* v___x_5849_; uint8_t v_isShared_5850_; uint8_t v_isSharedCheck_5855_; 
lean_dec_ref(v___f_5844_);
v_a_5847_ = lean_ctor_get(v_x_5845_, 0);
v_isSharedCheck_5855_ = !lean_is_exclusive(v_x_5845_);
if (v_isSharedCheck_5855_ == 0)
{
v___x_5849_ = v_x_5845_;
v_isShared_5850_ = v_isSharedCheck_5855_;
goto v_resetjp_5848_;
}
else
{
lean_inc(v_a_5847_);
lean_dec(v_x_5845_);
v___x_5849_ = lean_box(0);
v_isShared_5850_ = v_isSharedCheck_5855_;
goto v_resetjp_5848_;
}
v_resetjp_5848_:
{
lean_object* v___x_5852_; 
if (v_isShared_5850_ == 0)
{
v___x_5852_ = v___x_5849_;
goto v_reusejp_5851_;
}
else
{
lean_object* v_reuseFailAlloc_5854_; 
v_reuseFailAlloc_5854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5854_, 0, v_a_5847_);
v___x_5852_ = v_reuseFailAlloc_5854_;
goto v_reusejp_5851_;
}
v_reusejp_5851_:
{
lean_object* v___x_5853_; 
v___x_5853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5853_, 0, v___x_5852_);
return v___x_5853_;
}
}
}
else
{
lean_object* v___x_5857_; uint8_t v_isShared_5858_; uint8_t v_isSharedCheck_5866_; 
v_isSharedCheck_5866_ = !lean_is_exclusive(v_x_5845_);
if (v_isSharedCheck_5866_ == 0)
{
lean_object* v_unused_5867_; 
v_unused_5867_ = lean_ctor_get(v_x_5845_, 0);
lean_dec(v_unused_5867_);
v___x_5857_ = v_x_5845_;
v_isShared_5858_ = v_isSharedCheck_5866_;
goto v_resetjp_5856_;
}
else
{
lean_dec(v_x_5845_);
v___x_5857_ = lean_box(0);
v_isShared_5858_ = v_isSharedCheck_5866_;
goto v_resetjp_5856_;
}
v_resetjp_5856_:
{
lean_object* v___x_5859_; lean_object* v___x_5860_; lean_object* v___x_5862_; 
v___x_5859_ = lean_unsigned_to_nat(0u);
v___x_5860_ = lean_st_ref_get(v___y_5842_);
if (v_isShared_5858_ == 0)
{
lean_ctor_set(v___x_5857_, 0, v___x_5860_);
v___x_5862_ = v___x_5857_;
goto v_reusejp_5861_;
}
else
{
lean_object* v_reuseFailAlloc_5865_; 
v_reuseFailAlloc_5865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5865_, 0, v___x_5860_);
v___x_5862_ = v_reuseFailAlloc_5865_;
goto v_reusejp_5861_;
}
v_reusejp_5861_:
{
lean_object* v___x_5863_; lean_object* v___x_5864_; 
v___x_5863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5863_, 0, v___x_5862_);
v___x_5864_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5859_, v___y_5843_, v___x_5863_, v___f_5844_);
return v___x_5864_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__5___boxed(lean_object* v___y_5868_, lean_object* v___y_5869_, lean_object* v___f_5870_, lean_object* v_x_5871_, lean_object* v___y_5872_){
_start:
{
uint8_t v___y_5504__boxed_5873_; lean_object* v_res_5874_; 
v___y_5504__boxed_5873_ = lean_unbox(v___y_5869_);
v_res_5874_ = l_Std_Http_Body_Stream_trySend___lam__5(v___y_5868_, v___y_5504__boxed_5873_, v___f_5870_, v_x_5871_);
lean_dec(v___y_5868_);
return v_res_5874_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__6(lean_object* v_toSend_5875_, uint8_t v___y_5876_, lean_object* v___f_5877_, lean_object* v___y_5878_){
_start:
{
lean_object* v___x_5880_; lean_object* v___f_5881_; lean_object* v___x_5882_; lean_object* v___f_5883_; lean_object* v___x_5884_; lean_object* v___f_5885_; lean_object* v___x_5886_; uint8_t v___x_5887_; lean_object* v___x_5888_; lean_object* v___x_5889_; 
v___x_5880_ = lean_box(v___y_5876_);
lean_inc_ref(v_toSend_5875_);
lean_inc_n(v___y_5878_, 3);
v___f_5881_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__2___boxed), 6, 4);
lean_closure_set(v___f_5881_, 0, v___y_5878_);
lean_closure_set(v___f_5881_, 1, v_toSend_5875_);
lean_closure_set(v___f_5881_, 2, v___x_5880_);
lean_closure_set(v___f_5881_, 3, v___f_5877_);
v___x_5882_ = lean_box(v___y_5876_);
v___f_5883_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__4___boxed), 6, 4);
lean_closure_set(v___f_5883_, 0, v_toSend_5875_);
lean_closure_set(v___f_5883_, 1, v___x_5882_);
lean_closure_set(v___f_5883_, 2, v___f_5881_);
lean_closure_set(v___f_5883_, 3, v___y_5878_);
v___x_5884_ = lean_box(v___y_5876_);
v___f_5885_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__5___boxed), 5, 3);
lean_closure_set(v___f_5885_, 0, v___y_5878_);
lean_closure_set(v___f_5885_, 1, v___x_5884_);
lean_closure_set(v___f_5885_, 2, v___f_5883_);
v___x_5886_ = lean_unsigned_to_nat(0u);
v___x_5887_ = 0;
v___x_5888_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_5878_);
v___x_5889_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5886_, v___x_5887_, v___x_5888_, v___f_5885_);
return v___x_5889_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__6___boxed(lean_object* v_toSend_5890_, lean_object* v___y_5891_, lean_object* v___f_5892_, lean_object* v___y_5893_, lean_object* v___y_5894_){
_start:
{
uint8_t v___y_5561__boxed_5895_; lean_object* v_res_5896_; 
v___y_5561__boxed_5895_ = lean_unbox(v___y_5891_);
v_res_5896_ = l_Std_Http_Body_Stream_trySend___lam__6(v_toSend_5890_, v___y_5561__boxed_5895_, v___f_5892_, v___y_5893_);
lean_dec(v___y_5893_);
return v_res_5896_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__7(lean_object* v_stream_5905_, lean_object* v___f_5906_, lean_object* v_toSend_5907_){
_start:
{
lean_object* v_data_5909_; lean_object* v_extensions_5910_; uint8_t v___x_5911_; lean_object* v___f_5912_; uint8_t v___y_5914_; 
v_data_5909_ = lean_ctor_get(v_toSend_5907_, 0);
v_extensions_5910_ = lean_ctor_get(v_toSend_5907_, 1);
v___x_5911_ = l_ByteArray_isEmpty(v_data_5909_);
v___f_5912_ = ((lean_object*)(l_Std_Http_Body_Stream_trySend___lam__7___closed__0));
if (v___x_5911_ == 0)
{
v___y_5914_ = v___x_5911_;
goto v___jp_5913_;
}
else
{
lean_object* v___x_5920_; lean_object* v___x_5921_; uint8_t v___x_5922_; 
v___x_5920_ = lean_array_get_size(v_extensions_5910_);
v___x_5921_ = lean_unsigned_to_nat(0u);
v___x_5922_ = lean_nat_dec_eq(v___x_5920_, v___x_5921_);
if (v___x_5922_ == 0)
{
v___y_5914_ = v___x_5922_;
goto v___jp_5913_;
}
else
{
lean_object* v___x_5923_; 
lean_dec_ref(v_toSend_5907_);
lean_dec_ref(v___f_5906_);
lean_dec_ref(v_stream_5905_);
v___x_5923_ = ((lean_object*)(l_Std_Http_Body_Stream_trySend___lam__7___closed__2));
return v___x_5923_;
}
}
v___jp_5913_:
{
lean_object* v___x_5915_; lean_object* v___f_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; 
v___x_5915_ = lean_box(v___y_5914_);
v___f_5916_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__6___boxed), 5, 3);
lean_closure_set(v___f_5916_, 0, v_toSend_5907_);
lean_closure_set(v___f_5916_, 1, v___x_5915_);
lean_closure_set(v___f_5916_, 2, v___f_5912_);
v___x_5917_ = lean_unsigned_to_nat(0u);
v___x_5918_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_5905_, v___f_5916_);
v___x_5919_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5917_, v___y_5914_, v___x_5918_, v___f_5906_);
return v___x_5919_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__7___boxed(lean_object* v_stream_5924_, lean_object* v___f_5925_, lean_object* v_toSend_5926_, lean_object* v___y_5927_){
_start:
{
lean_object* v_res_5928_; 
v_res_5928_ = l_Std_Http_Body_Stream_trySend___lam__7(v_stream_5924_, v___f_5925_, v_toSend_5926_);
return v_res_5928_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__8(lean_object* v___f_5929_, lean_object* v_x_5930_){
_start:
{
if (lean_obj_tag(v_x_5930_) == 0)
{
lean_object* v_a_5932_; lean_object* v___x_5934_; uint8_t v_isShared_5935_; uint8_t v_isSharedCheck_5940_; 
lean_dec_ref(v___f_5929_);
v_a_5932_ = lean_ctor_get(v_x_5930_, 0);
v_isSharedCheck_5940_ = !lean_is_exclusive(v_x_5930_);
if (v_isSharedCheck_5940_ == 0)
{
v___x_5934_ = v_x_5930_;
v_isShared_5935_ = v_isSharedCheck_5940_;
goto v_resetjp_5933_;
}
else
{
lean_inc(v_a_5932_);
lean_dec(v_x_5930_);
v___x_5934_ = lean_box(0);
v_isShared_5935_ = v_isSharedCheck_5940_;
goto v_resetjp_5933_;
}
v_resetjp_5933_:
{
lean_object* v___x_5937_; 
if (v_isShared_5935_ == 0)
{
v___x_5937_ = v___x_5934_;
goto v_reusejp_5936_;
}
else
{
lean_object* v_reuseFailAlloc_5939_; 
v_reuseFailAlloc_5939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5939_, 0, v_a_5932_);
v___x_5937_ = v_reuseFailAlloc_5939_;
goto v_reusejp_5936_;
}
v_reusejp_5936_:
{
lean_object* v___x_5938_; 
v___x_5938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5938_, 0, v___x_5937_);
return v___x_5938_;
}
}
}
else
{
lean_object* v_a_5941_; lean_object* v___x_5942_; 
v_a_5941_ = lean_ctor_get(v_x_5930_, 0);
lean_inc(v_a_5941_);
lean_dec_ref_known(v_x_5930_, 1);
v___x_5942_ = lean_apply_2(v___f_5929_, v_a_5941_, lean_box(0));
return v___x_5942_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__8___boxed(lean_object* v___f_5943_, lean_object* v_x_5944_, lean_object* v___y_5945_){
_start:
{
lean_object* v_res_5946_; 
v_res_5946_ = l_Std_Http_Body_Stream_trySend___lam__8(v___f_5943_, v_x_5944_);
return v_res_5946_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__10(lean_object* v___f_5947_, lean_object* v___f_5948_, lean_object* v_x_5949_){
_start:
{
if (lean_obj_tag(v_x_5949_) == 0)
{
lean_object* v_a_5951_; lean_object* v___x_5953_; uint8_t v_isShared_5954_; uint8_t v_isSharedCheck_5959_; 
lean_dec_ref(v___f_5948_);
lean_dec_ref(v___f_5947_);
v_a_5951_ = lean_ctor_get(v_x_5949_, 0);
v_isSharedCheck_5959_ = !lean_is_exclusive(v_x_5949_);
if (v_isSharedCheck_5959_ == 0)
{
v___x_5953_ = v_x_5949_;
v_isShared_5954_ = v_isSharedCheck_5959_;
goto v_resetjp_5952_;
}
else
{
lean_inc(v_a_5951_);
lean_dec(v_x_5949_);
v___x_5953_ = lean_box(0);
v_isShared_5954_ = v_isSharedCheck_5959_;
goto v_resetjp_5952_;
}
v_resetjp_5952_:
{
lean_object* v___x_5956_; 
if (v_isShared_5954_ == 0)
{
v___x_5956_ = v___x_5953_;
goto v_reusejp_5955_;
}
else
{
lean_object* v_reuseFailAlloc_5958_; 
v_reuseFailAlloc_5958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5958_, 0, v_a_5951_);
v___x_5956_ = v_reuseFailAlloc_5958_;
goto v_reusejp_5955_;
}
v_reusejp_5955_:
{
lean_object* v___x_5957_; 
v___x_5957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5957_, 0, v___x_5956_);
return v___x_5957_;
}
}
}
else
{
lean_object* v_a_5960_; 
v_a_5960_ = lean_ctor_get(v_x_5949_, 0);
lean_inc(v_a_5960_);
lean_dec_ref_known(v_x_5949_, 1);
if (lean_obj_tag(v_a_5960_) == 0)
{
lean_object* v_a_5961_; lean_object* v___x_5963_; uint8_t v_isShared_5964_; uint8_t v_isSharedCheck_5972_; 
lean_dec_ref(v___f_5948_);
v_a_5961_ = lean_ctor_get(v_a_5960_, 0);
v_isSharedCheck_5972_ = !lean_is_exclusive(v_a_5960_);
if (v_isSharedCheck_5972_ == 0)
{
v___x_5963_ = v_a_5960_;
v_isShared_5964_ = v_isSharedCheck_5972_;
goto v_resetjp_5962_;
}
else
{
lean_inc(v_a_5961_);
lean_dec(v_a_5960_);
v___x_5963_ = lean_box(0);
v_isShared_5964_ = v_isSharedCheck_5972_;
goto v_resetjp_5962_;
}
v_resetjp_5962_:
{
lean_object* v___x_5965_; uint8_t v___x_5966_; lean_object* v___x_5968_; 
v___x_5965_ = lean_unsigned_to_nat(0u);
v___x_5966_ = 0;
if (v_isShared_5964_ == 0)
{
v___x_5968_ = v___x_5963_;
goto v_reusejp_5967_;
}
else
{
lean_object* v_reuseFailAlloc_5971_; 
v_reuseFailAlloc_5971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5971_, 0, v_a_5961_);
v___x_5968_ = v_reuseFailAlloc_5971_;
goto v_reusejp_5967_;
}
v_reusejp_5967_:
{
lean_object* v___x_5969_; lean_object* v___x_5970_; 
v___x_5969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5969_, 0, v___x_5968_);
v___x_5970_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5965_, v___x_5966_, v___x_5969_, v___f_5947_);
return v___x_5970_;
}
}
}
else
{
lean_object* v_a_5973_; lean_object* v___x_5975_; uint8_t v_isShared_5976_; uint8_t v_isSharedCheck_5992_; 
lean_dec_ref(v___f_5947_);
v_a_5973_ = lean_ctor_get(v_a_5960_, 0);
v_isSharedCheck_5992_ = !lean_is_exclusive(v_a_5960_);
if (v_isSharedCheck_5992_ == 0)
{
v___x_5975_ = v_a_5960_;
v_isShared_5976_ = v_isSharedCheck_5992_;
goto v_resetjp_5974_;
}
else
{
lean_inc(v_a_5973_);
lean_dec(v_a_5960_);
v___x_5975_ = lean_box(0);
v_isShared_5976_ = v_isSharedCheck_5992_;
goto v_resetjp_5974_;
}
v_resetjp_5974_:
{
if (lean_obj_tag(v_a_5973_) == 0)
{
lean_object* v___x_5977_; 
lean_del_object(v___x_5975_);
lean_dec_ref(v___f_5948_);
v___x_5977_ = ((lean_object*)(l_Std_Http_Body_Stream_trySend___lam__7___closed__2));
return v___x_5977_;
}
else
{
lean_object* v_val_5978_; lean_object* v___x_5980_; uint8_t v_isShared_5981_; uint8_t v_isSharedCheck_5991_; 
v_val_5978_ = lean_ctor_get(v_a_5973_, 0);
v_isSharedCheck_5991_ = !lean_is_exclusive(v_a_5973_);
if (v_isSharedCheck_5991_ == 0)
{
v___x_5980_ = v_a_5973_;
v_isShared_5981_ = v_isSharedCheck_5991_;
goto v_resetjp_5979_;
}
else
{
lean_inc(v_val_5978_);
lean_dec(v_a_5973_);
v___x_5980_ = lean_box(0);
v_isShared_5981_ = v_isSharedCheck_5991_;
goto v_resetjp_5979_;
}
v_resetjp_5979_:
{
lean_object* v___x_5982_; uint8_t v___x_5983_; lean_object* v___x_5985_; 
v___x_5982_ = lean_unsigned_to_nat(0u);
v___x_5983_ = 0;
if (v_isShared_5976_ == 0)
{
lean_ctor_set(v___x_5975_, 0, v_val_5978_);
v___x_5985_ = v___x_5975_;
goto v_reusejp_5984_;
}
else
{
lean_object* v_reuseFailAlloc_5990_; 
v_reuseFailAlloc_5990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5990_, 0, v_val_5978_);
v___x_5985_ = v_reuseFailAlloc_5990_;
goto v_reusejp_5984_;
}
v_reusejp_5984_:
{
lean_object* v___x_5987_; 
if (v_isShared_5981_ == 0)
{
lean_ctor_set_tag(v___x_5980_, 0);
lean_ctor_set(v___x_5980_, 0, v___x_5985_);
v___x_5987_ = v___x_5980_;
goto v_reusejp_5986_;
}
else
{
lean_object* v_reuseFailAlloc_5989_; 
v_reuseFailAlloc_5989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5989_, 0, v___x_5985_);
v___x_5987_ = v_reuseFailAlloc_5989_;
goto v_reusejp_5986_;
}
v_reusejp_5986_:
{
lean_object* v___x_5988_; 
v___x_5988_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_5982_, v___x_5983_, v___x_5987_, v___f_5948_);
return v___x_5988_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___lam__10___boxed(lean_object* v___f_5993_, lean_object* v___f_5994_, lean_object* v_x_5995_, lean_object* v___y_5996_){
_start:
{
lean_object* v_res_5997_; 
v_res_5997_ = l_Std_Http_Body_Stream_trySend___lam__10(v___f_5993_, v___f_5994_, v_x_5995_);
return v_res_5997_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend(lean_object* v_stream_5999_, lean_object* v_chunk_6000_, uint8_t v_incomplete_6001_){
_start:
{
lean_object* v___f_6003_; lean_object* v___f_6004_; lean_object* v___f_6005_; lean_object* v___f_6006_; lean_object* v___x_6007_; uint8_t v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; 
v___f_6003_ = ((lean_object*)(l_Std_Http_Body_Stream_trySend___closed__0));
lean_inc_ref(v_stream_5999_);
v___f_6004_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__7___boxed), 4, 2);
lean_closure_set(v___f_6004_, 0, v_stream_5999_);
lean_closure_set(v___f_6004_, 1, v___f_6003_);
v___f_6005_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__8___boxed), 3, 1);
lean_closure_set(v___f_6005_, 0, v___f_6004_);
lean_inc_ref(v___f_6005_);
v___f_6006_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_trySend___lam__10___boxed), 4, 2);
lean_closure_set(v___f_6006_, 0, v___f_6005_);
lean_closure_set(v___f_6006_, 1, v___f_6005_);
v___x_6007_ = lean_unsigned_to_nat(0u);
v___x_6008_ = 0;
v___x_6009_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Stream_collapseForSend(v_stream_5999_, v_chunk_6000_, v_incomplete_6001_);
v___x_6010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6010_, 0, v___x_6009_);
v___x_6011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6011_, 0, v___x_6010_);
v___x_6012_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6007_, v___x_6008_, v___x_6011_, v___f_6006_);
return v___x_6012_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_trySend___boxed(lean_object* v_stream_6013_, lean_object* v_chunk_6014_, lean_object* v_incomplete_6015_, lean_object* v_a_6016_){
_start:
{
uint8_t v_incomplete_boxed_6017_; lean_object* v_res_6018_; 
v_incomplete_boxed_6017_ = lean_unbox(v_incomplete_6015_);
v_res_6018_ = l_Std_Http_Body_Stream_trySend(v_stream_6013_, v_chunk_6014_, v_incomplete_boxed_6017_);
return v_res_6018_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0(lean_object* v_x_6019_){
_start:
{
if (lean_obj_tag(v_x_6019_) == 0)
{
lean_object* v_a_6021_; lean_object* v___x_6023_; uint8_t v_isShared_6024_; uint8_t v_isSharedCheck_6029_; 
v_a_6021_ = lean_ctor_get(v_x_6019_, 0);
v_isSharedCheck_6029_ = !lean_is_exclusive(v_x_6019_);
if (v_isSharedCheck_6029_ == 0)
{
v___x_6023_ = v_x_6019_;
v_isShared_6024_ = v_isSharedCheck_6029_;
goto v_resetjp_6022_;
}
else
{
lean_inc(v_a_6021_);
lean_dec(v_x_6019_);
v___x_6023_ = lean_box(0);
v_isShared_6024_ = v_isSharedCheck_6029_;
goto v_resetjp_6022_;
}
v_resetjp_6022_:
{
lean_object* v___x_6026_; 
if (v_isShared_6024_ == 0)
{
v___x_6026_ = v___x_6023_;
goto v_reusejp_6025_;
}
else
{
lean_object* v_reuseFailAlloc_6028_; 
v_reuseFailAlloc_6028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6028_, 0, v_a_6021_);
v___x_6026_ = v_reuseFailAlloc_6028_;
goto v_reusejp_6025_;
}
v_reusejp_6025_:
{
lean_object* v___x_6027_; 
v___x_6027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6027_, 0, v___x_6026_);
return v___x_6027_;
}
}
}
else
{
lean_object* v_a_6030_; lean_object* v___x_6032_; uint8_t v_isShared_6033_; uint8_t v_isSharedCheck_6044_; 
v_a_6030_ = lean_ctor_get(v_x_6019_, 0);
v_isSharedCheck_6044_ = !lean_is_exclusive(v_x_6019_);
if (v_isSharedCheck_6044_ == 0)
{
v___x_6032_ = v_x_6019_;
v_isShared_6033_ = v_isSharedCheck_6044_;
goto v_resetjp_6031_;
}
else
{
lean_inc(v_a_6030_);
lean_dec(v_x_6019_);
v___x_6032_ = lean_box(0);
v_isShared_6033_ = v_isSharedCheck_6044_;
goto v_resetjp_6031_;
}
v_resetjp_6031_:
{
lean_object* v_pendingConsumer_6034_; uint8_t v___y_6036_; 
v_pendingConsumer_6034_ = lean_ctor_get(v_a_6030_, 1);
lean_inc(v_pendingConsumer_6034_);
lean_dec(v_a_6030_);
if (lean_obj_tag(v_pendingConsumer_6034_) == 0)
{
uint8_t v___x_6042_; 
v___x_6042_ = 0;
v___y_6036_ = v___x_6042_;
goto v___jp_6035_;
}
else
{
uint8_t v___x_6043_; 
lean_dec_ref_known(v_pendingConsumer_6034_, 1);
v___x_6043_ = 1;
v___y_6036_ = v___x_6043_;
goto v___jp_6035_;
}
v___jp_6035_:
{
lean_object* v___x_6037_; lean_object* v___x_6039_; 
v___x_6037_ = lean_box(v___y_6036_);
if (v_isShared_6033_ == 0)
{
lean_ctor_set(v___x_6032_, 0, v___x_6037_);
v___x_6039_ = v___x_6032_;
goto v_reusejp_6038_;
}
else
{
lean_object* v_reuseFailAlloc_6041_; 
v_reuseFailAlloc_6041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6041_, 0, v___x_6037_);
v___x_6039_ = v_reuseFailAlloc_6041_;
goto v_reusejp_6038_;
}
v_reusejp_6038_:
{
lean_object* v___x_6040_; 
v___x_6040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6040_, 0, v___x_6039_);
return v___x_6040_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0___boxed(lean_object* v_x_6045_, lean_object* v___y_6046_){
_start:
{
lean_object* v_res_6047_; 
v_res_6047_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___lam__0(v_x_6045_);
return v_res_6047_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0(lean_object* v_a_6049_){
_start:
{
lean_object* v___f_6051_; lean_object* v___x_6052_; uint8_t v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; 
v___f_6051_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___closed__0));
v___x_6052_ = lean_unsigned_to_nat(0u);
v___x_6053_ = 0;
v___x_6054_ = lean_st_ref_get(v_a_6049_);
v___x_6055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6055_, 0, v___x_6054_);
v___x_6056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6056_, 0, v___x_6055_);
v___x_6057_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6052_, v___x_6053_, v___x_6056_, v___f_6051_);
return v___x_6057_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0___boxed(lean_object* v_a_6058_, lean_object* v___y_6059_){
_start:
{
lean_object* v_res_6060_; 
v_res_6060_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0(v_a_6058_);
lean_dec(v_a_6058_);
return v_res_6060_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__0(lean_object* v___y_6061_, lean_object* v_x_6062_){
_start:
{
if (lean_obj_tag(v_x_6062_) == 0)
{
lean_object* v_a_6064_; lean_object* v___x_6066_; uint8_t v_isShared_6067_; uint8_t v_isSharedCheck_6072_; 
v_a_6064_ = lean_ctor_get(v_x_6062_, 0);
v_isSharedCheck_6072_ = !lean_is_exclusive(v_x_6062_);
if (v_isSharedCheck_6072_ == 0)
{
v___x_6066_ = v_x_6062_;
v_isShared_6067_ = v_isSharedCheck_6072_;
goto v_resetjp_6065_;
}
else
{
lean_inc(v_a_6064_);
lean_dec(v_x_6062_);
v___x_6066_ = lean_box(0);
v_isShared_6067_ = v_isSharedCheck_6072_;
goto v_resetjp_6065_;
}
v_resetjp_6065_:
{
lean_object* v___x_6069_; 
if (v_isShared_6067_ == 0)
{
v___x_6069_ = v___x_6066_;
goto v_reusejp_6068_;
}
else
{
lean_object* v_reuseFailAlloc_6071_; 
v_reuseFailAlloc_6071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6071_, 0, v_a_6064_);
v___x_6069_ = v_reuseFailAlloc_6071_;
goto v_reusejp_6068_;
}
v_reusejp_6068_:
{
lean_object* v___x_6070_; 
v___x_6070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6070_, 0, v___x_6069_);
return v___x_6070_;
}
}
}
else
{
lean_object* v___x_6073_; 
lean_dec_ref_known(v_x_6062_, 1);
v___x_6073_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_hasInterest_x27___at___00Std_Http_Body_Stream_hasInterest_spec__0(v___y_6061_);
return v___x_6073_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__0___boxed(lean_object* v___y_6074_, lean_object* v_x_6075_, lean_object* v___y_6076_){
_start:
{
lean_object* v_res_6077_; 
v_res_6077_ = l_Std_Http_Body_Stream_hasInterest___lam__0(v___y_6074_, v_x_6075_);
lean_dec(v___y_6074_);
return v_res_6077_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__1(lean_object* v___y_6078_){
_start:
{
lean_object* v___f_6080_; lean_object* v___x_6081_; uint8_t v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; 
lean_inc(v___y_6078_);
v___f_6080_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_hasInterest___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6080_, 0, v___y_6078_);
v___x_6081_ = lean_unsigned_to_nat(0u);
v___x_6082_ = 0;
v___x_6083_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_6078_);
v___x_6084_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6081_, v___x_6082_, v___x_6083_, v___f_6080_);
return v___x_6084_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___lam__1___boxed(lean_object* v___y_6085_, lean_object* v___y_6086_){
_start:
{
lean_object* v_res_6087_; 
v_res_6087_ = l_Std_Http_Body_Stream_hasInterest___lam__1(v___y_6085_);
lean_dec(v___y_6085_);
return v_res_6087_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest(lean_object* v_stream_6089_){
_start:
{
lean_object* v___f_6091_; lean_object* v___x_6092_; 
v___f_6091_ = ((lean_object*)(l_Std_Http_Body_Stream_hasInterest___closed__0));
v___x_6092_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_6089_, v___f_6091_);
return v___x_6092_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_hasInterest___boxed(lean_object* v_stream_6093_, lean_object* v_a_6094_){
_start:
{
lean_object* v_res_6095_; 
v_res_6095_ = l_Std_Http_Body_Stream_hasInterest(v_stream_6093_);
return v_res_6095_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0(lean_object* v_lose_6096_, lean_object* v___y_6097_, uint8_t v___x_6098_, lean_object* v_promise_6099_, lean_object* v_x_6100_){
_start:
{
if (lean_obj_tag(v_x_6100_) == 0)
{
lean_object* v_a_6102_; lean_object* v___x_6104_; uint8_t v_isShared_6105_; uint8_t v_isSharedCheck_6110_; 
lean_dec_ref(v_lose_6096_);
v_a_6102_ = lean_ctor_get(v_x_6100_, 0);
v_isSharedCheck_6110_ = !lean_is_exclusive(v_x_6100_);
if (v_isSharedCheck_6110_ == 0)
{
v___x_6104_ = v_x_6100_;
v_isShared_6105_ = v_isSharedCheck_6110_;
goto v_resetjp_6103_;
}
else
{
lean_inc(v_a_6102_);
lean_dec(v_x_6100_);
v___x_6104_ = lean_box(0);
v_isShared_6105_ = v_isSharedCheck_6110_;
goto v_resetjp_6103_;
}
v_resetjp_6103_:
{
lean_object* v___x_6107_; 
if (v_isShared_6105_ == 0)
{
v___x_6107_ = v___x_6104_;
goto v_reusejp_6106_;
}
else
{
lean_object* v_reuseFailAlloc_6109_; 
v_reuseFailAlloc_6109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6109_, 0, v_a_6102_);
v___x_6107_ = v_reuseFailAlloc_6109_;
goto v_reusejp_6106_;
}
v_reusejp_6106_:
{
lean_object* v___x_6108_; 
v___x_6108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6108_, 0, v___x_6107_);
return v___x_6108_;
}
}
}
else
{
lean_object* v_a_6111_; lean_object* v___x_6113_; uint8_t v_isShared_6114_; uint8_t v_isSharedCheck_6124_; 
v_a_6111_ = lean_ctor_get(v_x_6100_, 0);
v_isSharedCheck_6124_ = !lean_is_exclusive(v_x_6100_);
if (v_isSharedCheck_6124_ == 0)
{
v___x_6113_ = v_x_6100_;
v_isShared_6114_ = v_isSharedCheck_6124_;
goto v_resetjp_6112_;
}
else
{
lean_inc(v_a_6111_);
lean_dec(v_x_6100_);
v___x_6113_ = lean_box(0);
v_isShared_6114_ = v_isSharedCheck_6124_;
goto v_resetjp_6112_;
}
v_resetjp_6112_:
{
uint8_t v___x_6115_; 
v___x_6115_ = lean_unbox(v_a_6111_);
lean_dec(v_a_6111_);
if (v___x_6115_ == 0)
{
lean_object* v___x_6116_; 
lean_del_object(v___x_6113_);
lean_inc(v___y_6097_);
v___x_6116_ = lean_apply_2(v_lose_6096_, v___y_6097_, lean_box(0));
return v___x_6116_;
}
else
{
lean_object* v___x_6117_; lean_object* v___x_6119_; 
lean_dec_ref(v_lose_6096_);
v___x_6117_ = lean_box(v___x_6098_);
if (v_isShared_6114_ == 0)
{
lean_ctor_set(v___x_6113_, 0, v___x_6117_);
v___x_6119_ = v___x_6113_;
goto v_reusejp_6118_;
}
else
{
lean_object* v_reuseFailAlloc_6123_; 
v_reuseFailAlloc_6123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6123_, 0, v___x_6117_);
v___x_6119_ = v_reuseFailAlloc_6123_;
goto v_reusejp_6118_;
}
v_reusejp_6118_:
{
lean_object* v___x_6120_; lean_object* v___x_6121_; lean_object* v___x_6122_; 
v___x_6120_ = lean_io_promise_resolve(v___x_6119_, v_promise_6099_);
v___x_6121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6121_, 0, v___x_6120_);
v___x_6122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6122_, 0, v___x_6121_);
return v___x_6122_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0___boxed(lean_object* v_lose_6125_, lean_object* v___y_6126_, lean_object* v___x_6127_, lean_object* v_promise_6128_, lean_object* v_x_6129_, lean_object* v___y_6130_){
_start:
{
uint8_t v___x_4309__boxed_6131_; lean_object* v_res_6132_; 
v___x_4309__boxed_6131_ = lean_unbox(v___x_6127_);
v_res_6132_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0(v_lose_6125_, v___y_6126_, v___x_4309__boxed_6131_, v_promise_6128_, v_x_6129_);
lean_dec(v_promise_6128_);
lean_dec(v___y_6126_);
return v_res_6132_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0(lean_object* v_w_6133_, lean_object* v_lose_6134_, lean_object* v___y_6135_){
_start:
{
lean_object* v_finished_6137_; lean_object* v_promise_6138_; uint8_t v___x_6139_; lean_object* v___x_6140_; lean_object* v___f_6141_; lean_object* v___x_6142_; lean_object* v___x_6143_; uint8_t v___y_6145_; uint8_t v___x_6153_; 
v_finished_6137_ = lean_ctor_get(v_w_6133_, 0);
lean_inc(v_finished_6137_);
v_promise_6138_ = lean_ctor_get(v_w_6133_, 1);
lean_inc(v_promise_6138_);
lean_dec_ref(v_w_6133_);
v___x_6139_ = 0;
v___x_6140_ = lean_box(v___x_6139_);
lean_inc(v___y_6135_);
v___f_6141_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0___boxed), 6, 4);
lean_closure_set(v___f_6141_, 0, v_lose_6134_);
lean_closure_set(v___f_6141_, 1, v___y_6135_);
lean_closure_set(v___f_6141_, 2, v___x_6140_);
lean_closure_set(v___f_6141_, 3, v_promise_6138_);
v___x_6142_ = lean_unsigned_to_nat(0u);
v___x_6143_ = lean_st_ref_take(v_finished_6137_);
v___x_6153_ = lean_unbox(v___x_6143_);
lean_dec(v___x_6143_);
if (v___x_6153_ == 0)
{
uint8_t v___x_6154_; 
v___x_6154_ = 1;
v___y_6145_ = v___x_6154_;
goto v___jp_6144_;
}
else
{
v___y_6145_ = v___x_6139_;
goto v___jp_6144_;
}
v___jp_6144_:
{
uint8_t v___x_6146_; lean_object* v___x_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v___x_6151_; lean_object* v___x_6152_; 
v___x_6146_ = 1;
v___x_6147_ = lean_box(v___x_6146_);
v___x_6148_ = lean_st_ref_put(v_finished_6137_, v___x_6147_);
lean_dec(v_finished_6137_);
v___x_6149_ = lean_box(v___y_6145_);
v___x_6150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6150_, 0, v___x_6149_);
v___x_6151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6151_, 0, v___x_6150_);
v___x_6152_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6142_, v___x_6139_, v___x_6151_, v___f_6141_);
return v___x_6152_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___boxed(lean_object* v_w_6155_, lean_object* v_lose_6156_, lean_object* v___y_6157_, lean_object* v___y_6158_){
_start:
{
lean_object* v_res_6159_; 
v_res_6159_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0(v_w_6155_, v_lose_6156_, v___y_6157_);
lean_dec(v___y_6157_);
return v_res_6159_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1(lean_object* v_w_6160_, lean_object* v_lose_6161_, lean_object* v___y_6162_){
_start:
{
lean_object* v_finished_6164_; lean_object* v_promise_6165_; uint8_t v___x_6166_; lean_object* v___x_6167_; lean_object* v___f_6168_; lean_object* v___x_6169_; uint8_t v___x_6170_; lean_object* v___x_6171_; uint8_t v___y_6173_; uint8_t v___x_6180_; 
v_finished_6164_ = lean_ctor_get(v_w_6160_, 0);
lean_inc(v_finished_6164_);
v_promise_6165_ = lean_ctor_get(v_w_6160_, 1);
lean_inc(v_promise_6165_);
lean_dec_ref(v_w_6160_);
v___x_6166_ = 1;
v___x_6167_ = lean_box(v___x_6166_);
lean_inc(v___y_6162_);
v___f_6168_ = lean_alloc_closure((void*)(l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0___lam__0___boxed), 6, 4);
lean_closure_set(v___f_6168_, 0, v_lose_6161_);
lean_closure_set(v___f_6168_, 1, v___y_6162_);
lean_closure_set(v___f_6168_, 2, v___x_6167_);
lean_closure_set(v___f_6168_, 3, v_promise_6165_);
v___x_6169_ = lean_unsigned_to_nat(0u);
v___x_6170_ = 0;
v___x_6171_ = lean_st_ref_take(v_finished_6164_);
v___x_6180_ = lean_unbox(v___x_6171_);
lean_dec(v___x_6171_);
if (v___x_6180_ == 0)
{
v___y_6173_ = v___x_6166_;
goto v___jp_6172_;
}
else
{
v___y_6173_ = v___x_6170_;
goto v___jp_6172_;
}
v___jp_6172_:
{
lean_object* v___x_6174_; lean_object* v___x_6175_; lean_object* v___x_6176_; lean_object* v___x_6177_; lean_object* v___x_6178_; lean_object* v___x_6179_; 
v___x_6174_ = lean_box(v___x_6166_);
v___x_6175_ = lean_st_ref_put(v_finished_6164_, v___x_6174_);
lean_dec(v_finished_6164_);
v___x_6176_ = lean_box(v___y_6173_);
v___x_6177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6177_, 0, v___x_6176_);
v___x_6178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6178_, 0, v___x_6177_);
v___x_6179_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6169_, v___x_6170_, v___x_6178_, v___f_6168_);
return v___x_6179_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1___boxed(lean_object* v_w_6181_, lean_object* v_lose_6182_, lean_object* v___y_6183_, lean_object* v___y_6184_){
_start:
{
lean_object* v_res_6185_; 
v_res_6185_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1(v_w_6181_, v_lose_6182_, v___y_6183_);
lean_dec(v___y_6183_);
return v_res_6185_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0(lean_object* v_x_6202_){
_start:
{
if (lean_obj_tag(v_x_6202_) == 0)
{
lean_object* v_a_6204_; lean_object* v___x_6206_; uint8_t v_isShared_6207_; uint8_t v_isSharedCheck_6212_; 
v_a_6204_ = lean_ctor_get(v_x_6202_, 0);
v_isSharedCheck_6212_ = !lean_is_exclusive(v_x_6202_);
if (v_isSharedCheck_6212_ == 0)
{
v___x_6206_ = v_x_6202_;
v_isShared_6207_ = v_isSharedCheck_6212_;
goto v_resetjp_6205_;
}
else
{
lean_inc(v_a_6204_);
lean_dec(v_x_6202_);
v___x_6206_ = lean_box(0);
v_isShared_6207_ = v_isSharedCheck_6212_;
goto v_resetjp_6205_;
}
v_resetjp_6205_:
{
lean_object* v___x_6209_; 
if (v_isShared_6207_ == 0)
{
v___x_6209_ = v___x_6206_;
goto v_reusejp_6208_;
}
else
{
lean_object* v_reuseFailAlloc_6211_; 
v_reuseFailAlloc_6211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6211_, 0, v_a_6204_);
v___x_6209_ = v_reuseFailAlloc_6211_;
goto v_reusejp_6208_;
}
v_reusejp_6208_:
{
lean_object* v___x_6210_; 
v___x_6210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6210_, 0, v___x_6209_);
return v___x_6210_;
}
}
}
else
{
lean_object* v_a_6213_; lean_object* v_pendingConsumer_6214_; 
v_a_6213_ = lean_ctor_get(v_x_6202_, 0);
lean_inc(v_a_6213_);
lean_dec_ref_known(v_x_6202_, 1);
v_pendingConsumer_6214_ = lean_ctor_get(v_a_6213_, 1);
if (lean_obj_tag(v_pendingConsumer_6214_) == 0)
{
lean_object* v_ended_6215_; 
v_ended_6215_ = lean_ctor_get(v_a_6213_, 4);
lean_inc(v_ended_6215_);
lean_dec(v_a_6213_);
if (lean_obj_tag(v_ended_6215_) == 0)
{
lean_object* v___x_6216_; 
v___x_6216_ = ((lean_object*)(l_Std_Http_Body_Stream_interestSelector___lam__0___closed__0));
return v___x_6216_;
}
else
{
lean_object* v___x_6217_; 
lean_dec_ref_known(v_ended_6215_, 1);
v___x_6217_ = ((lean_object*)(l_Std_Http_Body_Stream_interestSelector___lam__0___closed__3));
return v___x_6217_;
}
}
else
{
lean_object* v___x_6218_; 
lean_dec(v_a_6213_);
v___x_6218_ = ((lean_object*)(l_Std_Http_Body_Stream_interestSelector___lam__0___closed__6));
return v___x_6218_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__0___boxed(lean_object* v_x_6219_, lean_object* v___y_6220_){
_start:
{
lean_object* v_res_6221_; 
v_res_6221_ = l_Std_Http_Body_Stream_interestSelector___lam__0(v_x_6219_);
return v_res_6221_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3(lean_object* v_waiter_6229_, lean_object* v___y_6230_, lean_object* v_x_6231_){
_start:
{
if (lean_obj_tag(v_x_6231_) == 0)
{
lean_object* v_a_6233_; lean_object* v___x_6235_; uint8_t v_isShared_6236_; uint8_t v_isSharedCheck_6241_; 
lean_dec_ref(v_waiter_6229_);
v_a_6233_ = lean_ctor_get(v_x_6231_, 0);
v_isSharedCheck_6241_ = !lean_is_exclusive(v_x_6231_);
if (v_isSharedCheck_6241_ == 0)
{
v___x_6235_ = v_x_6231_;
v_isShared_6236_ = v_isSharedCheck_6241_;
goto v_resetjp_6234_;
}
else
{
lean_inc(v_a_6233_);
lean_dec(v_x_6231_);
v___x_6235_ = lean_box(0);
v_isShared_6236_ = v_isSharedCheck_6241_;
goto v_resetjp_6234_;
}
v_resetjp_6234_:
{
lean_object* v___x_6238_; 
if (v_isShared_6236_ == 0)
{
v___x_6238_ = v___x_6235_;
goto v_reusejp_6237_;
}
else
{
lean_object* v_reuseFailAlloc_6240_; 
v_reuseFailAlloc_6240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6240_, 0, v_a_6233_);
v___x_6238_ = v_reuseFailAlloc_6240_;
goto v_reusejp_6237_;
}
v_reusejp_6237_:
{
lean_object* v___x_6239_; 
v___x_6239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6239_, 0, v___x_6238_);
return v___x_6239_;
}
}
}
else
{
lean_object* v_a_6242_; lean_object* v_pendingConsumer_6243_; 
v_a_6242_ = lean_ctor_get(v_x_6231_, 0);
lean_inc(v_a_6242_);
lean_dec_ref_known(v_x_6231_, 1);
v_pendingConsumer_6243_ = lean_ctor_get(v_a_6242_, 1);
lean_inc(v_pendingConsumer_6243_);
if (lean_obj_tag(v_pendingConsumer_6243_) == 0)
{
lean_object* v_ended_6244_; 
v_ended_6244_ = lean_ctor_get(v_a_6242_, 4);
lean_inc(v_ended_6244_);
if (lean_obj_tag(v_ended_6244_) == 0)
{
lean_object* v_interestWaiter_6245_; 
v_interestWaiter_6245_ = lean_ctor_get(v_a_6242_, 2);
if (lean_obj_tag(v_interestWaiter_6245_) == 0)
{
lean_object* v_pendingProducer_6246_; lean_object* v_closedWaiter_6247_; lean_object* v_knownSize_6248_; lean_object* v_pendingIncomplete_6249_; uint8_t v_closeAfterProducer_6250_; lean_object* v___x_6252_; uint8_t v_isShared_6253_; uint8_t v_isSharedCheck_6260_; 
v_pendingProducer_6246_ = lean_ctor_get(v_a_6242_, 0);
v_closedWaiter_6247_ = lean_ctor_get(v_a_6242_, 3);
v_knownSize_6248_ = lean_ctor_get(v_a_6242_, 5);
v_pendingIncomplete_6249_ = lean_ctor_get(v_a_6242_, 6);
v_closeAfterProducer_6250_ = lean_ctor_get_uint8(v_a_6242_, sizeof(void*)*7);
v_isSharedCheck_6260_ = !lean_is_exclusive(v_a_6242_);
if (v_isSharedCheck_6260_ == 0)
{
lean_object* v_unused_6261_; lean_object* v_unused_6262_; lean_object* v_unused_6263_; 
v_unused_6261_ = lean_ctor_get(v_a_6242_, 4);
lean_dec(v_unused_6261_);
v_unused_6262_ = lean_ctor_get(v_a_6242_, 2);
lean_dec(v_unused_6262_);
v_unused_6263_ = lean_ctor_get(v_a_6242_, 1);
lean_dec(v_unused_6263_);
v___x_6252_ = v_a_6242_;
v_isShared_6253_ = v_isSharedCheck_6260_;
goto v_resetjp_6251_;
}
else
{
lean_inc(v_pendingIncomplete_6249_);
lean_inc(v_knownSize_6248_);
lean_inc(v_closedWaiter_6247_);
lean_inc(v_pendingProducer_6246_);
lean_dec(v_a_6242_);
v___x_6252_ = lean_box(0);
v_isShared_6253_ = v_isSharedCheck_6260_;
goto v_resetjp_6251_;
}
v_resetjp_6251_:
{
lean_object* v___x_6254_; lean_object* v___x_6256_; 
v___x_6254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6254_, 0, v_waiter_6229_);
if (v_isShared_6253_ == 0)
{
lean_ctor_set(v___x_6252_, 2, v___x_6254_);
v___x_6256_ = v___x_6252_;
goto v_reusejp_6255_;
}
else
{
lean_object* v_reuseFailAlloc_6259_; 
v_reuseFailAlloc_6259_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_6259_, 0, v_pendingProducer_6246_);
lean_ctor_set(v_reuseFailAlloc_6259_, 1, v_pendingConsumer_6243_);
lean_ctor_set(v_reuseFailAlloc_6259_, 2, v___x_6254_);
lean_ctor_set(v_reuseFailAlloc_6259_, 3, v_closedWaiter_6247_);
lean_ctor_set(v_reuseFailAlloc_6259_, 4, v_ended_6244_);
lean_ctor_set(v_reuseFailAlloc_6259_, 5, v_knownSize_6248_);
lean_ctor_set(v_reuseFailAlloc_6259_, 6, v_pendingIncomplete_6249_);
lean_ctor_set_uint8(v_reuseFailAlloc_6259_, sizeof(void*)*7, v_closeAfterProducer_6250_);
v___x_6256_ = v_reuseFailAlloc_6259_;
goto v_reusejp_6255_;
}
v_reusejp_6255_:
{
lean_object* v___x_6257_; lean_object* v___x_6258_; 
v___x_6257_ = lean_st_ref_swap(v___y_6230_, v___x_6256_);
lean_dec(v___x_6257_);
v___x_6258_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_6258_;
}
}
}
else
{
lean_object* v___x_6264_; 
lean_dec(v_a_6242_);
lean_dec_ref(v_waiter_6229_);
v___x_6264_ = ((lean_object*)(l_Std_Http_Body_Stream_interestSelector___lam__3___closed__3));
return v___x_6264_;
}
}
else
{
lean_object* v___f_6265_; lean_object* v___x_6266_; 
lean_dec_ref_known(v_ended_6244_, 1);
lean_dec(v_a_6242_);
v___f_6265_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0));
v___x_6266_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__0(v_waiter_6229_, v___f_6265_, v___y_6230_);
return v___x_6266_;
}
}
else
{
lean_object* v___f_6267_; lean_object* v___x_6268_; 
lean_dec_ref_known(v_pendingConsumer_6243_, 1);
lean_dec(v_a_6242_);
v___f_6267_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0));
v___x_6268_ = l_Std_Async_Waiter_race___at___00Std_Http_Body_Stream_interestSelector_spec__1(v_waiter_6229_, v___f_6267_, v___y_6230_);
return v___x_6268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__3___boxed(lean_object* v_waiter_6269_, lean_object* v___y_6270_, lean_object* v_x_6271_, lean_object* v___y_6272_){
_start:
{
lean_object* v_res_6273_; 
v_res_6273_ = l_Std_Http_Body_Stream_interestSelector___lam__3(v_waiter_6269_, v___y_6270_, v_x_6271_);
lean_dec(v___y_6270_);
return v_res_6273_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__1(lean_object* v___y_6274_, lean_object* v___f_6275_, lean_object* v_x_6276_){
_start:
{
if (lean_obj_tag(v_x_6276_) == 0)
{
lean_object* v___x_6278_; 
lean_dec_ref(v___f_6275_);
v___x_6278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6278_, 0, v_x_6276_);
return v___x_6278_;
}
else
{
lean_object* v___x_6280_; uint8_t v_isShared_6281_; uint8_t v_isSharedCheck_6290_; 
v_isSharedCheck_6290_ = !lean_is_exclusive(v_x_6276_);
if (v_isSharedCheck_6290_ == 0)
{
lean_object* v_unused_6291_; 
v_unused_6291_ = lean_ctor_get(v_x_6276_, 0);
lean_dec(v_unused_6291_);
v___x_6280_ = v_x_6276_;
v_isShared_6281_ = v_isSharedCheck_6290_;
goto v_resetjp_6279_;
}
else
{
lean_dec(v_x_6276_);
v___x_6280_ = lean_box(0);
v_isShared_6281_ = v_isSharedCheck_6290_;
goto v_resetjp_6279_;
}
v_resetjp_6279_:
{
lean_object* v___x_6282_; uint8_t v___x_6283_; lean_object* v___x_6284_; lean_object* v___x_6286_; 
v___x_6282_ = lean_unsigned_to_nat(0u);
v___x_6283_ = 0;
v___x_6284_ = lean_st_ref_get(v___y_6274_);
if (v_isShared_6281_ == 0)
{
lean_ctor_set(v___x_6280_, 0, v___x_6284_);
v___x_6286_ = v___x_6280_;
goto v_reusejp_6285_;
}
else
{
lean_object* v_reuseFailAlloc_6289_; 
v_reuseFailAlloc_6289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6289_, 0, v___x_6284_);
v___x_6286_ = v_reuseFailAlloc_6289_;
goto v_reusejp_6285_;
}
v_reusejp_6285_:
{
lean_object* v___x_6287_; lean_object* v___x_6288_; 
v___x_6287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6287_, 0, v___x_6286_);
v___x_6288_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6282_, v___x_6283_, v___x_6287_, v___f_6275_);
return v___x_6288_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__1___boxed(lean_object* v___y_6292_, lean_object* v___f_6293_, lean_object* v_x_6294_, lean_object* v___y_6295_){
_start:
{
lean_object* v_res_6296_; 
v_res_6296_ = l_Std_Http_Body_Stream_interestSelector___lam__1(v___y_6292_, v___f_6293_, v_x_6294_);
lean_dec(v___y_6292_);
return v_res_6296_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__2(lean_object* v_waiter_6297_, lean_object* v___y_6298_){
_start:
{
lean_object* v___f_6300_; lean_object* v___f_6301_; lean_object* v___x_6302_; uint8_t v___x_6303_; lean_object* v___x_6304_; lean_object* v___x_6305_; 
lean_inc_n(v___y_6298_, 2);
v___f_6300_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__3___boxed), 4, 2);
lean_closure_set(v___f_6300_, 0, v_waiter_6297_);
lean_closure_set(v___f_6300_, 1, v___y_6298_);
v___f_6301_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__1___boxed), 4, 2);
lean_closure_set(v___f_6301_, 0, v___y_6298_);
lean_closure_set(v___f_6301_, 1, v___f_6300_);
v___x_6302_ = lean_unsigned_to_nat(0u);
v___x_6303_ = 0;
v___x_6304_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_6298_);
v___x_6305_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6302_, v___x_6303_, v___x_6304_, v___f_6301_);
return v___x_6305_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__2___boxed(lean_object* v_waiter_6306_, lean_object* v___y_6307_, lean_object* v___y_6308_){
_start:
{
lean_object* v_res_6309_; 
v_res_6309_ = l_Std_Http_Body_Stream_interestSelector___lam__2(v_waiter_6306_, v___y_6307_);
lean_dec(v___y_6307_);
return v_res_6309_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__4(lean_object* v_stream_6310_, lean_object* v_waiter_6311_){
_start:
{
lean_object* v___f_6313_; lean_object* v___x_6314_; 
v___f_6313_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__2___boxed), 3, 1);
lean_closure_set(v___f_6313_, 0, v_waiter_6311_);
v___x_6314_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_6310_, v___f_6313_);
return v___x_6314_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__4___boxed(lean_object* v_stream_6315_, lean_object* v_waiter_6316_, lean_object* v___y_6317_){
_start:
{
lean_object* v_res_6318_; 
v_res_6318_ = l_Std_Http_Body_Stream_interestSelector___lam__4(v_stream_6315_, v_waiter_6316_);
return v_res_6318_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__5(lean_object* v___y_6319_, lean_object* v___f_6320_, lean_object* v_x_6321_){
_start:
{
if (lean_obj_tag(v_x_6321_) == 0)
{
lean_object* v_a_6323_; lean_object* v___x_6325_; uint8_t v_isShared_6326_; uint8_t v_isSharedCheck_6331_; 
lean_dec_ref(v___f_6320_);
v_a_6323_ = lean_ctor_get(v_x_6321_, 0);
v_isSharedCheck_6331_ = !lean_is_exclusive(v_x_6321_);
if (v_isSharedCheck_6331_ == 0)
{
v___x_6325_ = v_x_6321_;
v_isShared_6326_ = v_isSharedCheck_6331_;
goto v_resetjp_6324_;
}
else
{
lean_inc(v_a_6323_);
lean_dec(v_x_6321_);
v___x_6325_ = lean_box(0);
v_isShared_6326_ = v_isSharedCheck_6331_;
goto v_resetjp_6324_;
}
v_resetjp_6324_:
{
lean_object* v___x_6328_; 
if (v_isShared_6326_ == 0)
{
v___x_6328_ = v___x_6325_;
goto v_reusejp_6327_;
}
else
{
lean_object* v_reuseFailAlloc_6330_; 
v_reuseFailAlloc_6330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6330_, 0, v_a_6323_);
v___x_6328_ = v_reuseFailAlloc_6330_;
goto v_reusejp_6327_;
}
v_reusejp_6327_:
{
lean_object* v___x_6329_; 
v___x_6329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6329_, 0, v___x_6328_);
return v___x_6329_;
}
}
}
else
{
lean_object* v___x_6333_; uint8_t v_isShared_6334_; uint8_t v_isSharedCheck_6343_; 
v_isSharedCheck_6343_ = !lean_is_exclusive(v_x_6321_);
if (v_isSharedCheck_6343_ == 0)
{
lean_object* v_unused_6344_; 
v_unused_6344_ = lean_ctor_get(v_x_6321_, 0);
lean_dec(v_unused_6344_);
v___x_6333_ = v_x_6321_;
v_isShared_6334_ = v_isSharedCheck_6343_;
goto v_resetjp_6332_;
}
else
{
lean_dec(v_x_6321_);
v___x_6333_ = lean_box(0);
v_isShared_6334_ = v_isSharedCheck_6343_;
goto v_resetjp_6332_;
}
v_resetjp_6332_:
{
lean_object* v___x_6335_; uint8_t v___x_6336_; lean_object* v___x_6337_; lean_object* v___x_6339_; 
v___x_6335_ = lean_unsigned_to_nat(0u);
v___x_6336_ = 0;
v___x_6337_ = lean_st_ref_get(v___y_6319_);
if (v_isShared_6334_ == 0)
{
lean_ctor_set(v___x_6333_, 0, v___x_6337_);
v___x_6339_ = v___x_6333_;
goto v_reusejp_6338_;
}
else
{
lean_object* v_reuseFailAlloc_6342_; 
v_reuseFailAlloc_6342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6342_, 0, v___x_6337_);
v___x_6339_ = v_reuseFailAlloc_6342_;
goto v_reusejp_6338_;
}
v_reusejp_6338_:
{
lean_object* v___x_6340_; lean_object* v___x_6341_; 
v___x_6340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6340_, 0, v___x_6339_);
v___x_6341_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6335_, v___x_6336_, v___x_6340_, v___f_6320_);
return v___x_6341_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__5___boxed(lean_object* v___y_6345_, lean_object* v___f_6346_, lean_object* v_x_6347_, lean_object* v___y_6348_){
_start:
{
lean_object* v_res_6349_; 
v_res_6349_ = l_Std_Http_Body_Stream_interestSelector___lam__5(v___y_6345_, v___f_6346_, v_x_6347_);
lean_dec(v___y_6345_);
return v_res_6349_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__6(lean_object* v___f_6350_, lean_object* v___y_6351_){
_start:
{
lean_object* v___f_6353_; lean_object* v___x_6354_; uint8_t v___x_6355_; lean_object* v___x_6356_; lean_object* v___x_6357_; 
lean_inc(v___y_6351_);
v___f_6353_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__5___boxed), 4, 2);
lean_closure_set(v___f_6353_, 0, v___y_6351_);
lean_closure_set(v___f_6353_, 1, v___f_6350_);
v___x_6354_ = lean_unsigned_to_nat(0u);
v___x_6355_ = 0;
v___x_6356_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_6351_);
v___x_6357_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6354_, v___x_6355_, v___x_6356_, v___f_6353_);
return v___x_6357_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector___lam__6___boxed(lean_object* v___f_6358_, lean_object* v___y_6359_, lean_object* v___y_6360_){
_start:
{
lean_object* v_res_6361_; 
v_res_6361_ = l_Std_Http_Body_Stream_interestSelector___lam__6(v___f_6358_, v___y_6359_);
lean_dec(v___y_6359_);
return v_res_6361_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_interestSelector(lean_object* v_stream_6365_){
_start:
{
lean_object* v___f_6366_; lean_object* v___f_6367_; lean_object* v___f_6368_; lean_object* v___x_6369_; lean_object* v___x_6370_; lean_object* v___x_6371_; 
v___f_6366_ = ((lean_object*)(l_Std_Http_Body_Stream_recvSelector___closed__0));
lean_inc_ref_n(v_stream_6365_, 2);
v___f_6367_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__4___boxed), 3, 1);
lean_closure_set(v___f_6367_, 0, v_stream_6365_);
v___f_6368_ = ((lean_object*)(l_Std_Http_Body_Stream_interestSelector___closed__1));
v___x_6369_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_6369_, 0, lean_box(0));
lean_closure_set(v___x_6369_, 1, lean_box(0));
lean_closure_set(v___x_6369_, 2, v_stream_6365_);
lean_closure_set(v___x_6369_, 3, v___f_6368_);
v___x_6370_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_6370_, 0, lean_box(0));
lean_closure_set(v___x_6370_, 1, lean_box(0));
lean_closure_set(v___x_6370_, 2, v_stream_6365_);
lean_closure_set(v___x_6370_, 3, v___f_6366_);
v___x_6371_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6371_, 0, v___x_6369_);
lean_ctor_set(v___x_6371_, 1, v___f_6367_);
lean_ctor_set(v___x_6371_, 2, v___x_6370_);
return v___x_6371_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1(lean_object* v_waiter_6379_, lean_object* v___y_6380_, lean_object* v_x_6381_){
_start:
{
if (lean_obj_tag(v_x_6381_) == 0)
{
lean_object* v_a_6383_; lean_object* v___x_6385_; uint8_t v_isShared_6386_; uint8_t v_isSharedCheck_6391_; 
lean_dec_ref(v_waiter_6379_);
v_a_6383_ = lean_ctor_get(v_x_6381_, 0);
v_isSharedCheck_6391_ = !lean_is_exclusive(v_x_6381_);
if (v_isSharedCheck_6391_ == 0)
{
v___x_6385_ = v_x_6381_;
v_isShared_6386_ = v_isSharedCheck_6391_;
goto v_resetjp_6384_;
}
else
{
lean_inc(v_a_6383_);
lean_dec(v_x_6381_);
v___x_6385_ = lean_box(0);
v_isShared_6386_ = v_isSharedCheck_6391_;
goto v_resetjp_6384_;
}
v_resetjp_6384_:
{
lean_object* v___x_6388_; 
if (v_isShared_6386_ == 0)
{
v___x_6388_ = v___x_6385_;
goto v_reusejp_6387_;
}
else
{
lean_object* v_reuseFailAlloc_6390_; 
v_reuseFailAlloc_6390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6390_, 0, v_a_6383_);
v___x_6388_ = v_reuseFailAlloc_6390_;
goto v_reusejp_6387_;
}
v_reusejp_6387_:
{
lean_object* v___x_6389_; 
v___x_6389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6389_, 0, v___x_6388_);
return v___x_6389_;
}
}
}
else
{
lean_object* v_a_6392_; lean_object* v_ended_6393_; 
v_a_6392_ = lean_ctor_get(v_x_6381_, 0);
lean_inc(v_a_6392_);
lean_dec_ref_known(v_x_6381_, 1);
v_ended_6393_ = lean_ctor_get(v_a_6392_, 4);
lean_inc(v_ended_6393_);
if (lean_obj_tag(v_ended_6393_) == 0)
{
lean_object* v_closedWaiter_6394_; 
v_closedWaiter_6394_ = lean_ctor_get(v_a_6392_, 3);
if (lean_obj_tag(v_closedWaiter_6394_) == 0)
{
lean_object* v_pendingProducer_6395_; lean_object* v_pendingConsumer_6396_; lean_object* v_interestWaiter_6397_; lean_object* v_knownSize_6398_; lean_object* v_pendingIncomplete_6399_; uint8_t v_closeAfterProducer_6400_; lean_object* v___x_6402_; uint8_t v_isShared_6403_; uint8_t v_isSharedCheck_6410_; 
v_pendingProducer_6395_ = lean_ctor_get(v_a_6392_, 0);
v_pendingConsumer_6396_ = lean_ctor_get(v_a_6392_, 1);
v_interestWaiter_6397_ = lean_ctor_get(v_a_6392_, 2);
v_knownSize_6398_ = lean_ctor_get(v_a_6392_, 5);
v_pendingIncomplete_6399_ = lean_ctor_get(v_a_6392_, 6);
v_closeAfterProducer_6400_ = lean_ctor_get_uint8(v_a_6392_, sizeof(void*)*7);
v_isSharedCheck_6410_ = !lean_is_exclusive(v_a_6392_);
if (v_isSharedCheck_6410_ == 0)
{
lean_object* v_unused_6411_; lean_object* v_unused_6412_; 
v_unused_6411_ = lean_ctor_get(v_a_6392_, 4);
lean_dec(v_unused_6411_);
v_unused_6412_ = lean_ctor_get(v_a_6392_, 3);
lean_dec(v_unused_6412_);
v___x_6402_ = v_a_6392_;
v_isShared_6403_ = v_isSharedCheck_6410_;
goto v_resetjp_6401_;
}
else
{
lean_inc(v_pendingIncomplete_6399_);
lean_inc(v_knownSize_6398_);
lean_inc(v_interestWaiter_6397_);
lean_inc(v_pendingConsumer_6396_);
lean_inc(v_pendingProducer_6395_);
lean_dec(v_a_6392_);
v___x_6402_ = lean_box(0);
v_isShared_6403_ = v_isSharedCheck_6410_;
goto v_resetjp_6401_;
}
v_resetjp_6401_:
{
lean_object* v___x_6404_; lean_object* v___x_6406_; 
v___x_6404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6404_, 0, v_waiter_6379_);
if (v_isShared_6403_ == 0)
{
lean_ctor_set(v___x_6402_, 3, v___x_6404_);
v___x_6406_ = v___x_6402_;
goto v_reusejp_6405_;
}
else
{
lean_object* v_reuseFailAlloc_6409_; 
v_reuseFailAlloc_6409_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_6409_, 0, v_pendingProducer_6395_);
lean_ctor_set(v_reuseFailAlloc_6409_, 1, v_pendingConsumer_6396_);
lean_ctor_set(v_reuseFailAlloc_6409_, 2, v_interestWaiter_6397_);
lean_ctor_set(v_reuseFailAlloc_6409_, 3, v___x_6404_);
lean_ctor_set(v_reuseFailAlloc_6409_, 4, v_ended_6393_);
lean_ctor_set(v_reuseFailAlloc_6409_, 5, v_knownSize_6398_);
lean_ctor_set(v_reuseFailAlloc_6409_, 6, v_pendingIncomplete_6399_);
lean_ctor_set_uint8(v_reuseFailAlloc_6409_, sizeof(void*)*7, v_closeAfterProducer_6400_);
v___x_6406_ = v_reuseFailAlloc_6409_;
goto v_reusejp_6405_;
}
v_reusejp_6405_:
{
lean_object* v___x_6407_; lean_object* v___x_6408_; 
v___x_6407_ = lean_st_ref_swap(v___y_6380_, v___x_6406_);
lean_dec(v___x_6407_);
v___x_6408_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_6408_;
}
}
}
else
{
lean_object* v___x_6413_; 
lean_dec(v_a_6392_);
lean_dec_ref(v_waiter_6379_);
v___x_6413_ = ((lean_object*)(l_Std_Http_Body_Stream_closedSelector___lam__1___closed__3));
return v___x_6413_;
}
}
else
{
lean_object* v___f_6414_; lean_object* v___x_6415_; 
lean_dec_ref_known(v_ended_6393_, 1);
lean_dec(v_a_6392_);
v___f_6414_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3___lam__6___closed__0));
v___x_6415_ = l_Std_Async_Waiter_race___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_close_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_tryRecv_x27___at___00__private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_recvReadyResult_x27___at___00Std_Http_Body_Stream_tryRecv_spec__0_spec__0_spec__3_spec__4(v_waiter_6379_, v___f_6414_, v___y_6380_);
return v___x_6415_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__1___boxed(lean_object* v_waiter_6416_, lean_object* v___y_6417_, lean_object* v_x_6418_, lean_object* v___y_6419_){
_start:
{
lean_object* v_res_6420_; 
v_res_6420_ = l_Std_Http_Body_Stream_closedSelector___lam__1(v_waiter_6416_, v___y_6417_, v_x_6418_);
lean_dec(v___y_6417_);
return v_res_6420_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__2(lean_object* v_waiter_6421_, lean_object* v___y_6422_){
_start:
{
lean_object* v___f_6424_; lean_object* v___f_6425_; lean_object* v___x_6426_; uint8_t v___x_6427_; lean_object* v___x_6428_; lean_object* v___x_6429_; 
lean_inc_n(v___y_6422_, 2);
v___f_6424_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closedSelector___lam__1___boxed), 4, 2);
lean_closure_set(v___f_6424_, 0, v_waiter_6421_);
lean_closure_set(v___f_6424_, 1, v___y_6422_);
v___f_6425_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_interestSelector___lam__1___boxed), 4, 2);
lean_closure_set(v___f_6425_, 0, v___y_6422_);
lean_closure_set(v___f_6425_, 1, v___f_6424_);
v___x_6426_ = lean_unsigned_to_nat(0u);
v___x_6427_ = 0;
v___x_6428_ = l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1(v___y_6422_);
v___x_6429_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6426_, v___x_6427_, v___x_6428_, v___f_6425_);
return v___x_6429_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__2___boxed(lean_object* v_waiter_6430_, lean_object* v___y_6431_, lean_object* v___y_6432_){
_start:
{
lean_object* v_res_6433_; 
v_res_6433_ = l_Std_Http_Body_Stream_closedSelector___lam__2(v_waiter_6430_, v___y_6431_);
lean_dec(v___y_6431_);
return v_res_6433_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__0(lean_object* v_stream_6434_, lean_object* v_waiter_6435_){
_start:
{
lean_object* v___f_6437_; lean_object* v___x_6438_; 
v___f_6437_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closedSelector___lam__2___boxed), 3, 1);
lean_closure_set(v___f_6437_, 0, v_waiter_6435_);
v___x_6438_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_stream_6434_, v___f_6437_);
return v___x_6438_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__0___boxed(lean_object* v_stream_6439_, lean_object* v_waiter_6440_, lean_object* v___y_6441_){
_start:
{
lean_object* v_res_6442_; 
v_res_6442_ = l_Std_Http_Body_Stream_closedSelector___lam__0(v_stream_6439_, v_waiter_6440_);
return v_res_6442_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__3(lean_object* v_x_6445_){
_start:
{
if (lean_obj_tag(v_x_6445_) == 0)
{
lean_object* v_a_6447_; lean_object* v___x_6449_; uint8_t v_isShared_6450_; uint8_t v_isSharedCheck_6455_; 
v_a_6447_ = lean_ctor_get(v_x_6445_, 0);
v_isSharedCheck_6455_ = !lean_is_exclusive(v_x_6445_);
if (v_isSharedCheck_6455_ == 0)
{
v___x_6449_ = v_x_6445_;
v_isShared_6450_ = v_isSharedCheck_6455_;
goto v_resetjp_6448_;
}
else
{
lean_inc(v_a_6447_);
lean_dec(v_x_6445_);
v___x_6449_ = lean_box(0);
v_isShared_6450_ = v_isSharedCheck_6455_;
goto v_resetjp_6448_;
}
v_resetjp_6448_:
{
lean_object* v___x_6452_; 
if (v_isShared_6450_ == 0)
{
v___x_6452_ = v___x_6449_;
goto v_reusejp_6451_;
}
else
{
lean_object* v_reuseFailAlloc_6454_; 
v_reuseFailAlloc_6454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6454_, 0, v_a_6447_);
v___x_6452_ = v_reuseFailAlloc_6454_;
goto v_reusejp_6451_;
}
v_reusejp_6451_:
{
lean_object* v___x_6453_; 
v___x_6453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6453_, 0, v___x_6452_);
return v___x_6453_;
}
}
}
else
{
lean_object* v_a_6456_; lean_object* v___x_6458_; uint8_t v_isShared_6459_; uint8_t v_isSharedCheck_6469_; 
v_a_6456_ = lean_ctor_get(v_x_6445_, 0);
v_isSharedCheck_6469_ = !lean_is_exclusive(v_x_6445_);
if (v_isSharedCheck_6469_ == 0)
{
v___x_6458_ = v_x_6445_;
v_isShared_6459_ = v_isSharedCheck_6469_;
goto v_resetjp_6457_;
}
else
{
lean_inc(v_a_6456_);
lean_dec(v_x_6445_);
v___x_6458_ = lean_box(0);
v_isShared_6459_ = v_isSharedCheck_6469_;
goto v_resetjp_6457_;
}
v_resetjp_6457_:
{
lean_object* v_ended_6460_; lean_object* v___y_6462_; 
v_ended_6460_ = lean_ctor_get(v_a_6456_, 4);
lean_inc(v_ended_6460_);
lean_dec(v_a_6456_);
if (lean_obj_tag(v_ended_6460_) == 0)
{
lean_object* v___x_6467_; 
v___x_6467_ = lean_box(0);
v___y_6462_ = v___x_6467_;
goto v___jp_6461_;
}
else
{
lean_object* v___x_6468_; 
lean_dec_ref_known(v_ended_6460_, 1);
v___x_6468_ = ((lean_object*)(l_Std_Http_Body_Stream_closedSelector___lam__3___closed__0));
v___y_6462_ = v___x_6468_;
goto v___jp_6461_;
}
v___jp_6461_:
{
lean_object* v___x_6464_; 
lean_inc(v___y_6462_);
if (v_isShared_6459_ == 0)
{
lean_ctor_set(v___x_6458_, 0, v___y_6462_);
v___x_6464_ = v___x_6458_;
goto v_reusejp_6463_;
}
else
{
lean_object* v_reuseFailAlloc_6466_; 
v_reuseFailAlloc_6466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6466_, 0, v___y_6462_);
v___x_6464_ = v_reuseFailAlloc_6466_;
goto v_reusejp_6463_;
}
v_reusejp_6463_:
{
lean_object* v___x_6465_; 
v___x_6465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6465_, 0, v___x_6464_);
return v___x_6465_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__3___boxed(lean_object* v_x_6470_, lean_object* v___y_6471_){
_start:
{
lean_object* v_res_6472_; 
v_res_6472_ = l_Std_Http_Body_Stream_closedSelector___lam__3(v_x_6470_);
return v_res_6472_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__4(lean_object* v___f_6473_, lean_object* v___y_6474_){
_start:
{
lean_object* v___x_6476_; uint8_t v___x_6477_; lean_object* v___x_6478_; lean_object* v___x_6479_; lean_object* v___x_6480_; lean_object* v___x_6481_; 
v___x_6476_ = lean_unsigned_to_nat(0u);
v___x_6477_ = 0;
v___x_6478_ = lean_st_ref_get(v___y_6474_);
v___x_6479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6479_, 0, v___x_6478_);
v___x_6480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6480_, 0, v___x_6479_);
v___x_6481_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6476_, v___x_6477_, v___x_6480_, v___f_6473_);
return v___x_6481_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector___lam__4___boxed(lean_object* v___f_6482_, lean_object* v___y_6483_, lean_object* v___y_6484_){
_start:
{
lean_object* v_res_6485_; 
v_res_6485_ = l_Std_Http_Body_Stream_closedSelector___lam__4(v___f_6482_, v___y_6483_);
lean_dec(v___y_6483_);
return v_res_6485_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_Stream_closedSelector(lean_object* v_stream_6489_){
_start:
{
lean_object* v___f_6490_; lean_object* v___f_6491_; lean_object* v___f_6492_; lean_object* v___x_6493_; lean_object* v___x_6494_; lean_object* v___x_6495_; 
lean_inc_ref_n(v_stream_6489_, 2);
v___f_6490_ = lean_alloc_closure((void*)(l_Std_Http_Body_Stream_closedSelector___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6490_, 0, v_stream_6489_);
v___f_6491_ = ((lean_object*)(l_Std_Http_Body_Stream_closedSelector___closed__1));
v___f_6492_ = ((lean_object*)(l_Std_Http_Body_Stream_recvSelector___closed__0));
v___x_6493_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_6493_, 0, lean_box(0));
lean_closure_set(v___x_6493_, 1, lean_box(0));
lean_closure_set(v___x_6493_, 2, v_stream_6489_);
lean_closure_set(v___x_6493_, 3, v___f_6491_);
v___x_6494_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___boxed), 5, 4);
lean_closure_set(v___x_6494_, 0, lean_box(0));
lean_closure_set(v___x_6494_, 1, lean_box(0));
lean_closure_set(v___x_6494_, 2, v_stream_6489_);
lean_closure_set(v___x_6494_, 3, v___f_6492_);
v___x_6495_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6495_, 0, v___x_6493_);
lean_ctor_set(v___x_6495_, 1, v___f_6490_);
lean_ctor_set(v___x_6495_, 2, v___x_6494_);
return v___x_6495_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__0(lean_object* v_x_6496_, lean_object* v_x_6497_){
_start:
{
if (lean_obj_tag(v_x_6497_) == 0)
{
lean_object* v_a_6499_; lean_object* v___x_6501_; uint8_t v_isShared_6502_; uint8_t v_isSharedCheck_6507_; 
lean_dec_ref(v_x_6496_);
v_a_6499_ = lean_ctor_get(v_x_6497_, 0);
v_isSharedCheck_6507_ = !lean_is_exclusive(v_x_6497_);
if (v_isSharedCheck_6507_ == 0)
{
v___x_6501_ = v_x_6497_;
v_isShared_6502_ = v_isSharedCheck_6507_;
goto v_resetjp_6500_;
}
else
{
lean_inc(v_a_6499_);
lean_dec(v_x_6497_);
v___x_6501_ = lean_box(0);
v_isShared_6502_ = v_isSharedCheck_6507_;
goto v_resetjp_6500_;
}
v_resetjp_6500_:
{
lean_object* v___x_6504_; 
if (v_isShared_6502_ == 0)
{
v___x_6504_ = v___x_6501_;
goto v_reusejp_6503_;
}
else
{
lean_object* v_reuseFailAlloc_6506_; 
v_reuseFailAlloc_6506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6506_, 0, v_a_6499_);
v___x_6504_ = v_reuseFailAlloc_6506_;
goto v_reusejp_6503_;
}
v_reusejp_6503_:
{
lean_object* v___x_6505_; 
v___x_6505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6505_, 0, v___x_6504_);
return v___x_6505_;
}
}
}
else
{
lean_object* v___x_6508_; 
lean_dec_ref_known(v_x_6497_, 1);
v___x_6508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6508_, 0, v_x_6496_);
return v___x_6508_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__0___boxed(lean_object* v_x_6509_, lean_object* v_x_6510_, lean_object* v___y_6511_){
_start:
{
lean_object* v_res_6512_; 
v_res_6512_ = l_Std_Http_Body_stream___lam__0(v_x_6509_, v_x_6510_);
return v_res_6512_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__1(lean_object* v_a_6513_, lean_object* v_x_6514_){
_start:
{
if (lean_obj_tag(v_x_6514_) == 0)
{
lean_object* v_a_6516_; lean_object* v___x_6517_; 
v_a_6516_ = lean_ctor_get(v_x_6514_, 0);
lean_inc(v_a_6516_);
lean_dec_ref_known(v_x_6514_, 1);
v___x_6517_ = l_Std_Http_Body_Stream_closeWithError(v_a_6513_, v_a_6516_);
return v___x_6517_;
}
else
{
lean_object* v___x_6518_; 
lean_dec_ref(v_a_6513_);
v___x_6518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6518_, 0, v_x_6514_);
return v___x_6518_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__1___boxed(lean_object* v_a_6519_, lean_object* v_x_6520_, lean_object* v___y_6521_){
_start:
{
lean_object* v_res_6522_; 
v_res_6522_ = l_Std_Http_Body_stream___lam__1(v_a_6519_, v_x_6520_);
return v_res_6522_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__2(lean_object* v_a_6523_, lean_object* v_x_6524_){
_start:
{
if (lean_obj_tag(v_x_6524_) == 0)
{
lean_object* v___x_6526_; 
lean_dec_ref(v_a_6523_);
v___x_6526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6526_, 0, v_x_6524_);
return v___x_6526_;
}
else
{
lean_object* v___x_6527_; 
lean_dec_ref_known(v_x_6524_, 1);
v___x_6527_ = l_Std_Http_Body_Stream_close(v_a_6523_);
return v___x_6527_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__2___boxed(lean_object* v_a_6528_, lean_object* v_x_6529_, lean_object* v___y_6530_){
_start:
{
lean_object* v_res_6531_; 
v_res_6531_ = l_Std_Http_Body_stream___lam__2(v_a_6528_, v_x_6529_);
return v_res_6531_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__3(lean_object* v_gen_6532_, lean_object* v_a_6533_, lean_object* v___x_6534_, uint8_t v___x_6535_, lean_object* v___f_6536_, lean_object* v___f_6537_){
_start:
{
lean_object* v___x_6539_; lean_object* v___x_6540_; lean_object* v___x_6541_; 
v___x_6539_ = lean_apply_2(v_gen_6532_, v_a_6533_, lean_box(0));
lean_inc(v___x_6534_);
v___x_6540_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6534_, v___x_6535_, v___x_6539_, v___f_6536_);
v___x_6541_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6534_, v___x_6535_, v___x_6540_, v___f_6537_);
return v___x_6541_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__3___boxed(lean_object* v_gen_6542_, lean_object* v_a_6543_, lean_object* v___x_6544_, lean_object* v___x_6545_, lean_object* v___f_6546_, lean_object* v___f_6547_, lean_object* v___y_6548_){
_start:
{
uint8_t v___x_1068__boxed_6549_; lean_object* v_res_6550_; 
v___x_1068__boxed_6549_ = lean_unbox(v___x_6545_);
v_res_6550_ = l_Std_Http_Body_stream___lam__3(v_gen_6542_, v_a_6543_, v___x_6544_, v___x_1068__boxed_6549_, v___f_6546_, v___f_6547_);
return v_res_6550_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__4(lean_object* v_gen_6551_, lean_object* v_a_6552_, lean_object* v___f_6553_, lean_object* v___f_6554_, lean_object* v___f_6555_, lean_object* v_x_6556_){
_start:
{
if (lean_obj_tag(v_x_6556_) == 0)
{
lean_object* v_a_6558_; lean_object* v___x_6560_; uint8_t v_isShared_6561_; uint8_t v_isSharedCheck_6566_; 
lean_dec_ref(v___f_6555_);
lean_dec_ref(v___f_6554_);
lean_dec_ref(v___f_6553_);
lean_dec_ref(v_a_6552_);
lean_dec_ref(v_gen_6551_);
v_a_6558_ = lean_ctor_get(v_x_6556_, 0);
v_isSharedCheck_6566_ = !lean_is_exclusive(v_x_6556_);
if (v_isSharedCheck_6566_ == 0)
{
v___x_6560_ = v_x_6556_;
v_isShared_6561_ = v_isSharedCheck_6566_;
goto v_resetjp_6559_;
}
else
{
lean_inc(v_a_6558_);
lean_dec(v_x_6556_);
v___x_6560_ = lean_box(0);
v_isShared_6561_ = v_isSharedCheck_6566_;
goto v_resetjp_6559_;
}
v_resetjp_6559_:
{
lean_object* v___x_6563_; 
if (v_isShared_6561_ == 0)
{
v___x_6563_ = v___x_6560_;
goto v_reusejp_6562_;
}
else
{
lean_object* v_reuseFailAlloc_6565_; 
v_reuseFailAlloc_6565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6565_, 0, v_a_6558_);
v___x_6563_ = v_reuseFailAlloc_6565_;
goto v_reusejp_6562_;
}
v_reusejp_6562_:
{
lean_object* v___x_6564_; 
v___x_6564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6564_, 0, v___x_6563_);
return v___x_6564_;
}
}
}
else
{
lean_object* v___x_6567_; uint8_t v___x_6568_; lean_object* v___x_6569_; lean_object* v___f_6570_; lean_object* v___x_6571_; lean_object* v___x_6572_; lean_object* v___x_6573_; 
lean_dec_ref_known(v_x_6556_, 1);
v___x_6567_ = lean_unsigned_to_nat(0u);
v___x_6568_ = 0;
v___x_6569_ = lean_box(v___x_6568_);
v___f_6570_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__3___boxed), 7, 6);
lean_closure_set(v___f_6570_, 0, v_gen_6551_);
lean_closure_set(v___f_6570_, 1, v_a_6552_);
lean_closure_set(v___f_6570_, 2, v___x_6567_);
lean_closure_set(v___f_6570_, 3, v___x_6569_);
lean_closure_set(v___f_6570_, 4, v___f_6553_);
lean_closure_set(v___f_6570_, 5, v___f_6554_);
v___x_6571_ = lean_io_as_task(v___f_6570_, v___x_6567_);
lean_dec_ref(v___x_6571_);
v___x_6572_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
v___x_6573_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6567_, v___x_6568_, v___x_6572_, v___f_6555_);
return v___x_6573_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__4___boxed(lean_object* v_gen_6574_, lean_object* v_a_6575_, lean_object* v___f_6576_, lean_object* v___f_6577_, lean_object* v___f_6578_, lean_object* v_x_6579_, lean_object* v___y_6580_){
_start:
{
lean_object* v_res_6581_; 
v_res_6581_ = l_Std_Http_Body_stream___lam__4(v_gen_6574_, v_a_6575_, v___f_6576_, v___f_6577_, v___f_6578_, v_x_6579_);
return v_res_6581_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__5(lean_object* v___x_6582_, lean_object* v___y_6583_){
_start:
{
lean_object* v___x_6585_; lean_object* v_pendingProducer_6586_; lean_object* v_pendingConsumer_6587_; lean_object* v_interestWaiter_6588_; lean_object* v_closedWaiter_6589_; lean_object* v_ended_6590_; lean_object* v_pendingIncomplete_6591_; uint8_t v_closeAfterProducer_6592_; lean_object* v___x_6594_; uint8_t v_isShared_6595_; uint8_t v_isSharedCheck_6601_; 
v___x_6585_ = lean_st_ref_take(v___y_6583_);
v_pendingProducer_6586_ = lean_ctor_get(v___x_6585_, 0);
v_pendingConsumer_6587_ = lean_ctor_get(v___x_6585_, 1);
v_interestWaiter_6588_ = lean_ctor_get(v___x_6585_, 2);
v_closedWaiter_6589_ = lean_ctor_get(v___x_6585_, 3);
v_ended_6590_ = lean_ctor_get(v___x_6585_, 4);
v_pendingIncomplete_6591_ = lean_ctor_get(v___x_6585_, 6);
v_closeAfterProducer_6592_ = lean_ctor_get_uint8(v___x_6585_, sizeof(void*)*7);
v_isSharedCheck_6601_ = !lean_is_exclusive(v___x_6585_);
if (v_isSharedCheck_6601_ == 0)
{
lean_object* v_unused_6602_; 
v_unused_6602_ = lean_ctor_get(v___x_6585_, 5);
lean_dec(v_unused_6602_);
v___x_6594_ = v___x_6585_;
v_isShared_6595_ = v_isSharedCheck_6601_;
goto v_resetjp_6593_;
}
else
{
lean_inc(v_pendingIncomplete_6591_);
lean_inc(v_ended_6590_);
lean_inc(v_closedWaiter_6589_);
lean_inc(v_interestWaiter_6588_);
lean_inc(v_pendingConsumer_6587_);
lean_inc(v_pendingProducer_6586_);
lean_dec(v___x_6585_);
v___x_6594_ = lean_box(0);
v_isShared_6595_ = v_isSharedCheck_6601_;
goto v_resetjp_6593_;
}
v_resetjp_6593_:
{
lean_object* v___x_6597_; 
if (v_isShared_6595_ == 0)
{
lean_ctor_set(v___x_6594_, 5, v___x_6582_);
v___x_6597_ = v___x_6594_;
goto v_reusejp_6596_;
}
else
{
lean_object* v_reuseFailAlloc_6600_; 
v_reuseFailAlloc_6600_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_6600_, 0, v_pendingProducer_6586_);
lean_ctor_set(v_reuseFailAlloc_6600_, 1, v_pendingConsumer_6587_);
lean_ctor_set(v_reuseFailAlloc_6600_, 2, v_interestWaiter_6588_);
lean_ctor_set(v_reuseFailAlloc_6600_, 3, v_closedWaiter_6589_);
lean_ctor_set(v_reuseFailAlloc_6600_, 4, v_ended_6590_);
lean_ctor_set(v_reuseFailAlloc_6600_, 5, v___x_6582_);
lean_ctor_set(v_reuseFailAlloc_6600_, 6, v_pendingIncomplete_6591_);
lean_ctor_set_uint8(v_reuseFailAlloc_6600_, sizeof(void*)*7, v_closeAfterProducer_6592_);
v___x_6597_ = v_reuseFailAlloc_6600_;
goto v_reusejp_6596_;
}
v_reusejp_6596_:
{
lean_object* v___x_6598_; lean_object* v___x_6599_; 
v___x_6598_ = lean_st_ref_put(v___y_6583_, v___x_6597_);
v___x_6599_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_6599_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__5___boxed(lean_object* v___x_6603_, lean_object* v___y_6604_, lean_object* v___y_6605_){
_start:
{
lean_object* v_res_6606_; 
v_res_6606_ = l_Std_Http_Body_stream___lam__5(v___x_6603_, v___y_6604_);
lean_dec(v___y_6604_);
return v_res_6606_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__6(lean_object* v_gen_6611_, lean_object* v_x_6612_){
_start:
{
if (lean_obj_tag(v_x_6612_) == 0)
{
lean_object* v___x_6614_; 
lean_dec_ref(v_gen_6611_);
v___x_6614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6614_, 0, v_x_6612_);
return v___x_6614_;
}
else
{
lean_object* v_a_6615_; lean_object* v___f_6616_; lean_object* v___f_6617_; lean_object* v___f_6618_; lean_object* v___f_6619_; lean_object* v___f_6620_; lean_object* v___x_6621_; uint8_t v___x_6622_; lean_object* v___x_6623_; lean_object* v___x_6624_; 
v_a_6615_ = lean_ctor_get(v_x_6612_, 0);
lean_inc_n(v_a_6615_, 4);
v___f_6616_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6616_, 0, v_x_6612_);
v___f_6617_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__1___boxed), 3, 1);
lean_closure_set(v___f_6617_, 0, v_a_6615_);
v___f_6618_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__2___boxed), 3, 1);
lean_closure_set(v___f_6618_, 0, v_a_6615_);
v___f_6619_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__4___boxed), 7, 5);
lean_closure_set(v___f_6619_, 0, v_gen_6611_);
lean_closure_set(v___f_6619_, 1, v_a_6615_);
lean_closure_set(v___f_6619_, 2, v___f_6618_);
lean_closure_set(v___f_6619_, 3, v___f_6617_);
lean_closure_set(v___f_6619_, 4, v___f_6616_);
v___f_6620_ = ((lean_object*)(l_Std_Http_Body_stream___lam__6___closed__1));
v___x_6621_ = lean_unsigned_to_nat(0u);
v___x_6622_ = 0;
v___x_6623_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_a_6615_, v___f_6620_);
v___x_6624_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6621_, v___x_6622_, v___x_6623_, v___f_6619_);
return v___x_6624_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___lam__6___boxed(lean_object* v_gen_6625_, lean_object* v_x_6626_, lean_object* v___y_6627_){
_start:
{
lean_object* v_res_6628_; 
v_res_6628_ = l_Std_Http_Body_stream___lam__6(v_gen_6625_, v_x_6626_);
return v_res_6628_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream(lean_object* v_gen_6629_){
_start:
{
lean_object* v___f_6631_; lean_object* v___x_6632_; uint8_t v___x_6633_; lean_object* v___x_6634_; lean_object* v___x_6635_; 
v___f_6631_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__6___boxed), 3, 1);
lean_closure_set(v___f_6631_, 0, v_gen_6629_);
v___x_6632_ = lean_unsigned_to_nat(0u);
v___x_6633_ = 0;
v___x_6634_ = l_Std_Http_Body_mkStream();
v___x_6635_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6632_, v___x_6633_, v___x_6634_, v___f_6631_);
return v___x_6635_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_stream___boxed(lean_object* v_gen_6636_, lean_object* v_a_6637_){
_start:
{
lean_object* v_res_6638_; 
v_res_6638_ = l_Std_Http_Body_stream(v_gen_6636_);
return v_res_6638_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__0(lean_object* v___x_6639_, lean_object* v_content_6640_, lean_object* v_s_6641_, lean_object* v_x_6642_){
_start:
{
if (lean_obj_tag(v_x_6642_) == 0)
{
lean_object* v___x_6644_; 
lean_dec_ref(v_s_6641_);
lean_dec_ref(v_content_6640_);
v___x_6644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6644_, 0, v_x_6642_);
return v___x_6644_;
}
else
{
lean_object* v___x_6645_; uint8_t v___x_6646_; 
lean_dec_ref_known(v_x_6642_, 1);
v___x_6645_ = lean_unsigned_to_nat(0u);
v___x_6646_ = lean_nat_dec_lt(v___x_6645_, v___x_6639_);
if (v___x_6646_ == 0)
{
lean_object* v___x_6647_; 
lean_dec_ref(v_s_6641_);
lean_dec_ref(v_content_6640_);
v___x_6647_ = ((lean_object*)(l___private_Std_Http_Data_Body_Stream_0__Std_Http_Body_Channel_pruneFinishedWaiters___at___00Std_Http_Body_Stream_tryRecv_spec__1___lam__0___closed__1));
return v___x_6647_;
}
else
{
lean_object* v___x_6648_; uint8_t v___x_6649_; lean_object* v___x_6650_; 
v___x_6648_ = l_Std_Http_Chunk_ofByteArray(v_content_6640_);
v___x_6649_ = 0;
v___x_6650_ = l_Std_Http_Body_Stream_send(v_s_6641_, v___x_6648_, v___x_6649_);
return v___x_6650_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__0___boxed(lean_object* v___x_6651_, lean_object* v_content_6652_, lean_object* v_s_6653_, lean_object* v_x_6654_, lean_object* v___y_6655_){
_start:
{
lean_object* v_res_6656_; 
v_res_6656_ = l_Std_Http_Body_fromBytes___lam__0(v___x_6651_, v_content_6652_, v_s_6653_, v_x_6654_);
lean_dec(v___x_6651_);
return v_res_6656_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__2(lean_object* v_content_6657_, lean_object* v_s_6658_){
_start:
{
lean_object* v___x_6660_; lean_object* v___f_6661_; lean_object* v___x_6662_; lean_object* v___x_6663_; lean_object* v___f_6664_; lean_object* v___x_6665_; uint8_t v___x_6666_; lean_object* v___x_6667_; lean_object* v___x_6668_; 
v___x_6660_ = lean_byte_array_size(v_content_6657_);
lean_inc_ref(v_s_6658_);
v___f_6661_ = lean_alloc_closure((void*)(l_Std_Http_Body_fromBytes___lam__0___boxed), 5, 3);
lean_closure_set(v___f_6661_, 0, v___x_6660_);
lean_closure_set(v___f_6661_, 1, v_content_6657_);
lean_closure_set(v___f_6661_, 2, v_s_6658_);
v___x_6662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6662_, 0, v___x_6660_);
v___x_6663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6663_, 0, v___x_6662_);
v___f_6664_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__5___boxed), 3, 1);
lean_closure_set(v___f_6664_, 0, v___x_6663_);
v___x_6665_ = lean_unsigned_to_nat(0u);
v___x_6666_ = 0;
v___x_6667_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_s_6658_, v___f_6664_);
v___x_6668_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6665_, v___x_6666_, v___x_6667_, v___f_6661_);
return v___x_6668_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___lam__2___boxed(lean_object* v_content_6669_, lean_object* v_s_6670_, lean_object* v___y_6671_){
_start:
{
lean_object* v_res_6672_; 
v_res_6672_ = l_Std_Http_Body_fromBytes___lam__2(v_content_6669_, v_s_6670_);
return v_res_6672_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes(lean_object* v_content_6673_){
_start:
{
lean_object* v___f_6675_; lean_object* v___x_6676_; 
v___f_6675_ = lean_alloc_closure((void*)(l_Std_Http_Body_fromBytes___lam__2___boxed), 3, 1);
lean_closure_set(v___f_6675_, 0, v_content_6673_);
v___x_6676_ = l_Std_Http_Body_stream(v___f_6675_);
return v___x_6676_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_fromBytes___boxed(lean_object* v_content_6677_, lean_object* v_a_6678_){
_start:
{
lean_object* v_res_6679_; 
v_res_6679_ = l_Std_Http_Body_fromBytes(v_content_6677_);
return v_res_6679_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__1(lean_object* v_a_6680_, lean_object* v___f_6681_, lean_object* v_x_6682_){
_start:
{
if (lean_obj_tag(v_x_6682_) == 0)
{
lean_object* v_a_6684_; lean_object* v___x_6686_; uint8_t v_isShared_6687_; uint8_t v_isSharedCheck_6692_; 
lean_dec_ref(v___f_6681_);
lean_dec_ref(v_a_6680_);
v_a_6684_ = lean_ctor_get(v_x_6682_, 0);
v_isSharedCheck_6692_ = !lean_is_exclusive(v_x_6682_);
if (v_isSharedCheck_6692_ == 0)
{
v___x_6686_ = v_x_6682_;
v_isShared_6687_ = v_isSharedCheck_6692_;
goto v_resetjp_6685_;
}
else
{
lean_inc(v_a_6684_);
lean_dec(v_x_6682_);
v___x_6686_ = lean_box(0);
v_isShared_6687_ = v_isSharedCheck_6692_;
goto v_resetjp_6685_;
}
v_resetjp_6685_:
{
lean_object* v___x_6689_; 
if (v_isShared_6687_ == 0)
{
v___x_6689_ = v___x_6686_;
goto v_reusejp_6688_;
}
else
{
lean_object* v_reuseFailAlloc_6691_; 
v_reuseFailAlloc_6691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6691_, 0, v_a_6684_);
v___x_6689_ = v_reuseFailAlloc_6691_;
goto v_reusejp_6688_;
}
v_reusejp_6688_:
{
lean_object* v___x_6690_; 
v___x_6690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6690_, 0, v___x_6689_);
return v___x_6690_;
}
}
}
else
{
lean_object* v___x_6693_; uint8_t v___x_6694_; lean_object* v___x_6695_; lean_object* v___x_6696_; 
lean_dec_ref_known(v_x_6682_, 1);
v___x_6693_ = lean_unsigned_to_nat(0u);
v___x_6694_ = 0;
v___x_6695_ = l_Std_Http_Body_Stream_close(v_a_6680_);
v___x_6696_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6693_, v___x_6694_, v___x_6695_, v___f_6681_);
return v___x_6696_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__1___boxed(lean_object* v_a_6697_, lean_object* v___f_6698_, lean_object* v_x_6699_, lean_object* v___y_6700_){
_start:
{
lean_object* v_res_6701_; 
v_res_6701_ = l_Std_Http_Body_empty___lam__1(v_a_6697_, v___f_6698_, v_x_6699_);
return v_res_6701_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__2(lean_object* v_x_6708_){
_start:
{
if (lean_obj_tag(v_x_6708_) == 0)
{
lean_object* v___x_6710_; 
v___x_6710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6710_, 0, v_x_6708_);
return v___x_6710_;
}
else
{
lean_object* v_a_6711_; lean_object* v___f_6712_; lean_object* v___f_6713_; lean_object* v___x_6714_; lean_object* v___f_6715_; uint8_t v___x_6716_; lean_object* v___x_6717_; lean_object* v___x_6718_; 
v_a_6711_ = lean_ctor_get(v_x_6708_, 0);
lean_inc_n(v_a_6711_, 2);
v___f_6712_ = lean_alloc_closure((void*)(l_Std_Http_Body_stream___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6712_, 0, v_x_6708_);
v___f_6713_ = lean_alloc_closure((void*)(l_Std_Http_Body_empty___lam__1___boxed), 4, 2);
lean_closure_set(v___f_6713_, 0, v_a_6711_);
lean_closure_set(v___f_6713_, 1, v___f_6712_);
v___x_6714_ = lean_unsigned_to_nat(0u);
v___f_6715_ = ((lean_object*)(l_Std_Http_Body_empty___lam__2___closed__2));
v___x_6716_ = 0;
v___x_6717_ = l_Std_Mutex_atomically___at___00Std_Http_Body_Stream_tryRecv_spec__2___redArg(v_a_6711_, v___f_6715_);
v___x_6718_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6714_, v___x_6716_, v___x_6717_, v___f_6713_);
return v___x_6718_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___lam__2___boxed(lean_object* v_x_6719_, lean_object* v___y_6720_){
_start:
{
lean_object* v_res_6721_; 
v_res_6721_ = l_Std_Http_Body_empty___lam__2(v_x_6719_);
return v_res_6721_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty(){
_start:
{
lean_object* v___f_6724_; lean_object* v___x_6725_; uint8_t v___x_6726_; lean_object* v___x_6727_; lean_object* v___x_6728_; 
v___f_6724_ = ((lean_object*)(l_Std_Http_Body_empty___closed__0));
v___x_6725_ = lean_unsigned_to_nat(0u);
v___x_6726_ = 0;
v___x_6727_ = l_Std_Http_Body_mkStream();
v___x_6728_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6725_, v___x_6726_, v___x_6727_, v___f_6724_);
return v___x_6728_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_empty___boxed(lean_object* v_a_6729_){
_start:
{
lean_object* v_res_6730_; 
v_res_6730_ = l_Std_Http_Body_empty();
return v_res_6730_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeResponseStreamAny___lam__0(lean_object* v___x_6753_, lean_object* v_f_6754_){
_start:
{
lean_object* v_line_6755_; lean_object* v_body_6756_; lean_object* v_extensions_6757_; lean_object* v___x_6759_; uint8_t v_isShared_6760_; uint8_t v_isSharedCheck_6765_; 
v_line_6755_ = lean_ctor_get(v_f_6754_, 0);
v_body_6756_ = lean_ctor_get(v_f_6754_, 1);
v_extensions_6757_ = lean_ctor_get(v_f_6754_, 2);
v_isSharedCheck_6765_ = !lean_is_exclusive(v_f_6754_);
if (v_isSharedCheck_6765_ == 0)
{
v___x_6759_ = v_f_6754_;
v_isShared_6760_ = v_isSharedCheck_6765_;
goto v_resetjp_6758_;
}
else
{
lean_inc(v_extensions_6757_);
lean_inc(v_body_6756_);
lean_inc(v_line_6755_);
lean_dec(v_f_6754_);
v___x_6759_ = lean_box(0);
v_isShared_6760_ = v_isSharedCheck_6765_;
goto v_resetjp_6758_;
}
v_resetjp_6758_:
{
lean_object* v___x_6761_; lean_object* v___x_6763_; 
v___x_6761_ = l_Std_Http_Body_Any_ofBody___redArg(v___x_6753_, v_body_6756_);
if (v_isShared_6760_ == 0)
{
lean_ctor_set(v___x_6759_, 1, v___x_6761_);
v___x_6763_ = v___x_6759_;
goto v_reusejp_6762_;
}
else
{
lean_object* v_reuseFailAlloc_6764_; 
v_reuseFailAlloc_6764_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6764_, 0, v_line_6755_);
lean_ctor_set(v_reuseFailAlloc_6764_, 1, v___x_6761_);
lean_ctor_set(v_reuseFailAlloc_6764_, 2, v_extensions_6757_);
v___x_6763_ = v_reuseFailAlloc_6764_;
goto v_reusejp_6762_;
}
v_reusejp_6762_:
{
return v___x_6763_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0(lean_object* v___x_6769_, lean_object* v_x_6770_){
_start:
{
if (lean_obj_tag(v_x_6770_) == 0)
{
lean_object* v_a_6772_; lean_object* v___x_6774_; uint8_t v_isShared_6775_; uint8_t v_isSharedCheck_6780_; 
lean_dec_ref(v___x_6769_);
v_a_6772_ = lean_ctor_get(v_x_6770_, 0);
v_isSharedCheck_6780_ = !lean_is_exclusive(v_x_6770_);
if (v_isSharedCheck_6780_ == 0)
{
v___x_6774_ = v_x_6770_;
v_isShared_6775_ = v_isSharedCheck_6780_;
goto v_resetjp_6773_;
}
else
{
lean_inc(v_a_6772_);
lean_dec(v_x_6770_);
v___x_6774_ = lean_box(0);
v_isShared_6775_ = v_isSharedCheck_6780_;
goto v_resetjp_6773_;
}
v_resetjp_6773_:
{
lean_object* v___x_6777_; 
if (v_isShared_6775_ == 0)
{
v___x_6777_ = v___x_6774_;
goto v_reusejp_6776_;
}
else
{
lean_object* v_reuseFailAlloc_6779_; 
v_reuseFailAlloc_6779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6779_, 0, v_a_6772_);
v___x_6777_ = v_reuseFailAlloc_6779_;
goto v_reusejp_6776_;
}
v_reusejp_6776_:
{
lean_object* v___x_6778_; 
v___x_6778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6778_, 0, v___x_6777_);
return v___x_6778_;
}
}
}
else
{
lean_object* v_a_6781_; lean_object* v___x_6783_; uint8_t v_isShared_6784_; uint8_t v_isSharedCheck_6800_; 
v_a_6781_ = lean_ctor_get(v_x_6770_, 0);
v_isSharedCheck_6800_ = !lean_is_exclusive(v_x_6770_);
if (v_isSharedCheck_6800_ == 0)
{
v___x_6783_ = v_x_6770_;
v_isShared_6784_ = v_isSharedCheck_6800_;
goto v_resetjp_6782_;
}
else
{
lean_inc(v_a_6781_);
lean_dec(v_x_6770_);
v___x_6783_ = lean_box(0);
v_isShared_6784_ = v_isSharedCheck_6800_;
goto v_resetjp_6782_;
}
v_resetjp_6782_:
{
lean_object* v_line_6785_; lean_object* v_body_6786_; lean_object* v_extensions_6787_; lean_object* v___x_6789_; uint8_t v_isShared_6790_; uint8_t v_isSharedCheck_6799_; 
v_line_6785_ = lean_ctor_get(v_a_6781_, 0);
v_body_6786_ = lean_ctor_get(v_a_6781_, 1);
v_extensions_6787_ = lean_ctor_get(v_a_6781_, 2);
v_isSharedCheck_6799_ = !lean_is_exclusive(v_a_6781_);
if (v_isSharedCheck_6799_ == 0)
{
v___x_6789_ = v_a_6781_;
v_isShared_6790_ = v_isSharedCheck_6799_;
goto v_resetjp_6788_;
}
else
{
lean_inc(v_extensions_6787_);
lean_inc(v_body_6786_);
lean_inc(v_line_6785_);
lean_dec(v_a_6781_);
v___x_6789_ = lean_box(0);
v_isShared_6790_ = v_isSharedCheck_6799_;
goto v_resetjp_6788_;
}
v_resetjp_6788_:
{
lean_object* v___x_6791_; lean_object* v___x_6793_; 
v___x_6791_ = l_Std_Http_Body_Any_ofBody___redArg(v___x_6769_, v_body_6786_);
if (v_isShared_6790_ == 0)
{
lean_ctor_set(v___x_6789_, 1, v___x_6791_);
v___x_6793_ = v___x_6789_;
goto v_reusejp_6792_;
}
else
{
lean_object* v_reuseFailAlloc_6798_; 
v_reuseFailAlloc_6798_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6798_, 0, v_line_6785_);
lean_ctor_set(v_reuseFailAlloc_6798_, 1, v___x_6791_);
lean_ctor_set(v_reuseFailAlloc_6798_, 2, v_extensions_6787_);
v___x_6793_ = v_reuseFailAlloc_6798_;
goto v_reusejp_6792_;
}
v_reusejp_6792_:
{
lean_object* v___x_6795_; 
if (v_isShared_6784_ == 0)
{
lean_ctor_set(v___x_6783_, 0, v___x_6793_);
v___x_6795_ = v___x_6783_;
goto v_reusejp_6794_;
}
else
{
lean_object* v_reuseFailAlloc_6797_; 
v_reuseFailAlloc_6797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6797_, 0, v___x_6793_);
v___x_6795_ = v_reuseFailAlloc_6797_;
goto v_reusejp_6794_;
}
v_reusejp_6794_:
{
lean_object* v___x_6796_; 
v___x_6796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6796_, 0, v___x_6795_);
return v___x_6796_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0___boxed(lean_object* v___x_6801_, lean_object* v_x_6802_, lean_object* v___y_6803_){
_start:
{
lean_object* v_res_6804_; 
v_res_6804_ = l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__0(v___x_6801_, v_x_6802_);
return v_res_6804_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1(lean_object* v___f_6805_, lean_object* v_action_6806_, lean_object* v___y_6807_){
_start:
{
lean_object* v___x_6809_; uint8_t v___x_6810_; lean_object* v___x_6811_; lean_object* v___x_6812_; 
v___x_6809_ = lean_unsigned_to_nat(0u);
v___x_6810_ = 0;
lean_inc_ref(v___y_6807_);
v___x_6811_ = lean_apply_2(v_action_6806_, v___y_6807_, lean_box(0));
v___x_6812_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6809_, v___x_6810_, v___x_6811_, v___f_6805_);
return v___x_6812_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1___boxed(lean_object* v___f_6813_, lean_object* v_action_6814_, lean_object* v___y_6815_, lean_object* v___y_6816_){
_start:
{
lean_object* v_res_6817_; 
v_res_6817_ = l_Std_Http_Body_instCoeContextAsyncResponseStreamAny___lam__1(v___f_6813_, v_action_6814_, v___y_6815_);
lean_dec_ref(v___y_6815_);
return v_res_6817_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1(lean_object* v___f_6823_, lean_object* v_action_6824_, lean_object* v___y_6825_){
_start:
{
lean_object* v___x_6827_; uint8_t v___x_6828_; lean_object* v___x_6829_; lean_object* v___x_6830_; 
v___x_6827_ = lean_unsigned_to_nat(0u);
v___x_6828_ = 0;
v___x_6829_ = lean_apply_1(v_action_6824_, lean_box(0));
v___x_6830_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6827_, v___x_6828_, v___x_6829_, v___f_6823_);
return v___x_6830_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1___boxed(lean_object* v___f_6831_, lean_object* v_action_6832_, lean_object* v___y_6833_, lean_object* v___y_6834_){
_start:
{
lean_object* v_res_6835_; 
v_res_6835_ = l_Std_Http_Body_instCoeAsyncResponseStreamContextAsyncAny___lam__1(v___f_6831_, v_action_6832_, v___y_6833_);
lean_dec_ref(v___y_6833_);
return v_res_6835_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___lam__0(lean_object* v_builder_6839_, lean_object* v_x_6840_){
_start:
{
if (lean_obj_tag(v_x_6840_) == 0)
{
lean_object* v_a_6842_; lean_object* v___x_6844_; uint8_t v_isShared_6845_; uint8_t v_isSharedCheck_6850_; 
v_a_6842_ = lean_ctor_get(v_x_6840_, 0);
v_isSharedCheck_6850_ = !lean_is_exclusive(v_x_6840_);
if (v_isSharedCheck_6850_ == 0)
{
v___x_6844_ = v_x_6840_;
v_isShared_6845_ = v_isSharedCheck_6850_;
goto v_resetjp_6843_;
}
else
{
lean_inc(v_a_6842_);
lean_dec(v_x_6840_);
v___x_6844_ = lean_box(0);
v_isShared_6845_ = v_isSharedCheck_6850_;
goto v_resetjp_6843_;
}
v_resetjp_6843_:
{
lean_object* v___x_6847_; 
if (v_isShared_6845_ == 0)
{
v___x_6847_ = v___x_6844_;
goto v_reusejp_6846_;
}
else
{
lean_object* v_reuseFailAlloc_6849_; 
v_reuseFailAlloc_6849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6849_, 0, v_a_6842_);
v___x_6847_ = v_reuseFailAlloc_6849_;
goto v_reusejp_6846_;
}
v_reusejp_6846_:
{
lean_object* v___x_6848_; 
v___x_6848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6848_, 0, v___x_6847_);
return v___x_6848_;
}
}
}
else
{
lean_object* v_a_6851_; lean_object* v___x_6853_; uint8_t v_isShared_6854_; uint8_t v_isSharedCheck_6860_; 
v_a_6851_ = lean_ctor_get(v_x_6840_, 0);
v_isSharedCheck_6860_ = !lean_is_exclusive(v_x_6840_);
if (v_isSharedCheck_6860_ == 0)
{
v___x_6853_ = v_x_6840_;
v_isShared_6854_ = v_isSharedCheck_6860_;
goto v_resetjp_6852_;
}
else
{
lean_inc(v_a_6851_);
lean_dec(v_x_6840_);
v___x_6853_ = lean_box(0);
v_isShared_6854_ = v_isSharedCheck_6860_;
goto v_resetjp_6852_;
}
v_resetjp_6852_:
{
lean_object* v___x_6855_; lean_object* v___x_6857_; 
v___x_6855_ = l_Std_Http_Request_Builder_body___redArg(v_builder_6839_, v_a_6851_);
if (v_isShared_6854_ == 0)
{
lean_ctor_set(v___x_6853_, 0, v___x_6855_);
v___x_6857_ = v___x_6853_;
goto v_reusejp_6856_;
}
else
{
lean_object* v_reuseFailAlloc_6859_; 
v_reuseFailAlloc_6859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6859_, 0, v___x_6855_);
v___x_6857_ = v_reuseFailAlloc_6859_;
goto v_reusejp_6856_;
}
v_reusejp_6856_:
{
lean_object* v___x_6858_; 
v___x_6858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6858_, 0, v___x_6857_);
return v___x_6858_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___lam__0___boxed(lean_object* v_builder_6861_, lean_object* v_x_6862_, lean_object* v___y_6863_){
_start:
{
lean_object* v_res_6864_; 
v_res_6864_ = l_Std_Http_Request_Builder_stream___lam__0(v_builder_6861_, v_x_6862_);
lean_dec_ref(v_builder_6861_);
return v_res_6864_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream(lean_object* v_builder_6865_, lean_object* v_gen_6866_){
_start:
{
lean_object* v___f_6868_; lean_object* v___x_6869_; uint8_t v___x_6870_; lean_object* v___x_6871_; lean_object* v___x_6872_; 
v___f_6868_ = lean_alloc_closure((void*)(l_Std_Http_Request_Builder_stream___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6868_, 0, v_builder_6865_);
v___x_6869_ = lean_unsigned_to_nat(0u);
v___x_6870_ = 0;
v___x_6871_ = l_Std_Http_Body_stream(v_gen_6866_);
v___x_6872_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6869_, v___x_6870_, v___x_6871_, v___f_6868_);
return v___x_6872_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Request_Builder_stream___boxed(lean_object* v_builder_6873_, lean_object* v_gen_6874_, lean_object* v_a_6875_){
_start:
{
lean_object* v_res_6876_; 
v_res_6876_ = l_Std_Http_Request_Builder_stream(v_builder_6873_, v_gen_6874_);
return v_res_6876_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___lam__0(lean_object* v_builder_6877_, lean_object* v_x_6878_){
_start:
{
if (lean_obj_tag(v_x_6878_) == 0)
{
lean_object* v_a_6880_; lean_object* v___x_6882_; uint8_t v_isShared_6883_; uint8_t v_isSharedCheck_6888_; 
v_a_6880_ = lean_ctor_get(v_x_6878_, 0);
v_isSharedCheck_6888_ = !lean_is_exclusive(v_x_6878_);
if (v_isSharedCheck_6888_ == 0)
{
v___x_6882_ = v_x_6878_;
v_isShared_6883_ = v_isSharedCheck_6888_;
goto v_resetjp_6881_;
}
else
{
lean_inc(v_a_6880_);
lean_dec(v_x_6878_);
v___x_6882_ = lean_box(0);
v_isShared_6883_ = v_isSharedCheck_6888_;
goto v_resetjp_6881_;
}
v_resetjp_6881_:
{
lean_object* v___x_6885_; 
if (v_isShared_6883_ == 0)
{
v___x_6885_ = v___x_6882_;
goto v_reusejp_6884_;
}
else
{
lean_object* v_reuseFailAlloc_6887_; 
v_reuseFailAlloc_6887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6887_, 0, v_a_6880_);
v___x_6885_ = v_reuseFailAlloc_6887_;
goto v_reusejp_6884_;
}
v_reusejp_6884_:
{
lean_object* v___x_6886_; 
v___x_6886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6886_, 0, v___x_6885_);
return v___x_6886_;
}
}
}
else
{
lean_object* v_a_6889_; lean_object* v___x_6891_; uint8_t v_isShared_6892_; uint8_t v_isSharedCheck_6898_; 
v_a_6889_ = lean_ctor_get(v_x_6878_, 0);
v_isSharedCheck_6898_ = !lean_is_exclusive(v_x_6878_);
if (v_isSharedCheck_6898_ == 0)
{
v___x_6891_ = v_x_6878_;
v_isShared_6892_ = v_isSharedCheck_6898_;
goto v_resetjp_6890_;
}
else
{
lean_inc(v_a_6889_);
lean_dec(v_x_6878_);
v___x_6891_ = lean_box(0);
v_isShared_6892_ = v_isSharedCheck_6898_;
goto v_resetjp_6890_;
}
v_resetjp_6890_:
{
lean_object* v___x_6893_; lean_object* v___x_6895_; 
v___x_6893_ = l_Std_Http_Response_Builder_body___redArg(v_builder_6877_, v_a_6889_);
if (v_isShared_6892_ == 0)
{
lean_ctor_set(v___x_6891_, 0, v___x_6893_);
v___x_6895_ = v___x_6891_;
goto v_reusejp_6894_;
}
else
{
lean_object* v_reuseFailAlloc_6897_; 
v_reuseFailAlloc_6897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6897_, 0, v___x_6893_);
v___x_6895_ = v_reuseFailAlloc_6897_;
goto v_reusejp_6894_;
}
v_reusejp_6894_:
{
lean_object* v___x_6896_; 
v___x_6896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6896_, 0, v___x_6895_);
return v___x_6896_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___lam__0___boxed(lean_object* v_builder_6899_, lean_object* v_x_6900_, lean_object* v___y_6901_){
_start:
{
lean_object* v_res_6902_; 
v_res_6902_ = l_Std_Http_Response_Builder_stream___lam__0(v_builder_6899_, v_x_6900_);
lean_dec_ref(v_builder_6899_);
return v_res_6902_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream(lean_object* v_builder_6903_, lean_object* v_gen_6904_){
_start:
{
lean_object* v___f_6906_; lean_object* v___x_6907_; uint8_t v___x_6908_; lean_object* v___x_6909_; lean_object* v___x_6910_; 
v___f_6906_ = lean_alloc_closure((void*)(l_Std_Http_Response_Builder_stream___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6906_, 0, v_builder_6903_);
v___x_6907_ = lean_unsigned_to_nat(0u);
v___x_6908_ = 0;
v___x_6909_ = l_Std_Http_Body_stream(v_gen_6904_);
v___x_6910_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_6907_, v___x_6908_, v___x_6909_, v___f_6906_);
return v___x_6910_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Response_Builder_stream___boxed(lean_object* v_builder_6911_, lean_object* v_gen_6912_, lean_object* v_a_6913_){
_start:
{
lean_object* v_res_6914_; 
v_res_6914_ = l_Std_Http_Response_Builder_stream(v_builder_6911_, v_gen_6912_);
return v_res_6914_;
}
}
lean_object* runtime_initialize_Std_Sync(uint8_t builtin);
lean_object* runtime_initialize_Std_Async(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Request(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Response(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Chunk(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Body_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_Body_Any(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_Body_Stream(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Request(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Response(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Chunk(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Body_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Body_Any(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_Body_Stream(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Sync(uint8_t builtin);
lean_object* initialize_Std_Async(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Request(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Response(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Chunk(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Body_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Data_Body_Any(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_Body_Stream(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Sync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Request(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Response(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Chunk(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Body_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_Body_Any(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_Body_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_Body_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_Body_Stream(builtin);
}
#ifdef __cplusplus
}
#endif
