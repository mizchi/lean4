// Lean compiler output
// Module: Std.Http.Server.Connection
// Imports: public import Std.Async.TCP public import Std.Async.ContextAsync public import Std.Http.Transport public import Std.Http.Transport.Outbox public import Std.Http.Protocol.H1 public import Std.Http.Server.Config public import Std.Http.Server.Driver public import Std.Http.Server.Handler import Std.Async.Watchdog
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
extern lean_object* l_instMonadBaseIO;
lean_object* l_Std_Http_Internal_Outbox_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Std_Http_Internal_Outbox_takeError_x3f___redArg(lean_object*);
lean_object* l_Std_Http_Internal_Outbox_awaitWritten___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_Internal_Outbox_failed___redArg(lean_object*);
lean_object* l_Std_Http_Internal_Outbox_awaitIdle___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Functor_discard(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Channel_send___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Channel_send___redArg(lean_object*, lean_object*);
lean_object* l_Std_CloseableChannel_new___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonad___redArg();
lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
lean_object* l_Std_Async_BaseAsync_lift___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Stream_offer(lean_object*, lean_object*, uint8_t, uint8_t);
uint8_t l_Std_Http_Body_instBEqLength_beq(lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Stream_closeWithError(lean_object*, lean_object*);
lean_object* l_Std_Http_Body_Stream_close(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Http_Body_mkStream();
lean_object* l_Std_Async_Async_ofTask___boxed(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_CancellationToken_selector(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Async_Selector_sleep(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_Server_Driver_writesBody(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Channel_recvSelector___redArg(lean_object*, lean_object*);
extern lean_object* l_Std_Http_Headers_empty;
uint8_t l_Std_Http_Server_Driver_State_asksContinue(lean_object*);
lean_object* l_Std_Http_Internal_Outbox_awaitIdle___redArg(lean_object*);
uint8_t l_Std_Async_Watchdog_hasFired(lean_object*);
lean_object* l_Std_CancellationToken_getCancellationReason(lean_object*);
uint8_t l_Std_Async_Watchdog_disarm(lean_object*);
lean_object* l_Std_Http_Server_Driver_sources(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_Std_Http_Body_Stream_interestSelector(lean_object*);
lean_object* l_Std_Http_Internal_Outbox_lateSelector___redArg(lean_object*);
lean_object* l_Std_Async_Watchdog_armUntil(lean_object*, lean_object*);
lean_object* l_Std_Async_Watchdog_arm(lean_object*, lean_object*);
lean_object* l_Std_Http_Internal_Outbox_idle_x3f___redArg(lean_object*);
lean_object* l_Std_Async_Watchdog_armAfter___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_Server_Driver_State_readsBodyState(lean_object*);
lean_object* l_Std_Http_Body_Stream_hasInterest(lean_object*);
lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Http_Server_Driver_init(lean_object*);
lean_object* l_Std_Http_Server_Driver_step(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Http_Server_Driver_State_isClosed(lean_object*);
uint8_t l_Std_Http_Server_Driver_State_waits(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_get_current_time();
lean_object* l_Std_Http_Internal_Outbox_stop___redArg(lean_object*);
lean_object* l_Std_Http_Internal_Outbox_new___redArg(lean_object*, lean_object*);
lean_object* l_Std_CancellationContext_cancel(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_ByteArray_mkIterator(lean_object*);
lean_object* l_Std_Http_Config_toH1Config(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_Async_Watchdog_new(lean_object*);
lean_object* l_Std_CancellationContext_fork(lean_object*);
lean_object* lean_uv_ntop_v4(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint16_to_nat(uint16_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uv_ntop_v6(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Http"};
static const lean_object* l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Server"};
static const lean_object* l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "RemoteAddr"};
static const lean_object* l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Server_instImpl___closed__0_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_0),((lean_object*)&l_Std_Http_Server_instImpl___closed__1_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(62, 74, 245, 198, 196, 207, 141, 173)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_1),((lean_object*)&l_Std_Http_Server_instImpl___closed__2_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(3, 137, 82, 156, 27, 230, 60, 168)}};
static const lean_ctor_object l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value_aux_2),((lean_object*)&l_Std_Http_Server_instImpl___closed__3_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(136, 13, 149, 223, 202, 48, 50, 45)}};
static const lean_object* l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instImpl_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8_ = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instTypeNameRemoteAddr = (const lean_object*)&l_Std_Http_Server_instImpl___closed__4_00___x40_Std_Http_Server_Connection_3058719504____hygCtx___hyg_8__value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0_value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1_value;
static const lean_string_object l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Http_Server_instToStringRemoteAddr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Http_Server_instToStringRemoteAddr___closed__0 = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Http_Server_instToStringRemoteAddr = (const lean_object*)&l_Std_Http_Server_instToStringRemoteAddr___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_input_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_input_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_response_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_response_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_writeDue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_writeDue_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_cancelled_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_cancelled_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5___boxed, .m_arity = 5, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__1_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__5, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_lift___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__6_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__6_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__5_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__7_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__9_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__8(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__1_value)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_const___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__0_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__19(lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__2_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__3, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__3_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__4_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__5_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__8, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__6_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__7_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__8 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__8_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__7_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__9_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__10 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__10_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__19, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__12 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__12_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_comp, .m_arity = 6, .m_num_fixed = 5, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__3_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__12_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__13 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__13_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_comp, .m_arity = 6, .m_num_fixed = 5, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__4_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__13_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__14 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__14_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 8}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9(uint8_t, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__6_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__0_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__1_value),((lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__5_value)} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3;
static lean_once_cell_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__0_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__1_value;
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2;
static const lean_ctor_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3_value;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4;
static const lean_array_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value;
static const lean_ctor_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6_value;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7;
static const lean_ctor_object l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 8, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__6_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8 = (const lean_object*)&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8_value;
static lean_once_cell_t l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9;
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0(lean_object* v_addr_15_){
_start:
{
if (lean_obj_tag(v_addr_15_) == 0)
{
lean_object* v_addr_16_; lean_object* v_addr_17_; uint16_t v_port_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_addr_16_ = lean_ctor_get(v_addr_15_, 0);
v_addr_17_ = lean_ctor_get(v_addr_16_, 0);
v_port_18_ = lean_ctor_get_uint16(v_addr_16_, sizeof(void*)*1);
v___x_19_ = lean_uv_ntop_v4(v_addr_17_);
v___x_20_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__0));
v___x_21_ = lean_string_append(v___x_19_, v___x_20_);
v___x_22_ = lean_uint16_to_nat(v_port_18_);
v___x_23_ = l_Nat_reprFast(v___x_22_);
v___x_24_ = lean_string_append(v___x_21_, v___x_23_);
lean_dec_ref(v___x_23_);
return v___x_24_;
}
else
{
lean_object* v_addr_25_; lean_object* v_addr_26_; uint16_t v_port_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_addr_25_ = lean_ctor_get(v_addr_15_, 0);
v_addr_26_ = lean_ctor_get(v_addr_25_, 0);
v_port_27_ = lean_ctor_get_uint16(v_addr_25_, sizeof(void*)*1);
v___x_28_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__1));
v___x_29_ = lean_uv_ntop_v6(v_addr_26_);
v___x_30_ = lean_string_append(v___x_28_, v___x_29_);
lean_dec_ref(v___x_29_);
v___x_31_ = ((lean_object*)(l_Std_Http_Server_instToStringRemoteAddr___lam__0___closed__2));
v___x_32_ = lean_string_append(v___x_30_, v___x_31_);
v___x_33_ = lean_uint16_to_nat(v_port_27_);
v___x_34_ = l_Nat_reprFast(v___x_33_);
v___x_35_ = lean_string_append(v___x_32_, v___x_34_);
lean_dec_ref(v___x_34_);
return v___x_35_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_instToStringRemoteAddr___lam__0___boxed(lean_object* v_addr_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Http_Server_instToStringRemoteAddr___lam__0(v_addr_36_);
lean_dec_ref(v_addr_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___redArg(lean_object* v_x_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lean_obj_tag_nat(v_x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___redArg___boxed(lean_object* v_x_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___redArg(v_x_42_);
lean_dec(v_x_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl(lean_object* v_00_u03b2_44_, lean_object* v_x_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_obj_tag_nat(v_x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl___boxed(lean_object* v_00_u03b2_47_, lean_object* v_x_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorIdx___impl(v_00_u03b2_47_, v_x_48_);
lean_dec(v_x_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(lean_object* v_t_50_, lean_object* v_k_51_){
_start:
{
switch(lean_obj_tag(v_t_50_))
{
case 0:
{
lean_object* v_input_52_; lean_object* v___x_53_; 
v_input_52_ = lean_ctor_get(v_t_50_, 0);
lean_inc(v_input_52_);
lean_dec_ref_known(v_t_50_, 1);
v___x_53_ = lean_apply_1(v_k_51_, v_input_52_);
return v___x_53_;
}
case 1:
{
lean_object* v_result_54_; lean_object* v___x_55_; 
v_result_54_ = lean_ctor_get(v_t_50_, 0);
lean_inc_ref(v_result_54_);
lean_dec_ref_known(v_t_50_, 1);
v___x_55_ = lean_apply_1(v_k_51_, v_result_54_);
return v___x_55_;
}
default: 
{
lean_dec(v_t_50_);
return v_k_51_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim(lean_object* v_00_u03b2_56_, lean_object* v_motive_57_, lean_object* v_ctorIdx_58_, lean_object* v_t_59_, lean_object* v_h_60_, lean_object* v_k_61_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_59_, v_k_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___boxed(lean_object* v_00_u03b2_63_, lean_object* v_motive_64_, lean_object* v_ctorIdx_65_, lean_object* v_t_66_, lean_object* v_h_67_, lean_object* v_k_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim(v_00_u03b2_63_, v_motive_64_, v_ctorIdx_65_, v_t_66_, v_h_67_, v_k_68_);
lean_dec(v_ctorIdx_65_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_input_elim___redArg(lean_object* v_t_70_, lean_object* v_input_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_70_, v_input_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_input_elim(lean_object* v_00_u03b2_73_, lean_object* v_motive_74_, lean_object* v_t_75_, lean_object* v_h_76_, lean_object* v_input_77_){
_start:
{
lean_object* v___x_78_; 
v___x_78_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_75_, v_input_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_response_elim___redArg(lean_object* v_t_79_, lean_object* v_response_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_79_, v_response_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_response_elim(lean_object* v_00_u03b2_82_, lean_object* v_motive_83_, lean_object* v_t_84_, lean_object* v_h_85_, lean_object* v_response_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_84_, v_response_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_writeDue_elim___redArg(lean_object* v_t_88_, lean_object* v_writeDue_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_88_, v_writeDue_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_writeDue_elim(lean_object* v_00_u03b2_91_, lean_object* v_motive_92_, lean_object* v_t_93_, lean_object* v_h_94_, lean_object* v_writeDue_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_93_, v_writeDue_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_cancelled_elim___redArg(lean_object* v_t_97_, lean_object* v_cancelled_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_97_, v_cancelled_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_cancelled_elim(lean_object* v_00_u03b2_100_, lean_object* v_motive_101_, lean_object* v_t_102_, lean_object* v_h_103_, lean_object* v_cancelled_104_){
_start:
{
lean_object* v___x_105_; 
v___x_105_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_Woke_ctorElim___redArg(v_t_102_, v_cancelled_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0(lean_object* v_x_110_){
_start:
{
if (lean_obj_tag(v_x_110_) == 0)
{
lean_object* v___x_112_; 
lean_dec_ref_known(v_x_110_, 1);
v___x_112_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_112_;
}
else
{
lean_object* v___x_113_; 
v___x_113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_113_, 0, v_x_110_);
return v___x_113_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___boxed(lean_object* v_x_114_, lean_object* v___y_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0(v_x_114_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(lean_object* v_inst_118_, lean_object* v_handler_119_, lean_object* v_error_120_){
_start:
{
lean_object* v_onFailure_122_; lean_object* v___f_123_; lean_object* v___x_124_; uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v_onFailure_122_ = lean_ctor_get(v_inst_118_, 2);
lean_inc_ref(v_onFailure_122_);
lean_dec_ref(v_inst_118_);
v___f_123_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___closed__0));
v___x_124_ = lean_unsigned_to_nat(0u);
v___x_125_ = 0;
v___x_126_ = lean_apply_3(v_onFailure_122_, v_handler_119_, v_error_120_, lean_box(0));
v___x_127_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_124_, v___x_125_, v___x_126_, v___f_123_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___boxed(lean_object* v_inst_128_, lean_object* v_handler_129_, lean_object* v_error_130_, lean_object* v_a_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_128_, v_handler_129_, v_error_130_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure(lean_object* v_00_u03c3_133_, lean_object* v_inst_134_, lean_object* v_handler_135_, lean_object* v_error_136_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_134_, v_handler_135_, v_error_136_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___boxed(lean_object* v_00_u03c3_139_, lean_object* v_inst_140_, lean_object* v_handler_141_, lean_object* v_error_142_, lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure(v_00_u03c3_139_, v_inst_140_, v_handler_141_, v_error_142_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0(lean_object* v_inst_145_, lean_object* v_handler_146_, lean_object* v_x_147_){
_start:
{
if (lean_obj_tag(v_x_147_) == 0)
{
lean_object* v_a_149_; lean_object* v___x_151_; uint8_t v_isShared_152_; uint8_t v_isSharedCheck_157_; 
lean_dec(v_handler_146_);
lean_dec_ref(v_inst_145_);
v_a_149_ = lean_ctor_get(v_x_147_, 0);
v_isSharedCheck_157_ = !lean_is_exclusive(v_x_147_);
if (v_isSharedCheck_157_ == 0)
{
v___x_151_ = v_x_147_;
v_isShared_152_ = v_isSharedCheck_157_;
goto v_resetjp_150_;
}
else
{
lean_inc(v_a_149_);
lean_dec(v_x_147_);
v___x_151_ = lean_box(0);
v_isShared_152_ = v_isSharedCheck_157_;
goto v_resetjp_150_;
}
v_resetjp_150_:
{
lean_object* v___x_154_; 
if (v_isShared_152_ == 0)
{
v___x_154_ = v___x_151_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_a_149_);
v___x_154_ = v_reuseFailAlloc_156_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
lean_object* v___x_155_; 
v___x_155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_155_, 0, v___x_154_);
return v___x_155_;
}
}
}
else
{
lean_object* v_a_158_; 
v_a_158_ = lean_ctor_get(v_x_147_, 0);
lean_inc(v_a_158_);
lean_dec_ref_known(v_x_147_, 1);
if (lean_obj_tag(v_a_158_) == 1)
{
lean_object* v_val_159_; lean_object* v___x_160_; 
v_val_159_ = lean_ctor_get(v_a_158_, 0);
lean_inc(v_val_159_);
lean_dec_ref_known(v_a_158_, 1);
v___x_160_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_145_, v_handler_146_, v_val_159_);
return v___x_160_;
}
else
{
lean_object* v___x_161_; 
lean_dec(v_a_158_);
lean_dec(v_handler_146_);
lean_dec_ref(v_inst_145_);
v___x_161_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_161_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0___boxed(lean_object* v_inst_162_, lean_object* v_handler_163_, lean_object* v_x_164_, lean_object* v___y_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0(v_inst_162_, v_handler_163_, v_x_164_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg(lean_object* v_inst_167_, lean_object* v_handler_168_, lean_object* v_outbox_169_){
_start:
{
lean_object* v___f_171_; lean_object* v___x_172_; uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v___f_171_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_171_, 0, v_inst_167_);
lean_closure_set(v___f_171_, 1, v_handler_168_);
v___x_172_ = lean_unsigned_to_nat(0u);
v___x_173_ = 0;
v___x_174_ = l_Std_Http_Internal_Outbox_takeError_x3f___redArg(v_outbox_169_);
v___x_175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
v___x_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
v___x_177_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_172_, v___x_173_, v___x_176_, v___f_171_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg___boxed(lean_object* v_inst_178_, lean_object* v_handler_179_, lean_object* v_outbox_180_, lean_object* v_a_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg(v_inst_178_, v_handler_179_, v_outbox_180_);
lean_dec_ref(v_outbox_180_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure(lean_object* v_00_u03c3_183_, lean_object* v_00_u03b1_184_, lean_object* v_inst_185_, lean_object* v_handler_186_, lean_object* v_outbox_187_){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg(v_inst_185_, v_handler_186_, v_outbox_187_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___boxed(lean_object* v_00_u03c3_190_, lean_object* v_00_u03b1_191_, lean_object* v_inst_192_, lean_object* v_handler_193_, lean_object* v_outbox_194_, lean_object* v_a_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure(v_00_u03c3_190_, v_00_u03b1_191_, v_inst_192_, v_handler_193_, v_outbox_194_);
lean_dec_ref(v_outbox_194_);
return v_res_196_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0(lean_object* v_x_197_, lean_object* v_x_198_){
_start:
{
if (lean_obj_tag(v_x_197_) == 0)
{
if (lean_obj_tag(v_x_198_) == 0)
{
uint8_t v___x_199_; 
v___x_199_ = 1;
return v___x_199_;
}
else
{
uint8_t v___x_200_; 
v___x_200_ = 0;
return v___x_200_;
}
}
else
{
if (lean_obj_tag(v_x_198_) == 0)
{
uint8_t v___x_201_; 
v___x_201_ = 0;
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v_val_203_; uint8_t v___x_204_; 
v_val_202_ = lean_ctor_get(v_x_197_, 0);
v_val_203_ = lean_ctor_get(v_x_198_, 0);
v___x_204_ = l_Std_Http_Body_instBEqLength_beq(v_val_202_, v_val_203_);
return v___x_204_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0___boxed(lean_object* v_x_205_, lean_object* v_x_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0(v_x_205_, v_x_206_);
lean_dec(v_x_206_);
lean_dec(v_x_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__0(lean_object* v___y_209_){
_start:
{
if (lean_obj_tag(v___y_209_) == 0)
{
lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_217_; 
v_a_210_ = lean_ctor_get(v___y_209_, 0);
v_isSharedCheck_217_ = !lean_is_exclusive(v___y_209_);
if (v_isSharedCheck_217_ == 0)
{
v___x_212_ = v___y_209_;
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_210_);
lean_dec(v___y_209_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_217_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v___x_215_; 
if (v_isShared_213_ == 0)
{
v___x_215_ = v___x_212_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_a_210_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
else
{
lean_object* v_a_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_226_; 
v_a_218_ = lean_ctor_get(v___y_209_, 0);
v_isSharedCheck_226_ = !lean_is_exclusive(v___y_209_);
if (v_isSharedCheck_226_ == 0)
{
v___x_220_ = v___y_209_;
v_isShared_221_ = v_isSharedCheck_226_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_a_218_);
lean_dec(v___y_209_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_226_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v_fst_222_; lean_object* v___x_224_; 
v_fst_222_ = lean_ctor_get(v_a_218_, 0);
lean_inc(v_fst_222_);
lean_dec(v_a_218_);
if (v_isShared_221_ == 0)
{
lean_ctor_set(v___x_220_, 0, v_fst_222_);
v___x_224_ = v___x_220_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_fst_222_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1(lean_object* v_mutex_227_, lean_object* v_x_228_){
_start:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_230_ = lean_io_basemutex_unlock(v_mutex_227_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
v___x_232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_232_, 0, v___x_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1___boxed(lean_object* v_mutex_233_, lean_object* v_x_234_, lean_object* v___y_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1(v_mutex_233_, v_x_234_);
lean_dec(v_x_234_);
lean_dec(v_mutex_233_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2(lean_object* v_k_237_, lean_object* v_ref_238_, lean_object* v_x_239_){
_start:
{
if (lean_obj_tag(v_x_239_) == 0)
{
lean_object* v_a_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_249_; 
lean_dec(v_ref_238_);
lean_dec_ref(v_k_237_);
v_a_241_ = lean_ctor_get(v_x_239_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v_x_239_);
if (v_isSharedCheck_249_ == 0)
{
v___x_243_ = v_x_239_;
v_isShared_244_ = v_isSharedCheck_249_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_a_241_);
lean_dec(v_x_239_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_249_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_246_; 
if (v_isShared_244_ == 0)
{
v___x_246_ = v___x_243_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_a_241_);
v___x_246_ = v_reuseFailAlloc_248_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
lean_object* v___x_247_; 
v___x_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_247_, 0, v___x_246_);
return v___x_247_;
}
}
}
else
{
lean_object* v___x_250_; 
lean_dec_ref_known(v_x_239_, 1);
v___x_250_ = lean_apply_2(v_k_237_, v_ref_238_, lean_box(0));
return v___x_250_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2___boxed(lean_object* v_k_251_, lean_object* v_ref_252_, lean_object* v_x_253_, lean_object* v___y_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2(v_k_251_, v_ref_252_, v_x_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3(lean_object* v_mutex_256_, lean_object* v___f_257_){
_start:
{
lean_object* v___x_259_; uint8_t v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_259_ = lean_unsigned_to_nat(0u);
v___x_260_ = 0;
v___x_261_ = lean_io_basemutex_lock(v_mutex_256_);
v___x_262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
v___x_263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
v___x_264_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_259_, v___x_260_, v___x_263_, v___f_257_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3___boxed(lean_object* v_mutex_265_, lean_object* v___f_266_, lean_object* v___y_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3(v_mutex_265_, v___f_266_);
lean_dec(v_mutex_265_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(lean_object* v_mutex_270_, lean_object* v_k_271_){
_start:
{
lean_object* v_ref_273_; lean_object* v_mutex_274_; lean_object* v___f_275_; lean_object* v___f_276_; lean_object* v___f_277_; lean_object* v___f_278_; lean_object* v___x_279_; uint8_t v___x_280_; lean_object* v___x_281_; 
v_ref_273_ = lean_ctor_get(v_mutex_270_, 0);
lean_inc(v_ref_273_);
v_mutex_274_ = lean_ctor_get(v_mutex_270_, 1);
lean_inc_n(v_mutex_274_, 2);
lean_dec_ref(v_mutex_270_);
v___f_275_ = ((lean_object*)(l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___closed__0));
v___f_276_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_276_, 0, v_mutex_274_);
v___f_277_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_277_, 0, v_k_271_);
lean_closure_set(v___f_277_, 1, v_ref_273_);
v___f_278_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_278_, 0, v_mutex_274_);
lean_closure_set(v___f_278_, 1, v___f_277_);
v___x_279_ = lean_unsigned_to_nat(0u);
v___x_280_ = 0;
v___x_281_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___f_278_, v___f_276_, v___x_279_, v___x_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_308_; 
v_a_282_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_308_ == 0)
{
v___x_284_ = v___x_281_;
v_isShared_285_ = v_isSharedCheck_308_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_281_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_308_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___y_287_; 
if (lean_obj_tag(v_a_282_) == 0)
{
lean_object* v_a_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_298_; 
v_a_291_ = lean_ctor_get(v_a_282_, 0);
v_isSharedCheck_298_ = !lean_is_exclusive(v_a_282_);
if (v_isSharedCheck_298_ == 0)
{
v___x_293_ = v_a_282_;
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_a_291_);
lean_dec(v_a_282_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_296_; 
if (v_isShared_294_ == 0)
{
v___x_296_ = v___x_293_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_a_291_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
v___y_287_ = v___x_296_;
goto v___jp_286_;
}
}
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_307_; 
v_a_299_ = lean_ctor_get(v_a_282_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v_a_282_);
if (v_isSharedCheck_307_ == 0)
{
v___x_301_ = v_a_282_;
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v_a_282_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_307_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v_fst_303_; lean_object* v___x_305_; 
v_fst_303_ = lean_ctor_get(v_a_299_, 0);
lean_inc(v_fst_303_);
lean_dec(v_a_299_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 0, v_fst_303_);
v___x_305_ = v___x_301_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_fst_303_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
v___y_287_ = v___x_305_;
goto v___jp_286_;
}
}
}
v___jp_286_:
{
lean_object* v___x_289_; 
if (v_isShared_285_ == 0)
{
lean_ctor_set(v___x_284_, 0, v___y_287_);
v___x_289_ = v___x_284_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___y_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
else
{
lean_object* v_a_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_317_; 
v_a_309_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_317_ == 0)
{
v___x_311_ = v___x_281_;
v_isShared_312_ = v_isSharedCheck_317_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_a_309_);
lean_dec(v___x_281_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_317_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_313_; lean_object* v___x_315_; 
v___x_313_ = lean_task_map(v___f_275_, v_a_309_, v___x_279_, v___x_280_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 0, v___x_313_);
v___x_315_ = v___x_311_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v___x_313_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
return v___x_315_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg___boxed(lean_object* v_mutex_318_, lean_object* v_k_319_, lean_object* v___y_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(v_mutex_318_, v_k_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1(lean_object* v_00_u03b1_322_, lean_object* v_00_u03b2_323_, lean_object* v_mutex_324_, lean_object* v_k_325_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(v_mutex_324_, v_k_325_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___boxed(lean_object* v_00_u03b1_328_, lean_object* v_00_u03b2_329_, lean_object* v_mutex_330_, lean_object* v_k_331_, lean_object* v___y_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1(v_00_u03b1_328_, v_00_u03b2_329_, v_mutex_330_, v_k_331_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0(lean_object* v_x_334_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
lean_object* v_a_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_344_; 
v_a_336_ = lean_ctor_get(v_x_334_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v_x_334_);
if (v_isSharedCheck_344_ == 0)
{
v___x_338_ = v_x_334_;
v_isShared_339_ = v_isSharedCheck_344_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_a_336_);
lean_dec(v_x_334_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_344_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_341_; 
if (v_isShared_339_ == 0)
{
v___x_341_ = v___x_338_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_a_336_);
v___x_341_ = v_reuseFailAlloc_343_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
lean_object* v___x_342_; 
v___x_342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_342_, 0, v___x_341_);
return v___x_342_;
}
}
}
else
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_354_; 
v_a_345_ = lean_ctor_get(v_x_334_, 0);
v_isSharedCheck_354_ = !lean_is_exclusive(v_x_334_);
if (v_isSharedCheck_354_ == 0)
{
v___x_347_ = v_x_334_;
v_isShared_348_ = v_isSharedCheck_354_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v_x_334_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_354_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v_knownSize_349_; lean_object* v___x_351_; 
v_knownSize_349_ = lean_ctor_get(v_a_345_, 5);
lean_inc(v_knownSize_349_);
lean_dec(v_a_345_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 0, v_knownSize_349_);
v___x_351_ = v___x_347_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_knownSize_349_);
v___x_351_ = v_reuseFailAlloc_353_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_352_; 
v___x_352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
return v___x_352_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0___boxed(lean_object* v_x_355_, lean_object* v___y_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__0(v_x_355_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1(lean_object* v_reason_362_, lean_object* v_stream_363_, lean_object* v_x_364_){
_start:
{
if (lean_obj_tag(v_x_364_) == 0)
{
lean_object* v_a_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_374_; 
lean_dec_ref(v_stream_363_);
lean_dec_ref(v_reason_362_);
v_a_366_ = lean_ctor_get(v_x_364_, 0);
v_isSharedCheck_374_ = !lean_is_exclusive(v_x_364_);
if (v_isSharedCheck_374_ == 0)
{
v___x_368_ = v_x_364_;
v_isShared_369_ = v_isSharedCheck_374_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_a_366_);
lean_dec(v_x_364_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_374_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_371_; 
if (v_isShared_369_ == 0)
{
v___x_371_ = v___x_368_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v_a_366_);
v___x_371_ = v_reuseFailAlloc_373_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
lean_object* v___x_372_; 
v___x_372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
return v___x_372_;
}
}
}
else
{
lean_object* v_a_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v_a_375_ = lean_ctor_get(v_x_364_, 0);
lean_inc(v_a_375_);
lean_dec_ref_known(v_x_364_, 1);
v___x_376_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___closed__1));
v___x_377_ = l_instBEqOption_beq___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__0(v_a_375_, v___x_376_);
lean_dec(v_a_375_);
if (v___x_377_ == 0)
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_378_, 0, v_reason_362_);
v___x_379_ = l_Std_Http_Body_Stream_closeWithError(v_stream_363_, v___x_378_);
return v___x_379_;
}
else
{
lean_object* v___x_380_; 
lean_dec_ref(v_reason_362_);
v___x_380_ = l_Std_Http_Body_Stream_close(v_stream_363_);
return v___x_380_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___boxed(lean_object* v_reason_381_, lean_object* v_stream_382_, lean_object* v_x_383_, lean_object* v___y_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1(v_reason_381_, v_stream_382_, v_x_383_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2(lean_object* v___x_386_, uint8_t v_a_387_, lean_object* v___f_388_, lean_object* v___y_389_){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_391_ = lean_st_ref_get(v___y_389_);
v___x_392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_392_, 0, v___x_391_);
v___x_393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
v___x_394_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_386_, v_a_387_, v___x_393_, v___f_388_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2___boxed(lean_object* v___x_395_, lean_object* v_a_396_, lean_object* v___f_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
uint8_t v_a_2014__boxed_400_; lean_object* v_res_401_; 
v_a_2014__boxed_400_ = lean_unbox(v_a_396_);
v_res_401_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2(v___x_395_, v_a_2014__boxed_400_, v___f_397_, v___y_398_);
lean_dec(v___y_398_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3(lean_object* v___f_402_, lean_object* v_stream_403_, lean_object* v___f_404_, lean_object* v_x_405_){
_start:
{
if (lean_obj_tag(v_x_405_) == 0)
{
lean_object* v_a_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_415_; 
lean_dec_ref(v___f_404_);
lean_dec_ref(v_stream_403_);
lean_dec_ref(v___f_402_);
v_a_407_ = lean_ctor_get(v_x_405_, 0);
v_isSharedCheck_415_ = !lean_is_exclusive(v_x_405_);
if (v_isSharedCheck_415_ == 0)
{
v___x_409_ = v_x_405_;
v_isShared_410_ = v_isSharedCheck_415_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_a_407_);
lean_dec(v_x_405_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_415_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v___x_412_; 
if (v_isShared_410_ == 0)
{
v___x_412_ = v___x_409_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_407_);
v___x_412_ = v_reuseFailAlloc_414_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
lean_object* v___x_413_; 
v___x_413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_413_, 0, v___x_412_);
return v___x_413_;
}
}
}
else
{
lean_object* v_a_416_; uint8_t v___x_417_; 
v_a_416_ = lean_ctor_get(v_x_405_, 0);
lean_inc(v_a_416_);
lean_dec_ref_known(v_x_405_, 1);
v___x_417_ = lean_unbox(v_a_416_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; lean_object* v___f_419_; lean_object* v___x_420_; uint8_t v___x_421_; lean_object* v___x_422_; 
v___x_418_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_416_);
v___f_419_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__2___boxed), 5, 3);
lean_closure_set(v___f_419_, 0, v___x_418_);
lean_closure_set(v___f_419_, 1, v_a_416_);
lean_closure_set(v___f_419_, 2, v___f_402_);
v___x_420_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(v_stream_403_, v___f_419_);
v___x_421_ = lean_unbox(v_a_416_);
lean_dec(v_a_416_);
v___x_422_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_418_, v___x_421_, v___x_420_, v___f_404_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; 
lean_dec(v_a_416_);
lean_dec_ref(v___f_404_);
lean_dec_ref(v_stream_403_);
lean_dec_ref(v___f_402_);
v___x_423_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_423_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3___boxed(lean_object* v___f_424_, lean_object* v_stream_425_, lean_object* v___f_426_, lean_object* v_x_427_, lean_object* v___y_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3(v___f_424_, v_stream_425_, v___f_426_, v_x_427_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4(uint8_t v___x_430_, lean_object* v_x_431_){
_start:
{
if (lean_obj_tag(v_x_431_) == 0)
{
lean_object* v_a_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_441_; 
v_a_433_ = lean_ctor_get(v_x_431_, 0);
v_isSharedCheck_441_ = !lean_is_exclusive(v_x_431_);
if (v_isSharedCheck_441_ == 0)
{
v___x_435_ = v_x_431_;
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_a_433_);
lean_dec(v_x_431_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_438_; 
if (v_isShared_436_ == 0)
{
v___x_438_ = v___x_435_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v_a_433_);
v___x_438_ = v_reuseFailAlloc_440_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
lean_object* v___x_439_; 
v___x_439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_439_, 0, v___x_438_);
return v___x_439_;
}
}
}
else
{
lean_object* v_a_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_455_; 
v_a_442_ = lean_ctor_get(v_x_431_, 0);
v_isSharedCheck_455_ = !lean_is_exclusive(v_x_431_);
if (v_isSharedCheck_455_ == 0)
{
v___x_444_ = v_x_431_;
v_isShared_445_ = v_isSharedCheck_455_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_a_442_);
lean_dec(v_x_431_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_455_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v_ended_446_; uint8_t v___y_448_; 
v_ended_446_ = lean_ctor_get(v_a_442_, 4);
lean_inc(v_ended_446_);
lean_dec(v_a_442_);
if (lean_obj_tag(v_ended_446_) == 0)
{
v___y_448_ = v___x_430_;
goto v___jp_447_;
}
else
{
uint8_t v___x_454_; 
lean_dec_ref_known(v_ended_446_, 1);
v___x_454_ = 1;
v___y_448_ = v___x_454_;
goto v___jp_447_;
}
v___jp_447_:
{
lean_object* v___x_449_; lean_object* v___x_451_; 
v___x_449_ = lean_box(v___y_448_);
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 0, v___x_449_);
v___x_451_ = v___x_444_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_449_);
v___x_451_ = v_reuseFailAlloc_453_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
lean_object* v___x_452_; 
v___x_452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
return v___x_452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4___boxed(lean_object* v___x_456_, lean_object* v_x_457_, lean_object* v___y_458_){
_start:
{
uint8_t v___x_2088__boxed_459_; lean_object* v_res_460_; 
v___x_2088__boxed_459_ = lean_unbox(v___x_456_);
v_res_460_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__4(v___x_2088__boxed_459_, v_x_457_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5(lean_object* v___x_461_, uint8_t v___x_462_, lean_object* v___f_463_, lean_object* v___y_464_){
_start:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_466_ = lean_st_ref_get(v___y_464_);
v___x_467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_467_, 0, v___x_466_);
v___x_468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
v___x_469_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_461_, v___x_462_, v___x_468_, v___f_463_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5___boxed(lean_object* v___x_470_, lean_object* v___x_471_, lean_object* v___f_472_, lean_object* v___y_473_, lean_object* v___y_474_){
_start:
{
uint8_t v___x_2143__boxed_475_; lean_object* v_res_476_; 
v___x_2143__boxed_475_ = lean_unbox(v___x_471_);
v_res_476_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__5(v___x_470_, v___x_2143__boxed_475_, v___f_472_, v___y_473_);
lean_dec(v___y_473_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream(lean_object* v_stream_486_, lean_object* v_reason_487_){
_start:
{
lean_object* v___f_489_; lean_object* v___f_490_; lean_object* v___f_491_; lean_object* v___x_492_; uint8_t v___x_493_; lean_object* v___f_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___f_489_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__0));
lean_inc_ref_n(v_stream_486_, 2);
v___f_490_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__1___boxed), 4, 2);
lean_closure_set(v___f_490_, 0, v_reason_487_);
lean_closure_set(v___f_490_, 1, v_stream_486_);
v___f_491_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___lam__3___boxed), 5, 3);
lean_closure_set(v___f_491_, 0, v___f_489_);
lean_closure_set(v___f_491_, 1, v_stream_486_);
lean_closure_set(v___f_491_, 2, v___f_490_);
v___x_492_ = lean_unsigned_to_nat(0u);
v___x_493_ = 0;
v___f_494_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___closed__2));
v___x_495_ = l_Std_Mutex_atomically___at___00__private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream_spec__1___redArg(v_stream_486_, v___f_494_);
v___x_496_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_492_, v___x_493_, v___x_495_, v___f_491_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream___boxed(lean_object* v_stream_497_, lean_object* v_reason_498_, lean_object* v_a_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream(v_stream_497_, v_reason_498_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0(lean_object* v_x_501_){
_start:
{
if (lean_obj_tag(v_x_501_) == 0)
{
lean_object* v___x_503_; 
v___x_503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_503_, 0, v_x_501_);
return v___x_503_;
}
else
{
lean_object* v___x_504_; 
lean_dec_ref_known(v_x_501_, 1);
v___x_504_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0___boxed(lean_object* v_x_505_, lean_object* v___y_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__0(v_x_505_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__1(lean_object* v___x_508_, lean_object* v_x_509_){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_510_, 0, v___x_508_);
lean_ctor_set(v___x_510_, 1, v___x_508_);
v___x_511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2(lean_object* v___x_512_, lean_object* v_x_513_){
_start:
{
if (lean_obj_tag(v_x_513_) == 0)
{
lean_object* v_a_515_; lean_object* v___x_517_; uint8_t v_isShared_518_; uint8_t v_isSharedCheck_523_; 
v_a_515_ = lean_ctor_get(v_x_513_, 0);
v_isSharedCheck_523_ = !lean_is_exclusive(v_x_513_);
if (v_isSharedCheck_523_ == 0)
{
v___x_517_ = v_x_513_;
v_isShared_518_ = v_isSharedCheck_523_;
goto v_resetjp_516_;
}
else
{
lean_inc(v_a_515_);
lean_dec(v_x_513_);
v___x_517_ = lean_box(0);
v_isShared_518_ = v_isSharedCheck_523_;
goto v_resetjp_516_;
}
v_resetjp_516_:
{
lean_object* v___x_520_; 
if (v_isShared_518_ == 0)
{
v___x_520_ = v___x_517_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v_a_515_);
v___x_520_ = v_reuseFailAlloc_522_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
lean_object* v___x_521_; 
v___x_521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_521_, 0, v___x_520_);
return v___x_521_;
}
}
}
else
{
lean_object* v_a_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_539_; 
v_a_524_ = lean_ctor_get(v_x_513_, 0);
v_isSharedCheck_539_ = !lean_is_exclusive(v_x_513_);
if (v_isSharedCheck_539_ == 0)
{
v___x_526_ = v_x_513_;
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_a_524_);
lean_dec(v_x_513_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_539_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
uint8_t v___x_528_; 
v___x_528_ = lean_unbox(v_a_524_);
lean_dec(v_a_524_);
if (v___x_528_ == 0)
{
lean_object* v___x_529_; lean_object* v___x_531_; 
v___x_529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_529_, 0, v___x_512_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_529_);
v___x_531_ = v___x_526_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_529_);
v___x_531_ = v_reuseFailAlloc_533_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
lean_object* v___x_532_; 
v___x_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
return v___x_532_;
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_536_; 
v___x_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_512_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_534_);
v___x_536_ = v___x_526_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_534_);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2___boxed(lean_object* v___x_540_, lean_object* v_x_541_, lean_object* v___y_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__2(v___x_540_, v_x_541_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3(uint8_t v___x_544_, lean_object* v_x_545_){
_start:
{
if (lean_obj_tag(v_x_545_) == 0)
{
lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_555_; 
v_isSharedCheck_555_ = !lean_is_exclusive(v_x_545_);
if (v_isSharedCheck_555_ == 0)
{
lean_object* v_unused_556_; 
v_unused_556_ = lean_ctor_get(v_x_545_, 0);
lean_dec(v_unused_556_);
v___x_548_ = v_x_545_;
v_isShared_549_ = v_isSharedCheck_555_;
goto v_resetjp_547_;
}
else
{
lean_dec(v_x_545_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_555_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_550_ = lean_box(v___x_544_);
if (v_isShared_549_ == 0)
{
lean_ctor_set_tag(v___x_548_, 1);
lean_ctor_set(v___x_548_, 0, v___x_550_);
v___x_552_ = v___x_548_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v___x_550_);
v___x_552_ = v_reuseFailAlloc_554_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
lean_object* v___x_553_; 
v___x_553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_553_, 0, v___x_552_);
return v___x_553_;
}
}
}
else
{
lean_object* v___x_557_; 
v___x_557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_557_, 0, v_x_545_);
return v___x_557_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3___boxed(lean_object* v___x_558_, lean_object* v_x_559_, lean_object* v___y_560_){
_start:
{
uint8_t v___x_2324__boxed_561_; lean_object* v_res_562_; 
v___x_2324__boxed_561_ = lean_unbox(v___x_558_);
v_res_562_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3(v___x_2324__boxed_561_, v_x_559_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4(uint8_t v___x_563_, uint8_t v_a_564_, lean_object* v_data_565_){
_start:
{
uint8_t v___y_568_; 
if (lean_obj_tag(v_data_565_) == 0)
{
v___y_568_ = v___x_563_;
goto v___jp_567_;
}
else
{
v___y_568_ = v_a_564_;
goto v___jp_567_;
}
v___jp_567_:
{
lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_569_ = lean_box(v___y_568_);
v___x_570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_570_, 0, v___x_569_);
v___x_571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
return v___x_571_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4___boxed(lean_object* v___x_572_, lean_object* v_a_573_, lean_object* v_data_574_, lean_object* v___y_575_){
_start:
{
uint8_t v___x_2357__boxed_576_; uint8_t v_a_2358__boxed_577_; lean_object* v_res_578_; 
v___x_2357__boxed_576_ = lean_unbox(v___x_572_);
v_a_2358__boxed_577_ = lean_unbox(v_a_573_);
v_res_578_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4(v___x_2357__boxed_576_, v_a_2358__boxed_577_, v_data_574_);
lean_dec(v_data_574_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5(uint8_t v___x_579_, lean_object* v_x_580_){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_582_ = lean_box(v___x_579_);
v___x_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_583_, 0, v___x_582_);
v___x_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5___boxed(lean_object* v___x_585_, lean_object* v_x_586_, lean_object* v___y_587_){
_start:
{
uint8_t v___x_2377__boxed_588_; lean_object* v_res_589_; 
v___x_2377__boxed_588_ = lean_unbox(v___x_585_);
v_res_589_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5(v___x_2377__boxed_588_, v_x_586_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6(lean_object* v_connectionContext_590_, lean_object* v_recvSelector_591_, lean_object* v_socket_592_, uint64_t v_readSize_593_, lean_object* v___f_594_, lean_object* v___f_595_, lean_object* v_x_596_){
_start:
{
if (lean_obj_tag(v_x_596_) == 0)
{
lean_object* v_a_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_606_; 
lean_dec_ref(v___f_595_);
lean_dec_ref(v___f_594_);
lean_dec(v_socket_592_);
lean_dec_ref(v_recvSelector_591_);
lean_dec_ref(v_connectionContext_590_);
v_a_598_ = lean_ctor_get(v_x_596_, 0);
v_isSharedCheck_606_ = !lean_is_exclusive(v_x_596_);
if (v_isSharedCheck_606_ == 0)
{
v___x_600_ = v_x_596_;
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_a_598_);
lean_dec(v_x_596_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___x_603_; 
if (v_isShared_601_ == 0)
{
v___x_603_ = v___x_600_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_a_598_);
v___x_603_ = v_reuseFailAlloc_605_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
lean_object* v___x_604_; 
v___x_604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
return v___x_604_;
}
}
}
else
{
lean_object* v_a_607_; lean_object* v_token_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v_a_607_ = lean_ctor_get(v_x_596_, 0);
lean_inc(v_a_607_);
lean_dec_ref_known(v_x_596_, 1);
v_token_608_ = lean_ctor_get(v_connectionContext_590_, 1);
lean_inc_ref(v_token_608_);
lean_dec_ref(v_connectionContext_590_);
v___x_609_ = lean_box_uint64(v_readSize_593_);
v___x_610_ = lean_apply_2(v_recvSelector_591_, v_socket_592_, v___x_609_);
v___x_611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_611_, 0, v___x_610_);
lean_ctor_set(v___x_611_, 1, v___f_594_);
v___x_612_ = l_Std_CancellationToken_selector(v_token_608_);
lean_inc_ref(v___f_595_);
v___x_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___f_595_);
v___x_614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_614_, 0, v_a_607_);
lean_ctor_set(v___x_614_, 1, v___f_595_);
v___x_615_ = lean_unsigned_to_nat(3u);
v___x_616_ = lean_mk_empty_array_with_capacity(v___x_615_);
v___x_617_ = lean_array_push(v___x_616_, v___x_611_);
v___x_618_ = lean_array_push(v___x_617_, v___x_613_);
v___x_619_ = lean_array_push(v___x_618_, v___x_614_);
v___x_620_ = l_Std_Async_Selectable_one___redArg(v___x_619_);
return v___x_620_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6___boxed(lean_object* v_connectionContext_621_, lean_object* v_recvSelector_622_, lean_object* v_socket_623_, lean_object* v_readSize_624_, lean_object* v___f_625_, lean_object* v___f_626_, lean_object* v_x_627_, lean_object* v___y_628_){
_start:
{
uint64_t v_readSize_boxed_629_; lean_object* v_res_630_; 
v_readSize_boxed_629_ = lean_unbox_uint64(v_readSize_624_);
lean_dec_ref(v_readSize_624_);
v_res_630_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6(v_connectionContext_621_, v_recvSelector_622_, v_socket_623_, v_readSize_boxed_629_, v___f_625_, v___f_626_, v_x_627_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7(lean_object* v___x_631_, uint8_t v_a_632_, lean_object* v_connectionContext_633_, lean_object* v_recvSelector_634_, lean_object* v_socket_635_, uint64_t v_readSize_636_, lean_object* v___f_637_, lean_object* v___x_638_, lean_object* v_x_639_){
_start:
{
if (lean_obj_tag(v_x_639_) == 0)
{
lean_object* v_a_641_; lean_object* v___x_643_; uint8_t v_isShared_644_; uint8_t v_isSharedCheck_649_; 
lean_dec_ref(v___f_637_);
lean_dec(v_socket_635_);
lean_dec_ref(v_recvSelector_634_);
lean_dec_ref(v_connectionContext_633_);
v_a_641_ = lean_ctor_get(v_x_639_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v_x_639_);
if (v_isSharedCheck_649_ == 0)
{
v___x_643_ = v_x_639_;
v_isShared_644_ = v_isSharedCheck_649_;
goto v_resetjp_642_;
}
else
{
lean_inc(v_a_641_);
lean_dec(v_x_639_);
v___x_643_ = lean_box(0);
v_isShared_644_ = v_isSharedCheck_649_;
goto v_resetjp_642_;
}
v_resetjp_642_:
{
lean_object* v___x_646_; 
if (v_isShared_644_ == 0)
{
v___x_646_ = v___x_643_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_a_641_);
v___x_646_ = v_reuseFailAlloc_648_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
lean_object* v___x_647_; 
v___x_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
return v___x_647_;
}
}
}
else
{
lean_object* v_a_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_676_; 
v_a_650_ = lean_ctor_get(v_x_639_, 0);
v_isSharedCheck_676_ = !lean_is_exclusive(v_x_639_);
if (v_isSharedCheck_676_ == 0)
{
v___x_652_ = v_x_639_;
v_isShared_653_ = v_isSharedCheck_676_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_a_650_);
lean_dec(v_x_639_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_676_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
uint8_t v___x_654_; 
v___x_654_ = lean_nat_dec_le(v___x_631_, v_a_650_);
if (v___x_654_ == 0)
{
lean_object* v___x_655_; lean_object* v___f_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___f_659_; lean_object* v___x_660_; lean_object* v___f_661_; lean_object* v___x_662_; lean_object* v___f_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
lean_del_object(v___x_652_);
v___x_655_ = lean_box(v___x_654_);
v___f_656_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_656_, 0, v___x_655_);
v___x_657_ = lean_box(v___x_654_);
v___x_658_ = lean_box(v_a_632_);
v___f_659_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_659_, 0, v___x_657_);
lean_closure_set(v___f_659_, 1, v___x_658_);
v___x_660_ = lean_box(v___x_654_);
v___f_661_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_661_, 0, v___x_660_);
v___x_662_ = lean_box_uint64(v_readSize_636_);
v___f_663_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__6___boxed), 8, 6);
lean_closure_set(v___f_663_, 0, v_connectionContext_633_);
lean_closure_set(v___f_663_, 1, v_recvSelector_634_);
lean_closure_set(v___f_663_, 2, v_socket_635_);
lean_closure_set(v___f_663_, 3, v___x_662_);
lean_closure_set(v___f_663_, 4, v___f_659_);
lean_closure_set(v___f_663_, 5, v___f_661_);
v___x_664_ = lean_nat_sub(v___x_631_, v_a_650_);
lean_dec(v_a_650_);
v___x_665_ = lean_nat_to_int(v___x_664_);
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = l_Std_Async_Selector_sleep(v___x_665_);
lean_dec(v___x_665_);
v___x_668_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_666_, v___x_654_, v___x_667_, v___f_663_);
v___x_669_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_666_, v___x_654_, v___x_668_, v___f_656_);
v___x_670_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_666_, v___x_654_, v___x_669_, v___f_637_);
return v___x_670_;
}
else
{
lean_object* v___x_671_; lean_object* v___x_673_; 
lean_dec(v_a_650_);
lean_dec_ref(v___f_637_);
lean_dec(v_socket_635_);
lean_dec_ref(v_recvSelector_634_);
lean_dec_ref(v_connectionContext_633_);
v___x_671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_671_, 0, v___x_638_);
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 0, v___x_671_);
v___x_673_ = v___x_652_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v___x_671_);
v___x_673_ = v_reuseFailAlloc_675_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
lean_object* v___x_674_; 
v___x_674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_674_, 0, v___x_673_);
return v___x_674_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7___boxed(lean_object* v___x_677_, lean_object* v_a_678_, lean_object* v_connectionContext_679_, lean_object* v_recvSelector_680_, lean_object* v_socket_681_, lean_object* v_readSize_682_, lean_object* v___f_683_, lean_object* v___x_684_, lean_object* v_x_685_, lean_object* v___y_686_){
_start:
{
uint8_t v_a_2449__boxed_687_; uint64_t v_readSize_boxed_688_; lean_object* v_res_689_; 
v_a_2449__boxed_687_ = lean_unbox(v_a_678_);
v_readSize_boxed_688_ = lean_unbox_uint64(v_readSize_682_);
lean_dec_ref(v_readSize_682_);
v_res_689_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7(v___x_677_, v_a_2449__boxed_687_, v_connectionContext_679_, v_recvSelector_680_, v_socket_681_, v_readSize_boxed_688_, v___f_683_, v___x_684_, v_x_685_);
lean_dec(v___x_677_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8(lean_object* v___f_690_, lean_object* v_x_691_, lean_object* v_____s_692_){
_start:
{
lean_object* v___x_694_; uint8_t v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_694_ = lean_unsigned_to_nat(0u);
v___x_695_ = 0;
v___x_696_ = lean_io_mono_ms_now();
v___x_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
v___x_698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_698_, 0, v___x_697_);
v___x_699_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_694_, v___x_695_, v___x_698_, v___f_690_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8___boxed(lean_object* v___f_700_, lean_object* v_x_701_, lean_object* v_____s_702_, lean_object* v___y_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8(v___f_700_, v_x_701_, v_____s_702_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9(lean_object* v_timeout_709_, uint8_t v_a_710_, lean_object* v_connectionContext_711_, lean_object* v_recvSelector_712_, lean_object* v_socket_713_, uint64_t v_readSize_714_, lean_object* v___f_715_, lean_object* v_x_716_){
_start:
{
if (lean_obj_tag(v_x_716_) == 0)
{
lean_object* v_a_718_; lean_object* v___x_720_; uint8_t v_isShared_721_; uint8_t v_isSharedCheck_726_; 
lean_dec_ref(v___f_715_);
lean_dec(v_socket_713_);
lean_dec_ref(v_recvSelector_712_);
lean_dec_ref(v_connectionContext_711_);
v_a_718_ = lean_ctor_get(v_x_716_, 0);
v_isSharedCheck_726_ = !lean_is_exclusive(v_x_716_);
if (v_isSharedCheck_726_ == 0)
{
v___x_720_ = v_x_716_;
v_isShared_721_ = v_isSharedCheck_726_;
goto v_resetjp_719_;
}
else
{
lean_inc(v_a_718_);
lean_dec(v_x_716_);
v___x_720_ = lean_box(0);
v_isShared_721_ = v_isSharedCheck_726_;
goto v_resetjp_719_;
}
v_resetjp_719_:
{
lean_object* v___x_723_; 
if (v_isShared_721_ == 0)
{
v___x_723_ = v___x_720_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v_a_718_);
v___x_723_ = v_reuseFailAlloc_725_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
lean_object* v___x_724_; 
v___x_724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_724_, 0, v___x_723_);
return v___x_724_;
}
}
}
else
{
lean_object* v_a_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___f_731_; lean_object* v___f_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___f_735_; lean_object* v___f_736_; lean_object* v___x_737_; uint8_t v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
v_a_727_ = lean_ctor_get(v_x_716_, 0);
lean_inc(v_a_727_);
lean_dec_ref_known(v_x_716_, 1);
v___x_728_ = l_Int_toNat(v_timeout_709_);
v___x_729_ = lean_nat_add(v_a_727_, v___x_728_);
lean_dec(v___x_728_);
lean_dec(v_a_727_);
v___x_730_ = lean_box(0);
v___f_731_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__0));
v___f_732_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__1));
v___x_733_ = lean_box(v_a_710_);
v___x_734_ = lean_box_uint64(v_readSize_714_);
v___f_735_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_735_, 0, v___x_729_);
lean_closure_set(v___f_735_, 1, v___x_733_);
lean_closure_set(v___f_735_, 2, v_connectionContext_711_);
lean_closure_set(v___f_735_, 3, v_recvSelector_712_);
lean_closure_set(v___f_735_, 4, v_socket_713_);
lean_closure_set(v___f_735_, 5, v___x_734_);
lean_closure_set(v___f_735_, 6, v___f_732_);
lean_closure_set(v___f_735_, 7, v___x_730_);
v___f_736_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__8___boxed), 4, 1);
lean_closure_set(v___f_736_, 0, v___f_735_);
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = 0;
v___x_739_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_731_, v___f_736_, v___x_737_, v___x_730_, v___x_730_);
v___x_740_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_737_, v___x_738_, v___x_739_, v___f_715_);
return v___x_740_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___boxed(lean_object* v_timeout_741_, lean_object* v_a_742_, lean_object* v_connectionContext_743_, lean_object* v_recvSelector_744_, lean_object* v_socket_745_, lean_object* v_readSize_746_, lean_object* v___f_747_, lean_object* v_x_748_, lean_object* v___y_749_){
_start:
{
uint8_t v_a_2570__boxed_750_; uint64_t v_readSize_boxed_751_; lean_object* v_res_752_; 
v_a_2570__boxed_750_ = lean_unbox(v_a_742_);
v_readSize_boxed_751_ = lean_unbox_uint64(v_readSize_746_);
lean_dec_ref(v_readSize_746_);
v_res_752_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9(v_timeout_741_, v_a_2570__boxed_750_, v_connectionContext_743_, v_recvSelector_744_, v_socket_745_, v_readSize_boxed_751_, v___f_747_, v_x_748_);
lean_dec(v_timeout_741_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10(lean_object* v_timeout_753_, lean_object* v_connectionContext_754_, lean_object* v_recvSelector_755_, lean_object* v_socket_756_, uint64_t v_readSize_757_, lean_object* v___f_758_, lean_object* v_x_759_){
_start:
{
if (lean_obj_tag(v_x_759_) == 0)
{
lean_object* v_a_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_769_; 
lean_dec_ref(v___f_758_);
lean_dec(v_socket_756_);
lean_dec_ref(v_recvSelector_755_);
lean_dec_ref(v_connectionContext_754_);
lean_dec(v_timeout_753_);
v_a_761_ = lean_ctor_get(v_x_759_, 0);
v_isSharedCheck_769_ = !lean_is_exclusive(v_x_759_);
if (v_isSharedCheck_769_ == 0)
{
v___x_763_ = v_x_759_;
v_isShared_764_ = v_isSharedCheck_769_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_a_761_);
lean_dec(v_x_759_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_769_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_766_; 
if (v_isShared_764_ == 0)
{
v___x_766_ = v___x_763_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_a_761_);
v___x_766_ = v_reuseFailAlloc_768_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
lean_object* v___x_767_; 
v___x_767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_767_, 0, v___x_766_);
return v___x_767_;
}
}
}
else
{
lean_object* v_a_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_786_; 
v_a_770_ = lean_ctor_get(v_x_759_, 0);
v_isSharedCheck_786_ = !lean_is_exclusive(v_x_759_);
if (v_isSharedCheck_786_ == 0)
{
v___x_772_ = v_x_759_;
v_isShared_773_ = v_isSharedCheck_786_;
goto v_resetjp_771_;
}
else
{
lean_inc(v_a_770_);
lean_dec(v_x_759_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_786_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
uint8_t v___x_774_; 
v___x_774_ = lean_unbox(v_a_770_);
if (v___x_774_ == 0)
{
lean_object* v___x_775_; 
lean_del_object(v___x_772_);
lean_dec(v_a_770_);
lean_dec_ref(v___f_758_);
lean_dec(v_socket_756_);
lean_dec_ref(v_recvSelector_755_);
lean_dec_ref(v_connectionContext_754_);
lean_dec(v_timeout_753_);
v___x_775_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_775_;
}
else
{
lean_object* v___x_776_; lean_object* v___f_777_; lean_object* v___x_778_; uint8_t v___x_779_; lean_object* v___x_780_; lean_object* v___x_782_; 
v___x_776_ = lean_box_uint64(v_readSize_757_);
v___f_777_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___boxed), 9, 7);
lean_closure_set(v___f_777_, 0, v_timeout_753_);
lean_closure_set(v___f_777_, 1, v_a_770_);
lean_closure_set(v___f_777_, 2, v_connectionContext_754_);
lean_closure_set(v___f_777_, 3, v_recvSelector_755_);
lean_closure_set(v___f_777_, 4, v_socket_756_);
lean_closure_set(v___f_777_, 5, v___x_776_);
lean_closure_set(v___f_777_, 6, v___f_758_);
v___x_778_ = lean_unsigned_to_nat(0u);
v___x_779_ = 0;
v___x_780_ = lean_io_mono_ms_now();
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 0, v___x_780_);
v___x_782_ = v___x_772_;
goto v_reusejp_781_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v___x_780_);
v___x_782_ = v_reuseFailAlloc_785_;
goto v_reusejp_781_;
}
v_reusejp_781_:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
v___x_784_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_778_, v___x_779_, v___x_783_, v___f_777_);
return v___x_784_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10___boxed(lean_object* v_timeout_787_, lean_object* v_connectionContext_788_, lean_object* v_recvSelector_789_, lean_object* v_socket_790_, lean_object* v_readSize_791_, lean_object* v___f_792_, lean_object* v_x_793_, lean_object* v___y_794_){
_start:
{
uint64_t v_readSize_boxed_795_; lean_object* v_res_796_; 
v_readSize_boxed_795_ = lean_unbox_uint64(v_readSize_791_);
lean_dec_ref(v_readSize_791_);
v_res_796_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10(v_timeout_787_, v_connectionContext_788_, v_recvSelector_789_, v_socket_790_, v_readSize_boxed_795_, v___f_792_, v_x_793_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11(lean_object* v_x_802_){
_start:
{
if (lean_obj_tag(v_x_802_) == 0)
{
lean_object* v___x_804_; 
lean_dec_ref_known(v_x_802_, 1);
v___x_804_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1));
return v___x_804_;
}
else
{
lean_object* v___x_805_; 
v___x_805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_805_, 0, v_x_802_);
return v___x_805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___boxed(lean_object* v_x_806_, lean_object* v___y_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11(v_x_806_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg(lean_object* v_inst_811_, lean_object* v_socket_812_, lean_object* v_timeout_813_, uint64_t v_readSize_814_, lean_object* v_connectionContext_815_){
_start:
{
lean_object* v_recvSelector_817_; lean_object* v_shutdown_818_; lean_object* v___f_819_; lean_object* v___x_820_; lean_object* v___f_821_; lean_object* v___f_822_; lean_object* v___x_823_; uint8_t v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v_recvSelector_817_ = lean_ctor_get(v_inst_811_, 2);
lean_inc_ref(v_recvSelector_817_);
v_shutdown_818_ = lean_ctor_get(v_inst_811_, 4);
lean_inc_ref(v_shutdown_818_);
lean_dec_ref(v_inst_811_);
v___f_819_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__0));
v___x_820_ = lean_box_uint64(v_readSize_814_);
lean_inc(v_socket_812_);
v___f_821_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__10___boxed), 8, 6);
lean_closure_set(v___f_821_, 0, v_timeout_813_);
lean_closure_set(v___f_821_, 1, v_connectionContext_815_);
lean_closure_set(v___f_821_, 2, v_recvSelector_817_);
lean_closure_set(v___f_821_, 3, v_socket_812_);
lean_closure_set(v___f_821_, 4, v___x_820_);
lean_closure_set(v___f_821_, 5, v___f_819_);
v___f_822_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___closed__1));
v___x_823_ = lean_unsigned_to_nat(0u);
v___x_824_ = 0;
v___x_825_ = lean_apply_2(v_shutdown_818_, v_socket_812_, lean_box(0));
v___x_826_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_823_, v___x_824_, v___x_825_, v___f_822_);
v___x_827_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_823_, v___x_824_, v___x_826_, v___f_821_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___boxed(lean_object* v_inst_828_, lean_object* v_socket_829_, lean_object* v_timeout_830_, lean_object* v_readSize_831_, lean_object* v_connectionContext_832_, lean_object* v_a_833_){
_start:
{
uint64_t v_readSize_boxed_834_; lean_object* v_res_835_; 
v_readSize_boxed_834_ = lean_unbox_uint64(v_readSize_831_);
lean_dec_ref(v_readSize_831_);
v_res_835_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg(v_inst_828_, v_socket_829_, v_timeout_830_, v_readSize_boxed_834_, v_connectionContext_832_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger(lean_object* v_00_u03b1_836_, lean_object* v_inst_837_, lean_object* v_socket_838_, lean_object* v_timeout_839_, uint64_t v_readSize_840_, lean_object* v_connectionContext_841_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg(v_inst_837_, v_socket_838_, v_timeout_839_, v_readSize_840_, v_connectionContext_841_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___boxed(lean_object* v_00_u03b1_844_, lean_object* v_inst_845_, lean_object* v_socket_846_, lean_object* v_timeout_847_, lean_object* v_readSize_848_, lean_object* v_connectionContext_849_, lean_object* v_a_850_){
_start:
{
uint64_t v_readSize_boxed_851_; lean_object* v_res_852_; 
v_readSize_boxed_851_ = lean_unbox_uint64(v_readSize_848_);
lean_dec_ref(v_readSize_848_);
v_res_852_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger(v_00_u03b1_844_, v_inst_845_, v_socket_846_, v_timeout_847_, v_readSize_boxed_851_, v_connectionContext_849_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0(uint8_t v_a_853_, lean_object* v_live_854_, lean_object* v_____r_855_){
_start:
{
lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_857_ = lean_box(v_a_853_);
v___x_858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_858_, 0, v___x_857_);
v___x_859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_859_, 0, v_live_854_);
lean_ctor_set(v___x_859_, 1, v___x_858_);
v___x_860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_860_, 0, v___x_859_);
v___x_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_861_, 0, v___x_860_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0___boxed(lean_object* v_a_862_, lean_object* v_live_863_, lean_object* v_____r_864_, lean_object* v___y_865_){
_start:
{
uint8_t v_a_366__boxed_866_; lean_object* v_res_867_; 
v_a_366__boxed_866_ = lean_unbox(v_a_862_);
v_res_867_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0(v_a_366__boxed_866_, v_live_863_, v_____r_864_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1(lean_object* v___f_868_, lean_object* v_x_869_){
_start:
{
if (lean_obj_tag(v_x_869_) == 0)
{
lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_879_; 
lean_dec_ref(v___f_868_);
v_a_871_ = lean_ctor_get(v_x_869_, 0);
v_isSharedCheck_879_ = !lean_is_exclusive(v_x_869_);
if (v_isSharedCheck_879_ == 0)
{
v___x_873_ = v_x_869_;
v_isShared_874_ = v_isSharedCheck_879_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_dec(v_x_869_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_879_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_876_; 
if (v_isShared_874_ == 0)
{
v___x_876_ = v___x_873_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_a_871_);
v___x_876_ = v_reuseFailAlloc_878_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
lean_object* v___x_877_; 
v___x_877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_877_, 0, v___x_876_);
return v___x_877_;
}
}
}
else
{
lean_object* v_a_880_; lean_object* v___x_881_; 
v_a_880_ = lean_ctor_get(v_x_869_, 0);
lean_inc(v_a_880_);
lean_dec_ref_known(v_x_869_, 1);
v___x_881_ = lean_apply_2(v___f_868_, v_a_880_, lean_box(0));
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed(lean_object* v___f_882_, lean_object* v_x_883_, lean_object* v___y_884_){
_start:
{
lean_object* v_res_885_; 
v_res_885_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1(v___f_882_, v_x_883_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2(lean_object* v_live_886_, lean_object* v_env_887_, lean_object* v_inst_888_, lean_object* v_x_889_){
_start:
{
if (lean_obj_tag(v_x_889_) == 0)
{
lean_object* v_a_891_; lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_899_; 
lean_dec_ref(v_inst_888_);
lean_dec_ref(v_env_887_);
lean_dec_ref(v_live_886_);
v_a_891_ = lean_ctor_get(v_x_889_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v_x_889_);
if (v_isSharedCheck_899_ == 0)
{
v___x_893_ = v_x_889_;
v_isShared_894_ = v_isSharedCheck_899_;
goto v_resetjp_892_;
}
else
{
lean_inc(v_a_891_);
lean_dec(v_x_889_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_899_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
lean_object* v___x_896_; 
if (v_isShared_894_ == 0)
{
v___x_896_ = v___x_893_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_891_);
v___x_896_ = v_reuseFailAlloc_898_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
lean_object* v___x_897_; 
v___x_897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_897_, 0, v___x_896_);
return v___x_897_;
}
}
}
else
{
lean_object* v_a_900_; uint8_t v___x_901_; 
v_a_900_ = lean_ctor_get(v_x_889_, 0);
lean_inc(v_a_900_);
lean_dec_ref_known(v_x_889_, 1);
v___x_901_ = lean_unbox(v_a_900_);
if (v___x_901_ == 0)
{
lean_object* v_handler_902_; lean_object* v_outbox_903_; lean_object* v___f_904_; lean_object* v___f_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; lean_object* v___x_909_; 
v_handler_902_ = lean_ctor_get(v_env_887_, 0);
lean_inc(v_handler_902_);
v_outbox_903_ = lean_ctor_get(v_env_887_, 4);
lean_inc_ref(v_outbox_903_);
lean_dec_ref(v_env_887_);
lean_inc(v_a_900_);
v___f_904_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_904_, 0, v_a_900_);
lean_closure_set(v___f_904_, 1, v_live_886_);
v___f_905_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_905_, 0, v___f_904_);
v___x_906_ = lean_unsigned_to_nat(0u);
v___x_907_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportWriteFailure___redArg(v_inst_888_, v_handler_902_, v_outbox_903_);
lean_dec_ref(v_outbox_903_);
v___x_908_ = lean_unbox(v_a_900_);
lean_dec(v_a_900_);
v___x_909_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_906_, v___x_908_, v___x_907_, v___f_905_);
return v___x_909_;
}
else
{
lean_object* v___x_910_; uint8_t v___x_911_; lean_object* v___x_912_; 
lean_dec_ref(v_inst_888_);
lean_dec_ref(v_env_887_);
v___x_910_ = lean_box(0);
v___x_911_ = lean_unbox(v_a_900_);
lean_dec(v_a_900_);
v___x_912_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__0(v___x_911_, v_live_886_, v___x_910_);
return v___x_912_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2___boxed(lean_object* v_live_913_, lean_object* v_env_914_, lean_object* v_inst_915_, lean_object* v_x_916_, lean_object* v___y_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2(v_live_913_, v_env_914_, v_inst_915_, v_x_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(lean_object* v_inst_919_, lean_object* v_env_920_, lean_object* v_live_921_, lean_object* v_write_922_){
_start:
{
lean_object* v___f_924_; lean_object* v___x_925_; uint8_t v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___f_924_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_924_, 0, v_live_921_);
lean_closure_set(v___f_924_, 1, v_env_920_);
lean_closure_set(v___f_924_, 2, v_inst_919_);
v___x_925_ = lean_unsigned_to_nat(0u);
v___x_926_ = 0;
v___x_927_ = lean_apply_1(v_write_922_, lean_box(0));
v___x_928_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_925_, v___x_926_, v___x_927_, v___f_924_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___boxed(lean_object* v_inst_929_, lean_object* v_env_930_, lean_object* v_live_931_, lean_object* v_write_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(v_inst_929_, v_env_930_, v_live_931_, v_write_932_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written(lean_object* v_00_u03b1_935_, lean_object* v_00_u03c3_936_, lean_object* v_inst_937_, lean_object* v_env_938_, lean_object* v_live_939_, lean_object* v_write_940_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(v_inst_937_, v_env_938_, v_live_939_, v_write_940_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___boxed(lean_object* v_00_u03b1_943_, lean_object* v_00_u03c3_944_, lean_object* v_inst_945_, lean_object* v_env_946_, lean_object* v_live_947_, lean_object* v_write_948_, lean_object* v_a_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written(v_00_u03b1_943_, v_00_u03c3_944_, v_inst_945_, v_env_946_, v_live_947_, v_write_948_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0(lean_object* v_x_951_){
_start:
{
if (lean_obj_tag(v_x_951_) == 0)
{
lean_object* v___x_953_; 
v___x_953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_953_, 0, v_x_951_);
return v___x_953_;
}
else
{
lean_object* v_a_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_968_; 
v_a_954_ = lean_ctor_get(v_x_951_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v_x_951_);
if (v_isSharedCheck_968_ == 0)
{
v___x_956_ = v_x_951_;
v_isShared_957_ = v_isSharedCheck_968_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_a_954_);
lean_dec(v_x_951_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_968_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
uint8_t v___y_959_; uint8_t v___x_965_; 
v___x_965_ = lean_unbox(v_a_954_);
lean_dec(v_a_954_);
if (v___x_965_ == 0)
{
uint8_t v___x_966_; 
v___x_966_ = 1;
v___y_959_ = v___x_966_;
goto v___jp_958_;
}
else
{
uint8_t v___x_967_; 
v___x_967_ = 0;
v___y_959_ = v___x_967_;
goto v___jp_958_;
}
v___jp_958_:
{
lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_960_ = lean_box(v___y_959_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 0, v___x_960_);
v___x_962_ = v___x_956_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v___x_960_);
v___x_962_ = v_reuseFailAlloc_964_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_963_; 
v___x_963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_963_, 0, v___x_962_);
return v___x_963_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0___boxed(lean_object* v_x_969_, lean_object* v___y_970_){
_start:
{
lean_object* v_res_971_; 
v_res_971_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__0(v_x_969_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1(lean_object* v_outbox_972_, lean_object* v___f_973_, lean_object* v_____r_974_){
_start:
{
lean_object* v___x_976_; uint8_t v___x_977_; uint8_t v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_976_ = lean_unsigned_to_nat(0u);
v___x_977_ = 0;
v___x_978_ = l_Std_Http_Internal_Outbox_failed___redArg(v_outbox_972_);
v___x_979_ = lean_box(v___x_978_);
v___x_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
v___x_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
v___x_982_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_976_, v___x_977_, v___x_981_, v___f_973_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1___boxed(lean_object* v_outbox_983_, lean_object* v___f_984_, lean_object* v_____r_985_, lean_object* v___y_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1(v_outbox_983_, v___f_984_, v_____r_985_);
lean_dec_ref(v_outbox_983_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__2(lean_object* v_x_988_){
_start:
{
if (lean_obj_tag(v_x_988_) == 0)
{
lean_object* v_a_989_; lean_object* v___x_990_; 
v_a_989_ = lean_ctor_get(v_x_988_, 0);
lean_inc(v_a_989_);
lean_dec_ref_known(v_x_988_, 1);
v___x_990_ = lean_task_pure(v_a_989_);
return v___x_990_;
}
else
{
lean_object* v_a_991_; 
v_a_991_ = lean_ctor_get(v_x_988_, 0);
lean_inc_ref(v_a_991_);
lean_dec_ref_known(v_x_988_, 1);
return v_a_991_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3(lean_object* v_a_992_, lean_object* v_requestStream_993_, lean_object* v_response_994_, lean_object* v_responseBody_995_, lean_object* v_continueAnswer_996_, lean_object* v_x_997_){
_start:
{
if (lean_obj_tag(v_x_997_) == 0)
{
lean_object* v_a_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1007_; 
lean_dec(v_continueAnswer_996_);
lean_dec(v_responseBody_995_);
lean_dec_ref(v_response_994_);
lean_dec_ref(v_requestStream_993_);
lean_dec_ref(v_a_992_);
v_a_999_ = lean_ctor_get(v_x_997_, 0);
v_isSharedCheck_1007_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1007_ == 0)
{
v___x_1001_ = v_x_997_;
v_isShared_1002_ = v_isSharedCheck_1007_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_a_999_);
lean_dec(v_x_997_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1007_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1004_; 
if (v_isShared_1002_ == 0)
{
v___x_1004_ = v___x_1001_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v_a_999_);
v___x_1004_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1005_; 
v___x_1005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
}
else
{
lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1019_; 
v_isSharedCheck_1019_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1019_ == 0)
{
lean_object* v_unused_1020_; 
v_unused_1020_ = lean_ctor_get(v_x_997_, 0);
lean_dec(v_unused_1020_);
v___x_1009_ = v_x_997_;
v_isShared_1010_ = v_isSharedCheck_1019_;
goto v_resetjp_1008_;
}
else
{
lean_dec(v_x_997_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1019_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1016_; 
v___x_1011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1011_, 0, v_a_992_);
v___x_1012_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1012_, 0, v_requestStream_993_);
lean_ctor_set(v___x_1012_, 1, v_response_994_);
lean_ctor_set(v___x_1012_, 2, v_responseBody_995_);
lean_ctor_set(v___x_1012_, 3, v___x_1011_);
lean_ctor_set(v___x_1012_, 4, v_continueAnswer_996_);
v___x_1013_ = lean_box(0);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1012_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v___x_1014_);
v___x_1016_ = v___x_1009_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1014_);
v___x_1016_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1016_);
return v___x_1017_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3___boxed(lean_object* v_a_1021_, lean_object* v_requestStream_1022_, lean_object* v_response_1023_, lean_object* v_responseBody_1024_, lean_object* v_continueAnswer_1025_, lean_object* v_x_1026_, lean_object* v___y_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3(v_a_1021_, v_requestStream_1022_, v_response_1023_, v_responseBody_1024_, v_continueAnswer_1025_, v_x_1026_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4(lean_object* v_requestStream_1029_, lean_object* v_response_1030_, lean_object* v_responseBody_1031_, lean_object* v_continueAnswer_1032_, lean_object* v_toFunctor_1033_, lean_object* v___x_1034_, lean_object* v_x_1035_){
_start:
{
if (lean_obj_tag(v_x_1035_) == 0)
{
lean_object* v_a_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1045_; 
lean_dec(v___x_1034_);
lean_dec_ref(v_toFunctor_1033_);
lean_dec(v_continueAnswer_1032_);
lean_dec(v_responseBody_1031_);
lean_dec_ref(v_response_1030_);
lean_dec_ref(v_requestStream_1029_);
v_a_1037_ = lean_ctor_get(v_x_1035_, 0);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_x_1035_);
if (v_isSharedCheck_1045_ == 0)
{
v___x_1039_ = v_x_1035_;
v_isShared_1040_ = v_isSharedCheck_1045_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_a_1037_);
lean_dec(v_x_1035_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1045_;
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
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v_a_1037_);
v___x_1042_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
lean_object* v___x_1043_; 
v___x_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1042_);
return v___x_1043_;
}
}
}
else
{
lean_object* v_a_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1061_; 
v_a_1046_ = lean_ctor_get(v_x_1035_, 0);
v_isSharedCheck_1061_ = !lean_is_exclusive(v_x_1035_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_1048_ = v_x_1035_;
v_isShared_1049_ = v_isSharedCheck_1061_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_a_1046_);
lean_dec(v_x_1035_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1061_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v___f_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; uint8_t v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1057_; 
lean_inc_ref(v_response_1030_);
lean_inc(v_a_1046_);
v___f_1050_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__3___boxed), 7, 5);
lean_closure_set(v___f_1050_, 0, v_a_1046_);
lean_closure_set(v___f_1050_, 1, v_requestStream_1029_);
lean_closure_set(v___f_1050_, 2, v_response_1030_);
lean_closure_set(v___f_1050_, 3, v_responseBody_1031_);
lean_closure_set(v___f_1050_, 4, v_continueAnswer_1032_);
v___x_1051_ = lean_alloc_closure((void*)(l_Functor_discard), 4, 3);
lean_closure_set(v___x_1051_, 0, lean_box(0));
lean_closure_set(v___x_1051_, 1, lean_box(0));
lean_closure_set(v___x_1051_, 2, v_toFunctor_1033_);
v___x_1052_ = lean_alloc_closure((void*)(l_Std_Channel_send___boxed), 4, 2);
lean_closure_set(v___x_1052_, 0, lean_box(0));
lean_closure_set(v___x_1052_, 1, v_response_1030_);
v___x_1053_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_1053_, 0, lean_box(0));
lean_closure_set(v___x_1053_, 1, lean_box(0));
lean_closure_set(v___x_1053_, 2, lean_box(0));
lean_closure_set(v___x_1053_, 3, v___x_1051_);
lean_closure_set(v___x_1053_, 4, v___x_1052_);
v___x_1054_ = 0;
lean_inc(v___x_1034_);
v___x_1055_ = l_BaseIO_chainTask___redArg(v_a_1046_, v___x_1053_, v___x_1034_, v___x_1054_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1055_);
v___x_1057_ = v___x_1048_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v___x_1055_);
v___x_1057_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1057_);
v___x_1059_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1034_, v___x_1054_, v___x_1058_, v___f_1050_);
return v___x_1059_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4___boxed(lean_object* v_requestStream_1062_, lean_object* v_response_1063_, lean_object* v_responseBody_1064_, lean_object* v_continueAnswer_1065_, lean_object* v_toFunctor_1066_, lean_object* v___x_1067_, lean_object* v_x_1068_, lean_object* v___y_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4(v_requestStream_1062_, v_response_1063_, v_responseBody_1064_, v_continueAnswer_1065_, v_toFunctor_1066_, v___x_1067_, v_x_1068_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__5(lean_object* v_x_1071_){
_start:
{
if (lean_obj_tag(v_x_1071_) == 0)
{
lean_object* v_a_1072_; lean_object* v___x_1073_; 
v_a_1072_ = lean_ctor_get(v_x_1071_, 0);
lean_inc(v_a_1072_);
lean_dec_ref_known(v_x_1071_, 1);
v___x_1073_ = lean_task_pure(v_a_1072_);
return v___x_1073_;
}
else
{
lean_object* v_a_1074_; 
v_a_1074_ = lean_ctor_get(v_x_1071_, 0);
lean_inc_ref(v_a_1074_);
lean_dec_ref_known(v_x_1071_, 1);
return v_a_1074_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6(lean_object* v_a_1075_, lean_object* v_x_1076_){
_start:
{
if (lean_obj_tag(v_x_1076_) == 0)
{
uint8_t v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
lean_dec_ref_known(v_x_1076_, 1);
v___x_1078_ = 0;
v___x_1079_ = lean_box(0);
v___x_1080_ = lean_box(v___x_1078_);
v___x_1081_ = l_Std_Channel_send___redArg(v_a_1075_, v___x_1080_);
lean_dec_ref(v___x_1081_);
return v___x_1079_;
}
else
{
lean_object* v_a_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v_a_1082_ = lean_ctor_get(v_x_1076_, 0);
lean_inc(v_a_1082_);
lean_dec_ref_known(v_x_1076_, 1);
v___x_1083_ = lean_box(0);
v___x_1084_ = l_Std_Channel_send___redArg(v_a_1075_, v_a_1082_);
lean_dec_ref(v___x_1084_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6___boxed(lean_object* v_a_1085_, lean_object* v_x_1086_, lean_object* v___y_1087_){
_start:
{
lean_object* v_res_1088_; 
v_res_1088_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6(v_a_1085_, v_x_1086_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7(lean_object* v_live_1089_, lean_object* v_a_1090_, lean_object* v_x_1091_){
_start:
{
if (lean_obj_tag(v_x_1091_) == 0)
{
lean_object* v_a_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1101_; 
lean_dec_ref(v_a_1090_);
lean_dec_ref(v_live_1089_);
v_a_1093_ = lean_ctor_get(v_x_1091_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_x_1091_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1095_ = v_x_1091_;
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_a_1093_);
lean_dec(v_x_1091_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1098_; 
if (v_isShared_1096_ == 0)
{
v___x_1098_ = v___x_1095_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1093_);
v___x_1098_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
lean_object* v___x_1099_; 
v___x_1099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
return v___x_1099_;
}
}
}
else
{
lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1124_; 
v_isSharedCheck_1124_ = !lean_is_exclusive(v_x_1091_);
if (v_isSharedCheck_1124_ == 0)
{
lean_object* v_unused_1125_; 
v_unused_1125_ = lean_ctor_get(v_x_1091_, 0);
lean_dec(v_unused_1125_);
v___x_1103_ = v_x_1091_;
v_isShared_1104_ = v_isSharedCheck_1124_;
goto v_resetjp_1102_;
}
else
{
lean_dec(v_x_1091_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1124_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v_requestStream_1105_; lean_object* v_response_1106_; lean_object* v_responseBody_1107_; lean_object* v_handlerTask_1108_; lean_object* v___x_1110_; uint8_t v_isShared_1111_; uint8_t v_isSharedCheck_1122_; 
v_requestStream_1105_ = lean_ctor_get(v_live_1089_, 0);
v_response_1106_ = lean_ctor_get(v_live_1089_, 1);
v_responseBody_1107_ = lean_ctor_get(v_live_1089_, 2);
v_handlerTask_1108_ = lean_ctor_get(v_live_1089_, 3);
v_isSharedCheck_1122_ = !lean_is_exclusive(v_live_1089_);
if (v_isSharedCheck_1122_ == 0)
{
lean_object* v_unused_1123_; 
v_unused_1123_ = lean_ctor_get(v_live_1089_, 4);
lean_dec(v_unused_1123_);
v___x_1110_ = v_live_1089_;
v_isShared_1111_ = v_isSharedCheck_1122_;
goto v_resetjp_1109_;
}
else
{
lean_inc(v_handlerTask_1108_);
lean_inc(v_responseBody_1107_);
lean_inc(v_response_1106_);
lean_inc(v_requestStream_1105_);
lean_dec(v_live_1089_);
v___x_1110_ = lean_box(0);
v_isShared_1111_ = v_isSharedCheck_1122_;
goto v_resetjp_1109_;
}
v_resetjp_1109_:
{
lean_object* v___x_1112_; lean_object* v___x_1114_; 
v___x_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1112_, 0, v_a_1090_);
if (v_isShared_1111_ == 0)
{
lean_ctor_set(v___x_1110_, 4, v___x_1112_);
v___x_1114_ = v___x_1110_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_requestStream_1105_);
lean_ctor_set(v_reuseFailAlloc_1121_, 1, v_response_1106_);
lean_ctor_set(v_reuseFailAlloc_1121_, 2, v_responseBody_1107_);
lean_ctor_set(v_reuseFailAlloc_1121_, 3, v_handlerTask_1108_);
lean_ctor_set(v_reuseFailAlloc_1121_, 4, v___x_1112_);
v___x_1114_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1118_; 
v___x_1115_ = lean_box(0);
v___x_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1116_, 0, v___x_1114_);
lean_ctor_set(v___x_1116_, 1, v___x_1115_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 0, v___x_1116_);
v___x_1118_ = v___x_1103_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v___x_1116_);
v___x_1118_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
lean_object* v___x_1119_; 
v___x_1119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1119_, 0, v___x_1118_);
return v___x_1119_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7___boxed(lean_object* v_live_1126_, lean_object* v_a_1127_, lean_object* v_x_1128_, lean_object* v___y_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7(v_live_1126_, v_a_1127_, v_x_1128_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8(lean_object* v___f_1131_, lean_object* v___x_1132_, lean_object* v___f_1133_, lean_object* v_x_1134_){
_start:
{
if (lean_obj_tag(v_x_1134_) == 0)
{
lean_object* v_a_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1144_; 
lean_dec_ref(v___f_1133_);
lean_dec(v___x_1132_);
lean_dec_ref(v___f_1131_);
v_a_1136_ = lean_ctor_get(v_x_1134_, 0);
v_isSharedCheck_1144_ = !lean_is_exclusive(v_x_1134_);
if (v_isSharedCheck_1144_ == 0)
{
v___x_1138_ = v_x_1134_;
v_isShared_1139_ = v_isSharedCheck_1144_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_a_1136_);
lean_dec(v_x_1134_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1144_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v___x_1141_; 
if (v_isShared_1139_ == 0)
{
v___x_1141_ = v___x_1138_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v_a_1136_);
v___x_1141_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1141_);
return v___x_1142_;
}
}
}
else
{
lean_object* v_a_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1156_; 
v_a_1145_ = lean_ctor_get(v_x_1134_, 0);
v_isSharedCheck_1156_ = !lean_is_exclusive(v_x_1134_);
if (v_isSharedCheck_1156_ == 0)
{
v___x_1147_ = v_x_1134_;
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_a_1145_);
lean_dec(v_x_1134_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
uint8_t v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1152_; 
v___x_1149_ = 0;
lean_inc(v___x_1132_);
v___x_1150_ = l_BaseIO_chainTask___redArg(v_a_1145_, v___f_1131_, v___x_1132_, v___x_1149_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 0, v___x_1150_);
v___x_1152_ = v___x_1147_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1150_);
v___x_1152_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1152_);
v___x_1154_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1132_, v___x_1149_, v___x_1153_, v___f_1133_);
return v___x_1154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8___boxed(lean_object* v___f_1157_, lean_object* v___x_1158_, lean_object* v___f_1159_, lean_object* v_x_1160_, lean_object* v___y_1161_){
_start:
{
lean_object* v_res_1162_; 
v_res_1162_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8(v___f_1157_, v___x_1158_, v___f_1159_, v_x_1160_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9(lean_object* v_inst_1163_, lean_object* v_env_1164_, lean_object* v_live_1165_, lean_object* v_head_1166_, lean_object* v___f_1167_, lean_object* v_x_1168_){
_start:
{
if (lean_obj_tag(v_x_1168_) == 0)
{
lean_object* v_a_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1178_; 
lean_dec_ref(v___f_1167_);
lean_dec_ref(v_head_1166_);
lean_dec_ref(v_live_1165_);
lean_dec_ref(v_env_1164_);
lean_dec_ref(v_inst_1163_);
v_a_1170_ = lean_ctor_get(v_x_1168_, 0);
v_isSharedCheck_1178_ = !lean_is_exclusive(v_x_1168_);
if (v_isSharedCheck_1178_ == 0)
{
v___x_1172_ = v_x_1168_;
v_isShared_1173_ = v_isSharedCheck_1178_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_a_1170_);
lean_dec(v_x_1168_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1178_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1175_; 
if (v_isShared_1173_ == 0)
{
v___x_1175_ = v___x_1172_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v_a_1170_);
v___x_1175_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
lean_object* v___x_1176_; 
v___x_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1175_);
return v___x_1176_;
}
}
}
else
{
lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1200_; 
v_a_1179_ = lean_ctor_get(v_x_1168_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_x_1168_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1181_ = v_x_1168_;
v_isShared_1182_ = v_isSharedCheck_1200_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v_x_1168_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1200_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v_onContinue_1183_; lean_object* v_handler_1184_; lean_object* v___f_1185_; lean_object* v___f_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___f_1189_; uint8_t v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1196_; 
v_onContinue_1183_ = lean_ctor_get(v_inst_1163_, 3);
lean_inc_ref(v_onContinue_1183_);
lean_dec_ref(v_inst_1163_);
v_handler_1184_ = lean_ctor_get(v_env_1164_, 0);
lean_inc(v_handler_1184_);
lean_dec_ref(v_env_1164_);
lean_inc(v_a_1179_);
v___f_1185_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_1185_, 0, v_a_1179_);
v___f_1186_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__7___boxed), 4, 2);
lean_closure_set(v___f_1186_, 0, v_live_1165_);
lean_closure_set(v___f_1186_, 1, v_a_1179_);
v___x_1187_ = lean_apply_2(v_onContinue_1183_, v_handler_1184_, v_head_1166_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___f_1189_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__8___boxed), 5, 3);
lean_closure_set(v___f_1189_, 0, v___f_1185_);
lean_closure_set(v___f_1189_, 1, v___x_1188_);
lean_closure_set(v___f_1189_, 2, v___f_1186_);
v___x_1190_ = 0;
v___x_1191_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1191_, 0, lean_box(0));
lean_closure_set(v___x_1191_, 1, v___x_1187_);
v___x_1192_ = lean_io_as_task(v___x_1191_, v___x_1188_);
v___x_1193_ = 1;
v___x_1194_ = lean_task_bind(v___x_1192_, v___f_1167_, v___x_1188_, v___x_1193_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1194_);
v___x_1196_ = v___x_1181_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
v___x_1198_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1188_, v___x_1190_, v___x_1197_, v___f_1189_);
return v___x_1198_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9___boxed(lean_object* v_inst_1201_, lean_object* v_env_1202_, lean_object* v_live_1203_, lean_object* v_head_1204_, lean_object* v___f_1205_, lean_object* v_x_1206_, lean_object* v___y_1207_){
_start:
{
lean_object* v_res_1208_; 
v_res_1208_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9(v_inst_1201_, v_env_1202_, v_live_1203_, v_head_1204_, v___f_1205_, v_x_1206_);
return v_res_1208_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10(lean_object* v_live_1209_, lean_object* v_x_1210_){
_start:
{
if (lean_obj_tag(v_x_1210_) == 0)
{
lean_object* v_a_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1220_; 
lean_dec_ref(v_live_1209_);
v_a_1212_ = lean_ctor_get(v_x_1210_, 0);
v_isSharedCheck_1220_ = !lean_is_exclusive(v_x_1210_);
if (v_isSharedCheck_1220_ == 0)
{
v___x_1214_ = v_x_1210_;
v_isShared_1215_ = v_isSharedCheck_1220_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_a_1212_);
lean_dec(v_x_1210_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1220_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
lean_object* v___x_1217_; 
if (v_isShared_1215_ == 0)
{
v___x_1217_ = v___x_1214_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v_a_1212_);
v___x_1217_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
lean_object* v___x_1218_; 
v___x_1218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1218_, 0, v___x_1217_);
return v___x_1218_;
}
}
}
else
{
lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1230_; 
v_isSharedCheck_1230_ = !lean_is_exclusive(v_x_1210_);
if (v_isSharedCheck_1230_ == 0)
{
lean_object* v_unused_1231_; 
v_unused_1231_ = lean_ctor_get(v_x_1210_, 0);
lean_dec(v_unused_1231_);
v___x_1222_ = v_x_1210_;
v_isShared_1223_ = v_isSharedCheck_1230_;
goto v_resetjp_1221_;
}
else
{
lean_dec(v_x_1210_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1230_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1227_; 
v___x_1224_ = lean_box(0);
v___x_1225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1225_, 0, v_live_1209_);
lean_ctor_set(v___x_1225_, 1, v___x_1224_);
if (v_isShared_1223_ == 0)
{
lean_ctor_set(v___x_1222_, 0, v___x_1225_);
v___x_1227_ = v___x_1222_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1225_);
v___x_1227_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
return v___x_1228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed(lean_object* v_live_1232_, lean_object* v_x_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10(v_live_1232_, v_x_1233_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11(lean_object* v___x_1236_, lean_object* v___y_1237_){
_start:
{
lean_object* v___x_1239_; lean_object* v_pendingProducer_1240_; lean_object* v_pendingConsumer_1241_; lean_object* v_interestWaiter_1242_; lean_object* v_closedWaiter_1243_; lean_object* v_ended_1244_; lean_object* v_pendingIncomplete_1245_; uint8_t v_closeAfterProducer_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1255_; 
v___x_1239_ = lean_st_ref_take(v___y_1237_);
v_pendingProducer_1240_ = lean_ctor_get(v___x_1239_, 0);
v_pendingConsumer_1241_ = lean_ctor_get(v___x_1239_, 1);
v_interestWaiter_1242_ = lean_ctor_get(v___x_1239_, 2);
v_closedWaiter_1243_ = lean_ctor_get(v___x_1239_, 3);
v_ended_1244_ = lean_ctor_get(v___x_1239_, 4);
v_pendingIncomplete_1245_ = lean_ctor_get(v___x_1239_, 6);
v_closeAfterProducer_1246_ = lean_ctor_get_uint8(v___x_1239_, sizeof(void*)*7);
v_isSharedCheck_1255_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1255_ == 0)
{
lean_object* v_unused_1256_; 
v_unused_1256_ = lean_ctor_get(v___x_1239_, 5);
lean_dec(v_unused_1256_);
v___x_1248_ = v___x_1239_;
v_isShared_1249_ = v_isSharedCheck_1255_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_pendingIncomplete_1245_);
lean_inc(v_ended_1244_);
lean_inc(v_closedWaiter_1243_);
lean_inc(v_interestWaiter_1242_);
lean_inc(v_pendingConsumer_1241_);
lean_inc(v_pendingProducer_1240_);
lean_dec(v___x_1239_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1255_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1251_; 
if (v_isShared_1249_ == 0)
{
lean_ctor_set(v___x_1248_, 5, v___x_1236_);
v___x_1251_ = v___x_1248_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v_pendingProducer_1240_);
lean_ctor_set(v_reuseFailAlloc_1254_, 1, v_pendingConsumer_1241_);
lean_ctor_set(v_reuseFailAlloc_1254_, 2, v_interestWaiter_1242_);
lean_ctor_set(v_reuseFailAlloc_1254_, 3, v_closedWaiter_1243_);
lean_ctor_set(v_reuseFailAlloc_1254_, 4, v_ended_1244_);
lean_ctor_set(v_reuseFailAlloc_1254_, 5, v___x_1236_);
lean_ctor_set(v_reuseFailAlloc_1254_, 6, v_pendingIncomplete_1245_);
lean_ctor_set_uint8(v_reuseFailAlloc_1254_, sizeof(void*)*7, v_closeAfterProducer_1246_);
v___x_1251_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; 
v___x_1252_ = lean_st_ref_put(v___y_1237_, v___x_1251_);
v___x_1253_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_1253_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11___boxed(lean_object* v___x_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v_res_1260_; 
v_res_1260_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11(v___x_1257_, v___y_1258_);
lean_dec(v___y_1258_);
return v_res_1260_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13(lean_object* v_env_1261_, lean_object* v_inst_1262_, lean_object* v_x_1263_){
_start:
{
if (lean_obj_tag(v_x_1263_) == 0)
{
lean_object* v_a_1265_; lean_object* v_handler_1266_; lean_object* v___x_1267_; 
v_a_1265_ = lean_ctor_get(v_x_1263_, 0);
lean_inc(v_a_1265_);
lean_dec_ref_known(v_x_1263_, 1);
v_handler_1266_ = lean_ctor_get(v_env_1261_, 0);
lean_inc(v_handler_1266_);
lean_dec_ref(v_env_1261_);
v___x_1267_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_1262_, v_handler_1266_, v_a_1265_);
return v___x_1267_;
}
else
{
lean_object* v___x_1268_; 
lean_dec_ref(v_inst_1262_);
lean_dec_ref(v_env_1261_);
v___x_1268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1268_, 0, v_x_1263_);
return v___x_1268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13___boxed(lean_object* v_env_1269_, lean_object* v_inst_1270_, lean_object* v_x_1271_, lean_object* v___y_1272_){
_start:
{
lean_object* v_res_1273_; 
v_res_1273_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13(v_env_1269_, v_inst_1270_, v_x_1271_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14(lean_object* v_live_1274_, lean_object* v_a_1275_, lean_object* v_x_1276_){
_start:
{
if (lean_obj_tag(v_x_1276_) == 0)
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1286_; 
lean_dec_ref(v_a_1275_);
lean_dec_ref(v_live_1274_);
v_a_1278_ = lean_ctor_get(v_x_1276_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v_x_1276_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1280_ = v_x_1276_;
v_isShared_1281_ = v_isSharedCheck_1286_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v_x_1276_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1286_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1283_; 
if (v_isShared_1281_ == 0)
{
v___x_1283_ = v___x_1280_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v_a_1278_);
v___x_1283_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
lean_object* v___x_1284_; 
v___x_1284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1283_);
return v___x_1284_;
}
}
}
else
{
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1309_; 
v_a_1287_ = lean_ctor_get(v_x_1276_, 0);
v_isSharedCheck_1309_ = !lean_is_exclusive(v_x_1276_);
if (v_isSharedCheck_1309_ == 0)
{
v___x_1289_ = v_x_1276_;
v_isShared_1290_ = v_isSharedCheck_1309_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v_x_1276_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1309_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_responseBody_1291_; lean_object* v_handlerTask_1292_; lean_object* v_continueAnswer_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1306_; 
v_responseBody_1291_ = lean_ctor_get(v_live_1274_, 2);
v_handlerTask_1292_ = lean_ctor_get(v_live_1274_, 3);
v_continueAnswer_1293_ = lean_ctor_get(v_live_1274_, 4);
v_isSharedCheck_1306_ = !lean_is_exclusive(v_live_1274_);
if (v_isSharedCheck_1306_ == 0)
{
lean_object* v_unused_1307_; lean_object* v_unused_1308_; 
v_unused_1307_ = lean_ctor_get(v_live_1274_, 1);
lean_dec(v_unused_1307_);
v_unused_1308_ = lean_ctor_get(v_live_1274_, 0);
lean_dec(v_unused_1308_);
v___x_1295_ = v_live_1274_;
v_isShared_1296_ = v_isSharedCheck_1306_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_continueAnswer_1293_);
lean_inc(v_handlerTask_1292_);
lean_inc(v_responseBody_1291_);
lean_dec(v_live_1274_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1306_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 1, v_a_1287_);
lean_ctor_set(v___x_1295_, 0, v_a_1275_);
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v_a_1275_);
lean_ctor_set(v_reuseFailAlloc_1305_, 1, v_a_1287_);
lean_ctor_set(v_reuseFailAlloc_1305_, 2, v_responseBody_1291_);
lean_ctor_set(v_reuseFailAlloc_1305_, 3, v_handlerTask_1292_);
lean_ctor_set(v_reuseFailAlloc_1305_, 4, v_continueAnswer_1293_);
v___x_1298_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1302_; 
v___x_1299_ = lean_box(0);
v___x_1300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1298_);
lean_ctor_set(v___x_1300_, 1, v___x_1299_);
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1300_);
v___x_1302_ = v___x_1289_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v___x_1300_);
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
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14___boxed(lean_object* v_live_1310_, lean_object* v_a_1311_, lean_object* v_x_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v_res_1314_; 
v_res_1314_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14(v_live_1310_, v_a_1311_, v_x_1312_);
return v_res_1314_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12(lean_object* v_live_1315_, lean_object* v_x_1316_){
_start:
{
if (lean_obj_tag(v_x_1316_) == 0)
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1326_; 
lean_dec_ref(v_live_1315_);
v_a_1318_ = lean_ctor_get(v_x_1316_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v_x_1316_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1320_ = v_x_1316_;
v_isShared_1321_ = v_isSharedCheck_1326_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v_x_1316_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1326_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1323_; 
if (v_isShared_1321_ == 0)
{
v___x_1323_ = v___x_1320_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_a_1318_);
v___x_1323_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
lean_object* v___x_1324_; 
v___x_1324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1323_);
return v___x_1324_;
}
}
}
else
{
lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1341_; 
v_a_1327_ = lean_ctor_get(v_x_1316_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v_x_1316_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1329_ = v_x_1316_;
v_isShared_1330_ = v_isSharedCheck_1341_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_dec(v_x_1316_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1341_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v___f_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; uint8_t v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1337_; 
v___f_1331_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__14___boxed), 4, 2);
lean_closure_set(v___f_1331_, 0, v_live_1315_);
lean_closure_set(v___f_1331_, 1, v_a_1327_);
v___x_1332_ = lean_box(0);
v___x_1333_ = lean_unsigned_to_nat(0u);
v___x_1334_ = 0;
v___x_1335_ = l_Std_CloseableChannel_new___redArg(v___x_1332_);
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 0, v___x_1335_);
v___x_1337_ = v___x_1329_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1335_);
v___x_1337_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1337_);
v___x_1339_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1333_, v___x_1334_, v___x_1338_, v___f_1331_);
return v___x_1339_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12___boxed(lean_object* v_live_1342_, lean_object* v_x_1343_, lean_object* v___y_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12(v_live_1342_, v_x_1343_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15(lean_object* v_requestStream_1346_, lean_object* v_response_1347_, lean_object* v_handlerTask_1348_, lean_object* v_continueAnswer_1349_, lean_object* v_____r_1350_){
_start:
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1352_ = lean_box(0);
v___x_1353_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1353_, 0, v_requestStream_1346_);
lean_ctor_set(v___x_1353_, 1, v_response_1347_);
lean_ctor_set(v___x_1353_, 2, v___x_1352_);
lean_ctor_set(v___x_1353_, 3, v_handlerTask_1348_);
lean_ctor_set(v___x_1353_, 4, v_continueAnswer_1349_);
v___x_1354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1354_, 0, v___x_1353_);
lean_ctor_set(v___x_1354_, 1, v___x_1352_);
v___x_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1355_, 0, v___x_1354_);
v___x_1356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1355_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15___boxed(lean_object* v_requestStream_1357_, lean_object* v_response_1358_, lean_object* v_handlerTask_1359_, lean_object* v_continueAnswer_1360_, lean_object* v_____r_1361_, lean_object* v___y_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15(v_requestStream_1357_, v_response_1358_, v_handlerTask_1359_, v_continueAnswer_1360_, v_____r_1361_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17(lean_object* v_close_1364_, lean_object* v_val_1365_, lean_object* v___f_1366_, lean_object* v___f_1367_, lean_object* v_x_1368_){
_start:
{
if (lean_obj_tag(v_x_1368_) == 0)
{
lean_object* v_a_1370_; lean_object* v___x_1372_; uint8_t v_isShared_1373_; uint8_t v_isSharedCheck_1378_; 
lean_dec_ref(v___f_1367_);
lean_dec_ref(v___f_1366_);
lean_dec(v_val_1365_);
lean_dec_ref(v_close_1364_);
v_a_1370_ = lean_ctor_get(v_x_1368_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_x_1368_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1372_ = v_x_1368_;
v_isShared_1373_ = v_isSharedCheck_1378_;
goto v_resetjp_1371_;
}
else
{
lean_inc(v_a_1370_);
lean_dec(v_x_1368_);
v___x_1372_ = lean_box(0);
v_isShared_1373_ = v_isSharedCheck_1378_;
goto v_resetjp_1371_;
}
v_resetjp_1371_:
{
lean_object* v___x_1375_; 
if (v_isShared_1373_ == 0)
{
v___x_1375_ = v___x_1372_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1370_);
v___x_1375_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_object* v___x_1376_; 
v___x_1376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1379_; uint8_t v___x_1380_; 
v_a_1379_ = lean_ctor_get(v_x_1368_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v_x_1368_, 1);
v___x_1380_ = lean_unbox(v_a_1379_);
if (v___x_1380_ == 0)
{
lean_object* v___x_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; lean_object* v___x_1384_; 
lean_dec_ref(v___f_1367_);
v___x_1381_ = lean_unsigned_to_nat(0u);
v___x_1382_ = lean_apply_2(v_close_1364_, v_val_1365_, lean_box(0));
v___x_1383_ = lean_unbox(v_a_1379_);
lean_dec(v_a_1379_);
v___x_1384_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1381_, v___x_1383_, v___x_1382_, v___f_1366_);
return v___x_1384_;
}
else
{
lean_object* v___x_1385_; lean_object* v___x_1386_; 
lean_dec(v_a_1379_);
lean_dec_ref(v___f_1366_);
lean_dec(v_val_1365_);
lean_dec_ref(v_close_1364_);
v___x_1385_ = lean_box(0);
v___x_1386_ = lean_apply_2(v___f_1367_, v___x_1385_, lean_box(0));
return v___x_1386_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17___boxed(lean_object* v_close_1387_, lean_object* v_val_1388_, lean_object* v___f_1389_, lean_object* v___f_1390_, lean_object* v_x_1391_, lean_object* v___y_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17(v_close_1387_, v_val_1388_, v___f_1389_, v___f_1390_, v_x_1391_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16(lean_object* v_live_1394_, lean_object* v_____r_1395_){
_start:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1397_ = lean_box(0);
v___x_1398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1398_, 0, v_live_1394_);
lean_ctor_set(v___x_1398_, 1, v___x_1397_);
v___x_1399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1399_, 0, v___x_1398_);
v___x_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16___boxed(lean_object* v_live_1401_, lean_object* v_____r_1402_, lean_object* v___y_1403_){
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16(v_live_1401_, v_____r_1402_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18(lean_object* v_inst_1405_, lean_object* v_____do__lift_1406_){
_start:
{
if (lean_obj_tag(v_____do__lift_1406_) == 1)
{
lean_object* v_a_1408_; lean_object* v_close_1409_; lean_object* v_body_1410_; lean_object* v___x_1411_; 
v_a_1408_ = lean_ctor_get(v_____do__lift_1406_, 0);
lean_inc(v_a_1408_);
lean_dec_ref_known(v_____do__lift_1406_, 1);
v_close_1409_ = lean_ctor_get(v_inst_1405_, 1);
lean_inc_ref(v_close_1409_);
lean_dec_ref(v_inst_1405_);
v_body_1410_ = lean_ctor_get(v_a_1408_, 1);
lean_inc(v_body_1410_);
lean_dec(v_a_1408_);
v___x_1411_ = lean_apply_2(v_close_1409_, v_body_1410_, lean_box(0));
return v___x_1411_;
}
else
{
lean_object* v___x_1412_; 
lean_dec_ref(v_____do__lift_1406_);
lean_dec_ref(v_inst_1405_);
v___x_1412_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
return v___x_1412_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18___boxed(lean_object* v_inst_1413_, lean_object* v_____do__lift_1414_, lean_object* v___y_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18(v_inst_1413_, v_____do__lift_1414_);
return v_res_1416_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3(void){
_start:
{
lean_object* v___x_1420_; 
v___x_1420_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_1420_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4(void){
_start:
{
lean_object* v___x_1421_; 
v___x_1421_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
return v___x_1421_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8(void){
_start:
{
lean_object* v___x_1427_; lean_object* v___f_1428_; lean_object* v___f_1429_; 
v___x_1427_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4);
v___f_1428_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__7));
v___f_1429_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1429_, 0, v___f_1428_);
lean_closure_set(v___f_1429_, 1, v___x_1427_);
return v___f_1429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg(lean_object* v_inst_1431_, lean_object* v_inst_1432_, lean_object* v_inst_1433_, lean_object* v_env_1434_, lean_object* v_live_1435_, lean_object* v_x_1436_){
_start:
{
lean_object* v___x_1438_; 
v___x_1438_ = l_instMonadBaseIO;
switch(lean_obj_tag(v_x_1436_))
{
case 0:
{
lean_object* v_data_1439_; lean_object* v_outbox_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
lean_dec_ref(v_inst_1433_);
v_data_1439_ = lean_ctor_get(v_x_1436_, 0);
lean_inc_ref(v_data_1439_);
lean_dec_ref_known(v_x_1436_, 1);
v_outbox_1440_ = lean_ctor_get(v_env_1434_, 4);
v___x_1441_ = lean_unsigned_to_nat(65536u);
lean_inc_ref(v_outbox_1440_);
v___x_1442_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_push___boxed), 6, 5);
lean_closure_set(v___x_1442_, 0, lean_box(0));
lean_closure_set(v___x_1442_, 1, v_inst_1431_);
lean_closure_set(v___x_1442_, 2, v_outbox_1440_);
lean_closure_set(v___x_1442_, 3, v_data_1439_);
lean_closure_set(v___x_1442_, 4, v___x_1441_);
v___x_1443_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(v_inst_1432_, v_env_1434_, v_live_1435_, v___x_1442_);
return v___x_1443_;
}
case 1:
{
lean_object* v_outbox_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_outbox_1444_ = lean_ctor_get(v_env_1434_, 4);
lean_inc_ref(v_outbox_1444_);
v___x_1445_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitWritten___boxed), 3, 2);
lean_closure_set(v___x_1445_, 0, lean_box(0));
lean_closure_set(v___x_1445_, 1, v_outbox_1444_);
v___x_1446_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(v_inst_1432_, v_env_1434_, v_live_1435_, v___x_1445_);
return v___x_1446_;
}
case 2:
{
lean_object* v_outbox_1447_; lean_object* v___f_1448_; lean_object* v___f_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_outbox_1447_ = lean_ctor_get(v_env_1434_, 4);
v___f_1448_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__0));
lean_inc_ref_n(v_outbox_1447_, 2);
v___f_1449_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1449_, 0, v_outbox_1447_);
lean_closure_set(v___f_1449_, 1, v___f_1448_);
v___x_1450_ = lean_alloc_closure((void*)(l_Std_Http_Internal_Outbox_awaitIdle___boxed), 3, 2);
lean_closure_set(v___x_1450_, 0, lean_box(0));
lean_closure_set(v___x_1450_, 1, v_outbox_1447_);
v___x_1451_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_bind___boxed), 6, 5);
lean_closure_set(v___x_1451_, 0, lean_box(0));
lean_closure_set(v___x_1451_, 1, lean_box(0));
lean_closure_set(v___x_1451_, 2, lean_box(0));
lean_closure_set(v___x_1451_, 3, v___x_1450_);
lean_closure_set(v___x_1451_, 4, v___f_1449_);
v___x_1452_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg(v_inst_1432_, v_env_1434_, v_live_1435_, v___x_1451_);
return v___x_1452_;
}
case 3:
{
lean_object* v_toApplicative_1453_; lean_object* v_toFunctor_1454_; lean_object* v_head_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1482_; 
v_toApplicative_1453_ = lean_ctor_get(v___x_1438_, 0);
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_toFunctor_1454_ = lean_ctor_get(v_toApplicative_1453_, 0);
v_head_1455_ = lean_ctor_get(v_x_1436_, 0);
v_isSharedCheck_1482_ = !lean_is_exclusive(v_x_1436_);
if (v_isSharedCheck_1482_ == 0)
{
v___x_1457_ = v_x_1436_;
v_isShared_1458_ = v_isSharedCheck_1482_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_head_1455_);
lean_dec(v_x_1436_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1482_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v_onRequest_1459_; lean_object* v_handler_1460_; lean_object* v_extensions_1461_; lean_object* v_connectionContext_1462_; lean_object* v_requestStream_1463_; lean_object* v_response_1464_; lean_object* v_responseBody_1465_; lean_object* v_continueAnswer_1466_; lean_object* v___f_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___f_1471_; uint8_t v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; uint8_t v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1478_; 
v_onRequest_1459_ = lean_ctor_get(v_inst_1432_, 1);
lean_inc_ref(v_onRequest_1459_);
lean_dec_ref(v_inst_1432_);
v_handler_1460_ = lean_ctor_get(v_env_1434_, 0);
lean_inc(v_handler_1460_);
v_extensions_1461_ = lean_ctor_get(v_env_1434_, 2);
lean_inc(v_extensions_1461_);
v_connectionContext_1462_ = lean_ctor_get(v_env_1434_, 6);
lean_inc_ref(v_connectionContext_1462_);
lean_dec_ref(v_env_1434_);
v_requestStream_1463_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref_n(v_requestStream_1463_, 2);
v_response_1464_ = lean_ctor_get(v_live_1435_, 1);
lean_inc_ref(v_response_1464_);
v_responseBody_1465_ = lean_ctor_get(v_live_1435_, 2);
lean_inc(v_responseBody_1465_);
v_continueAnswer_1466_ = lean_ctor_get(v_live_1435_, 4);
lean_inc(v_continueAnswer_1466_);
lean_dec_ref(v_live_1435_);
v___f_1467_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__1));
v___x_1468_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1468_, 0, v_head_1455_);
lean_ctor_set(v___x_1468_, 1, v_requestStream_1463_);
lean_ctor_set(v___x_1468_, 2, v_extensions_1461_);
v___x_1469_ = lean_apply_3(v_onRequest_1459_, v_handler_1460_, v___x_1468_, v_connectionContext_1462_);
v___x_1470_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_toFunctor_1454_);
v___f_1471_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__4___boxed), 8, 6);
lean_closure_set(v___f_1471_, 0, v_requestStream_1463_);
lean_closure_set(v___f_1471_, 1, v_response_1464_);
lean_closure_set(v___f_1471_, 2, v_responseBody_1465_);
lean_closure_set(v___f_1471_, 3, v_continueAnswer_1466_);
lean_closure_set(v___f_1471_, 4, v_toFunctor_1454_);
lean_closure_set(v___f_1471_, 5, v___x_1470_);
v___x_1472_ = 0;
v___x_1473_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1473_, 0, lean_box(0));
lean_closure_set(v___x_1473_, 1, v___x_1469_);
v___x_1474_ = lean_io_as_task(v___x_1473_, v___x_1470_);
v___x_1475_ = 1;
v___x_1476_ = lean_task_bind(v___x_1474_, v___f_1467_, v___x_1470_, v___x_1475_);
if (v_isShared_1458_ == 0)
{
lean_ctor_set_tag(v___x_1457_, 1);
lean_ctor_set(v___x_1457_, 0, v___x_1476_);
v___x_1478_ = v___x_1457_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1481_; 
v_reuseFailAlloc_1481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1481_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1481_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1478_);
v___x_1480_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1470_, v___x_1472_, v___x_1479_, v___f_1471_);
return v___x_1480_;
}
}
}
case 4:
{
lean_object* v_head_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1498_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_head_1483_ = lean_ctor_get(v_x_1436_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v_x_1436_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1485_ = v_x_1436_;
v_isShared_1486_ = v_isSharedCheck_1498_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_head_1483_);
lean_dec(v_x_1436_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1498_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___f_1487_; lean_object* v___f_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; uint8_t v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1494_; 
v___f_1487_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__2));
v___f_1488_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__9___boxed), 7, 5);
lean_closure_set(v___f_1488_, 0, v_inst_1432_);
lean_closure_set(v___f_1488_, 1, v_env_1434_);
lean_closure_set(v___f_1488_, 2, v_live_1435_);
lean_closure_set(v___f_1488_, 3, v_head_1483_);
lean_closure_set(v___f_1488_, 4, v___f_1487_);
v___x_1489_ = lean_box(0);
v___x_1490_ = lean_unsigned_to_nat(0u);
v___x_1491_ = 0;
v___x_1492_ = l_Std_CloseableChannel_new___redArg(v___x_1489_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set_tag(v___x_1485_, 1);
lean_ctor_set(v___x_1485_, 0, v___x_1492_);
v___x_1494_ = v___x_1485_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v___x_1492_);
v___x_1494_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
v___x_1495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1494_);
v___x_1496_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1490_, v___x_1491_, v___x_1495_, v___f_1488_);
return v___x_1496_;
}
}
}
case 5:
{
lean_object* v_size_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1517_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v_inst_1431_);
v_size_1499_ = lean_ctor_get(v_x_1436_, 0);
v_isSharedCheck_1517_ = !lean_is_exclusive(v_x_1436_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1501_ = v_x_1436_;
v_isShared_1502_ = v_isSharedCheck_1517_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_size_1499_);
lean_dec(v_x_1436_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1517_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v_requestStream_1503_; lean_object* v___f_1504_; lean_object* v___x_1506_; 
v_requestStream_1503_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref(v_requestStream_1503_);
v___f_1504_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed), 3, 1);
lean_closure_set(v___f_1504_, 0, v_live_1435_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set_tag(v___x_1501_, 1);
v___x_1506_ = v___x_1501_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_size_1499_);
v___x_1506_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
lean_object* v___f_1507_; lean_object* v___x_1508_; uint8_t v___x_1509_; lean_object* v___x_1510_; lean_object* v___f_1511_; lean_object* v___f_1512_; lean_object* v___x_5606__overap_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; 
v___f_1507_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__11___boxed), 3, 1);
lean_closure_set(v___f_1507_, 0, v___x_1506_);
v___x_1508_ = lean_unsigned_to_nat(0u);
v___x_1509_ = 0;
v___x_1510_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3);
v___f_1511_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8);
v___f_1512_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__9));
v___x_5606__overap_1513_ = l_Std_Mutex_atomically___redArg(v___x_1510_, v___f_1511_, v___f_1512_, v_requestStream_1503_, v___f_1507_);
v___x_1514_ = lean_apply_1(v___x_5606__overap_1513_, lean_box(0));
v___x_1515_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1508_, v___x_1509_, v___x_1514_, v___f_1504_);
return v___x_1515_;
}
}
}
case 6:
{
lean_object* v_chunk_1518_; uint8_t v_incomplete_1519_; uint8_t v_final_1520_; lean_object* v_requestStream_1521_; lean_object* v___f_1522_; lean_object* v___f_1523_; lean_object* v___x_1524_; uint8_t v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_chunk_1518_ = lean_ctor_get(v_x_1436_, 0);
lean_inc_ref(v_chunk_1518_);
v_incomplete_1519_ = lean_ctor_get_uint8(v_x_1436_, sizeof(void*)*1);
v_final_1520_ = lean_ctor_get_uint8(v_x_1436_, sizeof(void*)*1 + 1);
lean_dec_ref_known(v_x_1436_, 1);
v_requestStream_1521_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref(v_requestStream_1521_);
v___f_1522_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed), 3, 1);
lean_closure_set(v___f_1522_, 0, v_live_1435_);
v___f_1523_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__13___boxed), 4, 2);
lean_closure_set(v___f_1523_, 0, v_env_1434_);
lean_closure_set(v___f_1523_, 1, v_inst_1432_);
v___x_1524_ = lean_unsigned_to_nat(0u);
v___x_1525_ = 0;
v___x_1526_ = l_Std_Http_Body_Stream_offer(v_requestStream_1521_, v_chunk_1518_, v_incomplete_1519_, v_final_1520_);
v___x_1527_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1524_, v___x_1525_, v___x_1526_, v___f_1523_);
v___x_1528_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1524_, v___x_1525_, v___x_1527_, v___f_1522_);
return v___x_1528_;
}
case 7:
{
lean_object* v_reason_1529_; lean_object* v_requestStream_1530_; lean_object* v___f_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v_inst_1431_);
v_reason_1529_ = lean_ctor_get(v_x_1436_, 0);
lean_inc_ref(v_reason_1529_);
lean_dec_ref_known(v_x_1436_, 1);
v_requestStream_1530_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref(v_requestStream_1530_);
v___f_1531_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed), 3, 1);
lean_closure_set(v___f_1531_, 0, v_live_1435_);
v___x_1532_ = lean_unsigned_to_nat(0u);
v___x_1533_ = 0;
v___x_1534_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_endRequestStream(v_requestStream_1530_, v_reason_1529_);
v___x_1535_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1532_, v___x_1533_, v___x_1534_, v___f_1531_);
return v___x_1535_;
}
case 8:
{
lean_object* v___f_1536_; lean_object* v___x_1537_; uint8_t v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v_inst_1431_);
v___f_1536_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__12___boxed), 3, 1);
lean_closure_set(v___f_1536_, 0, v_live_1435_);
v___x_1537_ = lean_unsigned_to_nat(0u);
v___x_1538_ = 0;
v___x_1539_ = l_Std_Http_Body_mkStream();
v___x_1540_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1537_, v___x_1538_, v___x_1539_, v___f_1536_);
return v___x_1540_;
}
case 9:
{
lean_object* v_responseBody_1541_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v_inst_1431_);
v_responseBody_1541_ = lean_ctor_get(v_live_1435_, 2);
if (lean_obj_tag(v_responseBody_1541_) == 1)
{
lean_object* v_requestStream_1542_; lean_object* v_response_1543_; lean_object* v_handlerTask_1544_; lean_object* v_continueAnswer_1545_; lean_object* v_val_1546_; lean_object* v_close_1547_; lean_object* v_isClosed_1548_; lean_object* v___f_1549_; lean_object* v___f_1550_; lean_object* v___f_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
lean_inc_ref(v_responseBody_1541_);
v_requestStream_1542_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref(v_requestStream_1542_);
v_response_1543_ = lean_ctor_get(v_live_1435_, 1);
lean_inc_ref(v_response_1543_);
v_handlerTask_1544_ = lean_ctor_get(v_live_1435_, 3);
lean_inc(v_handlerTask_1544_);
v_continueAnswer_1545_ = lean_ctor_get(v_live_1435_, 4);
lean_inc(v_continueAnswer_1545_);
lean_dec_ref(v_live_1435_);
v_val_1546_ = lean_ctor_get(v_responseBody_1541_, 0);
lean_inc_n(v_val_1546_, 2);
lean_dec_ref_known(v_responseBody_1541_, 1);
v_close_1547_ = lean_ctor_get(v_inst_1433_, 1);
lean_inc_ref(v_close_1547_);
v_isClosed_1548_ = lean_ctor_get(v_inst_1433_, 2);
lean_inc_ref(v_isClosed_1548_);
lean_dec_ref(v_inst_1433_);
v___f_1549_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15___boxed), 6, 4);
lean_closure_set(v___f_1549_, 0, v_requestStream_1542_);
lean_closure_set(v___f_1549_, 1, v_response_1543_);
lean_closure_set(v___f_1549_, 2, v_handlerTask_1544_);
lean_closure_set(v___f_1549_, 3, v_continueAnswer_1545_);
lean_inc_ref(v___f_1549_);
v___f_1550_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1550_, 0, v___f_1549_);
v___f_1551_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__17___boxed), 6, 4);
lean_closure_set(v___f_1551_, 0, v_close_1547_);
lean_closure_set(v___f_1551_, 1, v_val_1546_);
lean_closure_set(v___f_1551_, 2, v___f_1550_);
lean_closure_set(v___f_1551_, 3, v___f_1549_);
v___x_1552_ = lean_unsigned_to_nat(0u);
v___x_1553_ = 0;
v___x_1554_ = lean_apply_2(v_isClosed_1548_, v_val_1546_, lean_box(0));
v___x_1555_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1552_, v___x_1553_, v___x_1554_, v___f_1551_);
return v___x_1555_;
}
else
{
lean_object* v_requestStream_1556_; lean_object* v_response_1557_; lean_object* v_handlerTask_1558_; lean_object* v_continueAnswer_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
lean_dec_ref(v_inst_1433_);
v_requestStream_1556_ = lean_ctor_get(v_live_1435_, 0);
lean_inc_ref(v_requestStream_1556_);
v_response_1557_ = lean_ctor_get(v_live_1435_, 1);
lean_inc_ref(v_response_1557_);
v_handlerTask_1558_ = lean_ctor_get(v_live_1435_, 3);
lean_inc(v_handlerTask_1558_);
v_continueAnswer_1559_ = lean_ctor_get(v_live_1435_, 4);
lean_inc(v_continueAnswer_1559_);
lean_dec_ref(v_live_1435_);
v___x_1560_ = lean_box(0);
v___x_1561_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__15(v_requestStream_1556_, v_response_1557_, v_handlerTask_1558_, v_continueAnswer_1559_, v___x_1560_);
return v___x_1561_;
}
}
case 10:
{
lean_object* v_handlerTask_1562_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v_inst_1431_);
v_handlerTask_1562_ = lean_ctor_get(v_live_1435_, 3);
if (lean_obj_tag(v_handlerTask_1562_) == 1)
{
lean_object* v_val_1563_; lean_object* v___f_1564_; lean_object* v___f_1565_; lean_object* v___f_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; uint8_t v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v_val_1563_ = lean_ctor_get(v_handlerTask_1562_, 0);
lean_inc(v_val_1563_);
v___f_1564_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16___boxed), 3, 1);
lean_closure_set(v___f_1564_, 0, v_live_1435_);
v___f_1565_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__18___boxed), 3, 1);
lean_closure_set(v___f_1565_, 0, v_inst_1433_);
v___f_1566_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1566_, 0, v___f_1564_);
v___x_1567_ = lean_alloc_closure((void*)(l_Std_Async_Async_ofTask___boxed), 3, 2);
lean_closure_set(v___x_1567_, 0, lean_box(0));
lean_closure_set(v___x_1567_, 1, v_val_1563_);
v___x_1568_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_bind___boxed), 6, 5);
lean_closure_set(v___x_1568_, 0, lean_box(0));
lean_closure_set(v___x_1568_, 1, lean_box(0));
lean_closure_set(v___x_1568_, 2, lean_box(0));
lean_closure_set(v___x_1568_, 3, v___x_1567_);
lean_closure_set(v___x_1568_, 4, v___f_1565_);
v___x_1569_ = lean_unsigned_to_nat(0u);
v___x_1570_ = 0;
v___x_1571_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1571_, 0, lean_box(0));
lean_closure_set(v___x_1571_, 1, v___x_1568_);
v___x_1572_ = lean_io_as_task(v___x_1571_, v___x_1569_);
lean_dec_ref(v___x_1572_);
v___x_1573_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__1));
v___x_1574_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1569_, v___x_1570_, v___x_1573_, v___f_1566_);
return v___x_1574_;
}
else
{
lean_object* v___x_1575_; lean_object* v___x_1576_; 
lean_dec_ref(v_inst_1433_);
v___x_1575_ = lean_box(0);
v___x_1576_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16(v_live_1435_, v___x_1575_);
return v___x_1576_;
}
}
case 11:
{
lean_object* v_err_1577_; lean_object* v_handler_1578_; lean_object* v___f_1579_; lean_object* v___x_1580_; uint8_t v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1431_);
v_err_1577_ = lean_ctor_get(v_x_1436_, 0);
lean_inc(v_err_1577_);
lean_dec_ref_known(v_x_1436_, 1);
v_handler_1578_ = lean_ctor_get(v_env_1434_, 0);
lean_inc(v_handler_1578_);
lean_dec_ref(v_env_1434_);
v___f_1579_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__10___boxed), 3, 1);
lean_closure_set(v___f_1579_, 0, v_live_1435_);
v___x_1580_ = lean_unsigned_to_nat(0u);
v___x_1581_ = 0;
v___x_1582_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_1432_, v_handler_1578_, v_err_1577_);
v___x_1583_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1580_, v___x_1581_, v___x_1582_, v___f_1579_);
return v___x_1583_;
}
default: 
{
uint8_t v_linger_1584_; 
lean_dec_ref(v_inst_1433_);
lean_dec_ref(v_inst_1432_);
v_linger_1584_ = lean_ctor_get_uint8(v_x_1436_, 0);
lean_dec_ref_known(v_x_1436_, 0);
if (v_linger_1584_ == 0)
{
lean_object* v___x_1585_; lean_object* v___x_1586_; 
lean_dec_ref(v_env_1434_);
lean_dec_ref(v_inst_1431_);
v___x_1585_ = lean_box(0);
v___x_1586_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16(v_live_1435_, v___x_1585_);
return v___x_1586_;
}
else
{
lean_object* v_config_1587_; lean_object* v_socket_1588_; lean_object* v_serverContext_1589_; lean_object* v_lingeringTimeout_1590_; lean_object* v_maximumRecvSize_1591_; lean_object* v___f_1592_; lean_object* v___f_1593_; uint64_t v___x_1594_; lean_object* v___x_1595_; uint8_t v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; 
v_config_1587_ = lean_ctor_get(v_env_1434_, 1);
lean_inc_ref(v_config_1587_);
v_socket_1588_ = lean_ctor_get(v_env_1434_, 3);
lean_inc(v_socket_1588_);
v_serverContext_1589_ = lean_ctor_get(v_env_1434_, 5);
lean_inc_ref(v_serverContext_1589_);
lean_dec_ref(v_env_1434_);
v_lingeringTimeout_1590_ = lean_ctor_get(v_config_1587_, 4);
lean_inc(v_lingeringTimeout_1590_);
v_maximumRecvSize_1591_ = lean_ctor_get(v_config_1587_, 8);
lean_inc(v_maximumRecvSize_1591_);
lean_dec_ref(v_config_1587_);
v___f_1592_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___lam__16___boxed), 3, 1);
lean_closure_set(v___f_1592_, 0, v_live_1435_);
v___f_1593_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform_written___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1593_, 0, v___f_1592_);
v___x_1594_ = lean_uint64_of_nat(v_maximumRecvSize_1591_);
lean_dec(v_maximumRecvSize_1591_);
v___x_1595_ = lean_unsigned_to_nat(0u);
v___x_1596_ = 0;
v___x_1597_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg(v_inst_1431_, v_socket_1588_, v_lingeringTimeout_1590_, v___x_1594_, v_serverContext_1589_);
v___x_1598_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1595_, v___x_1596_, v___x_1597_, v___f_1593_);
return v___x_1598_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___boxed(lean_object* v_inst_1599_, lean_object* v_inst_1600_, lean_object* v_inst_1601_, lean_object* v_env_1602_, lean_object* v_live_1603_, lean_object* v_x_1604_, lean_object* v_a_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg(v_inst_1599_, v_inst_1600_, v_inst_1601_, v_env_1602_, v_live_1603_, v_x_1604_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform(lean_object* v_00_u03b1_1607_, lean_object* v_00_u03c3_1608_, lean_object* v_inst_1609_, lean_object* v_inst_1610_, lean_object* v_inst_1611_, lean_object* v_env_1612_, lean_object* v_live_1613_, lean_object* v_x_1614_){
_start:
{
lean_object* v___x_1616_; 
v___x_1616_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg(v_inst_1609_, v_inst_1610_, v_inst_1611_, v_env_1612_, v_live_1613_, v_x_1614_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___boxed(lean_object* v_00_u03b1_1617_, lean_object* v_00_u03c3_1618_, lean_object* v_inst_1619_, lean_object* v_inst_1620_, lean_object* v_inst_1621_, lean_object* v_env_1622_, lean_object* v_live_1623_, lean_object* v_x_1624_, lean_object* v_a_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform(v_00_u03b1_1617_, v_00_u03c3_1618_, v_inst_1619_, v_inst_1620_, v_inst_1621_, v_env_1622_, v_live_1623_, v_x_1624_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0(lean_object* v_snd_1627_, lean_object* v_x_1628_){
_start:
{
if (lean_obj_tag(v_x_1628_) == 0)
{
lean_object* v_a_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1638_; 
lean_dec(v_snd_1627_);
v_a_1630_ = lean_ctor_get(v_x_1628_, 0);
v_isSharedCheck_1638_ = !lean_is_exclusive(v_x_1628_);
if (v_isSharedCheck_1638_ == 0)
{
v___x_1632_ = v_x_1628_;
v_isShared_1633_ = v_isSharedCheck_1638_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_a_1630_);
lean_dec(v_x_1628_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1638_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1635_; 
if (v_isShared_1633_ == 0)
{
v___x_1635_ = v___x_1632_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v_a_1630_);
v___x_1635_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
lean_object* v___x_1636_; 
v___x_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1636_, 0, v___x_1635_);
return v___x_1636_;
}
}
}
else
{
lean_object* v_a_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1678_; 
v_a_1639_ = lean_ctor_get(v_x_1628_, 0);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_x_1628_);
if (v_isSharedCheck_1678_ == 0)
{
v___x_1641_ = v_x_1628_;
v_isShared_1642_ = v_isSharedCheck_1678_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_a_1639_);
lean_dec(v_x_1628_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1678_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v_snd_1643_; 
v_snd_1643_ = lean_ctor_get(v_a_1639_, 1);
lean_inc(v_snd_1643_);
if (lean_obj_tag(v_snd_1643_) == 1)
{
lean_object* v_val_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1663_; 
lean_dec(v_snd_1627_);
v_val_1644_ = lean_ctor_get(v_snd_1643_, 0);
v_isSharedCheck_1663_ = !lean_is_exclusive(v_snd_1643_);
if (v_isSharedCheck_1663_ == 0)
{
v___x_1646_ = v_snd_1643_;
v_isShared_1647_ = v_isSharedCheck_1663_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_val_1644_);
lean_dec(v_snd_1643_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1663_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
uint8_t v___x_1648_; 
v___x_1648_ = lean_unbox(v_val_1644_);
lean_dec(v_val_1644_);
if (v___x_1648_ == 0)
{
lean_object* v___x_1650_; 
if (v_isShared_1647_ == 0)
{
lean_ctor_set_tag(v___x_1646_, 0);
lean_ctor_set(v___x_1646_, 0, v_a_1639_);
v___x_1650_ = v___x_1646_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1639_);
v___x_1650_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
lean_object* v___x_1652_; 
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1650_);
v___x_1652_ = v___x_1641_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v___x_1650_);
v___x_1652_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
lean_object* v___x_1653_; 
v___x_1653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
return v___x_1653_;
}
}
}
else
{
lean_object* v___x_1657_; 
if (v_isShared_1647_ == 0)
{
lean_ctor_set(v___x_1646_, 0, v_a_1639_);
v___x_1657_ = v___x_1646_;
goto v_reusejp_1656_;
}
else
{
lean_object* v_reuseFailAlloc_1662_; 
v_reuseFailAlloc_1662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1662_, 0, v_a_1639_);
v___x_1657_ = v_reuseFailAlloc_1662_;
goto v_reusejp_1656_;
}
v_reusejp_1656_:
{
lean_object* v___x_1659_; 
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1657_);
v___x_1659_ = v___x_1641_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v___x_1657_);
v___x_1659_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
return v___x_1660_;
}
}
}
}
}
else
{
lean_object* v_fst_1664_; lean_object* v___x_1666_; uint8_t v_isShared_1667_; uint8_t v_isSharedCheck_1676_; 
lean_dec(v_snd_1643_);
v_fst_1664_ = lean_ctor_get(v_a_1639_, 0);
v_isSharedCheck_1676_ = !lean_is_exclusive(v_a_1639_);
if (v_isSharedCheck_1676_ == 0)
{
lean_object* v_unused_1677_; 
v_unused_1677_ = lean_ctor_get(v_a_1639_, 1);
lean_dec(v_unused_1677_);
v___x_1666_ = v_a_1639_;
v_isShared_1667_ = v_isSharedCheck_1676_;
goto v_resetjp_1665_;
}
else
{
lean_inc(v_fst_1664_);
lean_dec(v_a_1639_);
v___x_1666_ = lean_box(0);
v_isShared_1667_ = v_isSharedCheck_1676_;
goto v_resetjp_1665_;
}
v_resetjp_1665_:
{
lean_object* v___x_1669_; 
if (v_isShared_1667_ == 0)
{
lean_ctor_set(v___x_1666_, 1, v_snd_1627_);
v___x_1669_ = v___x_1666_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_fst_1664_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v_snd_1627_);
v___x_1669_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
lean_object* v___x_1670_; lean_object* v___x_1672_; 
v___x_1670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1670_, 0, v___x_1669_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1670_);
v___x_1672_ = v___x_1641_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v___x_1670_);
v___x_1672_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1673_; 
v___x_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1672_);
return v___x_1673_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0___boxed(lean_object* v_snd_1679_, lean_object* v_x_1680_, lean_object* v___y_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0(v_snd_1679_, v_x_1680_);
return v_res_1682_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1(lean_object* v_inst_1683_, lean_object* v_inst_1684_, lean_object* v_inst_1685_, lean_object* v_env_1686_, lean_object* v_cmd_1687_, lean_object* v_____s_1688_){
_start:
{
lean_object* v_fst_1690_; lean_object* v_snd_1691_; lean_object* v___f_1692_; lean_object* v___x_1693_; uint8_t v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; 
v_fst_1690_ = lean_ctor_get(v_____s_1688_, 0);
lean_inc(v_fst_1690_);
v_snd_1691_ = lean_ctor_get(v_____s_1688_, 1);
lean_inc(v_snd_1691_);
lean_dec_ref(v_____s_1688_);
v___f_1692_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1692_, 0, v_snd_1691_);
v___x_1693_ = lean_unsigned_to_nat(0u);
v___x_1694_ = 0;
v___x_1695_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg(v_inst_1683_, v_inst_1684_, v_inst_1685_, v_env_1686_, v_fst_1690_, v_cmd_1687_);
v___x_1696_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1693_, v___x_1694_, v___x_1695_, v___f_1692_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1___boxed(lean_object* v_inst_1697_, lean_object* v_inst_1698_, lean_object* v_inst_1699_, lean_object* v_env_1700_, lean_object* v_cmd_1701_, lean_object* v_____s_1702_, lean_object* v___y_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1(v_inst_1697_, v_inst_1698_, v_inst_1699_, v_env_1700_, v_cmd_1701_, v_____s_1702_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2(lean_object* v_x_1705_){
_start:
{
if (lean_obj_tag(v_x_1705_) == 0)
{
lean_object* v___x_1707_; 
v___x_1707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1707_, 0, v_x_1705_);
return v___x_1707_;
}
else
{
lean_object* v_a_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1725_; 
v_a_1708_ = lean_ctor_get(v_x_1705_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v_x_1705_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1710_ = v_x_1705_;
v_isShared_1711_ = v_isSharedCheck_1725_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_a_1708_);
lean_dec(v_x_1705_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1725_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v_fst_1712_; lean_object* v_snd_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1724_; 
v_fst_1712_ = lean_ctor_get(v_a_1708_, 0);
v_snd_1713_ = lean_ctor_get(v_a_1708_, 1);
v_isSharedCheck_1724_ = !lean_is_exclusive(v_a_1708_);
if (v_isSharedCheck_1724_ == 0)
{
v___x_1715_ = v_a_1708_;
v_isShared_1716_ = v_isSharedCheck_1724_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_snd_1713_);
lean_inc(v_fst_1712_);
lean_dec(v_a_1708_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1724_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v___x_1718_; 
if (v_isShared_1716_ == 0)
{
v___x_1718_ = v___x_1715_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_fst_1712_);
lean_ctor_set(v_reuseFailAlloc_1723_, 1, v_snd_1713_);
v___x_1718_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
lean_object* v___x_1720_; 
if (v_isShared_1711_ == 0)
{
lean_ctor_set(v___x_1710_, 0, v___x_1718_);
v___x_1720_ = v___x_1710_;
goto v_reusejp_1719_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v___x_1718_);
v___x_1720_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1719_;
}
v_reusejp_1719_:
{
lean_object* v___x_1721_; 
v___x_1721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1721_, 0, v___x_1720_);
return v___x_1721_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2___boxed(lean_object* v_x_1726_, lean_object* v___y_1727_){
_start:
{
lean_object* v_res_1728_; 
v_res_1728_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__2(v_x_1726_);
return v_res_1728_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3(lean_object* v_cmds_1729_, lean_object* v_i_1730_){
_start:
{
lean_object* v___x_1731_; uint8_t v___x_1732_; 
v___x_1731_ = lean_array_get_size(v_cmds_1729_);
v___x_1732_ = lean_nat_dec_lt(v_i_1730_, v___x_1731_);
if (v___x_1732_ == 0)
{
lean_object* v___x_1733_; 
v___x_1733_ = lean_box(0);
return v___x_1733_;
}
else
{
lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1734_ = lean_array_fget_borrowed(v_cmds_1729_, v_i_1730_);
v___x_1735_ = lean_unsigned_to_nat(1u);
v___x_1736_ = lean_nat_add(v_i_1730_, v___x_1735_);
lean_inc(v___x_1734_);
v___x_1737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1734_);
lean_ctor_set(v___x_1737_, 1, v___x_1736_);
v___x_1738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
return v___x_1738_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3___boxed(lean_object* v_cmds_1739_, lean_object* v_i_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3(v_cmds_1739_, v_i_1740_);
lean_dec(v_i_1740_);
lean_dec_ref(v_cmds_1739_);
return v_res_1741_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg(lean_object* v_inst_1743_, lean_object* v_inst_1744_, lean_object* v_inst_1745_, lean_object* v_env_1746_, lean_object* v_live_1747_, lean_object* v_cmds_1748_){
_start:
{
lean_object* v___f_1750_; lean_object* v___f_1751_; lean_object* v___f_1752_; lean_object* v_written_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; uint8_t v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___f_1750_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__1___boxed), 7, 4);
lean_closure_set(v___f_1750_, 0, v_inst_1743_);
lean_closure_set(v___f_1750_, 1, v_inst_1744_);
lean_closure_set(v___f_1750_, 2, v_inst_1745_);
lean_closure_set(v___f_1750_, 3, v_env_1746_);
v___f_1751_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___closed__0));
v___f_1752_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___lam__3___boxed), 2, 1);
lean_closure_set(v___f_1752_, 0, v_cmds_1748_);
v_written_1753_ = lean_box(0);
v___x_1754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1754_, 0, v_live_1747_);
lean_ctor_set(v___x_1754_, 1, v_written_1753_);
v___x_1755_ = lean_unsigned_to_nat(0u);
v___x_1756_ = 0;
v___x_1757_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_1752_, v___f_1750_, v___x_1755_, v___x_1755_, v___x_1754_);
v___x_1758_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1755_, v___x_1756_, v___x_1757_, v___f_1751_);
return v___x_1758_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg___boxed(lean_object* v_inst_1759_, lean_object* v_inst_1760_, lean_object* v_inst_1761_, lean_object* v_env_1762_, lean_object* v_live_1763_, lean_object* v_cmds_1764_, lean_object* v_a_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg(v_inst_1759_, v_inst_1760_, v_inst_1761_, v_env_1762_, v_live_1763_, v_cmds_1764_);
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll(lean_object* v_00_u03b1_1767_, lean_object* v_00_u03c3_1768_, lean_object* v_inst_1769_, lean_object* v_inst_1770_, lean_object* v_inst_1771_, lean_object* v_env_1772_, lean_object* v_live_1773_, lean_object* v_cmds_1774_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg(v_inst_1769_, v_inst_1770_, v_inst_1771_, v_env_1772_, v_live_1773_, v_cmds_1774_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___boxed(lean_object* v_00_u03b1_1777_, lean_object* v_00_u03c3_1778_, lean_object* v_inst_1779_, lean_object* v_inst_1780_, lean_object* v_inst_1781_, lean_object* v_env_1782_, lean_object* v_live_1783_, lean_object* v_cmds_1784_, lean_object* v_a_1785_){
_start:
{
lean_object* v_res_1786_; 
v_res_1786_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll(v_00_u03b1_1777_, v_00_u03c3_1778_, v_inst_1779_, v_inst_1780_, v_inst_1781_, v_env_1782_, v_live_1783_, v_cmds_1784_);
return v_res_1786_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg(lean_object* v_wd_1787_, lean_object* v_outbox_1788_, lean_object* v_x_1789_){
_start:
{
switch(lean_obj_tag(v_x_1789_))
{
case 0:
{
lean_object* v_deadline_1791_; lean_object* v___x_1792_; uint8_t v___x_1793_; 
v_deadline_1791_ = lean_ctor_get(v_x_1789_, 0);
lean_inc(v_deadline_1791_);
lean_dec_ref_known(v_x_1789_, 1);
v___x_1792_ = l_Std_Async_Watchdog_armUntil(v_wd_1787_, v_deadline_1791_);
lean_dec_ref(v_wd_1787_);
v___x_1793_ = 0;
return v___x_1793_;
}
case 1:
{
lean_object* v_timeout_1794_; lean_object* v___x_1795_; uint8_t v___x_1796_; 
v_timeout_1794_ = lean_ctor_get(v_x_1789_, 0);
lean_inc(v_timeout_1794_);
lean_dec_ref_known(v_x_1789_, 1);
v___x_1795_ = l_Std_Async_Watchdog_arm(v_wd_1787_, v_timeout_1794_);
lean_dec(v_timeout_1794_);
lean_dec_ref(v_wd_1787_);
v___x_1796_ = 0;
return v___x_1796_;
}
default: 
{
lean_object* v_timeout_1797_; lean_object* v___x_1798_; 
v_timeout_1797_ = lean_ctor_get(v_x_1789_, 0);
lean_inc(v_timeout_1797_);
lean_dec_ref_known(v_x_1789_, 1);
v___x_1798_ = l_Std_Http_Internal_Outbox_idle_x3f___redArg(v_outbox_1788_);
if (lean_obj_tag(v___x_1798_) == 1)
{
lean_object* v_val_1799_; lean_object* v___x_1800_; uint8_t v___x_1801_; 
v_val_1799_ = lean_ctor_get(v___x_1798_, 0);
lean_inc(v_val_1799_);
lean_dec_ref_known(v___x_1798_, 1);
v___x_1800_ = l_Std_Async_Watchdog_armAfter___redArg(v_wd_1787_, v_val_1799_, v_timeout_1797_);
v___x_1801_ = 1;
return v___x_1801_;
}
else
{
lean_object* v___x_1802_; uint8_t v___x_1803_; 
lean_dec(v___x_1798_);
v___x_1802_ = l_Std_Async_Watchdog_arm(v_wd_1787_, v_timeout_1797_);
lean_dec(v_timeout_1797_);
lean_dec_ref(v_wd_1787_);
v___x_1803_ = 0;
return v___x_1803_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg___boxed(lean_object* v_wd_1804_, lean_object* v_outbox_1805_, lean_object* v_x_1806_, lean_object* v_a_1807_){
_start:
{
uint8_t v_res_1808_; lean_object* v_r_1809_; 
v_res_1808_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg(v_wd_1804_, v_outbox_1805_, v_x_1806_);
lean_dec_ref(v_outbox_1805_);
v_r_1809_ = lean_box(v_res_1808_);
return v_r_1809_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm(lean_object* v_00_u03b1_1810_, lean_object* v_wd_1811_, lean_object* v_outbox_1812_, lean_object* v_x_1813_){
_start:
{
uint8_t v___x_1815_; 
v___x_1815_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg(v_wd_1811_, v_outbox_1812_, v_x_1813_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___boxed(lean_object* v_00_u03b1_1816_, lean_object* v_wd_1817_, lean_object* v_outbox_1818_, lean_object* v_x_1819_, lean_object* v_a_1820_){
_start:
{
uint8_t v_res_1821_; lean_object* v_r_1822_; 
v_res_1821_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm(v_00_u03b1_1816_, v_wd_1817_, v_outbox_1818_, v_x_1819_);
lean_dec_ref(v_outbox_1818_);
v_r_1822_ = lean_box(v_res_1821_);
return v_r_1822_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0(lean_object* v_x_1827_){
_start:
{
lean_object* v___x_1829_; 
v___x_1829_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___closed__1));
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0___boxed(lean_object* v_x_1830_, lean_object* v___y_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__0(v_x_1830_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1(lean_object* v_x_1837_){
_start:
{
lean_object* v___x_1839_; 
v___x_1839_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___closed__1));
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1___boxed(lean_object* v_x_1840_, lean_object* v___y_1841_){
_start:
{
lean_object* v_res_1842_; 
v_res_1842_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__1(v_x_1840_);
return v_res_1842_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__2(lean_object* v_chunk_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1844_, 0, v_chunk_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__3(lean_object* v_input_1845_){
_start:
{
lean_object* v___x_1846_; 
v___x_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1846_, 0, v_input_1845_);
return v___x_1846_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4(lean_object* v___y_1847_){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1849_, 0, v___y_1847_);
v___x_1850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1850_, 0, v___x_1849_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4___boxed(lean_object* v___y_1851_, lean_object* v___y_1852_){
_start:
{
lean_object* v_res_1853_; 
v_res_1853_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__4(v___y_1851_);
return v_res_1853_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5(uint8_t v_wanted_1854_){
_start:
{
lean_object* v___x_1855_; 
v___x_1855_ = lean_alloc_ctor(7, 0, 1);
lean_ctor_set_uint8(v___x_1855_, 0, v_wanted_1854_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5___boxed(lean_object* v_wanted_1856_){
_start:
{
uint8_t v_wanted_boxed_1857_; lean_object* v_res_1858_; 
v_wanted_boxed_1857_ = lean_unbox(v_wanted_1856_);
v_res_1858_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__5(v_wanted_boxed_1857_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__8(lean_object* v_result_1859_){
_start:
{
lean_object* v___x_1860_; 
v___x_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1860_, 0, v_result_1859_);
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7(lean_object* v_x_1861_){
_start:
{
if (lean_obj_tag(v_x_1861_) == 0)
{
lean_object* v_a_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1871_; 
v_a_1863_ = lean_ctor_get(v_x_1861_, 0);
v_isSharedCheck_1871_ = !lean_is_exclusive(v_x_1861_);
if (v_isSharedCheck_1871_ == 0)
{
v___x_1865_ = v_x_1861_;
v_isShared_1866_ = v_isSharedCheck_1871_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_a_1863_);
lean_dec(v_x_1861_);
v___x_1865_ = lean_box(0);
v_isShared_1866_ = v_isSharedCheck_1871_;
goto v_resetjp_1864_;
}
v_resetjp_1864_:
{
lean_object* v___x_1868_; 
if (v_isShared_1866_ == 0)
{
v___x_1868_ = v___x_1865_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1870_; 
v_reuseFailAlloc_1870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1870_, 0, v_a_1863_);
v___x_1868_ = v_reuseFailAlloc_1870_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
lean_object* v___x_1869_; 
v___x_1869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1868_);
return v___x_1869_;
}
}
}
else
{
lean_object* v_a_1872_; lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1881_; 
v_a_1872_ = lean_ctor_get(v_x_1861_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v_x_1861_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1874_ = v_x_1861_;
v_isShared_1875_ = v_isSharedCheck_1881_;
goto v_resetjp_1873_;
}
else
{
lean_inc(v_a_1872_);
lean_dec(v_x_1861_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1881_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v___x_1877_; 
if (v_isShared_1875_ == 0)
{
v___x_1877_ = v___x_1874_;
goto v_reusejp_1876_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_a_1872_);
v___x_1877_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1876_;
}
v_reusejp_1876_:
{
lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1878_, 0, v___x_1877_);
v___x_1879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
return v___x_1879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7___boxed(lean_object* v_x_1882_, lean_object* v___y_1883_){
_start:
{
lean_object* v_res_1884_; 
v_res_1884_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__7(v_x_1882_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6(lean_object* v_x_1885_){
_start:
{
if (lean_obj_tag(v_x_1885_) == 0)
{
lean_object* v_a_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1895_; 
v_a_1887_ = lean_ctor_get(v_x_1885_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v_x_1885_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1889_ = v_x_1885_;
v_isShared_1890_ = v_isSharedCheck_1895_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_a_1887_);
lean_dec(v_x_1885_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1895_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
lean_object* v___x_1892_; 
if (v_isShared_1890_ == 0)
{
v___x_1892_ = v___x_1889_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1887_);
v___x_1892_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
lean_object* v___x_1893_; 
v___x_1893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1893_, 0, v___x_1892_);
return v___x_1893_;
}
}
}
else
{
lean_object* v___x_1896_; 
lean_dec_ref_known(v_x_1885_, 1);
v___x_1896_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1));
return v___x_1896_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6___boxed(lean_object* v_x_1897_, lean_object* v___y_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__6(v_x_1897_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10(lean_object* v___f_1906_, lean_object* v_x_1907_){
_start:
{
if (lean_obj_tag(v_x_1907_) == 0)
{
lean_object* v_a_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1917_; 
lean_dec_ref(v___f_1906_);
v_a_1909_ = lean_ctor_get(v_x_1907_, 0);
v_isSharedCheck_1917_ = !lean_is_exclusive(v_x_1907_);
if (v_isSharedCheck_1917_ == 0)
{
v___x_1911_ = v_x_1907_;
v_isShared_1912_ = v_isSharedCheck_1917_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_a_1909_);
lean_dec(v_x_1907_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1917_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v___x_1914_; 
if (v_isShared_1912_ == 0)
{
v___x_1914_ = v___x_1911_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_a_1909_);
v___x_1914_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
lean_object* v___x_1915_; 
v___x_1915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1915_, 0, v___x_1914_);
return v___x_1915_;
}
}
}
else
{
lean_object* v___x_1918_; uint8_t v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
lean_dec_ref_known(v_x_1907_, 1);
v___x_1918_ = lean_unsigned_to_nat(0u);
v___x_1919_ = 0;
v___x_1920_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___closed__2));
v___x_1921_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1918_, v___x_1919_, v___x_1920_, v___f_1906_);
return v___x_1921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10___boxed(lean_object* v___f_1922_, lean_object* v_x_1923_, lean_object* v___y_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__10(v___f_1922_, v_x_1923_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9(lean_object* v_inst_1926_, lean_object* v_handler_1927_, lean_object* v_a_1928_, lean_object* v___f_1929_, lean_object* v_____r_1930_){
_start:
{
lean_object* v___x_1932_; uint8_t v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; 
v___x_1932_ = lean_unsigned_to_nat(0u);
v___x_1933_ = 0;
v___x_1934_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg(v_inst_1926_, v_handler_1927_, v_a_1928_);
v___x_1935_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_1932_, v___x_1933_, v___x_1934_, v___f_1929_);
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9___boxed(lean_object* v_inst_1936_, lean_object* v_handler_1937_, lean_object* v_a_1938_, lean_object* v___f_1939_, lean_object* v_____r_1940_, lean_object* v___y_1941_){
_start:
{
lean_object* v_res_1942_; 
v_res_1942_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9(v_inst_1936_, v_handler_1937_, v_a_1938_, v___f_1939_, v_____r_1940_);
return v_res_1942_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11(lean_object* v___f_1943_, lean_object* v_a_1944_, lean_object* v_x_1945_){
_start:
{
if (lean_obj_tag(v_x_1945_) == 0)
{
lean_object* v_a_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1955_; 
lean_dec(v_a_1944_);
lean_dec_ref(v___f_1943_);
v_a_1947_ = lean_ctor_get(v_x_1945_, 0);
v_isSharedCheck_1955_ = !lean_is_exclusive(v_x_1945_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1949_ = v_x_1945_;
v_isShared_1950_ = v_isSharedCheck_1955_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_a_1947_);
lean_dec(v_x_1945_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1955_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1950_ == 0)
{
v___x_1952_ = v___x_1949_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v_a_1947_);
v___x_1952_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
lean_object* v___x_1953_; 
v___x_1953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1953_, 0, v___x_1952_);
return v___x_1953_;
}
}
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1970_; 
v_a_1956_ = lean_ctor_get(v_x_1945_, 0);
v_isSharedCheck_1970_ = !lean_is_exclusive(v_x_1945_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1958_ = v_x_1945_;
v_isShared_1959_ = v_isSharedCheck_1970_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v_x_1945_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1970_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
uint8_t v___x_1960_; 
v___x_1960_ = lean_unbox(v_a_1956_);
lean_dec(v_a_1956_);
if (v___x_1960_ == 0)
{
lean_object* v___x_1961_; lean_object* v___x_1962_; 
lean_del_object(v___x_1958_);
lean_dec(v_a_1944_);
v___x_1961_ = lean_box(0);
v___x_1962_ = lean_apply_2(v___f_1943_, v___x_1961_, lean_box(0));
return v___x_1962_;
}
else
{
lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1966_; 
lean_dec_ref(v___f_1943_);
v___x_1963_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1963_, 0, v_a_1944_);
v___x_1964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1963_);
if (v_isShared_1959_ == 0)
{
lean_ctor_set_tag(v___x_1958_, 0);
lean_ctor_set(v___x_1958_, 0, v___x_1964_);
v___x_1966_ = v___x_1958_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1966_);
v___x_1968_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
return v___x_1968_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11___boxed(lean_object* v___f_1971_, lean_object* v_a_1972_, lean_object* v_x_1973_, lean_object* v___y_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11(v___f_1971_, v_a_1972_, v_x_1973_);
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12(uint8_t v_responseBody_1976_, lean_object* v_x_1977_){
_start:
{
if (lean_obj_tag(v_x_1977_) == 0)
{
lean_object* v___x_1980_; uint8_t v_isShared_1981_; uint8_t v_isSharedCheck_1987_; 
v_isSharedCheck_1987_ = !lean_is_exclusive(v_x_1977_);
if (v_isSharedCheck_1987_ == 0)
{
lean_object* v_unused_1988_; 
v_unused_1988_ = lean_ctor_get(v_x_1977_, 0);
lean_dec(v_unused_1988_);
v___x_1980_ = v_x_1977_;
v_isShared_1981_ = v_isSharedCheck_1987_;
goto v_resetjp_1979_;
}
else
{
lean_dec(v_x_1977_);
v___x_1980_ = lean_box(0);
v_isShared_1981_ = v_isSharedCheck_1987_;
goto v_resetjp_1979_;
}
v_resetjp_1979_:
{
lean_object* v___x_1982_; lean_object* v___x_1984_; 
v___x_1982_ = lean_box(v_responseBody_1976_);
if (v_isShared_1981_ == 0)
{
lean_ctor_set_tag(v___x_1980_, 1);
lean_ctor_set(v___x_1980_, 0, v___x_1982_);
v___x_1984_ = v___x_1980_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v___x_1982_);
v___x_1984_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
lean_object* v___x_1985_; 
v___x_1985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1985_, 0, v___x_1984_);
return v___x_1985_;
}
}
}
else
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1989_, 0, v_x_1977_);
return v___x_1989_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12___boxed(lean_object* v_responseBody_1990_, lean_object* v_x_1991_, lean_object* v___y_1992_){
_start:
{
uint8_t v_responseBody_boxed_1993_; lean_object* v_res_1994_; 
v_responseBody_boxed_1993_ = lean_unbox(v_responseBody_1990_);
v_res_1994_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12(v_responseBody_boxed_1993_, v_x_1991_);
return v_res_1994_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13(lean_object* v_inst_1999_, lean_object* v_handler_2000_, lean_object* v___f_2001_, uint8_t v_responseBody_2002_, lean_object* v_live_2003_, lean_object* v_inst_2004_, lean_object* v___f_2005_, lean_object* v_x_2006_){
_start:
{
if (lean_obj_tag(v_x_2006_) == 0)
{
if (v_responseBody_2002_ == 0)
{
lean_object* v_a_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
lean_dec_ref(v___f_2005_);
lean_dec_ref(v_inst_2004_);
lean_dec_ref(v_live_2003_);
v_a_2008_ = lean_ctor_get(v_x_2006_, 0);
lean_inc(v_a_2008_);
lean_dec_ref_known(v_x_2006_, 1);
v___x_2009_ = lean_box(0);
v___x_2010_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9(v_inst_1999_, v_handler_2000_, v_a_2008_, v___f_2001_, v___x_2009_);
return v___x_2010_;
}
else
{
lean_object* v_responseBody_2011_; 
v_responseBody_2011_ = lean_ctor_get(v_live_2003_, 2);
lean_inc(v_responseBody_2011_);
lean_dec_ref(v_live_2003_);
if (lean_obj_tag(v_responseBody_2011_) == 1)
{
lean_object* v_a_2012_; lean_object* v_val_2013_; lean_object* v_tryRecv_2014_; lean_object* v___f_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; lean_object* v___f_2018_; lean_object* v___x_2019_; uint8_t v___x_2020_; lean_object* v_val_2022_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v_a_2012_ = lean_ctor_get(v_x_2006_, 0);
lean_inc_n(v_a_2012_, 2);
lean_dec_ref_known(v_x_2006_, 1);
v_val_2013_ = lean_ctor_get(v_responseBody_2011_, 0);
lean_inc(v_val_2013_);
lean_dec_ref_known(v_responseBody_2011_, 1);
v_tryRecv_2014_ = lean_ctor_get(v_inst_2004_, 4);
lean_inc_ref(v_tryRecv_2014_);
lean_dec_ref(v_inst_2004_);
v___f_2015_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9___boxed), 6, 4);
lean_closure_set(v___f_2015_, 0, v_inst_1999_);
lean_closure_set(v___f_2015_, 1, v_handler_2000_);
lean_closure_set(v___f_2015_, 2, v_a_2012_);
lean_closure_set(v___f_2015_, 3, v___f_2001_);
v___f_2016_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__11___boxed), 4, 2);
lean_closure_set(v___f_2016_, 0, v___f_2015_);
lean_closure_set(v___f_2016_, 1, v_a_2012_);
v___x_2017_ = lean_box(v_responseBody_2002_);
v___f_2018_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__12___boxed), 3, 1);
lean_closure_set(v___f_2018_, 0, v___x_2017_);
v___x_2019_ = lean_unsigned_to_nat(0u);
v___x_2020_ = 0;
v___x_2026_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___closed__1));
v___x_2027_ = lean_apply_2(v_tryRecv_2014_, v_val_2013_, lean_box(0));
if (lean_obj_tag(v___x_2027_) == 0)
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2046_; 
v_a_2028_ = lean_ctor_get(v___x_2027_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2030_ = v___x_2027_;
v_isShared_2031_ = v_isSharedCheck_2046_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_2027_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2046_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___y_2033_; 
if (lean_obj_tag(v_a_2028_) == 0)
{
lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2044_; 
v_a_2037_ = lean_ctor_get(v_a_2028_, 0);
v_isSharedCheck_2044_ = !lean_is_exclusive(v_a_2028_);
if (v_isSharedCheck_2044_ == 0)
{
v___x_2039_ = v_a_2028_;
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v_a_2028_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v___x_2042_; 
if (v_isShared_2040_ == 0)
{
v___x_2042_ = v___x_2039_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_a_2037_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
v___y_2033_ = v___x_2042_;
goto v___jp_2032_;
}
}
}
else
{
lean_object* v___x_2045_; 
lean_dec_ref_known(v_a_2028_, 1);
v___x_2045_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_reportFailure___redArg___lam__0___closed__0));
v___y_2033_ = v___x_2045_;
goto v___jp_2032_;
}
v___jp_2032_:
{
lean_object* v___x_2035_; 
if (v_isShared_2031_ == 0)
{
lean_ctor_set(v___x_2030_, 0, v___y_2033_);
v___x_2035_ = v___x_2030_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v___y_2033_);
v___x_2035_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
v_val_2022_ = v___x_2035_;
goto v___jp_2021_;
}
}
}
}
else
{
lean_object* v_a_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2055_; 
v_a_2047_ = lean_ctor_get(v___x_2027_, 0);
v_isSharedCheck_2055_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2055_ == 0)
{
v___x_2049_ = v___x_2027_;
v_isShared_2050_ = v_isSharedCheck_2055_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_a_2047_);
lean_dec(v___x_2027_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2055_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2051_; lean_object* v___x_2053_; 
v___x_2051_ = lean_task_map(v___x_2026_, v_a_2047_, v___x_2019_, v___x_2020_);
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 0, v___x_2051_);
v___x_2053_ = v___x_2049_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2054_; 
v_reuseFailAlloc_2054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2054_, 0, v___x_2051_);
v___x_2053_ = v_reuseFailAlloc_2054_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
v_val_2022_ = v___x_2053_;
goto v___jp_2021_;
}
}
}
v___jp_2021_:
{
lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; 
v___x_2023_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2019_, v___x_2020_, v_val_2022_, v___f_2005_);
v___x_2024_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2019_, v___x_2020_, v___x_2023_, v___f_2018_);
v___x_2025_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2019_, v___x_2020_, v___x_2024_, v___f_2016_);
return v___x_2025_;
}
}
else
{
lean_object* v_a_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; 
lean_dec(v_responseBody_2011_);
lean_dec_ref(v___f_2005_);
lean_dec_ref(v_inst_2004_);
v_a_2056_ = lean_ctor_get(v_x_2006_, 0);
lean_inc(v_a_2056_);
lean_dec_ref_known(v_x_2006_, 1);
v___x_2057_ = lean_box(0);
v___x_2058_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__9(v_inst_1999_, v_handler_2000_, v_a_2056_, v___f_2001_, v___x_2057_);
return v___x_2058_;
}
}
}
else
{
lean_object* v___x_2059_; 
lean_dec_ref(v___f_2005_);
lean_dec_ref(v_inst_2004_);
lean_dec_ref(v_live_2003_);
lean_dec_ref(v___f_2001_);
lean_dec(v_handler_2000_);
lean_dec_ref(v_inst_1999_);
v___x_2059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2059_, 0, v_x_2006_);
return v___x_2059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___boxed(lean_object* v_inst_2060_, lean_object* v_handler_2061_, lean_object* v___f_2062_, lean_object* v_responseBody_2063_, lean_object* v_live_2064_, lean_object* v_inst_2065_, lean_object* v___f_2066_, lean_object* v_x_2067_, lean_object* v___y_2068_){
_start:
{
uint8_t v_responseBody_boxed_2069_; lean_object* v_res_2070_; 
v_responseBody_boxed_2069_ = lean_unbox(v_responseBody_2063_);
v_res_2070_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13(v_inst_2060_, v_handler_2061_, v___f_2062_, v_responseBody_boxed_2069_, v_live_2064_, v_inst_2065_, v___f_2066_, v_x_2067_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14(lean_object* v_x_2071_){
_start:
{
if (lean_obj_tag(v_x_2071_) == 0)
{
lean_object* v_a_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2081_; 
v_a_2073_ = lean_ctor_get(v_x_2071_, 0);
v_isSharedCheck_2081_ = !lean_is_exclusive(v_x_2071_);
if (v_isSharedCheck_2081_ == 0)
{
v___x_2075_ = v_x_2071_;
v_isShared_2076_ = v_isSharedCheck_2081_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_a_2073_);
lean_dec(v_x_2071_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2081_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2078_; 
if (v_isShared_2076_ == 0)
{
v___x_2078_ = v___x_2075_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v_a_2073_);
v___x_2078_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
lean_object* v___x_2079_; 
v___x_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
return v___x_2079_;
}
}
}
else
{
lean_object* v_a_2082_; lean_object* v___x_2084_; uint8_t v_isShared_2085_; uint8_t v_isSharedCheck_2093_; 
v_a_2082_ = lean_ctor_get(v_x_2071_, 0);
v_isSharedCheck_2093_ = !lean_is_exclusive(v_x_2071_);
if (v_isSharedCheck_2093_ == 0)
{
v___x_2084_ = v_x_2071_;
v_isShared_2085_ = v_isSharedCheck_2093_;
goto v_resetjp_2083_;
}
else
{
lean_inc(v_a_2082_);
lean_dec(v_x_2071_);
v___x_2084_ = lean_box(0);
v_isShared_2085_ = v_isSharedCheck_2093_;
goto v_resetjp_2083_;
}
v_resetjp_2083_:
{
lean_object* v_r_2087_; lean_object* v_a_2092_; 
v_a_2092_ = lean_ctor_get(v_a_2082_, 0);
lean_inc(v_a_2092_);
lean_dec(v_a_2082_);
v_r_2087_ = v_a_2092_;
goto v___jp_2086_;
v___jp_2086_:
{
lean_object* v___x_2089_; 
if (v_isShared_2085_ == 0)
{
lean_ctor_set(v___x_2084_, 0, v_r_2087_);
v___x_2089_ = v___x_2084_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_r_2087_);
v___x_2089_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
lean_object* v___x_2090_; 
v___x_2090_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2090_, 0, v___x_2089_);
return v___x_2090_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14___boxed(lean_object* v_x_2094_, lean_object* v___y_2095_){
_start:
{
lean_object* v_res_2096_; 
v_res_2096_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__14(v_x_2094_);
return v_res_2096_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15(lean_object* v___f_2097_, lean_object* v___f_2098_, lean_object* v___f_2099_, uint8_t v_response_2100_, lean_object* v_live_2101_, lean_object* v___x_2102_, lean_object* v___f_2103_, lean_object* v___f_2104_, uint8_t v_requestBody_2105_, lean_object* v___f_2106_, lean_object* v___f_2107_, lean_object* v___f_2108_, uint8_t v_responseBody_2109_, lean_object* v_inst_2110_, lean_object* v___f_2111_, lean_object* v___f_2112_, lean_object* v___f_2113_, lean_object* v_____r_2114_, lean_object* v_selectables_2115_){
_start:
{
lean_object* v_selectables_2118_; lean_object* v_selectables_2126_; lean_object* v_selectables_2133_; 
if (v_responseBody_2109_ == 0)
{
lean_dec_ref(v___f_2113_);
lean_dec_ref(v___f_2112_);
lean_dec_ref(v___f_2111_);
lean_dec_ref(v_inst_2110_);
v_selectables_2133_ = v_selectables_2115_;
goto v___jp_2132_;
}
else
{
lean_object* v_responseBody_2140_; 
v_responseBody_2140_ = lean_ctor_get(v_live_2101_, 2);
if (lean_obj_tag(v_responseBody_2140_) == 1)
{
lean_object* v_val_2141_; lean_object* v_recvSelector_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v_selectables_2147_; 
v_val_2141_ = lean_ctor_get(v_responseBody_2140_, 0);
v_recvSelector_2142_ = lean_ctor_get(v_inst_2110_, 3);
lean_inc_ref(v_recvSelector_2142_);
lean_dec_ref(v_inst_2110_);
lean_inc(v_val_2141_);
v___x_2143_ = lean_apply_1(v_recvSelector_2142_, v_val_2141_);
v___x_2144_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2144_, 0, lean_box(0));
lean_closure_set(v___x_2144_, 1, lean_box(0));
lean_closure_set(v___x_2144_, 2, lean_box(0));
lean_closure_set(v___x_2144_, 3, v___f_2111_);
lean_closure_set(v___x_2144_, 4, v___f_2112_);
v___x_2145_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2145_, 0, lean_box(0));
lean_closure_set(v___x_2145_, 1, lean_box(0));
lean_closure_set(v___x_2145_, 2, lean_box(0));
lean_closure_set(v___x_2145_, 3, v___f_2113_);
lean_closure_set(v___x_2145_, 4, v___x_2144_);
v___x_2146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2143_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v_selectables_2147_ = lean_array_push(v_selectables_2115_, v___x_2146_);
v_selectables_2133_ = v_selectables_2147_;
goto v___jp_2132_;
}
else
{
lean_dec_ref(v___f_2113_);
lean_dec_ref(v___f_2112_);
lean_dec_ref(v___f_2111_);
lean_dec_ref(v_inst_2110_);
v_selectables_2133_ = v_selectables_2115_;
goto v___jp_2132_;
}
}
v___jp_2117_:
{
lean_object* v___x_2119_; uint8_t v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; 
v___x_2119_ = lean_unsigned_to_nat(0u);
v___x_2120_ = 0;
v___x_2121_ = l_Std_Async_Selectable_one___redArg(v_selectables_2118_);
v___x_2122_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2119_, v___x_2120_, v___x_2121_, v___f_2097_);
v___x_2123_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2119_, v___x_2120_, v___x_2122_, v___f_2098_);
v___x_2124_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2119_, v___x_2120_, v___x_2123_, v___f_2099_);
return v___x_2124_;
}
v___jp_2125_:
{
if (v_response_2100_ == 0)
{
lean_dec_ref(v___f_2104_);
lean_dec_ref(v___f_2103_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v_live_2101_);
v_selectables_2118_ = v_selectables_2126_;
goto v___jp_2117_;
}
else
{
lean_object* v_response_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v_selectables_2131_; 
v_response_2127_ = lean_ctor_get(v_live_2101_, 1);
lean_inc_ref(v_response_2127_);
lean_dec_ref(v_live_2101_);
v___x_2128_ = l_Std_Channel_recvSelector___redArg(v___x_2102_, v_response_2127_);
v___x_2129_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2129_, 0, lean_box(0));
lean_closure_set(v___x_2129_, 1, lean_box(0));
lean_closure_set(v___x_2129_, 2, lean_box(0));
lean_closure_set(v___x_2129_, 3, v___f_2103_);
lean_closure_set(v___x_2129_, 4, v___f_2104_);
v___x_2130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2130_, 0, v___x_2128_);
lean_ctor_set(v___x_2130_, 1, v___x_2129_);
v_selectables_2131_ = lean_array_push(v_selectables_2126_, v___x_2130_);
v_selectables_2118_ = v_selectables_2131_;
goto v___jp_2117_;
}
}
v___jp_2132_:
{
if (v_requestBody_2105_ == 0)
{
lean_dec_ref(v___f_2108_);
lean_dec_ref(v___f_2107_);
lean_dec_ref(v___f_2106_);
v_selectables_2126_ = v_selectables_2133_;
goto v___jp_2125_;
}
else
{
lean_object* v_requestStream_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v_selectables_2139_; 
v_requestStream_2134_ = lean_ctor_get(v_live_2101_, 0);
lean_inc_ref(v_requestStream_2134_);
v___x_2135_ = l_Std_Http_Body_Stream_interestSelector(v_requestStream_2134_);
v___x_2136_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2136_, 0, lean_box(0));
lean_closure_set(v___x_2136_, 1, lean_box(0));
lean_closure_set(v___x_2136_, 2, lean_box(0));
lean_closure_set(v___x_2136_, 3, v___f_2106_);
lean_closure_set(v___x_2136_, 4, v___f_2107_);
v___x_2137_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2137_, 0, lean_box(0));
lean_closure_set(v___x_2137_, 1, lean_box(0));
lean_closure_set(v___x_2137_, 2, lean_box(0));
lean_closure_set(v___x_2137_, 3, v___f_2108_);
lean_closure_set(v___x_2137_, 4, v___x_2136_);
v___x_2138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2138_, 0, v___x_2135_);
lean_ctor_set(v___x_2138_, 1, v___x_2137_);
v_selectables_2139_ = lean_array_push(v_selectables_2133_, v___x_2138_);
v_selectables_2126_ = v_selectables_2139_;
goto v___jp_2125_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15___boxed(lean_object** _args){
lean_object* v___f_2148_ = _args[0];
lean_object* v___f_2149_ = _args[1];
lean_object* v___f_2150_ = _args[2];
lean_object* v_response_2151_ = _args[3];
lean_object* v_live_2152_ = _args[4];
lean_object* v___x_2153_ = _args[5];
lean_object* v___f_2154_ = _args[6];
lean_object* v___f_2155_ = _args[7];
lean_object* v_requestBody_2156_ = _args[8];
lean_object* v___f_2157_ = _args[9];
lean_object* v___f_2158_ = _args[10];
lean_object* v___f_2159_ = _args[11];
lean_object* v_responseBody_2160_ = _args[12];
lean_object* v_inst_2161_ = _args[13];
lean_object* v___f_2162_ = _args[14];
lean_object* v___f_2163_ = _args[15];
lean_object* v___f_2164_ = _args[16];
lean_object* v_____r_2165_ = _args[17];
lean_object* v_selectables_2166_ = _args[18];
lean_object* v___y_2167_ = _args[19];
_start:
{
uint8_t v_response_boxed_2168_; uint8_t v_requestBody_boxed_2169_; uint8_t v_responseBody_boxed_2170_; lean_object* v_res_2171_; 
v_response_boxed_2168_ = lean_unbox(v_response_2151_);
v_requestBody_boxed_2169_ = lean_unbox(v_requestBody_2156_);
v_responseBody_boxed_2170_ = lean_unbox(v_responseBody_2160_);
v_res_2171_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15(v___f_2148_, v___f_2149_, v___f_2150_, v_response_boxed_2168_, v_live_2152_, v___x_2153_, v___f_2154_, v___f_2155_, v_requestBody_boxed_2169_, v___f_2157_, v___f_2158_, v___f_2159_, v_responseBody_boxed_2170_, v_inst_2161_, v___f_2162_, v___f_2163_, v___f_2164_, v_____r_2165_, v_selectables_2166_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16(lean_object* v___f_2172_, lean_object* v_selectables_2173_, lean_object* v___f_2174_, lean_object* v_x_2175_){
_start:
{
if (lean_obj_tag(v_x_2175_) == 0)
{
lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2185_; 
lean_dec_ref(v___f_2174_);
lean_dec_ref(v_selectables_2173_);
lean_dec_ref(v___f_2172_);
v_a_2177_ = lean_ctor_get(v_x_2175_, 0);
v_isSharedCheck_2185_ = !lean_is_exclusive(v_x_2175_);
if (v_isSharedCheck_2185_ == 0)
{
v___x_2179_ = v_x_2175_;
v_isShared_2180_ = v_isSharedCheck_2185_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_dec(v_x_2175_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2185_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2182_; 
if (v_isShared_2180_ == 0)
{
v___x_2182_ = v___x_2179_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2184_; 
v_reuseFailAlloc_2184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2184_, 0, v_a_2177_);
v___x_2182_ = v_reuseFailAlloc_2184_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
lean_object* v___x_2183_; 
v___x_2183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2182_);
return v___x_2183_;
}
}
}
else
{
lean_object* v_a_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; 
v_a_2186_ = lean_ctor_get(v_x_2175_, 0);
lean_inc(v_a_2186_);
lean_dec_ref_known(v_x_2175_, 1);
v___x_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2187_, 0, v_a_2186_);
lean_ctor_set(v___x_2187_, 1, v___f_2172_);
v___x_2188_ = lean_array_push(v_selectables_2173_, v___x_2187_);
v___x_2189_ = lean_box(0);
v___x_2190_ = lean_apply_3(v___f_2174_, v___x_2189_, v___x_2188_, lean_box(0));
return v___x_2190_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16___boxed(lean_object* v___f_2191_, lean_object* v_selectables_2192_, lean_object* v___f_2193_, lean_object* v_x_2194_, lean_object* v___y_2195_){
_start:
{
lean_object* v_res_2196_; 
v_res_2196_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16(v___f_2191_, v_selectables_2192_, v___f_2193_, v_x_2194_);
return v_res_2196_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__19(lean_object* v_data_2197_){
_start:
{
lean_object* v___x_2198_; 
v___x_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2198_, 0, v_data_2197_);
return v___x_2198_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11(void){
_start:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; 
v___x_2211_ = l_instInhabitedError;
v___x_2212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2211_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg(lean_object* v_inst_2220_, lean_object* v_inst_2221_, lean_object* v_inst_2222_, lean_object* v_env_2223_, lean_object* v_live_2224_, lean_object* v_sources_2225_, uint8_t v_watchWrites_2226_){
_start:
{
lean_object* v_connectionContext_2228_; lean_object* v_handler_2229_; lean_object* v_socket_2230_; lean_object* v_outbox_2231_; lean_object* v_token_2232_; lean_object* v_recv_2233_; uint8_t v_response_2234_; uint8_t v_responseBody_2235_; uint8_t v_requestBody_2236_; lean_object* v___f_2237_; lean_object* v___f_2238_; lean_object* v___f_2239_; lean_object* v___f_2240_; lean_object* v___f_2241_; lean_object* v___f_2242_; lean_object* v___f_2243_; lean_object* v___f_2244_; lean_object* v___f_2245_; lean_object* v___f_2246_; lean_object* v___x_2247_; lean_object* v___f_2248_; lean_object* v___f_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___f_2255_; lean_object* v_selectables_2257_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v_selectables_2270_; 
v_connectionContext_2228_ = lean_ctor_get(v_env_2223_, 6);
lean_inc_ref(v_connectionContext_2228_);
v_handler_2229_ = lean_ctor_get(v_env_2223_, 0);
lean_inc(v_handler_2229_);
v_socket_2230_ = lean_ctor_get(v_env_2223_, 3);
lean_inc(v_socket_2230_);
v_outbox_2231_ = lean_ctor_get(v_env_2223_, 4);
lean_inc_ref(v_outbox_2231_);
lean_dec_ref(v_env_2223_);
v_token_2232_ = lean_ctor_get(v_connectionContext_2228_, 1);
lean_inc_ref(v_token_2232_);
lean_dec_ref(v_connectionContext_2228_);
v_recv_2233_ = lean_ctor_get(v_sources_2225_, 0);
v_response_2234_ = lean_ctor_get_uint8(v_sources_2225_, sizeof(void*)*2);
v_responseBody_2235_ = lean_ctor_get_uint8(v_sources_2225_, sizeof(void*)*2 + 1);
v_requestBody_2236_ = lean_ctor_get_uint8(v_sources_2225_, sizeof(void*)*2 + 2);
v___f_2237_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__0));
v___f_2238_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__1));
v___f_2239_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__2));
v___f_2240_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__3));
v___f_2241_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__4));
v___f_2242_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__5));
v___f_2243_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__6));
v___f_2244_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__7));
v___f_2245_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__8));
v___f_2246_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__9));
v___x_2247_ = lean_box(v_responseBody_2235_);
lean_inc_ref_n(v_inst_2222_, 2);
lean_inc_ref_n(v_live_2224_, 2);
v___f_2248_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__13___boxed), 9, 7);
lean_closure_set(v___f_2248_, 0, v_inst_2221_);
lean_closure_set(v___f_2248_, 1, v_handler_2229_);
lean_closure_set(v___f_2248_, 2, v___f_2246_);
lean_closure_set(v___f_2248_, 3, v___x_2247_);
lean_closure_set(v___f_2248_, 4, v_live_2224_);
lean_closure_set(v___f_2248_, 5, v_inst_2222_);
lean_closure_set(v___f_2248_, 6, v___f_2245_);
v___f_2249_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__10));
v___x_2250_ = l_Std_CancellationToken_selector(v_token_2232_);
v___x_2251_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__11);
v___x_2252_ = lean_box(v_response_2234_);
v___x_2253_ = lean_box(v_requestBody_2236_);
v___x_2254_ = lean_box(v_responseBody_2235_);
lean_inc_ref(v___f_2248_);
v___f_2255_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15___boxed), 20, 17);
lean_closure_set(v___f_2255_, 0, v___f_2244_);
lean_closure_set(v___f_2255_, 1, v___f_2248_);
lean_closure_set(v___f_2255_, 2, v___f_2249_);
lean_closure_set(v___f_2255_, 3, v___x_2252_);
lean_closure_set(v___f_2255_, 4, v_live_2224_);
lean_closure_set(v___f_2255_, 5, v___x_2251_);
lean_closure_set(v___f_2255_, 6, v___f_2241_);
lean_closure_set(v___f_2255_, 7, v___f_2243_);
lean_closure_set(v___f_2255_, 8, v___x_2253_);
lean_closure_set(v___f_2255_, 9, v___f_2240_);
lean_closure_set(v___f_2255_, 10, v___f_2242_);
lean_closure_set(v___f_2255_, 11, v___f_2241_);
lean_closure_set(v___f_2255_, 12, v___x_2254_);
lean_closure_set(v___f_2255_, 13, v_inst_2222_);
lean_closure_set(v___f_2255_, 14, v___f_2240_);
lean_closure_set(v___f_2255_, 15, v___f_2239_);
lean_closure_set(v___f_2255_, 16, v___f_2241_);
v___x_2267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2267_, 0, v___x_2250_);
lean_ctor_set(v___x_2267_, 1, v___f_2237_);
v___x_2268_ = lean_unsigned_to_nat(1u);
v___x_2269_ = lean_mk_empty_array_with_capacity(v___x_2268_);
v_selectables_2270_ = lean_array_push(v___x_2269_, v___x_2267_);
if (lean_obj_tag(v_recv_2233_) == 1)
{
lean_object* v_val_2271_; lean_object* v_recvSelector_2272_; uint64_t v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v_selectables_2278_; 
v_val_2271_ = lean_ctor_get(v_recv_2233_, 0);
v_recvSelector_2272_ = lean_ctor_get(v_inst_2220_, 2);
lean_inc_ref(v_recvSelector_2272_);
lean_dec_ref(v_inst_2220_);
v___x_2273_ = lean_uint64_of_nat(v_val_2271_);
v___x_2274_ = lean_box_uint64(v___x_2273_);
v___x_2275_ = lean_apply_2(v_recvSelector_2272_, v_socket_2230_, v___x_2274_);
v___x_2276_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___closed__14));
v___x_2277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2277_, 0, v___x_2275_);
lean_ctor_set(v___x_2277_, 1, v___x_2276_);
v_selectables_2278_ = lean_array_push(v_selectables_2270_, v___x_2277_);
v_selectables_2257_ = v_selectables_2278_;
goto v___jp_2256_;
}
else
{
lean_dec(v_socket_2230_);
lean_dec_ref(v_inst_2220_);
v_selectables_2257_ = v_selectables_2270_;
goto v___jp_2256_;
}
v___jp_2256_:
{
if (v_watchWrites_2226_ == 0)
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
lean_dec_ref(v___f_2255_);
lean_dec_ref(v_outbox_2231_);
v___x_2258_ = lean_box(0);
v___x_2259_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__15(v___f_2244_, v___f_2248_, v___f_2249_, v_response_2234_, v_live_2224_, v___x_2251_, v___f_2241_, v___f_2243_, v_requestBody_2236_, v___f_2240_, v___f_2242_, v___f_2241_, v_responseBody_2235_, v_inst_2222_, v___f_2240_, v___f_2239_, v___f_2241_, v___x_2258_, v_selectables_2257_);
return v___x_2259_;
}
else
{
lean_object* v___f_2260_; lean_object* v___x_2261_; uint8_t v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; 
lean_dec_ref(v___f_2248_);
lean_dec_ref(v_live_2224_);
lean_dec_ref(v_inst_2222_);
v___f_2260_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___lam__16___boxed), 5, 3);
lean_closure_set(v___f_2260_, 0, v___f_2238_);
lean_closure_set(v___f_2260_, 1, v_selectables_2257_);
lean_closure_set(v___f_2260_, 2, v___f_2255_);
v___x_2261_ = lean_unsigned_to_nat(0u);
v___x_2262_ = 0;
v___x_2263_ = l_Std_Http_Internal_Outbox_lateSelector___redArg(v_outbox_2231_);
lean_dec_ref(v_outbox_2231_);
v___x_2264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2264_, 0, v___x_2263_);
v___x_2265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2265_, 0, v___x_2264_);
v___x_2266_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2261_, v___x_2262_, v___x_2265_, v___f_2260_);
return v___x_2266_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg___boxed(lean_object* v_inst_2279_, lean_object* v_inst_2280_, lean_object* v_inst_2281_, lean_object* v_env_2282_, lean_object* v_live_2283_, lean_object* v_sources_2284_, lean_object* v_watchWrites_2285_, lean_object* v_a_2286_){
_start:
{
uint8_t v_watchWrites_boxed_2287_; lean_object* v_res_2288_; 
v_watchWrites_boxed_2287_ = lean_unbox(v_watchWrites_2285_);
v_res_2288_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg(v_inst_2279_, v_inst_2280_, v_inst_2281_, v_env_2282_, v_live_2283_, v_sources_2284_, v_watchWrites_boxed_2287_);
lean_dec_ref(v_sources_2284_);
return v_res_2288_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll(lean_object* v_00_u03b1_2289_, lean_object* v_00_u03c3_2290_, lean_object* v_00_u03b2_2291_, lean_object* v_inst_2292_, lean_object* v_inst_2293_, lean_object* v_inst_2294_, lean_object* v_env_2295_, lean_object* v_live_2296_, lean_object* v_sources_2297_, uint8_t v_watchWrites_2298_){
_start:
{
lean_object* v___x_2300_; 
v___x_2300_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg(v_inst_2292_, v_inst_2293_, v_inst_2294_, v_env_2295_, v_live_2296_, v_sources_2297_, v_watchWrites_2298_);
return v___x_2300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___boxed(lean_object* v_00_u03b1_2301_, lean_object* v_00_u03c3_2302_, lean_object* v_00_u03b2_2303_, lean_object* v_inst_2304_, lean_object* v_inst_2305_, lean_object* v_inst_2306_, lean_object* v_env_2307_, lean_object* v_live_2308_, lean_object* v_sources_2309_, lean_object* v_watchWrites_2310_, lean_object* v_a_2311_){
_start:
{
uint8_t v_watchWrites_boxed_2312_; lean_object* v_res_2313_; 
v_watchWrites_boxed_2312_ = lean_unbox(v_watchWrites_2310_);
v_res_2313_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll(v_00_u03b1_2301_, v_00_u03c3_2302_, v_00_u03b2_2303_, v_inst_2304_, v_inst_2305_, v_inst_2306_, v_env_2307_, v_live_2308_, v_sources_2309_, v_watchWrites_boxed_2312_);
lean_dec_ref(v_sources_2309_);
return v_res_2313_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0(lean_object* v_x_2314_){
_start:
{
if (lean_obj_tag(v_x_2314_) == 0)
{
lean_object* v_a_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2324_; 
v_a_2316_ = lean_ctor_get(v_x_2314_, 0);
v_isSharedCheck_2324_ = !lean_is_exclusive(v_x_2314_);
if (v_isSharedCheck_2324_ == 0)
{
v___x_2318_ = v_x_2314_;
v_isShared_2319_ = v_isSharedCheck_2324_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_a_2316_);
lean_dec(v_x_2314_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2324_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
lean_object* v___x_2321_; 
if (v_isShared_2319_ == 0)
{
v___x_2321_ = v___x_2318_;
goto v_reusejp_2320_;
}
else
{
lean_object* v_reuseFailAlloc_2323_; 
v_reuseFailAlloc_2323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2323_, 0, v_a_2316_);
v___x_2321_ = v_reuseFailAlloc_2323_;
goto v_reusejp_2320_;
}
v_reusejp_2320_:
{
lean_object* v___x_2322_; 
v___x_2322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2321_);
return v___x_2322_;
}
}
}
else
{
lean_object* v_a_2325_; lean_object* v___x_2327_; uint8_t v_isShared_2328_; uint8_t v_isSharedCheck_2336_; 
v_a_2325_ = lean_ctor_get(v_x_2314_, 0);
v_isSharedCheck_2336_ = !lean_is_exclusive(v_x_2314_);
if (v_isSharedCheck_2336_ == 0)
{
v___x_2327_ = v_x_2314_;
v_isShared_2328_ = v_isSharedCheck_2336_;
goto v_resetjp_2326_;
}
else
{
lean_inc(v_a_2325_);
lean_dec(v_x_2314_);
v___x_2327_ = lean_box(0);
v_isShared_2328_ = v_isSharedCheck_2336_;
goto v_resetjp_2326_;
}
v_resetjp_2326_:
{
lean_object* v_r_2330_; lean_object* v_a_2335_; 
v_a_2335_ = lean_ctor_get(v_a_2325_, 0);
lean_inc(v_a_2335_);
lean_dec(v_a_2325_);
v_r_2330_ = v_a_2335_;
goto v___jp_2329_;
v___jp_2329_:
{
lean_object* v___x_2332_; 
if (v_isShared_2328_ == 0)
{
lean_ctor_set(v___x_2327_, 0, v_r_2330_);
v___x_2332_ = v___x_2327_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_r_2330_);
v___x_2332_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
lean_object* v___x_2333_; 
v___x_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2333_, 0, v___x_2332_);
return v___x_2333_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0___boxed(lean_object* v_x_2337_, lean_object* v___y_2338_){
_start:
{
lean_object* v_res_2339_; 
v_res_2339_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__0(v_x_2337_);
return v_res_2339_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1(lean_object* v_line_2340_, lean_object* v_a_2341_, lean_object* v_live_2342_, lean_object* v_x_2343_){
_start:
{
if (lean_obj_tag(v_x_2343_) == 0)
{
lean_object* v_a_2345_; lean_object* v___x_2347_; uint8_t v_isShared_2348_; uint8_t v_isSharedCheck_2357_; 
v_a_2345_ = lean_ctor_get(v_x_2343_, 0);
v_isSharedCheck_2357_ = !lean_is_exclusive(v_x_2343_);
if (v_isSharedCheck_2357_ == 0)
{
v___x_2347_ = v_x_2343_;
v_isShared_2348_ = v_isSharedCheck_2357_;
goto v_resetjp_2346_;
}
else
{
lean_inc(v_a_2345_);
lean_dec(v_x_2343_);
v___x_2347_ = lean_box(0);
v_isShared_2348_ = v_isSharedCheck_2357_;
goto v_resetjp_2346_;
}
v_resetjp_2346_:
{
lean_object* v___x_2350_; 
if (v_isShared_2348_ == 0)
{
v___x_2350_ = v___x_2347_;
goto v_reusejp_2349_;
}
else
{
lean_object* v_reuseFailAlloc_2356_; 
v_reuseFailAlloc_2356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2356_, 0, v_a_2345_);
v___x_2350_ = v_reuseFailAlloc_2356_;
goto v_reusejp_2349_;
}
v_reusejp_2349_:
{
lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; 
v___x_2351_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2351_, 0, v_line_2340_);
lean_ctor_set(v___x_2351_, 1, v_a_2341_);
lean_ctor_set(v___x_2351_, 2, v___x_2350_);
v___x_2352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2352_, 0, v___x_2351_);
lean_ctor_set(v___x_2352_, 1, v_live_2342_);
v___x_2353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2352_);
v___x_2354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2354_, 0, v___x_2353_);
v___x_2355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2354_);
return v___x_2355_;
}
}
}
else
{
lean_object* v___x_2358_; 
lean_dec_ref(v_live_2342_);
lean_dec(v_a_2341_);
lean_dec_ref(v_line_2340_);
v___x_2358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2358_, 0, v_x_2343_);
return v___x_2358_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1___boxed(lean_object* v_line_2359_, lean_object* v_a_2360_, lean_object* v_live_2361_, lean_object* v_x_2362_, lean_object* v___y_2363_){
_start:
{
lean_object* v_res_2364_; 
v_res_2364_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1(v_line_2359_, v_a_2360_, v_live_2361_, v_x_2362_);
return v_res_2364_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2(lean_object* v_line_2365_, lean_object* v_a_2366_, lean_object* v_x_2367_, lean_object* v_requestStream_2368_, lean_object* v_response_2369_, lean_object* v___x_2370_, lean_object* v_continueAnswer_2371_, lean_object* v_____r_2372_){
_start:
{
lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; 
v___x_2374_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2374_, 0, v_line_2365_);
lean_ctor_set(v___x_2374_, 1, v_a_2366_);
lean_ctor_set(v___x_2374_, 2, v_x_2367_);
v___x_2375_ = lean_box(0);
v___x_2376_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2376_, 0, v_requestStream_2368_);
lean_ctor_set(v___x_2376_, 1, v_response_2369_);
lean_ctor_set(v___x_2376_, 2, v___x_2375_);
lean_ctor_set(v___x_2376_, 3, v___x_2370_);
lean_ctor_set(v___x_2376_, 4, v_continueAnswer_2371_);
v___x_2377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2377_, 0, v___x_2374_);
lean_ctor_set(v___x_2377_, 1, v___x_2376_);
v___x_2378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2378_, 0, v___x_2377_);
v___x_2379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2379_, 0, v___x_2378_);
v___x_2380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2379_);
return v___x_2380_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2___boxed(lean_object* v_line_2381_, lean_object* v_a_2382_, lean_object* v_x_2383_, lean_object* v_requestStream_2384_, lean_object* v_response_2385_, lean_object* v___x_2386_, lean_object* v_continueAnswer_2387_, lean_object* v_____r_2388_, lean_object* v___y_2389_){
_start:
{
lean_object* v_res_2390_; 
v_res_2390_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2(v_line_2381_, v_a_2382_, v_x_2383_, v_requestStream_2384_, v_response_2385_, v___x_2386_, v_continueAnswer_2387_, v_____r_2388_);
return v_res_2390_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3(lean_object* v___f_2391_, lean_object* v_x_2392_){
_start:
{
if (lean_obj_tag(v_x_2392_) == 0)
{
lean_object* v_a_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2402_; 
lean_dec_ref(v___f_2391_);
v_a_2394_ = lean_ctor_get(v_x_2392_, 0);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_x_2392_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2396_ = v_x_2392_;
v_isShared_2397_ = v_isSharedCheck_2402_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_a_2394_);
lean_dec(v_x_2392_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2402_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v___x_2399_; 
if (v_isShared_2397_ == 0)
{
v___x_2399_ = v___x_2396_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_a_2394_);
v___x_2399_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2399_);
return v___x_2400_;
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2404_; 
v_a_2403_ = lean_ctor_get(v_x_2392_, 0);
lean_inc(v_a_2403_);
lean_dec_ref_known(v_x_2392_, 1);
v___x_2404_ = lean_apply_2(v___f_2391_, v_a_2403_, lean_box(0));
return v___x_2404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3___boxed(lean_object* v___f_2405_, lean_object* v_x_2406_, lean_object* v___y_2407_){
_start:
{
lean_object* v_res_2408_; 
v_res_2408_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3(v___f_2405_, v_x_2406_);
return v_res_2408_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4(lean_object* v_close_2409_, lean_object* v_body_2410_, uint8_t v___x_2411_, lean_object* v___f_2412_, lean_object* v___f_2413_, lean_object* v_x_2414_){
_start:
{
if (lean_obj_tag(v_x_2414_) == 0)
{
lean_object* v_a_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2424_; 
lean_dec_ref(v___f_2413_);
lean_dec_ref(v___f_2412_);
lean_dec(v_body_2410_);
lean_dec_ref(v_close_2409_);
v_a_2416_ = lean_ctor_get(v_x_2414_, 0);
v_isSharedCheck_2424_ = !lean_is_exclusive(v_x_2414_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2418_ = v_x_2414_;
v_isShared_2419_ = v_isSharedCheck_2424_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_a_2416_);
lean_dec(v_x_2414_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2424_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v___x_2421_; 
if (v_isShared_2419_ == 0)
{
v___x_2421_ = v___x_2418_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2423_; 
v_reuseFailAlloc_2423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2423_, 0, v_a_2416_);
v___x_2421_ = v_reuseFailAlloc_2423_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
lean_object* v___x_2422_; 
v___x_2422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2422_, 0, v___x_2421_);
return v___x_2422_;
}
}
}
else
{
lean_object* v_a_2425_; uint8_t v___x_2426_; 
v_a_2425_ = lean_ctor_get(v_x_2414_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v_x_2414_, 1);
v___x_2426_ = lean_unbox(v_a_2425_);
lean_dec(v_a_2425_);
if (v___x_2426_ == 0)
{
lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; 
lean_dec_ref(v___f_2413_);
v___x_2427_ = lean_unsigned_to_nat(0u);
v___x_2428_ = lean_apply_2(v_close_2409_, v_body_2410_, lean_box(0));
v___x_2429_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2427_, v___x_2411_, v___x_2428_, v___f_2412_);
return v___x_2429_;
}
else
{
lean_object* v___x_2430_; lean_object* v___x_2431_; 
lean_dec_ref(v___f_2412_);
lean_dec(v_body_2410_);
lean_dec_ref(v_close_2409_);
v___x_2430_ = lean_box(0);
v___x_2431_ = lean_apply_2(v___f_2413_, v___x_2430_, lean_box(0));
return v___x_2431_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4___boxed(lean_object* v_close_2432_, lean_object* v_body_2433_, lean_object* v___x_2434_, lean_object* v___f_2435_, lean_object* v___f_2436_, lean_object* v_x_2437_, lean_object* v___y_2438_){
_start:
{
uint8_t v___x_1999__boxed_2439_; lean_object* v_res_2440_; 
v___x_1999__boxed_2439_ = lean_unbox(v___x_2434_);
v_res_2440_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4(v_close_2432_, v_body_2433_, v___x_1999__boxed_2439_, v___f_2435_, v___f_2436_, v_x_2437_);
return v_res_2440_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5(lean_object* v_line_2441_, lean_object* v_a_2442_, lean_object* v_live_2443_, lean_object* v_requestStream_2444_, lean_object* v_response_2445_, lean_object* v___x_2446_, lean_object* v_continueAnswer_2447_, lean_object* v_close_2448_, lean_object* v_body_2449_, uint8_t v___x_2450_, lean_object* v_isClosed_2451_, lean_object* v_x_2452_){
_start:
{
if (lean_obj_tag(v_x_2452_) == 0)
{
lean_object* v_a_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2462_; 
lean_dec_ref(v_isClosed_2451_);
lean_dec(v_body_2449_);
lean_dec_ref(v_close_2448_);
lean_dec(v_continueAnswer_2447_);
lean_dec(v___x_2446_);
lean_dec_ref(v_response_2445_);
lean_dec_ref(v_requestStream_2444_);
lean_dec_ref(v_live_2443_);
lean_dec(v_a_2442_);
lean_dec_ref(v_line_2441_);
v_a_2454_ = lean_ctor_get(v_x_2452_, 0);
v_isSharedCheck_2462_ = !lean_is_exclusive(v_x_2452_);
if (v_isSharedCheck_2462_ == 0)
{
v___x_2456_ = v_x_2452_;
v_isShared_2457_ = v_isSharedCheck_2462_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_a_2454_);
lean_dec(v_x_2452_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2462_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2459_; 
if (v_isShared_2457_ == 0)
{
v___x_2459_ = v___x_2456_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_a_2454_);
v___x_2459_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
lean_object* v___x_2460_; 
v___x_2460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2460_, 0, v___x_2459_);
return v___x_2460_;
}
}
}
else
{
lean_object* v_a_2463_; 
v_a_2463_ = lean_ctor_get(v_x_2452_, 0);
if (lean_obj_tag(v_a_2463_) == 1)
{
lean_object* v_val_2470_; 
v_val_2470_ = lean_ctor_get(v_a_2463_, 0);
if (lean_obj_tag(v_val_2470_) == 0)
{
lean_object* v___f_2471_; lean_object* v___f_2472_; lean_object* v___x_2473_; lean_object* v___f_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
lean_dec_ref(v_live_2443_);
v___f_2471_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__2___boxed), 9, 7);
lean_closure_set(v___f_2471_, 0, v_line_2441_);
lean_closure_set(v___f_2471_, 1, v_a_2442_);
lean_closure_set(v___f_2471_, 2, v_x_2452_);
lean_closure_set(v___f_2471_, 3, v_requestStream_2444_);
lean_closure_set(v___f_2471_, 4, v_response_2445_);
lean_closure_set(v___f_2471_, 5, v___x_2446_);
lean_closure_set(v___f_2471_, 6, v_continueAnswer_2447_);
lean_inc_ref(v___f_2471_);
v___f_2472_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_2472_, 0, v___f_2471_);
v___x_2473_ = lean_box(v___x_2450_);
lean_inc(v_body_2449_);
v___f_2474_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__4___boxed), 7, 5);
lean_closure_set(v___f_2474_, 0, v_close_2448_);
lean_closure_set(v___f_2474_, 1, v_body_2449_);
lean_closure_set(v___f_2474_, 2, v___x_2473_);
lean_closure_set(v___f_2474_, 3, v___f_2472_);
lean_closure_set(v___f_2474_, 4, v___f_2471_);
v___x_2475_ = lean_unsigned_to_nat(0u);
v___x_2476_ = lean_apply_2(v_isClosed_2451_, v_body_2449_, lean_box(0));
v___x_2477_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2475_, v___x_2450_, v___x_2476_, v___f_2474_);
return v___x_2477_;
}
else
{
lean_dec_ref(v_isClosed_2451_);
lean_dec(v_body_2449_);
lean_dec_ref(v_close_2448_);
lean_dec(v_continueAnswer_2447_);
lean_dec(v___x_2446_);
lean_dec_ref(v_response_2445_);
lean_dec_ref(v_requestStream_2444_);
goto v___jp_2464_;
}
}
else
{
lean_dec_ref(v_isClosed_2451_);
lean_dec(v_body_2449_);
lean_dec_ref(v_close_2448_);
lean_dec(v_continueAnswer_2447_);
lean_dec(v___x_2446_);
lean_dec_ref(v_response_2445_);
lean_dec_ref(v_requestStream_2444_);
goto v___jp_2464_;
}
v___jp_2464_:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2465_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2465_, 0, v_line_2441_);
lean_ctor_set(v___x_2465_, 1, v_a_2442_);
lean_ctor_set(v___x_2465_, 2, v_x_2452_);
v___x_2466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2465_);
lean_ctor_set(v___x_2466_, 1, v_live_2443_);
v___x_2467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2467_, 0, v___x_2466_);
v___x_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2468_, 0, v___x_2467_);
v___x_2469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2469_, 0, v___x_2468_);
return v___x_2469_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5___boxed(lean_object* v_line_2478_, lean_object* v_a_2479_, lean_object* v_live_2480_, lean_object* v_requestStream_2481_, lean_object* v_response_2482_, lean_object* v___x_2483_, lean_object* v_continueAnswer_2484_, lean_object* v_close_2485_, lean_object* v_body_2486_, lean_object* v___x_2487_, lean_object* v_isClosed_2488_, lean_object* v_x_2489_, lean_object* v___y_2490_){
_start:
{
uint8_t v___x_2048__boxed_2491_; lean_object* v_res_2492_; 
v___x_2048__boxed_2491_ = lean_unbox(v___x_2487_);
v_res_2492_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5(v_line_2478_, v_a_2479_, v_live_2480_, v_requestStream_2481_, v_response_2482_, v___x_2483_, v_continueAnswer_2484_, v_close_2485_, v_body_2486_, v___x_2048__boxed_2491_, v_isClosed_2488_, v_x_2489_);
return v_res_2492_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6(lean_object* v_s_2495_, lean_object* v_line_2496_, lean_object* v_live_2497_, lean_object* v_requestStream_2498_, lean_object* v_response_2499_, lean_object* v___x_2500_, lean_object* v_continueAnswer_2501_, lean_object* v_close_2502_, lean_object* v_body_2503_, lean_object* v_isClosed_2504_, lean_object* v_tryRecv_2505_, lean_object* v___f_2506_, lean_object* v_x_2507_){
_start:
{
if (lean_obj_tag(v_x_2507_) == 0)
{
lean_object* v_a_2509_; lean_object* v___x_2511_; uint8_t v_isShared_2512_; uint8_t v_isSharedCheck_2517_; 
lean_dec_ref(v___f_2506_);
lean_dec_ref(v_tryRecv_2505_);
lean_dec_ref(v_isClosed_2504_);
lean_dec(v_body_2503_);
lean_dec_ref(v_close_2502_);
lean_dec(v_continueAnswer_2501_);
lean_dec(v___x_2500_);
lean_dec_ref(v_response_2499_);
lean_dec_ref(v_requestStream_2498_);
lean_dec_ref(v_live_2497_);
lean_dec_ref(v_line_2496_);
lean_dec_ref(v_s_2495_);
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
lean_object* v_a_2518_; lean_object* v___x_2520_; uint8_t v_isShared_2521_; uint8_t v_isSharedCheck_2539_; 
v_a_2518_ = lean_ctor_get(v_x_2507_, 0);
v_isSharedCheck_2539_ = !lean_is_exclusive(v_x_2507_);
if (v_isSharedCheck_2539_ == 0)
{
v___x_2520_ = v_x_2507_;
v_isShared_2521_ = v_isSharedCheck_2539_;
goto v_resetjp_2519_;
}
else
{
lean_inc(v_a_2518_);
lean_dec(v_x_2507_);
v___x_2520_ = lean_box(0);
v_isShared_2521_ = v_isSharedCheck_2539_;
goto v_resetjp_2519_;
}
v_resetjp_2519_:
{
uint8_t v___x_2522_; 
lean_inc(v_a_2518_);
lean_inc_ref(v_line_2496_);
v___x_2522_ = l_Std_Http_Server_Driver_writesBody(v_s_2495_, v_line_2496_, v_a_2518_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2527_; 
lean_dec_ref(v___f_2506_);
lean_dec_ref(v_tryRecv_2505_);
lean_dec_ref(v_isClosed_2504_);
lean_dec(v_body_2503_);
lean_dec_ref(v_close_2502_);
lean_dec(v_continueAnswer_2501_);
lean_dec(v___x_2500_);
lean_dec_ref(v_response_2499_);
lean_dec_ref(v_requestStream_2498_);
v___x_2523_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___closed__0));
v___x_2524_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2524_, 0, v_line_2496_);
lean_ctor_set(v___x_2524_, 1, v_a_2518_);
lean_ctor_set(v___x_2524_, 2, v___x_2523_);
v___x_2525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2524_);
lean_ctor_set(v___x_2525_, 1, v_live_2497_);
if (v_isShared_2521_ == 0)
{
lean_ctor_set(v___x_2520_, 0, v___x_2525_);
v___x_2527_ = v___x_2520_;
goto v_reusejp_2526_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v___x_2525_);
v___x_2527_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2526_;
}
v_reusejp_2526_:
{
lean_object* v___x_2528_; 
v___x_2528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2528_, 0, v___x_2527_);
return v___x_2528_;
}
}
else
{
lean_object* v___f_2530_; uint8_t v___x_2531_; lean_object* v___x_2532_; lean_object* v___f_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
lean_del_object(v___x_2520_);
lean_inc_ref(v_live_2497_);
lean_inc(v_a_2518_);
lean_inc_ref(v_line_2496_);
v___f_2530_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2530_, 0, v_line_2496_);
lean_closure_set(v___f_2530_, 1, v_a_2518_);
lean_closure_set(v___f_2530_, 2, v_live_2497_);
v___x_2531_ = 0;
v___x_2532_ = lean_box(v___x_2531_);
lean_inc(v_body_2503_);
v___f_2533_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__5___boxed), 13, 11);
lean_closure_set(v___f_2533_, 0, v_line_2496_);
lean_closure_set(v___f_2533_, 1, v_a_2518_);
lean_closure_set(v___f_2533_, 2, v_live_2497_);
lean_closure_set(v___f_2533_, 3, v_requestStream_2498_);
lean_closure_set(v___f_2533_, 4, v_response_2499_);
lean_closure_set(v___f_2533_, 5, v___x_2500_);
lean_closure_set(v___f_2533_, 6, v_continueAnswer_2501_);
lean_closure_set(v___f_2533_, 7, v_close_2502_);
lean_closure_set(v___f_2533_, 8, v_body_2503_);
lean_closure_set(v___f_2533_, 9, v___x_2532_);
lean_closure_set(v___f_2533_, 10, v_isClosed_2504_);
v___x_2534_ = lean_unsigned_to_nat(0u);
v___x_2535_ = lean_apply_2(v_tryRecv_2505_, v_body_2503_, lean_box(0));
v___x_2536_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2534_, v___x_2531_, v___x_2535_, v___f_2533_);
v___x_2537_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2534_, v___x_2531_, v___x_2536_, v___f_2530_);
v___x_2538_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2534_, v___x_2531_, v___x_2537_, v___f_2506_);
return v___x_2538_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___boxed(lean_object* v_s_2540_, lean_object* v_line_2541_, lean_object* v_live_2542_, lean_object* v_requestStream_2543_, lean_object* v_response_2544_, lean_object* v___x_2545_, lean_object* v_continueAnswer_2546_, lean_object* v_close_2547_, lean_object* v_body_2548_, lean_object* v_isClosed_2549_, lean_object* v_tryRecv_2550_, lean_object* v___f_2551_, lean_object* v_x_2552_, lean_object* v___y_2553_){
_start:
{
lean_object* v_res_2554_; 
v_res_2554_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6(v_s_2540_, v_line_2541_, v_live_2542_, v_requestStream_2543_, v_response_2544_, v___x_2545_, v_continueAnswer_2546_, v_close_2547_, v_body_2548_, v_isClosed_2549_, v_tryRecv_2550_, v___f_2551_, v_x_2552_);
return v_res_2554_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg(lean_object* v_inst_2556_, lean_object* v_s_2557_, lean_object* v_live_2558_, lean_object* v_res_2559_){
_start:
{
lean_object* v_requestStream_2561_; lean_object* v_response_2562_; lean_object* v_continueAnswer_2563_; lean_object* v___x_2565_; uint8_t v_isShared_2566_; uint8_t v_isSharedCheck_2584_; 
v_requestStream_2561_ = lean_ctor_get(v_live_2558_, 0);
v_response_2562_ = lean_ctor_get(v_live_2558_, 1);
v_continueAnswer_2563_ = lean_ctor_get(v_live_2558_, 4);
v_isSharedCheck_2584_ = !lean_is_exclusive(v_live_2558_);
if (v_isSharedCheck_2584_ == 0)
{
lean_object* v_unused_2585_; lean_object* v_unused_2586_; 
v_unused_2585_ = lean_ctor_get(v_live_2558_, 3);
lean_dec(v_unused_2585_);
v_unused_2586_ = lean_ctor_get(v_live_2558_, 2);
lean_dec(v_unused_2586_);
v___x_2565_ = v_live_2558_;
v_isShared_2566_ = v_isSharedCheck_2584_;
goto v_resetjp_2564_;
}
else
{
lean_inc(v_continueAnswer_2563_);
lean_inc(v_response_2562_);
lean_inc(v_requestStream_2561_);
lean_dec(v_live_2558_);
v___x_2565_ = lean_box(0);
v_isShared_2566_ = v_isSharedCheck_2584_;
goto v_resetjp_2564_;
}
v_resetjp_2564_:
{
lean_object* v_line_2567_; lean_object* v_body_2568_; lean_object* v_close_2569_; lean_object* v_isClosed_2570_; lean_object* v_tryRecv_2571_; lean_object* v_getKnownSize_2572_; lean_object* v___f_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v_live_2577_; 
v_line_2567_ = lean_ctor_get(v_res_2559_, 0);
lean_inc_ref(v_line_2567_);
v_body_2568_ = lean_ctor_get(v_res_2559_, 1);
lean_inc_n(v_body_2568_, 2);
lean_dec_ref(v_res_2559_);
v_close_2569_ = lean_ctor_get(v_inst_2556_, 1);
lean_inc_ref(v_close_2569_);
v_isClosed_2570_ = lean_ctor_get(v_inst_2556_, 2);
lean_inc_ref(v_isClosed_2570_);
v_tryRecv_2571_ = lean_ctor_get(v_inst_2556_, 4);
lean_inc_ref(v_tryRecv_2571_);
v_getKnownSize_2572_ = lean_ctor_get(v_inst_2556_, 5);
lean_inc_ref(v_getKnownSize_2572_);
lean_dec_ref(v_inst_2556_);
v___f_2573_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___closed__0));
v___x_2574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2574_, 0, v_body_2568_);
v___x_2575_ = lean_box(0);
lean_inc(v_continueAnswer_2563_);
lean_inc_ref(v_response_2562_);
lean_inc_ref(v_requestStream_2561_);
if (v_isShared_2566_ == 0)
{
lean_ctor_set(v___x_2565_, 3, v___x_2575_);
lean_ctor_set(v___x_2565_, 2, v___x_2574_);
v_live_2577_ = v___x_2565_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v_requestStream_2561_);
lean_ctor_set(v_reuseFailAlloc_2583_, 1, v_response_2562_);
lean_ctor_set(v_reuseFailAlloc_2583_, 2, v___x_2574_);
lean_ctor_set(v_reuseFailAlloc_2583_, 3, v___x_2575_);
lean_ctor_set(v_reuseFailAlloc_2583_, 4, v_continueAnswer_2563_);
v_live_2577_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
lean_object* v___f_2578_; lean_object* v___x_2579_; uint8_t v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; 
lean_inc(v_body_2568_);
v___f_2578_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___lam__6___boxed), 14, 12);
lean_closure_set(v___f_2578_, 0, v_s_2557_);
lean_closure_set(v___f_2578_, 1, v_line_2567_);
lean_closure_set(v___f_2578_, 2, v_live_2577_);
lean_closure_set(v___f_2578_, 3, v_requestStream_2561_);
lean_closure_set(v___f_2578_, 4, v_response_2562_);
lean_closure_set(v___f_2578_, 5, v___x_2575_);
lean_closure_set(v___f_2578_, 6, v_continueAnswer_2563_);
lean_closure_set(v___f_2578_, 7, v_close_2569_);
lean_closure_set(v___f_2578_, 8, v_body_2568_);
lean_closure_set(v___f_2578_, 9, v_isClosed_2570_);
lean_closure_set(v___f_2578_, 10, v_tryRecv_2571_);
lean_closure_set(v___f_2578_, 11, v___f_2573_);
v___x_2579_ = lean_unsigned_to_nat(0u);
v___x_2580_ = 0;
v___x_2581_ = lean_apply_2(v_getKnownSize_2572_, v_body_2568_, lean_box(0));
v___x_2582_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2579_, v___x_2580_, v___x_2581_, v___f_2578_);
return v___x_2582_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg___boxed(lean_object* v_inst_2587_, lean_object* v_s_2588_, lean_object* v_live_2589_, lean_object* v_res_2590_, lean_object* v_a_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg(v_inst_2587_, v_s_2588_, v_live_2589_, v_res_2590_);
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded(lean_object* v_00_u03b2_2593_, lean_object* v_inst_2594_, lean_object* v_s_2595_, lean_object* v_live_2596_, lean_object* v_res_2597_){
_start:
{
lean_object* v___x_2599_; 
v___x_2599_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg(v_inst_2594_, v_s_2595_, v_live_2596_, v_res_2597_);
return v___x_2599_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___boxed(lean_object* v_00_u03b2_2600_, lean_object* v_inst_2601_, lean_object* v_s_2602_, lean_object* v_live_2603_, lean_object* v_res_2604_, lean_object* v_a_2605_){
_start:
{
lean_object* v_res_2606_; 
v_res_2606_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded(v_00_u03b2_2600_, v_inst_2601_, v_s_2602_, v_live_2603_, v_res_2604_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0(lean_object* v_live_2607_, lean_object* v_x_2608_){
_start:
{
if (lean_obj_tag(v_x_2608_) == 0)
{
lean_object* v_a_2610_; lean_object* v___x_2612_; uint8_t v_isShared_2613_; uint8_t v_isSharedCheck_2618_; 
lean_dec_ref(v_live_2607_);
v_a_2610_ = lean_ctor_get(v_x_2608_, 0);
v_isSharedCheck_2618_ = !lean_is_exclusive(v_x_2608_);
if (v_isSharedCheck_2618_ == 0)
{
v___x_2612_ = v_x_2608_;
v_isShared_2613_ = v_isSharedCheck_2618_;
goto v_resetjp_2611_;
}
else
{
lean_inc(v_a_2610_);
lean_dec(v_x_2608_);
v___x_2612_ = lean_box(0);
v_isShared_2613_ = v_isSharedCheck_2618_;
goto v_resetjp_2611_;
}
v_resetjp_2611_:
{
lean_object* v___x_2615_; 
if (v_isShared_2613_ == 0)
{
v___x_2615_ = v___x_2612_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v_a_2610_);
v___x_2615_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
lean_object* v___x_2616_; 
v___x_2616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2616_, 0, v___x_2615_);
return v___x_2616_;
}
}
}
else
{
lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2628_; 
v_isSharedCheck_2628_ = !lean_is_exclusive(v_x_2608_);
if (v_isSharedCheck_2628_ == 0)
{
lean_object* v_unused_2629_; 
v_unused_2629_ = lean_ctor_get(v_x_2608_, 0);
lean_dec(v_unused_2629_);
v___x_2620_ = v_x_2608_;
v_isShared_2621_ = v_isSharedCheck_2628_;
goto v_resetjp_2619_;
}
else
{
lean_dec(v_x_2608_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2628_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2625_; 
v___x_2622_ = lean_box(0);
v___x_2623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2622_);
lean_ctor_set(v___x_2623_, 1, v_live_2607_);
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 0, v___x_2623_);
v___x_2625_ = v___x_2620_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v___x_2623_);
v___x_2625_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
lean_object* v___x_2626_; 
v___x_2626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2626_, 0, v___x_2625_);
return v___x_2626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0___boxed(lean_object* v_live_2630_, lean_object* v_x_2631_, lean_object* v___y_2632_){
_start:
{
lean_object* v_res_2633_; 
v_res_2633_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0(v_live_2630_, v_x_2631_);
return v_res_2633_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1(uint8_t v___y_2634_, lean_object* v_live_2635_, lean_object* v_x_2636_){
_start:
{
if (lean_obj_tag(v_x_2636_) == 0)
{
lean_object* v_a_2638_; lean_object* v___x_2640_; uint8_t v_isShared_2641_; uint8_t v_isSharedCheck_2646_; 
lean_dec_ref(v_live_2635_);
v_a_2638_ = lean_ctor_get(v_x_2636_, 0);
v_isSharedCheck_2646_ = !lean_is_exclusive(v_x_2636_);
if (v_isSharedCheck_2646_ == 0)
{
v___x_2640_ = v_x_2636_;
v_isShared_2641_ = v_isSharedCheck_2646_;
goto v_resetjp_2639_;
}
else
{
lean_inc(v_a_2638_);
lean_dec(v_x_2636_);
v___x_2640_ = lean_box(0);
v_isShared_2641_ = v_isSharedCheck_2646_;
goto v_resetjp_2639_;
}
v_resetjp_2639_:
{
lean_object* v___x_2643_; 
if (v_isShared_2641_ == 0)
{
v___x_2643_ = v___x_2640_;
goto v_reusejp_2642_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v_a_2638_);
v___x_2643_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2642_;
}
v_reusejp_2642_:
{
lean_object* v___x_2644_; 
v___x_2644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2644_, 0, v___x_2643_);
return v___x_2644_;
}
}
}
else
{
lean_object* v_a_2647_; lean_object* v___x_2649_; uint8_t v_isShared_2650_; uint8_t v_isSharedCheck_2658_; 
v_a_2647_ = lean_ctor_get(v_x_2636_, 0);
v_isSharedCheck_2658_ = !lean_is_exclusive(v_x_2636_);
if (v_isSharedCheck_2658_ == 0)
{
v___x_2649_ = v_x_2636_;
v_isShared_2650_ = v_isSharedCheck_2658_;
goto v_resetjp_2648_;
}
else
{
lean_inc(v_a_2647_);
lean_dec(v_x_2636_);
v___x_2649_ = lean_box(0);
v_isShared_2650_ = v_isSharedCheck_2658_;
goto v_resetjp_2648_;
}
v_resetjp_2648_:
{
lean_object* v___x_2651_; uint8_t v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2655_; 
v___x_2651_ = lean_alloc_ctor(9, 0, 2);
v___x_2652_ = lean_unbox(v_a_2647_);
lean_dec(v_a_2647_);
lean_ctor_set_uint8(v___x_2651_, 0, v___x_2652_);
lean_ctor_set_uint8(v___x_2651_, 1, v___y_2634_);
v___x_2653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2651_);
lean_ctor_set(v___x_2653_, 1, v_live_2635_);
if (v_isShared_2650_ == 0)
{
lean_ctor_set(v___x_2649_, 0, v___x_2653_);
v___x_2655_ = v___x_2649_;
goto v_reusejp_2654_;
}
else
{
lean_object* v_reuseFailAlloc_2657_; 
v_reuseFailAlloc_2657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2657_, 0, v___x_2653_);
v___x_2655_ = v_reuseFailAlloc_2657_;
goto v_reusejp_2654_;
}
v_reusejp_2654_:
{
lean_object* v___x_2656_; 
v___x_2656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2656_, 0, v___x_2655_);
return v___x_2656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1___boxed(lean_object* v___y_2659_, lean_object* v_live_2660_, lean_object* v_x_2661_, lean_object* v___y_2662_){
_start:
{
uint8_t v___y_1310__boxed_2663_; lean_object* v_res_2664_; 
v___y_1310__boxed_2663_ = lean_unbox(v___y_2659_);
v_res_2664_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1(v___y_1310__boxed_2663_, v_live_2660_, v_x_2661_);
return v_res_2664_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2(lean_object* v_live_2665_, lean_object* v_wd_2666_, lean_object* v_x_2667_){
_start:
{
if (lean_obj_tag(v_x_2667_) == 0)
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2677_; 
lean_dec_ref(v_wd_2666_);
lean_dec_ref(v_live_2665_);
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
lean_object* v_a_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2699_; 
v_a_2678_ = lean_ctor_get(v_x_2667_, 0);
v_isSharedCheck_2699_ = !lean_is_exclusive(v_x_2667_);
if (v_isSharedCheck_2699_ == 0)
{
v___x_2680_ = v_x_2667_;
v_isShared_2681_ = v_isSharedCheck_2699_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_a_2678_);
lean_dec(v_x_2667_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2699_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
uint8_t v___y_2683_; 
if (lean_obj_tag(v_a_2678_) == 1)
{
lean_object* v_val_2697_; 
v_val_2697_ = lean_ctor_get(v_a_2678_, 0);
lean_inc(v_val_2697_);
lean_dec_ref_known(v_a_2678_, 1);
if (lean_obj_tag(v_val_2697_) == 0)
{
uint8_t v___x_2698_; 
v___x_2698_ = 1;
v___y_2683_ = v___x_2698_;
goto v___jp_2682_;
}
else
{
lean_dec(v_val_2697_);
goto v___jp_2695_;
}
}
else
{
lean_dec(v_a_2678_);
goto v___jp_2695_;
}
v___jp_2682_:
{
lean_object* v___x_2684_; lean_object* v___f_2685_; lean_object* v___x_2686_; uint8_t v___x_2687_; uint8_t v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2691_; 
v___x_2684_ = lean_box(v___y_2683_);
v___f_2685_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2685_, 0, v___x_2684_);
lean_closure_set(v___f_2685_, 1, v_live_2665_);
v___x_2686_ = lean_unsigned_to_nat(0u);
v___x_2687_ = 0;
v___x_2688_ = l_Std_Async_Watchdog_hasFired(v_wd_2666_);
v___x_2689_ = lean_box(v___x_2688_);
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2689_);
v___x_2691_ = v___x_2680_;
goto v_reusejp_2690_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2689_);
v___x_2691_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2690_;
}
v_reusejp_2690_:
{
lean_object* v___x_2692_; lean_object* v___x_2693_; 
v___x_2692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2692_, 0, v___x_2691_);
v___x_2693_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2686_, v___x_2687_, v___x_2692_, v___f_2685_);
return v___x_2693_;
}
}
v___jp_2695_:
{
uint8_t v___x_2696_; 
v___x_2696_ = 0;
v___y_2683_ = v___x_2696_;
goto v___jp_2682_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2___boxed(lean_object* v_live_2700_, lean_object* v_wd_2701_, lean_object* v_x_2702_, lean_object* v___y_2703_){
_start:
{
lean_object* v_res_2704_; 
v_res_2704_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2(v_live_2700_, v_wd_2701_, v_x_2702_);
return v_res_2704_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg(lean_object* v_inst_2705_, lean_object* v_env_2706_, lean_object* v_s_2707_, lean_object* v_live_2708_, lean_object* v_x_2709_){
_start:
{
switch(lean_obj_tag(v_x_2709_))
{
case 0:
{
lean_object* v_input_2711_; lean_object* v___x_2713_; uint8_t v_isShared_2714_; uint8_t v_isSharedCheck_2720_; 
lean_dec_ref(v_s_2707_);
lean_dec_ref(v_env_2706_);
lean_dec_ref(v_inst_2705_);
v_input_2711_ = lean_ctor_get(v_x_2709_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v_x_2709_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2713_ = v_x_2709_;
v_isShared_2714_ = v_isSharedCheck_2720_;
goto v_resetjp_2712_;
}
else
{
lean_inc(v_input_2711_);
lean_dec(v_x_2709_);
v___x_2713_ = lean_box(0);
v_isShared_2714_ = v_isSharedCheck_2720_;
goto v_resetjp_2712_;
}
v_resetjp_2712_:
{
lean_object* v___x_2715_; lean_object* v___x_2717_; 
v___x_2715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2715_, 0, v_input_2711_);
lean_ctor_set(v___x_2715_, 1, v_live_2708_);
if (v_isShared_2714_ == 0)
{
lean_ctor_set_tag(v___x_2713_, 1);
lean_ctor_set(v___x_2713_, 0, v___x_2715_);
v___x_2717_ = v___x_2713_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v___x_2715_);
v___x_2717_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
lean_object* v___x_2718_; 
v___x_2718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2717_);
return v___x_2718_;
}
}
}
case 1:
{
lean_object* v_result_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2753_; 
lean_dec_ref(v_env_2706_);
v_result_2721_ = lean_ctor_get(v_x_2709_, 0);
v_isSharedCheck_2753_ = !lean_is_exclusive(v_x_2709_);
if (v_isSharedCheck_2753_ == 0)
{
v___x_2723_ = v_x_2709_;
v_isShared_2724_ = v_isSharedCheck_2753_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_result_2721_);
lean_dec(v_x_2709_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2753_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
if (lean_obj_tag(v_result_2721_) == 0)
{
lean_object* v_a_2725_; lean_object* v___x_2727_; uint8_t v_isShared_2728_; uint8_t v_isSharedCheck_2750_; 
lean_dec_ref(v_s_2707_);
lean_dec_ref(v_inst_2705_);
v_a_2725_ = lean_ctor_get(v_result_2721_, 0);
v_isSharedCheck_2750_ = !lean_is_exclusive(v_result_2721_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2727_ = v_result_2721_;
v_isShared_2728_ = v_isSharedCheck_2750_;
goto v_resetjp_2726_;
}
else
{
lean_inc(v_a_2725_);
lean_dec(v_result_2721_);
v___x_2727_ = lean_box(0);
v_isShared_2728_ = v_isSharedCheck_2750_;
goto v_resetjp_2726_;
}
v_resetjp_2726_:
{
lean_object* v_requestStream_2729_; lean_object* v_response_2730_; lean_object* v_responseBody_2731_; lean_object* v_continueAnswer_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2748_; 
v_requestStream_2729_ = lean_ctor_get(v_live_2708_, 0);
v_response_2730_ = lean_ctor_get(v_live_2708_, 1);
v_responseBody_2731_ = lean_ctor_get(v_live_2708_, 2);
v_continueAnswer_2732_ = lean_ctor_get(v_live_2708_, 4);
v_isSharedCheck_2748_ = !lean_is_exclusive(v_live_2708_);
if (v_isSharedCheck_2748_ == 0)
{
lean_object* v_unused_2749_; 
v_unused_2749_ = lean_ctor_get(v_live_2708_, 3);
lean_dec(v_unused_2749_);
v___x_2734_ = v_live_2708_;
v_isShared_2735_ = v_isSharedCheck_2748_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_continueAnswer_2732_);
lean_inc(v_responseBody_2731_);
lean_inc(v_response_2730_);
lean_inc(v_requestStream_2729_);
lean_dec(v_live_2708_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2748_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
lean_object* v___x_2737_; 
if (v_isShared_2724_ == 0)
{
lean_ctor_set_tag(v___x_2723_, 4);
lean_ctor_set(v___x_2723_, 0, v_a_2725_);
v___x_2737_ = v___x_2723_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2747_; 
v_reuseFailAlloc_2747_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2747_, 0, v_a_2725_);
v___x_2737_ = v_reuseFailAlloc_2747_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
lean_object* v___x_2738_; lean_object* v___x_2740_; 
v___x_2738_ = lean_box(0);
if (v_isShared_2735_ == 0)
{
lean_ctor_set(v___x_2734_, 3, v___x_2738_);
v___x_2740_ = v___x_2734_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2746_; 
v_reuseFailAlloc_2746_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2746_, 0, v_requestStream_2729_);
lean_ctor_set(v_reuseFailAlloc_2746_, 1, v_response_2730_);
lean_ctor_set(v_reuseFailAlloc_2746_, 2, v_responseBody_2731_);
lean_ctor_set(v_reuseFailAlloc_2746_, 3, v___x_2738_);
lean_ctor_set(v_reuseFailAlloc_2746_, 4, v_continueAnswer_2732_);
v___x_2740_ = v_reuseFailAlloc_2746_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
lean_object* v___x_2741_; lean_object* v___x_2743_; 
v___x_2741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2737_);
lean_ctor_set(v___x_2741_, 1, v___x_2740_);
if (v_isShared_2728_ == 0)
{
lean_ctor_set_tag(v___x_2727_, 1);
lean_ctor_set(v___x_2727_, 0, v___x_2741_);
v___x_2743_ = v___x_2727_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2745_; 
v_reuseFailAlloc_2745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2745_, 0, v___x_2741_);
v___x_2743_ = v_reuseFailAlloc_2745_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
lean_object* v___x_2744_; 
v___x_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2744_, 0, v___x_2743_);
return v___x_2744_;
}
}
}
}
}
}
else
{
lean_object* v_a_2751_; lean_object* v___x_2752_; 
lean_del_object(v___x_2723_);
v_a_2751_ = lean_ctor_get(v_result_2721_, 0);
lean_inc(v_a_2751_);
lean_dec_ref_known(v_result_2721_, 1);
v___x_2752_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_responded___redArg(v_inst_2705_, v_s_2707_, v_live_2708_, v_a_2751_);
return v___x_2752_;
}
}
}
case 2:
{
lean_object* v_outbox_2754_; lean_object* v___f_2755_; lean_object* v___x_2756_; uint8_t v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; 
lean_dec_ref(v_s_2707_);
lean_dec_ref(v_inst_2705_);
v_outbox_2754_ = lean_ctor_get(v_env_2706_, 4);
lean_inc_ref(v_outbox_2754_);
lean_dec_ref(v_env_2706_);
v___f_2755_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2755_, 0, v_live_2708_);
v___x_2756_ = lean_unsigned_to_nat(0u);
v___x_2757_ = 0;
v___x_2758_ = l_Std_Http_Internal_Outbox_awaitIdle___redArg(v_outbox_2754_);
v___x_2759_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2756_, v___x_2757_, v___x_2758_, v___f_2755_);
return v___x_2759_;
}
default: 
{
lean_object* v_connectionContext_2760_; lean_object* v_wd_2761_; lean_object* v_token_2762_; lean_object* v___f_2763_; lean_object* v___x_2764_; uint8_t v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
lean_dec_ref(v_s_2707_);
lean_dec_ref(v_inst_2705_);
v_connectionContext_2760_ = lean_ctor_get(v_env_2706_, 6);
lean_inc_ref(v_connectionContext_2760_);
v_wd_2761_ = lean_ctor_get(v_env_2706_, 7);
lean_inc_ref(v_wd_2761_);
lean_dec_ref(v_env_2706_);
v_token_2762_ = lean_ctor_get(v_connectionContext_2760_, 1);
lean_inc_ref(v_token_2762_);
lean_dec_ref(v_connectionContext_2760_);
v___f_2763_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2763_, 0, v_live_2708_);
lean_closure_set(v___f_2763_, 1, v_wd_2761_);
v___x_2764_ = lean_unsigned_to_nat(0u);
v___x_2765_ = 0;
v___x_2766_ = l_Std_CancellationToken_getCancellationReason(v_token_2762_);
v___x_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
v___x_2768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2768_, 0, v___x_2767_);
v___x_2769_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2764_, v___x_2765_, v___x_2768_, v___f_2763_);
return v___x_2769_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg___boxed(lean_object* v_inst_2770_, lean_object* v_env_2771_, lean_object* v_s_2772_, lean_object* v_live_2773_, lean_object* v_x_2774_, lean_object* v_a_2775_){
_start:
{
lean_object* v_res_2776_; 
v_res_2776_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg(v_inst_2770_, v_env_2771_, v_s_2772_, v_live_2773_, v_x_2774_);
return v_res_2776_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput(lean_object* v_00_u03b1_2777_, lean_object* v_00_u03c3_2778_, lean_object* v_inst_2779_, lean_object* v_inst_2780_, lean_object* v_env_2781_, lean_object* v_s_2782_, lean_object* v_live_2783_, lean_object* v_x_2784_){
_start:
{
lean_object* v___x_2786_; 
v___x_2786_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg(v_inst_2780_, v_env_2781_, v_s_2782_, v_live_2783_, v_x_2784_);
return v___x_2786_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___boxed(lean_object* v_00_u03b1_2787_, lean_object* v_00_u03c3_2788_, lean_object* v_inst_2789_, lean_object* v_inst_2790_, lean_object* v_env_2791_, lean_object* v_s_2792_, lean_object* v_live_2793_, lean_object* v_x_2794_, lean_object* v_a_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput(v_00_u03b1_2787_, v_00_u03c3_2788_, v_inst_2789_, v_inst_2790_, v_env_2791_, v_s_2792_, v_live_2793_, v_x_2794_);
lean_dec_ref(v_inst_2789_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0(uint8_t v___y_2797_){
_start:
{
lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2799_ = lean_box(v___y_2797_);
v___x_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2800_, 0, v___x_2799_);
v___x_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2800_);
return v___x_2801_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0___boxed(lean_object* v___y_2802_, lean_object* v___y_2803_){
_start:
{
uint8_t v___y_673__boxed_2804_; lean_object* v_res_2805_; 
v___y_673__boxed_2804_ = lean_unbox(v___y_2802_);
v_res_2805_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__0(v___y_673__boxed_2804_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1(lean_object* v_x_2806_){
_start:
{
lean_object* v___x_2808_; 
v___x_2808_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__11___closed__1));
return v___x_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1___boxed(lean_object* v_x_2809_, lean_object* v___y_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__1(v_x_2809_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2(lean_object* v_requestStream_2812_, lean_object* v_response_2813_, lean_object* v_responseBody_2814_, lean_object* v_handlerTask_2815_, lean_object* v_x_2816_){
_start:
{
if (lean_obj_tag(v_x_2816_) == 0)
{
lean_object* v_a_2818_; lean_object* v___x_2820_; uint8_t v_isShared_2821_; uint8_t v_isSharedCheck_2826_; 
lean_dec(v_handlerTask_2815_);
lean_dec(v_responseBody_2814_);
lean_dec_ref(v_response_2813_);
lean_dec_ref(v_requestStream_2812_);
v_a_2818_ = lean_ctor_get(v_x_2816_, 0);
v_isSharedCheck_2826_ = !lean_is_exclusive(v_x_2816_);
if (v_isSharedCheck_2826_ == 0)
{
v___x_2820_ = v_x_2816_;
v_isShared_2821_ = v_isSharedCheck_2826_;
goto v_resetjp_2819_;
}
else
{
lean_inc(v_a_2818_);
lean_dec(v_x_2816_);
v___x_2820_ = lean_box(0);
v_isShared_2821_ = v_isSharedCheck_2826_;
goto v_resetjp_2819_;
}
v_resetjp_2819_:
{
lean_object* v___x_2823_; 
if (v_isShared_2821_ == 0)
{
v___x_2823_ = v___x_2820_;
goto v_reusejp_2822_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v_a_2818_);
v___x_2823_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2822_;
}
v_reusejp_2822_:
{
lean_object* v___x_2824_; 
v___x_2824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2824_, 0, v___x_2823_);
return v___x_2824_;
}
}
}
else
{
lean_object* v_a_2827_; lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2840_; 
v_a_2827_ = lean_ctor_get(v_x_2816_, 0);
v_isSharedCheck_2840_ = !lean_is_exclusive(v_x_2816_);
if (v_isSharedCheck_2840_ == 0)
{
v___x_2829_ = v_x_2816_;
v_isShared_2830_ = v_isSharedCheck_2840_;
goto v_resetjp_2828_;
}
else
{
lean_inc(v_a_2827_);
lean_dec(v_x_2816_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2840_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2831_; uint8_t v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2837_; 
v___x_2831_ = lean_alloc_ctor(8, 0, 1);
v___x_2832_ = lean_unbox(v_a_2827_);
lean_dec(v_a_2827_);
lean_ctor_set_uint8(v___x_2831_, 0, v___x_2832_);
v___x_2833_ = lean_box(0);
v___x_2834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2834_, 0, v_requestStream_2812_);
lean_ctor_set(v___x_2834_, 1, v_response_2813_);
lean_ctor_set(v___x_2834_, 2, v_responseBody_2814_);
lean_ctor_set(v___x_2834_, 3, v_handlerTask_2815_);
lean_ctor_set(v___x_2834_, 4, v___x_2833_);
v___x_2835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2831_);
lean_ctor_set(v___x_2835_, 1, v___x_2834_);
if (v_isShared_2830_ == 0)
{
lean_ctor_set(v___x_2829_, 0, v___x_2835_);
v___x_2837_ = v___x_2829_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v___x_2835_);
v___x_2837_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
lean_object* v___x_2838_; 
v___x_2838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2838_, 0, v___x_2837_);
return v___x_2838_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2___boxed(lean_object* v_requestStream_2841_, lean_object* v_response_2842_, lean_object* v_responseBody_2843_, lean_object* v_handlerTask_2844_, lean_object* v_x_2845_, lean_object* v___y_2846_){
_start:
{
lean_object* v_res_2847_; 
v_res_2847_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2(v_requestStream_2841_, v_response_2842_, v_responseBody_2843_, v_handlerTask_2844_, v_x_2845_);
return v_res_2847_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3(lean_object* v_connectionContext_2848_, uint8_t v___x_2849_, lean_object* v_val_2850_, lean_object* v___f_2851_, lean_object* v___f_2852_, lean_object* v___f_2853_, lean_object* v_x_2854_){
_start:
{
if (lean_obj_tag(v_x_2854_) == 0)
{
lean_object* v_a_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2864_; 
lean_dec_ref(v___f_2853_);
lean_dec_ref(v___f_2852_);
lean_dec_ref(v___f_2851_);
lean_dec_ref(v_val_2850_);
lean_dec_ref(v_connectionContext_2848_);
v_a_2856_ = lean_ctor_get(v_x_2854_, 0);
v_isSharedCheck_2864_ = !lean_is_exclusive(v_x_2854_);
if (v_isSharedCheck_2864_ == 0)
{
v___x_2858_ = v_x_2854_;
v_isShared_2859_ = v_isSharedCheck_2864_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_a_2856_);
lean_dec(v_x_2854_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2864_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2861_; 
if (v_isShared_2859_ == 0)
{
v___x_2861_ = v___x_2858_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v_a_2856_);
v___x_2861_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
lean_object* v___x_2862_; 
v___x_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2862_, 0, v___x_2861_);
return v___x_2862_;
}
}
}
else
{
lean_object* v_a_2865_; lean_object* v_token_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; uint8_t v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v_a_2865_ = lean_ctor_get(v_x_2854_, 0);
lean_inc(v_a_2865_);
lean_dec_ref_known(v_x_2854_, 1);
v_token_2866_ = lean_ctor_get(v_connectionContext_2848_, 1);
lean_inc_ref(v_token_2866_);
lean_dec_ref(v_connectionContext_2848_);
v___x_2867_ = lean_box(v___x_2849_);
v___x_2868_ = l_Std_Channel_recvSelector___redArg(v___x_2867_, v_val_2850_);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v___x_2868_);
lean_ctor_set(v___x_2869_, 1, v___f_2851_);
v___x_2870_ = l_Std_CancellationToken_selector(v_token_2866_);
lean_inc_ref(v___f_2852_);
v___x_2871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
lean_ctor_set(v___x_2871_, 1, v___f_2852_);
v___x_2872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2872_, 0, v_a_2865_);
lean_ctor_set(v___x_2872_, 1, v___f_2852_);
v___x_2873_ = lean_unsigned_to_nat(3u);
v___x_2874_ = lean_mk_empty_array_with_capacity(v___x_2873_);
v___x_2875_ = lean_array_push(v___x_2874_, v___x_2869_);
v___x_2876_ = lean_array_push(v___x_2875_, v___x_2871_);
v___x_2877_ = lean_array_push(v___x_2876_, v___x_2872_);
v___x_2878_ = lean_unsigned_to_nat(0u);
v___x_2879_ = 0;
v___x_2880_ = l_Std_Async_Selectable_one___redArg(v___x_2877_);
v___x_2881_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2878_, v___x_2879_, v___x_2880_, v___f_2853_);
return v___x_2881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3___boxed(lean_object* v_connectionContext_2882_, lean_object* v___x_2883_, lean_object* v_val_2884_, lean_object* v___f_2885_, lean_object* v___f_2886_, lean_object* v___f_2887_, lean_object* v_x_2888_, lean_object* v___y_2889_){
_start:
{
uint8_t v___x_751__boxed_2890_; lean_object* v_res_2891_; 
v___x_751__boxed_2890_ = lean_unbox(v___x_2883_);
v_res_2891_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3(v_connectionContext_2882_, v___x_751__boxed_2890_, v_val_2884_, v___f_2885_, v___f_2886_, v___f_2887_, v_x_2888_);
return v_res_2891_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg(lean_object* v_env_2896_, lean_object* v_live_2897_){
_start:
{
lean_object* v_continueAnswer_2899_; 
v_continueAnswer_2899_ = lean_ctor_get(v_live_2897_, 4);
if (lean_obj_tag(v_continueAnswer_2899_) == 1)
{
lean_object* v_config_2900_; lean_object* v_requestStream_2901_; lean_object* v_response_2902_; lean_object* v_responseBody_2903_; lean_object* v_handlerTask_2904_; lean_object* v_val_2905_; lean_object* v_connectionContext_2906_; lean_object* v_lingeringTimeout_2907_; lean_object* v___f_2908_; lean_object* v___f_2909_; lean_object* v___f_2910_; uint8_t v___x_2911_; lean_object* v___x_2912_; lean_object* v___f_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; 
lean_inc_ref(v_continueAnswer_2899_);
v_config_2900_ = lean_ctor_get(v_env_2896_, 1);
lean_inc_ref(v_config_2900_);
v_requestStream_2901_ = lean_ctor_get(v_live_2897_, 0);
lean_inc_ref(v_requestStream_2901_);
v_response_2902_ = lean_ctor_get(v_live_2897_, 1);
lean_inc_ref(v_response_2902_);
v_responseBody_2903_ = lean_ctor_get(v_live_2897_, 2);
lean_inc(v_responseBody_2903_);
v_handlerTask_2904_ = lean_ctor_get(v_live_2897_, 3);
lean_inc(v_handlerTask_2904_);
lean_dec_ref(v_live_2897_);
v_val_2905_ = lean_ctor_get(v_continueAnswer_2899_, 0);
lean_inc(v_val_2905_);
lean_dec_ref_known(v_continueAnswer_2899_, 1);
v_connectionContext_2906_ = lean_ctor_get(v_env_2896_, 6);
lean_inc_ref(v_connectionContext_2906_);
lean_dec_ref(v_env_2896_);
v_lingeringTimeout_2907_ = lean_ctor_get(v_config_2900_, 4);
lean_inc(v_lingeringTimeout_2907_);
lean_dec_ref(v_config_2900_);
v___f_2908_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__0));
v___f_2909_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__1));
v___f_2910_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__2___boxed), 6, 4);
lean_closure_set(v___f_2910_, 0, v_requestStream_2901_);
lean_closure_set(v___f_2910_, 1, v_response_2902_);
lean_closure_set(v___f_2910_, 2, v_responseBody_2903_);
lean_closure_set(v___f_2910_, 3, v_handlerTask_2904_);
v___x_2911_ = 0;
v___x_2912_ = lean_box(v___x_2911_);
v___f_2913_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___lam__3___boxed), 8, 6);
lean_closure_set(v___f_2913_, 0, v_connectionContext_2906_);
lean_closure_set(v___f_2913_, 1, v___x_2912_);
lean_closure_set(v___f_2913_, 2, v_val_2905_);
lean_closure_set(v___f_2913_, 3, v___f_2908_);
lean_closure_set(v___f_2913_, 4, v___f_2909_);
lean_closure_set(v___f_2913_, 5, v___f_2910_);
v___x_2914_ = lean_unsigned_to_nat(0u);
v___x_2915_ = l_Std_Async_Selector_sleep(v_lingeringTimeout_2907_);
lean_dec(v_lingeringTimeout_2907_);
v___x_2916_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2914_, v___x_2911_, v___x_2915_, v___f_2913_);
return v___x_2916_;
}
else
{
lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
lean_dec_ref(v_env_2896_);
v___x_2917_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___closed__2));
v___x_2918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2918_, 0, v___x_2917_);
lean_ctor_set(v___x_2918_, 1, v_live_2897_);
v___x_2919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2919_, 0, v___x_2918_);
v___x_2920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2920_, 0, v___x_2919_);
return v___x_2920_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg___boxed(lean_object* v_env_2921_, lean_object* v_live_2922_, lean_object* v_a_2923_){
_start:
{
lean_object* v_res_2924_; 
v_res_2924_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg(v_env_2921_, v_live_2922_);
return v_res_2924_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue(lean_object* v_00_u03c3_2925_, lean_object* v_00_u03b1_2926_, lean_object* v_00_u03b2_2927_, lean_object* v_env_2928_, lean_object* v_live_2929_){
_start:
{
lean_object* v___x_2931_; 
v___x_2931_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg(v_env_2928_, v_live_2929_);
return v___x_2931_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___boxed(lean_object* v_00_u03c3_2932_, lean_object* v_00_u03b1_2933_, lean_object* v_00_u03b2_2934_, lean_object* v_env_2935_, lean_object* v_live_2936_, lean_object* v_a_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue(v_00_u03c3_2932_, v_00_u03b1_2933_, v_00_u03b2_2934_, v_env_2935_, v_live_2936_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0(uint8_t v___x_2939_, uint8_t v___x_2940_, lean_object* v_live_2941_, lean_object* v_____r_2942_){
_start:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; 
v___x_2944_ = lean_alloc_ctor(9, 0, 2);
lean_ctor_set_uint8(v___x_2944_, 0, v___x_2939_);
lean_ctor_set_uint8(v___x_2944_, 1, v___x_2940_);
v___x_2945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2944_);
lean_ctor_set(v___x_2945_, 1, v_live_2941_);
v___x_2946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2946_, 0, v___x_2945_);
v___x_2947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2947_, 0, v___x_2946_);
return v___x_2947_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0___boxed(lean_object* v___x_2948_, lean_object* v___x_2949_, lean_object* v_live_2950_, lean_object* v_____r_2951_, lean_object* v___y_2952_){
_start:
{
uint8_t v___x_2611__boxed_2953_; uint8_t v___x_2612__boxed_2954_; lean_object* v_res_2955_; 
v___x_2611__boxed_2953_ = lean_unbox(v___x_2948_);
v___x_2612__boxed_2954_ = lean_unbox(v___x_2949_);
v_res_2955_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0(v___x_2611__boxed_2953_, v___x_2612__boxed_2954_, v_live_2950_, v_____r_2951_);
return v_res_2955_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1(lean_object* v___f_2956_, lean_object* v_x_2957_){
_start:
{
if (lean_obj_tag(v_x_2957_) == 0)
{
lean_object* v_a_2959_; lean_object* v___x_2961_; uint8_t v_isShared_2962_; uint8_t v_isSharedCheck_2967_; 
lean_dec_ref(v___f_2956_);
v_a_2959_ = lean_ctor_get(v_x_2957_, 0);
v_isSharedCheck_2967_ = !lean_is_exclusive(v_x_2957_);
if (v_isSharedCheck_2967_ == 0)
{
v___x_2961_ = v_x_2957_;
v_isShared_2962_ = v_isSharedCheck_2967_;
goto v_resetjp_2960_;
}
else
{
lean_inc(v_a_2959_);
lean_dec(v_x_2957_);
v___x_2961_ = lean_box(0);
v_isShared_2962_ = v_isSharedCheck_2967_;
goto v_resetjp_2960_;
}
v_resetjp_2960_:
{
lean_object* v___x_2964_; 
if (v_isShared_2962_ == 0)
{
v___x_2964_ = v___x_2961_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2966_; 
v_reuseFailAlloc_2966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2966_, 0, v_a_2959_);
v___x_2964_ = v_reuseFailAlloc_2966_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
lean_object* v___x_2965_; 
v___x_2965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
return v___x_2965_;
}
}
}
else
{
lean_object* v_a_2968_; lean_object* v___x_2969_; 
v_a_2968_ = lean_ctor_get(v_x_2957_, 0);
lean_inc(v_a_2968_);
lean_dec_ref_known(v_x_2957_, 1);
v___x_2969_ = lean_apply_2(v___f_2956_, v_a_2968_, lean_box(0));
return v___x_2969_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1___boxed(lean_object* v___f_2970_, lean_object* v_x_2971_, lean_object* v___y_2972_){
_start:
{
lean_object* v_res_2973_; 
v_res_2973_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1(v___f_2970_, v_x_2971_);
return v_res_2973_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2(lean_object* v_close_2974_, lean_object* v_body_2975_, uint8_t v___x_2976_, lean_object* v___f_2977_, lean_object* v___f_2978_, lean_object* v_x_2979_){
_start:
{
if (lean_obj_tag(v_x_2979_) == 0)
{
lean_object* v_a_2981_; lean_object* v___x_2983_; uint8_t v_isShared_2984_; uint8_t v_isSharedCheck_2989_; 
lean_dec_ref(v___f_2978_);
lean_dec_ref(v___f_2977_);
lean_dec(v_body_2975_);
lean_dec_ref(v_close_2974_);
v_a_2981_ = lean_ctor_get(v_x_2979_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v_x_2979_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2983_ = v_x_2979_;
v_isShared_2984_ = v_isSharedCheck_2989_;
goto v_resetjp_2982_;
}
else
{
lean_inc(v_a_2981_);
lean_dec(v_x_2979_);
v___x_2983_ = lean_box(0);
v_isShared_2984_ = v_isSharedCheck_2989_;
goto v_resetjp_2982_;
}
v_resetjp_2982_:
{
lean_object* v___x_2986_; 
if (v_isShared_2984_ == 0)
{
v___x_2986_ = v___x_2983_;
goto v_reusejp_2985_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v_a_2981_);
v___x_2986_ = v_reuseFailAlloc_2988_;
goto v_reusejp_2985_;
}
v_reusejp_2985_:
{
lean_object* v___x_2987_; 
v___x_2987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2987_, 0, v___x_2986_);
return v___x_2987_;
}
}
}
else
{
lean_object* v_a_2990_; uint8_t v___x_2991_; 
v_a_2990_ = lean_ctor_get(v_x_2979_, 0);
lean_inc(v_a_2990_);
lean_dec_ref_known(v_x_2979_, 1);
v___x_2991_ = lean_unbox(v_a_2990_);
lean_dec(v_a_2990_);
if (v___x_2991_ == 0)
{
lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; 
lean_dec_ref(v___f_2978_);
v___x_2992_ = lean_unsigned_to_nat(0u);
v___x_2993_ = lean_apply_2(v_close_2974_, v_body_2975_, lean_box(0));
v___x_2994_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_2992_, v___x_2976_, v___x_2993_, v___f_2977_);
return v___x_2994_;
}
else
{
lean_object* v___x_2995_; lean_object* v___x_2996_; 
lean_dec_ref(v___f_2977_);
lean_dec(v_body_2975_);
lean_dec_ref(v_close_2974_);
v___x_2995_ = lean_box(0);
v___x_2996_ = lean_apply_2(v___f_2978_, v___x_2995_, lean_box(0));
return v___x_2996_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2___boxed(lean_object* v_close_2997_, lean_object* v_body_2998_, lean_object* v___x_2999_, lean_object* v___f_3000_, lean_object* v___f_3001_, lean_object* v_x_3002_, lean_object* v___y_3003_){
_start:
{
uint8_t v___x_2662__boxed_3004_; lean_object* v_res_3005_; 
v___x_2662__boxed_3004_ = lean_unbox(v___x_2999_);
v_res_3005_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2(v_close_2997_, v_body_2998_, v___x_2662__boxed_3004_, v___f_3000_, v___f_3001_, v_x_3002_);
return v_res_3005_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3(lean_object* v_inst_3006_, lean_object* v_env_3007_, lean_object* v_s_3008_, lean_object* v_live_3009_, lean_object* v_a_3010_, lean_object* v___f_3011_, uint8_t v___x_3012_, lean_object* v___f_3013_, lean_object* v_x_3014_){
_start:
{
if (lean_obj_tag(v_x_3014_) == 0)
{
lean_object* v_a_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3024_; 
lean_dec_ref(v___f_3013_);
lean_dec_ref(v___f_3011_);
lean_dec(v_a_3010_);
lean_dec_ref(v_live_3009_);
lean_dec_ref(v_s_3008_);
lean_dec_ref(v_env_3007_);
lean_dec_ref(v_inst_3006_);
v_a_3016_ = lean_ctor_get(v_x_3014_, 0);
v_isSharedCheck_3024_ = !lean_is_exclusive(v_x_3014_);
if (v_isSharedCheck_3024_ == 0)
{
v___x_3018_ = v_x_3014_;
v_isShared_3019_ = v_isSharedCheck_3024_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_a_3016_);
lean_dec(v_x_3014_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3024_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
lean_object* v___x_3021_; 
if (v_isShared_3019_ == 0)
{
v___x_3021_ = v___x_3018_;
goto v_reusejp_3020_;
}
else
{
lean_object* v_reuseFailAlloc_3023_; 
v_reuseFailAlloc_3023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3023_, 0, v_a_3016_);
v___x_3021_ = v_reuseFailAlloc_3023_;
goto v_reusejp_3020_;
}
v_reusejp_3020_:
{
lean_object* v___x_3022_; 
v___x_3022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3022_, 0, v___x_3021_);
return v___x_3022_;
}
}
}
else
{
lean_object* v_a_3025_; uint8_t v___x_3026_; 
v_a_3025_ = lean_ctor_get(v_x_3014_, 0);
lean_inc(v_a_3025_);
lean_dec_ref_known(v_x_3014_, 1);
v___x_3026_ = lean_unbox(v_a_3025_);
lean_dec(v_a_3025_);
if (v___x_3026_ == 0)
{
lean_object* v___x_3027_; 
lean_dec_ref(v___f_3013_);
lean_dec_ref(v___f_3011_);
v___x_3027_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_toInput___redArg(v_inst_3006_, v_env_3007_, v_s_3008_, v_live_3009_, v_a_3010_);
return v___x_3027_;
}
else
{
lean_dec_ref(v_live_3009_);
lean_dec_ref(v_s_3008_);
lean_dec_ref(v_env_3007_);
if (lean_obj_tag(v_a_3010_) == 1)
{
lean_object* v_result_3031_; 
v_result_3031_ = lean_ctor_get(v_a_3010_, 0);
lean_inc_ref(v_result_3031_);
lean_dec_ref_known(v_a_3010_, 1);
if (lean_obj_tag(v_result_3031_) == 1)
{
lean_object* v_a_3032_; lean_object* v_close_3033_; lean_object* v_isClosed_3034_; lean_object* v_body_3035_; lean_object* v___x_3036_; lean_object* v___f_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; 
v_a_3032_ = lean_ctor_get(v_result_3031_, 0);
lean_inc(v_a_3032_);
lean_dec_ref_known(v_result_3031_, 1);
v_close_3033_ = lean_ctor_get(v_inst_3006_, 1);
lean_inc_ref(v_close_3033_);
v_isClosed_3034_ = lean_ctor_get(v_inst_3006_, 2);
lean_inc_ref(v_isClosed_3034_);
lean_dec_ref(v_inst_3006_);
v_body_3035_ = lean_ctor_get(v_a_3032_, 1);
lean_inc_n(v_body_3035_, 2);
lean_dec(v_a_3032_);
v___x_3036_ = lean_box(v___x_3012_);
v___f_3037_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__2___boxed), 7, 5);
lean_closure_set(v___f_3037_, 0, v_close_3033_);
lean_closure_set(v___f_3037_, 1, v_body_3035_);
lean_closure_set(v___f_3037_, 2, v___x_3036_);
lean_closure_set(v___f_3037_, 3, v___f_3013_);
lean_closure_set(v___f_3037_, 4, v___f_3011_);
v___x_3038_ = lean_unsigned_to_nat(0u);
v___x_3039_ = lean_apply_2(v_isClosed_3034_, v_body_3035_, lean_box(0));
v___x_3040_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3038_, v___x_3012_, v___x_3039_, v___f_3037_);
return v___x_3040_;
}
else
{
lean_dec_ref(v_result_3031_);
lean_dec_ref(v___f_3013_);
lean_dec_ref(v_inst_3006_);
goto v___jp_3028_;
}
}
else
{
lean_dec_ref(v___f_3013_);
lean_dec(v_a_3010_);
lean_dec_ref(v_inst_3006_);
goto v___jp_3028_;
}
v___jp_3028_:
{
lean_object* v___x_3029_; lean_object* v___x_3030_; 
v___x_3029_ = lean_box(0);
v___x_3030_ = lean_apply_2(v___f_3011_, v___x_3029_, lean_box(0));
return v___x_3030_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3___boxed(lean_object* v_inst_3041_, lean_object* v_env_3042_, lean_object* v_s_3043_, lean_object* v_live_3044_, lean_object* v_a_3045_, lean_object* v___f_3046_, lean_object* v___x_3047_, lean_object* v___f_3048_, lean_object* v_x_3049_, lean_object* v___y_3050_){
_start:
{
uint8_t v___x_2712__boxed_3051_; lean_object* v_res_3052_; 
v___x_2712__boxed_3051_ = lean_unbox(v___x_3047_);
v_res_3052_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3(v_inst_3041_, v_env_3042_, v_s_3043_, v_live_3044_, v_a_3045_, v___f_3046_, v___x_2712__boxed_3051_, v___f_3048_, v_x_3049_);
return v_res_3052_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4(lean_object* v_env_3053_, lean_object* v_inst_3054_, lean_object* v_s_3055_, lean_object* v_live_3056_, lean_object* v___f_3057_, uint8_t v___x_3058_, lean_object* v___f_3059_, lean_object* v_x_3060_){
_start:
{
if (lean_obj_tag(v_x_3060_) == 0)
{
lean_object* v_a_3062_; lean_object* v___x_3064_; uint8_t v_isShared_3065_; uint8_t v_isSharedCheck_3070_; 
lean_dec_ref(v___f_3059_);
lean_dec_ref(v___f_3057_);
lean_dec_ref(v_live_3056_);
lean_dec_ref(v_s_3055_);
lean_dec_ref(v_inst_3054_);
lean_dec_ref(v_env_3053_);
v_a_3062_ = lean_ctor_get(v_x_3060_, 0);
v_isSharedCheck_3070_ = !lean_is_exclusive(v_x_3060_);
if (v_isSharedCheck_3070_ == 0)
{
v___x_3064_ = v_x_3060_;
v_isShared_3065_ = v_isSharedCheck_3070_;
goto v_resetjp_3063_;
}
else
{
lean_inc(v_a_3062_);
lean_dec(v_x_3060_);
v___x_3064_ = lean_box(0);
v_isShared_3065_ = v_isSharedCheck_3070_;
goto v_resetjp_3063_;
}
v_resetjp_3063_:
{
lean_object* v___x_3067_; 
if (v_isShared_3065_ == 0)
{
v___x_3067_ = v___x_3064_;
goto v_reusejp_3066_;
}
else
{
lean_object* v_reuseFailAlloc_3069_; 
v_reuseFailAlloc_3069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3069_, 0, v_a_3062_);
v___x_3067_ = v_reuseFailAlloc_3069_;
goto v_reusejp_3066_;
}
v_reusejp_3066_:
{
lean_object* v___x_3068_; 
v___x_3068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3068_, 0, v___x_3067_);
return v___x_3068_;
}
}
}
else
{
lean_object* v_a_3071_; lean_object* v___x_3073_; uint8_t v_isShared_3074_; uint8_t v_isSharedCheck_3086_; 
v_a_3071_ = lean_ctor_get(v_x_3060_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v_x_3060_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3073_ = v_x_3060_;
v_isShared_3074_ = v_isSharedCheck_3086_;
goto v_resetjp_3072_;
}
else
{
lean_inc(v_a_3071_);
lean_dec(v_x_3060_);
v___x_3073_ = lean_box(0);
v_isShared_3074_ = v_isSharedCheck_3086_;
goto v_resetjp_3072_;
}
v_resetjp_3072_:
{
lean_object* v_wd_3075_; lean_object* v___x_3076_; lean_object* v___f_3077_; lean_object* v___x_3078_; uint8_t v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3082_; 
v_wd_3075_ = lean_ctor_get(v_env_3053_, 7);
lean_inc_ref(v_wd_3075_);
v___x_3076_ = lean_box(v___x_3058_);
v___f_3077_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__3___boxed), 10, 8);
lean_closure_set(v___f_3077_, 0, v_inst_3054_);
lean_closure_set(v___f_3077_, 1, v_env_3053_);
lean_closure_set(v___f_3077_, 2, v_s_3055_);
lean_closure_set(v___f_3077_, 3, v_live_3056_);
lean_closure_set(v___f_3077_, 4, v_a_3071_);
lean_closure_set(v___f_3077_, 5, v___f_3057_);
lean_closure_set(v___f_3077_, 6, v___x_3076_);
lean_closure_set(v___f_3077_, 7, v___f_3059_);
v___x_3078_ = lean_unsigned_to_nat(0u);
v___x_3079_ = l_Std_Async_Watchdog_disarm(v_wd_3075_);
v___x_3080_ = lean_box(v___x_3079_);
if (v_isShared_3074_ == 0)
{
lean_ctor_set(v___x_3073_, 0, v___x_3080_);
v___x_3082_ = v___x_3073_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v___x_3080_);
v___x_3082_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
lean_object* v___x_3083_; lean_object* v___x_3084_; 
v___x_3083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3083_, 0, v___x_3082_);
v___x_3084_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3078_, v___x_3058_, v___x_3083_, v___f_3077_);
return v___x_3084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4___boxed(lean_object* v_env_3087_, lean_object* v_inst_3088_, lean_object* v_s_3089_, lean_object* v_live_3090_, lean_object* v___f_3091_, lean_object* v___x_3092_, lean_object* v___f_3093_, lean_object* v_x_3094_, lean_object* v___y_3095_){
_start:
{
uint8_t v___x_2776__boxed_3096_; lean_object* v_res_3097_; 
v___x_2776__boxed_3096_ = lean_unbox(v___x_3092_);
v_res_3097_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4(v_env_3087_, v_inst_3088_, v_s_3089_, v_live_3090_, v___f_3091_, v___x_2776__boxed_3096_, v___f_3093_, v_x_3094_);
return v_res_3097_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5(lean_object* v_inst_3098_, lean_object* v_inst_3099_, lean_object* v_inst_3100_, lean_object* v_env_3101_, lean_object* v_live_3102_, lean_object* v_sources_3103_, uint8_t v___x_3104_, lean_object* v___f_3105_, uint8_t v_watchWrites_3106_){
_start:
{
lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3108_ = lean_unsigned_to_nat(0u);
v___x_3109_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_poll___redArg(v_inst_3098_, v_inst_3099_, v_inst_3100_, v_env_3101_, v_live_3102_, v_sources_3103_, v_watchWrites_3106_);
v___x_3110_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3108_, v___x_3104_, v___x_3109_, v___f_3105_);
return v___x_3110_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5___boxed(lean_object* v_inst_3111_, lean_object* v_inst_3112_, lean_object* v_inst_3113_, lean_object* v_env_3114_, lean_object* v_live_3115_, lean_object* v_sources_3116_, lean_object* v___x_3117_, lean_object* v___f_3118_, lean_object* v_watchWrites_3119_, lean_object* v___y_3120_){
_start:
{
uint8_t v___x_2843__boxed_3121_; uint8_t v_watchWrites_boxed_3122_; lean_object* v_res_3123_; 
v___x_2843__boxed_3121_ = lean_unbox(v___x_3117_);
v_watchWrites_boxed_3122_ = lean_unbox(v_watchWrites_3119_);
v_res_3123_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5(v_inst_3111_, v_inst_3112_, v_inst_3113_, v_env_3114_, v_live_3115_, v_sources_3116_, v___x_2843__boxed_3121_, v___f_3118_, v_watchWrites_boxed_3122_);
lean_dec_ref(v_sources_3116_);
return v_res_3123_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6(lean_object* v___f_3124_, lean_object* v_x_3125_){
_start:
{
if (lean_obj_tag(v_x_3125_) == 0)
{
lean_object* v_a_3127_; lean_object* v___x_3129_; uint8_t v_isShared_3130_; uint8_t v_isSharedCheck_3135_; 
lean_dec_ref(v___f_3124_);
v_a_3127_ = lean_ctor_get(v_x_3125_, 0);
v_isSharedCheck_3135_ = !lean_is_exclusive(v_x_3125_);
if (v_isSharedCheck_3135_ == 0)
{
v___x_3129_ = v_x_3125_;
v_isShared_3130_ = v_isSharedCheck_3135_;
goto v_resetjp_3128_;
}
else
{
lean_inc(v_a_3127_);
lean_dec(v_x_3125_);
v___x_3129_ = lean_box(0);
v_isShared_3130_ = v_isSharedCheck_3135_;
goto v_resetjp_3128_;
}
v_resetjp_3128_:
{
lean_object* v___x_3132_; 
if (v_isShared_3130_ == 0)
{
v___x_3132_ = v___x_3129_;
goto v_reusejp_3131_;
}
else
{
lean_object* v_reuseFailAlloc_3134_; 
v_reuseFailAlloc_3134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3134_, 0, v_a_3127_);
v___x_3132_ = v_reuseFailAlloc_3134_;
goto v_reusejp_3131_;
}
v_reusejp_3131_:
{
lean_object* v___x_3133_; 
v___x_3133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3133_, 0, v___x_3132_);
return v___x_3133_;
}
}
}
else
{
lean_object* v_a_3136_; lean_object* v___x_3137_; 
v_a_3136_ = lean_ctor_get(v_x_3125_, 0);
lean_inc(v_a_3136_);
lean_dec_ref_known(v_x_3125_, 1);
v___x_3137_ = lean_apply_2(v___f_3124_, v_a_3136_, lean_box(0));
return v___x_3137_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed(lean_object* v___f_3138_, lean_object* v_x_3139_, lean_object* v___y_3140_){
_start:
{
lean_object* v_res_3141_; 
v_res_3141_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6(v___f_3138_, v_x_3139_);
return v_res_3141_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8(lean_object* v_env_3142_, lean_object* v_s_3143_, lean_object* v_inst_3144_, lean_object* v_inst_3145_, lean_object* v_inst_3146_, lean_object* v_live_3147_, uint8_t v___x_3148_, lean_object* v___f_3149_, lean_object* v_____x_3150_){
_start:
{
lean_object* v_fst_3152_; lean_object* v_snd_3153_; lean_object* v_config_3154_; lean_object* v_outbox_3155_; lean_object* v_wd_3156_; uint8_t v___x_3157_; uint8_t v___x_3158_; lean_object* v_sources_3159_; lean_object* v_timer_3160_; lean_object* v___x_3161_; lean_object* v___f_3162_; 
v_fst_3152_ = lean_ctor_get(v_____x_3150_, 0);
v_snd_3153_ = lean_ctor_get(v_____x_3150_, 1);
v_config_3154_ = lean_ctor_get(v_env_3142_, 1);
v_outbox_3155_ = lean_ctor_get(v_env_3142_, 4);
lean_inc_ref(v_outbox_3155_);
v_wd_3156_ = lean_ctor_get(v_env_3142_, 7);
lean_inc_ref(v_wd_3156_);
v___x_3157_ = lean_unbox(v_fst_3152_);
v___x_3158_ = lean_unbox(v_snd_3153_);
lean_inc_ref(v_config_3154_);
v_sources_3159_ = l_Std_Http_Server_Driver_sources(v_config_3154_, v_s_3143_, v___x_3157_, v___x_3158_);
v_timer_3160_ = lean_ctor_get(v_sources_3159_, 1);
lean_inc(v_timer_3160_);
v___x_3161_ = lean_box(v___x_3148_);
v___f_3162_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__5___boxed), 10, 8);
lean_closure_set(v___f_3162_, 0, v_inst_3144_);
lean_closure_set(v___f_3162_, 1, v_inst_3145_);
lean_closure_set(v___f_3162_, 2, v_inst_3146_);
lean_closure_set(v___f_3162_, 3, v_env_3142_);
lean_closure_set(v___f_3162_, 4, v_live_3147_);
lean_closure_set(v___f_3162_, 5, v_sources_3159_);
lean_closure_set(v___f_3162_, 6, v___x_3161_);
lean_closure_set(v___f_3162_, 7, v___f_3149_);
if (lean_obj_tag(v_timer_3160_) == 0)
{
lean_object* v___f_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; 
lean_dec_ref(v_wd_3156_);
lean_dec_ref(v_outbox_3155_);
v___f_3163_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3163_, 0, v___f_3162_);
v___x_3164_ = lean_unsigned_to_nat(0u);
v___x_3165_ = lean_box(v___x_3148_);
v___x_3166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3165_);
v___x_3167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3167_, 0, v___x_3166_);
v___x_3168_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3164_, v___x_3148_, v___x_3167_, v___f_3163_);
return v___x_3168_;
}
else
{
lean_object* v_val_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3182_; 
v_val_3169_ = lean_ctor_get(v_timer_3160_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v_timer_3160_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3171_ = v_timer_3160_;
v_isShared_3172_ = v_isSharedCheck_3182_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_val_3169_);
lean_dec(v_timer_3160_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3182_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___f_3173_; lean_object* v___x_3174_; uint8_t v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3178_; 
v___f_3173_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3173_, 0, v___f_3162_);
v___x_3174_ = lean_unsigned_to_nat(0u);
v___x_3175_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_arm___redArg(v_wd_3156_, v_outbox_3155_, v_val_3169_);
lean_dec_ref(v_outbox_3155_);
v___x_3176_ = lean_box(v___x_3175_);
if (v_isShared_3172_ == 0)
{
lean_ctor_set(v___x_3171_, 0, v___x_3176_);
v___x_3178_ = v___x_3171_;
goto v_reusejp_3177_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v___x_3176_);
v___x_3178_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3177_;
}
v_reusejp_3177_:
{
lean_object* v___x_3179_; lean_object* v___x_3180_; 
v___x_3179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3178_);
v___x_3180_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3174_, v___x_3148_, v___x_3179_, v___f_3173_);
return v___x_3180_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8___boxed(lean_object* v_env_3183_, lean_object* v_s_3184_, lean_object* v_inst_3185_, lean_object* v_inst_3186_, lean_object* v_inst_3187_, lean_object* v_live_3188_, lean_object* v___x_3189_, lean_object* v___f_3190_, lean_object* v_____x_3191_, lean_object* v___y_3192_){
_start:
{
uint8_t v___x_2898__boxed_3193_; lean_object* v_res_3194_; 
v___x_2898__boxed_3193_ = lean_unbox(v___x_3189_);
v_res_3194_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8(v_env_3183_, v_s_3184_, v_inst_3185_, v_inst_3186_, v_inst_3187_, v_live_3188_, v___x_2898__boxed_3193_, v___f_3190_, v_____x_3191_);
lean_dec_ref(v_____x_3191_);
return v_res_3194_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7(lean_object* v___f_3195_, lean_object* v_x_3196_){
_start:
{
if (lean_obj_tag(v_x_3196_) == 0)
{
lean_object* v_a_3198_; lean_object* v___x_3200_; uint8_t v_isShared_3201_; uint8_t v_isSharedCheck_3206_; 
lean_dec_ref(v___f_3195_);
v_a_3198_ = lean_ctor_get(v_x_3196_, 0);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_x_3196_);
if (v_isSharedCheck_3206_ == 0)
{
v___x_3200_ = v_x_3196_;
v_isShared_3201_ = v_isSharedCheck_3206_;
goto v_resetjp_3199_;
}
else
{
lean_inc(v_a_3198_);
lean_dec(v_x_3196_);
v___x_3200_ = lean_box(0);
v_isShared_3201_ = v_isSharedCheck_3206_;
goto v_resetjp_3199_;
}
v_resetjp_3199_:
{
lean_object* v___x_3203_; 
if (v_isShared_3201_ == 0)
{
v___x_3203_ = v___x_3200_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v_a_3198_);
v___x_3203_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
lean_object* v___x_3204_; 
v___x_3204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3204_, 0, v___x_3203_);
return v___x_3204_;
}
}
}
else
{
lean_object* v_a_3207_; lean_object* v___x_3208_; 
v_a_3207_ = lean_ctor_get(v_x_3196_, 0);
lean_inc(v_a_3207_);
lean_dec_ref_known(v_x_3196_, 1);
v___x_3208_ = lean_apply_2(v___f_3195_, v_a_3207_, lean_box(0));
return v___x_3208_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7___boxed(lean_object* v___f_3209_, lean_object* v_x_3210_, lean_object* v___y_3211_){
_start:
{
lean_object* v_res_3212_; 
v_res_3212_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7(v___f_3209_, v_x_3210_);
return v_res_3212_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10(uint8_t v___x_3213_, uint8_t v___x_3214_, lean_object* v_____do__lift_3215_, lean_object* v___y_3216_){
_start:
{
lean_object* v_ended_3218_; uint8_t v___y_3220_; 
v_ended_3218_ = lean_ctor_get(v_____do__lift_3215_, 4);
if (lean_obj_tag(v_ended_3218_) == 0)
{
v___y_3220_ = v___x_3213_;
goto v___jp_3219_;
}
else
{
v___y_3220_ = v___x_3214_;
goto v___jp_3219_;
}
v___jp_3219_:
{
lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; 
v___x_3221_ = lean_box(v___y_3220_);
v___x_3222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3221_);
v___x_3223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3222_);
return v___x_3223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10___boxed(lean_object* v___x_3224_, lean_object* v___x_3225_, lean_object* v_____do__lift_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_){
_start:
{
uint8_t v___x_2999__boxed_3229_; uint8_t v___x_3000__boxed_3230_; lean_object* v_res_3231_; 
v___x_2999__boxed_3229_ = lean_unbox(v___x_3224_);
v___x_3000__boxed_3230_ = lean_unbox(v___x_3225_);
v_res_3231_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10(v___x_2999__boxed_3229_, v___x_3000__boxed_3230_, v_____do__lift_3226_, v___y_3227_);
lean_dec(v___y_3227_);
lean_dec_ref(v_____do__lift_3226_);
return v_res_3231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9(uint8_t v___y_3232_, uint8_t v___x_3233_, lean_object* v___f_3234_, uint8_t v_____do__lift_3235_){
_start:
{
lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3237_ = lean_box(v___y_3232_);
v___x_3238_ = lean_box(v_____do__lift_3235_);
v___x_3239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3239_, 0, v___x_3237_);
lean_ctor_set(v___x_3239_, 1, v___x_3238_);
v___x_3240_ = lean_unsigned_to_nat(0u);
v___x_3241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3241_, 0, v___x_3239_);
v___x_3242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3242_, 0, v___x_3241_);
v___x_3243_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3240_, v___x_3233_, v___x_3242_, v___f_3234_);
return v___x_3243_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9___boxed(lean_object* v___y_3244_, lean_object* v___x_3245_, lean_object* v___f_3246_, lean_object* v_____do__lift_3247_, lean_object* v___y_3248_){
_start:
{
uint8_t v___y_3025__boxed_3249_; uint8_t v___x_3026__boxed_3250_; uint8_t v_____do__lift_3028__boxed_3251_; lean_object* v_res_3252_; 
v___y_3025__boxed_3249_ = lean_unbox(v___y_3244_);
v___x_3026__boxed_3250_ = lean_unbox(v___x_3245_);
v_____do__lift_3028__boxed_3251_ = lean_unbox(v_____do__lift_3247_);
v_res_3252_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9(v___y_3025__boxed_3249_, v___x_3026__boxed_3250_, v___f_3246_, v_____do__lift_3028__boxed_3251_);
return v_res_3252_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13(uint8_t v___x_3253_, lean_object* v___f_3254_, lean_object* v_requestStream_3255_, uint8_t v___x_3256_, lean_object* v_x_3257_){
_start:
{
if (lean_obj_tag(v_x_3257_) == 0)
{
lean_object* v_a_3259_; lean_object* v___x_3261_; uint8_t v_isShared_3262_; uint8_t v_isSharedCheck_3267_; 
lean_dec_ref(v_requestStream_3255_);
lean_dec_ref(v___f_3254_);
v_a_3259_ = lean_ctor_get(v_x_3257_, 0);
v_isSharedCheck_3267_ = !lean_is_exclusive(v_x_3257_);
if (v_isSharedCheck_3267_ == 0)
{
v___x_3261_ = v_x_3257_;
v_isShared_3262_ = v_isSharedCheck_3267_;
goto v_resetjp_3260_;
}
else
{
lean_inc(v_a_3259_);
lean_dec(v_x_3257_);
v___x_3261_ = lean_box(0);
v_isShared_3262_ = v_isSharedCheck_3267_;
goto v_resetjp_3260_;
}
v_resetjp_3260_:
{
lean_object* v___x_3264_; 
if (v_isShared_3262_ == 0)
{
v___x_3264_ = v___x_3261_;
goto v_reusejp_3263_;
}
else
{
lean_object* v_reuseFailAlloc_3266_; 
v_reuseFailAlloc_3266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3266_, 0, v_a_3259_);
v___x_3264_ = v_reuseFailAlloc_3266_;
goto v_reusejp_3263_;
}
v_reusejp_3263_:
{
lean_object* v___x_3265_; 
v___x_3265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3265_, 0, v___x_3264_);
return v___x_3265_;
}
}
}
else
{
lean_object* v_a_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3290_; 
v_a_3268_ = lean_ctor_get(v_x_3257_, 0);
v_isSharedCheck_3290_ = !lean_is_exclusive(v_x_3257_);
if (v_isSharedCheck_3290_ == 0)
{
v___x_3270_ = v_x_3257_;
v_isShared_3271_ = v_isSharedCheck_3290_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_a_3268_);
lean_dec(v_x_3257_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3290_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
uint8_t v___y_3273_; uint8_t v___x_3289_; 
v___x_3289_ = lean_unbox(v_a_3268_);
lean_dec(v_a_3268_);
if (v___x_3289_ == 0)
{
v___y_3273_ = v___x_3256_;
goto v___jp_3272_;
}
else
{
v___y_3273_ = v___x_3253_;
goto v___jp_3272_;
}
v___jp_3272_:
{
lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___f_3276_; 
v___x_3274_ = lean_box(v___y_3273_);
v___x_3275_ = lean_box(v___x_3253_);
v___f_3276_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__9___boxed), 5, 3);
lean_closure_set(v___f_3276_, 0, v___x_3274_);
lean_closure_set(v___f_3276_, 1, v___x_3275_);
lean_closure_set(v___f_3276_, 2, v___f_3254_);
if (v___y_3273_ == 0)
{
lean_object* v___f_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3281_; 
lean_dec_ref(v_requestStream_3255_);
v___f_3277_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3277_, 0, v___f_3276_);
v___x_3278_ = lean_unsigned_to_nat(0u);
v___x_3279_ = lean_box(v___y_3273_);
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v___x_3279_);
v___x_3281_ = v___x_3270_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v___x_3279_);
v___x_3281_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
lean_object* v___x_3282_; lean_object* v___x_3283_; 
v___x_3282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3282_, 0, v___x_3281_);
v___x_3283_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3278_, v___y_3273_, v___x_3282_, v___f_3277_);
return v___x_3283_;
}
}
else
{
lean_object* v___f_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
lean_del_object(v___x_3270_);
v___f_3285_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3285_, 0, v___f_3276_);
v___x_3286_ = lean_unsigned_to_nat(0u);
v___x_3287_ = l_Std_Http_Body_Stream_hasInterest(v_requestStream_3255_);
v___x_3288_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3286_, v___x_3253_, v___x_3287_, v___f_3285_);
return v___x_3288_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13___boxed(lean_object* v___x_3291_, lean_object* v___f_3292_, lean_object* v_requestStream_3293_, lean_object* v___x_3294_, lean_object* v_x_3295_, lean_object* v___y_3296_){
_start:
{
uint8_t v___x_3054__boxed_3297_; uint8_t v___x_3056__boxed_3298_; lean_object* v_res_3299_; 
v___x_3054__boxed_3297_ = lean_unbox(v___x_3291_);
v___x_3056__boxed_3298_ = lean_unbox(v___x_3294_);
v_res_3299_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13(v___x_3054__boxed_3297_, v___f_3292_, v_requestStream_3293_, v___x_3056__boxed_3298_, v_x_3295_);
return v_res_3299_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3(void){
_start:
{
lean_object* v___x_3307_; lean_object* v___f_3308_; lean_object* v___f_3309_; 
v___x_3307_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__4);
v___f_3308_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__2));
v___f_3309_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_3309_, 0, v___f_3308_);
lean_closure_set(v___f_3309_, 1, v___x_3307_);
return v___f_3309_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4(void){
_start:
{
lean_object* v___f_3310_; lean_object* v___x_3311_; 
v___f_3310_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__3);
v___x_3311_ = lean_alloc_closure((void*)(l_StateRefT_x27_get___boxed), 5, 4);
lean_closure_set(v___x_3311_, 0, lean_box(0));
lean_closure_set(v___x_3311_, 1, lean_box(0));
lean_closure_set(v___x_3311_, 2, lean_box(0));
lean_closure_set(v___x_3311_, 3, v___f_3310_);
return v___x_3311_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg(lean_object* v_inst_3312_, lean_object* v_inst_3313_, lean_object* v_inst_3314_, lean_object* v_env_3315_, lean_object* v_s_3316_, lean_object* v_live_3317_){
_start:
{
uint8_t v___x_3319_; 
v___x_3319_ = l_Std_Http_Server_Driver_State_asksContinue(v_s_3316_);
if (v___x_3319_ == 0)
{
uint8_t v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___f_3323_; lean_object* v___f_3324_; lean_object* v___x_3325_; lean_object* v___f_3326_; lean_object* v___x_3327_; lean_object* v___f_3328_; uint8_t v___x_3329_; 
v___x_3320_ = 1;
v___x_3321_ = lean_box(v___x_3320_);
v___x_3322_ = lean_box(v___x_3319_);
lean_inc_ref_n(v_live_3317_, 3);
v___f_3323_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3323_, 0, v___x_3321_);
lean_closure_set(v___f_3323_, 1, v___x_3322_);
lean_closure_set(v___f_3323_, 2, v_live_3317_);
lean_inc_ref(v___f_3323_);
v___f_3324_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3324_, 0, v___f_3323_);
v___x_3325_ = lean_box(v___x_3319_);
lean_inc_ref_n(v_s_3316_, 2);
lean_inc_ref(v_inst_3314_);
lean_inc_ref(v_env_3315_);
v___f_3326_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__4___boxed), 9, 7);
lean_closure_set(v___f_3326_, 0, v_env_3315_);
lean_closure_set(v___f_3326_, 1, v_inst_3314_);
lean_closure_set(v___f_3326_, 2, v_s_3316_);
lean_closure_set(v___f_3326_, 3, v_live_3317_);
lean_closure_set(v___f_3326_, 4, v___f_3323_);
lean_closure_set(v___f_3326_, 5, v___x_3325_);
lean_closure_set(v___f_3326_, 6, v___f_3324_);
v___x_3327_ = lean_box(v___x_3319_);
v___f_3328_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__8___boxed), 10, 8);
lean_closure_set(v___f_3328_, 0, v_env_3315_);
lean_closure_set(v___f_3328_, 1, v_s_3316_);
lean_closure_set(v___f_3328_, 2, v_inst_3312_);
lean_closure_set(v___f_3328_, 3, v_inst_3313_);
lean_closure_set(v___f_3328_, 4, v_inst_3314_);
lean_closure_set(v___f_3328_, 5, v_live_3317_);
lean_closure_set(v___f_3328_, 6, v___x_3327_);
lean_closure_set(v___f_3328_, 7, v___f_3326_);
v___x_3329_ = l_Std_Http_Server_Driver_State_readsBodyState(v_s_3316_);
lean_dec_ref(v_s_3316_);
if (v___x_3329_ == 0)
{
lean_object* v___f_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
lean_dec_ref(v_live_3317_);
v___f_3330_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7___boxed), 3, 1);
lean_closure_set(v___f_3330_, 0, v___f_3328_);
v___x_3331_ = lean_box(v___x_3329_);
v___x_3332_ = lean_box(v___x_3329_);
v___x_3333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3333_, 0, v___x_3331_);
lean_ctor_set(v___x_3333_, 1, v___x_3332_);
v___x_3334_ = lean_unsigned_to_nat(0u);
v___x_3335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3333_);
v___x_3336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3335_);
v___x_3337_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3334_, v___x_3329_, v___x_3336_, v___f_3330_);
return v___x_3337_;
}
else
{
lean_object* v_requestStream_3338_; lean_object* v___f_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___f_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___f_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___f_3348_; lean_object* v___f_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_2373__overap_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; 
v_requestStream_3338_ = lean_ctor_get(v_live_3317_, 0);
lean_inc_ref_n(v_requestStream_3338_, 2);
lean_dec_ref(v_live_3317_);
v___f_3339_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__7___boxed), 3, 1);
lean_closure_set(v___f_3339_, 0, v___f_3328_);
v___x_3340_ = lean_box(v___x_3319_);
v___x_3341_ = lean_box(v___x_3329_);
v___f_3342_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__10___boxed), 5, 2);
lean_closure_set(v___f_3342_, 0, v___x_3340_);
lean_closure_set(v___f_3342_, 1, v___x_3341_);
v___x_3343_ = lean_box(v___x_3319_);
v___x_3344_ = lean_box(v___x_3329_);
v___f_3345_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___lam__13___boxed), 6, 4);
lean_closure_set(v___f_3345_, 0, v___x_3343_);
lean_closure_set(v___f_3345_, 1, v___f_3339_);
lean_closure_set(v___f_3345_, 2, v_requestStream_3338_);
lean_closure_set(v___f_3345_, 3, v___x_3344_);
v___x_3346_ = lean_unsigned_to_nat(0u);
v___x_3347_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__3);
v___f_3348_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__8);
v___f_3349_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_perform___redArg___closed__9));
v___x_3350_ = lean_obj_once(&l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4, &l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4_once, _init_l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___closed__4);
v___x_3351_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_3351_, 0, lean_box(0));
lean_closure_set(v___x_3351_, 1, lean_box(0));
lean_closure_set(v___x_3351_, 2, v___x_3347_);
lean_closure_set(v___x_3351_, 3, lean_box(0));
lean_closure_set(v___x_3351_, 4, lean_box(0));
lean_closure_set(v___x_3351_, 5, v___x_3350_);
lean_closure_set(v___x_3351_, 6, v___f_3342_);
v___x_2373__overap_3352_ = l_Std_Mutex_atomically___redArg(v___x_3347_, v___f_3348_, v___f_3349_, v_requestStream_3338_, v___x_3351_);
v___x_3353_ = lean_apply_1(v___x_2373__overap_3352_, lean_box(0));
v___x_3354_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3346_, v___x_3319_, v___x_3353_, v___f_3345_);
return v___x_3354_;
}
}
else
{
lean_object* v___x_3355_; 
lean_dec_ref(v_s_3316_);
lean_dec_ref(v_inst_3314_);
lean_dec_ref(v_inst_3313_);
lean_dec_ref(v_inst_3312_);
v___x_3355_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_waitContinue___redArg(v_env_3315_, v_live_3317_);
return v___x_3355_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg___boxed(lean_object* v_inst_3356_, lean_object* v_inst_3357_, lean_object* v_inst_3358_, lean_object* v_env_3359_, lean_object* v_s_3360_, lean_object* v_live_3361_, lean_object* v_a_3362_){
_start:
{
lean_object* v_res_3363_; 
v_res_3363_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg(v_inst_3356_, v_inst_3357_, v_inst_3358_, v_env_3359_, v_s_3360_, v_live_3361_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait(lean_object* v_00_u03b1_3364_, lean_object* v_00_u03c3_3365_, lean_object* v_inst_3366_, lean_object* v_inst_3367_, lean_object* v_inst_3368_, lean_object* v_env_3369_, lean_object* v_s_3370_, lean_object* v_live_3371_){
_start:
{
lean_object* v___x_3373_; 
v___x_3373_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg(v_inst_3366_, v_inst_3367_, v_inst_3368_, v_env_3369_, v_s_3370_, v_live_3371_);
return v___x_3373_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___boxed(lean_object* v_00_u03b1_3374_, lean_object* v_00_u03c3_3375_, lean_object* v_inst_3376_, lean_object* v_inst_3377_, lean_object* v_inst_3378_, lean_object* v_env_3379_, lean_object* v_s_3380_, lean_object* v_live_3381_, lean_object* v_a_3382_){
_start:
{
lean_object* v_res_3383_; 
v_res_3383_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait(v_00_u03b1_3374_, v_00_u03c3_3375_, v_inst_3376_, v_inst_3377_, v_inst_3378_, v_env_3379_, v_s_3380_, v_live_3381_);
return v_res_3383_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0(lean_object* v_x_3384_){
_start:
{
if (lean_obj_tag(v_x_3384_) == 0)
{
lean_object* v_a_3386_; lean_object* v___x_3388_; uint8_t v_isShared_3389_; uint8_t v_isSharedCheck_3394_; 
v_a_3386_ = lean_ctor_get(v_x_3384_, 0);
v_isSharedCheck_3394_ = !lean_is_exclusive(v_x_3384_);
if (v_isSharedCheck_3394_ == 0)
{
v___x_3388_ = v_x_3384_;
v_isShared_3389_ = v_isSharedCheck_3394_;
goto v_resetjp_3387_;
}
else
{
lean_inc(v_a_3386_);
lean_dec(v_x_3384_);
v___x_3388_ = lean_box(0);
v_isShared_3389_ = v_isSharedCheck_3394_;
goto v_resetjp_3387_;
}
v_resetjp_3387_:
{
lean_object* v___x_3391_; 
if (v_isShared_3389_ == 0)
{
v___x_3391_ = v___x_3388_;
goto v_reusejp_3390_;
}
else
{
lean_object* v_reuseFailAlloc_3393_; 
v_reuseFailAlloc_3393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3393_, 0, v_a_3386_);
v___x_3391_ = v_reuseFailAlloc_3393_;
goto v_reusejp_3390_;
}
v_reusejp_3390_:
{
lean_object* v___x_3392_; 
v___x_3392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3392_, 0, v___x_3391_);
return v___x_3392_;
}
}
}
else
{
lean_object* v_a_3395_; lean_object* v___x_3397_; uint8_t v_isShared_3398_; uint8_t v_isSharedCheck_3404_; 
v_a_3395_ = lean_ctor_get(v_x_3384_, 0);
v_isSharedCheck_3404_ = !lean_is_exclusive(v_x_3384_);
if (v_isSharedCheck_3404_ == 0)
{
v___x_3397_ = v_x_3384_;
v_isShared_3398_ = v_isSharedCheck_3404_;
goto v_resetjp_3396_;
}
else
{
lean_inc(v_a_3395_);
lean_dec(v_x_3384_);
v___x_3397_ = lean_box(0);
v_isShared_3398_ = v_isSharedCheck_3404_;
goto v_resetjp_3396_;
}
v_resetjp_3396_:
{
lean_object* v_fst_3399_; lean_object* v___x_3401_; 
v_fst_3399_ = lean_ctor_get(v_a_3395_, 0);
lean_inc(v_fst_3399_);
lean_dec(v_a_3395_);
if (v_isShared_3398_ == 0)
{
lean_ctor_set(v___x_3397_, 0, v_fst_3399_);
v___x_3401_ = v___x_3397_;
goto v_reusejp_3400_;
}
else
{
lean_object* v_reuseFailAlloc_3403_; 
v_reuseFailAlloc_3403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3403_, 0, v_fst_3399_);
v___x_3401_ = v_reuseFailAlloc_3403_;
goto v_reusejp_3400_;
}
v_reusejp_3400_:
{
lean_object* v___x_3402_; 
v___x_3402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3402_, 0, v___x_3401_);
return v___x_3402_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0___boxed(lean_object* v_x_3405_, lean_object* v___y_3406_){
_start:
{
lean_object* v_res_3407_; 
v_res_3407_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__0(v_x_3405_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1(lean_object* v_x_3408_){
_start:
{
lean_object* v_fst_3409_; 
v_fst_3409_ = lean_ctor_get(v_x_3408_, 0);
lean_inc(v_fst_3409_);
return v_fst_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1___boxed(lean_object* v_x_3410_){
_start:
{
lean_object* v_res_3411_; 
v_res_3411_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__1(v_x_3410_);
lean_dec_ref(v_x_3410_);
return v_res_3411_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2(lean_object* v_____s_3412_){
_start:
{
lean_object* v_snd_3414_; lean_object* v_fst_3415_; lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3435_; 
v_snd_3414_ = lean_ctor_get(v_____s_3412_, 1);
v_fst_3415_ = lean_ctor_get(v_____s_3412_, 0);
v_isSharedCheck_3435_ = !lean_is_exclusive(v_____s_3412_);
if (v_isSharedCheck_3435_ == 0)
{
v___x_3417_ = v_____s_3412_;
v_isShared_3418_ = v_isSharedCheck_3435_;
goto v_resetjp_3416_;
}
else
{
lean_inc(v_snd_3414_);
lean_inc(v_fst_3415_);
lean_dec(v_____s_3412_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3435_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v_fst_3419_; lean_object* v_snd_3420_; lean_object* v___x_3422_; uint8_t v_isShared_3423_; uint8_t v_isSharedCheck_3434_; 
v_fst_3419_ = lean_ctor_get(v_snd_3414_, 0);
v_snd_3420_ = lean_ctor_get(v_snd_3414_, 1);
v_isSharedCheck_3434_ = !lean_is_exclusive(v_snd_3414_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3422_ = v_snd_3414_;
v_isShared_3423_ = v_isSharedCheck_3434_;
goto v_resetjp_3421_;
}
else
{
lean_inc(v_snd_3420_);
lean_inc(v_fst_3419_);
lean_dec(v_snd_3414_);
v___x_3422_ = lean_box(0);
v_isShared_3423_ = v_isSharedCheck_3434_;
goto v_resetjp_3421_;
}
v_resetjp_3421_:
{
lean_object* v___x_3424_; lean_object* v___x_3426_; 
v___x_3424_ = lean_box(0);
if (v_isShared_3423_ == 0)
{
v___x_3426_ = v___x_3422_;
goto v_reusejp_3425_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v_fst_3419_);
lean_ctor_set(v_reuseFailAlloc_3433_, 1, v_snd_3420_);
v___x_3426_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3425_;
}
v_reusejp_3425_:
{
lean_object* v___x_3428_; 
if (v_isShared_3418_ == 0)
{
lean_ctor_set(v___x_3417_, 1, v___x_3426_);
v___x_3428_ = v___x_3417_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3432_; 
v_reuseFailAlloc_3432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3432_, 0, v_fst_3415_);
lean_ctor_set(v_reuseFailAlloc_3432_, 1, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3432_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3429_, 0, v___x_3424_);
lean_ctor_set(v___x_3429_, 1, v___x_3428_);
v___x_3430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3429_);
v___x_3431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3431_, 0, v___x_3430_);
return v___x_3431_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2___boxed(lean_object* v_____s_3436_, lean_object* v___y_3437_){
_start:
{
lean_object* v_res_3438_; 
v_res_3438_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__2(v_____s_3436_);
return v_res_3438_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3(lean_object* v_a_3439_, lean_object* v_x_3440_){
_start:
{
if (lean_obj_tag(v_x_3440_) == 0)
{
lean_object* v___x_3442_; 
v___x_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3442_, 0, v_x_3440_);
return v___x_3442_;
}
else
{
lean_object* v___x_3444_; uint8_t v_isShared_3445_; uint8_t v_isSharedCheck_3451_; 
v_isSharedCheck_3451_ = !lean_is_exclusive(v_x_3440_);
if (v_isSharedCheck_3451_ == 0)
{
lean_object* v_unused_3452_; 
v_unused_3452_ = lean_ctor_get(v_x_3440_, 0);
lean_dec(v_unused_3452_);
v___x_3444_ = v_x_3440_;
v_isShared_3445_ = v_isSharedCheck_3451_;
goto v_resetjp_3443_;
}
else
{
lean_dec(v_x_3440_);
v___x_3444_ = lean_box(0);
v_isShared_3445_ = v_isSharedCheck_3451_;
goto v_resetjp_3443_;
}
v_resetjp_3443_:
{
lean_object* v___x_3446_; lean_object* v___x_3448_; 
v___x_3446_ = l_Std_Http_Internal_Outbox_stop___redArg(v_a_3439_);
if (v_isShared_3445_ == 0)
{
lean_ctor_set(v___x_3444_, 0, v___x_3446_);
v___x_3448_ = v___x_3444_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v___x_3446_);
v___x_3448_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
lean_object* v___x_3449_; 
v___x_3449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3449_, 0, v___x_3448_);
return v___x_3449_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3___boxed(lean_object* v_a_3453_, lean_object* v_x_3454_, lean_object* v___y_3455_){
_start:
{
lean_object* v_res_3456_; 
v_res_3456_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3(v_a_3453_, v_x_3454_);
lean_dec_ref(v_a_3453_);
return v_res_3456_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4(lean_object* v_fst_3457_, lean_object* v_x_3458_){
_start:
{
if (lean_obj_tag(v_x_3458_) == 0)
{
lean_object* v_a_3460_; lean_object* v___x_3462_; uint8_t v_isShared_3463_; uint8_t v_isSharedCheck_3468_; 
lean_dec_ref(v_fst_3457_);
v_a_3460_ = lean_ctor_get(v_x_3458_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v_x_3458_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3462_ = v_x_3458_;
v_isShared_3463_ = v_isSharedCheck_3468_;
goto v_resetjp_3461_;
}
else
{
lean_inc(v_a_3460_);
lean_dec(v_x_3458_);
v___x_3462_ = lean_box(0);
v_isShared_3463_ = v_isSharedCheck_3468_;
goto v_resetjp_3461_;
}
v_resetjp_3461_:
{
lean_object* v___x_3465_; 
if (v_isShared_3463_ == 0)
{
v___x_3465_ = v___x_3462_;
goto v_reusejp_3464_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3460_);
v___x_3465_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3464_;
}
v_reusejp_3464_:
{
lean_object* v___x_3466_; 
v___x_3466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3465_);
return v___x_3466_;
}
}
}
else
{
lean_object* v_a_3469_; lean_object* v___x_3471_; uint8_t v_isShared_3472_; uint8_t v_isSharedCheck_3488_; 
v_a_3469_ = lean_ctor_get(v_x_3458_, 0);
v_isSharedCheck_3488_ = !lean_is_exclusive(v_x_3458_);
if (v_isSharedCheck_3488_ == 0)
{
v___x_3471_ = v_x_3458_;
v_isShared_3472_ = v_isSharedCheck_3488_;
goto v_resetjp_3470_;
}
else
{
lean_inc(v_a_3469_);
lean_dec(v_x_3458_);
v___x_3471_ = lean_box(0);
v_isShared_3472_ = v_isSharedCheck_3488_;
goto v_resetjp_3470_;
}
v_resetjp_3470_:
{
lean_object* v_fst_3473_; lean_object* v_snd_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3487_; 
v_fst_3473_ = lean_ctor_get(v_a_3469_, 0);
v_snd_3474_ = lean_ctor_get(v_a_3469_, 1);
v_isSharedCheck_3487_ = !lean_is_exclusive(v_a_3469_);
if (v_isSharedCheck_3487_ == 0)
{
v___x_3476_ = v_a_3469_;
v_isShared_3477_ = v_isSharedCheck_3487_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_snd_3474_);
lean_inc(v_fst_3473_);
lean_dec(v_a_3469_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3487_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3479_; 
if (v_isShared_3477_ == 0)
{
lean_ctor_set(v___x_3476_, 1, v_fst_3473_);
lean_ctor_set(v___x_3476_, 0, v_fst_3457_);
v___x_3479_ = v___x_3476_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3486_; 
v_reuseFailAlloc_3486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3486_, 0, v_fst_3457_);
lean_ctor_set(v_reuseFailAlloc_3486_, 1, v_fst_3473_);
v___x_3479_ = v_reuseFailAlloc_3486_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
lean_object* v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3480_, 0, v_snd_3474_);
lean_ctor_set(v___x_3480_, 1, v___x_3479_);
v___x_3481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3481_, 0, v___x_3480_);
if (v_isShared_3472_ == 0)
{
lean_ctor_set(v___x_3471_, 0, v___x_3481_);
v___x_3483_ = v___x_3471_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v___x_3481_);
v___x_3483_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
lean_object* v___x_3484_; 
v___x_3484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3484_, 0, v___x_3483_);
return v___x_3484_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4___boxed(lean_object* v_fst_3489_, lean_object* v_x_3490_, lean_object* v___y_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4(v_fst_3489_, v_x_3490_);
return v_res_3492_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5(lean_object* v_fst_3493_, lean_object* v___x_3494_, lean_object* v_inst_3495_, lean_object* v_h_3496_, lean_object* v_responseBodyInstance_3497_, lean_object* v___x_3498_, lean_object* v___f_3499_, lean_object* v_snd_3500_, lean_object* v_x_3501_){
_start:
{
if (lean_obj_tag(v_x_3501_) == 0)
{
lean_object* v_a_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3511_; 
lean_dec(v_snd_3500_);
lean_dec_ref(v___f_3499_);
lean_dec_ref(v___x_3498_);
lean_dec_ref(v_responseBodyInstance_3497_);
lean_dec_ref(v_h_3496_);
lean_dec_ref(v_inst_3495_);
lean_dec(v___x_3494_);
lean_dec_ref(v_fst_3493_);
v_a_3503_ = lean_ctor_get(v_x_3501_, 0);
v_isSharedCheck_3511_ = !lean_is_exclusive(v_x_3501_);
if (v_isSharedCheck_3511_ == 0)
{
v___x_3505_ = v_x_3501_;
v_isShared_3506_ = v_isSharedCheck_3511_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_a_3503_);
lean_dec(v_x_3501_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3511_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3508_; 
if (v_isShared_3506_ == 0)
{
v___x_3508_ = v___x_3505_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3510_; 
v_reuseFailAlloc_3510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3510_, 0, v_a_3503_);
v___x_3508_ = v_reuseFailAlloc_3510_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
lean_object* v___x_3509_; 
v___x_3509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3509_, 0, v___x_3508_);
return v___x_3509_;
}
}
}
else
{
lean_object* v_a_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3563_; 
v_a_3512_ = lean_ctor_get(v_x_3501_, 0);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_x_3501_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3514_ = v_x_3501_;
v_isShared_3515_ = v_isSharedCheck_3563_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_a_3512_);
lean_dec(v_x_3501_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3563_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v_fst_3516_; lean_object* v_snd_3517_; lean_object* v___x_3519_; uint8_t v_isShared_3520_; uint8_t v_isSharedCheck_3562_; 
v_fst_3516_ = lean_ctor_get(v_a_3512_, 0);
v_snd_3517_ = lean_ctor_get(v_a_3512_, 1);
v_isSharedCheck_3562_ = !lean_is_exclusive(v_a_3512_);
if (v_isSharedCheck_3562_ == 0)
{
v___x_3519_ = v_a_3512_;
v_isShared_3520_ = v_isSharedCheck_3562_;
goto v_resetjp_3518_;
}
else
{
lean_inc(v_snd_3517_);
lean_inc(v_fst_3516_);
lean_dec(v_a_3512_);
v___x_3519_ = lean_box(0);
v_isShared_3520_ = v_isSharedCheck_3562_;
goto v_resetjp_3518_;
}
v_resetjp_3518_:
{
uint8_t v___x_3521_; 
v___x_3521_ = l_Std_Http_Server_Driver_State_isClosed(v_fst_3493_);
if (v___x_3521_ == 0)
{
lean_dec(v_snd_3500_);
if (lean_obj_tag(v_snd_3517_) == 0)
{
uint8_t v___x_3522_; 
v___x_3522_ = l_Std_Http_Server_Driver_State_waits(v_fst_3493_);
if (v___x_3522_ == 0)
{
lean_object* v___x_3524_; 
lean_dec_ref(v___f_3499_);
lean_dec_ref(v___x_3498_);
lean_dec_ref(v_responseBodyInstance_3497_);
lean_dec_ref(v_h_3496_);
lean_dec_ref(v_inst_3495_);
if (v_isShared_3520_ == 0)
{
lean_ctor_set(v___x_3519_, 1, v___x_3494_);
lean_ctor_set(v___x_3519_, 0, v_fst_3493_);
v___x_3524_ = v___x_3519_;
goto v_reusejp_3523_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v_fst_3493_);
lean_ctor_set(v_reuseFailAlloc_3531_, 1, v___x_3494_);
v___x_3524_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3523_;
}
v_reusejp_3523_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3528_; 
v___x_3525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3525_, 0, v_fst_3516_);
lean_ctor_set(v___x_3525_, 1, v___x_3524_);
v___x_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3526_, 0, v___x_3525_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 0, v___x_3526_);
v___x_3528_ = v___x_3514_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3530_; 
v_reuseFailAlloc_3530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3530_, 0, v___x_3526_);
v___x_3528_ = v_reuseFailAlloc_3530_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
lean_object* v___x_3529_; 
v___x_3529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3529_, 0, v___x_3528_);
return v___x_3529_;
}
}
}
else
{
lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; 
lean_del_object(v___x_3519_);
lean_del_object(v___x_3514_);
lean_dec(v___x_3494_);
v___x_3532_ = lean_unsigned_to_nat(0u);
v___x_3533_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_wait___redArg(v_inst_3495_, v_h_3496_, v_responseBodyInstance_3497_, v___x_3498_, v_fst_3493_, v_fst_3516_);
v___x_3534_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3532_, v___x_3521_, v___x_3533_, v___f_3499_);
return v___x_3534_;
}
}
else
{
lean_object* v_val_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3552_; 
lean_dec_ref(v___f_3499_);
lean_dec_ref(v___x_3498_);
lean_dec_ref(v_responseBodyInstance_3497_);
lean_dec_ref(v_h_3496_);
lean_dec_ref(v_inst_3495_);
lean_dec(v___x_3494_);
v_val_3535_ = lean_ctor_get(v_snd_3517_, 0);
v_isSharedCheck_3552_ = !lean_is_exclusive(v_snd_3517_);
if (v_isSharedCheck_3552_ == 0)
{
v___x_3537_ = v_snd_3517_;
v_isShared_3538_ = v_isSharedCheck_3552_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_val_3535_);
lean_dec(v_snd_3517_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3552_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v___x_3539_; uint8_t v___x_3540_; lean_object* v___x_3542_; 
v___x_3539_ = lean_alloc_ctor(2, 0, 1);
v___x_3540_ = lean_unbox(v_val_3535_);
lean_dec(v_val_3535_);
lean_ctor_set_uint8(v___x_3539_, 0, v___x_3540_);
if (v_isShared_3520_ == 0)
{
lean_ctor_set(v___x_3519_, 1, v___x_3539_);
lean_ctor_set(v___x_3519_, 0, v_fst_3493_);
v___x_3542_ = v___x_3519_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v_fst_3493_);
lean_ctor_set(v_reuseFailAlloc_3551_, 1, v___x_3539_);
v___x_3542_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
lean_object* v___x_3543_; lean_object* v___x_3545_; 
v___x_3543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3543_, 0, v_fst_3516_);
lean_ctor_set(v___x_3543_, 1, v___x_3542_);
if (v_isShared_3538_ == 0)
{
lean_ctor_set(v___x_3537_, 0, v___x_3543_);
v___x_3545_ = v___x_3537_;
goto v_reusejp_3544_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v___x_3543_);
v___x_3545_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3544_;
}
v_reusejp_3544_:
{
lean_object* v___x_3547_; 
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 0, v___x_3545_);
v___x_3547_ = v___x_3514_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3549_; 
v_reuseFailAlloc_3549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3549_, 0, v___x_3545_);
v___x_3547_ = v_reuseFailAlloc_3549_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
lean_object* v___x_3548_; 
v___x_3548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3548_, 0, v___x_3547_);
return v___x_3548_;
}
}
}
}
}
}
else
{
lean_object* v___x_3554_; 
lean_dec(v_snd_3517_);
lean_dec_ref(v___f_3499_);
lean_dec_ref(v___x_3498_);
lean_dec_ref(v_responseBodyInstance_3497_);
lean_dec_ref(v_h_3496_);
lean_dec_ref(v_inst_3495_);
lean_dec(v___x_3494_);
if (v_isShared_3520_ == 0)
{
lean_ctor_set(v___x_3519_, 1, v_snd_3500_);
lean_ctor_set(v___x_3519_, 0, v_fst_3493_);
v___x_3554_ = v___x_3519_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3561_; 
v_reuseFailAlloc_3561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3561_, 0, v_fst_3493_);
lean_ctor_set(v_reuseFailAlloc_3561_, 1, v_snd_3500_);
v___x_3554_ = v_reuseFailAlloc_3561_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3558_; 
v___x_3555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3555_, 0, v_fst_3516_);
lean_ctor_set(v___x_3555_, 1, v___x_3554_);
v___x_3556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3556_, 0, v___x_3555_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 0, v___x_3556_);
v___x_3558_ = v___x_3514_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v___x_3556_);
v___x_3558_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
lean_object* v___x_3559_; 
v___x_3559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3559_, 0, v___x_3558_);
return v___x_3559_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5___boxed(lean_object* v_fst_3564_, lean_object* v___x_3565_, lean_object* v_inst_3566_, lean_object* v_h_3567_, lean_object* v_responseBodyInstance_3568_, lean_object* v___x_3569_, lean_object* v___f_3570_, lean_object* v_snd_3571_, lean_object* v_x_3572_, lean_object* v___y_3573_){
_start:
{
lean_object* v_res_3574_; 
v_res_3574_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5(v_fst_3564_, v___x_3565_, v_inst_3566_, v_h_3567_, v_responseBodyInstance_3568_, v___x_3569_, v___f_3570_, v_snd_3571_, v_x_3572_);
return v_res_3574_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6(lean_object* v_config_3575_, lean_object* v_fst_3576_, lean_object* v_a_3577_, lean_object* v_snd_3578_, lean_object* v___x_3579_, lean_object* v_inst_3580_, lean_object* v_h_3581_, lean_object* v_responseBodyInstance_3582_, lean_object* v___x_3583_, lean_object* v_fst_3584_, lean_object* v_x_3585_){
_start:
{
if (lean_obj_tag(v_x_3585_) == 0)
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3595_; 
lean_dec(v_fst_3584_);
lean_dec_ref(v___x_3583_);
lean_dec_ref(v_responseBodyInstance_3582_);
lean_dec_ref(v_h_3581_);
lean_dec_ref(v_inst_3580_);
lean_dec(v___x_3579_);
lean_dec(v_snd_3578_);
lean_dec(v_fst_3576_);
v_a_3587_ = lean_ctor_get(v_x_3585_, 0);
v_isSharedCheck_3595_ = !lean_is_exclusive(v_x_3585_);
if (v_isSharedCheck_3595_ == 0)
{
v___x_3589_ = v_x_3585_;
v_isShared_3590_ = v_isSharedCheck_3595_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v_x_3585_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3595_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3592_; 
if (v_isShared_3590_ == 0)
{
v___x_3592_ = v___x_3589_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v_a_3587_);
v___x_3592_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
lean_object* v___x_3593_; 
v___x_3593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3593_, 0, v___x_3592_);
return v___x_3593_;
}
}
}
else
{
lean_object* v_a_3596_; lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v_fst_3599_; lean_object* v_snd_3600_; lean_object* v___f_3601_; lean_object* v___f_3602_; lean_object* v___x_3603_; uint8_t v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; 
v_a_3596_ = lean_ctor_get(v_x_3585_, 0);
lean_inc(v_a_3596_);
lean_dec_ref_known(v_x_3585_, 1);
v___x_3597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3597_, 0, v_a_3596_);
lean_inc(v_snd_3578_);
v___x_3598_ = l_Std_Http_Server_Driver_step(v_config_3575_, v_fst_3576_, v_a_3577_, v_snd_3578_, v___x_3597_);
v_fst_3599_ = lean_ctor_get(v___x_3598_, 0);
lean_inc_n(v_fst_3599_, 2);
v_snd_3600_ = lean_ctor_get(v___x_3598_, 1);
lean_inc(v_snd_3600_);
lean_dec_ref(v___x_3598_);
v___f_3601_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_3601_, 0, v_fst_3599_);
lean_inc_ref(v___x_3583_);
lean_inc_ref(v_responseBodyInstance_3582_);
lean_inc_ref(v_h_3581_);
lean_inc_ref(v_inst_3580_);
v___f_3602_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__5___boxed), 10, 8);
lean_closure_set(v___f_3602_, 0, v_fst_3599_);
lean_closure_set(v___f_3602_, 1, v___x_3579_);
lean_closure_set(v___f_3602_, 2, v_inst_3580_);
lean_closure_set(v___f_3602_, 3, v_h_3581_);
lean_closure_set(v___f_3602_, 4, v_responseBodyInstance_3582_);
lean_closure_set(v___f_3602_, 5, v___x_3583_);
lean_closure_set(v___f_3602_, 6, v___f_3601_);
lean_closure_set(v___f_3602_, 7, v_snd_3578_);
v___x_3603_ = lean_unsigned_to_nat(0u);
v___x_3604_ = 0;
v___x_3605_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_performAll___redArg(v_inst_3580_, v_h_3581_, v_responseBodyInstance_3582_, v___x_3583_, v_fst_3584_, v_snd_3600_);
v___x_3606_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3603_, v___x_3604_, v___x_3605_, v___f_3602_);
return v___x_3606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6___boxed(lean_object* v_config_3607_, lean_object* v_fst_3608_, lean_object* v_a_3609_, lean_object* v_snd_3610_, lean_object* v___x_3611_, lean_object* v_inst_3612_, lean_object* v_h_3613_, lean_object* v_responseBodyInstance_3614_, lean_object* v___x_3615_, lean_object* v_fst_3616_, lean_object* v_x_3617_, lean_object* v___y_3618_){
_start:
{
lean_object* v_res_3619_; 
v_res_3619_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6(v_config_3607_, v_fst_3608_, v_a_3609_, v_snd_3610_, v___x_3611_, v_inst_3612_, v_h_3613_, v_responseBodyInstance_3614_, v___x_3615_, v_fst_3616_, v_x_3617_);
lean_dec(v_a_3609_);
lean_dec_ref(v_config_3607_);
return v_res_3619_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7(lean_object* v_config_3620_, lean_object* v_fst_3621_, lean_object* v_snd_3622_, lean_object* v___x_3623_, lean_object* v_inst_3624_, lean_object* v_h_3625_, lean_object* v_responseBodyInstance_3626_, lean_object* v___x_3627_, lean_object* v_fst_3628_, lean_object* v_x_3629_){
_start:
{
if (lean_obj_tag(v_x_3629_) == 0)
{
lean_object* v_a_3631_; lean_object* v___x_3633_; uint8_t v_isShared_3634_; uint8_t v_isSharedCheck_3639_; 
lean_dec(v_fst_3628_);
lean_dec_ref(v___x_3627_);
lean_dec_ref(v_responseBodyInstance_3626_);
lean_dec_ref(v_h_3625_);
lean_dec_ref(v_inst_3624_);
lean_dec(v___x_3623_);
lean_dec(v_snd_3622_);
lean_dec(v_fst_3621_);
lean_dec_ref(v_config_3620_);
v_a_3631_ = lean_ctor_get(v_x_3629_, 0);
v_isSharedCheck_3639_ = !lean_is_exclusive(v_x_3629_);
if (v_isSharedCheck_3639_ == 0)
{
v___x_3633_ = v_x_3629_;
v_isShared_3634_ = v_isSharedCheck_3639_;
goto v_resetjp_3632_;
}
else
{
lean_inc(v_a_3631_);
lean_dec(v_x_3629_);
v___x_3633_ = lean_box(0);
v_isShared_3634_ = v_isSharedCheck_3639_;
goto v_resetjp_3632_;
}
v_resetjp_3632_:
{
lean_object* v___x_3636_; 
if (v_isShared_3634_ == 0)
{
v___x_3636_ = v___x_3633_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3638_; 
v_reuseFailAlloc_3638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3638_, 0, v_a_3631_);
v___x_3636_ = v_reuseFailAlloc_3638_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
lean_object* v___x_3637_; 
v___x_3637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3637_, 0, v___x_3636_);
return v___x_3637_;
}
}
}
else
{
lean_object* v_a_3640_; lean_object* v___x_3642_; uint8_t v_isShared_3643_; uint8_t v_isSharedCheck_3660_; 
v_a_3640_ = lean_ctor_get(v_x_3629_, 0);
v_isSharedCheck_3660_ = !lean_is_exclusive(v_x_3629_);
if (v_isSharedCheck_3660_ == 0)
{
v___x_3642_ = v_x_3629_;
v_isShared_3643_ = v_isSharedCheck_3660_;
goto v_resetjp_3641_;
}
else
{
lean_inc(v_a_3640_);
lean_dec(v_x_3629_);
v___x_3642_ = lean_box(0);
v_isShared_3643_ = v_isSharedCheck_3660_;
goto v_resetjp_3641_;
}
v_resetjp_3641_:
{
lean_object* v___f_3644_; lean_object* v___x_3645_; uint8_t v___x_3646_; lean_object* v_val_3648_; lean_object* v___x_3651_; 
v___f_3644_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__6___boxed), 12, 10);
lean_closure_set(v___f_3644_, 0, v_config_3620_);
lean_closure_set(v___f_3644_, 1, v_fst_3621_);
lean_closure_set(v___f_3644_, 2, v_a_3640_);
lean_closure_set(v___f_3644_, 3, v_snd_3622_);
lean_closure_set(v___f_3644_, 4, v___x_3623_);
lean_closure_set(v___f_3644_, 5, v_inst_3624_);
lean_closure_set(v___f_3644_, 6, v_h_3625_);
lean_closure_set(v___f_3644_, 7, v_responseBodyInstance_3626_);
lean_closure_set(v___f_3644_, 8, v___x_3627_);
lean_closure_set(v___f_3644_, 9, v_fst_3628_);
v___x_3645_ = lean_unsigned_to_nat(0u);
v___x_3646_ = 0;
v___x_3651_ = lean_get_current_time();
if (lean_obj_tag(v___x_3651_) == 0)
{
lean_object* v_a_3652_; lean_object* v___x_3654_; 
v_a_3652_ = lean_ctor_get(v___x_3651_, 0);
lean_inc(v_a_3652_);
lean_dec_ref_known(v___x_3651_, 1);
if (v_isShared_3643_ == 0)
{
lean_ctor_set(v___x_3642_, 0, v_a_3652_);
v___x_3654_ = v___x_3642_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v_a_3652_);
v___x_3654_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
v_val_3648_ = v___x_3654_;
goto v___jp_3647_;
}
}
else
{
lean_object* v_a_3656_; lean_object* v___x_3658_; 
v_a_3656_ = lean_ctor_get(v___x_3651_, 0);
lean_inc(v_a_3656_);
lean_dec_ref_known(v___x_3651_, 1);
if (v_isShared_3643_ == 0)
{
lean_ctor_set_tag(v___x_3642_, 0);
lean_ctor_set(v___x_3642_, 0, v_a_3656_);
v___x_3658_ = v___x_3642_;
goto v_reusejp_3657_;
}
else
{
lean_object* v_reuseFailAlloc_3659_; 
v_reuseFailAlloc_3659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3659_, 0, v_a_3656_);
v___x_3658_ = v_reuseFailAlloc_3659_;
goto v_reusejp_3657_;
}
v_reusejp_3657_:
{
v_val_3648_ = v___x_3658_;
goto v___jp_3647_;
}
}
v___jp_3647_:
{
lean_object* v___x_3649_; lean_object* v___x_3650_; 
v___x_3649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3649_, 0, v_val_3648_);
v___x_3650_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3645_, v___x_3646_, v___x_3649_, v___f_3644_);
return v___x_3650_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7___boxed(lean_object* v_config_3661_, lean_object* v_fst_3662_, lean_object* v_snd_3663_, lean_object* v___x_3664_, lean_object* v_inst_3665_, lean_object* v_h_3666_, lean_object* v_responseBodyInstance_3667_, lean_object* v___x_3668_, lean_object* v_fst_3669_, lean_object* v_x_3670_, lean_object* v___y_3671_){
_start:
{
lean_object* v_res_3672_; 
v_res_3672_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7(v_config_3661_, v_fst_3662_, v_snd_3663_, v___x_3664_, v_inst_3665_, v_h_3666_, v_responseBodyInstance_3667_, v___x_3668_, v_fst_3669_, v_x_3670_);
return v_res_3672_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8(lean_object* v_config_3673_, lean_object* v___x_3674_, lean_object* v_inst_3675_, lean_object* v_h_3676_, lean_object* v_responseBodyInstance_3677_, lean_object* v___x_3678_, lean_object* v_x_3679_, lean_object* v_____s_3680_){
_start:
{
lean_object* v_snd_3682_; lean_object* v_fst_3683_; lean_object* v_fst_3684_; lean_object* v_snd_3685_; lean_object* v___f_3686_; lean_object* v___x_3687_; uint8_t v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; 
v_snd_3682_ = lean_ctor_get(v_____s_3680_, 1);
lean_inc(v_snd_3682_);
v_fst_3683_ = lean_ctor_get(v_____s_3680_, 0);
lean_inc(v_fst_3683_);
lean_dec_ref(v_____s_3680_);
v_fst_3684_ = lean_ctor_get(v_snd_3682_, 0);
lean_inc(v_fst_3684_);
v_snd_3685_ = lean_ctor_get(v_snd_3682_, 1);
lean_inc(v_snd_3685_);
lean_dec(v_snd_3682_);
v___f_3686_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__7___boxed), 11, 9);
lean_closure_set(v___f_3686_, 0, v_config_3673_);
lean_closure_set(v___f_3686_, 1, v_fst_3684_);
lean_closure_set(v___f_3686_, 2, v_snd_3685_);
lean_closure_set(v___f_3686_, 3, v___x_3674_);
lean_closure_set(v___f_3686_, 4, v_inst_3675_);
lean_closure_set(v___f_3686_, 5, v_h_3676_);
lean_closure_set(v___f_3686_, 6, v_responseBodyInstance_3677_);
lean_closure_set(v___f_3686_, 7, v___x_3678_);
lean_closure_set(v___f_3686_, 8, v_fst_3683_);
v___x_3687_ = lean_unsigned_to_nat(0u);
v___x_3688_ = 0;
v___x_3689_ = lean_io_mono_ms_now();
v___x_3690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3690_, 0, v___x_3689_);
v___x_3691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3690_);
v___x_3692_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3687_, v___x_3688_, v___x_3691_, v___f_3686_);
return v___x_3692_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8___boxed(lean_object* v_config_3693_, lean_object* v___x_3694_, lean_object* v_inst_3695_, lean_object* v_h_3696_, lean_object* v_responseBodyInstance_3697_, lean_object* v___x_3698_, lean_object* v_x_3699_, lean_object* v_____s_3700_, lean_object* v___y_3701_){
_start:
{
lean_object* v_res_3702_; 
v_res_3702_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8(v_config_3693_, v___x_3694_, v_inst_3695_, v_h_3696_, v_responseBodyInstance_3697_, v___x_3698_, v_x_3699_, v_____s_3700_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10(lean_object* v___f_3703_, lean_object* v___x_3704_){
_start:
{
lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___f_3708_; lean_object* v___x_3709_; 
v___x_3706_ = lean_unsigned_to_nat(0u);
v___x_3707_ = lean_box(0);
v___f_3708_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_linger___redArg___lam__9___closed__0));
v___x_3709_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3708_, v___f_3703_, v___x_3706_, v___x_3707_, v___x_3704_);
return v___x_3709_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10___boxed(lean_object* v___f_3710_, lean_object* v___x_3711_, lean_object* v___y_3712_){
_start:
{
lean_object* v_res_3713_; 
v_res_3713_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10(v___f_3710_, v___x_3711_);
return v_res_3713_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9(lean_object* v___f_3714_, lean_object* v_close_3715_, lean_object* v_socket_3716_, lean_object* v_x_3717_){
_start:
{
lean_object* v___x_3719_; uint8_t v___x_3720_; lean_object* v_val_3722_; lean_object* v___x_3725_; 
v___x_3719_ = lean_unsigned_to_nat(0u);
v___x_3720_ = 0;
v___x_3725_ = lean_apply_2(v_close_3715_, v_socket_3716_, lean_box(0));
if (lean_obj_tag(v___x_3725_) == 0)
{
lean_object* v_a_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3733_; 
v_a_3726_ = lean_ctor_get(v___x_3725_, 0);
v_isSharedCheck_3733_ = !lean_is_exclusive(v___x_3725_);
if (v_isSharedCheck_3733_ == 0)
{
v___x_3728_ = v___x_3725_;
v_isShared_3729_ = v_isSharedCheck_3733_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_a_3726_);
lean_dec(v___x_3725_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3733_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3731_; 
if (v_isShared_3729_ == 0)
{
lean_ctor_set_tag(v___x_3728_, 1);
v___x_3731_ = v___x_3728_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v_a_3726_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
v_val_3722_ = v___x_3731_;
goto v___jp_3721_;
}
}
}
else
{
lean_object* v_a_3734_; lean_object* v___x_3736_; uint8_t v_isShared_3737_; uint8_t v_isSharedCheck_3741_; 
v_a_3734_ = lean_ctor_get(v___x_3725_, 0);
v_isSharedCheck_3741_ = !lean_is_exclusive(v___x_3725_);
if (v_isSharedCheck_3741_ == 0)
{
v___x_3736_ = v___x_3725_;
v_isShared_3737_ = v_isSharedCheck_3741_;
goto v_resetjp_3735_;
}
else
{
lean_inc(v_a_3734_);
lean_dec(v___x_3725_);
v___x_3736_ = lean_box(0);
v_isShared_3737_ = v_isSharedCheck_3741_;
goto v_resetjp_3735_;
}
v_resetjp_3735_:
{
lean_object* v___x_3739_; 
if (v_isShared_3737_ == 0)
{
lean_ctor_set_tag(v___x_3736_, 0);
v___x_3739_ = v___x_3736_;
goto v_reusejp_3738_;
}
else
{
lean_object* v_reuseFailAlloc_3740_; 
v_reuseFailAlloc_3740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3740_, 0, v_a_3734_);
v___x_3739_ = v_reuseFailAlloc_3740_;
goto v_reusejp_3738_;
}
v_reusejp_3738_:
{
v_val_3722_ = v___x_3739_;
goto v___jp_3721_;
}
}
}
v___jp_3721_:
{
lean_object* v___x_3723_; lean_object* v___x_3724_; 
v___x_3723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3723_, 0, v_val_3722_);
v___x_3724_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3719_, v___x_3720_, v___x_3723_, v___f_3714_);
return v___x_3724_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9___boxed(lean_object* v___f_3742_, lean_object* v_close_3743_, lean_object* v_socket_3744_, lean_object* v_x_3745_, lean_object* v___y_3746_){
_start:
{
lean_object* v_res_3747_; 
v_res_3747_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9(v___f_3742_, v_close_3743_, v_socket_3744_, v_x_3745_);
lean_dec(v_x_3745_);
return v_res_3747_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11(lean_object* v_inst_3748_, lean_object* v_a_3749_, lean_object* v_machine_3750_, lean_object* v_config_3751_, lean_object* v_h_3752_, lean_object* v_responseBodyInstance_3753_, lean_object* v___x_3754_, lean_object* v___f_3755_, lean_object* v___f_3756_, lean_object* v_socket_3757_, lean_object* v___f_3758_, lean_object* v___f_3759_, lean_object* v_x_3760_){
_start:
{
if (lean_obj_tag(v_x_3760_) == 0)
{
lean_object* v_a_3762_; lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3770_; 
lean_dec_ref(v___f_3759_);
lean_dec_ref(v___f_3758_);
lean_dec(v_socket_3757_);
lean_dec_ref(v___f_3756_);
lean_dec_ref(v___f_3755_);
lean_dec_ref(v___x_3754_);
lean_dec_ref(v_responseBodyInstance_3753_);
lean_dec_ref(v_h_3752_);
lean_dec_ref(v_config_3751_);
lean_dec_ref(v_machine_3750_);
lean_dec_ref(v_a_3749_);
lean_dec_ref(v_inst_3748_);
v_a_3762_ = lean_ctor_get(v_x_3760_, 0);
v_isSharedCheck_3770_ = !lean_is_exclusive(v_x_3760_);
if (v_isSharedCheck_3770_ == 0)
{
v___x_3764_ = v_x_3760_;
v_isShared_3765_ = v_isSharedCheck_3770_;
goto v_resetjp_3763_;
}
else
{
lean_inc(v_a_3762_);
lean_dec(v_x_3760_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3770_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3767_; 
if (v_isShared_3765_ == 0)
{
v___x_3767_ = v___x_3764_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3769_; 
v_reuseFailAlloc_3769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3769_, 0, v_a_3762_);
v___x_3767_ = v_reuseFailAlloc_3769_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
lean_object* v___x_3768_; 
v___x_3768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3768_, 0, v___x_3767_);
return v___x_3768_;
}
}
}
else
{
lean_object* v_a_3771_; lean_object* v_close_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___f_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___f_3780_; lean_object* v___x_3781_; lean_object* v___f_3782_; lean_object* v___x_3783_; uint8_t v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; 
v_a_3771_ = lean_ctor_get(v_x_3760_, 0);
lean_inc(v_a_3771_);
lean_dec_ref_known(v_x_3760_, 1);
v_close_3772_ = lean_ctor_get(v_inst_3748_, 3);
lean_inc_ref(v_close_3772_);
v___x_3773_ = lean_box(0);
v___x_3774_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3774_, 0, v_a_3749_);
lean_ctor_set(v___x_3774_, 1, v_a_3771_);
lean_ctor_set(v___x_3774_, 2, v___x_3773_);
lean_ctor_set(v___x_3774_, 3, v___x_3773_);
lean_ctor_set(v___x_3774_, 4, v___x_3773_);
v___x_3775_ = l_Std_Http_Server_Driver_init(v_machine_3750_);
v___x_3776_ = lean_box(0);
v___f_3777_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__8___boxed), 9, 6);
lean_closure_set(v___f_3777_, 0, v_config_3751_);
lean_closure_set(v___f_3777_, 1, v___x_3776_);
lean_closure_set(v___f_3777_, 2, v_inst_3748_);
lean_closure_set(v___f_3777_, 3, v_h_3752_);
lean_closure_set(v___f_3777_, 4, v_responseBodyInstance_3753_);
lean_closure_set(v___f_3777_, 5, v___x_3754_);
v___x_3778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3778_, 0, v___x_3775_);
lean_ctor_set(v___x_3778_, 1, v___x_3776_);
v___x_3779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3779_, 0, v___x_3774_);
lean_ctor_set(v___x_3779_, 1, v___x_3778_);
v___f_3780_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__10___boxed), 3, 2);
lean_closure_set(v___f_3780_, 0, v___f_3777_);
lean_closure_set(v___f_3780_, 1, v___x_3779_);
v___x_3781_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_bind___boxed), 6, 5);
lean_closure_set(v___x_3781_, 0, lean_box(0));
lean_closure_set(v___x_3781_, 1, lean_box(0));
lean_closure_set(v___x_3781_, 2, lean_box(0));
lean_closure_set(v___x_3781_, 3, v___f_3780_);
lean_closure_set(v___x_3781_, 4, v___f_3755_);
v___f_3782_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__9___boxed), 5, 3);
lean_closure_set(v___f_3782_, 0, v___f_3756_);
lean_closure_set(v___f_3782_, 1, v_close_3772_);
lean_closure_set(v___f_3782_, 2, v_socket_3757_);
v___x_3783_ = lean_unsigned_to_nat(0u);
v___x_3784_ = 0;
v___x_3785_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_3785_, 0, lean_box(0));
lean_closure_set(v___x_3785_, 1, lean_box(0));
lean_closure_set(v___x_3785_, 2, lean_box(0));
lean_closure_set(v___x_3785_, 3, v___f_3758_);
v___x_3786_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_3781_, v___f_3782_, v___x_3783_, v___x_3784_);
if (lean_obj_tag(v___x_3786_) == 0)
{
lean_object* v_a_3787_; lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3814_; 
lean_dec_ref(v___x_3785_);
v_a_3787_ = lean_ctor_get(v___x_3786_, 0);
v_isSharedCheck_3814_ = !lean_is_exclusive(v___x_3786_);
if (v_isSharedCheck_3814_ == 0)
{
v___x_3789_ = v___x_3786_;
v_isShared_3790_ = v_isSharedCheck_3814_;
goto v_resetjp_3788_;
}
else
{
lean_inc(v_a_3787_);
lean_dec(v___x_3786_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3814_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
lean_object* v___y_3792_; 
if (lean_obj_tag(v_a_3787_) == 0)
{
lean_object* v_a_3797_; lean_object* v___x_3799_; uint8_t v_isShared_3800_; uint8_t v_isSharedCheck_3804_; 
v_a_3797_ = lean_ctor_get(v_a_3787_, 0);
v_isSharedCheck_3804_ = !lean_is_exclusive(v_a_3787_);
if (v_isSharedCheck_3804_ == 0)
{
v___x_3799_ = v_a_3787_;
v_isShared_3800_ = v_isSharedCheck_3804_;
goto v_resetjp_3798_;
}
else
{
lean_inc(v_a_3797_);
lean_dec(v_a_3787_);
v___x_3799_ = lean_box(0);
v_isShared_3800_ = v_isSharedCheck_3804_;
goto v_resetjp_3798_;
}
v_resetjp_3798_:
{
lean_object* v___x_3802_; 
if (v_isShared_3800_ == 0)
{
v___x_3802_ = v___x_3799_;
goto v_reusejp_3801_;
}
else
{
lean_object* v_reuseFailAlloc_3803_; 
v_reuseFailAlloc_3803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3803_, 0, v_a_3797_);
v___x_3802_ = v_reuseFailAlloc_3803_;
goto v_reusejp_3801_;
}
v_reusejp_3801_:
{
v___y_3792_ = v___x_3802_;
goto v___jp_3791_;
}
}
}
else
{
lean_object* v_a_3805_; lean_object* v___x_3807_; uint8_t v_isShared_3808_; uint8_t v_isSharedCheck_3813_; 
v_a_3805_ = lean_ctor_get(v_a_3787_, 0);
v_isSharedCheck_3813_ = !lean_is_exclusive(v_a_3787_);
if (v_isSharedCheck_3813_ == 0)
{
v___x_3807_ = v_a_3787_;
v_isShared_3808_ = v_isSharedCheck_3813_;
goto v_resetjp_3806_;
}
else
{
lean_inc(v_a_3805_);
lean_dec(v_a_3787_);
v___x_3807_ = lean_box(0);
v_isShared_3808_ = v_isSharedCheck_3813_;
goto v_resetjp_3806_;
}
v_resetjp_3806_:
{
lean_object* v_fst_3809_; lean_object* v___x_3811_; 
v_fst_3809_ = lean_ctor_get(v_a_3805_, 0);
lean_inc(v_fst_3809_);
lean_dec(v_a_3805_);
if (v_isShared_3808_ == 0)
{
lean_ctor_set(v___x_3807_, 0, v_fst_3809_);
v___x_3811_ = v___x_3807_;
goto v_reusejp_3810_;
}
else
{
lean_object* v_reuseFailAlloc_3812_; 
v_reuseFailAlloc_3812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3812_, 0, v_fst_3809_);
v___x_3811_ = v_reuseFailAlloc_3812_;
goto v_reusejp_3810_;
}
v_reusejp_3810_:
{
v___y_3792_ = v___x_3811_;
goto v___jp_3791_;
}
}
}
v___jp_3791_:
{
lean_object* v___x_3794_; 
if (v_isShared_3790_ == 0)
{
lean_ctor_set(v___x_3789_, 0, v___y_3792_);
v___x_3794_ = v___x_3789_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3796_; 
v_reuseFailAlloc_3796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3796_, 0, v___y_3792_);
v___x_3794_ = v_reuseFailAlloc_3796_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
lean_object* v___x_3795_; 
v___x_3795_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3783_, v___x_3784_, v___x_3794_, v___f_3759_);
return v___x_3795_;
}
}
}
}
else
{
lean_object* v_a_3815_; lean_object* v___x_3817_; uint8_t v_isShared_3818_; uint8_t v_isSharedCheck_3824_; 
v_a_3815_ = lean_ctor_get(v___x_3786_, 0);
v_isSharedCheck_3824_ = !lean_is_exclusive(v___x_3786_);
if (v_isSharedCheck_3824_ == 0)
{
v___x_3817_ = v___x_3786_;
v_isShared_3818_ = v_isSharedCheck_3824_;
goto v_resetjp_3816_;
}
else
{
lean_inc(v_a_3815_);
lean_dec(v___x_3786_);
v___x_3817_ = lean_box(0);
v_isShared_3818_ = v_isSharedCheck_3824_;
goto v_resetjp_3816_;
}
v_resetjp_3816_:
{
lean_object* v___x_3819_; lean_object* v___x_3821_; 
v___x_3819_ = lean_task_map(v___x_3785_, v_a_3815_, v___x_3783_, v___x_3784_);
if (v_isShared_3818_ == 0)
{
lean_ctor_set(v___x_3817_, 0, v___x_3819_);
v___x_3821_ = v___x_3817_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3823_; 
v_reuseFailAlloc_3823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3823_, 0, v___x_3819_);
v___x_3821_ = v_reuseFailAlloc_3823_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
lean_object* v___x_3822_; 
v___x_3822_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3783_, v___x_3784_, v___x_3821_, v___f_3759_);
return v___x_3822_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11___boxed(lean_object* v_inst_3825_, lean_object* v_a_3826_, lean_object* v_machine_3827_, lean_object* v_config_3828_, lean_object* v_h_3829_, lean_object* v_responseBodyInstance_3830_, lean_object* v___x_3831_, lean_object* v___f_3832_, lean_object* v___f_3833_, lean_object* v_socket_3834_, lean_object* v___f_3835_, lean_object* v___f_3836_, lean_object* v_x_3837_, lean_object* v___y_3838_){
_start:
{
lean_object* v_res_3839_; 
v_res_3839_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11(v_inst_3825_, v_a_3826_, v_machine_3827_, v_config_3828_, v_h_3829_, v_responseBodyInstance_3830_, v___x_3831_, v___f_3832_, v___f_3833_, v_socket_3834_, v___f_3835_, v___f_3836_, v_x_3837_);
return v_res_3839_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12(lean_object* v_inst_3840_, lean_object* v_machine_3841_, lean_object* v_config_3842_, lean_object* v_h_3843_, lean_object* v_responseBodyInstance_3844_, lean_object* v___x_3845_, lean_object* v___f_3846_, lean_object* v___f_3847_, lean_object* v_socket_3848_, lean_object* v___f_3849_, lean_object* v___f_3850_, lean_object* v_x_3851_){
_start:
{
if (lean_obj_tag(v_x_3851_) == 0)
{
lean_object* v_a_3853_; lean_object* v___x_3855_; uint8_t v_isShared_3856_; uint8_t v_isSharedCheck_3861_; 
lean_dec_ref(v___f_3850_);
lean_dec_ref(v___f_3849_);
lean_dec(v_socket_3848_);
lean_dec_ref(v___f_3847_);
lean_dec_ref(v___f_3846_);
lean_dec_ref(v___x_3845_);
lean_dec_ref(v_responseBodyInstance_3844_);
lean_dec_ref(v_h_3843_);
lean_dec_ref(v_config_3842_);
lean_dec_ref(v_machine_3841_);
lean_dec_ref(v_inst_3840_);
v_a_3853_ = lean_ctor_get(v_x_3851_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v_x_3851_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3855_ = v_x_3851_;
v_isShared_3856_ = v_isSharedCheck_3861_;
goto v_resetjp_3854_;
}
else
{
lean_inc(v_a_3853_);
lean_dec(v_x_3851_);
v___x_3855_ = lean_box(0);
v_isShared_3856_ = v_isSharedCheck_3861_;
goto v_resetjp_3854_;
}
v_resetjp_3854_:
{
lean_object* v___x_3858_; 
if (v_isShared_3856_ == 0)
{
v___x_3858_ = v___x_3855_;
goto v_reusejp_3857_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_a_3853_);
v___x_3858_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3857_;
}
v_reusejp_3857_:
{
lean_object* v___x_3859_; 
v___x_3859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3859_, 0, v___x_3858_);
return v___x_3859_;
}
}
}
else
{
lean_object* v_a_3862_; lean_object* v___x_3864_; uint8_t v_isShared_3865_; uint8_t v_isSharedCheck_3876_; 
v_a_3862_ = lean_ctor_get(v_x_3851_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v_x_3851_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3864_ = v_x_3851_;
v_isShared_3865_ = v_isSharedCheck_3876_;
goto v_resetjp_3863_;
}
else
{
lean_inc(v_a_3862_);
lean_dec(v_x_3851_);
v___x_3864_ = lean_box(0);
v_isShared_3865_ = v_isSharedCheck_3876_;
goto v_resetjp_3863_;
}
v_resetjp_3863_:
{
lean_object* v___f_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; uint8_t v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3872_; 
v___f_3866_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__11___boxed), 14, 12);
lean_closure_set(v___f_3866_, 0, v_inst_3840_);
lean_closure_set(v___f_3866_, 1, v_a_3862_);
lean_closure_set(v___f_3866_, 2, v_machine_3841_);
lean_closure_set(v___f_3866_, 3, v_config_3842_);
lean_closure_set(v___f_3866_, 4, v_h_3843_);
lean_closure_set(v___f_3866_, 5, v_responseBodyInstance_3844_);
lean_closure_set(v___f_3866_, 6, v___x_3845_);
lean_closure_set(v___f_3866_, 7, v___f_3846_);
lean_closure_set(v___f_3866_, 8, v___f_3847_);
lean_closure_set(v___f_3866_, 9, v_socket_3848_);
lean_closure_set(v___f_3866_, 10, v___f_3849_);
lean_closure_set(v___f_3866_, 11, v___f_3850_);
v___x_3867_ = lean_box(0);
v___x_3868_ = lean_unsigned_to_nat(0u);
v___x_3869_ = 0;
v___x_3870_ = l_Std_CloseableChannel_new___redArg(v___x_3867_);
if (v_isShared_3865_ == 0)
{
lean_ctor_set(v___x_3864_, 0, v___x_3870_);
v___x_3872_ = v___x_3864_;
goto v_reusejp_3871_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v___x_3870_);
v___x_3872_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3871_;
}
v_reusejp_3871_:
{
lean_object* v___x_3873_; lean_object* v___x_3874_; 
v___x_3873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3873_, 0, v___x_3872_);
v___x_3874_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3868_, v___x_3869_, v___x_3873_, v___f_3866_);
return v___x_3874_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12___boxed(lean_object* v_inst_3877_, lean_object* v_machine_3878_, lean_object* v_config_3879_, lean_object* v_h_3880_, lean_object* v_responseBodyInstance_3881_, lean_object* v___x_3882_, lean_object* v___f_3883_, lean_object* v___f_3884_, lean_object* v_socket_3885_, lean_object* v___f_3886_, lean_object* v___f_3887_, lean_object* v_x_3888_, lean_object* v___y_3889_){
_start:
{
lean_object* v_res_3890_; 
v_res_3890_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12(v_inst_3877_, v_machine_3878_, v_config_3879_, v_h_3880_, v_responseBodyInstance_3881_, v___x_3882_, v___f_3883_, v___f_3884_, v_socket_3885_, v___f_3886_, v___f_3887_, v_x_3888_);
return v_res_3890_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13(lean_object* v_handler_3891_, lean_object* v_config_3892_, lean_object* v_extensions_3893_, lean_object* v_socket_3894_, lean_object* v_serverContext_3895_, lean_object* v_connectionContext_3896_, lean_object* v_wd_3897_, lean_object* v_inst_3898_, lean_object* v_machine_3899_, lean_object* v_h_3900_, lean_object* v_responseBodyInstance_3901_, lean_object* v___f_3902_, lean_object* v___f_3903_, lean_object* v___f_3904_, lean_object* v_x_3905_){
_start:
{
if (lean_obj_tag(v_x_3905_) == 0)
{
lean_object* v_a_3907_; lean_object* v___x_3909_; uint8_t v_isShared_3910_; uint8_t v_isSharedCheck_3915_; 
lean_dec_ref(v___f_3904_);
lean_dec_ref(v___f_3903_);
lean_dec_ref(v___f_3902_);
lean_dec_ref(v_responseBodyInstance_3901_);
lean_dec_ref(v_h_3900_);
lean_dec_ref(v_machine_3899_);
lean_dec_ref(v_inst_3898_);
lean_dec_ref(v_wd_3897_);
lean_dec_ref(v_connectionContext_3896_);
lean_dec_ref(v_serverContext_3895_);
lean_dec(v_socket_3894_);
lean_dec(v_extensions_3893_);
lean_dec_ref(v_config_3892_);
lean_dec(v_handler_3891_);
v_a_3907_ = lean_ctor_get(v_x_3905_, 0);
v_isSharedCheck_3915_ = !lean_is_exclusive(v_x_3905_);
if (v_isSharedCheck_3915_ == 0)
{
v___x_3909_ = v_x_3905_;
v_isShared_3910_ = v_isSharedCheck_3915_;
goto v_resetjp_3908_;
}
else
{
lean_inc(v_a_3907_);
lean_dec(v_x_3905_);
v___x_3909_ = lean_box(0);
v_isShared_3910_ = v_isSharedCheck_3915_;
goto v_resetjp_3908_;
}
v_resetjp_3908_:
{
lean_object* v___x_3912_; 
if (v_isShared_3910_ == 0)
{
v___x_3912_ = v___x_3909_;
goto v_reusejp_3911_;
}
else
{
lean_object* v_reuseFailAlloc_3914_; 
v_reuseFailAlloc_3914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3914_, 0, v_a_3907_);
v___x_3912_ = v_reuseFailAlloc_3914_;
goto v_reusejp_3911_;
}
v_reusejp_3911_:
{
lean_object* v___x_3913_; 
v___x_3913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3913_, 0, v___x_3912_);
return v___x_3913_;
}
}
}
else
{
lean_object* v_a_3916_; lean_object* v___f_3917_; lean_object* v___x_3918_; lean_object* v___f_3919_; lean_object* v___x_3920_; uint8_t v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; 
v_a_3916_ = lean_ctor_get(v_x_3905_, 0);
lean_inc_n(v_a_3916_, 2);
lean_dec_ref_known(v_x_3905_, 1);
v___f_3917_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_3917_, 0, v_a_3916_);
lean_inc(v_socket_3894_);
lean_inc_ref(v_config_3892_);
v___x_3918_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_3918_, 0, v_handler_3891_);
lean_ctor_set(v___x_3918_, 1, v_config_3892_);
lean_ctor_set(v___x_3918_, 2, v_extensions_3893_);
lean_ctor_set(v___x_3918_, 3, v_socket_3894_);
lean_ctor_set(v___x_3918_, 4, v_a_3916_);
lean_ctor_set(v___x_3918_, 5, v_serverContext_3895_);
lean_ctor_set(v___x_3918_, 6, v_connectionContext_3896_);
lean_ctor_set(v___x_3918_, 7, v_wd_3897_);
v___f_3919_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__12___boxed), 13, 11);
lean_closure_set(v___f_3919_, 0, v_inst_3898_);
lean_closure_set(v___f_3919_, 1, v_machine_3899_);
lean_closure_set(v___f_3919_, 2, v_config_3892_);
lean_closure_set(v___f_3919_, 3, v_h_3900_);
lean_closure_set(v___f_3919_, 4, v_responseBodyInstance_3901_);
lean_closure_set(v___f_3919_, 5, v___x_3918_);
lean_closure_set(v___f_3919_, 6, v___f_3902_);
lean_closure_set(v___f_3919_, 7, v___f_3917_);
lean_closure_set(v___f_3919_, 8, v_socket_3894_);
lean_closure_set(v___f_3919_, 9, v___f_3903_);
lean_closure_set(v___f_3919_, 10, v___f_3904_);
v___x_3920_ = lean_unsigned_to_nat(0u);
v___x_3921_ = 0;
v___x_3922_ = l_Std_Http_Body_mkStream();
v___x_3923_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3920_, v___x_3921_, v___x_3922_, v___f_3919_);
return v___x_3923_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13___boxed(lean_object* v_handler_3924_, lean_object* v_config_3925_, lean_object* v_extensions_3926_, lean_object* v_socket_3927_, lean_object* v_serverContext_3928_, lean_object* v_connectionContext_3929_, lean_object* v_wd_3930_, lean_object* v_inst_3931_, lean_object* v_machine_3932_, lean_object* v_h_3933_, lean_object* v_responseBodyInstance_3934_, lean_object* v___f_3935_, lean_object* v___f_3936_, lean_object* v___f_3937_, lean_object* v_x_3938_, lean_object* v___y_3939_){
_start:
{
lean_object* v_res_3940_; 
v_res_3940_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13(v_handler_3924_, v_config_3925_, v_extensions_3926_, v_socket_3927_, v_serverContext_3928_, v_connectionContext_3929_, v_wd_3930_, v_inst_3931_, v_machine_3932_, v_h_3933_, v_responseBodyInstance_3934_, v___f_3935_, v___f_3936_, v___f_3937_, v_x_3938_);
return v_res_3940_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg(lean_object* v_inst_3944_, lean_object* v_h_3945_, lean_object* v_connection_3946_, lean_object* v_config_3947_, lean_object* v_serverContext_3948_, lean_object* v_connectionContext_3949_, lean_object* v_wd_3950_, lean_object* v_handler_3951_){
_start:
{
lean_object* v_responseBodyInstance_3953_; lean_object* v_socket_3954_; lean_object* v_machine_3955_; lean_object* v_extensions_3956_; lean_object* v_writeTimeout_3957_; lean_object* v___f_3958_; lean_object* v___f_3959_; lean_object* v___f_3960_; lean_object* v___f_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; uint8_t v___x_3964_; lean_object* v_val_3966_; lean_object* v___x_3969_; 
v_responseBodyInstance_3953_ = lean_ctor_get(v_h_3945_, 0);
lean_inc_ref(v_responseBodyInstance_3953_);
v_socket_3954_ = lean_ctor_get(v_connection_3946_, 0);
lean_inc_n(v_socket_3954_, 2);
v_machine_3955_ = lean_ctor_get(v_connection_3946_, 1);
lean_inc_ref(v_machine_3955_);
v_extensions_3956_ = lean_ctor_get(v_connection_3946_, 2);
lean_inc(v_extensions_3956_);
lean_dec_ref(v_connection_3946_);
v_writeTimeout_3957_ = lean_ctor_get(v_config_3947_, 7);
lean_inc(v_writeTimeout_3957_);
v___f_3958_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__0));
v___f_3959_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__1));
v___f_3960_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___closed__2));
v___f_3961_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___lam__13___boxed), 16, 14);
lean_closure_set(v___f_3961_, 0, v_handler_3951_);
lean_closure_set(v___f_3961_, 1, v_config_3947_);
lean_closure_set(v___f_3961_, 2, v_extensions_3956_);
lean_closure_set(v___f_3961_, 3, v_socket_3954_);
lean_closure_set(v___f_3961_, 4, v_serverContext_3948_);
lean_closure_set(v___f_3961_, 5, v_connectionContext_3949_);
lean_closure_set(v___f_3961_, 6, v_wd_3950_);
lean_closure_set(v___f_3961_, 7, v_inst_3944_);
lean_closure_set(v___f_3961_, 8, v_machine_3955_);
lean_closure_set(v___f_3961_, 9, v_h_3945_);
lean_closure_set(v___f_3961_, 10, v_responseBodyInstance_3953_);
lean_closure_set(v___f_3961_, 11, v___f_3960_);
lean_closure_set(v___f_3961_, 12, v___f_3959_);
lean_closure_set(v___f_3961_, 13, v___f_3958_);
v___x_3962_ = l_Int_toNat(v_writeTimeout_3957_);
lean_dec(v_writeTimeout_3957_);
v___x_3963_ = lean_unsigned_to_nat(0u);
v___x_3964_ = 0;
v___x_3969_ = l_Std_Http_Internal_Outbox_new___redArg(v_socket_3954_, v___x_3962_);
if (lean_obj_tag(v___x_3969_) == 0)
{
lean_object* v_a_3970_; lean_object* v___x_3972_; uint8_t v_isShared_3973_; uint8_t v_isSharedCheck_3977_; 
v_a_3970_ = lean_ctor_get(v___x_3969_, 0);
v_isSharedCheck_3977_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_3977_ == 0)
{
v___x_3972_ = v___x_3969_;
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
else
{
lean_inc(v_a_3970_);
lean_dec(v___x_3969_);
v___x_3972_ = lean_box(0);
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
v_resetjp_3971_:
{
lean_object* v___x_3975_; 
if (v_isShared_3973_ == 0)
{
lean_ctor_set_tag(v___x_3972_, 1);
v___x_3975_ = v___x_3972_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v_a_3970_);
v___x_3975_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
v_val_3966_ = v___x_3975_;
goto v___jp_3965_;
}
}
}
else
{
lean_object* v_a_3978_; lean_object* v___x_3980_; uint8_t v_isShared_3981_; uint8_t v_isSharedCheck_3985_; 
v_a_3978_ = lean_ctor_get(v___x_3969_, 0);
v_isSharedCheck_3985_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_3985_ == 0)
{
v___x_3980_ = v___x_3969_;
v_isShared_3981_ = v_isSharedCheck_3985_;
goto v_resetjp_3979_;
}
else
{
lean_inc(v_a_3978_);
lean_dec(v___x_3969_);
v___x_3980_ = lean_box(0);
v_isShared_3981_ = v_isSharedCheck_3985_;
goto v_resetjp_3979_;
}
v_resetjp_3979_:
{
lean_object* v___x_3983_; 
if (v_isShared_3981_ == 0)
{
lean_ctor_set_tag(v___x_3980_, 0);
v___x_3983_ = v___x_3980_;
goto v_reusejp_3982_;
}
else
{
lean_object* v_reuseFailAlloc_3984_; 
v_reuseFailAlloc_3984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3984_, 0, v_a_3978_);
v___x_3983_ = v_reuseFailAlloc_3984_;
goto v_reusejp_3982_;
}
v_reusejp_3982_:
{
v_val_3966_ = v___x_3983_;
goto v___jp_3965_;
}
}
}
v___jp_3965_:
{
lean_object* v___x_3967_; lean_object* v___x_3968_; 
v___x_3967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3967_, 0, v_val_3966_);
v___x_3968_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_3963_, v___x_3964_, v___x_3967_, v___f_3961_);
return v___x_3968_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg___boxed(lean_object* v_inst_3986_, lean_object* v_h_3987_, lean_object* v_connection_3988_, lean_object* v_config_3989_, lean_object* v_serverContext_3990_, lean_object* v_connectionContext_3991_, lean_object* v_wd_3992_, lean_object* v_handler_3993_, lean_object* v_a_3994_){
_start:
{
lean_object* v_res_3995_; 
v_res_3995_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg(v_inst_3986_, v_h_3987_, v_connection_3988_, v_config_3989_, v_serverContext_3990_, v_connectionContext_3991_, v_wd_3992_, v_handler_3993_);
return v_res_3995_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run(lean_object* v_00_u03b1_3996_, lean_object* v_00_u03c3_3997_, lean_object* v_inst_3998_, lean_object* v_h_3999_, lean_object* v_connection_4000_, lean_object* v_config_4001_, lean_object* v_serverContext_4002_, lean_object* v_connectionContext_4003_, lean_object* v_wd_4004_, lean_object* v_handler_4005_){
_start:
{
lean_object* v___x_4007_; 
v___x_4007_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___redArg(v_inst_3998_, v_h_3999_, v_connection_4000_, v_config_4001_, v_serverContext_4002_, v_connectionContext_4003_, v_wd_4004_, v_handler_4005_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___boxed(lean_object* v_00_u03b1_4008_, lean_object* v_00_u03c3_4009_, lean_object* v_inst_4010_, lean_object* v_h_4011_, lean_object* v_connection_4012_, lean_object* v_config_4013_, lean_object* v_serverContext_4014_, lean_object* v_connectionContext_4015_, lean_object* v_wd_4016_, lean_object* v_handler_4017_, lean_object* v_a_4018_){
_start:
{
lean_object* v_res_4019_; 
v_res_4019_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run(v_00_u03b1_4008_, v_00_u03c3_4009_, v_inst_4010_, v_h_4011_, v_connection_4012_, v_config_4013_, v_serverContext_4014_, v_connectionContext_4015_, v_wd_4016_, v_handler_4017_);
return v_res_4019_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(lean_object* v_x_4020_){
_start:
{
lean_object* v_fst_4021_; 
v_fst_4021_ = lean_ctor_get(v_x_4020_, 0);
lean_inc(v_fst_4021_);
return v_fst_4021_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0___boxed(lean_object* v_x_4022_){
_start:
{
lean_object* v_res_4023_; 
v_res_4023_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__0(v_x_4022_);
lean_dec_ref(v_x_4022_);
return v_res_4023_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(lean_object* v_a_4024_, lean_object* v___x_4025_, lean_object* v_x_4026_){
_start:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; 
v___x_4028_ = l_Std_CancellationContext_cancel(v_a_4024_, v___x_4025_);
v___x_4029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4029_, 0, v___x_4028_);
v___x_4030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4030_, 0, v___x_4029_);
return v___x_4030_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed(lean_object* v_a_4031_, lean_object* v___x_4032_, lean_object* v_x_4033_, lean_object* v___y_4034_){
_start:
{
lean_object* v_res_4035_; 
v_res_4035_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1(v_a_4031_, v___x_4032_, v_x_4033_);
lean_dec(v_x_4033_);
return v_res_4035_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(lean_object* v_inst_4036_, lean_object* v_inst_4037_, lean_object* v_connection_4038_, lean_object* v_config_4039_, lean_object* v_serverContext_4040_, lean_object* v_a_4041_, lean_object* v_handler_4042_, lean_object* v___f_4043_, lean_object* v_x_4044_){
_start:
{
if (lean_obj_tag(v_x_4044_) == 0)
{
lean_object* v_a_4046_; lean_object* v___x_4048_; uint8_t v_isShared_4049_; uint8_t v_isSharedCheck_4054_; 
lean_dec_ref(v___f_4043_);
lean_dec(v_handler_4042_);
lean_dec_ref(v_a_4041_);
lean_dec_ref(v_serverContext_4040_);
lean_dec_ref(v_config_4039_);
lean_dec_ref(v_connection_4038_);
lean_dec_ref(v_inst_4037_);
lean_dec_ref(v_inst_4036_);
v_a_4046_ = lean_ctor_get(v_x_4044_, 0);
v_isSharedCheck_4054_ = !lean_is_exclusive(v_x_4044_);
if (v_isSharedCheck_4054_ == 0)
{
v___x_4048_ = v_x_4044_;
v_isShared_4049_ = v_isSharedCheck_4054_;
goto v_resetjp_4047_;
}
else
{
lean_inc(v_a_4046_);
lean_dec(v_x_4044_);
v___x_4048_ = lean_box(0);
v_isShared_4049_ = v_isSharedCheck_4054_;
goto v_resetjp_4047_;
}
v_resetjp_4047_:
{
lean_object* v___x_4051_; 
if (v_isShared_4049_ == 0)
{
v___x_4051_ = v___x_4048_;
goto v_reusejp_4050_;
}
else
{
lean_object* v_reuseFailAlloc_4053_; 
v_reuseFailAlloc_4053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4053_, 0, v_a_4046_);
v___x_4051_ = v_reuseFailAlloc_4053_;
goto v_reusejp_4050_;
}
v_reusejp_4050_:
{
lean_object* v___x_4052_; 
v___x_4052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4052_, 0, v___x_4051_);
return v___x_4052_;
}
}
}
else
{
lean_object* v_a_4055_; lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___f_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; uint8_t v___x_4061_; lean_object* v___x_4062_; 
v_a_4055_ = lean_ctor_get(v_x_4044_, 0);
lean_inc(v_a_4055_);
lean_dec_ref_known(v_x_4044_, 1);
lean_inc_ref(v_a_4041_);
v___x_4056_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_run___boxed), 11, 10);
lean_closure_set(v___x_4056_, 0, lean_box(0));
lean_closure_set(v___x_4056_, 1, lean_box(0));
lean_closure_set(v___x_4056_, 2, v_inst_4036_);
lean_closure_set(v___x_4056_, 3, v_inst_4037_);
lean_closure_set(v___x_4056_, 4, v_connection_4038_);
lean_closure_set(v___x_4056_, 5, v_config_4039_);
lean_closure_set(v___x_4056_, 6, v_serverContext_4040_);
lean_closure_set(v___x_4056_, 7, v_a_4041_);
lean_closure_set(v___x_4056_, 8, v_a_4055_);
lean_closure_set(v___x_4056_, 9, v_handler_4042_);
v___x_4057_ = lean_box(2);
v___f_4058_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4058_, 0, v_a_4041_);
lean_closure_set(v___f_4058_, 1, v___x_4057_);
v___x_4059_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_4059_, 0, lean_box(0));
lean_closure_set(v___x_4059_, 1, lean_box(0));
lean_closure_set(v___x_4059_, 2, lean_box(0));
lean_closure_set(v___x_4059_, 3, v___f_4043_);
v___x_4060_ = lean_unsigned_to_nat(0u);
v___x_4061_ = 0;
v___x_4062_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v___x_4056_, v___f_4058_, v___x_4060_, v___x_4061_);
if (lean_obj_tag(v___x_4062_) == 0)
{
lean_object* v_a_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4089_; 
lean_dec_ref(v___x_4059_);
v_a_4063_ = lean_ctor_get(v___x_4062_, 0);
v_isSharedCheck_4089_ = !lean_is_exclusive(v___x_4062_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_4065_ = v___x_4062_;
v_isShared_4066_ = v_isSharedCheck_4089_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_a_4063_);
lean_dec(v___x_4062_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4089_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___y_4068_; 
if (lean_obj_tag(v_a_4063_) == 0)
{
lean_object* v_a_4072_; lean_object* v___x_4074_; uint8_t v_isShared_4075_; uint8_t v_isSharedCheck_4079_; 
v_a_4072_ = lean_ctor_get(v_a_4063_, 0);
v_isSharedCheck_4079_ = !lean_is_exclusive(v_a_4063_);
if (v_isSharedCheck_4079_ == 0)
{
v___x_4074_ = v_a_4063_;
v_isShared_4075_ = v_isSharedCheck_4079_;
goto v_resetjp_4073_;
}
else
{
lean_inc(v_a_4072_);
lean_dec(v_a_4063_);
v___x_4074_ = lean_box(0);
v_isShared_4075_ = v_isSharedCheck_4079_;
goto v_resetjp_4073_;
}
v_resetjp_4073_:
{
lean_object* v___x_4077_; 
if (v_isShared_4075_ == 0)
{
v___x_4077_ = v___x_4074_;
goto v_reusejp_4076_;
}
else
{
lean_object* v_reuseFailAlloc_4078_; 
v_reuseFailAlloc_4078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4078_, 0, v_a_4072_);
v___x_4077_ = v_reuseFailAlloc_4078_;
goto v_reusejp_4076_;
}
v_reusejp_4076_:
{
v___y_4068_ = v___x_4077_;
goto v___jp_4067_;
}
}
}
else
{
lean_object* v_a_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4088_; 
v_a_4080_ = lean_ctor_get(v_a_4063_, 0);
v_isSharedCheck_4088_ = !lean_is_exclusive(v_a_4063_);
if (v_isSharedCheck_4088_ == 0)
{
v___x_4082_ = v_a_4063_;
v_isShared_4083_ = v_isSharedCheck_4088_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_a_4080_);
lean_dec(v_a_4063_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4088_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
lean_object* v_fst_4084_; lean_object* v___x_4086_; 
v_fst_4084_ = lean_ctor_get(v_a_4080_, 0);
lean_inc(v_fst_4084_);
lean_dec(v_a_4080_);
if (v_isShared_4083_ == 0)
{
lean_ctor_set(v___x_4082_, 0, v_fst_4084_);
v___x_4086_ = v___x_4082_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v_fst_4084_);
v___x_4086_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
v___y_4068_ = v___x_4086_;
goto v___jp_4067_;
}
}
}
v___jp_4067_:
{
lean_object* v___x_4070_; 
if (v_isShared_4066_ == 0)
{
lean_ctor_set(v___x_4065_, 0, v___y_4068_);
v___x_4070_ = v___x_4065_;
goto v_reusejp_4069_;
}
else
{
lean_object* v_reuseFailAlloc_4071_; 
v_reuseFailAlloc_4071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4071_, 0, v___y_4068_);
v___x_4070_ = v_reuseFailAlloc_4071_;
goto v_reusejp_4069_;
}
v_reusejp_4069_:
{
return v___x_4070_;
}
}
}
}
else
{
lean_object* v_a_4090_; lean_object* v___x_4092_; uint8_t v_isShared_4093_; uint8_t v_isSharedCheck_4098_; 
v_a_4090_ = lean_ctor_get(v___x_4062_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v___x_4062_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4092_ = v___x_4062_;
v_isShared_4093_ = v_isSharedCheck_4098_;
goto v_resetjp_4091_;
}
else
{
lean_inc(v_a_4090_);
lean_dec(v___x_4062_);
v___x_4092_ = lean_box(0);
v_isShared_4093_ = v_isSharedCheck_4098_;
goto v_resetjp_4091_;
}
v_resetjp_4091_:
{
lean_object* v___x_4094_; lean_object* v___x_4096_; 
v___x_4094_ = lean_task_map(v___x_4059_, v_a_4090_, v___x_4060_, v___x_4061_);
if (v_isShared_4093_ == 0)
{
lean_ctor_set(v___x_4092_, 0, v___x_4094_);
v___x_4096_ = v___x_4092_;
goto v_reusejp_4095_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v___x_4094_);
v___x_4096_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4095_;
}
v_reusejp_4095_:
{
return v___x_4096_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed(lean_object* v_inst_4099_, lean_object* v_inst_4100_, lean_object* v_connection_4101_, lean_object* v_config_4102_, lean_object* v_serverContext_4103_, lean_object* v_a_4104_, lean_object* v_handler_4105_, lean_object* v___f_4106_, lean_object* v_x_4107_, lean_object* v___y_4108_){
_start:
{
lean_object* v_res_4109_; 
v_res_4109_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2(v_inst_4099_, v_inst_4100_, v_connection_4101_, v_config_4102_, v_serverContext_4103_, v_a_4104_, v_handler_4105_, v___f_4106_, v_x_4107_);
return v_res_4109_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(lean_object* v_inst_4110_, lean_object* v_inst_4111_, lean_object* v_connection_4112_, lean_object* v_config_4113_, lean_object* v_serverContext_4114_, lean_object* v_handler_4115_, lean_object* v___f_4116_, lean_object* v_x_4117_){
_start:
{
if (lean_obj_tag(v_x_4117_) == 0)
{
lean_object* v_a_4119_; lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4127_; 
lean_dec_ref(v___f_4116_);
lean_dec(v_handler_4115_);
lean_dec_ref(v_serverContext_4114_);
lean_dec_ref(v_config_4113_);
lean_dec_ref(v_connection_4112_);
lean_dec_ref(v_inst_4111_);
lean_dec_ref(v_inst_4110_);
v_a_4119_ = lean_ctor_get(v_x_4117_, 0);
v_isSharedCheck_4127_ = !lean_is_exclusive(v_x_4117_);
if (v_isSharedCheck_4127_ == 0)
{
v___x_4121_ = v_x_4117_;
v_isShared_4122_ = v_isSharedCheck_4127_;
goto v_resetjp_4120_;
}
else
{
lean_inc(v_a_4119_);
lean_dec(v_x_4117_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4127_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4124_; 
if (v_isShared_4122_ == 0)
{
v___x_4124_ = v___x_4121_;
goto v_reusejp_4123_;
}
else
{
lean_object* v_reuseFailAlloc_4126_; 
v_reuseFailAlloc_4126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4126_, 0, v_a_4119_);
v___x_4124_ = v_reuseFailAlloc_4126_;
goto v_reusejp_4123_;
}
v_reusejp_4123_:
{
lean_object* v___x_4125_; 
v___x_4125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4125_, 0, v___x_4124_);
return v___x_4125_;
}
}
}
else
{
lean_object* v_a_4128_; lean_object* v___x_4130_; uint8_t v_isShared_4131_; uint8_t v_isSharedCheck_4148_; 
v_a_4128_ = lean_ctor_get(v_x_4117_, 0);
v_isSharedCheck_4148_ = !lean_is_exclusive(v_x_4117_);
if (v_isSharedCheck_4148_ == 0)
{
v___x_4130_ = v_x_4117_;
v_isShared_4131_ = v_isSharedCheck_4148_;
goto v_resetjp_4129_;
}
else
{
lean_inc(v_a_4128_);
lean_dec(v_x_4117_);
v___x_4130_ = lean_box(0);
v_isShared_4131_ = v_isSharedCheck_4148_;
goto v_resetjp_4129_;
}
v_resetjp_4129_:
{
lean_object* v___f_4132_; lean_object* v___x_4133_; uint8_t v___x_4134_; lean_object* v_val_4136_; lean_object* v___x_4139_; 
lean_inc(v_a_4128_);
v___f_4132_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__2___boxed), 10, 8);
lean_closure_set(v___f_4132_, 0, v_inst_4110_);
lean_closure_set(v___f_4132_, 1, v_inst_4111_);
lean_closure_set(v___f_4132_, 2, v_connection_4112_);
lean_closure_set(v___f_4132_, 3, v_config_4113_);
lean_closure_set(v___f_4132_, 4, v_serverContext_4114_);
lean_closure_set(v___f_4132_, 5, v_a_4128_);
lean_closure_set(v___f_4132_, 6, v_handler_4115_);
lean_closure_set(v___f_4132_, 7, v___f_4116_);
v___x_4133_ = lean_unsigned_to_nat(0u);
v___x_4134_ = 0;
v___x_4139_ = l_Std_Async_Watchdog_new(v_a_4128_);
if (lean_obj_tag(v___x_4139_) == 0)
{
lean_object* v_a_4140_; lean_object* v___x_4142_; 
v_a_4140_ = lean_ctor_get(v___x_4139_, 0);
lean_inc(v_a_4140_);
lean_dec_ref_known(v___x_4139_, 1);
if (v_isShared_4131_ == 0)
{
lean_ctor_set(v___x_4130_, 0, v_a_4140_);
v___x_4142_ = v___x_4130_;
goto v_reusejp_4141_;
}
else
{
lean_object* v_reuseFailAlloc_4143_; 
v_reuseFailAlloc_4143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4143_, 0, v_a_4140_);
v___x_4142_ = v_reuseFailAlloc_4143_;
goto v_reusejp_4141_;
}
v_reusejp_4141_:
{
v_val_4136_ = v___x_4142_;
goto v___jp_4135_;
}
}
else
{
lean_object* v_a_4144_; lean_object* v___x_4146_; 
v_a_4144_ = lean_ctor_get(v___x_4139_, 0);
lean_inc(v_a_4144_);
lean_dec_ref_known(v___x_4139_, 1);
if (v_isShared_4131_ == 0)
{
lean_ctor_set_tag(v___x_4130_, 0);
lean_ctor_set(v___x_4130_, 0, v_a_4144_);
v___x_4146_ = v___x_4130_;
goto v_reusejp_4145_;
}
else
{
lean_object* v_reuseFailAlloc_4147_; 
v_reuseFailAlloc_4147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4147_, 0, v_a_4144_);
v___x_4146_ = v_reuseFailAlloc_4147_;
goto v_reusejp_4145_;
}
v_reusejp_4145_:
{
v_val_4136_ = v___x_4146_;
goto v___jp_4135_;
}
}
v___jp_4135_:
{
lean_object* v___x_4137_; lean_object* v___x_4138_; 
v___x_4137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4137_, 0, v_val_4136_);
v___x_4138_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4133_, v___x_4134_, v___x_4137_, v___f_4132_);
return v___x_4138_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed(lean_object* v_inst_4149_, lean_object* v_inst_4150_, lean_object* v_connection_4151_, lean_object* v_config_4152_, lean_object* v_serverContext_4153_, lean_object* v_handler_4154_, lean_object* v___f_4155_, lean_object* v_x_4156_, lean_object* v___y_4157_){
_start:
{
lean_object* v_res_4158_; 
v_res_4158_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3(v_inst_4149_, v_inst_4150_, v_connection_4151_, v_config_4152_, v_serverContext_4153_, v_handler_4154_, v___f_4155_, v_x_4156_);
return v_res_4158_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(lean_object* v_inst_4160_, lean_object* v_inst_4161_, lean_object* v_connection_4162_, lean_object* v_config_4163_, lean_object* v_serverContext_4164_, lean_object* v_handler_4165_){
_start:
{
lean_object* v___f_4167_; lean_object* v___f_4168_; lean_object* v___x_4169_; uint8_t v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; 
v___f_4167_ = ((lean_object*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___closed__0));
lean_inc_ref(v_serverContext_4164_);
v___f_4168_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___lam__3___boxed), 9, 7);
lean_closure_set(v___f_4168_, 0, v_inst_4160_);
lean_closure_set(v___f_4168_, 1, v_inst_4161_);
lean_closure_set(v___f_4168_, 2, v_connection_4162_);
lean_closure_set(v___f_4168_, 3, v_config_4163_);
lean_closure_set(v___f_4168_, 4, v_serverContext_4164_);
lean_closure_set(v___f_4168_, 5, v_handler_4165_);
lean_closure_set(v___f_4168_, 6, v___f_4167_);
v___x_4169_ = lean_unsigned_to_nat(0u);
v___x_4170_ = 0;
v___x_4171_ = l_Std_CancellationContext_fork(v_serverContext_4164_);
v___x_4172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4172_, 0, v___x_4171_);
v___x_4173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4173_, 0, v___x_4172_);
v___x_4174_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4169_, v___x_4170_, v___x_4173_, v___f_4168_);
return v___x_4174_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg___boxed(lean_object* v_inst_4175_, lean_object* v_inst_4176_, lean_object* v_connection_4177_, lean_object* v_config_4178_, lean_object* v_serverContext_4179_, lean_object* v_handler_4180_, lean_object* v_a_4181_){
_start:
{
lean_object* v_res_4182_; 
v_res_4182_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4175_, v_inst_4176_, v_connection_4177_, v_config_4178_, v_serverContext_4179_, v_handler_4180_);
return v_res_4182_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(lean_object* v_00_u03b1_4183_, lean_object* v_00_u03c3_4184_, lean_object* v_inst_4185_, lean_object* v_inst_4186_, lean_object* v_connection_4187_, lean_object* v_config_4188_, lean_object* v_serverContext_4189_, lean_object* v_handler_4190_){
_start:
{
lean_object* v___x_4192_; 
v___x_4192_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4185_, v_inst_4186_, v_connection_4187_, v_config_4188_, v_serverContext_4189_, v_handler_4190_);
return v___x_4192_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___boxed(lean_object* v_00_u03b1_4193_, lean_object* v_00_u03c3_4194_, lean_object* v_inst_4195_, lean_object* v_inst_4196_, lean_object* v_connection_4197_, lean_object* v_config_4198_, lean_object* v_serverContext_4199_, lean_object* v_handler_4200_, lean_object* v_a_4201_){
_start:
{
lean_object* v_res_4202_; 
v_res_4202_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle(v_00_u03b1_4193_, v_00_u03c3_4194_, v_inst_4195_, v_inst_4196_, v_connection_4197_, v_config_4198_, v_serverContext_4199_, v_handler_4200_);
return v_res_4202_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4205_; lean_object* v___x_4206_; 
v___x_4205_ = lean_unsigned_to_nat(4096u);
v___x_4206_ = lean_mk_empty_byte_array(v___x_4205_);
return v___x_4206_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4207_; lean_object* v___x_4208_; 
v___x_4207_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__1);
v___x_4208_ = l_ByteArray_mkIterator(v___x_4207_);
return v___x_4208_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4(void){
_start:
{
lean_object* v___x_4214_; uint8_t v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v___x_4214_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__3));
v___x_4215_ = 0;
v___x_4216_ = lean_unsigned_to_nat(0u);
v___x_4217_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__2);
v___x_4218_ = lean_box(1);
v___x_4219_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v___x_4219_, 0, v___x_4218_);
lean_ctor_set(v___x_4219_, 1, v___x_4217_);
lean_ctor_set(v___x_4219_, 2, v___x_4216_);
lean_ctor_set(v___x_4219_, 3, v___x_4216_);
lean_ctor_set(v___x_4219_, 4, v___x_4216_);
lean_ctor_set(v___x_4219_, 5, v___x_4214_);
lean_ctor_set_uint8(v___x_4219_, sizeof(void*)*6, v___x_4215_);
lean_ctor_set_uint8(v___x_4219_, sizeof(void*)*6 + 1, v___x_4215_);
return v___x_4219_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7(void){
_start:
{
lean_object* v___x_4225_; lean_object* v___x_4226_; uint8_t v___x_4227_; uint8_t v___x_4228_; lean_object* v___x_4229_; 
v___x_4225_ = l_Std_Http_Headers_empty;
v___x_4226_ = lean_box(3);
v___x_4227_ = 1;
v___x_4228_ = 8;
v___x_4229_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_4229_, 0, v___x_4226_);
lean_ctor_set(v___x_4229_, 1, v___x_4225_);
lean_ctor_set_uint8(v___x_4229_, sizeof(void*)*2, v___x_4228_);
lean_ctor_set_uint8(v___x_4229_, sizeof(void*)*2 + 1, v___x_4227_);
return v___x_4229_;
}
}
static lean_object* _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9(void){
_start:
{
lean_object* v___x_4237_; uint8_t v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4240_; 
v___x_4237_ = l_Std_Http_Headers_empty;
v___x_4238_ = 1;
v___x_4239_ = lean_box(4);
v___x_4240_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_4240_, 0, v___x_4239_);
lean_ctor_set(v___x_4240_, 1, v___x_4237_);
lean_ctor_set_uint8(v___x_4240_, sizeof(void*)*2, v___x_4238_);
return v___x_4240_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0(lean_object* v_config_4241_, lean_object* v_client_4242_, lean_object* v_extensions_4243_, lean_object* v_inst_4244_, lean_object* v_inst_4245_, lean_object* v_handler_4246_, lean_object* v_x_4247_){
_start:
{
if (lean_obj_tag(v_x_4247_) == 0)
{
lean_object* v_a_4249_; lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4257_; 
lean_dec(v_handler_4246_);
lean_dec_ref(v_inst_4245_);
lean_dec_ref(v_inst_4244_);
lean_dec(v_extensions_4243_);
lean_dec(v_client_4242_);
lean_dec_ref(v_config_4241_);
v_a_4249_ = lean_ctor_get(v_x_4247_, 0);
v_isSharedCheck_4257_ = !lean_is_exclusive(v_x_4247_);
if (v_isSharedCheck_4257_ == 0)
{
v___x_4251_ = v_x_4247_;
v_isShared_4252_ = v_isSharedCheck_4257_;
goto v_resetjp_4250_;
}
else
{
lean_inc(v_a_4249_);
lean_dec(v_x_4247_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4257_;
goto v_resetjp_4250_;
}
v_resetjp_4250_:
{
lean_object* v___x_4254_; 
if (v_isShared_4252_ == 0)
{
v___x_4254_ = v___x_4251_;
goto v_reusejp_4253_;
}
else
{
lean_object* v_reuseFailAlloc_4256_; 
v_reuseFailAlloc_4256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4256_, 0, v_a_4249_);
v___x_4254_ = v_reuseFailAlloc_4256_;
goto v_reusejp_4253_;
}
v_reusejp_4253_:
{
lean_object* v___x_4255_; 
v___x_4255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4255_, 0, v___x_4254_);
return v___x_4255_;
}
}
}
else
{
lean_object* v_a_4258_; lean_object* v___x_4259_; uint8_t v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; uint8_t v_enableKeepAlive_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; 
v_a_4258_ = lean_ctor_get(v_x_4247_, 0);
lean_inc(v_a_4258_);
lean_dec_ref_known(v_x_4247_, 1);
v___x_4259_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__0));
v___x_4260_ = 0;
v___x_4261_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__4);
v___x_4262_ = l_Std_Http_Config_toH1Config(v_config_4241_);
v_enableKeepAlive_4263_ = lean_ctor_get_uint8(v___x_4262_, sizeof(void*)*22);
v___x_4264_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__7);
v___x_4265_ = ((lean_object*)(l_Std_Http_Server_serveConnection___redArg___lam__0___closed__8));
v___x_4266_ = lean_obj_once(&l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9, &l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9_once, _init_l_Std_Http_Server_serveConnection___redArg___lam__0___closed__9);
v___x_4267_ = lean_box(0);
v___x_4268_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_4268_, 0, v___x_4261_);
lean_ctor_set(v___x_4268_, 1, v___x_4265_);
lean_ctor_set(v___x_4268_, 2, v___x_4262_);
lean_ctor_set(v___x_4268_, 3, v___x_4264_);
lean_ctor_set(v___x_4268_, 4, v___x_4266_);
lean_ctor_set(v___x_4268_, 5, v___x_4259_);
lean_ctor_set(v___x_4268_, 6, v___x_4267_);
lean_ctor_set(v___x_4268_, 7, v___x_4267_);
lean_ctor_set_uint8(v___x_4268_, sizeof(void*)*8, v_enableKeepAlive_4263_);
lean_ctor_set_uint8(v___x_4268_, sizeof(void*)*8 + 1, v___x_4260_);
v___x_4269_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4269_, 0, v_client_4242_);
lean_ctor_set(v___x_4269_, 1, v___x_4268_);
lean_ctor_set(v___x_4269_, 2, v_extensions_4243_);
v___x_4270_ = l___private_Std_Http_Server_Connection_0__Std_Http_Server_Connection_handle___redArg(v_inst_4244_, v_inst_4245_, v___x_4269_, v_config_4241_, v_a_4258_, v_handler_4246_);
return v___x_4270_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___lam__0___boxed(lean_object* v_config_4271_, lean_object* v_client_4272_, lean_object* v_extensions_4273_, lean_object* v_inst_4274_, lean_object* v_inst_4275_, lean_object* v_handler_4276_, lean_object* v_x_4277_, lean_object* v___y_4278_){
_start:
{
lean_object* v_res_4279_; 
v_res_4279_ = l_Std_Http_Server_serveConnection___redArg___lam__0(v_config_4271_, v_client_4272_, v_extensions_4273_, v_inst_4274_, v_inst_4275_, v_handler_4276_, v_x_4277_);
return v_res_4279_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg(lean_object* v_inst_4280_, lean_object* v_inst_4281_, lean_object* v_client_4282_, lean_object* v_handler_4283_, lean_object* v_config_4284_, lean_object* v_extensions_4285_, lean_object* v_a_4286_){
_start:
{
lean_object* v___f_4288_; lean_object* v___x_4289_; uint8_t v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; 
v___f_4288_ = lean_alloc_closure((void*)(l_Std_Http_Server_serveConnection___redArg___lam__0___boxed), 8, 6);
lean_closure_set(v___f_4288_, 0, v_config_4284_);
lean_closure_set(v___f_4288_, 1, v_client_4282_);
lean_closure_set(v___f_4288_, 2, v_extensions_4285_);
lean_closure_set(v___f_4288_, 3, v_inst_4280_);
lean_closure_set(v___f_4288_, 4, v_inst_4281_);
lean_closure_set(v___f_4288_, 5, v_handler_4283_);
v___x_4289_ = lean_unsigned_to_nat(0u);
v___x_4290_ = 0;
lean_inc_ref(v_a_4286_);
v___x_4291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4291_, 0, v_a_4286_);
v___x_4292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4292_, 0, v___x_4291_);
v___x_4293_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_box(0), lean_box(0), v___x_4289_, v___x_4290_, v___x_4292_, v___f_4288_);
return v___x_4293_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___redArg___boxed(lean_object* v_inst_4294_, lean_object* v_inst_4295_, lean_object* v_client_4296_, lean_object* v_handler_4297_, lean_object* v_config_4298_, lean_object* v_extensions_4299_, lean_object* v_a_4300_, lean_object* v_a_4301_){
_start:
{
lean_object* v_res_4302_; 
v_res_4302_ = l_Std_Http_Server_serveConnection___redArg(v_inst_4294_, v_inst_4295_, v_client_4296_, v_handler_4297_, v_config_4298_, v_extensions_4299_, v_a_4300_);
lean_dec_ref(v_a_4300_);
return v_res_4302_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection(lean_object* v_t_4303_, lean_object* v_00_u03c3_4304_, lean_object* v_inst_4305_, lean_object* v_inst_4306_, lean_object* v_client_4307_, lean_object* v_handler_4308_, lean_object* v_config_4309_, lean_object* v_extensions_4310_, lean_object* v_a_4311_){
_start:
{
lean_object* v___x_4313_; 
v___x_4313_ = l_Std_Http_Server_serveConnection___redArg(v_inst_4305_, v_inst_4306_, v_client_4307_, v_handler_4308_, v_config_4309_, v_extensions_4310_, v_a_4311_);
return v___x_4313_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_serveConnection___boxed(lean_object* v_t_4314_, lean_object* v_00_u03c3_4315_, lean_object* v_inst_4316_, lean_object* v_inst_4317_, lean_object* v_client_4318_, lean_object* v_handler_4319_, lean_object* v_config_4320_, lean_object* v_extensions_4321_, lean_object* v_a_4322_, lean_object* v_a_4323_){
_start:
{
lean_object* v_res_4324_; 
v_res_4324_ = l_Std_Http_Server_serveConnection(v_t_4314_, v_00_u03c3_4315_, v_inst_4316_, v_inst_4317_, v_client_4318_, v_handler_4319_, v_config_4320_, v_extensions_4321_, v_a_4322_);
lean_dec_ref(v_a_4322_);
return v_res_4324_;
}
}
lean_object* runtime_initialize_Std_Async_TCP(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_ContextAsync(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Transport(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Transport_Outbox(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Driver(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Watchdog(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Transport_Outbox(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Driver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Async_TCP(uint8_t builtin);
lean_object* initialize_Std_Async_ContextAsync(uint8_t builtin);
lean_object* initialize_Std_Http_Transport(uint8_t builtin);
lean_object* initialize_Std_Http_Transport_Outbox(uint8_t builtin);
lean_object* initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Config(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Driver(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Handler(uint8_t builtin);
lean_object* initialize_Std_Async_Watchdog(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Server_Connection(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Async_TCP(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_ContextAsync(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Transport(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Transport_Outbox(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Driver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Handler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Server_Connection(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Server_Connection(builtin);
}
#ifdef __cplusplus
}
#endif
