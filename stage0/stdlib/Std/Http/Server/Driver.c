// Lean compiler output
// Module: Std.Http.Server.Driver
// Imports: public import Std.Http.Protocol.H1 public import Std.Http.Server.Config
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
typedef struct lean_struct_o_o_u8_u8_u8 { lean_object* f0; lean_object* f1; uint8_t f2; uint8_t f3; uint8_t f4; } lean_struct_o_o_u8_u8_u8;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Std_Time_Duration_ofNanoseconds(lean_object*);
lean_object* l_Std_Time_PlainDateTime_ofWallTime(lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Std_Time_DateTime_toHTTPDateString(lean_object*);
lean_object* l_Std_Http_Header_Value_ofString_x21(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Http_Protocol_H1_Machine_step(uint8_t, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Std_Http_Method_isSafe(uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Message_Head_getSize(uint8_t, lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Machine_canContinue(uint8_t, lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Machine_closeWithError(lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Input_append(lean_object*, lean_object*);
lean_object* l_Std_Http_Protocol_H1_Machine_sendResponse(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_pullNextChunk(uint8_t, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_keepAlive_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_keepAlive_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_header_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_header_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_request_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_request_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_resume_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_resume_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_received_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_received_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_written_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_written_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_responded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_responded_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_handlerFailed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_handlerFailed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pulled_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pulled_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pullFailed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pullFailed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_bodyInterest_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_bodyInterest_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_continueDecided_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_continueDecided_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_cancelled_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_cancelled_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_failed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_failed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_write_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_write_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_awaitWritten_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_awaitWritten_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_flush_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_flush_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_startHandler_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_startHandler_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_askContinue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_askContinue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_setBodySize_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_setBodySize_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_offerBody_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_offerBody_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_endBody_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_endBody_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_nextExchange_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_nextExchange_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_closeResponse_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_closeResponse_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_releaseHandler_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_releaseHandler_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_report_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_report_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_close_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_close_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_running_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_running_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_writing_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_writing_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_asking_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_asking_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_polling_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_polling_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_flushing_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_flushing_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_closed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_closed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_waits(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_waits___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_asksContinue(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_asksContinue___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_isClosed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_isClosed___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_readsBodyState(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_readsBodyState___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_init(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_until_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_until_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_within_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_within_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_afterWrites_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_afterWrites_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_u8_u8 l_Std_Http_Server_Driver_sources___unboxed(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_writesBody(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_writesBody___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_peerMayStillSend(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_peerMayStillSend___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput___boxed(lean_object*);
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "the connection closed before the request body was complete"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 7}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__0_value)}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__1_value;
static const lean_array_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__1_value),((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "the request body is incomplete: "};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__0_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Invalid status line"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__1_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Invalid header"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__2_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Timeout"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__3 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__3_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Entity too large"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__4 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__4_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "URI too long"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__5 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__5_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unsupported version"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__6 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__6_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Unsupported transfer coding"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__7 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__7_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unsupported method"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__8 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__8_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Invalid chunk"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__9 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__9_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Connection closed"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__10 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__10_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Bad message"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__11 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__11_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Too many headers"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__12 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__12_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Headers too large"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__13 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__13_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Other error: "};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__14 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__14_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "the request body was discarded after the response was written"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__15 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__15_value;
static const lean_ctor_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 7}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__15_value)}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__16 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__16_value;
static const lean_array_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__16_value),((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__17 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__17_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass(lean_object*);
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "request header timeout"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__0_value;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "request timeout"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__0 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__0_value;
static const lean_ctor_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__3(lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0;
static const lean_string_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "UTC"};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__1 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__1_value;
static const lean_ctor_object l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__1_value)}};
static const lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__2 = (const lean_object*)&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__2_value;
static lean_once_cell_t l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3;
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_step(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_step___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass_match__3_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass_match__3_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Http_Server_Driver_Timer_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
return v_k_6_;
}
else
{
lean_object* v_deadline_7_; lean_object* v___x_8_; 
v_deadline_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_deadline_7_);
lean_dec(v_t_5_);
v___x_8_ = lean_apply_1(v_k_6_, v_deadline_7_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Std_Http_Server_Driver_Timer_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_keepAlive_elim___redArg(lean_object* v_t_21_, lean_object* v_keepAlive_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_21_, v_keepAlive_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_keepAlive_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_keepAlive_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_25_, v_keepAlive_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_header_elim___redArg(lean_object* v_t_29_, lean_object* v_header_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_29_, v_header_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_header_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_header_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_33_, v_header_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_request_elim___redArg(lean_object* v_t_37_, lean_object* v_request_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_37_, v_request_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Timer_request_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_request_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Std_Http_Server_Driver_Timer_ctorElim___redArg(v_t_41_, v_request_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorIdx___impl(lean_object* v_x_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_obj_tag_nat(v_x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorIdx___impl___boxed(lean_object* v_x_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_Std_Http_Server_Driver_Input_ctorIdx___impl(v_x_47_);
lean_dec(v_x_47_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim___redArg(lean_object* v_t_49_, lean_object* v_k_50_){
_start:
{
switch(lean_obj_tag(v_t_49_))
{
case 1:
{
lean_object* v_data_51_; lean_object* v___x_52_; 
v_data_51_ = lean_ctor_get(v_t_49_, 0);
lean_inc(v_data_51_);
lean_dec_ref_known(v_t_49_, 1);
v___x_52_ = lean_apply_1(v_k_50_, v_data_51_);
return v___x_52_;
}
case 2:
{
uint8_t v_ok_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v_ok_53_ = lean_ctor_get_uint8(v_t_49_, 0);
lean_dec_ref_known(v_t_49_, 0);
v___x_54_ = lean_box(v_ok_53_);
v___x_55_ = lean_apply_1(v_k_50_, v___x_54_);
return v___x_55_;
}
case 3:
{
lean_object* v_head_56_; lean_object* v_size_57_; lean_object* v_first_58_; lean_object* v___x_59_; 
v_head_56_ = lean_ctor_get(v_t_49_, 0);
lean_inc_ref(v_head_56_);
v_size_57_ = lean_ctor_get(v_t_49_, 1);
lean_inc(v_size_57_);
v_first_58_ = lean_ctor_get(v_t_49_, 2);
lean_inc_ref(v_first_58_);
lean_dec_ref_known(v_t_49_, 3);
v___x_59_ = lean_apply_3(v_k_50_, v_head_56_, v_size_57_, v_first_58_);
return v___x_59_;
}
case 4:
{
lean_object* v_err_60_; lean_object* v___x_61_; 
v_err_60_ = lean_ctor_get(v_t_49_, 0);
lean_inc(v_err_60_);
lean_dec_ref_known(v_t_49_, 1);
v___x_61_ = lean_apply_1(v_k_50_, v_err_60_);
return v___x_61_;
}
case 5:
{
lean_object* v_chunk_62_; lean_object* v___x_63_; 
v_chunk_62_ = lean_ctor_get(v_t_49_, 0);
lean_inc(v_chunk_62_);
lean_dec_ref_known(v_t_49_, 1);
v___x_63_ = lean_apply_1(v_k_50_, v_chunk_62_);
return v___x_63_;
}
case 6:
{
lean_object* v_err_64_; lean_object* v___x_65_; 
v_err_64_ = lean_ctor_get(v_t_49_, 0);
lean_inc(v_err_64_);
lean_dec_ref_known(v_t_49_, 1);
v___x_65_ = lean_apply_1(v_k_50_, v_err_64_);
return v___x_65_;
}
case 7:
{
uint8_t v_wanted_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v_wanted_66_ = lean_ctor_get_uint8(v_t_49_, 0);
lean_dec_ref_known(v_t_49_, 0);
v___x_67_ = lean_box(v_wanted_66_);
v___x_68_ = lean_apply_1(v_k_50_, v___x_67_);
return v___x_68_;
}
case 8:
{
uint8_t v_accept_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v_accept_69_ = lean_ctor_get_uint8(v_t_49_, 0);
lean_dec_ref_known(v_t_49_, 0);
v___x_70_ = lean_box(v_accept_69_);
v___x_71_ = lean_apply_1(v_k_50_, v___x_70_);
return v___x_71_;
}
case 9:
{
uint8_t v_byTimer_72_; uint8_t v_deadline_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v_byTimer_72_ = lean_ctor_get_uint8(v_t_49_, 0);
v_deadline_73_ = lean_ctor_get_uint8(v_t_49_, 1);
lean_dec_ref_known(v_t_49_, 0);
v___x_74_ = lean_box(v_byTimer_72_);
v___x_75_ = lean_box(v_deadline_73_);
v___x_76_ = lean_apply_2(v_k_50_, v___x_74_, v___x_75_);
return v___x_76_;
}
default: 
{
lean_dec(v_t_49_);
return v_k_50_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim(lean_object* v_motive_77_, lean_object* v_ctorIdx_78_, lean_object* v_t_79_, lean_object* v_h_80_, lean_object* v_k_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_79_, v_k_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_ctorElim___boxed(lean_object* v_motive_83_, lean_object* v_ctorIdx_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_k_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Std_Http_Server_Driver_Input_ctorElim(v_motive_83_, v_ctorIdx_84_, v_t_85_, v_h_86_, v_k_87_);
lean_dec(v_ctorIdx_84_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_resume_elim___redArg(lean_object* v_t_89_, lean_object* v_resume_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_89_, v_resume_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_resume_elim(lean_object* v_motive_92_, lean_object* v_t_93_, lean_object* v_h_94_, lean_object* v_resume_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_93_, v_resume_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_received_elim___redArg(lean_object* v_t_97_, lean_object* v_received_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_97_, v_received_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_received_elim(lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_received_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_101_, v_received_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_written_elim___redArg(lean_object* v_t_105_, lean_object* v_written_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_105_, v_written_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_written_elim(lean_object* v_motive_108_, lean_object* v_t_109_, lean_object* v_h_110_, lean_object* v_written_111_){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_109_, v_written_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_responded_elim___redArg(lean_object* v_t_113_, lean_object* v_responded_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_113_, v_responded_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_responded_elim(lean_object* v_motive_116_, lean_object* v_t_117_, lean_object* v_h_118_, lean_object* v_responded_119_){
_start:
{
lean_object* v___x_120_; 
v___x_120_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_117_, v_responded_119_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_handlerFailed_elim___redArg(lean_object* v_t_121_, lean_object* v_handlerFailed_122_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_121_, v_handlerFailed_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_handlerFailed_elim(lean_object* v_motive_124_, lean_object* v_t_125_, lean_object* v_h_126_, lean_object* v_handlerFailed_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_125_, v_handlerFailed_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pulled_elim___redArg(lean_object* v_t_129_, lean_object* v_pulled_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_129_, v_pulled_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pulled_elim(lean_object* v_motive_132_, lean_object* v_t_133_, lean_object* v_h_134_, lean_object* v_pulled_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_133_, v_pulled_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pullFailed_elim___redArg(lean_object* v_t_137_, lean_object* v_pullFailed_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_137_, v_pullFailed_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_pullFailed_elim(lean_object* v_motive_140_, lean_object* v_t_141_, lean_object* v_h_142_, lean_object* v_pullFailed_143_){
_start:
{
lean_object* v___x_144_; 
v___x_144_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_141_, v_pullFailed_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_bodyInterest_elim___redArg(lean_object* v_t_145_, lean_object* v_bodyInterest_146_){
_start:
{
lean_object* v___x_147_; 
v___x_147_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_145_, v_bodyInterest_146_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_bodyInterest_elim(lean_object* v_motive_148_, lean_object* v_t_149_, lean_object* v_h_150_, lean_object* v_bodyInterest_151_){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_149_, v_bodyInterest_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_continueDecided_elim___redArg(lean_object* v_t_153_, lean_object* v_continueDecided_154_){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_153_, v_continueDecided_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_continueDecided_elim(lean_object* v_motive_156_, lean_object* v_t_157_, lean_object* v_h_158_, lean_object* v_continueDecided_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_157_, v_continueDecided_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_cancelled_elim___redArg(lean_object* v_t_161_, lean_object* v_cancelled_162_){
_start:
{
lean_object* v___x_163_; 
v___x_163_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_161_, v_cancelled_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_cancelled_elim(lean_object* v_motive_164_, lean_object* v_t_165_, lean_object* v_h_166_, lean_object* v_cancelled_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_165_, v_cancelled_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_failed_elim___redArg(lean_object* v_t_169_, lean_object* v_failed_170_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_169_, v_failed_170_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Input_failed_elim(lean_object* v_motive_172_, lean_object* v_t_173_, lean_object* v_h_174_, lean_object* v_failed_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Std_Http_Server_Driver_Input_ctorElim___redArg(v_t_173_, v_failed_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorIdx___impl(lean_object* v_x_177_){
_start:
{
lean_object* v___x_178_; 
v___x_178_ = lean_obj_tag_nat(v_x_177_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorIdx___impl___boxed(lean_object* v_x_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Std_Http_Server_Driver_Command_ctorIdx___impl(v_x_179_);
lean_dec(v_x_179_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim___redArg(lean_object* v_t_181_, lean_object* v_k_182_){
_start:
{
switch(lean_obj_tag(v_t_181_))
{
case 0:
{
lean_object* v_data_183_; lean_object* v___x_184_; 
v_data_183_ = lean_ctor_get(v_t_181_, 0);
lean_inc_ref(v_data_183_);
lean_dec_ref_known(v_t_181_, 1);
v___x_184_ = lean_apply_1(v_k_182_, v_data_183_);
return v___x_184_;
}
case 3:
{
lean_object* v_head_185_; lean_object* v___x_186_; 
v_head_185_ = lean_ctor_get(v_t_181_, 0);
lean_inc_ref(v_head_185_);
lean_dec_ref_known(v_t_181_, 1);
v___x_186_ = lean_apply_1(v_k_182_, v_head_185_);
return v___x_186_;
}
case 4:
{
lean_object* v_head_187_; lean_object* v___x_188_; 
v_head_187_ = lean_ctor_get(v_t_181_, 0);
lean_inc_ref(v_head_187_);
lean_dec_ref_known(v_t_181_, 1);
v___x_188_ = lean_apply_1(v_k_182_, v_head_187_);
return v___x_188_;
}
case 5:
{
lean_object* v_size_189_; lean_object* v___x_190_; 
v_size_189_ = lean_ctor_get(v_t_181_, 0);
lean_inc(v_size_189_);
lean_dec_ref_known(v_t_181_, 1);
v___x_190_ = lean_apply_1(v_k_182_, v_size_189_);
return v___x_190_;
}
case 6:
{
lean_object* v_chunk_191_; uint8_t v_incomplete_192_; uint8_t v_final_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v_chunk_191_ = lean_ctor_get(v_t_181_, 0);
lean_inc_ref(v_chunk_191_);
v_incomplete_192_ = lean_ctor_get_uint8(v_t_181_, sizeof(void*)*1);
v_final_193_ = lean_ctor_get_uint8(v_t_181_, sizeof(void*)*1 + 1);
lean_dec_ref_known(v_t_181_, 1);
v___x_194_ = lean_box(v_incomplete_192_);
v___x_195_ = lean_box(v_final_193_);
v___x_196_ = lean_apply_3(v_k_182_, v_chunk_191_, v___x_194_, v___x_195_);
return v___x_196_;
}
case 7:
{
lean_object* v_reason_197_; lean_object* v___x_198_; 
v_reason_197_ = lean_ctor_get(v_t_181_, 0);
lean_inc_ref(v_reason_197_);
lean_dec_ref_known(v_t_181_, 1);
v___x_198_ = lean_apply_1(v_k_182_, v_reason_197_);
return v___x_198_;
}
case 11:
{
lean_object* v_err_199_; lean_object* v___x_200_; 
v_err_199_ = lean_ctor_get(v_t_181_, 0);
lean_inc(v_err_199_);
lean_dec_ref_known(v_t_181_, 1);
v___x_200_ = lean_apply_1(v_k_182_, v_err_199_);
return v___x_200_;
}
case 12:
{
uint8_t v_linger_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v_linger_201_ = lean_ctor_get_uint8(v_t_181_, 0);
lean_dec_ref_known(v_t_181_, 0);
v___x_202_ = lean_box(v_linger_201_);
v___x_203_ = lean_apply_1(v_k_182_, v___x_202_);
return v___x_203_;
}
default: 
{
lean_dec(v_t_181_);
return v_k_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim(lean_object* v_motive_204_, lean_object* v_ctorIdx_205_, lean_object* v_t_206_, lean_object* v_h_207_, lean_object* v_k_208_){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_206_, v_k_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_ctorElim___boxed(lean_object* v_motive_210_, lean_object* v_ctorIdx_211_, lean_object* v_t_212_, lean_object* v_h_213_, lean_object* v_k_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Std_Http_Server_Driver_Command_ctorElim(v_motive_210_, v_ctorIdx_211_, v_t_212_, v_h_213_, v_k_214_);
lean_dec(v_ctorIdx_211_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_write_elim___redArg(lean_object* v_t_216_, lean_object* v_write_217_){
_start:
{
lean_object* v___x_218_; 
v___x_218_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_216_, v_write_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_write_elim(lean_object* v_motive_219_, lean_object* v_t_220_, lean_object* v_h_221_, lean_object* v_write_222_){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_220_, v_write_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_awaitWritten_elim___redArg(lean_object* v_t_224_, lean_object* v_awaitWritten_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_224_, v_awaitWritten_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_awaitWritten_elim(lean_object* v_motive_227_, lean_object* v_t_228_, lean_object* v_h_229_, lean_object* v_awaitWritten_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_228_, v_awaitWritten_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_flush_elim___redArg(lean_object* v_t_232_, lean_object* v_flush_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_232_, v_flush_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_flush_elim(lean_object* v_motive_235_, lean_object* v_t_236_, lean_object* v_h_237_, lean_object* v_flush_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_236_, v_flush_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_startHandler_elim___redArg(lean_object* v_t_240_, lean_object* v_startHandler_241_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_240_, v_startHandler_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_startHandler_elim(lean_object* v_motive_243_, lean_object* v_t_244_, lean_object* v_h_245_, lean_object* v_startHandler_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_244_, v_startHandler_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_askContinue_elim___redArg(lean_object* v_t_248_, lean_object* v_askContinue_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_248_, v_askContinue_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_askContinue_elim(lean_object* v_motive_251_, lean_object* v_t_252_, lean_object* v_h_253_, lean_object* v_askContinue_254_){
_start:
{
lean_object* v___x_255_; 
v___x_255_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_252_, v_askContinue_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_setBodySize_elim___redArg(lean_object* v_t_256_, lean_object* v_setBodySize_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_256_, v_setBodySize_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_setBodySize_elim(lean_object* v_motive_259_, lean_object* v_t_260_, lean_object* v_h_261_, lean_object* v_setBodySize_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_260_, v_setBodySize_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_offerBody_elim___redArg(lean_object* v_t_264_, lean_object* v_offerBody_265_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_264_, v_offerBody_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_offerBody_elim(lean_object* v_motive_267_, lean_object* v_t_268_, lean_object* v_h_269_, lean_object* v_offerBody_270_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_268_, v_offerBody_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_endBody_elim___redArg(lean_object* v_t_272_, lean_object* v_endBody_273_){
_start:
{
lean_object* v___x_274_; 
v___x_274_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_272_, v_endBody_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_endBody_elim(lean_object* v_motive_275_, lean_object* v_t_276_, lean_object* v_h_277_, lean_object* v_endBody_278_){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_276_, v_endBody_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_nextExchange_elim___redArg(lean_object* v_t_280_, lean_object* v_nextExchange_281_){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_280_, v_nextExchange_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_nextExchange_elim(lean_object* v_motive_283_, lean_object* v_t_284_, lean_object* v_h_285_, lean_object* v_nextExchange_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_284_, v_nextExchange_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_closeResponse_elim___redArg(lean_object* v_t_288_, lean_object* v_closeResponse_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_288_, v_closeResponse_289_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_closeResponse_elim(lean_object* v_motive_291_, lean_object* v_t_292_, lean_object* v_h_293_, lean_object* v_closeResponse_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_292_, v_closeResponse_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_releaseHandler_elim___redArg(lean_object* v_t_296_, lean_object* v_releaseHandler_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_296_, v_releaseHandler_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_releaseHandler_elim(lean_object* v_motive_299_, lean_object* v_t_300_, lean_object* v_h_301_, lean_object* v_releaseHandler_302_){
_start:
{
lean_object* v___x_303_; 
v___x_303_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_300_, v_releaseHandler_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_report_elim___redArg(lean_object* v_t_304_, lean_object* v_report_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_304_, v_report_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_report_elim(lean_object* v_motive_307_, lean_object* v_t_308_, lean_object* v_h_309_, lean_object* v_report_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_308_, v_report_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_close_elim___redArg(lean_object* v_t_312_, lean_object* v_close_313_){
_start:
{
lean_object* v___x_314_; 
v___x_314_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_312_, v_close_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Command_close_elim(lean_object* v_motive_315_, lean_object* v_t_316_, lean_object* v_h_317_, lean_object* v_close_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Std_Http_Server_Driver_Command_ctorElim___redArg(v_t_316_, v_close_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorIdx___impl(lean_object* v_x_320_){
_start:
{
lean_object* v___x_321_; 
v___x_321_ = lean_obj_tag_nat(v_x_320_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorIdx___impl___boxed(lean_object* v_x_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Std_Http_Server_Driver_Stage_ctorIdx___impl(v_x_322_);
lean_dec(v_x_322_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim___redArg(lean_object* v_t_324_, lean_object* v_k_325_){
_start:
{
switch(lean_obj_tag(v_t_324_))
{
case 1:
{
lean_object* v_events_326_; lean_object* v___x_327_; 
v_events_326_ = lean_ctor_get(v_t_324_, 0);
lean_inc(v_events_326_);
lean_dec_ref_known(v_t_324_, 1);
v___x_327_ = lean_apply_1(v_k_325_, v_events_326_);
return v___x_327_;
}
case 2:
{
lean_object* v_events_328_; lean_object* v___x_329_; 
v_events_328_ = lean_ctor_get(v_t_324_, 0);
lean_inc(v_events_328_);
lean_dec_ref_known(v_t_324_, 1);
v___x_329_ = lean_apply_1(v_k_325_, v_events_328_);
return v___x_329_;
}
default: 
{
lean_dec(v_t_324_);
return v_k_325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim(lean_object* v_motive_330_, lean_object* v_ctorIdx_331_, lean_object* v_t_332_, lean_object* v_h_333_, lean_object* v_k_334_){
_start:
{
lean_object* v___x_335_; 
v___x_335_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_332_, v_k_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_ctorElim___boxed(lean_object* v_motive_336_, lean_object* v_ctorIdx_337_, lean_object* v_t_338_, lean_object* v_h_339_, lean_object* v_k_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Std_Http_Server_Driver_Stage_ctorElim(v_motive_336_, v_ctorIdx_337_, v_t_338_, v_h_339_, v_k_340_);
lean_dec(v_ctorIdx_337_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_running_elim___redArg(lean_object* v_t_342_, lean_object* v_running_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_342_, v_running_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_running_elim(lean_object* v_motive_345_, lean_object* v_t_346_, lean_object* v_h_347_, lean_object* v_running_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_346_, v_running_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_writing_elim___redArg(lean_object* v_t_350_, lean_object* v_writing_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_350_, v_writing_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_writing_elim(lean_object* v_motive_353_, lean_object* v_t_354_, lean_object* v_h_355_, lean_object* v_writing_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_354_, v_writing_356_);
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_asking_elim___redArg(lean_object* v_t_358_, lean_object* v_asking_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_358_, v_asking_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_asking_elim(lean_object* v_motive_361_, lean_object* v_t_362_, lean_object* v_h_363_, lean_object* v_asking_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_362_, v_asking_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_polling_elim___redArg(lean_object* v_t_366_, lean_object* v_polling_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_366_, v_polling_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_polling_elim(lean_object* v_motive_369_, lean_object* v_t_370_, lean_object* v_h_371_, lean_object* v_polling_372_){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_370_, v_polling_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_flushing_elim___redArg(lean_object* v_t_374_, lean_object* v_flushing_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_374_, v_flushing_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_flushing_elim(lean_object* v_motive_377_, lean_object* v_t_378_, lean_object* v_h_379_, lean_object* v_flushing_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_378_, v_flushing_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_closed_elim___redArg(lean_object* v_t_382_, lean_object* v_closed_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_382_, v_closed_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Stage_closed_elim(lean_object* v_motive_385_, lean_object* v_t_386_, lean_object* v_h_387_, lean_object* v_closed_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_Std_Http_Server_Driver_Stage_ctorElim___redArg(v_t_386_, v_closed_388_);
return v___x_389_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_waits(lean_object* v_s_390_){
_start:
{
lean_object* v_stage_391_; 
v_stage_391_ = lean_ctor_get(v_s_390_, 1);
switch(lean_obj_tag(v_stage_391_))
{
case 3:
{
uint8_t v___x_392_; 
v___x_392_ = 1;
return v___x_392_;
}
case 2:
{
uint8_t v___x_393_; 
v___x_393_ = 1;
return v___x_393_;
}
default: 
{
uint8_t v___x_394_; 
v___x_394_ = 0;
return v___x_394_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_waits___boxed(lean_object* v_s_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Std_Http_Server_Driver_State_waits(v_s_395_);
lean_dec_ref(v_s_395_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_asksContinue(lean_object* v_s_398_){
_start:
{
lean_object* v_stage_399_; 
v_stage_399_ = lean_ctor_get(v_s_398_, 1);
if (lean_obj_tag(v_stage_399_) == 2)
{
uint8_t v___x_400_; 
v___x_400_ = 1;
return v___x_400_;
}
else
{
uint8_t v___x_401_; 
v___x_401_ = 0;
return v___x_401_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_asksContinue___boxed(lean_object* v_s_402_){
_start:
{
uint8_t v_res_403_; lean_object* v_r_404_; 
v_res_403_ = l_Std_Http_Server_Driver_State_asksContinue(v_s_402_);
lean_dec_ref(v_s_402_);
v_r_404_ = lean_box(v_res_403_);
return v_r_404_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_isClosed(lean_object* v_s_405_){
_start:
{
lean_object* v_stage_406_; 
v_stage_406_ = lean_ctor_get(v_s_405_, 1);
if (lean_obj_tag(v_stage_406_) == 5)
{
uint8_t v___x_407_; 
v___x_407_ = 1;
return v___x_407_;
}
else
{
uint8_t v___x_408_; 
v___x_408_ = 0;
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_isClosed___boxed(lean_object* v_s_409_){
_start:
{
uint8_t v_res_410_; lean_object* v_r_411_; 
v_res_410_ = l_Std_Http_Server_Driver_State_isClosed(v_s_409_);
lean_dec_ref(v_s_409_);
v_r_411_ = lean_box(v_res_410_);
return v_r_411_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_State_readsBodyState(lean_object* v_s_412_){
_start:
{
lean_object* v_machine_413_; lean_object* v_writer_414_; lean_object* v_state_415_; 
v_machine_413_ = lean_ctor_get(v_s_412_, 0);
v_writer_414_ = lean_ctor_get(v_machine_413_, 1);
v_state_415_ = lean_ctor_get(v_writer_414_, 0);
switch(lean_obj_tag(v_state_415_))
{
case 4:
{
uint8_t v___x_416_; 
v___x_416_ = 0;
return v___x_416_;
}
case 5:
{
uint8_t v___x_417_; 
v___x_417_ = 0;
return v___x_417_;
}
default: 
{
lean_object* v_reader_418_; uint8_t v___y_420_; 
v_reader_418_ = lean_ctor_get(v_machine_413_, 0);
switch(lean_obj_tag(v_state_415_))
{
case 0:
{
uint8_t v___x_423_; 
v___x_423_ = 0;
v___y_420_ = v___x_423_;
goto v___jp_419_;
}
case 1:
{
uint8_t v___x_424_; 
v___x_424_ = 0;
v___y_420_ = v___x_424_;
goto v___jp_419_;
}
default: 
{
lean_object* v_state_425_; 
v_state_425_ = lean_ctor_get(v_reader_418_, 0);
if (lean_obj_tag(v_state_425_) == 3)
{
lean_object* v_body_426_; 
v_body_426_ = lean_ctor_get(v_state_425_, 0);
if (lean_obj_tag(v_body_426_) == 0)
{
lean_object* v_remaining_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_remaining_427_ = lean_ctor_get(v_body_426_, 0);
v___x_428_ = lean_unsigned_to_nat(0u);
v___x_429_ = lean_nat_dec_eq(v_remaining_427_, v___x_428_);
if (v___x_429_ == 0)
{
v___y_420_ = v___x_429_;
goto v___jp_419_;
}
else
{
uint8_t v___x_430_; 
v___x_430_ = 0;
return v___x_430_;
}
}
else
{
uint8_t v___x_431_; 
v___x_431_ = 0;
v___y_420_ = v___x_431_;
goto v___jp_419_;
}
}
else
{
uint8_t v___x_432_; 
v___x_432_ = 0;
v___y_420_ = v___x_432_;
goto v___jp_419_;
}
}
}
v___jp_419_:
{
lean_object* v_state_421_; 
v_state_421_ = lean_ctor_get(v_reader_418_, 0);
if (lean_obj_tag(v_state_421_) == 3)
{
uint8_t v___x_422_; 
v___x_422_ = 1;
return v___x_422_;
}
else
{
return v___y_420_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_State_readsBodyState___boxed(lean_object* v_s_433_){
_start:
{
uint8_t v_res_434_; lean_object* v_r_435_; 
v_res_434_ = l_Std_Http_Server_Driver_State_readsBodyState(v_s_433_);
lean_dec_ref(v_s_433_);
v_r_435_ = lean_box(v_res_434_);
return v_r_435_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_init(lean_object* v_machine_436_){
_start:
{
lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; uint8_t v___x_441_; lean_object* v___x_442_; 
v___x_437_ = lean_box(0);
v___x_438_ = lean_box(0);
v___x_439_ = lean_box(0);
v___x_440_ = 0;
v___x_441_ = 1;
v___x_442_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_442_, 0, v_machine_436_);
lean_ctor_set(v___x_442_, 1, v___x_437_);
lean_ctor_set(v___x_442_, 2, v___x_438_);
lean_ctor_set(v___x_442_, 3, v___x_439_);
lean_ctor_set(v___x_442_, 4, v___x_439_);
lean_ctor_set(v___x_442_, 5, v___x_439_);
lean_ctor_set_uint8(v___x_442_, sizeof(void*)*6, v___x_440_);
lean_ctor_set_uint8(v___x_442_, sizeof(void*)*6 + 1, v___x_440_);
lean_ctor_set_uint8(v___x_442_, sizeof(void*)*6 + 2, v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline(lean_object* v_cfg_443_, lean_object* v_now_444_){
_start:
{
lean_object* v_headerTimeout_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; 
v_headerTimeout_445_ = lean_ctor_get(v_cfg_443_, 6);
v___x_446_ = l_Int_toNat(v_headerTimeout_445_);
v___x_447_ = lean_nat_add(v_now_444_, v___x_446_);
lean_dec(v___x_446_);
v___x_448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline___boxed(lean_object* v_cfg_449_, lean_object* v_now_450_){
_start:
{
lean_object* v_res_451_; 
v_res_451_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline(v_cfg_449_, v_now_450_);
lean_dec(v_now_450_);
lean_dec_ref(v_cfg_449_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorIdx___impl(lean_object* v_x_452_){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = lean_obj_tag_nat(v_x_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorIdx___impl___boxed(lean_object* v_x_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Std_Http_Server_Driver_Arm_ctorIdx___impl(v_x_454_);
lean_dec_ref(v_x_454_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim___redArg(lean_object* v_t_456_, lean_object* v_k_457_){
_start:
{
lean_object* v_deadline_458_; lean_object* v___x_459_; 
v_deadline_458_ = lean_ctor_get(v_t_456_, 0);
lean_inc(v_deadline_458_);
lean_dec_ref(v_t_456_);
v___x_459_ = lean_apply_1(v_k_457_, v_deadline_458_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim(lean_object* v_motive_460_, lean_object* v_ctorIdx_461_, lean_object* v_t_462_, lean_object* v_h_463_, lean_object* v_k_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_462_, v_k_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_ctorElim___boxed(lean_object* v_motive_466_, lean_object* v_ctorIdx_467_, lean_object* v_t_468_, lean_object* v_h_469_, lean_object* v_k_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Std_Http_Server_Driver_Arm_ctorElim(v_motive_466_, v_ctorIdx_467_, v_t_468_, v_h_469_, v_k_470_);
lean_dec(v_ctorIdx_467_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_until_elim___redArg(lean_object* v_t_472_, lean_object* v_until_473_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_472_, v_until_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_until_elim(lean_object* v_motive_475_, lean_object* v_t_476_, lean_object* v_h_477_, lean_object* v_until_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_476_, v_until_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_within_elim___redArg(lean_object* v_t_480_, lean_object* v_within_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_480_, v_within_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_within_elim(lean_object* v_motive_483_, lean_object* v_t_484_, lean_object* v_h_485_, lean_object* v_within_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_484_, v_within_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_afterWrites_elim___redArg(lean_object* v_t_488_, lean_object* v_afterWrites_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_488_, v_afterWrites_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_Arm_afterWrites_elim(lean_object* v_motive_491_, lean_object* v_t_492_, lean_object* v_h_493_, lean_object* v_afterWrites_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_Http_Server_Driver_Arm_ctorElim___redArg(v_t_492_, v_afterWrites_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_u8_u8 l_Std_Http_Server_Driver_sources___unboxed(lean_object* v_cfg_496_, lean_object* v_s_497_, uint8_t v_bodyOpen_498_, uint8_t v_bodyInterested_499_){
_start:
{
lean_object* v_machine_500_; lean_object* v_writer_501_; lean_object* v_timer_502_; lean_object* v_inputWanted_503_; uint8_t v_handlerRunning_504_; uint8_t v_responseBody_505_; lean_object* v_reader_506_; uint8_t v_pullBodyStalled_507_; lean_object* v_state_508_; uint8_t v___y_510_; uint8_t v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; uint8_t v___y_518_; lean_object* v_state_519_; lean_object* v___y_520_; uint8_t v___y_521_; lean_object* v___y_522_; uint8_t v___y_523_; uint8_t v___y_526_; lean_object* v___y_527_; lean_object* v___y_528_; uint8_t v___y_529_; lean_object* v___y_530_; uint8_t v___y_531_; uint8_t v___y_534_; lean_object* v___y_535_; lean_object* v___y_536_; uint8_t v___y_537_; lean_object* v___y_538_; lean_object* v___y_539_; uint8_t v___y_557_; lean_object* v___y_558_; uint8_t v___y_559_; lean_object* v___y_560_; uint8_t v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; uint8_t v___y_566_; uint8_t v___y_567_; lean_object* v___y_568_; lean_object* v___y_569_; uint8_t v___y_570_; lean_object* v___y_571_; uint8_t v___y_574_; uint8_t v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; uint8_t v___y_578_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_583_; uint8_t v___y_584_; lean_object* v___y_585_; uint8_t v___y_586_; lean_object* v___y_587_; uint8_t v___y_588_; lean_object* v___y_589_; lean_object* v___y_590_; lean_object* v___y_593_; uint8_t v___y_594_; lean_object* v___y_595_; uint8_t v___y_596_; lean_object* v___y_597_; uint8_t v___y_598_; lean_object* v___y_599_; uint8_t v___y_600_; lean_object* v___y_601_; lean_object* v___y_607_; uint8_t v___y_608_; lean_object* v___y_609_; lean_object* v___y_610_; uint8_t v___y_611_; lean_object* v___y_612_; uint8_t v___y_613_; lean_object* v___y_614_; uint8_t v___y_615_; uint8_t v___y_616_; uint8_t v___y_639_; lean_object* v___y_640_; uint8_t v___y_641_; lean_object* v___y_642_; lean_object* v___y_643_; uint8_t v___y_644_; lean_object* v___y_645_; uint8_t v___y_646_; uint8_t v___y_647_; lean_object* v___y_648_; uint8_t v___y_649_; uint8_t v___y_652_; uint8_t v___y_653_; uint8_t v___y_654_; uint8_t v___y_655_; uint8_t v___y_667_; uint8_t v___y_668_; uint8_t v___y_669_; uint8_t v___y_671_; uint8_t v___y_672_; uint8_t v___y_673_; 
v_machine_500_ = lean_ctor_get(v_s_497_, 0);
lean_inc_ref(v_machine_500_);
v_writer_501_ = lean_ctor_get(v_machine_500_, 1);
lean_inc_ref(v_writer_501_);
v_timer_502_ = lean_ctor_get(v_s_497_, 2);
lean_inc(v_timer_502_);
v_inputWanted_503_ = lean_ctor_get(v_s_497_, 3);
lean_inc(v_inputWanted_503_);
v_handlerRunning_504_ = lean_ctor_get_uint8(v_s_497_, sizeof(void*)*6);
v_responseBody_505_ = lean_ctor_get_uint8(v_s_497_, sizeof(void*)*6 + 1);
lean_dec_ref(v_s_497_);
v_reader_506_ = lean_ctor_get(v_machine_500_, 0);
lean_inc_ref(v_reader_506_);
v_pullBodyStalled_507_ = lean_ctor_get_uint8(v_machine_500_, sizeof(void*)*8 + 1);
lean_dec_ref(v_machine_500_);
v_state_508_ = lean_ctor_get(v_writer_501_, 0);
switch(lean_obj_tag(v_state_508_))
{
case 4:
{
uint8_t v___x_675_; 
v___x_675_ = 0;
v___y_671_ = v___x_675_;
v___y_672_ = v___x_675_;
v___y_673_ = v___x_675_;
goto v___jp_670_;
}
case 5:
{
uint8_t v___x_676_; 
v___x_676_ = 0;
v___y_671_ = v___x_676_;
v___y_672_ = v___x_676_;
v___y_673_ = v___x_676_;
goto v___jp_670_;
}
default: 
{
uint8_t v___y_678_; uint8_t v___y_679_; uint8_t v___y_681_; uint8_t v___y_682_; uint8_t v___y_683_; uint8_t v___y_686_; uint8_t v___y_697_; 
switch(lean_obj_tag(v_state_508_))
{
case 0:
{
uint8_t v___x_699_; 
v___x_699_ = 0;
v___y_697_ = v___x_699_;
goto v___jp_696_;
}
case 1:
{
uint8_t v___x_700_; 
v___x_700_ = 0;
v___y_697_ = v___x_700_;
goto v___jp_696_;
}
default: 
{
lean_object* v_state_701_; 
v_state_701_ = lean_ctor_get(v_reader_506_, 0);
if (lean_obj_tag(v_state_701_) == 3)
{
lean_object* v_body_702_; 
v_body_702_ = lean_ctor_get(v_state_701_, 0);
if (lean_obj_tag(v_body_702_) == 0)
{
lean_object* v_remaining_703_; lean_object* v___x_704_; uint8_t v___x_705_; 
v_remaining_703_ = lean_ctor_get(v_body_702_, 0);
v___x_704_ = lean_unsigned_to_nat(0u);
v___x_705_ = lean_nat_dec_eq(v_remaining_703_, v___x_704_);
if (v___x_705_ == 0)
{
v___y_697_ = v___x_705_;
goto v___jp_696_;
}
else
{
uint8_t v___x_706_; 
v___x_706_ = 0;
v___y_671_ = v___x_706_;
v___y_672_ = v___x_706_;
v___y_673_ = v___x_706_;
goto v___jp_670_;
}
}
else
{
uint8_t v___x_707_; 
v___x_707_ = 0;
v___y_697_ = v___x_707_;
goto v___jp_696_;
}
}
else
{
uint8_t v___x_708_; 
v___x_708_ = 0;
v___y_697_ = v___x_708_;
goto v___jp_696_;
}
}
}
v___jp_677_:
{
if (v_pullBodyStalled_507_ == 0)
{
v___y_671_ = v___y_678_;
v___y_672_ = v___y_679_;
v___y_673_ = v_pullBodyStalled_507_;
goto v___jp_670_;
}
else
{
v___y_671_ = v___y_678_;
v___y_672_ = v___y_679_;
v___y_673_ = v___y_678_;
goto v___jp_670_;
}
}
v___jp_680_:
{
lean_object* v_state_684_; 
v_state_684_ = lean_ctor_get(v_reader_506_, 0);
if (lean_obj_tag(v_state_684_) == 3)
{
v___y_678_ = v___y_681_;
v___y_679_ = v___y_682_;
goto v___jp_677_;
}
else
{
if (v___y_683_ == 0)
{
v___y_671_ = v___y_681_;
v___y_672_ = v___y_682_;
v___y_673_ = v___y_681_;
goto v___jp_670_;
}
else
{
v___y_678_ = v___y_681_;
v___y_679_ = v___y_682_;
goto v___jp_677_;
}
}
}
v___jp_685_:
{
if (v___y_686_ == 0)
{
v___y_671_ = v___y_686_;
v___y_672_ = v___y_686_;
v___y_673_ = v___y_686_;
goto v___jp_670_;
}
else
{
switch(lean_obj_tag(v_state_508_))
{
case 4:
{
v___y_671_ = v___y_686_;
v___y_672_ = v_bodyInterested_499_;
v___y_673_ = v___y_686_;
goto v___jp_670_;
}
case 5:
{
v___y_671_ = v___y_686_;
v___y_672_ = v_bodyInterested_499_;
v___y_673_ = v___y_686_;
goto v___jp_670_;
}
default: 
{
switch(lean_obj_tag(v_state_508_))
{
case 0:
{
uint8_t v___x_687_; 
v___x_687_ = 0;
v___y_681_ = v___y_686_;
v___y_682_ = v_bodyInterested_499_;
v___y_683_ = v___x_687_;
goto v___jp_680_;
}
case 1:
{
uint8_t v___x_688_; 
v___x_688_ = 0;
v___y_681_ = v___y_686_;
v___y_682_ = v_bodyInterested_499_;
v___y_683_ = v___x_688_;
goto v___jp_680_;
}
default: 
{
lean_object* v_state_689_; 
v_state_689_ = lean_ctor_get(v_reader_506_, 0);
if (lean_obj_tag(v_state_689_) == 3)
{
lean_object* v_body_690_; 
v_body_690_ = lean_ctor_get(v_state_689_, 0);
if (lean_obj_tag(v_body_690_) == 0)
{
lean_object* v_remaining_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v_remaining_691_ = lean_ctor_get(v_body_690_, 0);
v___x_692_ = lean_unsigned_to_nat(0u);
v___x_693_ = lean_nat_dec_eq(v_remaining_691_, v___x_692_);
if (v___x_693_ == 0)
{
v___y_681_ = v___y_686_;
v___y_682_ = v_bodyInterested_499_;
v___y_683_ = v___x_693_;
goto v___jp_680_;
}
else
{
v___y_671_ = v___y_686_;
v___y_672_ = v_bodyInterested_499_;
v___y_673_ = v___y_686_;
goto v___jp_670_;
}
}
else
{
uint8_t v___x_694_; 
v___x_694_ = 0;
v___y_681_ = v___y_686_;
v___y_682_ = v_bodyInterested_499_;
v___y_683_ = v___x_694_;
goto v___jp_680_;
}
}
else
{
uint8_t v___x_695_; 
v___x_695_ = 0;
v___y_681_ = v___y_686_;
v___y_682_ = v_bodyInterested_499_;
v___y_683_ = v___x_695_;
goto v___jp_680_;
}
}
}
}
}
}
}
v___jp_696_:
{
lean_object* v_state_698_; 
v_state_698_ = lean_ctor_get(v_reader_506_, 0);
if (lean_obj_tag(v_state_698_) == 3)
{
v___y_686_ = v_bodyOpen_498_;
goto v___jp_685_;
}
else
{
if (v___y_697_ == 0)
{
v___y_671_ = v___y_697_;
v___y_672_ = v___y_697_;
v___y_673_ = v___y_697_;
goto v___jp_670_;
}
else
{
v___y_686_ = v_bodyOpen_498_;
goto v___jp_685_;
}
}
}
}
}
v___jp_509_:
{
if (v___y_510_ == 0)
{
lean_struct_o_o_u8_u8_u8 v___s_514_; 
v___s_514_.f0 = v___y_512_;
v___s_514_.f1 = v___y_513_;
v___s_514_.f2 = v_handlerRunning_504_;
v___s_514_.f3 = v_responseBody_505_;
v___s_514_.f4 = v___y_511_;
return v___s_514_;
}
else
{
uint8_t v___x_515_; lean_struct_o_o_u8_u8_u8 v___s_516_; 
v___x_515_ = 0;
v___s_516_.f0 = v___y_512_;
v___s_516_.f1 = v___y_513_;
v___s_516_.f2 = v_handlerRunning_504_;
v___s_516_.f3 = v_responseBody_505_;
v___s_516_.f4 = v___x_515_;
return v___s_516_;
}
}
v___jp_517_:
{
if (lean_obj_tag(v_state_519_) == 3)
{
lean_dec_ref_known(v_state_519_, 1);
v___y_510_ = v___y_518_;
v___y_511_ = v___y_521_;
v___y_512_ = v___y_520_;
v___y_513_ = v___y_522_;
goto v___jp_509_;
}
else
{
lean_struct_o_o_u8_u8_u8 v___s_524_; 
lean_dec(v_state_519_);
v___s_524_.f0 = v___y_520_;
v___s_524_.f1 = v___y_522_;
v___s_524_.f2 = v_handlerRunning_504_;
v___s_524_.f3 = v_responseBody_505_;
v___s_524_.f4 = v___y_523_;
return v___s_524_;
}
}
v___jp_525_:
{
lean_object* v_state_532_; 
v_state_532_ = lean_ctor_get(v___y_527_, 0);
lean_inc(v_state_532_);
lean_dec_ref(v___y_527_);
v___y_518_ = v___y_526_;
v_state_519_ = v_state_532_;
v___y_520_ = v___y_528_;
v___y_521_ = v___y_529_;
v___y_522_ = v___y_530_;
v___y_523_ = v___y_531_;
goto v___jp_517_;
}
v___jp_533_:
{
if (v___y_537_ == 0)
{
lean_struct_o_o_u8_u8_u8 v___s_540_; 
lean_dec_ref(v___y_538_);
lean_dec_ref(v___y_535_);
v___s_540_.f0 = v___y_536_;
v___s_540_.f1 = v___y_539_;
v___s_540_.f2 = v_handlerRunning_504_;
v___s_540_.f3 = v_responseBody_505_;
v___s_540_.f4 = v___y_537_;
return v___s_540_;
}
else
{
lean_object* v_state_541_; 
v_state_541_ = lean_ctor_get(v___y_538_, 0);
lean_inc(v_state_541_);
lean_dec_ref(v___y_538_);
switch(lean_obj_tag(v_state_541_))
{
case 4:
{
uint8_t v___x_542_; lean_struct_o_o_u8_u8_u8 v___s_543_; 
lean_dec_ref(v___y_535_);
v___x_542_ = 0;
v___s_543_.f0 = v___y_536_;
v___s_543_.f1 = v___y_539_;
v___s_543_.f2 = v_handlerRunning_504_;
v___s_543_.f3 = v_responseBody_505_;
v___s_543_.f4 = v___x_542_;
return v___s_543_;
}
case 5:
{
uint8_t v___x_544_; lean_struct_o_o_u8_u8_u8 v___s_545_; 
lean_dec_ref(v___y_535_);
v___x_544_ = 0;
v___s_545_.f0 = v___y_536_;
v___s_545_.f1 = v___y_539_;
v___s_545_.f2 = v_handlerRunning_504_;
v___s_545_.f3 = v_responseBody_505_;
v___s_545_.f4 = v___x_544_;
return v___s_545_;
}
default: 
{
switch(lean_obj_tag(v_state_541_))
{
case 0:
{
uint8_t v___x_546_; 
v___x_546_ = 0;
v___y_526_ = v___y_534_;
v___y_527_ = v___y_535_;
v___y_528_ = v___y_536_;
v___y_529_ = v___y_537_;
v___y_530_ = v___y_539_;
v___y_531_ = v___x_546_;
goto v___jp_525_;
}
case 1:
{
uint8_t v___x_547_; 
v___x_547_ = 0;
v___y_526_ = v___y_534_;
v___y_527_ = v___y_535_;
v___y_528_ = v___y_536_;
v___y_529_ = v___y_537_;
v___y_530_ = v___y_539_;
v___y_531_ = v___x_547_;
goto v___jp_525_;
}
default: 
{
lean_object* v_state_548_; 
lean_dec(v_state_541_);
v_state_548_ = lean_ctor_get(v___y_535_, 0);
lean_inc(v_state_548_);
lean_dec_ref(v___y_535_);
if (lean_obj_tag(v_state_548_) == 3)
{
lean_object* v_body_549_; 
v_body_549_ = lean_ctor_get(v_state_548_, 0);
lean_inc(v_body_549_);
lean_dec_ref_known(v_state_548_, 1);
if (lean_obj_tag(v_body_549_) == 0)
{
lean_object* v_remaining_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v_remaining_550_ = lean_ctor_get(v_body_549_, 0);
lean_inc(v_remaining_550_);
lean_dec_ref_known(v_body_549_, 1);
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_nat_dec_eq(v_remaining_550_, v___x_551_);
lean_dec(v_remaining_550_);
if (v___x_552_ == 0)
{
v___y_510_ = v___y_534_;
v___y_511_ = v___y_537_;
v___y_512_ = v___y_536_;
v___y_513_ = v___y_539_;
goto v___jp_509_;
}
else
{
uint8_t v___x_553_; lean_struct_o_o_u8_u8_u8 v___s_554_; 
v___x_553_ = 0;
v___s_554_.f0 = v___y_536_;
v___s_554_.f1 = v___y_539_;
v___s_554_.f2 = v_handlerRunning_504_;
v___s_554_.f3 = v_responseBody_505_;
v___s_554_.f4 = v___x_553_;
return v___s_554_;
}
}
else
{
lean_dec(v_body_549_);
v___y_510_ = v___y_534_;
v___y_511_ = v___y_537_;
v___y_512_ = v___y_536_;
v___y_513_ = v___y_539_;
goto v___jp_509_;
}
}
else
{
uint8_t v___x_555_; 
v___x_555_ = 0;
v___y_518_ = v___y_534_;
v_state_519_ = v_state_548_;
v___y_520_ = v___y_536_;
v___y_521_ = v___y_537_;
v___y_522_ = v___y_539_;
v___y_523_ = v___x_555_;
goto v___jp_517_;
}
}
}
}
}
}
}
v___jp_556_:
{
if (v___y_559_ == 0)
{
lean_object* v___x_564_; 
lean_dec(v___y_558_);
v___x_564_ = lean_box(0);
v___y_534_ = v___y_557_;
v___y_535_ = v___y_560_;
v___y_536_ = v___y_563_;
v___y_537_ = v___y_561_;
v___y_538_ = v___y_562_;
v___y_539_ = v___x_564_;
goto v___jp_533_;
}
else
{
v___y_534_ = v___y_557_;
v___y_535_ = v___y_560_;
v___y_536_ = v___y_563_;
v___y_537_ = v___y_561_;
v___y_538_ = v___y_562_;
v___y_539_ = v___y_558_;
goto v___jp_533_;
}
}
v___jp_565_:
{
lean_object* v___x_572_; 
v___x_572_ = lean_box(0);
v___y_557_ = v___y_566_;
v___y_558_ = v___y_568_;
v___y_559_ = v___y_567_;
v___y_560_ = v___y_569_;
v___y_561_ = v___y_570_;
v___y_562_ = v___y_571_;
v___y_563_ = v___x_572_;
goto v___jp_556_;
}
v___jp_573_:
{
lean_object* v___x_581_; 
v___x_581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_581_, 0, v___y_580_);
v___y_557_ = v___y_574_;
v___y_558_ = v___y_576_;
v___y_559_ = v___y_575_;
v___y_560_ = v___y_577_;
v___y_561_ = v___y_578_;
v___y_562_ = v___y_579_;
v___y_563_ = v___x_581_;
goto v___jp_556_;
}
v___jp_582_:
{
uint8_t v___x_591_; 
v___x_591_ = lean_nat_dec_le(v___y_590_, v___y_583_);
if (v___x_591_ == 0)
{
lean_dec(v___y_590_);
v___y_574_ = v___y_584_;
v___y_575_ = v___y_586_;
v___y_576_ = v___y_585_;
v___y_577_ = v___y_587_;
v___y_578_ = v___y_588_;
v___y_579_ = v___y_589_;
v___y_580_ = v___y_583_;
goto v___jp_573_;
}
else
{
lean_dec(v___y_583_);
v___y_574_ = v___y_584_;
v___y_575_ = v___y_586_;
v___y_576_ = v___y_585_;
v___y_577_ = v___y_587_;
v___y_578_ = v___y_588_;
v___y_579_ = v___y_589_;
v___y_580_ = v___y_590_;
goto v___jp_573_;
}
}
v___jp_592_:
{
if (v___y_596_ == 0)
{
lean_dec(v___y_595_);
lean_dec(v___y_593_);
lean_dec(v_inputWanted_503_);
v___y_566_ = v___y_594_;
v___y_567_ = v___y_596_;
v___y_568_ = v___y_601_;
v___y_569_ = v___y_597_;
v___y_570_ = v___y_598_;
v___y_571_ = v___y_599_;
goto v___jp_565_;
}
else
{
uint8_t v_peerClosed_602_; 
v_peerClosed_602_ = lean_ctor_get_uint8(v___y_597_, sizeof(void*)*6);
if (v_peerClosed_602_ == 0)
{
uint8_t v_inputStopped_603_; 
v_inputStopped_603_ = lean_ctor_get_uint8(v___y_597_, sizeof(void*)*6 + 1);
if (v_inputStopped_603_ == 0)
{
if (v___y_600_ == 0)
{
if (lean_obj_tag(v_inputWanted_503_) == 0)
{
v___y_583_ = v___y_593_;
v___y_584_ = v___y_594_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_596_;
v___y_587_ = v___y_597_;
v___y_588_ = v___y_598_;
v___y_589_ = v___y_599_;
v___y_590_ = v___y_595_;
goto v___jp_582_;
}
else
{
lean_object* v_val_604_; 
v_val_604_ = lean_ctor_get(v_inputWanted_503_, 0);
lean_inc(v_val_604_);
lean_dec_ref_known(v_inputWanted_503_, 1);
if (lean_obj_tag(v_val_604_) == 0)
{
v___y_583_ = v___y_593_;
v___y_584_ = v___y_594_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_596_;
v___y_587_ = v___y_597_;
v___y_588_ = v___y_598_;
v___y_589_ = v___y_599_;
v___y_590_ = v___y_595_;
goto v___jp_582_;
}
else
{
lean_object* v_val_605_; 
lean_dec(v___y_595_);
v_val_605_ = lean_ctor_get(v_val_604_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v_val_604_, 1);
v___y_583_ = v___y_593_;
v___y_584_ = v___y_594_;
v___y_585_ = v___y_601_;
v___y_586_ = v___y_596_;
v___y_587_ = v___y_597_;
v___y_588_ = v___y_598_;
v___y_589_ = v___y_599_;
v___y_590_ = v_val_605_;
goto v___jp_582_;
}
}
}
else
{
lean_dec(v___y_595_);
lean_dec(v___y_593_);
lean_dec(v_inputWanted_503_);
v___y_566_ = v___y_594_;
v___y_567_ = v___y_596_;
v___y_568_ = v___y_601_;
v___y_569_ = v___y_597_;
v___y_570_ = v___y_598_;
v___y_571_ = v___y_599_;
goto v___jp_565_;
}
}
else
{
lean_dec(v___y_595_);
lean_dec(v___y_593_);
lean_dec(v_inputWanted_503_);
v___y_566_ = v___y_594_;
v___y_567_ = v___y_596_;
v___y_568_ = v___y_601_;
v___y_569_ = v___y_597_;
v___y_570_ = v___y_598_;
v___y_571_ = v___y_599_;
goto v___jp_565_;
}
}
else
{
lean_dec(v___y_595_);
lean_dec(v___y_593_);
lean_dec(v_inputWanted_503_);
v___y_566_ = v___y_594_;
v___y_567_ = v___y_596_;
v___y_568_ = v___y_601_;
v___y_569_ = v___y_597_;
v___y_570_ = v___y_598_;
v___y_571_ = v___y_599_;
goto v___jp_565_;
}
}
}
v___jp_606_:
{
switch(lean_obj_tag(v_timer_502_))
{
case 0:
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_617_, 0, v___y_610_);
v___x_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
v___y_593_ = v___y_607_;
v___y_594_ = v___y_608_;
v___y_595_ = v___y_609_;
v___y_596_ = v___y_611_;
v___y_597_ = v___y_612_;
v___y_598_ = v___y_613_;
v___y_599_ = v___y_614_;
v___y_600_ = v___y_615_;
v___y_601_ = v___x_618_;
goto v___jp_592_;
}
case 1:
{
lean_object* v_deadline_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_627_; 
lean_dec(v___y_610_);
v_deadline_619_ = lean_ctor_get(v_timer_502_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v_timer_502_);
if (v_isSharedCheck_627_ == 0)
{
v___x_621_ = v_timer_502_;
v_isShared_622_ = v_isSharedCheck_627_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_deadline_619_);
lean_dec(v_timer_502_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_627_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_624_; 
if (v_isShared_622_ == 0)
{
lean_ctor_set_tag(v___x_621_, 0);
v___x_624_ = v___x_621_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v_deadline_619_);
v___x_624_ = v_reuseFailAlloc_626_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
lean_object* v___x_625_; 
v___x_625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
v___y_593_ = v___y_607_;
v___y_594_ = v___y_608_;
v___y_595_ = v___y_609_;
v___y_596_ = v___y_611_;
v___y_597_ = v___y_612_;
v___y_598_ = v___y_613_;
v___y_599_ = v___y_614_;
v___y_600_ = v___y_615_;
v___y_601_ = v___x_625_;
goto v___jp_592_;
}
}
}
default: 
{
lean_dec(v___y_610_);
if (v___y_616_ == 0)
{
lean_object* v___x_628_; 
lean_dec_ref_known(v_timer_502_, 1);
v___x_628_ = lean_box(0);
v___y_593_ = v___y_607_;
v___y_594_ = v___y_608_;
v___y_595_ = v___y_609_;
v___y_596_ = v___y_611_;
v___y_597_ = v___y_612_;
v___y_598_ = v___y_613_;
v___y_599_ = v___y_614_;
v___y_600_ = v___y_615_;
v___y_601_ = v___x_628_;
goto v___jp_592_;
}
else
{
lean_object* v_timeout_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_637_; 
v_timeout_629_ = lean_ctor_get(v_timer_502_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v_timer_502_);
if (v_isSharedCheck_637_ == 0)
{
v___x_631_ = v_timer_502_;
v_isShared_632_ = v_isSharedCheck_637_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_timeout_629_);
lean_dec(v_timer_502_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_637_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___x_634_; 
if (v_isShared_632_ == 0)
{
lean_ctor_set_tag(v___x_631_, 1);
v___x_634_ = v___x_631_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v_timeout_629_);
v___x_634_ = v_reuseFailAlloc_636_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
lean_object* v___x_635_; 
v___x_635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
v___y_593_ = v___y_607_;
v___y_594_ = v___y_608_;
v___y_595_ = v___y_609_;
v___y_596_ = v___y_611_;
v___y_597_ = v___y_612_;
v___y_598_ = v___y_613_;
v___y_599_ = v___y_614_;
v___y_600_ = v___y_615_;
v___y_601_ = v___x_635_;
goto v___jp_592_;
}
}
}
}
}
}
v___jp_638_:
{
if (lean_obj_tag(v_inputWanted_503_) == 0)
{
if (v___y_639_ == 0)
{
v___y_607_ = v___y_640_;
v___y_608_ = v___y_641_;
v___y_609_ = v___y_643_;
v___y_610_ = v___y_642_;
v___y_611_ = v___y_644_;
v___y_612_ = v___y_645_;
v___y_613_ = v___y_646_;
v___y_614_ = v___y_648_;
v___y_615_ = v___y_649_;
v___y_616_ = v___y_647_;
goto v___jp_606_;
}
else
{
v___y_607_ = v___y_640_;
v___y_608_ = v___y_641_;
v___y_609_ = v___y_643_;
v___y_610_ = v___y_642_;
v___y_611_ = v___y_644_;
v___y_612_ = v___y_645_;
v___y_613_ = v___y_646_;
v___y_614_ = v___y_648_;
v___y_615_ = v___y_649_;
v___y_616_ = v___y_639_;
goto v___jp_606_;
}
}
else
{
uint8_t v___x_650_; 
v___x_650_ = 1;
v___y_607_ = v___y_640_;
v___y_608_ = v___y_641_;
v___y_609_ = v___y_643_;
v___y_610_ = v___y_642_;
v___y_611_ = v___y_644_;
v___y_612_ = v___y_645_;
v___y_613_ = v___y_646_;
v___y_614_ = v___y_648_;
v___y_615_ = v___y_649_;
v___y_616_ = v___x_650_;
goto v___jp_606_;
}
}
v___jp_651_:
{
lean_object* v_input_656_; lean_object* v_keepAliveTimeout_657_; lean_object* v_maximumRecvSize_658_; lean_object* v_defaultPayloadBytes_659_; lean_object* v_array_660_; lean_object* v_idx_661_; lean_object* v___x_662_; lean_object* v___x_663_; uint8_t v___x_664_; 
v_input_656_ = lean_ctor_get(v_reader_506_, 1);
v_keepAliveTimeout_657_ = lean_ctor_get(v_cfg_496_, 5);
lean_inc(v_keepAliveTimeout_657_);
v_maximumRecvSize_658_ = lean_ctor_get(v_cfg_496_, 8);
lean_inc(v_maximumRecvSize_658_);
v_defaultPayloadBytes_659_ = lean_ctor_get(v_cfg_496_, 9);
lean_inc(v_defaultPayloadBytes_659_);
lean_dec_ref(v_cfg_496_);
v_array_660_ = lean_ctor_get(v_input_656_, 0);
v_idx_661_ = lean_ctor_get(v_input_656_, 1);
v___x_662_ = lean_byte_array_size(v_array_660_);
v___x_663_ = lean_nat_sub(v___x_662_, v_idx_661_);
v___x_664_ = lean_nat_dec_le(v_maximumRecvSize_658_, v___x_663_);
lean_dec(v___x_663_);
if (v___x_664_ == 0)
{
v___y_639_ = v___y_652_;
v___y_640_ = v_maximumRecvSize_658_;
v___y_641_ = v_pullBodyStalled_507_;
v___y_642_ = v_keepAliveTimeout_657_;
v___y_643_ = v_defaultPayloadBytes_659_;
v___y_644_ = v___y_655_;
v___y_645_ = v_reader_506_;
v___y_646_ = v___y_653_;
v___y_647_ = v___y_654_;
v___y_648_ = v_writer_501_;
v___y_649_ = v___x_664_;
goto v___jp_638_;
}
else
{
if (lean_obj_tag(v_inputWanted_503_) == 0)
{
v___y_639_ = v___y_652_;
v___y_640_ = v_maximumRecvSize_658_;
v___y_641_ = v_pullBodyStalled_507_;
v___y_642_ = v_keepAliveTimeout_657_;
v___y_643_ = v_defaultPayloadBytes_659_;
v___y_644_ = v___y_655_;
v___y_645_ = v_reader_506_;
v___y_646_ = v___y_653_;
v___y_647_ = v___y_654_;
v___y_648_ = v_writer_501_;
v___y_649_ = v___x_664_;
goto v___jp_638_;
}
else
{
uint8_t v___x_665_; 
v___x_665_ = 0;
v___y_639_ = v___y_652_;
v___y_640_ = v_maximumRecvSize_658_;
v___y_641_ = v_pullBodyStalled_507_;
v___y_642_ = v_keepAliveTimeout_657_;
v___y_643_ = v_defaultPayloadBytes_659_;
v___y_644_ = v___y_655_;
v___y_645_ = v_reader_506_;
v___y_646_ = v___y_653_;
v___y_647_ = v___y_654_;
v___y_648_ = v_writer_501_;
v___y_649_ = v___x_665_;
goto v___jp_638_;
}
}
}
v___jp_666_:
{
if (v___y_669_ == 0)
{
v___y_652_ = v___y_667_;
v___y_653_ = v___y_668_;
v___y_654_ = v___y_669_;
v___y_655_ = v___y_667_;
goto v___jp_651_;
}
else
{
v___y_652_ = v___y_667_;
v___y_653_ = v___y_668_;
v___y_654_ = v___y_669_;
v___y_655_ = v___y_669_;
goto v___jp_651_;
}
}
v___jp_670_:
{
if (v_handlerRunning_504_ == 0)
{
uint8_t v___x_674_; 
v___x_674_ = 1;
v___y_652_ = v___y_673_;
v___y_653_ = v___y_671_;
v___y_654_ = v___y_672_;
v___y_655_ = v___x_674_;
goto v___jp_651_;
}
else
{
if (v_responseBody_505_ == 0)
{
switch(lean_obj_tag(v_state_508_))
{
case 0:
{
v___y_667_ = v___y_673_;
v___y_668_ = v___y_671_;
v___y_669_ = v___y_672_;
goto v___jp_666_;
}
case 1:
{
v___y_667_ = v___y_673_;
v___y_668_ = v___y_671_;
v___y_669_ = v___y_672_;
goto v___jp_666_;
}
default: 
{
v___y_652_ = v___y_673_;
v___y_653_ = v___y_671_;
v___y_654_ = v___y_672_;
v___y_655_ = v_handlerRunning_504_;
goto v___jp_651_;
}
}
}
else
{
v___y_652_ = v___y_673_;
v___y_653_ = v___y_671_;
v___y_654_ = v___y_672_;
v___y_655_ = v_responseBody_505_;
goto v___jp_651_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources(lean_object* v_cfg_709_, lean_object* v_s_710_, uint8_t v_bodyOpen_711_, uint8_t v_bodyInterested_712_){
_start:
{
lean_struct_o_o_u8_u8_u8 v___r_713_; lean_object* v___f_714_; lean_object* v___f_715_; uint8_t v___f_716_; uint8_t v___f_717_; uint8_t v___f_718_; lean_object* v___y_719_; 
v___r_713_ = l_Std_Http_Server_Driver_sources___unboxed(v_cfg_709_, v_s_710_, v_bodyOpen_711_, v_bodyInterested_712_);
v___f_714_ = v___r_713_.f0;
v___f_715_ = v___r_713_.f1;
v___f_716_ = v___r_713_.f2;
v___f_717_ = v___r_713_.f3;
v___f_718_ = v___r_713_.f4;
v___y_719_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___y_719_, 0, v___f_714_);
lean_ctor_set(v___y_719_, 1, v___f_715_);
lean_ctor_set_uint8(v___y_719_, sizeof(void*)*2, v___f_716_);
lean_ctor_set_uint8(v___y_719_, sizeof(void*)*2 + 1, v___f_717_);
lean_ctor_set_uint8(v___y_719_, sizeof(void*)*2 + 2, v___f_718_);
return v___y_719_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources___unboxed___boxed(lean_object* v_cfg_720_, lean_object* v_s_721_, lean_object* v_bodyOpen_722_, lean_object* v_bodyInterested_723_){
_start:
{
uint8_t v_bodyOpen_boxed_724_; uint8_t v_bodyInterested_boxed_725_; lean_struct_o_o_u8_u8_u8 v_res_726_; lean_object* v_r_727_; 
v_bodyOpen_boxed_724_ = lean_unbox(v_bodyOpen_722_);
v_bodyInterested_boxed_725_ = lean_unbox(v_bodyInterested_723_);
v_res_726_ = l_Std_Http_Server_Driver_sources___unboxed(v_cfg_720_, v_s_721_, v_bodyOpen_boxed_724_, v_bodyInterested_boxed_725_);
v_r_727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_727_, 0, v_res_726_.f0);
lean_ctor_set(v_r_727_, 1, v_res_726_.f1);
lean_ctor_set(v_r_727_, 2, lean_box(v_res_726_.f2));
lean_ctor_set(v_r_727_, 3, lean_box(v_res_726_.f3));
lean_ctor_set(v_r_727_, 4, lean_box(v_res_726_.f4));
return v_r_727_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_sources___boxed(lean_object* v_cfg_728_, lean_object* v_s_729_, lean_object* v_bodyOpen_730_, lean_object* v_bodyInterested_731_){
_start:
{
uint8_t v_bodyOpen_boxed_732_; uint8_t v_bodyInterested_boxed_733_; lean_object* v_res_734_; 
v_bodyOpen_boxed_732_ = lean_unbox(v_bodyOpen_730_);
v_bodyInterested_boxed_733_ = lean_unbox(v_bodyInterested_731_);
v_res_734_ = l_Std_Http_Server_Driver_sources(v_cfg_728_, v_s_729_, v_bodyOpen_boxed_732_, v_bodyInterested_boxed_733_);
return v_res_734_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_writesBody(lean_object* v_s_735_, lean_object* v_head_736_, lean_object* v_size_737_){
_start:
{
lean_object* v_machine_738_; lean_object* v_writer_739_; lean_object* v_state_740_; 
v_machine_738_ = lean_ctor_get(v_s_735_, 0);
lean_inc_ref(v_machine_738_);
lean_dec_ref(v_s_735_);
v_writer_739_ = lean_ctor_get(v_machine_738_, 1);
v_state_740_ = lean_ctor_get(v_writer_739_, 0);
if (lean_obj_tag(v_state_740_) == 1)
{
lean_object* v___x_741_; lean_object* v_writer_742_; lean_object* v_framing_743_; 
v___x_741_ = l_Std_Http_Protocol_H1_Machine_sendResponse(v_machine_738_, v_head_736_, v_size_737_);
v_writer_742_ = lean_ctor_get(v___x_741_, 1);
lean_inc_ref(v_writer_742_);
lean_dec_ref(v___x_741_);
v_framing_743_ = lean_ctor_get(v_writer_742_, 1);
lean_inc(v_framing_743_);
lean_dec_ref(v_writer_742_);
if (lean_obj_tag(v_framing_743_) == 2)
{
uint8_t v___x_744_; 
lean_dec_ref_known(v_framing_743_, 1);
v___x_744_ = 0;
return v___x_744_;
}
else
{
uint8_t v___x_745_; 
lean_dec(v_framing_743_);
v___x_745_ = 1;
return v___x_745_;
}
}
else
{
uint8_t v___x_746_; 
lean_dec_ref(v_machine_738_);
lean_dec(v_size_737_);
lean_dec_ref(v_head_736_);
v___x_746_ = 0;
return v___x_746_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_writesBody___boxed(lean_object* v_s_747_, lean_object* v_head_748_, lean_object* v_size_749_){
_start:
{
uint8_t v_res_750_; lean_object* v_r_751_; 
v_res_750_ = l_Std_Http_Server_Driver_writesBody(v_s_747_, v_head_748_, v_size_749_);
v_r_751_ = lean_box(v_res_750_);
return v_r_751_;
}
}
LEAN_EXPORT uint8_t l_Std_Http_Server_Driver_peerMayStillSend(lean_object* v_s_752_){
_start:
{
lean_object* v_machine_753_; lean_object* v_timer_754_; uint8_t v_requestEnded_755_; lean_object* v_reader_756_; lean_object* v_error_757_; uint8_t v___y_759_; 
v_machine_753_ = lean_ctor_get(v_s_752_, 0);
v_timer_754_ = lean_ctor_get(v_s_752_, 2);
v_requestEnded_755_ = lean_ctor_get_uint8(v_s_752_, sizeof(void*)*6 + 2);
v_reader_756_ = lean_ctor_get(v_machine_753_, 0);
v_error_757_ = lean_ctor_get(v_machine_753_, 6);
if (lean_obj_tag(v_error_757_) == 0)
{
lean_object* v_input_764_; lean_object* v_state_765_; lean_object* v_array_766_; lean_object* v_idx_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; uint8_t v___x_771_; 
v_input_764_ = lean_ctor_get(v_reader_756_, 1);
v_state_765_ = lean_ctor_get(v_reader_756_, 0);
v_array_766_ = lean_ctor_get(v_input_764_, 0);
v_idx_767_ = lean_ctor_get(v_input_764_, 1);
v___x_768_ = lean_unsigned_to_nat(0u);
v___x_769_ = lean_byte_array_size(v_array_766_);
v___x_770_ = lean_nat_sub(v___x_769_, v_idx_767_);
v___x_771_ = lean_nat_dec_lt(v___x_768_, v___x_770_);
lean_dec(v___x_770_);
if (v___x_771_ == 0)
{
if (lean_obj_tag(v_state_765_) == 3)
{
uint8_t v___x_772_; 
v___x_772_ = 1;
v___y_759_ = v___x_772_;
goto v___jp_758_;
}
else
{
v___y_759_ = v___x_771_;
goto v___jp_758_;
}
}
else
{
v___y_759_ = v___x_771_;
goto v___jp_758_;
}
}
else
{
uint8_t v___x_773_; 
v___x_773_ = 1;
v___y_759_ = v___x_773_;
goto v___jp_758_;
}
v___jp_758_:
{
uint8_t v_peerClosed_760_; 
v_peerClosed_760_ = lean_ctor_get_uint8(v_reader_756_, sizeof(void*)*6);
if (v_peerClosed_760_ == 0)
{
if (v_requestEnded_755_ == 0)
{
uint8_t v___x_761_; 
v___x_761_ = 1;
return v___x_761_;
}
else
{
uint8_t v_inputStopped_762_; 
v_inputStopped_762_ = lean_ctor_get_uint8(v_reader_756_, sizeof(void*)*6 + 1);
if (v_inputStopped_762_ == 0)
{
if (v___y_759_ == 0)
{
if (lean_obj_tag(v_timer_754_) == 2)
{
return v_requestEnded_755_;
}
else
{
return v_peerClosed_760_;
}
}
else
{
return v___y_759_;
}
}
else
{
if (lean_obj_tag(v_timer_754_) == 2)
{
return v_requestEnded_755_;
}
else
{
return v_peerClosed_760_;
}
}
}
}
else
{
uint8_t v___x_763_; 
v___x_763_ = 0;
return v___x_763_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_peerMayStillSend___boxed(lean_object* v_s_774_){
_start:
{
uint8_t v_res_775_; lean_object* v_r_776_; 
v_res_775_ = l_Std_Http_Server_Driver_peerMayStillSend(v_s_774_);
lean_dec_ref(v_s_774_);
v_r_776_ = lean_box(v_res_775_);
return v_r_776_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput(lean_object* v_x_777_){
_start:
{
switch(lean_obj_tag(v_x_777_))
{
case 0:
{
lean_object* v_head_778_; uint8_t v_method_779_; uint8_t v___x_780_; 
v_head_778_ = lean_ctor_get(v_x_777_, 0);
v_method_779_ = lean_ctor_get_uint8(v_head_778_, sizeof(void*)*2);
v___x_780_ = l_Std_Http_Method_isSafe(v_method_779_);
if (v___x_780_ == 0)
{
uint8_t v___x_781_; 
v___x_781_ = 1;
return v___x_781_;
}
else
{
uint8_t v___x_782_; 
v___x_782_ = 0;
return v___x_782_;
}
}
case 7:
{
uint8_t v___x_783_; 
v___x_783_ = 1;
return v___x_783_;
}
default: 
{
uint8_t v___x_784_; 
v___x_784_ = 0;
return v___x_784_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput___boxed(lean_object* v_x_785_){
_start:
{
uint8_t v_res_786_; lean_object* v_r_787_; 
v_res_786_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput(v_x_785_);
lean_dec(v_x_785_);
v_r_787_ = lean_box(v_res_786_);
return v_r_787_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(lean_object* v_s_801_, lean_object* v_cmds_802_){
_start:
{
lean_object* v_machine_803_; lean_object* v_timer_804_; lean_object* v_inputWanted_805_; uint8_t v_handlerRunning_806_; uint8_t v_responseBody_807_; lean_object* v_pendingHead_808_; uint8_t v_requestEnded_809_; lean_object* v_dateSecond_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_821_; 
v_machine_803_ = lean_ctor_get(v_s_801_, 0);
v_timer_804_ = lean_ctor_get(v_s_801_, 2);
v_inputWanted_805_ = lean_ctor_get(v_s_801_, 3);
v_handlerRunning_806_ = lean_ctor_get_uint8(v_s_801_, sizeof(void*)*6);
v_responseBody_807_ = lean_ctor_get_uint8(v_s_801_, sizeof(void*)*6 + 1);
v_pendingHead_808_ = lean_ctor_get(v_s_801_, 4);
v_requestEnded_809_ = lean_ctor_get_uint8(v_s_801_, sizeof(void*)*6 + 2);
v_dateSecond_810_ = lean_ctor_get(v_s_801_, 5);
v_isSharedCheck_821_ = !lean_is_exclusive(v_s_801_);
if (v_isSharedCheck_821_ == 0)
{
lean_object* v_unused_822_; 
v_unused_822_ = lean_ctor_get(v_s_801_, 1);
lean_dec(v_unused_822_);
v___x_812_ = v_s_801_;
v_isShared_813_ = v_isSharedCheck_821_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_dateSecond_810_);
lean_inc(v_pendingHead_808_);
lean_inc(v_inputWanted_805_);
lean_inc(v_timer_804_);
lean_inc(v_machine_803_);
lean_dec(v_s_801_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_821_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v___x_814_; lean_object* v___x_816_; 
v___x_814_ = lean_box(4);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 1, v___x_814_);
v___x_816_ = v___x_812_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_machine_803_);
lean_ctor_set(v_reuseFailAlloc_820_, 1, v___x_814_);
lean_ctor_set(v_reuseFailAlloc_820_, 2, v_timer_804_);
lean_ctor_set(v_reuseFailAlloc_820_, 3, v_inputWanted_805_);
lean_ctor_set(v_reuseFailAlloc_820_, 4, v_pendingHead_808_);
lean_ctor_set(v_reuseFailAlloc_820_, 5, v_dateSecond_810_);
lean_ctor_set_uint8(v_reuseFailAlloc_820_, sizeof(void*)*6, v_handlerRunning_806_);
lean_ctor_set_uint8(v_reuseFailAlloc_820_, sizeof(void*)*6 + 1, v_responseBody_807_);
lean_ctor_set_uint8(v_reuseFailAlloc_820_, sizeof(void*)*6 + 2, v_requestEnded_809_);
v___x_816_ = v_reuseFailAlloc_820_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_817_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish___closed__2));
v___x_818_ = l_Array_append___redArg(v_cmds_802_, v___x_817_);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_816_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
return v___x_819_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(lean_object* v_s_823_, lean_object* v_status_824_, lean_object* v_cmds_825_){
_start:
{
lean_object* v_machine_826_; lean_object* v_stage_827_; lean_object* v_timer_828_; lean_object* v_inputWanted_829_; uint8_t v_responseBody_830_; lean_object* v_pendingHead_831_; uint8_t v_requestEnded_832_; lean_object* v_dateSecond_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_846_; 
v_machine_826_ = lean_ctor_get(v_s_823_, 0);
v_stage_827_ = lean_ctor_get(v_s_823_, 1);
v_timer_828_ = lean_ctor_get(v_s_823_, 2);
v_inputWanted_829_ = lean_ctor_get(v_s_823_, 3);
v_responseBody_830_ = lean_ctor_get_uint8(v_s_823_, sizeof(void*)*6 + 1);
v_pendingHead_831_ = lean_ctor_get(v_s_823_, 4);
v_requestEnded_832_ = lean_ctor_get_uint8(v_s_823_, sizeof(void*)*6 + 2);
v_dateSecond_833_ = lean_ctor_get(v_s_823_, 5);
v_isSharedCheck_846_ = !lean_is_exclusive(v_s_823_);
if (v_isSharedCheck_846_ == 0)
{
v___x_835_ = v_s_823_;
v_isShared_836_ = v_isSharedCheck_846_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_dateSecond_833_);
lean_inc(v_pendingHead_831_);
lean_inc(v_inputWanted_829_);
lean_inc(v_timer_828_);
lean_inc(v_stage_827_);
lean_inc(v_machine_826_);
lean_dec(v_s_823_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_846_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_837_; uint8_t v___x_838_; lean_object* v___x_840_; 
v___x_837_ = l_Std_Http_Protocol_H1_Machine_closeWithError(v_machine_826_, v_status_824_);
v___x_838_ = 0;
if (v_isShared_836_ == 0)
{
lean_ctor_set(v___x_835_, 0, v___x_837_);
v___x_840_ = v___x_835_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v_stage_827_);
lean_ctor_set(v_reuseFailAlloc_845_, 2, v_timer_828_);
lean_ctor_set(v_reuseFailAlloc_845_, 3, v_inputWanted_829_);
lean_ctor_set(v_reuseFailAlloc_845_, 4, v_pendingHead_831_);
lean_ctor_set(v_reuseFailAlloc_845_, 5, v_dateSecond_833_);
lean_ctor_set_uint8(v_reuseFailAlloc_845_, sizeof(void*)*6 + 2, v_requestEnded_832_);
v___x_840_ = v_reuseFailAlloc_845_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
lean_ctor_set_uint8(v___x_840_, sizeof(void*)*6, v___x_838_);
lean_ctor_set_uint8(v___x_840_, sizeof(void*)*6 + 1, v___x_838_);
if (v_responseBody_830_ == 0)
{
lean_object* v___x_841_; 
v___x_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v_cmds_825_);
return v___x_841_;
}
else
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_842_ = lean_box(9);
v___x_843_ = lean_array_push(v_cmds_825_, v___x_842_);
v___x_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_844_, 0, v___x_840_);
lean_ctor_set(v___x_844_, 1, v___x_843_);
return v___x_844_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass(lean_object* v_s_847_, lean_object* v_cmds_848_){
_start:
{
lean_object* v_machine_849_; lean_object* v_timer_850_; lean_object* v_inputWanted_851_; uint8_t v_handlerRunning_852_; uint8_t v_responseBody_853_; lean_object* v_pendingHead_854_; uint8_t v_requestEnded_855_; lean_object* v_dateSecond_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_953_; 
v_machine_849_ = lean_ctor_get(v_s_847_, 0);
v_timer_850_ = lean_ctor_get(v_s_847_, 2);
v_inputWanted_851_ = lean_ctor_get(v_s_847_, 3);
v_handlerRunning_852_ = lean_ctor_get_uint8(v_s_847_, sizeof(void*)*6);
v_responseBody_853_ = lean_ctor_get_uint8(v_s_847_, sizeof(void*)*6 + 1);
v_pendingHead_854_ = lean_ctor_get(v_s_847_, 4);
v_requestEnded_855_ = lean_ctor_get_uint8(v_s_847_, sizeof(void*)*6 + 2);
v_dateSecond_856_ = lean_ctor_get(v_s_847_, 5);
v_isSharedCheck_953_ = !lean_is_exclusive(v_s_847_);
if (v_isSharedCheck_953_ == 0)
{
lean_object* v_unused_954_; 
v_unused_954_ = lean_ctor_get(v_s_847_, 1);
lean_dec(v_unused_954_);
v___x_858_ = v_s_847_;
v_isShared_859_ = v_isSharedCheck_953_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_dateSecond_856_);
lean_inc(v_pendingHead_854_);
lean_inc(v_inputWanted_851_);
lean_inc(v_timer_850_);
lean_inc(v_machine_849_);
lean_dec(v_s_847_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_953_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___y_861_; lean_object* v___y_862_; lean_object* v___y_863_; lean_object* v___y_864_; uint8_t v___y_865_; lean_object* v___y_866_; uint8_t v___y_867_; uint8_t v___y_868_; lean_object* v___y_869_; lean_object* v___y_870_; lean_object* v___y_876_; lean_object* v___y_877_; lean_object* v___y_878_; lean_object* v___y_879_; uint8_t v___y_880_; lean_object* v___y_881_; uint8_t v___y_882_; uint8_t v___y_883_; lean_object* v___y_884_; lean_object* v___y_887_; lean_object* v___y_888_; lean_object* v___y_889_; lean_object* v___y_890_; uint8_t v___y_891_; lean_object* v___y_892_; uint8_t v___y_893_; uint8_t v___y_894_; lean_object* v___y_895_; lean_object* v___y_898_; lean_object* v___y_899_; lean_object* v_state_900_; lean_object* v___y_901_; lean_object* v___y_902_; uint8_t v___y_903_; lean_object* v___y_904_; uint8_t v___y_905_; uint8_t v___y_906_; lean_object* v___y_907_; uint8_t v___y_908_; lean_object* v___y_910_; lean_object* v___y_911_; lean_object* v_reader_912_; lean_object* v___y_913_; lean_object* v___y_914_; uint8_t v___y_915_; lean_object* v___y_916_; uint8_t v___y_917_; uint8_t v___y_918_; lean_object* v___y_919_; uint8_t v___y_920_; lean_object* v_machine_923_; lean_object* v_timer_924_; lean_object* v_inputWanted_925_; uint8_t v_handlerRunning_926_; uint8_t v_responseBody_927_; lean_object* v_pendingHead_928_; uint8_t v_requestEnded_929_; lean_object* v_dateSecond_930_; lean_object* v_snd_931_; 
if (lean_obj_tag(v_pendingHead_854_) == 0)
{
v_machine_923_ = v_machine_849_;
v_timer_924_ = v_timer_850_;
v_inputWanted_925_ = v_inputWanted_851_;
v_handlerRunning_926_ = v_handlerRunning_852_;
v_responseBody_927_ = v_responseBody_853_;
v_pendingHead_928_ = v_pendingHead_854_;
v_requestEnded_929_ = v_requestEnded_855_;
v_dateSecond_930_ = v_dateSecond_856_;
v_snd_931_ = v_cmds_848_;
goto v___jp_922_;
}
else
{
lean_object* v_val_942_; lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_952_; 
v_val_942_ = lean_ctor_get(v_pendingHead_854_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v_pendingHead_854_);
if (v_isSharedCheck_952_ == 0)
{
v___x_944_ = v_pendingHead_854_;
v_isShared_945_ = v_isSharedCheck_952_;
goto v_resetjp_943_;
}
else
{
lean_inc(v_val_942_);
lean_dec(v_pendingHead_854_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_952_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
uint8_t v___x_946_; lean_object* v___x_947_; lean_object* v___x_949_; 
v___x_946_ = 1;
v___x_947_ = lean_box(0);
if (v_isShared_945_ == 0)
{
lean_ctor_set_tag(v___x_944_, 3);
v___x_949_ = v___x_944_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_val_942_);
v___x_949_ = v_reuseFailAlloc_951_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
lean_object* v___x_950_; 
v___x_950_ = lean_array_push(v_cmds_848_, v___x_949_);
v_machine_923_ = v_machine_849_;
v_timer_924_ = v_timer_850_;
v_inputWanted_925_ = v_inputWanted_851_;
v_handlerRunning_926_ = v___x_946_;
v_responseBody_927_ = v_responseBody_853_;
v_pendingHead_928_ = v___x_947_;
v_requestEnded_929_ = v_requestEnded_855_;
v_dateSecond_930_ = v_dateSecond_856_;
v_snd_931_ = v___x_950_;
goto v___jp_922_;
}
}
}
v___jp_860_:
{
lean_object* v___x_872_; 
lean_inc(v___y_870_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 5, v___y_864_);
lean_ctor_set(v___x_858_, 4, v___y_861_);
lean_ctor_set(v___x_858_, 3, v___y_863_);
lean_ctor_set(v___x_858_, 2, v___y_869_);
lean_ctor_set(v___x_858_, 1, v___y_870_);
lean_ctor_set(v___x_858_, 0, v___y_862_);
v___x_872_ = v___x_858_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_874_; 
v_reuseFailAlloc_874_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_874_, 0, v___y_862_);
lean_ctor_set(v_reuseFailAlloc_874_, 1, v___y_870_);
lean_ctor_set(v_reuseFailAlloc_874_, 2, v___y_869_);
lean_ctor_set(v_reuseFailAlloc_874_, 3, v___y_863_);
lean_ctor_set(v_reuseFailAlloc_874_, 4, v___y_861_);
lean_ctor_set(v_reuseFailAlloc_874_, 5, v___y_864_);
v___x_872_ = v_reuseFailAlloc_874_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
lean_object* v___x_873_; 
lean_ctor_set_uint8(v___x_872_, sizeof(void*)*6, v___y_865_);
lean_ctor_set_uint8(v___x_872_, sizeof(void*)*6 + 1, v___y_868_);
lean_ctor_set_uint8(v___x_872_, sizeof(void*)*6 + 2, v___y_867_);
v___x_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
lean_ctor_set(v___x_873_, 1, v___y_866_);
return v___x_873_;
}
}
v___jp_875_:
{
lean_object* v___x_885_; 
v___x_885_ = lean_box(0);
v___y_861_ = v___y_877_;
v___y_862_ = v___y_876_;
v___y_863_ = v___y_878_;
v___y_864_ = v___y_879_;
v___y_865_ = v___y_880_;
v___y_866_ = v___y_881_;
v___y_867_ = v___y_883_;
v___y_868_ = v___y_882_;
v___y_869_ = v___y_884_;
v___y_870_ = v___x_885_;
goto v___jp_860_;
}
v___jp_886_:
{
lean_object* v___x_896_; 
v___x_896_ = lean_box(3);
v___y_861_ = v___y_888_;
v___y_862_ = v___y_887_;
v___y_863_ = v___y_889_;
v___y_864_ = v___y_890_;
v___y_865_ = v___y_891_;
v___y_866_ = v___y_892_;
v___y_867_ = v___y_894_;
v___y_868_ = v___y_893_;
v___y_869_ = v___y_895_;
v___y_870_ = v___x_896_;
goto v___jp_860_;
}
v___jp_897_:
{
if (lean_obj_tag(v_state_900_) == 3)
{
lean_dec_ref_known(v_state_900_, 1);
v___y_887_ = v___y_899_;
v___y_888_ = v___y_898_;
v___y_889_ = v___y_901_;
v___y_890_ = v___y_902_;
v___y_891_ = v___y_903_;
v___y_892_ = v___y_904_;
v___y_893_ = v___y_906_;
v___y_894_ = v___y_905_;
v___y_895_ = v___y_907_;
goto v___jp_886_;
}
else
{
lean_dec(v_state_900_);
if (v___y_908_ == 0)
{
v___y_876_ = v___y_899_;
v___y_877_ = v___y_898_;
v___y_878_ = v___y_901_;
v___y_879_ = v___y_902_;
v___y_880_ = v___y_903_;
v___y_881_ = v___y_904_;
v___y_882_ = v___y_906_;
v___y_883_ = v___y_905_;
v___y_884_ = v___y_907_;
goto v___jp_875_;
}
else
{
v___y_887_ = v___y_899_;
v___y_888_ = v___y_898_;
v___y_889_ = v___y_901_;
v___y_890_ = v___y_902_;
v___y_891_ = v___y_903_;
v___y_892_ = v___y_904_;
v___y_893_ = v___y_906_;
v___y_894_ = v___y_905_;
v___y_895_ = v___y_907_;
goto v___jp_886_;
}
}
}
v___jp_909_:
{
lean_object* v_state_921_; 
v_state_921_ = lean_ctor_get(v_reader_912_, 0);
lean_inc(v_state_921_);
lean_dec_ref(v_reader_912_);
v___y_898_ = v___y_910_;
v___y_899_ = v___y_911_;
v_state_900_ = v_state_921_;
v___y_901_ = v___y_913_;
v___y_902_ = v___y_914_;
v___y_903_ = v___y_915_;
v___y_904_ = v___y_916_;
v___y_905_ = v___y_917_;
v___y_906_ = v___y_918_;
v___y_907_ = v___y_919_;
v___y_908_ = v___y_920_;
goto v___jp_897_;
}
v___jp_922_:
{
if (lean_obj_tag(v_inputWanted_925_) == 0)
{
if (v_handlerRunning_926_ == 0)
{
if (v_responseBody_927_ == 0)
{
lean_object* v_writer_932_; lean_object* v_state_933_; 
v_writer_932_ = lean_ctor_get(v_machine_923_, 1);
v_state_933_ = lean_ctor_get(v_writer_932_, 0);
switch(lean_obj_tag(v_state_933_))
{
case 4:
{
v___y_876_ = v_machine_923_;
v___y_877_ = v_pendingHead_928_;
v___y_878_ = v_inputWanted_925_;
v___y_879_ = v_dateSecond_930_;
v___y_880_ = v_handlerRunning_926_;
v___y_881_ = v_snd_931_;
v___y_882_ = v_responseBody_927_;
v___y_883_ = v_requestEnded_929_;
v___y_884_ = v_timer_924_;
goto v___jp_875_;
}
case 5:
{
v___y_876_ = v_machine_923_;
v___y_877_ = v_pendingHead_928_;
v___y_878_ = v_inputWanted_925_;
v___y_879_ = v_dateSecond_930_;
v___y_880_ = v_handlerRunning_926_;
v___y_881_ = v_snd_931_;
v___y_882_ = v_responseBody_927_;
v___y_883_ = v_requestEnded_929_;
v___y_884_ = v_timer_924_;
goto v___jp_875_;
}
default: 
{
switch(lean_obj_tag(v_state_933_))
{
case 0:
{
lean_object* v_reader_934_; 
v_reader_934_ = lean_ctor_get(v_machine_923_, 0);
lean_inc_ref(v_reader_934_);
v___y_910_ = v_pendingHead_928_;
v___y_911_ = v_machine_923_;
v_reader_912_ = v_reader_934_;
v___y_913_ = v_inputWanted_925_;
v___y_914_ = v_dateSecond_930_;
v___y_915_ = v_handlerRunning_926_;
v___y_916_ = v_snd_931_;
v___y_917_ = v_requestEnded_929_;
v___y_918_ = v_responseBody_927_;
v___y_919_ = v_timer_924_;
v___y_920_ = v_responseBody_927_;
goto v___jp_909_;
}
case 1:
{
lean_object* v_reader_935_; 
v_reader_935_ = lean_ctor_get(v_machine_923_, 0);
lean_inc_ref(v_reader_935_);
v___y_910_ = v_pendingHead_928_;
v___y_911_ = v_machine_923_;
v_reader_912_ = v_reader_935_;
v___y_913_ = v_inputWanted_925_;
v___y_914_ = v_dateSecond_930_;
v___y_915_ = v_handlerRunning_926_;
v___y_916_ = v_snd_931_;
v___y_917_ = v_requestEnded_929_;
v___y_918_ = v_responseBody_927_;
v___y_919_ = v_timer_924_;
v___y_920_ = v_responseBody_927_;
goto v___jp_909_;
}
default: 
{
lean_object* v_reader_936_; lean_object* v_state_937_; 
v_reader_936_ = lean_ctor_get(v_machine_923_, 0);
v_state_937_ = lean_ctor_get(v_reader_936_, 0);
if (lean_obj_tag(v_state_937_) == 3)
{
lean_object* v_body_938_; 
v_body_938_ = lean_ctor_get(v_state_937_, 0);
if (lean_obj_tag(v_body_938_) == 0)
{
lean_object* v_remaining_939_; lean_object* v___x_940_; uint8_t v___x_941_; 
v_remaining_939_ = lean_ctor_get(v_body_938_, 0);
v___x_940_ = lean_unsigned_to_nat(0u);
v___x_941_ = lean_nat_dec_eq(v_remaining_939_, v___x_940_);
if (v___x_941_ == 0)
{
v___y_887_ = v_machine_923_;
v___y_888_ = v_pendingHead_928_;
v___y_889_ = v_inputWanted_925_;
v___y_890_ = v_dateSecond_930_;
v___y_891_ = v_handlerRunning_926_;
v___y_892_ = v_snd_931_;
v___y_893_ = v_responseBody_927_;
v___y_894_ = v_requestEnded_929_;
v___y_895_ = v_timer_924_;
goto v___jp_886_;
}
else
{
v___y_876_ = v_machine_923_;
v___y_877_ = v_pendingHead_928_;
v___y_878_ = v_inputWanted_925_;
v___y_879_ = v_dateSecond_930_;
v___y_880_ = v_handlerRunning_926_;
v___y_881_ = v_snd_931_;
v___y_882_ = v_responseBody_927_;
v___y_883_ = v_requestEnded_929_;
v___y_884_ = v_timer_924_;
goto v___jp_875_;
}
}
else
{
v___y_887_ = v_machine_923_;
v___y_888_ = v_pendingHead_928_;
v___y_889_ = v_inputWanted_925_;
v___y_890_ = v_dateSecond_930_;
v___y_891_ = v_handlerRunning_926_;
v___y_892_ = v_snd_931_;
v___y_893_ = v_responseBody_927_;
v___y_894_ = v_requestEnded_929_;
v___y_895_ = v_timer_924_;
goto v___jp_886_;
}
}
else
{
lean_inc(v_state_937_);
v___y_898_ = v_pendingHead_928_;
v___y_899_ = v_machine_923_;
v_state_900_ = v_state_937_;
v___y_901_ = v_inputWanted_925_;
v___y_902_ = v_dateSecond_930_;
v___y_903_ = v_handlerRunning_926_;
v___y_904_ = v_snd_931_;
v___y_905_ = v_requestEnded_929_;
v___y_906_ = v_responseBody_927_;
v___y_907_ = v_timer_924_;
v___y_908_ = v_responseBody_927_;
goto v___jp_897_;
}
}
}
}
}
}
else
{
v___y_887_ = v_machine_923_;
v___y_888_ = v_pendingHead_928_;
v___y_889_ = v_inputWanted_925_;
v___y_890_ = v_dateSecond_930_;
v___y_891_ = v_handlerRunning_926_;
v___y_892_ = v_snd_931_;
v___y_893_ = v_responseBody_927_;
v___y_894_ = v_requestEnded_929_;
v___y_895_ = v_timer_924_;
goto v___jp_886_;
}
}
else
{
v___y_887_ = v_machine_923_;
v___y_888_ = v_pendingHead_928_;
v___y_889_ = v_inputWanted_925_;
v___y_890_ = v_dateSecond_930_;
v___y_891_ = v_handlerRunning_926_;
v___y_892_ = v_snd_931_;
v___y_893_ = v_responseBody_927_;
v___y_894_ = v_requestEnded_929_;
v___y_895_ = v_timer_924_;
goto v___jp_886_;
}
}
else
{
v___y_887_ = v_machine_923_;
v___y_888_ = v_pendingHead_928_;
v___y_889_ = v_inputWanted_925_;
v___y_890_ = v_dateSecond_930_;
v___y_891_ = v_handlerRunning_926_;
v___y_892_ = v_snd_931_;
v___y_893_ = v_responseBody_927_;
v___y_894_ = v_requestEnded_929_;
v___y_895_ = v_timer_924_;
goto v___jp_886_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents(lean_object* v_cfg_981_, lean_object* v_now_982_, lean_object* v_s_983_, lean_object* v_cmds_984_, lean_object* v_x_985_){
_start:
{
if (lean_obj_tag(v_x_985_) == 0)
{
lean_object* v___x_986_; 
v___x_986_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass(v_s_983_, v_cmds_984_);
return v___x_986_;
}
else
{
lean_object* v_head_987_; 
v_head_987_ = lean_ctor_get(v_x_985_, 0);
lean_inc(v_head_987_);
switch(lean_obj_tag(v_head_987_))
{
case 0:
{
lean_object* v_tail_988_; lean_object* v_head_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_1028_; 
v_tail_988_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_988_);
lean_dec_ref_known(v_x_985_, 2);
v_head_989_ = lean_ctor_get(v_head_987_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v_head_987_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_991_ = v_head_987_;
v_isShared_992_ = v_isSharedCheck_1028_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_head_989_);
lean_dec(v_head_987_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_1028_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v_machine_993_; lean_object* v_stage_994_; lean_object* v_inputWanted_995_; uint8_t v_handlerRunning_996_; uint8_t v_responseBody_997_; lean_object* v_dateSecond_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1025_; 
v_machine_993_ = lean_ctor_get(v_s_983_, 0);
v_stage_994_ = lean_ctor_get(v_s_983_, 1);
v_inputWanted_995_ = lean_ctor_get(v_s_983_, 3);
v_handlerRunning_996_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6);
v_responseBody_997_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 1);
v_dateSecond_998_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1025_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1025_ == 0)
{
lean_object* v_unused_1026_; lean_object* v_unused_1027_; 
v_unused_1026_ = lean_ctor_get(v_s_983_, 4);
lean_dec(v_unused_1026_);
v_unused_1027_ = lean_ctor_get(v_s_983_, 2);
lean_dec(v_unused_1027_);
v___x_1000_ = v_s_983_;
v_isShared_1001_ = v_isSharedCheck_1025_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_dateSecond_998_);
lean_inc(v_inputWanted_995_);
lean_inc(v_stage_994_);
lean_inc(v_machine_993_);
lean_dec(v_s_983_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1025_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v_lingeringTimeout_1002_; lean_object* v___x_1004_; 
v_lingeringTimeout_1002_ = lean_ctor_get(v_cfg_981_, 4);
lean_inc(v_lingeringTimeout_1002_);
if (v_isShared_992_ == 0)
{
lean_ctor_set_tag(v___x_991_, 2);
lean_ctor_set(v___x_991_, 0, v_lingeringTimeout_1002_);
v___x_1004_ = v___x_991_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v_lingeringTimeout_1002_);
v___x_1004_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1005_; uint8_t v___x_1006_; lean_object* v_s_1008_; 
lean_inc(v_head_989_);
v___x_1005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1005_, 0, v_head_989_);
v___x_1006_ = 0;
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 4, v___x_1005_);
lean_ctor_set(v___x_1000_, 2, v___x_1004_);
v_s_1008_ = v___x_1000_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v_machine_993_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v_stage_994_);
lean_ctor_set(v_reuseFailAlloc_1023_, 2, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1023_, 3, v_inputWanted_995_);
lean_ctor_set(v_reuseFailAlloc_1023_, 4, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1023_, 5, v_dateSecond_998_);
lean_ctor_set_uint8(v_reuseFailAlloc_1023_, sizeof(void*)*6, v_handlerRunning_996_);
lean_ctor_set_uint8(v_reuseFailAlloc_1023_, sizeof(void*)*6 + 1, v_responseBody_997_);
v_s_1008_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
uint8_t v___x_1009_; uint8_t v___x_1010_; lean_object* v___x_1011_; 
lean_ctor_set_uint8(v_s_1008_, sizeof(void*)*6 + 2, v___x_1006_);
v___x_1009_ = 0;
v___x_1010_ = 1;
v___x_1011_ = l_Std_Http_Protocol_H1_Message_Head_getSize(v___x_1009_, v_head_989_, v___x_1010_);
lean_dec(v_head_989_);
if (lean_obj_tag(v___x_1011_) == 0)
{
v_s_983_ = v_s_1008_;
v_x_985_ = v_tail_988_;
goto _start;
}
else
{
lean_object* v_val_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1022_; 
v_val_1013_ = lean_ctor_get(v___x_1011_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___x_1011_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1015_ = v___x_1011_;
v_isShared_1016_ = v_isSharedCheck_1022_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_val_1013_);
lean_dec(v___x_1011_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1022_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v___x_1018_; 
if (v_isShared_1016_ == 0)
{
lean_ctor_set_tag(v___x_1015_, 5);
v___x_1018_ = v___x_1015_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_val_1013_);
v___x_1018_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
lean_object* v___x_1019_; 
v___x_1019_ = lean_array_push(v_cmds_984_, v___x_1018_);
v_s_983_ = v_s_1008_;
v_cmds_984_ = v___x_1019_;
v_x_985_ = v_tail_988_;
goto _start;
}
}
}
}
}
}
}
}
case 1:
{
lean_object* v_tail_1029_; lean_object* v_size_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1054_; 
v_tail_1029_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_1029_);
lean_dec_ref_known(v_x_985_, 2);
v_size_1030_ = lean_ctor_get(v_head_987_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_head_987_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1032_ = v_head_987_;
v_isShared_1033_ = v_isSharedCheck_1054_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_size_1030_);
lean_dec(v_head_987_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1054_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v_machine_1034_; lean_object* v_stage_1035_; lean_object* v_timer_1036_; uint8_t v_handlerRunning_1037_; uint8_t v_responseBody_1038_; lean_object* v_pendingHead_1039_; uint8_t v_requestEnded_1040_; lean_object* v_dateSecond_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1052_; 
v_machine_1034_ = lean_ctor_get(v_s_983_, 0);
v_stage_1035_ = lean_ctor_get(v_s_983_, 1);
v_timer_1036_ = lean_ctor_get(v_s_983_, 2);
v_handlerRunning_1037_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6);
v_responseBody_1038_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 1);
v_pendingHead_1039_ = lean_ctor_get(v_s_983_, 4);
v_requestEnded_1040_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 2);
v_dateSecond_1041_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1052_ == 0)
{
lean_object* v_unused_1053_; 
v_unused_1053_ = lean_ctor_get(v_s_983_, 3);
lean_dec(v_unused_1053_);
v___x_1043_ = v_s_983_;
v_isShared_1044_ = v_isSharedCheck_1052_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_dateSecond_1041_);
lean_inc(v_pendingHead_1039_);
lean_inc(v_timer_1036_);
lean_inc(v_stage_1035_);
lean_inc(v_machine_1034_);
lean_dec(v_s_983_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1052_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1033_ == 0)
{
v___x_1046_ = v___x_1032_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_size_1030_);
v___x_1046_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
lean_object* v___x_1048_; 
if (v_isShared_1044_ == 0)
{
lean_ctor_set(v___x_1043_, 3, v___x_1046_);
v___x_1048_ = v___x_1043_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_machine_1034_);
lean_ctor_set(v_reuseFailAlloc_1050_, 1, v_stage_1035_);
lean_ctor_set(v_reuseFailAlloc_1050_, 2, v_timer_1036_);
lean_ctor_set(v_reuseFailAlloc_1050_, 3, v___x_1046_);
lean_ctor_set(v_reuseFailAlloc_1050_, 4, v_pendingHead_1039_);
lean_ctor_set(v_reuseFailAlloc_1050_, 5, v_dateSecond_1041_);
lean_ctor_set_uint8(v_reuseFailAlloc_1050_, sizeof(void*)*6, v_handlerRunning_1037_);
lean_ctor_set_uint8(v_reuseFailAlloc_1050_, sizeof(void*)*6 + 1, v_responseBody_1038_);
lean_ctor_set_uint8(v_reuseFailAlloc_1050_, sizeof(void*)*6 + 2, v_requestEnded_1040_);
v___x_1048_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
v_s_983_ = v___x_1048_;
v_x_985_ = v_tail_1029_;
goto _start;
}
}
}
}
}
case 2:
{
lean_object* v_err_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1107_; 
lean_dec_ref_known(v_x_985_, 2);
v_err_1055_ = lean_ctor_get(v_head_987_, 0);
v_isSharedCheck_1107_ = !lean_is_exclusive(v_head_987_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1057_ = v_head_987_;
v_isShared_1058_ = v_isSharedCheck_1107_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_err_1055_);
lean_dec(v_head_987_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1107_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___y_1060_; 
switch(lean_obj_tag(v_err_1055_))
{
case 0:
{
lean_object* v___x_1091_; 
v___x_1091_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__1));
v___y_1060_ = v___x_1091_;
goto v___jp_1059_;
}
case 1:
{
lean_object* v___x_1092_; 
v___x_1092_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__2));
v___y_1060_ = v___x_1092_;
goto v___jp_1059_;
}
case 2:
{
lean_object* v___x_1093_; 
v___x_1093_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__3));
v___y_1060_ = v___x_1093_;
goto v___jp_1059_;
}
case 3:
{
lean_object* v___x_1094_; 
v___x_1094_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__4));
v___y_1060_ = v___x_1094_;
goto v___jp_1059_;
}
case 4:
{
lean_object* v___x_1095_; 
v___x_1095_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__5));
v___y_1060_ = v___x_1095_;
goto v___jp_1059_;
}
case 5:
{
lean_object* v___x_1096_; 
v___x_1096_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__6));
v___y_1060_ = v___x_1096_;
goto v___jp_1059_;
}
case 6:
{
lean_object* v___x_1097_; 
v___x_1097_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__7));
v___y_1060_ = v___x_1097_;
goto v___jp_1059_;
}
case 7:
{
lean_object* v___x_1098_; 
v___x_1098_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__8));
v___y_1060_ = v___x_1098_;
goto v___jp_1059_;
}
case 8:
{
lean_object* v___x_1099_; 
v___x_1099_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__9));
v___y_1060_ = v___x_1099_;
goto v___jp_1059_;
}
case 9:
{
lean_object* v___x_1100_; 
v___x_1100_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__10));
v___y_1060_ = v___x_1100_;
goto v___jp_1059_;
}
case 10:
{
lean_object* v___x_1101_; 
v___x_1101_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__11));
v___y_1060_ = v___x_1101_;
goto v___jp_1059_;
}
case 11:
{
lean_object* v___x_1102_; 
v___x_1102_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__12));
v___y_1060_ = v___x_1102_;
goto v___jp_1059_;
}
case 12:
{
lean_object* v___x_1103_; 
v___x_1103_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__13));
v___y_1060_ = v___x_1103_;
goto v___jp_1059_;
}
default: 
{
lean_object* v_message_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v_message_1104_ = lean_ctor_get(v_err_1055_, 0);
lean_inc_ref(v_message_1104_);
lean_dec_ref_known(v_err_1055_, 1);
v___x_1105_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__14));
v___x_1106_ = lean_string_append(v___x_1105_, v_message_1104_);
lean_dec_ref(v_message_1104_);
v___y_1060_ = v___x_1106_;
goto v___jp_1059_;
}
}
v___jp_1059_:
{
lean_object* v_machine_1061_; lean_object* v_stage_1062_; lean_object* v_timer_1063_; uint8_t v_handlerRunning_1064_; uint8_t v_responseBody_1065_; uint8_t v_requestEnded_1066_; lean_object* v_dateSecond_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1088_; 
v_machine_1061_ = lean_ctor_get(v_s_983_, 0);
v_stage_1062_ = lean_ctor_get(v_s_983_, 1);
v_timer_1063_ = lean_ctor_get(v_s_983_, 2);
v_handlerRunning_1064_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6);
v_responseBody_1065_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 1);
v_requestEnded_1066_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 2);
v_dateSecond_1067_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1088_ == 0)
{
lean_object* v_unused_1089_; lean_object* v_unused_1090_; 
v_unused_1089_ = lean_ctor_get(v_s_983_, 4);
lean_dec(v_unused_1089_);
v_unused_1090_ = lean_ctor_get(v_s_983_, 3);
lean_dec(v_unused_1090_);
v___x_1069_ = v_s_983_;
v_isShared_1070_ = v_isSharedCheck_1088_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_dateSecond_1067_);
lean_inc(v_timer_1063_);
lean_inc(v_stage_1062_);
lean_inc(v_machine_1061_);
lean_dec(v_s_983_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1088_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1072_; 
lean_inc_ref(v___y_1060_);
if (v_isShared_1058_ == 0)
{
lean_ctor_set_tag(v___x_1057_, 18);
lean_ctor_set(v___x_1057_, 0, v___y_1060_);
v___x_1072_ = v___x_1057_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v___y_1060_);
v___x_1072_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v_cmds_1081_; lean_object* v___x_1082_; lean_object* v___x_1084_; 
v___x_1073_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
v___x_1074_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__0));
v___x_1075_ = lean_string_append(v___x_1074_, v___y_1060_);
lean_dec_ref(v___y_1060_);
v___x_1076_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1075_);
v___x_1077_ = lean_unsigned_to_nat(2u);
v___x_1078_ = lean_mk_empty_array_with_capacity(v___x_1077_);
v___x_1079_ = lean_array_push(v___x_1078_, v___x_1073_);
v___x_1080_ = lean_array_push(v___x_1079_, v___x_1076_);
v_cmds_1081_ = l_Array_append___redArg(v_cmds_984_, v___x_1080_);
lean_dec_ref(v___x_1080_);
v___x_1082_ = lean_box(0);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 4, v___x_1082_);
lean_ctor_set(v___x_1069_, 3, v___x_1082_);
v___x_1084_ = v___x_1069_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_machine_1061_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_stage_1062_);
lean_ctor_set(v_reuseFailAlloc_1086_, 2, v_timer_1063_);
lean_ctor_set(v_reuseFailAlloc_1086_, 3, v___x_1082_);
lean_ctor_set(v_reuseFailAlloc_1086_, 4, v___x_1082_);
lean_ctor_set(v_reuseFailAlloc_1086_, 5, v_dateSecond_1067_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*6, v_handlerRunning_1064_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*6 + 1, v_responseBody_1065_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*6 + 2, v_requestEnded_1066_);
v___x_1084_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
lean_object* v___x_1085_; 
v___x_1085_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass(v___x_1084_, v_cmds_1081_);
return v___x_1085_;
}
}
}
}
}
}
case 4:
{
lean_object* v_tail_1108_; lean_object* v_machine_1109_; lean_object* v_stage_1110_; lean_object* v_timer_1111_; lean_object* v_inputWanted_1112_; uint8_t v_handlerRunning_1113_; uint8_t v_responseBody_1114_; lean_object* v_pendingHead_1115_; lean_object* v_dateSecond_1116_; lean_object* v___x_1118_; uint8_t v_isShared_1119_; uint8_t v_isSharedCheck_1127_; 
v_tail_1108_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_1108_);
lean_dec_ref_known(v_x_985_, 2);
v_machine_1109_ = lean_ctor_get(v_s_983_, 0);
v_stage_1110_ = lean_ctor_get(v_s_983_, 1);
v_timer_1111_ = lean_ctor_get(v_s_983_, 2);
v_inputWanted_1112_ = lean_ctor_get(v_s_983_, 3);
v_handlerRunning_1113_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6);
v_responseBody_1114_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 1);
v_pendingHead_1115_ = lean_ctor_get(v_s_983_, 4);
v_dateSecond_1116_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1118_ = v_s_983_;
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
else
{
lean_inc(v_dateSecond_1116_);
lean_inc(v_pendingHead_1115_);
lean_inc(v_inputWanted_1112_);
lean_inc(v_timer_1111_);
lean_inc(v_stage_1110_);
lean_inc(v_machine_1109_);
lean_dec(v_s_983_);
v___x_1118_ = lean_box(0);
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
v_resetjp_1117_:
{
lean_object* v___x_1120_; lean_object* v_cmds_1121_; uint8_t v___x_1122_; lean_object* v___x_1124_; 
v___x_1120_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__16));
v_cmds_1121_ = lean_array_push(v_cmds_984_, v___x_1120_);
v___x_1122_ = 1;
if (v_isShared_1119_ == 0)
{
v___x_1124_ = v___x_1118_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_machine_1109_);
lean_ctor_set(v_reuseFailAlloc_1126_, 1, v_stage_1110_);
lean_ctor_set(v_reuseFailAlloc_1126_, 2, v_timer_1111_);
lean_ctor_set(v_reuseFailAlloc_1126_, 3, v_inputWanted_1112_);
lean_ctor_set(v_reuseFailAlloc_1126_, 4, v_pendingHead_1115_);
lean_ctor_set(v_reuseFailAlloc_1126_, 5, v_dateSecond_1116_);
lean_ctor_set_uint8(v_reuseFailAlloc_1126_, sizeof(void*)*6, v_handlerRunning_1113_);
lean_ctor_set_uint8(v_reuseFailAlloc_1126_, sizeof(void*)*6 + 1, v_responseBody_1114_);
v___x_1124_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
lean_ctor_set_uint8(v___x_1124_, sizeof(void*)*6 + 2, v___x_1122_);
v_s_983_ = v___x_1124_;
v_cmds_984_ = v_cmds_1121_;
v_x_985_ = v_tail_1108_;
goto _start;
}
}
}
case 6:
{
lean_object* v_machine_1128_; lean_object* v_reader_1129_; lean_object* v_input_1130_; lean_object* v_tail_1131_; lean_object* v_stage_1132_; lean_object* v_inputWanted_1133_; lean_object* v_pendingHead_1134_; uint8_t v_requestEnded_1135_; lean_object* v_dateSecond_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1157_; 
v_machine_1128_ = lean_ctor_get(v_s_983_, 0);
lean_inc_ref(v_machine_1128_);
v_reader_1129_ = lean_ctor_get(v_machine_1128_, 0);
v_input_1130_ = lean_ctor_get(v_reader_1129_, 1);
v_tail_1131_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_1131_);
lean_dec_ref_known(v_x_985_, 2);
v_stage_1132_ = lean_ctor_get(v_s_983_, 1);
v_inputWanted_1133_ = lean_ctor_get(v_s_983_, 3);
v_pendingHead_1134_ = lean_ctor_get(v_s_983_, 4);
v_requestEnded_1135_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 2);
v_dateSecond_1136_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1157_ == 0)
{
lean_object* v_unused_1158_; lean_object* v_unused_1159_; 
v_unused_1158_ = lean_ctor_get(v_s_983_, 2);
lean_dec(v_unused_1158_);
v_unused_1159_ = lean_ctor_get(v_s_983_, 0);
lean_dec(v_unused_1159_);
v___x_1138_ = v_s_983_;
v_isShared_1139_ = v_isSharedCheck_1157_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_dateSecond_1136_);
lean_inc(v_pendingHead_1134_);
lean_inc(v_inputWanted_1133_);
lean_inc(v_stage_1132_);
lean_dec(v_s_983_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1157_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v_array_1140_; lean_object* v_idx_1141_; lean_object* v___y_1143_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; uint8_t v___x_1154_; 
v_array_1140_ = lean_ctor_get(v_input_1130_, 0);
v_idx_1141_ = lean_ctor_get(v_input_1130_, 1);
v___x_1151_ = lean_unsigned_to_nat(0u);
v___x_1152_ = lean_byte_array_size(v_array_1140_);
v___x_1153_ = lean_nat_sub(v___x_1152_, v_idx_1141_);
v___x_1154_ = lean_nat_dec_lt(v___x_1151_, v___x_1153_);
lean_dec(v___x_1153_);
if (v___x_1154_ == 0)
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_box(0);
v___y_1143_ = v___x_1155_;
goto v___jp_1142_;
}
else
{
lean_object* v___x_1156_; 
v___x_1156_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline(v_cfg_981_, v_now_982_);
v___y_1143_ = v___x_1156_;
goto v___jp_1142_;
}
v___jp_1142_:
{
lean_object* v___x_1144_; lean_object* v_cmds_1145_; uint8_t v___x_1146_; lean_object* v___x_1148_; 
v___x_1144_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___closed__17));
v_cmds_1145_ = l_Array_append___redArg(v_cmds_984_, v___x_1144_);
v___x_1146_ = 0;
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 2, v___y_1143_);
v___x_1148_ = v___x_1138_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v_machine_1128_);
lean_ctor_set(v_reuseFailAlloc_1150_, 1, v_stage_1132_);
lean_ctor_set(v_reuseFailAlloc_1150_, 2, v___y_1143_);
lean_ctor_set(v_reuseFailAlloc_1150_, 3, v_inputWanted_1133_);
lean_ctor_set(v_reuseFailAlloc_1150_, 4, v_pendingHead_1134_);
lean_ctor_set(v_reuseFailAlloc_1150_, 5, v_dateSecond_1136_);
lean_ctor_set_uint8(v_reuseFailAlloc_1150_, sizeof(void*)*6 + 2, v_requestEnded_1135_);
v___x_1148_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*6, v___x_1146_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*6 + 1, v___x_1146_);
v_s_983_ = v___x_1148_;
v_cmds_984_ = v_cmds_1145_;
v_x_985_ = v_tail_1131_;
goto _start;
}
}
}
}
case 7:
{
lean_object* v_pendingHead_1160_; 
v_pendingHead_1160_ = lean_ctor_get(v_s_983_, 4);
lean_inc(v_pendingHead_1160_);
if (lean_obj_tag(v_pendingHead_1160_) == 0)
{
lean_object* v_tail_1161_; 
v_tail_1161_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_1161_);
lean_dec_ref_known(v_x_985_, 2);
v_x_985_ = v_tail_1161_;
goto _start;
}
else
{
lean_object* v_tail_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1197_; 
v_tail_1163_ = lean_ctor_get(v_x_985_, 1);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_x_985_);
if (v_isSharedCheck_1197_ == 0)
{
lean_object* v_unused_1198_; 
v_unused_1198_ = lean_ctor_get(v_x_985_, 0);
lean_dec(v_unused_1198_);
v___x_1165_ = v_x_985_;
v_isShared_1166_ = v_isSharedCheck_1197_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_tail_1163_);
lean_dec(v_x_985_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1197_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v_machine_1167_; lean_object* v_timer_1168_; lean_object* v_inputWanted_1169_; uint8_t v_handlerRunning_1170_; uint8_t v_responseBody_1171_; uint8_t v_requestEnded_1172_; lean_object* v_dateSecond_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1194_; 
v_machine_1167_ = lean_ctor_get(v_s_983_, 0);
v_timer_1168_ = lean_ctor_get(v_s_983_, 2);
v_inputWanted_1169_ = lean_ctor_get(v_s_983_, 3);
v_handlerRunning_1170_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6);
v_responseBody_1171_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 1);
v_requestEnded_1172_ = lean_ctor_get_uint8(v_s_983_, sizeof(void*)*6 + 2);
v_dateSecond_1173_ = lean_ctor_get(v_s_983_, 5);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_s_983_);
if (v_isSharedCheck_1194_ == 0)
{
lean_object* v_unused_1195_; lean_object* v_unused_1196_; 
v_unused_1195_ = lean_ctor_get(v_s_983_, 4);
lean_dec(v_unused_1195_);
v_unused_1196_ = lean_ctor_get(v_s_983_, 1);
lean_dec(v_unused_1196_);
v___x_1175_ = v_s_983_;
v_isShared_1176_ = v_isSharedCheck_1194_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_dateSecond_1173_);
lean_inc(v_inputWanted_1169_);
lean_inc(v_timer_1168_);
lean_inc(v_machine_1167_);
lean_dec(v_s_983_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1194_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v_val_1177_; lean_object* v___x_1178_; lean_object* v___x_1180_; 
v_val_1177_ = lean_ctor_get(v_pendingHead_1160_, 0);
lean_inc(v_val_1177_);
v___x_1178_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1178_, 0, v_tail_1163_);
lean_inc_ref(v_pendingHead_1160_);
if (v_isShared_1176_ == 0)
{
lean_ctor_set(v___x_1175_, 1, v___x_1178_);
v___x_1180_ = v___x_1175_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v_machine_1167_);
lean_ctor_set(v_reuseFailAlloc_1193_, 1, v___x_1178_);
lean_ctor_set(v_reuseFailAlloc_1193_, 2, v_timer_1168_);
lean_ctor_set(v_reuseFailAlloc_1193_, 3, v_inputWanted_1169_);
lean_ctor_set(v_reuseFailAlloc_1193_, 4, v_pendingHead_1160_);
lean_ctor_set(v_reuseFailAlloc_1193_, 5, v_dateSecond_1173_);
v___x_1180_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1191_; 
v_isSharedCheck_1191_ = !lean_is_exclusive(v_pendingHead_1160_);
if (v_isSharedCheck_1191_ == 0)
{
lean_object* v_unused_1192_; 
v_unused_1192_ = lean_ctor_get(v_pendingHead_1160_, 0);
lean_dec(v_unused_1192_);
v___x_1182_ = v_pendingHead_1160_;
v_isShared_1183_ = v_isSharedCheck_1191_;
goto v_resetjp_1181_;
}
else
{
lean_dec(v_pendingHead_1160_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1191_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v___x_1185_; 
lean_ctor_set_uint8(v___x_1180_, sizeof(void*)*6, v_handlerRunning_1170_);
lean_ctor_set_uint8(v___x_1180_, sizeof(void*)*6 + 1, v_responseBody_1171_);
lean_ctor_set_uint8(v___x_1180_, sizeof(void*)*6 + 2, v_requestEnded_1172_);
if (v_isShared_1183_ == 0)
{
lean_ctor_set_tag(v___x_1182_, 4);
v___x_1185_ = v___x_1182_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_val_1177_);
v___x_1185_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
lean_object* v___x_1186_; lean_object* v___x_1188_; 
v___x_1186_ = lean_array_push(v_cmds_984_, v___x_1185_);
if (v_isShared_1166_ == 0)
{
lean_ctor_set_tag(v___x_1165_, 0);
lean_ctor_set(v___x_1165_, 1, v___x_1186_);
lean_ctor_set(v___x_1165_, 0, v___x_1180_);
v___x_1188_ = v___x_1165_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1180_);
lean_ctor_set(v_reuseFailAlloc_1189_, 1, v___x_1186_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
}
}
}
}
}
default: 
{
lean_object* v_tail_1199_; 
lean_dec(v_head_987_);
v_tail_1199_ = lean_ctor_get(v_x_985_, 1);
lean_inc(v_tail_1199_);
lean_dec_ref_known(v_x_985_, 2);
v_x_985_ = v_tail_1199_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents___boxed(lean_object* v_cfg_1201_, lean_object* v_now_1202_, lean_object* v_s_1203_, lean_object* v_cmds_1204_, lean_object* v_x_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents(v_cfg_1201_, v_now_1202_, v_s_1203_, v_cmds_1204_, v_x_1205_);
lean_dec(v_now_1202_);
lean_dec_ref(v_cfg_1201_);
return v_res_1206_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0(lean_object* v_as_1207_, size_t v_i_1208_, size_t v_stop_1209_){
_start:
{
uint8_t v___x_1210_; 
v___x_1210_ = lean_usize_dec_eq(v_i_1208_, v_stop_1209_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1211_ = lean_array_uget_borrowed(v_as_1207_, v_i_1208_);
v___x_1212_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_needsWrittenOutput(v___x_1211_);
if (v___x_1212_ == 0)
{
size_t v___x_1213_; size_t v___x_1214_; 
v___x_1213_ = ((size_t)1ULL);
v___x_1214_ = lean_usize_add(v_i_1208_, v___x_1213_);
v_i_1208_ = v___x_1214_;
goto _start;
}
else
{
return v___x_1212_;
}
}
else
{
uint8_t v___x_1216_; 
v___x_1216_ = 0;
return v___x_1216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0___boxed(lean_object* v_as_1217_, lean_object* v_i_1218_, lean_object* v_stop_1219_){
_start:
{
size_t v_i_boxed_1220_; size_t v_stop_boxed_1221_; uint8_t v_res_1222_; lean_object* v_r_1223_; 
v_i_boxed_1220_ = lean_unbox_usize(v_i_1218_);
lean_dec(v_i_1218_);
v_stop_boxed_1221_ = lean_unbox_usize(v_stop_1219_);
lean_dec(v_stop_1219_);
v_res_1222_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0(v_as_1217_, v_i_boxed_1220_, v_stop_boxed_1221_);
lean_dec_ref(v_as_1217_);
v_r_1223_ = lean_box(v_res_1222_);
return v_r_1223_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass(lean_object* v_s_1226_){
_start:
{
lean_object* v_machine_1227_; lean_object* v_reader_1228_; lean_object* v_timer_1229_; lean_object* v_inputWanted_1230_; uint8_t v_handlerRunning_1231_; uint8_t v_responseBody_1232_; lean_object* v_pendingHead_1233_; uint8_t v_requestEnded_1234_; lean_object* v_dateSecond_1235_; lean_object* v_writer_1236_; lean_object* v_state_1237_; lean_object* v___y_1239_; lean_object* v___y_1240_; lean_object* v___y_1241_; uint8_t v___x_1246_; 
v_machine_1227_ = lean_ctor_get(v_s_1226_, 0);
v_reader_1228_ = lean_ctor_get(v_machine_1227_, 0);
v_timer_1229_ = lean_ctor_get(v_s_1226_, 2);
v_inputWanted_1230_ = lean_ctor_get(v_s_1226_, 3);
v_handlerRunning_1231_ = lean_ctor_get_uint8(v_s_1226_, sizeof(void*)*6);
v_responseBody_1232_ = lean_ctor_get_uint8(v_s_1226_, sizeof(void*)*6 + 1);
v_pendingHead_1233_ = lean_ctor_get(v_s_1226_, 4);
v_requestEnded_1234_ = lean_ctor_get_uint8(v_s_1226_, sizeof(void*)*6 + 2);
v_dateSecond_1235_ = lean_ctor_get(v_s_1226_, 5);
v_writer_1236_ = lean_ctor_get(v_machine_1227_, 1);
v_state_1237_ = lean_ctor_get(v_reader_1228_, 0);
v___x_1246_ = 0;
if (lean_obj_tag(v_state_1237_) == 6)
{
lean_object* v_state_1270_; 
v_state_1270_ = lean_ctor_get(v_writer_1236_, 0);
if (lean_obj_tag(v_state_1270_) == 5)
{
lean_object* v_outputData_1271_; lean_object* v_size_1272_; lean_object* v___x_1273_; uint8_t v___x_1274_; 
v_outputData_1271_ = lean_ctor_get(v_writer_1236_, 4);
v_size_1272_ = lean_ctor_get(v_outputData_1271_, 1);
v___x_1273_ = lean_unsigned_to_nat(0u);
v___x_1274_ = lean_nat_dec_eq(v_size_1272_, v___x_1273_);
if (v___x_1274_ == 0)
{
lean_inc(v_dateSecond_1235_);
lean_inc(v_pendingHead_1233_);
lean_inc(v_inputWanted_1230_);
lean_inc(v_timer_1229_);
lean_inc_ref(v_machine_1227_);
lean_dec_ref(v_s_1226_);
goto v___jp_1247_;
}
else
{
lean_object* v___x_1275_; lean_object* v___x_1276_; 
v___x_1275_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1276_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(v_s_1226_, v___x_1275_);
return v___x_1276_;
}
}
else
{
lean_inc(v_dateSecond_1235_);
lean_inc(v_pendingHead_1233_);
lean_inc(v_inputWanted_1230_);
lean_inc(v_timer_1229_);
lean_inc_ref(v_machine_1227_);
lean_dec_ref(v_s_1226_);
goto v___jp_1247_;
}
}
else
{
lean_inc(v_dateSecond_1235_);
lean_inc(v_pendingHead_1233_);
lean_inc(v_inputWanted_1230_);
lean_inc(v_timer_1229_);
lean_inc_ref(v_machine_1227_);
lean_dec_ref(v_s_1226_);
goto v___jp_1247_;
}
v___jp_1238_:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1242_ = lean_array_to_list(v___y_1239_);
v___x_1243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1242_);
v___x_1244_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1244_, 0, v___y_1240_);
lean_ctor_set(v___x_1244_, 1, v___x_1243_);
lean_ctor_set(v___x_1244_, 2, v_timer_1229_);
lean_ctor_set(v___x_1244_, 3, v_inputWanted_1230_);
lean_ctor_set(v___x_1244_, 4, v_pendingHead_1233_);
lean_ctor_set(v___x_1244_, 5, v_dateSecond_1235_);
lean_ctor_set_uint8(v___x_1244_, sizeof(void*)*6, v_handlerRunning_1231_);
lean_ctor_set_uint8(v___x_1244_, sizeof(void*)*6 + 1, v_responseBody_1232_);
lean_ctor_set_uint8(v___x_1244_, sizeof(void*)*6 + 2, v_requestEnded_1234_);
v___x_1245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
lean_ctor_set(v___x_1245_, 1, v___y_1241_);
return v___x_1245_;
}
v___jp_1247_:
{
lean_object* v___x_1248_; lean_object* v_snd_1249_; lean_object* v_fst_1250_; lean_object* v_events_1251_; lean_object* v_output_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v_cmds_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; uint8_t v___x_1259_; 
v___x_1248_ = l_Std_Http_Protocol_H1_Machine_step(v___x_1246_, v_machine_1227_);
v_snd_1249_ = lean_ctor_get(v___x_1248_, 1);
lean_inc(v_snd_1249_);
v_fst_1250_ = lean_ctor_get(v___x_1248_, 0);
lean_inc(v_fst_1250_);
lean_dec_ref(v___x_1248_);
v_events_1251_ = lean_ctor_get(v_snd_1249_, 0);
lean_inc_ref(v_events_1251_);
v_output_1252_ = lean_ctor_get(v_snd_1249_, 1);
lean_inc_ref(v_output_1252_);
lean_dec(v_snd_1249_);
v___x_1253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1253_, 0, v_output_1252_);
v___x_1254_ = lean_unsigned_to_nat(1u);
v___x_1255_ = lean_mk_empty_array_with_capacity(v___x_1254_);
v_cmds_1256_ = lean_array_push(v___x_1255_, v___x_1253_);
v___x_1257_ = lean_unsigned_to_nat(0u);
v___x_1258_ = lean_array_get_size(v_events_1251_);
v___x_1259_ = lean_nat_dec_lt(v___x_1257_, v___x_1258_);
if (v___x_1259_ == 0)
{
if (v___x_1259_ == 0)
{
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v_cmds_1256_;
goto v___jp_1238_;
}
else
{
if (v___x_1259_ == 0)
{
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v_cmds_1256_;
goto v___jp_1238_;
}
else
{
size_t v___x_1260_; size_t v___x_1261_; uint8_t v___x_1262_; 
v___x_1260_ = ((size_t)0ULL);
v___x_1261_ = lean_usize_of_nat(v___x_1258_);
v___x_1262_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0(v_events_1251_, v___x_1260_, v___x_1261_);
if (v___x_1262_ == 0)
{
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v_cmds_1256_;
goto v___jp_1238_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = lean_box(1);
v___x_1264_ = lean_array_push(v_cmds_1256_, v___x_1263_);
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v___x_1264_;
goto v___jp_1238_;
}
}
}
}
else
{
size_t v___x_1265_; size_t v___x_1266_; uint8_t v___x_1267_; 
v___x_1265_ = ((size_t)0ULL);
v___x_1266_ = lean_usize_of_nat(v___x_1258_);
v___x_1267_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass_spec__0(v_events_1251_, v___x_1265_, v___x_1266_);
if (v___x_1267_ == 0)
{
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v_cmds_1256_;
goto v___jp_1238_;
}
else
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = lean_box(1);
v___x_1269_ = lean_array_push(v_cmds_1256_, v___x_1268_);
v___y_1239_ = v_events_1251_;
v___y_1240_ = v_fst_1250_;
v___y_1241_ = v___x_1269_;
goto v___jp_1238_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut(lean_object* v_s_1279_){
_start:
{
lean_object* v_timer_1280_; lean_object* v___y_1282_; 
v_timer_1280_ = lean_ctor_get(v_s_1279_, 2);
if (lean_obj_tag(v_timer_1280_) == 1)
{
lean_object* v___x_1290_; 
v___x_1290_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__0));
v___y_1282_ = v___x_1290_;
goto v___jp_1281_;
}
else
{
lean_object* v___x_1291_; 
v___x_1291_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut___closed__1));
v___y_1282_ = v___x_1291_;
goto v___jp_1281_;
}
v___jp_1281_:
{
lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1283_ = lean_box(31);
lean_inc_ref(v___y_1282_);
v___x_1284_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1284_, 0, v___y_1282_);
v___x_1285_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1284_);
v___x_1286_ = lean_unsigned_to_nat(1u);
v___x_1287_ = lean_mk_empty_array_with_capacity(v___x_1286_);
v___x_1288_ = lean_array_push(v___x_1287_, v___x_1285_);
v___x_1289_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(v_s_1279_, v___x_1283_, v___x_1288_);
return v___x_1289_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0(lean_object* v_as_1292_, size_t v_i_1293_, size_t v_stop_1294_, lean_object* v_b_1295_){
_start:
{
uint8_t v___x_1296_; 
v___x_1296_ = lean_usize_dec_eq(v_i_1293_, v_stop_1294_);
if (v___x_1296_ == 0)
{
lean_object* v___x_1297_; lean_object* v_data_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; size_t v___x_1301_; size_t v___x_1302_; 
v___x_1297_ = lean_array_uget_borrowed(v_as_1292_, v_i_1293_);
v_data_1298_ = lean_ctor_get(v___x_1297_, 0);
v___x_1299_ = lean_byte_array_size(v_data_1298_);
v___x_1300_ = lean_nat_add(v_b_1295_, v___x_1299_);
lean_dec(v_b_1295_);
v___x_1301_ = ((size_t)1ULL);
v___x_1302_ = lean_usize_add(v_i_1293_, v___x_1301_);
v_i_1293_ = v___x_1302_;
v_b_1295_ = v___x_1300_;
goto _start;
}
else
{
return v_b_1295_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0___boxed(lean_object* v_as_1304_, lean_object* v_i_1305_, lean_object* v_stop_1306_, lean_object* v_b_1307_){
_start:
{
size_t v_i_boxed_1308_; size_t v_stop_boxed_1309_; lean_object* v_res_1310_; 
v_i_boxed_1308_ = lean_unbox_usize(v_i_1305_);
lean_dec(v_i_1305_);
v_stop_boxed_1309_ = lean_unbox_usize(v_stop_1306_);
lean_dec(v_stop_1306_);
v_res_1310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0(v_as_1304_, v_i_boxed_1308_, v_stop_boxed_1309_, v_b_1307_);
lean_dec_ref(v_as_1304_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond(lean_object* v_s_1315_, lean_object* v_head_1316_, lean_object* v_size_1317_, lean_object* v_first_1318_){
_start:
{
lean_object* v_machine_1319_; lean_object* v_stage_1320_; lean_object* v_timer_1321_; lean_object* v_inputWanted_1322_; uint8_t v_responseBody_1323_; lean_object* v_pendingHead_1324_; uint8_t v_requestEnded_1325_; lean_object* v_dateSecond_1326_; uint8_t v_writes_1327_; lean_object* v_machine_1328_; uint8_t v___x_1329_; 
v_machine_1319_ = lean_ctor_get(v_s_1315_, 0);
lean_inc_ref(v_machine_1319_);
v_stage_1320_ = lean_ctor_get(v_s_1315_, 1);
lean_inc(v_stage_1320_);
v_timer_1321_ = lean_ctor_get(v_s_1315_, 2);
lean_inc(v_timer_1321_);
v_inputWanted_1322_ = lean_ctor_get(v_s_1315_, 3);
lean_inc(v_inputWanted_1322_);
v_responseBody_1323_ = lean_ctor_get_uint8(v_s_1315_, sizeof(void*)*6 + 1);
v_pendingHead_1324_ = lean_ctor_get(v_s_1315_, 4);
lean_inc(v_pendingHead_1324_);
v_requestEnded_1325_ = lean_ctor_get_uint8(v_s_1315_, sizeof(void*)*6 + 2);
v_dateSecond_1326_ = lean_ctor_get(v_s_1315_, 5);
lean_inc(v_dateSecond_1326_);
lean_inc(v_size_1317_);
lean_inc_ref(v_head_1316_);
v_writes_1327_ = l_Std_Http_Server_Driver_writesBody(v_s_1315_, v_head_1316_, v_size_1317_);
v_machine_1328_ = l_Std_Http_Protocol_H1_Machine_sendResponse(v_machine_1319_, v_head_1316_, v_size_1317_);
v___x_1329_ = 0;
if (v_writes_1327_ == 0)
{
lean_object* v_s_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
lean_dec_ref(v_first_1318_);
v_s_1330_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_s_1330_, 0, v_machine_1328_);
lean_ctor_set(v_s_1330_, 1, v_stage_1320_);
lean_ctor_set(v_s_1330_, 2, v_timer_1321_);
lean_ctor_set(v_s_1330_, 3, v_inputWanted_1322_);
lean_ctor_set(v_s_1330_, 4, v_pendingHead_1324_);
lean_ctor_set(v_s_1330_, 5, v_dateSecond_1326_);
lean_ctor_set_uint8(v_s_1330_, sizeof(void*)*6, v___x_1329_);
lean_ctor_set_uint8(v_s_1330_, sizeof(void*)*6 + 1, v_responseBody_1323_);
lean_ctor_set_uint8(v_s_1330_, sizeof(void*)*6 + 2, v_requestEnded_1325_);
v___x_1331_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0));
v___x_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1332_, 0, v_s_1330_);
lean_ctor_set(v___x_1332_, 1, v___x_1331_);
return v___x_1332_;
}
else
{
if (lean_obj_tag(v_first_1318_) == 0)
{
lean_object* v_a_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1346_; 
v_a_1333_ = lean_ctor_get(v_first_1318_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v_first_1318_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1335_ = v_first_1318_;
v_isShared_1336_ = v_isSharedCheck_1346_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_a_1333_);
lean_dec(v_first_1318_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1346_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1340_; 
v___x_1337_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1337_, 0, v_machine_1328_);
lean_ctor_set(v___x_1337_, 1, v_stage_1320_);
lean_ctor_set(v___x_1337_, 2, v_timer_1321_);
lean_ctor_set(v___x_1337_, 3, v_inputWanted_1322_);
lean_ctor_set(v___x_1337_, 4, v_pendingHead_1324_);
lean_ctor_set(v___x_1337_, 5, v_dateSecond_1326_);
lean_ctor_set_uint8(v___x_1337_, sizeof(void*)*6, v___x_1329_);
lean_ctor_set_uint8(v___x_1337_, sizeof(void*)*6 + 1, v_writes_1327_);
lean_ctor_set_uint8(v___x_1337_, sizeof(void*)*6 + 2, v_requestEnded_1325_);
v___x_1338_ = lean_box(52);
if (v_isShared_1336_ == 0)
{
lean_ctor_set_tag(v___x_1335_, 11);
v___x_1340_ = v___x_1335_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v_a_1333_);
v___x_1340_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1341_ = lean_unsigned_to_nat(1u);
v___x_1342_ = lean_mk_empty_array_with_capacity(v___x_1341_);
v___x_1343_ = lean_array_push(v___x_1342_, v___x_1340_);
v___x_1344_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(v___x_1337_, v___x_1338_, v___x_1343_);
return v___x_1344_;
}
}
}
else
{
lean_object* v_a_1347_; 
v_a_1347_ = lean_ctor_get(v_first_1318_, 0);
lean_inc(v_a_1347_);
lean_dec_ref_known(v_first_1318_, 1);
if (lean_obj_tag(v_a_1347_) == 0)
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1348_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1348_, 0, v_machine_1328_);
lean_ctor_set(v___x_1348_, 1, v_stage_1320_);
lean_ctor_set(v___x_1348_, 2, v_timer_1321_);
lean_ctor_set(v___x_1348_, 3, v_inputWanted_1322_);
lean_ctor_set(v___x_1348_, 4, v_pendingHead_1324_);
lean_ctor_set(v___x_1348_, 5, v_dateSecond_1326_);
lean_ctor_set_uint8(v___x_1348_, sizeof(void*)*6, v___x_1329_);
lean_ctor_set_uint8(v___x_1348_, sizeof(void*)*6 + 1, v_writes_1327_);
lean_ctor_set_uint8(v___x_1348_, sizeof(void*)*6 + 2, v_requestEnded_1325_);
v___x_1349_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1348_);
lean_ctor_set(v___x_1350_, 1, v___x_1349_);
return v___x_1350_;
}
else
{
lean_object* v_val_1351_; 
v_val_1351_ = lean_ctor_get(v_a_1347_, 0);
lean_inc(v_val_1351_);
lean_dec_ref_known(v_a_1347_, 1);
if (lean_obj_tag(v_val_1351_) == 0)
{
lean_object* v_writer_1352_; lean_object* v_reader_1353_; lean_object* v_config_1354_; lean_object* v_request_1355_; lean_object* v_response_1356_; lean_object* v_events_1357_; lean_object* v_error_1358_; lean_object* v_date_1359_; uint8_t v_keepAlive_1360_; uint8_t v_pullBodyStalled_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1383_; 
v_writer_1352_ = lean_ctor_get(v_machine_1328_, 1);
v_reader_1353_ = lean_ctor_get(v_machine_1328_, 0);
v_config_1354_ = lean_ctor_get(v_machine_1328_, 2);
v_request_1355_ = lean_ctor_get(v_machine_1328_, 3);
v_response_1356_ = lean_ctor_get(v_machine_1328_, 4);
v_events_1357_ = lean_ctor_get(v_machine_1328_, 5);
v_error_1358_ = lean_ctor_get(v_machine_1328_, 6);
v_date_1359_ = lean_ctor_get(v_machine_1328_, 7);
v_keepAlive_1360_ = lean_ctor_get_uint8(v_machine_1328_, sizeof(void*)*8);
v_pullBodyStalled_1361_ = lean_ctor_get_uint8(v_machine_1328_, sizeof(void*)*8 + 1);
v_isSharedCheck_1383_ = !lean_is_exclusive(v_machine_1328_);
if (v_isSharedCheck_1383_ == 0)
{
v___x_1363_ = v_machine_1328_;
v_isShared_1364_ = v_isSharedCheck_1383_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_date_1359_);
lean_inc(v_error_1358_);
lean_inc(v_events_1357_);
lean_inc(v_response_1356_);
lean_inc(v_request_1355_);
lean_inc(v_config_1354_);
lean_inc(v_writer_1352_);
lean_inc(v_reader_1353_);
lean_dec(v_machine_1328_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1383_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v_state_1365_; lean_object* v_framing_1366_; lean_object* v_userData_1367_; lean_object* v_userDataBytes_1368_; lean_object* v_outputData_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1382_; 
v_state_1365_ = lean_ctor_get(v_writer_1352_, 0);
v_framing_1366_ = lean_ctor_get(v_writer_1352_, 1);
v_userData_1367_ = lean_ctor_get(v_writer_1352_, 2);
v_userDataBytes_1368_ = lean_ctor_get(v_writer_1352_, 3);
v_outputData_1369_ = lean_ctor_get(v_writer_1352_, 4);
v_isSharedCheck_1382_ = !lean_is_exclusive(v_writer_1352_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1371_ = v_writer_1352_;
v_isShared_1372_ = v_isSharedCheck_1382_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_outputData_1369_);
lean_inc(v_userDataBytes_1368_);
lean_inc(v_userData_1367_);
lean_inc(v_framing_1366_);
lean_inc(v_state_1365_);
lean_dec(v_writer_1352_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1382_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
lean_object* v___x_1374_; 
if (v_isShared_1372_ == 0)
{
v___x_1374_ = v___x_1371_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_state_1365_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v_framing_1366_);
lean_ctor_set(v_reuseFailAlloc_1381_, 2, v_userData_1367_);
lean_ctor_set(v_reuseFailAlloc_1381_, 3, v_userDataBytes_1368_);
lean_ctor_set(v_reuseFailAlloc_1381_, 4, v_outputData_1369_);
v___x_1374_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
lean_object* v___x_1376_; 
lean_ctor_set_uint8(v___x_1374_, sizeof(void*)*5, v_writes_1327_);
if (v_isShared_1364_ == 0)
{
lean_ctor_set(v___x_1363_, 1, v___x_1374_);
v___x_1376_ = v___x_1363_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v_reader_1353_);
lean_ctor_set(v_reuseFailAlloc_1380_, 1, v___x_1374_);
lean_ctor_set(v_reuseFailAlloc_1380_, 2, v_config_1354_);
lean_ctor_set(v_reuseFailAlloc_1380_, 3, v_request_1355_);
lean_ctor_set(v_reuseFailAlloc_1380_, 4, v_response_1356_);
lean_ctor_set(v_reuseFailAlloc_1380_, 5, v_events_1357_);
lean_ctor_set(v_reuseFailAlloc_1380_, 6, v_error_1358_);
lean_ctor_set(v_reuseFailAlloc_1380_, 7, v_date_1359_);
lean_ctor_set_uint8(v_reuseFailAlloc_1380_, sizeof(void*)*8, v_keepAlive_1360_);
lean_ctor_set_uint8(v_reuseFailAlloc_1380_, sizeof(void*)*8 + 1, v_pullBodyStalled_1361_);
v___x_1376_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1377_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1377_, 0, v___x_1376_);
lean_ctor_set(v___x_1377_, 1, v_stage_1320_);
lean_ctor_set(v___x_1377_, 2, v_timer_1321_);
lean_ctor_set(v___x_1377_, 3, v_inputWanted_1322_);
lean_ctor_set(v___x_1377_, 4, v_pendingHead_1324_);
lean_ctor_set(v___x_1377_, 5, v_dateSecond_1326_);
lean_ctor_set_uint8(v___x_1377_, sizeof(void*)*6, v___x_1329_);
lean_ctor_set_uint8(v___x_1377_, sizeof(void*)*6 + 1, v_responseBody_1323_);
lean_ctor_set_uint8(v___x_1377_, sizeof(void*)*6 + 2, v_requestEnded_1325_);
v___x_1378_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0));
v___x_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1379_, 0, v___x_1377_);
lean_ctor_set(v___x_1379_, 1, v___x_1378_);
return v___x_1379_;
}
}
}
}
}
else
{
lean_object* v_val_1384_; lean_object* v___y_1386_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; uint8_t v___x_1395_; 
v_val_1384_ = lean_ctor_get(v_val_1351_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v_val_1351_, 1);
v___x_1390_ = lean_unsigned_to_nat(1u);
v___x_1391_ = lean_mk_empty_array_with_capacity(v___x_1390_);
v___x_1392_ = lean_array_push(v___x_1391_, v_val_1384_);
v___x_1393_ = lean_array_get_size(v___x_1392_);
v___x_1394_ = lean_unsigned_to_nat(0u);
v___x_1395_ = lean_nat_dec_eq(v___x_1393_, v___x_1394_);
if (v___x_1395_ == 0)
{
lean_object* v_writer_1396_; lean_object* v_reader_1397_; lean_object* v_config_1398_; lean_object* v_request_1399_; lean_object* v_response_1400_; lean_object* v_events_1401_; lean_object* v_error_1402_; lean_object* v_date_1403_; uint8_t v_keepAlive_1404_; uint8_t v_pullBodyStalled_1405_; lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1432_; 
v_writer_1396_ = lean_ctor_get(v_machine_1328_, 1);
v_reader_1397_ = lean_ctor_get(v_machine_1328_, 0);
v_config_1398_ = lean_ctor_get(v_machine_1328_, 2);
v_request_1399_ = lean_ctor_get(v_machine_1328_, 3);
v_response_1400_ = lean_ctor_get(v_machine_1328_, 4);
v_events_1401_ = lean_ctor_get(v_machine_1328_, 5);
v_error_1402_ = lean_ctor_get(v_machine_1328_, 6);
v_date_1403_ = lean_ctor_get(v_machine_1328_, 7);
v_keepAlive_1404_ = lean_ctor_get_uint8(v_machine_1328_, sizeof(void*)*8);
v_pullBodyStalled_1405_ = lean_ctor_get_uint8(v_machine_1328_, sizeof(void*)*8 + 1);
v_isSharedCheck_1432_ = !lean_is_exclusive(v_machine_1328_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1407_ = v_machine_1328_;
v_isShared_1408_ = v_isSharedCheck_1432_;
goto v_resetjp_1406_;
}
else
{
lean_inc(v_date_1403_);
lean_inc(v_error_1402_);
lean_inc(v_events_1401_);
lean_inc(v_response_1400_);
lean_inc(v_request_1399_);
lean_inc(v_config_1398_);
lean_inc(v_writer_1396_);
lean_inc(v_reader_1397_);
lean_dec(v_machine_1328_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1432_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v_state_1409_; lean_object* v_framing_1410_; lean_object* v_userData_1411_; lean_object* v_userDataBytes_1412_; uint8_t v_userClosedBody_1413_; lean_object* v_outputData_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1431_; 
v_state_1409_ = lean_ctor_get(v_writer_1396_, 0);
v_framing_1410_ = lean_ctor_get(v_writer_1396_, 1);
v_userData_1411_ = lean_ctor_get(v_writer_1396_, 2);
v_userDataBytes_1412_ = lean_ctor_get(v_writer_1396_, 3);
v_userClosedBody_1413_ = lean_ctor_get_uint8(v_writer_1396_, sizeof(void*)*5);
v_outputData_1414_ = lean_ctor_get(v_writer_1396_, 4);
v_isSharedCheck_1431_ = !lean_is_exclusive(v_writer_1396_);
if (v_isSharedCheck_1431_ == 0)
{
v___x_1416_ = v_writer_1396_;
v_isShared_1417_ = v_isSharedCheck_1431_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_outputData_1414_);
lean_inc(v_userDataBytes_1412_);
lean_inc(v_userData_1411_);
lean_inc(v_framing_1410_);
lean_inc(v_state_1409_);
lean_dec(v_writer_1396_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1431_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1418_; lean_object* v___y_1420_; uint8_t v___x_1427_; 
v___x_1418_ = l_Array_append___redArg(v_userData_1411_, v___x_1392_);
v___x_1427_ = lean_nat_dec_lt(v___x_1394_, v___x_1393_);
if (v___x_1427_ == 0)
{
lean_dec_ref(v___x_1392_);
v___y_1420_ = v_userDataBytes_1412_;
goto v___jp_1419_;
}
else
{
size_t v___x_1428_; size_t v___x_1429_; lean_object* v___x_1430_; 
v___x_1428_ = ((size_t)0ULL);
v___x_1429_ = lean_usize_of_nat(v___x_1393_);
v___x_1430_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0(v___x_1392_, v___x_1428_, v___x_1429_, v_userDataBytes_1412_);
lean_dec_ref(v___x_1392_);
v___y_1420_ = v___x_1430_;
goto v___jp_1419_;
}
v___jp_1419_:
{
lean_object* v___x_1422_; 
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 3, v___y_1420_);
lean_ctor_set(v___x_1416_, 2, v___x_1418_);
v___x_1422_ = v___x_1416_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1426_; 
v_reuseFailAlloc_1426_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1426_, 0, v_state_1409_);
lean_ctor_set(v_reuseFailAlloc_1426_, 1, v_framing_1410_);
lean_ctor_set(v_reuseFailAlloc_1426_, 2, v___x_1418_);
lean_ctor_set(v_reuseFailAlloc_1426_, 3, v___y_1420_);
lean_ctor_set(v_reuseFailAlloc_1426_, 4, v_outputData_1414_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*5, v_userClosedBody_1413_);
v___x_1422_ = v_reuseFailAlloc_1426_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
lean_object* v___x_1424_; 
if (v_isShared_1408_ == 0)
{
lean_ctor_set(v___x_1407_, 1, v___x_1422_);
v___x_1424_ = v___x_1407_;
goto v_reusejp_1423_;
}
else
{
lean_object* v_reuseFailAlloc_1425_; 
v_reuseFailAlloc_1425_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1425_, 0, v_reader_1397_);
lean_ctor_set(v_reuseFailAlloc_1425_, 1, v___x_1422_);
lean_ctor_set(v_reuseFailAlloc_1425_, 2, v_config_1398_);
lean_ctor_set(v_reuseFailAlloc_1425_, 3, v_request_1399_);
lean_ctor_set(v_reuseFailAlloc_1425_, 4, v_response_1400_);
lean_ctor_set(v_reuseFailAlloc_1425_, 5, v_events_1401_);
lean_ctor_set(v_reuseFailAlloc_1425_, 6, v_error_1402_);
lean_ctor_set(v_reuseFailAlloc_1425_, 7, v_date_1403_);
lean_ctor_set_uint8(v_reuseFailAlloc_1425_, sizeof(void*)*8, v_keepAlive_1404_);
lean_ctor_set_uint8(v_reuseFailAlloc_1425_, sizeof(void*)*8 + 1, v_pullBodyStalled_1405_);
v___x_1424_ = v_reuseFailAlloc_1425_;
goto v_reusejp_1423_;
}
v_reusejp_1423_:
{
v___y_1386_ = v___x_1424_;
goto v___jp_1385_;
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_1392_);
v___y_1386_ = v_machine_1328_;
goto v___jp_1385_;
}
v___jp_1385_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v___x_1387_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1387_, 0, v___y_1386_);
lean_ctor_set(v___x_1387_, 1, v_stage_1320_);
lean_ctor_set(v___x_1387_, 2, v_timer_1321_);
lean_ctor_set(v___x_1387_, 3, v_inputWanted_1322_);
lean_ctor_set(v___x_1387_, 4, v_pendingHead_1324_);
lean_ctor_set(v___x_1387_, 5, v_dateSecond_1326_);
lean_ctor_set_uint8(v___x_1387_, sizeof(void*)*6, v___x_1329_);
lean_ctor_set_uint8(v___x_1387_, sizeof(void*)*6 + 1, v_writes_1327_);
lean_ctor_set_uint8(v___x_1387_, sizeof(void*)*6 + 2, v_requestEnded_1325_);
v___x_1388_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1387_);
lean_ctor_set(v___x_1389_, 1, v___x_1388_);
return v___x_1389_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply(lean_object* v_cfg_1437_, lean_object* v_s_1438_, lean_object* v_now_1439_, lean_object* v_x_1440_){
_start:
{
lean_object* v_err_1442_; 
switch(lean_obj_tag(v_x_1440_))
{
case 0:
{
goto v___jp_1449_;
}
case 1:
{
lean_object* v_data_1455_; 
v_data_1455_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_data_1455_);
lean_dec_ref_known(v_x_1440_, 1);
if (lean_obj_tag(v_data_1455_) == 0)
{
lean_object* v_machine_1456_; lean_object* v_reader_1457_; lean_object* v_stage_1458_; lean_object* v_timer_1459_; lean_object* v_inputWanted_1460_; uint8_t v_handlerRunning_1461_; uint8_t v_responseBody_1462_; lean_object* v_pendingHead_1463_; uint8_t v_requestEnded_1464_; lean_object* v_dateSecond_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1506_; 
v_machine_1456_ = lean_ctor_get(v_s_1438_, 0);
lean_inc_ref(v_machine_1456_);
v_reader_1457_ = lean_ctor_get(v_machine_1456_, 0);
lean_inc_ref(v_reader_1457_);
v_stage_1458_ = lean_ctor_get(v_s_1438_, 1);
v_timer_1459_ = lean_ctor_get(v_s_1438_, 2);
v_inputWanted_1460_ = lean_ctor_get(v_s_1438_, 3);
v_handlerRunning_1461_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6);
v_responseBody_1462_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 1);
v_pendingHead_1463_ = lean_ctor_get(v_s_1438_, 4);
v_requestEnded_1464_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 2);
v_dateSecond_1465_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1506_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1506_ == 0)
{
lean_object* v_unused_1507_; 
v_unused_1507_ = lean_ctor_get(v_s_1438_, 0);
lean_dec(v_unused_1507_);
v___x_1467_ = v_s_1438_;
v_isShared_1468_ = v_isSharedCheck_1506_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_dateSecond_1465_);
lean_inc(v_pendingHead_1463_);
lean_inc(v_inputWanted_1460_);
lean_inc(v_timer_1459_);
lean_inc(v_stage_1458_);
lean_dec(v_s_1438_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1506_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v_writer_1469_; lean_object* v_config_1470_; lean_object* v_request_1471_; lean_object* v_response_1472_; lean_object* v_events_1473_; lean_object* v_error_1474_; lean_object* v_date_1475_; uint8_t v_keepAlive_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1504_; 
v_writer_1469_ = lean_ctor_get(v_machine_1456_, 1);
v_config_1470_ = lean_ctor_get(v_machine_1456_, 2);
v_request_1471_ = lean_ctor_get(v_machine_1456_, 3);
v_response_1472_ = lean_ctor_get(v_machine_1456_, 4);
v_events_1473_ = lean_ctor_get(v_machine_1456_, 5);
v_error_1474_ = lean_ctor_get(v_machine_1456_, 6);
v_date_1475_ = lean_ctor_get(v_machine_1456_, 7);
v_keepAlive_1476_ = lean_ctor_get_uint8(v_machine_1456_, sizeof(void*)*8);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_machine_1456_);
if (v_isSharedCheck_1504_ == 0)
{
lean_object* v_unused_1505_; 
v_unused_1505_ = lean_ctor_get(v_machine_1456_, 0);
lean_dec(v_unused_1505_);
v___x_1478_ = v_machine_1456_;
v_isShared_1479_ = v_isSharedCheck_1504_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_date_1475_);
lean_inc(v_error_1474_);
lean_inc(v_events_1473_);
lean_inc(v_response_1472_);
lean_inc(v_request_1471_);
lean_inc(v_config_1470_);
lean_inc(v_writer_1469_);
lean_dec(v_machine_1456_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1504_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v_state_1480_; lean_object* v_input_1481_; lean_object* v_messageCount_1482_; lean_object* v_bodyBytesRead_1483_; lean_object* v_headerBytesRead_1484_; uint8_t v_inputStopped_1485_; lean_object* v_lineScan_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1503_; 
v_state_1480_ = lean_ctor_get(v_reader_1457_, 0);
v_input_1481_ = lean_ctor_get(v_reader_1457_, 1);
v_messageCount_1482_ = lean_ctor_get(v_reader_1457_, 2);
v_bodyBytesRead_1483_ = lean_ctor_get(v_reader_1457_, 3);
v_headerBytesRead_1484_ = lean_ctor_get(v_reader_1457_, 4);
v_inputStopped_1485_ = lean_ctor_get_uint8(v_reader_1457_, sizeof(void*)*6 + 1);
v_lineScan_1486_ = lean_ctor_get(v_reader_1457_, 5);
v_isSharedCheck_1503_ = !lean_is_exclusive(v_reader_1457_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1488_ = v_reader_1457_;
v_isShared_1489_ = v_isSharedCheck_1503_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_lineScan_1486_);
lean_inc(v_headerBytesRead_1484_);
lean_inc(v_bodyBytesRead_1483_);
lean_inc(v_messageCount_1482_);
lean_inc(v_input_1481_);
lean_inc(v_state_1480_);
lean_dec(v_reader_1457_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1503_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
uint8_t v___x_1490_; lean_object* v___x_1492_; 
v___x_1490_ = 1;
if (v_isShared_1489_ == 0)
{
v___x_1492_ = v___x_1488_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_state_1480_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_input_1481_);
lean_ctor_set(v_reuseFailAlloc_1502_, 2, v_messageCount_1482_);
lean_ctor_set(v_reuseFailAlloc_1502_, 3, v_bodyBytesRead_1483_);
lean_ctor_set(v_reuseFailAlloc_1502_, 4, v_headerBytesRead_1484_);
lean_ctor_set(v_reuseFailAlloc_1502_, 5, v_lineScan_1486_);
lean_ctor_set_uint8(v_reuseFailAlloc_1502_, sizeof(void*)*6 + 1, v_inputStopped_1485_);
v___x_1492_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
uint8_t v___x_1493_; lean_object* v___x_1495_; 
lean_ctor_set_uint8(v___x_1492_, sizeof(void*)*6, v___x_1490_);
v___x_1493_ = 0;
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v___x_1492_);
v___x_1495_ = v___x_1478_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v___x_1492_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_writer_1469_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v_config_1470_);
lean_ctor_set(v_reuseFailAlloc_1501_, 3, v_request_1471_);
lean_ctor_set(v_reuseFailAlloc_1501_, 4, v_response_1472_);
lean_ctor_set(v_reuseFailAlloc_1501_, 5, v_events_1473_);
lean_ctor_set(v_reuseFailAlloc_1501_, 6, v_error_1474_);
lean_ctor_set(v_reuseFailAlloc_1501_, 7, v_date_1475_);
lean_ctor_set_uint8(v_reuseFailAlloc_1501_, sizeof(void*)*8, v_keepAlive_1476_);
v___x_1495_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
lean_object* v___x_1497_; 
lean_ctor_set_uint8(v___x_1495_, sizeof(void*)*8 + 1, v___x_1493_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 0, v___x_1495_);
v___x_1497_ = v___x_1467_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v___x_1495_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_stage_1458_);
lean_ctor_set(v_reuseFailAlloc_1500_, 2, v_timer_1459_);
lean_ctor_set(v_reuseFailAlloc_1500_, 3, v_inputWanted_1460_);
lean_ctor_set(v_reuseFailAlloc_1500_, 4, v_pendingHead_1463_);
lean_ctor_set(v_reuseFailAlloc_1500_, 5, v_dateSecond_1465_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*6, v_handlerRunning_1461_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*6 + 1, v_responseBody_1462_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*6 + 2, v_requestEnded_1464_);
v___x_1497_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1497_);
lean_ctor_set(v___x_1499_, 1, v___x_1498_);
return v___x_1499_;
}
}
}
}
}
}
}
else
{
lean_object* v_val_1508_; lean_object* v_machine_1509_; lean_object* v_stage_1510_; lean_object* v_timer_1511_; lean_object* v_inputWanted_1512_; uint8_t v_handlerRunning_1513_; uint8_t v_responseBody_1514_; lean_object* v_pendingHead_1515_; uint8_t v_requestEnded_1516_; lean_object* v_dateSecond_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1609_; 
v_val_1508_ = lean_ctor_get(v_data_1455_, 0);
lean_inc(v_val_1508_);
lean_dec_ref_known(v_data_1455_, 1);
v_machine_1509_ = lean_ctor_get(v_s_1438_, 0);
v_stage_1510_ = lean_ctor_get(v_s_1438_, 1);
v_timer_1511_ = lean_ctor_get(v_s_1438_, 2);
v_inputWanted_1512_ = lean_ctor_get(v_s_1438_, 3);
v_handlerRunning_1513_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6);
v_responseBody_1514_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 1);
v_pendingHead_1515_ = lean_ctor_get(v_s_1438_, 4);
v_requestEnded_1516_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 2);
v_dateSecond_1517_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1609_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1519_ = v_s_1438_;
v_isShared_1520_ = v_isSharedCheck_1609_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_dateSecond_1517_);
lean_inc(v_pendingHead_1515_);
lean_inc(v_inputWanted_1512_);
lean_inc(v_timer_1511_);
lean_inc(v_stage_1510_);
lean_inc(v_machine_1509_);
lean_dec(v_s_1438_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1609_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1530_; lean_object* v___y_1531_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v_maxHeaderBytes_1534_; lean_object* v_maxStartLineLength_1535_; lean_object* v_maxChunkLineLength_1536_; lean_object* v___y_1537_; uint8_t v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; uint8_t v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1546_; uint8_t v___y_1547_; lean_object* v___y_1548_; lean_object* v___y_1549_; lean_object* v___y_1565_; 
if (lean_obj_tag(v_timer_1511_) == 0)
{
lean_object* v___x_1608_; 
v___x_1608_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_headerDeadline(v_cfg_1437_, v_now_1439_);
v___y_1565_ = v___x_1608_;
goto v___jp_1564_;
}
else
{
v___y_1565_ = v_timer_1511_;
goto v___jp_1564_;
}
v___jp_1521_:
{
lean_object* v___x_1525_; 
if (v_isShared_1520_ == 0)
{
lean_ctor_set(v___x_1519_, 2, v___y_1522_);
lean_ctor_set(v___x_1519_, 0, v___y_1523_);
v___x_1525_ = v___x_1519_;
goto v_reusejp_1524_;
}
else
{
lean_object* v_reuseFailAlloc_1528_; 
v_reuseFailAlloc_1528_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1528_, 0, v___y_1523_);
lean_ctor_set(v_reuseFailAlloc_1528_, 1, v_stage_1510_);
lean_ctor_set(v_reuseFailAlloc_1528_, 2, v___y_1522_);
lean_ctor_set(v_reuseFailAlloc_1528_, 3, v_inputWanted_1512_);
lean_ctor_set(v_reuseFailAlloc_1528_, 4, v_pendingHead_1515_);
lean_ctor_set(v_reuseFailAlloc_1528_, 5, v_dateSecond_1517_);
lean_ctor_set_uint8(v_reuseFailAlloc_1528_, sizeof(void*)*6, v_handlerRunning_1513_);
lean_ctor_set_uint8(v_reuseFailAlloc_1528_, sizeof(void*)*6 + 1, v_responseBody_1514_);
lean_ctor_set_uint8(v_reuseFailAlloc_1528_, sizeof(void*)*6 + 2, v_requestEnded_1516_);
v___x_1525_ = v_reuseFailAlloc_1528_;
goto v_reusejp_1524_;
}
v_reusejp_1524_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1525_);
lean_ctor_set(v___x_1527_, 1, v___x_1526_);
return v___x_1527_;
}
}
v___jp_1529_:
{
lean_object* v_array_1550_; lean_object* v_idx_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; uint8_t v___x_1557_; 
v_array_1550_ = lean_ctor_get(v___y_1545_, 0);
v_idx_1551_ = lean_ctor_get(v___y_1545_, 1);
v___x_1552_ = lean_nat_add(v___y_1549_, v_maxHeaderBytes_1534_);
lean_dec(v_maxHeaderBytes_1534_);
lean_dec(v___y_1549_);
v___x_1553_ = lean_nat_add(v___x_1552_, v_maxStartLineLength_1535_);
lean_dec(v_maxStartLineLength_1535_);
lean_dec(v___x_1552_);
v___x_1554_ = lean_nat_add(v___x_1553_, v_maxChunkLineLength_1536_);
lean_dec(v_maxChunkLineLength_1536_);
lean_dec(v___x_1553_);
v___x_1555_ = lean_byte_array_size(v_array_1550_);
v___x_1556_ = lean_nat_sub(v___x_1555_, v_idx_1551_);
v___x_1557_ = lean_nat_dec_lt(v___x_1554_, v___x_1556_);
lean_dec(v___x_1556_);
lean_dec(v___x_1554_);
if (v___x_1557_ == 0)
{
lean_dec_ref(v___y_1548_);
lean_dec_ref(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec_ref(v___y_1543_);
lean_dec_ref(v___y_1542_);
lean_dec(v___y_1540_);
lean_dec(v___y_1539_);
lean_dec_ref(v___y_1533_);
lean_dec_ref(v___y_1532_);
lean_dec(v___y_1531_);
lean_dec(v___y_1530_);
v___y_1522_ = v___y_1537_;
v___y_1523_ = v___y_1546_;
goto v___jp_1521_;
}
else
{
lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; 
lean_dec_ref(v___y_1546_);
v___x_1558_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__0));
v___x_1559_ = lean_array_push(v___y_1543_, v___x_1558_);
v___x_1560_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___closed__1));
v___x_1561_ = lean_box(6);
v___x_1562_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v___x_1562_, 0, v___x_1561_);
lean_ctor_set(v___x_1562_, 1, v___y_1545_);
lean_ctor_set(v___x_1562_, 2, v___y_1530_);
lean_ctor_set(v___x_1562_, 3, v___y_1539_);
lean_ctor_set(v___x_1562_, 4, v___y_1540_);
lean_ctor_set(v___x_1562_, 5, v___y_1542_);
lean_ctor_set_uint8(v___x_1562_, sizeof(void*)*6, v___y_1538_);
lean_ctor_set_uint8(v___x_1562_, sizeof(void*)*6 + 1, v___y_1541_);
v___x_1563_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1563_, 0, v___x_1562_);
lean_ctor_set(v___x_1563_, 1, v___y_1548_);
lean_ctor_set(v___x_1563_, 2, v___y_1533_);
lean_ctor_set(v___x_1563_, 3, v___y_1532_);
lean_ctor_set(v___x_1563_, 4, v___y_1544_);
lean_ctor_set(v___x_1563_, 5, v___x_1559_);
lean_ctor_set(v___x_1563_, 6, v___x_1560_);
lean_ctor_set(v___x_1563_, 7, v___y_1531_);
lean_ctor_set_uint8(v___x_1563_, sizeof(void*)*8, v___y_1547_);
lean_ctor_set_uint8(v___x_1563_, sizeof(void*)*8 + 1, v___y_1547_);
v___y_1522_ = v___y_1537_;
v___y_1523_ = v___x_1563_;
goto v___jp_1521_;
}
}
v___jp_1564_:
{
lean_object* v_reader_1566_; lean_object* v_state_1567_; 
v_reader_1566_ = lean_ctor_get(v_machine_1509_, 0);
lean_inc_ref(v_reader_1566_);
v_state_1567_ = lean_ctor_get(v_reader_1566_, 0);
lean_inc(v_state_1567_);
if (lean_obj_tag(v_state_1567_) == 6)
{
lean_dec_ref(v_reader_1566_);
lean_dec(v_val_1508_);
v___y_1522_ = v___y_1565_;
v___y_1523_ = v_machine_1509_;
goto v___jp_1521_;
}
else
{
lean_object* v_error_1568_; 
v_error_1568_ = lean_ctor_get(v_machine_1509_, 6);
if (lean_obj_tag(v_error_1568_) == 0)
{
lean_object* v_config_1569_; lean_object* v_writer_1570_; lean_object* v_request_1571_; lean_object* v_response_1572_; lean_object* v_events_1573_; lean_object* v_date_1574_; uint8_t v_keepAlive_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1605_; 
lean_inc(v_error_1568_);
v_config_1569_ = lean_ctor_get(v_machine_1509_, 2);
v_writer_1570_ = lean_ctor_get(v_machine_1509_, 1);
v_request_1571_ = lean_ctor_get(v_machine_1509_, 3);
v_response_1572_ = lean_ctor_get(v_machine_1509_, 4);
v_events_1573_ = lean_ctor_get(v_machine_1509_, 5);
v_date_1574_ = lean_ctor_get(v_machine_1509_, 7);
v_keepAlive_1575_ = lean_ctor_get_uint8(v_machine_1509_, sizeof(void*)*8);
v_isSharedCheck_1605_ = !lean_is_exclusive(v_machine_1509_);
if (v_isSharedCheck_1605_ == 0)
{
lean_object* v_unused_1606_; lean_object* v_unused_1607_; 
v_unused_1606_ = lean_ctor_get(v_machine_1509_, 6);
lean_dec(v_unused_1606_);
v_unused_1607_ = lean_ctor_get(v_machine_1509_, 0);
lean_dec(v_unused_1607_);
v___x_1577_ = v_machine_1509_;
v_isShared_1578_ = v_isSharedCheck_1605_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_date_1574_);
lean_inc(v_events_1573_);
lean_inc(v_response_1572_);
lean_inc(v_request_1571_);
lean_inc(v_config_1569_);
lean_inc(v_writer_1570_);
lean_dec(v_machine_1509_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1605_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v_input_1579_; lean_object* v_messageCount_1580_; lean_object* v_bodyBytesRead_1581_; lean_object* v_headerBytesRead_1582_; uint8_t v_peerClosed_1583_; uint8_t v_inputStopped_1584_; lean_object* v_lineScan_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1603_; 
v_input_1579_ = lean_ctor_get(v_reader_1566_, 1);
v_messageCount_1580_ = lean_ctor_get(v_reader_1566_, 2);
v_bodyBytesRead_1581_ = lean_ctor_get(v_reader_1566_, 3);
v_headerBytesRead_1582_ = lean_ctor_get(v_reader_1566_, 4);
v_peerClosed_1583_ = lean_ctor_get_uint8(v_reader_1566_, sizeof(void*)*6);
v_inputStopped_1584_ = lean_ctor_get_uint8(v_reader_1566_, sizeof(void*)*6 + 1);
v_lineScan_1585_ = lean_ctor_get(v_reader_1566_, 5);
v_isSharedCheck_1603_ = !lean_is_exclusive(v_reader_1566_);
if (v_isSharedCheck_1603_ == 0)
{
lean_object* v_unused_1604_; 
v_unused_1604_ = lean_ctor_get(v_reader_1566_, 0);
lean_dec(v_unused_1604_);
v___x_1587_ = v_reader_1566_;
v_isShared_1588_ = v_isSharedCheck_1603_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_lineScan_1585_);
lean_inc(v_headerBytesRead_1582_);
lean_inc(v_bodyBytesRead_1581_);
lean_inc(v_messageCount_1580_);
lean_inc(v_input_1579_);
lean_dec(v_reader_1566_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1603_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
lean_object* v_maxHeaderBytes_1589_; lean_object* v_maxStartLineLength_1590_; lean_object* v_maxChunkLineLength_1591_; lean_object* v_maxBodySize_1592_; lean_object* v_maxBufferedBodyBytes_1593_; uint8_t v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1597_; 
v_maxHeaderBytes_1589_ = lean_ctor_get(v_config_1569_, 2);
lean_inc(v_maxHeaderBytes_1589_);
v_maxStartLineLength_1590_ = lean_ctor_get(v_config_1569_, 5);
lean_inc(v_maxStartLineLength_1590_);
v_maxChunkLineLength_1591_ = lean_ctor_get(v_config_1569_, 15);
lean_inc(v_maxChunkLineLength_1591_);
v_maxBodySize_1592_ = lean_ctor_get(v_config_1569_, 17);
v_maxBufferedBodyBytes_1593_ = lean_ctor_get(v_config_1569_, 18);
v___x_1594_ = 0;
v___x_1595_ = l_Std_Http_Protocol_H1_Input_append(v_input_1579_, v_val_1508_);
lean_inc_ref(v_lineScan_1585_);
lean_inc(v_headerBytesRead_1582_);
lean_inc(v_bodyBytesRead_1581_);
lean_inc(v_messageCount_1580_);
lean_inc_ref(v___x_1595_);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 1, v___x_1595_);
v___x_1597_ = v___x_1587_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(0, 6, 2);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v_state_1567_);
lean_ctor_set(v_reuseFailAlloc_1602_, 1, v___x_1595_);
lean_ctor_set(v_reuseFailAlloc_1602_, 2, v_messageCount_1580_);
lean_ctor_set(v_reuseFailAlloc_1602_, 3, v_bodyBytesRead_1581_);
lean_ctor_set(v_reuseFailAlloc_1602_, 4, v_headerBytesRead_1582_);
lean_ctor_set(v_reuseFailAlloc_1602_, 5, v_lineScan_1585_);
lean_ctor_set_uint8(v_reuseFailAlloc_1602_, sizeof(void*)*6, v_peerClosed_1583_);
lean_ctor_set_uint8(v_reuseFailAlloc_1602_, sizeof(void*)*6 + 1, v_inputStopped_1584_);
v___x_1597_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
lean_object* v_machine_1599_; 
lean_inc(v_date_1574_);
lean_inc_ref(v_events_1573_);
lean_inc_ref(v_response_1572_);
lean_inc_ref(v_request_1571_);
lean_inc_ref(v_config_1569_);
lean_inc_ref(v_writer_1570_);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 0, v___x_1597_);
v_machine_1599_ = v___x_1577_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v___x_1597_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v_writer_1570_);
lean_ctor_set(v_reuseFailAlloc_1601_, 2, v_config_1569_);
lean_ctor_set(v_reuseFailAlloc_1601_, 3, v_request_1571_);
lean_ctor_set(v_reuseFailAlloc_1601_, 4, v_response_1572_);
lean_ctor_set(v_reuseFailAlloc_1601_, 5, v_events_1573_);
lean_ctor_set(v_reuseFailAlloc_1601_, 6, v_error_1568_);
lean_ctor_set(v_reuseFailAlloc_1601_, 7, v_date_1574_);
lean_ctor_set_uint8(v_reuseFailAlloc_1601_, sizeof(void*)*8, v_keepAlive_1575_);
v_machine_1599_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
lean_ctor_set_uint8(v_machine_1599_, sizeof(void*)*8 + 1, v___x_1594_);
if (lean_obj_tag(v_maxBufferedBodyBytes_1593_) == 0)
{
lean_inc(v_maxBodySize_1592_);
v___y_1530_ = v_messageCount_1580_;
v___y_1531_ = v_date_1574_;
v___y_1532_ = v_request_1571_;
v___y_1533_ = v_config_1569_;
v_maxHeaderBytes_1534_ = v_maxHeaderBytes_1589_;
v_maxStartLineLength_1535_ = v_maxStartLineLength_1590_;
v_maxChunkLineLength_1536_ = v_maxChunkLineLength_1591_;
v___y_1537_ = v___y_1565_;
v___y_1538_ = v_peerClosed_1583_;
v___y_1539_ = v_bodyBytesRead_1581_;
v___y_1540_ = v_headerBytesRead_1582_;
v___y_1541_ = v_inputStopped_1584_;
v___y_1542_ = v_lineScan_1585_;
v___y_1543_ = v_events_1573_;
v___y_1544_ = v_response_1572_;
v___y_1545_ = v___x_1595_;
v___y_1546_ = v_machine_1599_;
v___y_1547_ = v___x_1594_;
v___y_1548_ = v_writer_1570_;
v___y_1549_ = v_maxBodySize_1592_;
goto v___jp_1529_;
}
else
{
lean_object* v_val_1600_; 
v_val_1600_ = lean_ctor_get(v_maxBufferedBodyBytes_1593_, 0);
lean_inc(v_val_1600_);
v___y_1530_ = v_messageCount_1580_;
v___y_1531_ = v_date_1574_;
v___y_1532_ = v_request_1571_;
v___y_1533_ = v_config_1569_;
v_maxHeaderBytes_1534_ = v_maxHeaderBytes_1589_;
v_maxStartLineLength_1535_ = v_maxStartLineLength_1590_;
v_maxChunkLineLength_1536_ = v_maxChunkLineLength_1591_;
v___y_1537_ = v___y_1565_;
v___y_1538_ = v_peerClosed_1583_;
v___y_1539_ = v_bodyBytesRead_1581_;
v___y_1540_ = v_headerBytesRead_1582_;
v___y_1541_ = v_inputStopped_1584_;
v___y_1542_ = v_lineScan_1585_;
v___y_1543_ = v_events_1573_;
v___y_1544_ = v_response_1572_;
v___y_1545_ = v___x_1595_;
v___y_1546_ = v_machine_1599_;
v___y_1547_ = v___x_1594_;
v___y_1548_ = v_writer_1570_;
v___y_1549_ = v_val_1600_;
goto v___jp_1529_;
}
}
}
}
}
}
else
{
lean_dec(v_state_1567_);
lean_dec_ref(v_reader_1566_);
lean_dec(v_val_1508_);
v___y_1522_ = v___y_1565_;
v___y_1523_ = v_machine_1509_;
goto v___jp_1521_;
}
}
}
}
}
}
case 3:
{
lean_object* v_head_1610_; lean_object* v_size_1611_; lean_object* v_first_1612_; lean_object* v___x_1613_; 
v_head_1610_ = lean_ctor_get(v_x_1440_, 0);
lean_inc_ref(v_head_1610_);
v_size_1611_ = lean_ctor_get(v_x_1440_, 1);
lean_inc(v_size_1611_);
v_first_1612_ = lean_ctor_get(v_x_1440_, 2);
lean_inc_ref(v_first_1612_);
lean_dec_ref_known(v_x_1440_, 3);
v___x_1613_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond(v_s_1438_, v_head_1610_, v_size_1611_, v_first_1612_);
return v___x_1613_;
}
case 4:
{
lean_object* v_err_1614_; 
v_err_1614_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_err_1614_);
lean_dec_ref_known(v_x_1440_, 1);
v_err_1442_ = v_err_1614_;
goto v___jp_1441_;
}
case 5:
{
lean_object* v_chunk_1615_; 
v_chunk_1615_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_chunk_1615_);
lean_dec_ref_known(v_x_1440_, 1);
if (lean_obj_tag(v_chunk_1615_) == 0)
{
lean_object* v_machine_1616_; lean_object* v_writer_1617_; lean_object* v_stage_1618_; lean_object* v_timer_1619_; lean_object* v_inputWanted_1620_; uint8_t v_handlerRunning_1621_; lean_object* v_pendingHead_1622_; uint8_t v_requestEnded_1623_; lean_object* v_dateSecond_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1664_; 
v_machine_1616_ = lean_ctor_get(v_s_1438_, 0);
lean_inc_ref(v_machine_1616_);
v_writer_1617_ = lean_ctor_get(v_machine_1616_, 1);
lean_inc_ref(v_writer_1617_);
v_stage_1618_ = lean_ctor_get(v_s_1438_, 1);
v_timer_1619_ = lean_ctor_get(v_s_1438_, 2);
v_inputWanted_1620_ = lean_ctor_get(v_s_1438_, 3);
v_handlerRunning_1621_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6);
v_pendingHead_1622_ = lean_ctor_get(v_s_1438_, 4);
v_requestEnded_1623_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 2);
v_dateSecond_1624_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1664_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1664_ == 0)
{
lean_object* v_unused_1665_; 
v_unused_1665_ = lean_ctor_get(v_s_1438_, 0);
lean_dec(v_unused_1665_);
v___x_1626_ = v_s_1438_;
v_isShared_1627_ = v_isSharedCheck_1664_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_dateSecond_1624_);
lean_inc(v_pendingHead_1622_);
lean_inc(v_inputWanted_1620_);
lean_inc(v_timer_1619_);
lean_inc(v_stage_1618_);
lean_dec(v_s_1438_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1664_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v_reader_1628_; lean_object* v_config_1629_; lean_object* v_request_1630_; lean_object* v_response_1631_; lean_object* v_events_1632_; lean_object* v_error_1633_; lean_object* v_date_1634_; uint8_t v_keepAlive_1635_; uint8_t v_pullBodyStalled_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1662_; 
v_reader_1628_ = lean_ctor_get(v_machine_1616_, 0);
v_config_1629_ = lean_ctor_get(v_machine_1616_, 2);
v_request_1630_ = lean_ctor_get(v_machine_1616_, 3);
v_response_1631_ = lean_ctor_get(v_machine_1616_, 4);
v_events_1632_ = lean_ctor_get(v_machine_1616_, 5);
v_error_1633_ = lean_ctor_get(v_machine_1616_, 6);
v_date_1634_ = lean_ctor_get(v_machine_1616_, 7);
v_keepAlive_1635_ = lean_ctor_get_uint8(v_machine_1616_, sizeof(void*)*8);
v_pullBodyStalled_1636_ = lean_ctor_get_uint8(v_machine_1616_, sizeof(void*)*8 + 1);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_machine_1616_);
if (v_isSharedCheck_1662_ == 0)
{
lean_object* v_unused_1663_; 
v_unused_1663_ = lean_ctor_get(v_machine_1616_, 1);
lean_dec(v_unused_1663_);
v___x_1638_ = v_machine_1616_;
v_isShared_1639_ = v_isSharedCheck_1662_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_date_1634_);
lean_inc(v_error_1633_);
lean_inc(v_events_1632_);
lean_inc(v_response_1631_);
lean_inc(v_request_1630_);
lean_inc(v_config_1629_);
lean_inc(v_reader_1628_);
lean_dec(v_machine_1616_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1662_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v_state_1640_; lean_object* v_framing_1641_; lean_object* v_userData_1642_; lean_object* v_userDataBytes_1643_; lean_object* v_outputData_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1661_; 
v_state_1640_ = lean_ctor_get(v_writer_1617_, 0);
v_framing_1641_ = lean_ctor_get(v_writer_1617_, 1);
v_userData_1642_ = lean_ctor_get(v_writer_1617_, 2);
v_userDataBytes_1643_ = lean_ctor_get(v_writer_1617_, 3);
v_outputData_1644_ = lean_ctor_get(v_writer_1617_, 4);
v_isSharedCheck_1661_ = !lean_is_exclusive(v_writer_1617_);
if (v_isSharedCheck_1661_ == 0)
{
v___x_1646_ = v_writer_1617_;
v_isShared_1647_ = v_isSharedCheck_1661_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_outputData_1644_);
lean_inc(v_userDataBytes_1643_);
lean_inc(v_userData_1642_);
lean_inc(v_framing_1641_);
lean_inc(v_state_1640_);
lean_dec(v_writer_1617_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1661_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
uint8_t v___x_1648_; lean_object* v___x_1650_; 
v___x_1648_ = 1;
if (v_isShared_1647_ == 0)
{
v___x_1650_ = v___x_1646_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v_state_1640_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v_framing_1641_);
lean_ctor_set(v_reuseFailAlloc_1660_, 2, v_userData_1642_);
lean_ctor_set(v_reuseFailAlloc_1660_, 3, v_userDataBytes_1643_);
lean_ctor_set(v_reuseFailAlloc_1660_, 4, v_outputData_1644_);
v___x_1650_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
lean_object* v___x_1652_; 
lean_ctor_set_uint8(v___x_1650_, sizeof(void*)*5, v___x_1648_);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 1, v___x_1650_);
v___x_1652_ = v___x_1638_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v_reader_1628_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1659_, 2, v_config_1629_);
lean_ctor_set(v_reuseFailAlloc_1659_, 3, v_request_1630_);
lean_ctor_set(v_reuseFailAlloc_1659_, 4, v_response_1631_);
lean_ctor_set(v_reuseFailAlloc_1659_, 5, v_events_1632_);
lean_ctor_set(v_reuseFailAlloc_1659_, 6, v_error_1633_);
lean_ctor_set(v_reuseFailAlloc_1659_, 7, v_date_1634_);
lean_ctor_set_uint8(v_reuseFailAlloc_1659_, sizeof(void*)*8, v_keepAlive_1635_);
lean_ctor_set_uint8(v_reuseFailAlloc_1659_, sizeof(void*)*8 + 1, v_pullBodyStalled_1636_);
v___x_1652_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
uint8_t v___x_1653_; lean_object* v___x_1655_; 
v___x_1653_ = 0;
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 0, v___x_1652_);
v___x_1655_ = v___x_1626_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v___x_1652_);
lean_ctor_set(v_reuseFailAlloc_1658_, 1, v_stage_1618_);
lean_ctor_set(v_reuseFailAlloc_1658_, 2, v_timer_1619_);
lean_ctor_set(v_reuseFailAlloc_1658_, 3, v_inputWanted_1620_);
lean_ctor_set(v_reuseFailAlloc_1658_, 4, v_pendingHead_1622_);
lean_ctor_set(v_reuseFailAlloc_1658_, 5, v_dateSecond_1624_);
lean_ctor_set_uint8(v_reuseFailAlloc_1658_, sizeof(void*)*6, v_handlerRunning_1621_);
lean_ctor_set_uint8(v_reuseFailAlloc_1658_, sizeof(void*)*6 + 2, v_requestEnded_1623_);
v___x_1655_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; 
lean_ctor_set_uint8(v___x_1655_, sizeof(void*)*6 + 1, v___x_1653_);
v___x_1656_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond___closed__0));
v___x_1657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1655_);
lean_ctor_set(v___x_1657_, 1, v___x_1656_);
return v___x_1657_;
}
}
}
}
}
}
}
else
{
lean_object* v_val_1666_; lean_object* v_machine_1667_; lean_object* v_stage_1668_; lean_object* v_timer_1669_; lean_object* v_inputWanted_1670_; uint8_t v_handlerRunning_1671_; uint8_t v_responseBody_1672_; lean_object* v_pendingHead_1673_; uint8_t v_requestEnded_1674_; lean_object* v_dateSecond_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1729_; 
v_val_1666_ = lean_ctor_get(v_chunk_1615_, 0);
lean_inc(v_val_1666_);
lean_dec_ref_known(v_chunk_1615_, 1);
v_machine_1667_ = lean_ctor_get(v_s_1438_, 0);
v_stage_1668_ = lean_ctor_get(v_s_1438_, 1);
v_timer_1669_ = lean_ctor_get(v_s_1438_, 2);
v_inputWanted_1670_ = lean_ctor_get(v_s_1438_, 3);
v_handlerRunning_1671_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6);
v_responseBody_1672_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 1);
v_pendingHead_1673_ = lean_ctor_get(v_s_1438_, 4);
v_requestEnded_1674_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 2);
v_dateSecond_1675_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1729_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1677_ = v_s_1438_;
v_isShared_1678_ = v_isSharedCheck_1729_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_dateSecond_1675_);
lean_inc(v_pendingHead_1673_);
lean_inc(v_inputWanted_1670_);
lean_inc(v_timer_1669_);
lean_inc(v_stage_1668_);
lean_inc(v_machine_1667_);
lean_dec(v_s_1438_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1729_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v___y_1680_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; uint8_t v___x_1691_; 
v___x_1686_ = lean_unsigned_to_nat(1u);
v___x_1687_ = lean_mk_empty_array_with_capacity(v___x_1686_);
v___x_1688_ = lean_array_push(v___x_1687_, v_val_1666_);
v___x_1689_ = lean_array_get_size(v___x_1688_);
v___x_1690_ = lean_unsigned_to_nat(0u);
v___x_1691_ = lean_nat_dec_eq(v___x_1689_, v___x_1690_);
if (v___x_1691_ == 0)
{
lean_object* v_writer_1692_; lean_object* v_reader_1693_; lean_object* v_config_1694_; lean_object* v_request_1695_; lean_object* v_response_1696_; lean_object* v_events_1697_; lean_object* v_error_1698_; lean_object* v_date_1699_; uint8_t v_keepAlive_1700_; uint8_t v_pullBodyStalled_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1728_; 
v_writer_1692_ = lean_ctor_get(v_machine_1667_, 1);
v_reader_1693_ = lean_ctor_get(v_machine_1667_, 0);
v_config_1694_ = lean_ctor_get(v_machine_1667_, 2);
v_request_1695_ = lean_ctor_get(v_machine_1667_, 3);
v_response_1696_ = lean_ctor_get(v_machine_1667_, 4);
v_events_1697_ = lean_ctor_get(v_machine_1667_, 5);
v_error_1698_ = lean_ctor_get(v_machine_1667_, 6);
v_date_1699_ = lean_ctor_get(v_machine_1667_, 7);
v_keepAlive_1700_ = lean_ctor_get_uint8(v_machine_1667_, sizeof(void*)*8);
v_pullBodyStalled_1701_ = lean_ctor_get_uint8(v_machine_1667_, sizeof(void*)*8 + 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_machine_1667_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1703_ = v_machine_1667_;
v_isShared_1704_ = v_isSharedCheck_1728_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_date_1699_);
lean_inc(v_error_1698_);
lean_inc(v_events_1697_);
lean_inc(v_response_1696_);
lean_inc(v_request_1695_);
lean_inc(v_config_1694_);
lean_inc(v_writer_1692_);
lean_inc(v_reader_1693_);
lean_dec(v_machine_1667_);
v___x_1703_ = lean_box(0);
v_isShared_1704_ = v_isSharedCheck_1728_;
goto v_resetjp_1702_;
}
v_resetjp_1702_:
{
lean_object* v_state_1705_; lean_object* v_framing_1706_; lean_object* v_userData_1707_; lean_object* v_userDataBytes_1708_; uint8_t v_userClosedBody_1709_; lean_object* v_outputData_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1727_; 
v_state_1705_ = lean_ctor_get(v_writer_1692_, 0);
v_framing_1706_ = lean_ctor_get(v_writer_1692_, 1);
v_userData_1707_ = lean_ctor_get(v_writer_1692_, 2);
v_userDataBytes_1708_ = lean_ctor_get(v_writer_1692_, 3);
v_userClosedBody_1709_ = lean_ctor_get_uint8(v_writer_1692_, sizeof(void*)*5);
v_outputData_1710_ = lean_ctor_get(v_writer_1692_, 4);
v_isSharedCheck_1727_ = !lean_is_exclusive(v_writer_1692_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1712_ = v_writer_1692_;
v_isShared_1713_ = v_isSharedCheck_1727_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_outputData_1710_);
lean_inc(v_userDataBytes_1708_);
lean_inc(v_userData_1707_);
lean_inc(v_framing_1706_);
lean_inc(v_state_1705_);
lean_dec(v_writer_1692_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1727_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1714_; lean_object* v___y_1716_; uint8_t v___x_1723_; 
v___x_1714_ = l_Array_append___redArg(v_userData_1707_, v___x_1688_);
v___x_1723_ = lean_nat_dec_lt(v___x_1690_, v___x_1689_);
if (v___x_1723_ == 0)
{
lean_dec_ref(v___x_1688_);
v___y_1716_ = v_userDataBytes_1708_;
goto v___jp_1715_;
}
else
{
size_t v___x_1724_; size_t v___x_1725_; lean_object* v___x_1726_; 
v___x_1724_ = ((size_t)0ULL);
v___x_1725_ = lean_usize_of_nat(v___x_1689_);
v___x_1726_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_respond_spec__0(v___x_1688_, v___x_1724_, v___x_1725_, v_userDataBytes_1708_);
lean_dec_ref(v___x_1688_);
v___y_1716_ = v___x_1726_;
goto v___jp_1715_;
}
v___jp_1715_:
{
lean_object* v___x_1718_; 
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 3, v___y_1716_);
lean_ctor_set(v___x_1712_, 2, v___x_1714_);
v___x_1718_ = v___x_1712_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v_state_1705_);
lean_ctor_set(v_reuseFailAlloc_1722_, 1, v_framing_1706_);
lean_ctor_set(v_reuseFailAlloc_1722_, 2, v___x_1714_);
lean_ctor_set(v_reuseFailAlloc_1722_, 3, v___y_1716_);
lean_ctor_set(v_reuseFailAlloc_1722_, 4, v_outputData_1710_);
lean_ctor_set_uint8(v_reuseFailAlloc_1722_, sizeof(void*)*5, v_userClosedBody_1709_);
v___x_1718_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
lean_object* v___x_1720_; 
if (v_isShared_1704_ == 0)
{
lean_ctor_set(v___x_1703_, 1, v___x_1718_);
v___x_1720_ = v___x_1703_;
goto v_reusejp_1719_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v_reader_1693_);
lean_ctor_set(v_reuseFailAlloc_1721_, 1, v___x_1718_);
lean_ctor_set(v_reuseFailAlloc_1721_, 2, v_config_1694_);
lean_ctor_set(v_reuseFailAlloc_1721_, 3, v_request_1695_);
lean_ctor_set(v_reuseFailAlloc_1721_, 4, v_response_1696_);
lean_ctor_set(v_reuseFailAlloc_1721_, 5, v_events_1697_);
lean_ctor_set(v_reuseFailAlloc_1721_, 6, v_error_1698_);
lean_ctor_set(v_reuseFailAlloc_1721_, 7, v_date_1699_);
lean_ctor_set_uint8(v_reuseFailAlloc_1721_, sizeof(void*)*8, v_keepAlive_1700_);
lean_ctor_set_uint8(v_reuseFailAlloc_1721_, sizeof(void*)*8 + 1, v_pullBodyStalled_1701_);
v___x_1720_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1719_;
}
v_reusejp_1719_:
{
v___y_1680_ = v___x_1720_;
goto v___jp_1679_;
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_1688_);
v___y_1680_ = v_machine_1667_;
goto v___jp_1679_;
}
v___jp_1679_:
{
lean_object* v___x_1682_; 
if (v_isShared_1678_ == 0)
{
lean_ctor_set(v___x_1677_, 0, v___y_1680_);
v___x_1682_ = v___x_1677_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___y_1680_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_stage_1668_);
lean_ctor_set(v_reuseFailAlloc_1685_, 2, v_timer_1669_);
lean_ctor_set(v_reuseFailAlloc_1685_, 3, v_inputWanted_1670_);
lean_ctor_set(v_reuseFailAlloc_1685_, 4, v_pendingHead_1673_);
lean_ctor_set(v_reuseFailAlloc_1685_, 5, v_dateSecond_1675_);
lean_ctor_set_uint8(v_reuseFailAlloc_1685_, sizeof(void*)*6, v_handlerRunning_1671_);
lean_ctor_set_uint8(v_reuseFailAlloc_1685_, sizeof(void*)*6 + 1, v_responseBody_1672_);
lean_ctor_set_uint8(v_reuseFailAlloc_1685_, sizeof(void*)*6 + 2, v_requestEnded_1674_);
v___x_1682_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1683_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1682_);
lean_ctor_set(v___x_1684_, 1, v___x_1683_);
return v___x_1684_;
}
}
}
}
}
case 6:
{
lean_object* v_err_1730_; 
v_err_1730_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_err_1730_);
lean_dec_ref_known(v_x_1440_, 1);
v_err_1442_ = v_err_1730_;
goto v___jp_1441_;
}
case 7:
{
uint8_t v_wanted_1731_; 
v_wanted_1731_ = lean_ctor_get_uint8(v_x_1440_, 0);
lean_dec_ref_known(v_x_1440_, 0);
if (v_wanted_1731_ == 0)
{
goto v___jp_1449_;
}
else
{
lean_object* v_machine_1732_; lean_object* v_stage_1733_; lean_object* v_timer_1734_; lean_object* v_inputWanted_1735_; uint8_t v_handlerRunning_1736_; uint8_t v_responseBody_1737_; lean_object* v_pendingHead_1738_; uint8_t v_requestEnded_1739_; lean_object* v_dateSecond_1740_; lean_object* v___x_1742_; uint8_t v_isShared_1743_; uint8_t v_isSharedCheck_1815_; 
v_machine_1732_ = lean_ctor_get(v_s_1438_, 0);
v_stage_1733_ = lean_ctor_get(v_s_1438_, 1);
v_timer_1734_ = lean_ctor_get(v_s_1438_, 2);
v_inputWanted_1735_ = lean_ctor_get(v_s_1438_, 3);
v_handlerRunning_1736_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6);
v_responseBody_1737_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 1);
v_pendingHead_1738_ = lean_ctor_get(v_s_1438_, 4);
v_requestEnded_1739_ = lean_ctor_get_uint8(v_s_1438_, sizeof(void*)*6 + 2);
v_dateSecond_1740_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1815_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1815_ == 0)
{
v___x_1742_ = v_s_1438_;
v_isShared_1743_ = v_isSharedCheck_1815_;
goto v_resetjp_1741_;
}
else
{
lean_inc(v_dateSecond_1740_);
lean_inc(v_pendingHead_1738_);
lean_inc(v_inputWanted_1735_);
lean_inc(v_timer_1734_);
lean_inc(v_stage_1733_);
lean_inc(v_machine_1732_);
lean_dec(v_s_1438_);
v___x_1742_ = lean_box(0);
v_isShared_1743_ = v_isSharedCheck_1815_;
goto v_resetjp_1741_;
}
v_resetjp_1741_:
{
uint8_t v___x_1744_; lean_object* v___x_1745_; lean_object* v_fst_1746_; lean_object* v_snd_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1814_; 
v___x_1744_ = 0;
v___x_1745_ = l___private_Std_Http_Protocol_H1_0__Std_Http_Protocol_H1_Machine_pullNextChunk(v___x_1744_, v_machine_1732_);
v_fst_1746_ = lean_ctor_get(v___x_1745_, 0);
v_snd_1747_ = lean_ctor_get(v___x_1745_, 1);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1749_ = v___x_1745_;
v_isShared_1750_ = v_isSharedCheck_1814_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_snd_1747_);
lean_inc(v_fst_1746_);
lean_dec(v___x_1745_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1814_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v_reader_1751_; lean_object* v_writer_1752_; lean_object* v_config_1753_; lean_object* v_request_1754_; lean_object* v_response_1755_; lean_object* v_events_1756_; lean_object* v_error_1757_; lean_object* v_date_1758_; uint8_t v_keepAlive_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1813_; 
v_reader_1751_ = lean_ctor_get(v_fst_1746_, 0);
v_writer_1752_ = lean_ctor_get(v_fst_1746_, 1);
v_config_1753_ = lean_ctor_get(v_fst_1746_, 2);
v_request_1754_ = lean_ctor_get(v_fst_1746_, 3);
v_response_1755_ = lean_ctor_get(v_fst_1746_, 4);
v_events_1756_ = lean_ctor_get(v_fst_1746_, 5);
v_error_1757_ = lean_ctor_get(v_fst_1746_, 6);
v_date_1758_ = lean_ctor_get(v_fst_1746_, 7);
v_keepAlive_1759_ = lean_ctor_get_uint8(v_fst_1746_, sizeof(void*)*8);
v_isSharedCheck_1813_ = !lean_is_exclusive(v_fst_1746_);
if (v_isSharedCheck_1813_ == 0)
{
v___x_1761_ = v_fst_1746_;
v_isShared_1762_ = v_isSharedCheck_1813_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_date_1758_);
lean_inc(v_error_1757_);
lean_inc(v_events_1756_);
lean_inc(v_response_1755_);
lean_inc(v_request_1754_);
lean_inc(v_config_1753_);
lean_inc(v_writer_1752_);
lean_inc(v_reader_1751_);
lean_dec(v_fst_1746_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1813_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
uint8_t v___y_1764_; 
if (lean_obj_tag(v_snd_1747_) == 0)
{
lean_object* v_state_1795_; 
v_state_1795_ = lean_ctor_get(v_writer_1752_, 0);
switch(lean_obj_tag(v_state_1795_))
{
case 4:
{
uint8_t v___x_1796_; 
v___x_1796_ = 0;
v___y_1764_ = v___x_1796_;
goto v___jp_1763_;
}
case 5:
{
uint8_t v___x_1797_; 
v___x_1797_ = 0;
v___y_1764_ = v___x_1797_;
goto v___jp_1763_;
}
default: 
{
uint8_t v___y_1799_; uint8_t v___y_1800_; 
switch(lean_obj_tag(v_state_1795_))
{
case 0:
{
uint8_t v___x_1802_; 
v___x_1802_ = 0;
v___y_1799_ = v_wanted_1731_;
v___y_1800_ = v___x_1802_;
goto v___jp_1798_;
}
case 1:
{
uint8_t v___x_1803_; 
v___x_1803_ = 0;
v___y_1799_ = v_wanted_1731_;
v___y_1800_ = v___x_1803_;
goto v___jp_1798_;
}
default: 
{
lean_object* v_state_1804_; 
v_state_1804_ = lean_ctor_get(v_reader_1751_, 0);
if (lean_obj_tag(v_state_1804_) == 3)
{
lean_object* v_body_1805_; 
v_body_1805_ = lean_ctor_get(v_state_1804_, 0);
if (lean_obj_tag(v_body_1805_) == 0)
{
lean_object* v_remaining_1806_; lean_object* v___x_1807_; uint8_t v___x_1808_; 
v_remaining_1806_ = lean_ctor_get(v_body_1805_, 0);
v___x_1807_ = lean_unsigned_to_nat(0u);
v___x_1808_ = lean_nat_dec_eq(v_remaining_1806_, v___x_1807_);
if (v___x_1808_ == 0)
{
v___y_1799_ = v_wanted_1731_;
v___y_1800_ = v___x_1808_;
goto v___jp_1798_;
}
else
{
uint8_t v___x_1809_; 
v___x_1809_ = 0;
v___y_1764_ = v___x_1809_;
goto v___jp_1763_;
}
}
else
{
uint8_t v___x_1810_; 
v___x_1810_ = 0;
v___y_1799_ = v_wanted_1731_;
v___y_1800_ = v___x_1810_;
goto v___jp_1798_;
}
}
else
{
uint8_t v___x_1811_; 
v___x_1811_ = 0;
v___y_1799_ = v_wanted_1731_;
v___y_1800_ = v___x_1811_;
goto v___jp_1798_;
}
}
}
v___jp_1798_:
{
lean_object* v_state_1801_; 
v_state_1801_ = lean_ctor_get(v_reader_1751_, 0);
if (lean_obj_tag(v_state_1801_) == 3)
{
v___y_1764_ = v___y_1799_;
goto v___jp_1763_;
}
else
{
v___y_1764_ = v___y_1800_;
goto v___jp_1763_;
}
}
}
}
}
else
{
uint8_t v___x_1812_; 
v___x_1812_ = 0;
v___y_1764_ = v___x_1812_;
goto v___jp_1763_;
}
v___jp_1763_:
{
lean_object* v___x_1766_; 
if (v_isShared_1762_ == 0)
{
v___x_1766_ = v___x_1761_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v_reader_1751_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v_writer_1752_);
lean_ctor_set(v_reuseFailAlloc_1794_, 2, v_config_1753_);
lean_ctor_set(v_reuseFailAlloc_1794_, 3, v_request_1754_);
lean_ctor_set(v_reuseFailAlloc_1794_, 4, v_response_1755_);
lean_ctor_set(v_reuseFailAlloc_1794_, 5, v_events_1756_);
lean_ctor_set(v_reuseFailAlloc_1794_, 6, v_error_1757_);
lean_ctor_set(v_reuseFailAlloc_1794_, 7, v_date_1758_);
lean_ctor_set_uint8(v_reuseFailAlloc_1794_, sizeof(void*)*8, v_keepAlive_1759_);
v___x_1766_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_ctor_set_uint8(v___x_1766_, sizeof(void*)*8 + 1, v___y_1764_);
if (lean_obj_tag(v_snd_1747_) == 0)
{
lean_object* v___x_1768_; 
if (v_isShared_1743_ == 0)
{
lean_ctor_set(v___x_1742_, 0, v___x_1766_);
v___x_1768_ = v___x_1742_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v___x_1766_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v_stage_1733_);
lean_ctor_set(v_reuseFailAlloc_1773_, 2, v_timer_1734_);
lean_ctor_set(v_reuseFailAlloc_1773_, 3, v_inputWanted_1735_);
lean_ctor_set(v_reuseFailAlloc_1773_, 4, v_pendingHead_1738_);
lean_ctor_set(v_reuseFailAlloc_1773_, 5, v_dateSecond_1740_);
lean_ctor_set_uint8(v_reuseFailAlloc_1773_, sizeof(void*)*6, v_handlerRunning_1736_);
lean_ctor_set_uint8(v_reuseFailAlloc_1773_, sizeof(void*)*6 + 1, v_responseBody_1737_);
lean_ctor_set_uint8(v_reuseFailAlloc_1773_, sizeof(void*)*6 + 2, v_requestEnded_1739_);
v___x_1768_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1769_; lean_object* v___x_1771_; 
v___x_1769_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 1, v___x_1769_);
lean_ctor_set(v___x_1749_, 0, v___x_1768_);
v___x_1771_ = v___x_1749_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1772_; 
v_reuseFailAlloc_1772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1772_, 0, v___x_1768_);
lean_ctor_set(v_reuseFailAlloc_1772_, 1, v___x_1769_);
v___x_1771_ = v_reuseFailAlloc_1772_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
return v___x_1771_;
}
}
}
else
{
lean_object* v_val_1774_; uint8_t v_final_1775_; uint8_t v_incomplete_1776_; lean_object* v_chunk_1777_; lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_1793_; 
v_val_1774_ = lean_ctor_get(v_snd_1747_, 0);
lean_inc(v_val_1774_);
lean_dec_ref_known(v_snd_1747_, 1);
v_final_1775_ = lean_ctor_get_uint8(v_val_1774_, sizeof(void*)*1);
v_incomplete_1776_ = lean_ctor_get_uint8(v_val_1774_, sizeof(void*)*1 + 1);
v_chunk_1777_ = lean_ctor_get(v_val_1774_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v_val_1774_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1779_ = v_val_1774_;
v_isShared_1780_ = v_isSharedCheck_1793_;
goto v_resetjp_1778_;
}
else
{
lean_inc(v_chunk_1777_);
lean_dec(v_val_1774_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_1793_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v___x_1782_; 
if (v_isShared_1743_ == 0)
{
lean_ctor_set(v___x_1742_, 0, v___x_1766_);
v___x_1782_ = v___x_1742_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v___x_1766_);
lean_ctor_set(v_reuseFailAlloc_1792_, 1, v_stage_1733_);
lean_ctor_set(v_reuseFailAlloc_1792_, 2, v_timer_1734_);
lean_ctor_set(v_reuseFailAlloc_1792_, 3, v_inputWanted_1735_);
lean_ctor_set(v_reuseFailAlloc_1792_, 4, v_pendingHead_1738_);
lean_ctor_set(v_reuseFailAlloc_1792_, 5, v_dateSecond_1740_);
lean_ctor_set_uint8(v_reuseFailAlloc_1792_, sizeof(void*)*6, v_handlerRunning_1736_);
lean_ctor_set_uint8(v_reuseFailAlloc_1792_, sizeof(void*)*6 + 1, v_responseBody_1737_);
lean_ctor_set_uint8(v_reuseFailAlloc_1792_, sizeof(void*)*6 + 2, v_requestEnded_1739_);
v___x_1782_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
lean_object* v___x_1784_; 
if (v_isShared_1780_ == 0)
{
lean_ctor_set_tag(v___x_1779_, 6);
v___x_1784_ = v___x_1779_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(6, 1, 2);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v_chunk_1777_);
v___x_1784_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1789_; 
lean_ctor_set_uint8(v___x_1784_, sizeof(void*)*1, v_incomplete_1776_);
lean_ctor_set_uint8(v___x_1784_, sizeof(void*)*1 + 1, v_final_1775_);
v___x_1785_ = lean_unsigned_to_nat(1u);
v___x_1786_ = lean_mk_empty_array_with_capacity(v___x_1785_);
v___x_1787_ = lean_array_push(v___x_1786_, v___x_1784_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 1, v___x_1787_);
lean_ctor_set(v___x_1749_, 0, v___x_1782_);
v___x_1789_ = v___x_1749_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v___x_1782_);
lean_ctor_set(v_reuseFailAlloc_1790_, 1, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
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
}
}
case 9:
{
uint8_t v_byTimer_1816_; 
v_byTimer_1816_ = lean_ctor_get_uint8(v_x_1440_, 0);
if (v_byTimer_1816_ == 0)
{
uint8_t v_deadline_1817_; 
v_deadline_1817_ = lean_ctor_get_uint8(v_x_1440_, 1);
lean_dec_ref_known(v_x_1440_, 0);
if (v_deadline_1817_ == 0)
{
lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; 
v___x_1818_ = lean_box(55);
v___x_1819_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1820_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(v_s_1438_, v___x_1818_, v___x_1819_);
return v___x_1820_;
}
else
{
lean_object* v___x_1821_; 
v___x_1821_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut(v_s_1438_);
return v___x_1821_;
}
}
else
{
lean_object* v_timer_1822_; 
lean_dec_ref_known(v_x_1440_, 0);
v_timer_1822_ = lean_ctor_get(v_s_1438_, 2);
if (lean_obj_tag(v_timer_1822_) == 0)
{
lean_object* v___x_1823_; lean_object* v___x_1824_; 
v___x_1823_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1824_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(v_s_1438_, v___x_1823_);
return v___x_1824_;
}
else
{
lean_object* v___x_1825_; 
v___x_1825_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_timeOut(v_s_1438_);
return v___x_1825_;
}
}
}
case 10:
{
lean_object* v___x_1826_; lean_object* v___x_1827_; 
v___x_1826_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1827_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(v_s_1438_, v___x_1826_);
return v___x_1827_;
}
default: 
{
lean_dec(v_x_1440_);
goto v___jp_1452_;
}
}
v___jp_1441_:
{
lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1443_ = lean_box(52);
v___x_1444_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_1444_, 0, v_err_1442_);
v___x_1445_ = lean_unsigned_to_nat(1u);
v___x_1446_ = lean_mk_empty_array_with_capacity(v___x_1445_);
v___x_1447_ = lean_array_push(v___x_1446_, v___x_1444_);
v___x_1448_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_abortWith(v_s_1438_, v___x_1443_, v___x_1447_);
return v___x_1448_;
}
v___jp_1449_:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1450_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1451_, 0, v_s_1438_);
lean_ctor_set(v___x_1451_, 1, v___x_1450_);
return v___x_1451_;
}
v___jp_1452_:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1454_, 0, v_s_1438_);
lean_ctor_set(v___x_1454_, 1, v___x_1453_);
return v___x_1454_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply___boxed(lean_object* v_cfg_1828_, lean_object* v_s_1829_, lean_object* v_now_1830_, lean_object* v_x_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply(v_cfg_1828_, v_s_1829_, v_now_1830_, v_x_1831_);
lean_dec(v_now_1830_);
lean_dec_ref(v_cfg_1828_);
return v_res_1832_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0(lean_object* v_x_1833_, lean_object* v_x_1834_){
_start:
{
if (lean_obj_tag(v_x_1833_) == 0)
{
if (lean_obj_tag(v_x_1834_) == 0)
{
uint8_t v___x_1835_; 
v___x_1835_ = 1;
return v___x_1835_;
}
else
{
uint8_t v___x_1836_; 
v___x_1836_ = 0;
return v___x_1836_;
}
}
else
{
if (lean_obj_tag(v_x_1834_) == 0)
{
uint8_t v___x_1837_; 
v___x_1837_ = 0;
return v___x_1837_;
}
else
{
lean_object* v_val_1838_; lean_object* v_val_1839_; uint8_t v___x_1840_; 
v_val_1838_ = lean_ctor_get(v_x_1833_, 0);
v_val_1839_ = lean_ctor_get(v_x_1834_, 0);
v___x_1840_ = lean_int_dec_eq(v_val_1838_, v_val_1839_);
return v___x_1840_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0___boxed(lean_object* v_x_1841_, lean_object* v_x_1842_){
_start:
{
uint8_t v_res_1843_; lean_object* v_r_1844_; 
v_res_1843_ = l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0(v_x_1841_, v_x_1842_);
lean_dec(v_x_1842_);
lean_dec(v_x_1841_);
v_r_1844_ = lean_box(v_res_1843_);
return v_r_1844_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__2(lean_object* v_a_1845_){
_start:
{
lean_object* v___x_1846_; 
v___x_1846_ = lean_nat_to_int(v_a_1845_);
return v___x_1846_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__3(lean_object* v_a_1847_){
_start:
{
lean_object* v___x_1848_; 
v___x_1848_ = l_Rat_ofInt(v_a_1847_);
return v___x_1848_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1849_ = lean_unsigned_to_nat(1000000000u);
v___x_1850_ = lean_nat_to_int(v___x_1849_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0(lean_object* v_tz_1851_, lean_object* v___x_1852_, lean_object* v_second_1853_, lean_object* v_nano_1854_, lean_object* v_x_1855_){
_start:
{
lean_object* v_offset_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v_nanos_1860_; lean_object* v___x_1861_; lean_object* v_nanos_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
v_offset_1856_ = lean_ctor_get(v_tz_1851_, 0);
v___x_1857_ = lean_nat_to_int(v___x_1852_);
v___x_1858_ = lean_obj_once(&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0, &l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0_once, _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___closed__0);
v___x_1859_ = lean_int_mul(v_second_1853_, v___x_1858_);
v_nanos_1860_ = lean_int_add(v___x_1859_, v_nano_1854_);
lean_dec(v___x_1859_);
v___x_1861_ = lean_int_mul(v_offset_1856_, v___x_1858_);
v_nanos_1862_ = lean_int_add(v___x_1861_, v___x_1857_);
lean_dec(v___x_1857_);
lean_dec(v___x_1861_);
v___x_1863_ = lean_int_add(v_nanos_1860_, v_nanos_1862_);
lean_dec(v_nanos_1862_);
lean_dec(v_nanos_1860_);
v___x_1864_ = l_Std_Time_Duration_ofNanoseconds(v___x_1863_);
lean_dec(v___x_1863_);
v___x_1865_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_1864_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___boxed(lean_object* v_tz_1866_, lean_object* v___x_1867_, lean_object* v_second_1868_, lean_object* v_nano_1869_, lean_object* v_x_1870_){
_start:
{
lean_object* v_res_1871_; 
v_res_1871_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0(v_tz_1866_, v___x_1867_, v_second_1868_, v_nano_1869_, v_x_1870_);
lean_dec(v_nano_1869_);
lean_dec(v_second_1868_);
lean_dec_ref(v_tz_1866_);
return v_res_1871_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0(void){
_start:
{
lean_object* v___x_1872_; lean_object* v___x_1873_; 
v___x_1872_ = lean_unsigned_to_nat(0u);
v___x_1873_ = lean_nat_to_int(v___x_1872_);
return v___x_1873_;
}
}
static lean_object* _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3(void){
_start:
{
lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1877_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__2));
v___x_1878_ = lean_obj_once(&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0, &l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0_once, _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__0);
v___x_1879_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone(v___x_1878_, v___x_1877_, v___x_1877_);
return v___x_1879_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate(lean_object* v_cfg_1880_, lean_object* v_s_1881_, lean_object* v_wall_1882_){
_start:
{
if (lean_obj_tag(v_wall_1882_) == 0)
{
return v_s_1881_;
}
else
{
uint8_t v_generateDate_1883_; 
v_generateDate_1883_ = lean_ctor_get_uint8(v_cfg_1880_, sizeof(void*)*28 + 1);
if (v_generateDate_1883_ == 0)
{
lean_dec_ref_known(v_wall_1882_, 1);
return v_s_1881_;
}
else
{
lean_object* v_val_1884_; lean_object* v___x_1886_; uint8_t v_isShared_1887_; uint8_t v_isSharedCheck_1942_; 
v_val_1884_ = lean_ctor_get(v_wall_1882_, 0);
v_isSharedCheck_1942_ = !lean_is_exclusive(v_wall_1882_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1886_ = v_wall_1882_;
v_isShared_1887_ = v_isSharedCheck_1942_;
goto v_resetjp_1885_;
}
else
{
lean_inc(v_val_1884_);
lean_dec(v_wall_1882_);
v___x_1886_ = lean_box(0);
v_isShared_1887_ = v_isSharedCheck_1942_;
goto v_resetjp_1885_;
}
v_resetjp_1885_:
{
lean_object* v_second_1888_; lean_object* v_nano_1889_; lean_object* v_machine_1890_; lean_object* v_stage_1891_; lean_object* v_timer_1892_; lean_object* v_inputWanted_1893_; uint8_t v_handlerRunning_1894_; uint8_t v_responseBody_1895_; lean_object* v_pendingHead_1896_; uint8_t v_requestEnded_1897_; lean_object* v_dateSecond_1898_; lean_object* v___x_1900_; 
v_second_1888_ = lean_ctor_get(v_val_1884_, 0);
v_nano_1889_ = lean_ctor_get(v_val_1884_, 1);
v_machine_1890_ = lean_ctor_get(v_s_1881_, 0);
lean_inc_ref(v_machine_1890_);
v_stage_1891_ = lean_ctor_get(v_s_1881_, 1);
v_timer_1892_ = lean_ctor_get(v_s_1881_, 2);
v_inputWanted_1893_ = lean_ctor_get(v_s_1881_, 3);
v_handlerRunning_1894_ = lean_ctor_get_uint8(v_s_1881_, sizeof(void*)*6);
v_responseBody_1895_ = lean_ctor_get_uint8(v_s_1881_, sizeof(void*)*6 + 1);
v_pendingHead_1896_ = lean_ctor_get(v_s_1881_, 4);
v_requestEnded_1897_ = lean_ctor_get_uint8(v_s_1881_, sizeof(void*)*6 + 2);
v_dateSecond_1898_ = lean_ctor_get(v_s_1881_, 5);
lean_inc(v_second_1888_);
if (v_isShared_1887_ == 0)
{
lean_ctor_set(v___x_1886_, 0, v_second_1888_);
v___x_1900_ = v___x_1886_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_second_1888_);
v___x_1900_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
uint8_t v___x_1901_; 
v___x_1901_ = l_instBEqOption_beq___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__0(v_dateSecond_1898_, v___x_1900_);
if (v___x_1901_ == 0)
{
lean_object* v___x_1903_; uint8_t v_isShared_1904_; uint8_t v_isSharedCheck_1934_; 
lean_inc(v_pendingHead_1896_);
lean_inc(v_inputWanted_1893_);
lean_inc(v_timer_1892_);
lean_inc(v_stage_1891_);
v_isSharedCheck_1934_ = !lean_is_exclusive(v_s_1881_);
if (v_isSharedCheck_1934_ == 0)
{
lean_object* v_unused_1935_; lean_object* v_unused_1936_; lean_object* v_unused_1937_; lean_object* v_unused_1938_; lean_object* v_unused_1939_; lean_object* v_unused_1940_; 
v_unused_1935_ = lean_ctor_get(v_s_1881_, 5);
lean_dec(v_unused_1935_);
v_unused_1936_ = lean_ctor_get(v_s_1881_, 4);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v_s_1881_, 3);
lean_dec(v_unused_1937_);
v_unused_1938_ = lean_ctor_get(v_s_1881_, 2);
lean_dec(v_unused_1938_);
v_unused_1939_ = lean_ctor_get(v_s_1881_, 1);
lean_dec(v_unused_1939_);
v_unused_1940_ = lean_ctor_get(v_s_1881_, 0);
lean_dec(v_unused_1940_);
v___x_1903_ = v_s_1881_;
v_isShared_1904_ = v_isSharedCheck_1934_;
goto v_resetjp_1902_;
}
else
{
lean_dec(v_s_1881_);
v___x_1903_ = lean_box(0);
v_isShared_1904_ = v_isSharedCheck_1934_;
goto v_resetjp_1902_;
}
v_resetjp_1902_:
{
lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v_reader_1907_; lean_object* v_writer_1908_; lean_object* v_config_1909_; lean_object* v_request_1910_; lean_object* v_response_1911_; lean_object* v_events_1912_; lean_object* v_error_1913_; uint8_t v_keepAlive_1914_; uint8_t v_pullBodyStalled_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1932_; 
v___x_1905_ = lean_unsigned_to_nat(0u);
v___x_1906_ = lean_obj_once(&l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3, &l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3_once, _init_l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___closed__3);
v_reader_1907_ = lean_ctor_get(v_machine_1890_, 0);
v_writer_1908_ = lean_ctor_get(v_machine_1890_, 1);
v_config_1909_ = lean_ctor_get(v_machine_1890_, 2);
v_request_1910_ = lean_ctor_get(v_machine_1890_, 3);
v_response_1911_ = lean_ctor_get(v_machine_1890_, 4);
v_events_1912_ = lean_ctor_get(v_machine_1890_, 5);
v_error_1913_ = lean_ctor_get(v_machine_1890_, 6);
v_keepAlive_1914_ = lean_ctor_get_uint8(v_machine_1890_, sizeof(void*)*8);
v_pullBodyStalled_1915_ = lean_ctor_get_uint8(v_machine_1890_, sizeof(void*)*8 + 1);
v_isSharedCheck_1932_ = !lean_is_exclusive(v_machine_1890_);
if (v_isSharedCheck_1932_ == 0)
{
lean_object* v_unused_1933_; 
v_unused_1933_ = lean_ctor_get(v_machine_1890_, 7);
lean_dec(v_unused_1933_);
v___x_1917_ = v_machine_1890_;
v_isShared_1918_ = v_isSharedCheck_1932_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_error_1913_);
lean_inc(v_events_1912_);
lean_inc(v_response_1911_);
lean_inc(v_request_1910_);
lean_inc(v_config_1909_);
lean_inc(v_writer_1908_);
lean_inc(v_reader_1907_);
lean_dec(v_machine_1890_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1932_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v_tz_1919_; lean_object* v___f_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v_date_1924_; lean_object* v___x_1925_; lean_object* v___x_1927_; 
v_tz_1919_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v___x_1906_, v_val_1884_);
lean_inc(v_nano_1889_);
lean_inc(v_second_1888_);
lean_inc_ref(v_tz_1919_);
v___f_1920_ = lean_alloc_closure((void*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1920_, 0, v_tz_1919_);
lean_closure_set(v___f_1920_, 1, v___x_1905_);
lean_closure_set(v___f_1920_, 2, v_second_1888_);
lean_closure_set(v___f_1920_, 3, v_nano_1889_);
v___x_1921_ = lean_mk_thunk(v___f_1920_);
v___x_1922_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1922_, 0, v___x_1921_);
lean_ctor_set(v___x_1922_, 1, v_val_1884_);
lean_ctor_set(v___x_1922_, 2, v___x_1906_);
lean_ctor_set(v___x_1922_, 3, v_tz_1919_);
v___x_1923_ = l_Std_Time_DateTime_toHTTPDateString(v___x_1922_);
v_date_1924_ = l_Std_Http_Header_Value_ofString_x21(v___x_1923_);
v___x_1925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1925_, 0, v_date_1924_);
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 7, v___x_1925_);
v___x_1927_ = v___x_1917_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v_reader_1907_);
lean_ctor_set(v_reuseFailAlloc_1931_, 1, v_writer_1908_);
lean_ctor_set(v_reuseFailAlloc_1931_, 2, v_config_1909_);
lean_ctor_set(v_reuseFailAlloc_1931_, 3, v_request_1910_);
lean_ctor_set(v_reuseFailAlloc_1931_, 4, v_response_1911_);
lean_ctor_set(v_reuseFailAlloc_1931_, 5, v_events_1912_);
lean_ctor_set(v_reuseFailAlloc_1931_, 6, v_error_1913_);
lean_ctor_set(v_reuseFailAlloc_1931_, 7, v___x_1925_);
lean_ctor_set_uint8(v_reuseFailAlloc_1931_, sizeof(void*)*8, v_keepAlive_1914_);
lean_ctor_set_uint8(v_reuseFailAlloc_1931_, sizeof(void*)*8 + 1, v_pullBodyStalled_1915_);
v___x_1927_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
lean_object* v___x_1929_; 
if (v_isShared_1904_ == 0)
{
lean_ctor_set(v___x_1903_, 5, v___x_1900_);
lean_ctor_set(v___x_1903_, 0, v___x_1927_);
v___x_1929_ = v___x_1903_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v___x_1927_);
lean_ctor_set(v_reuseFailAlloc_1930_, 1, v_stage_1891_);
lean_ctor_set(v_reuseFailAlloc_1930_, 2, v_timer_1892_);
lean_ctor_set(v_reuseFailAlloc_1930_, 3, v_inputWanted_1893_);
lean_ctor_set(v_reuseFailAlloc_1930_, 4, v_pendingHead_1896_);
lean_ctor_set(v_reuseFailAlloc_1930_, 5, v___x_1900_);
lean_ctor_set_uint8(v_reuseFailAlloc_1930_, sizeof(void*)*6, v_handlerRunning_1894_);
lean_ctor_set_uint8(v_reuseFailAlloc_1930_, sizeof(void*)*6 + 1, v_responseBody_1895_);
lean_ctor_set_uint8(v_reuseFailAlloc_1930_, sizeof(void*)*6 + 2, v_requestEnded_1897_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_1900_);
lean_dec_ref(v_machine_1890_);
lean_dec(v_val_1884_);
return v_s_1881_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate___boxed(lean_object* v_cfg_1943_, lean_object* v_s_1944_, lean_object* v_wall_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate(v_cfg_1943_, v_s_1944_, v_wall_1945_);
lean_dec_ref(v_cfg_1943_);
return v_res_1946_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_spec__1(lean_object* v_a_1947_){
_start:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = lean_nat_to_int(v_a_1947_);
v___x_1949_ = l_Rat_ofInt(v___x_1948_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_step(lean_object* v_cfg_1950_, lean_object* v_s_1951_, lean_object* v_now_1952_, lean_object* v_input_1953_, lean_object* v_wall_1954_){
_start:
{
lean_object* v_s_1955_; lean_object* v_machine_1956_; lean_object* v_stage_1957_; lean_object* v_timer_1958_; lean_object* v_inputWanted_1959_; uint8_t v_handlerRunning_1960_; uint8_t v_responseBody_1961_; lean_object* v_pendingHead_1962_; uint8_t v_requestEnded_1963_; lean_object* v_dateSecond_1964_; 
v_s_1955_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate(v_cfg_1950_, v_s_1951_, v_wall_1954_);
v_machine_1956_ = lean_ctor_get(v_s_1955_, 0);
v_stage_1957_ = lean_ctor_get(v_s_1955_, 1);
v_timer_1958_ = lean_ctor_get(v_s_1955_, 2);
v_inputWanted_1959_ = lean_ctor_get(v_s_1955_, 3);
v_handlerRunning_1960_ = lean_ctor_get_uint8(v_s_1955_, sizeof(void*)*6);
v_responseBody_1961_ = lean_ctor_get_uint8(v_s_1955_, sizeof(void*)*6 + 1);
v_pendingHead_1962_ = lean_ctor_get(v_s_1955_, 4);
v_requestEnded_1963_ = lean_ctor_get_uint8(v_s_1955_, sizeof(void*)*6 + 2);
v_dateSecond_1964_ = lean_ctor_get(v_s_1955_, 5);
switch(lean_obj_tag(v_stage_1957_))
{
case 0:
{
lean_object* v___x_1971_; 
lean_dec(v_input_1953_);
v___x_1971_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass(v_s_1955_);
return v___x_1971_;
}
case 1:
{
if (lean_obj_tag(v_input_1953_) == 2)
{
uint8_t v_ok_1972_; 
v_ok_1972_ = lean_ctor_get_uint8(v_input_1953_, 0);
lean_dec_ref_known(v_input_1953_, 0);
if (v_ok_1972_ == 0)
{
lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1973_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1974_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_finish(v_s_1955_, v___x_1973_);
return v___x_1974_;
}
else
{
lean_object* v_events_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; 
v_events_1975_ = lean_ctor_get(v_stage_1957_, 0);
lean_inc(v_events_1975_);
v___x_1976_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1977_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents(v_cfg_1950_, v_now_1952_, v_s_1955_, v___x_1976_, v_events_1975_);
return v___x_1977_;
}
}
else
{
lean_dec(v_input_1953_);
goto v___jp_1968_;
}
}
case 2:
{
if (lean_obj_tag(v_input_1953_) == 8)
{
lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_2000_; 
lean_inc_ref(v_stage_1957_);
lean_inc(v_dateSecond_1964_);
lean_inc(v_pendingHead_1962_);
lean_inc(v_inputWanted_1959_);
lean_inc(v_timer_1958_);
lean_inc_ref(v_machine_1956_);
v_isSharedCheck_2000_ = !lean_is_exclusive(v_s_1955_);
if (v_isSharedCheck_2000_ == 0)
{
lean_object* v_unused_2001_; lean_object* v_unused_2002_; lean_object* v_unused_2003_; lean_object* v_unused_2004_; lean_object* v_unused_2005_; lean_object* v_unused_2006_; 
v_unused_2001_ = lean_ctor_get(v_s_1955_, 5);
lean_dec(v_unused_2001_);
v_unused_2002_ = lean_ctor_get(v_s_1955_, 4);
lean_dec(v_unused_2002_);
v_unused_2003_ = lean_ctor_get(v_s_1955_, 3);
lean_dec(v_unused_2003_);
v_unused_2004_ = lean_ctor_get(v_s_1955_, 2);
lean_dec(v_unused_2004_);
v_unused_2005_ = lean_ctor_get(v_s_1955_, 1);
lean_dec(v_unused_2005_);
v_unused_2006_ = lean_ctor_get(v_s_1955_, 0);
lean_dec(v_unused_2006_);
v___x_1979_ = v_s_1955_;
v_isShared_1980_ = v_isSharedCheck_2000_;
goto v_resetjp_1978_;
}
else
{
lean_dec(v_s_1955_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_2000_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v_events_1981_; uint8_t v_accept_1982_; lean_object* v___y_1984_; lean_object* v___y_1988_; 
v_events_1981_ = lean_ctor_get(v_stage_1957_, 0);
lean_inc(v_events_1981_);
v_accept_1982_ = lean_ctor_get_uint8(v_input_1953_, 0);
lean_dec_ref_known(v_input_1953_, 0);
if (v_accept_1982_ == 0)
{
lean_object* v___x_1998_; 
v___x_1998_ = lean_box(40);
v___y_1988_ = v___x_1998_;
goto v___jp_1987_;
}
else
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_box(0);
v___y_1988_ = v___x_1999_;
goto v___jp_1987_;
}
v___jp_1983_:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1986_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_processEvents(v_cfg_1950_, v_now_1952_, v___y_1984_, v___x_1985_, v_events_1981_);
return v___x_1986_;
}
v___jp_1987_:
{
uint8_t v___x_1989_; lean_object* v___x_1990_; 
v___x_1989_ = 0;
lean_inc(v___y_1988_);
v___x_1990_ = l_Std_Http_Protocol_H1_Machine_canContinue(v___x_1989_, v_machine_1956_, v___y_1988_);
if (v_accept_1982_ == 0)
{
lean_object* v___x_1991_; lean_object* v___x_1993_; 
lean_dec(v_pendingHead_1962_);
v___x_1991_ = lean_box(0);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 4, v___x_1991_);
lean_ctor_set(v___x_1979_, 0, v___x_1990_);
v___x_1993_ = v___x_1979_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v___x_1990_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v_stage_1957_);
lean_ctor_set(v_reuseFailAlloc_1994_, 2, v_timer_1958_);
lean_ctor_set(v_reuseFailAlloc_1994_, 3, v_inputWanted_1959_);
lean_ctor_set(v_reuseFailAlloc_1994_, 4, v___x_1991_);
lean_ctor_set(v_reuseFailAlloc_1994_, 5, v_dateSecond_1964_);
lean_ctor_set_uint8(v_reuseFailAlloc_1994_, sizeof(void*)*6, v_handlerRunning_1960_);
lean_ctor_set_uint8(v_reuseFailAlloc_1994_, sizeof(void*)*6 + 1, v_responseBody_1961_);
lean_ctor_set_uint8(v_reuseFailAlloc_1994_, sizeof(void*)*6 + 2, v_requestEnded_1963_);
v___x_1993_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
v___y_1984_ = v___x_1993_;
goto v___jp_1983_;
}
}
else
{
lean_object* v_s_1996_; 
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 0, v___x_1990_);
v_s_1996_ = v___x_1979_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v___x_1990_);
lean_ctor_set(v_reuseFailAlloc_1997_, 1, v_stage_1957_);
lean_ctor_set(v_reuseFailAlloc_1997_, 2, v_timer_1958_);
lean_ctor_set(v_reuseFailAlloc_1997_, 3, v_inputWanted_1959_);
lean_ctor_set(v_reuseFailAlloc_1997_, 4, v_pendingHead_1962_);
lean_ctor_set(v_reuseFailAlloc_1997_, 5, v_dateSecond_1964_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*6, v_handlerRunning_1960_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*6 + 1, v_responseBody_1961_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*6 + 2, v_requestEnded_1963_);
v_s_1996_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
v___y_1984_ = v_s_1996_;
goto v___jp_1983_;
}
}
}
}
}
else
{
lean_dec(v_input_1953_);
goto v___jp_1968_;
}
}
case 3:
{
lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2029_; 
lean_inc(v_stage_1957_);
lean_inc(v_dateSecond_1964_);
lean_inc(v_pendingHead_1962_);
lean_inc(v_timer_1958_);
lean_inc_ref(v_machine_1956_);
v_isSharedCheck_2029_ = !lean_is_exclusive(v_s_1955_);
if (v_isSharedCheck_2029_ == 0)
{
lean_object* v_unused_2030_; lean_object* v_unused_2031_; lean_object* v_unused_2032_; lean_object* v_unused_2033_; lean_object* v_unused_2034_; lean_object* v_unused_2035_; 
v_unused_2030_ = lean_ctor_get(v_s_1955_, 5);
lean_dec(v_unused_2030_);
v_unused_2031_ = lean_ctor_get(v_s_1955_, 4);
lean_dec(v_unused_2031_);
v_unused_2032_ = lean_ctor_get(v_s_1955_, 3);
lean_dec(v_unused_2032_);
v_unused_2033_ = lean_ctor_get(v_s_1955_, 2);
lean_dec(v_unused_2033_);
v_unused_2034_ = lean_ctor_get(v_s_1955_, 1);
lean_dec(v_unused_2034_);
v_unused_2035_ = lean_ctor_get(v_s_1955_, 0);
lean_dec(v_unused_2035_);
v___x_2008_ = v_s_1955_;
v_isShared_2009_ = v_isSharedCheck_2029_;
goto v_resetjp_2007_;
}
else
{
lean_dec(v_s_1955_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2029_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2010_; lean_object* v___x_2012_; 
v___x_2010_ = lean_box(0);
if (v_isShared_2009_ == 0)
{
lean_ctor_set(v___x_2008_, 3, v___x_2010_);
v___x_2012_ = v___x_2008_;
goto v_reusejp_2011_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_machine_1956_);
lean_ctor_set(v_reuseFailAlloc_2028_, 1, v_stage_1957_);
lean_ctor_set(v_reuseFailAlloc_2028_, 2, v_timer_1958_);
lean_ctor_set(v_reuseFailAlloc_2028_, 3, v___x_2010_);
lean_ctor_set(v_reuseFailAlloc_2028_, 4, v_pendingHead_1962_);
lean_ctor_set(v_reuseFailAlloc_2028_, 5, v_dateSecond_1964_);
lean_ctor_set_uint8(v_reuseFailAlloc_2028_, sizeof(void*)*6, v_handlerRunning_1960_);
lean_ctor_set_uint8(v_reuseFailAlloc_2028_, sizeof(void*)*6 + 1, v_responseBody_1961_);
lean_ctor_set_uint8(v_reuseFailAlloc_2028_, sizeof(void*)*6 + 2, v_requestEnded_1963_);
v___x_2012_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2011_;
}
v_reusejp_2011_:
{
lean_object* v___x_2013_; lean_object* v_fst_2014_; lean_object* v_stage_2015_; 
v___x_2013_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_apply(v_cfg_1950_, v___x_2012_, v_now_1952_, v_input_1953_);
v_fst_2014_ = lean_ctor_get(v___x_2013_, 0);
v_stage_2015_ = lean_ctor_get(v_fst_2014_, 1);
if (lean_obj_tag(v_stage_2015_) == 4)
{
return v___x_2013_;
}
else
{
lean_object* v_snd_2016_; lean_object* v___x_2017_; lean_object* v_fst_2018_; lean_object* v_snd_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2027_; 
lean_inc(v_fst_2014_);
v_snd_2016_ = lean_ctor_get(v___x_2013_, 1);
lean_inc(v_snd_2016_);
lean_dec_ref(v___x_2013_);
v___x_2017_ = l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass(v_fst_2014_);
v_fst_2018_ = lean_ctor_get(v___x_2017_, 0);
v_snd_2019_ = lean_ctor_get(v___x_2017_, 1);
v_isSharedCheck_2027_ = !lean_is_exclusive(v___x_2017_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_2021_ = v___x_2017_;
v_isShared_2022_ = v_isSharedCheck_2027_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_snd_2019_);
lean_inc(v_fst_2018_);
lean_dec(v___x_2017_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2027_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v___x_2023_; lean_object* v___x_2025_; 
v___x_2023_ = l_Array_append___redArg(v_snd_2016_, v_snd_2019_);
lean_dec(v_snd_2019_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 1, v___x_2023_);
v___x_2025_ = v___x_2021_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_fst_2018_);
lean_ctor_set(v_reuseFailAlloc_2026_, 1, v___x_2023_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
return v___x_2025_;
}
}
}
}
}
}
case 4:
{
if (lean_obj_tag(v_input_1953_) == 2)
{
uint8_t v_ok_2036_; lean_object* v___x_2038_; uint8_t v_isShared_2039_; uint8_t v_isSharedCheck_2052_; 
v_ok_2036_ = lean_ctor_get_uint8(v_input_1953_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v_input_1953_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2038_ = v_input_1953_;
v_isShared_2039_ = v_isSharedCheck_2052_;
goto v_resetjp_2037_;
}
else
{
lean_dec(v_input_1953_);
v___x_2038_ = lean_box(0);
v_isShared_2039_ = v_isSharedCheck_2052_;
goto v_resetjp_2037_;
}
v_resetjp_2037_:
{
lean_object* v___x_2040_; lean_object* v___x_2041_; uint8_t v___y_2043_; 
v___x_2040_ = lean_box(5);
lean_inc(v_dateSecond_1964_);
lean_inc(v_pendingHead_1962_);
lean_inc(v_inputWanted_1959_);
lean_inc(v_timer_1958_);
lean_inc_ref(v_machine_1956_);
v___x_2041_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2041_, 0, v_machine_1956_);
lean_ctor_set(v___x_2041_, 1, v___x_2040_);
lean_ctor_set(v___x_2041_, 2, v_timer_1958_);
lean_ctor_set(v___x_2041_, 3, v_inputWanted_1959_);
lean_ctor_set(v___x_2041_, 4, v_pendingHead_1962_);
lean_ctor_set(v___x_2041_, 5, v_dateSecond_1964_);
lean_ctor_set_uint8(v___x_2041_, sizeof(void*)*6, v_handlerRunning_1960_);
lean_ctor_set_uint8(v___x_2041_, sizeof(void*)*6 + 1, v_responseBody_1961_);
lean_ctor_set_uint8(v___x_2041_, sizeof(void*)*6 + 2, v_requestEnded_1963_);
if (v_ok_2036_ == 0)
{
lean_dec_ref(v_s_1955_);
v___y_2043_ = v_ok_2036_;
goto v___jp_2042_;
}
else
{
uint8_t v___x_2051_; 
v___x_2051_ = l_Std_Http_Server_Driver_peerMayStillSend(v_s_1955_);
lean_dec_ref(v_s_1955_);
v___y_2043_ = v___x_2051_;
goto v___jp_2042_;
}
v___jp_2042_:
{
lean_object* v___x_2045_; 
if (v_isShared_2039_ == 0)
{
lean_ctor_set_tag(v___x_2038_, 12);
v___x_2045_ = v___x_2038_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(12, 0, 1);
v___x_2045_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; 
lean_ctor_set_uint8(v___x_2045_, 0, v___y_2043_);
v___x_2046_ = lean_unsigned_to_nat(1u);
v___x_2047_ = lean_mk_empty_array_with_capacity(v___x_2046_);
v___x_2048_ = lean_array_push(v___x_2047_, v___x_2045_);
v___x_2049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2041_);
lean_ctor_set(v___x_2049_, 1, v___x_2048_);
return v___x_2049_;
}
}
}
}
else
{
lean_dec(v_input_1953_);
goto v___jp_1965_;
}
}
default: 
{
lean_dec(v_input_1953_);
goto v___jp_1965_;
}
}
v___jp_1965_:
{
lean_object* v___x_1966_; lean_object* v___x_1967_; 
v___x_1966_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1967_, 0, v_s_1955_);
lean_ctor_set(v___x_1967_, 1, v___x_1966_);
return v___x_1967_;
}
v___jp_1968_:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1969_ = ((lean_object*)(l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_pass___closed__0));
v___x_1970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1970_, 0, v_s_1955_);
lean_ctor_set(v___x_1970_, 1, v___x_1969_);
return v___x_1970_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_Server_Driver_step___boxed(lean_object* v_cfg_2053_, lean_object* v_s_2054_, lean_object* v_now_2055_, lean_object* v_input_2056_, lean_object* v_wall_2057_){
_start:
{
lean_object* v_res_2058_; 
v_res_2058_ = l_Std_Http_Server_Driver_step(v_cfg_2053_, v_s_2054_, v_now_2055_, v_input_2056_, v_wall_2057_);
lean_dec(v_now_2055_);
lean_dec_ref(v_cfg_2053_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__4_splitter___redArg(lean_object* v_x_2059_, lean_object* v_input_2060_, lean_object* v_h__1_2061_, lean_object* v_h__2_2062_, lean_object* v_h__3_2063_, lean_object* v_h__4_2064_, lean_object* v_h__5_2065_, lean_object* v_h__6_2066_, lean_object* v_h__7_2067_, lean_object* v_h__8_2068_, lean_object* v_h__9_2069_){
_start:
{
switch(lean_obj_tag(v_x_2059_))
{
case 0:
{
lean_object* v___x_2070_; 
lean_dec(v_h__8_2068_);
lean_dec(v_h__7_2067_);
lean_dec(v_h__6_2066_);
lean_dec(v_h__5_2065_);
lean_dec(v_h__4_2064_);
lean_dec(v_h__3_2063_);
lean_dec(v_h__2_2062_);
lean_dec(v_h__1_2061_);
v___x_2070_ = lean_apply_1(v_h__9_2069_, v_input_2060_);
return v___x_2070_;
}
case 1:
{
lean_dec(v_h__9_2069_);
lean_dec(v_h__8_2068_);
lean_dec(v_h__7_2067_);
lean_dec(v_h__6_2066_);
lean_dec(v_h__3_2063_);
lean_dec(v_h__2_2062_);
lean_dec(v_h__1_2061_);
if (lean_obj_tag(v_input_2060_) == 2)
{
lean_object* v_events_2071_; uint8_t v_ok_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
lean_dec(v_h__5_2065_);
v_events_2071_ = lean_ctor_get(v_x_2059_, 0);
lean_inc(v_events_2071_);
lean_dec_ref_known(v_x_2059_, 1);
v_ok_2072_ = lean_ctor_get_uint8(v_input_2060_, 0);
lean_dec_ref_known(v_input_2060_, 0);
v___x_2073_ = lean_box(v_ok_2072_);
v___x_2074_ = lean_apply_2(v_h__4_2064_, v_events_2071_, v___x_2073_);
return v___x_2074_;
}
else
{
lean_object* v_events_2075_; lean_object* v___x_2076_; 
lean_dec(v_h__4_2064_);
v_events_2075_ = lean_ctor_get(v_x_2059_, 0);
lean_inc(v_events_2075_);
lean_dec_ref_known(v_x_2059_, 1);
v___x_2076_ = lean_apply_3(v_h__5_2065_, v_events_2075_, v_input_2060_, lean_box(0));
return v___x_2076_;
}
}
case 2:
{
lean_dec(v_h__9_2069_);
lean_dec(v_h__8_2068_);
lean_dec(v_h__5_2065_);
lean_dec(v_h__4_2064_);
lean_dec(v_h__3_2063_);
lean_dec(v_h__2_2062_);
lean_dec(v_h__1_2061_);
if (lean_obj_tag(v_input_2060_) == 8)
{
lean_object* v_events_2077_; uint8_t v_accept_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; 
lean_dec(v_h__7_2067_);
v_events_2077_ = lean_ctor_get(v_x_2059_, 0);
lean_inc(v_events_2077_);
lean_dec_ref_known(v_x_2059_, 1);
v_accept_2078_ = lean_ctor_get_uint8(v_input_2060_, 0);
lean_dec_ref_known(v_input_2060_, 0);
v___x_2079_ = lean_box(v_accept_2078_);
v___x_2080_ = lean_apply_2(v_h__6_2066_, v_events_2077_, v___x_2079_);
return v___x_2080_;
}
else
{
lean_object* v_events_2081_; lean_object* v___x_2082_; 
lean_dec(v_h__6_2066_);
v_events_2081_ = lean_ctor_get(v_x_2059_, 0);
lean_inc(v_events_2081_);
lean_dec_ref_known(v_x_2059_, 1);
v___x_2082_ = lean_apply_3(v_h__7_2067_, v_events_2081_, v_input_2060_, lean_box(0));
return v___x_2082_;
}
}
case 3:
{
lean_object* v___x_2083_; 
lean_dec(v_h__9_2069_);
lean_dec(v_h__7_2067_);
lean_dec(v_h__6_2066_);
lean_dec(v_h__5_2065_);
lean_dec(v_h__4_2064_);
lean_dec(v_h__3_2063_);
lean_dec(v_h__2_2062_);
lean_dec(v_h__1_2061_);
v___x_2083_ = lean_apply_1(v_h__8_2068_, v_input_2060_);
return v___x_2083_;
}
case 4:
{
lean_dec(v_h__9_2069_);
lean_dec(v_h__8_2068_);
lean_dec(v_h__7_2067_);
lean_dec(v_h__6_2066_);
lean_dec(v_h__5_2065_);
lean_dec(v_h__4_2064_);
lean_dec(v_h__1_2061_);
if (lean_obj_tag(v_input_2060_) == 2)
{
uint8_t v_ok_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
lean_dec(v_h__3_2063_);
v_ok_2084_ = lean_ctor_get_uint8(v_input_2060_, 0);
lean_dec_ref_known(v_input_2060_, 0);
v___x_2085_ = lean_box(v_ok_2084_);
v___x_2086_ = lean_apply_1(v_h__2_2062_, v___x_2085_);
return v___x_2086_;
}
else
{
lean_object* v___x_2087_; 
lean_dec(v_h__2_2062_);
v___x_2087_ = lean_apply_2(v_h__3_2063_, v_input_2060_, lean_box(0));
return v___x_2087_;
}
}
default: 
{
lean_object* v___x_2088_; 
lean_dec(v_h__9_2069_);
lean_dec(v_h__8_2068_);
lean_dec(v_h__7_2067_);
lean_dec(v_h__6_2066_);
lean_dec(v_h__5_2065_);
lean_dec(v_h__4_2064_);
lean_dec(v_h__3_2063_);
lean_dec(v_h__2_2062_);
v___x_2088_ = lean_apply_1(v_h__1_2061_, v_input_2060_);
return v___x_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__4_splitter(lean_object* v_motive_2089_, lean_object* v_x_2090_, lean_object* v_input_2091_, lean_object* v_h__1_2092_, lean_object* v_h__2_2093_, lean_object* v_h__3_2094_, lean_object* v_h__4_2095_, lean_object* v_h__5_2096_, lean_object* v_h__6_2097_, lean_object* v_h__7_2098_, lean_object* v_h__8_2099_, lean_object* v_h__9_2100_){
_start:
{
switch(lean_obj_tag(v_x_2090_))
{
case 0:
{
lean_object* v___x_2101_; 
lean_dec(v_h__8_2099_);
lean_dec(v_h__7_2098_);
lean_dec(v_h__6_2097_);
lean_dec(v_h__5_2096_);
lean_dec(v_h__4_2095_);
lean_dec(v_h__3_2094_);
lean_dec(v_h__2_2093_);
lean_dec(v_h__1_2092_);
v___x_2101_ = lean_apply_1(v_h__9_2100_, v_input_2091_);
return v___x_2101_;
}
case 1:
{
lean_dec(v_h__9_2100_);
lean_dec(v_h__8_2099_);
lean_dec(v_h__7_2098_);
lean_dec(v_h__6_2097_);
lean_dec(v_h__3_2094_);
lean_dec(v_h__2_2093_);
lean_dec(v_h__1_2092_);
if (lean_obj_tag(v_input_2091_) == 2)
{
lean_object* v_events_2102_; uint8_t v_ok_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
lean_dec(v_h__5_2096_);
v_events_2102_ = lean_ctor_get(v_x_2090_, 0);
lean_inc(v_events_2102_);
lean_dec_ref_known(v_x_2090_, 1);
v_ok_2103_ = lean_ctor_get_uint8(v_input_2091_, 0);
lean_dec_ref_known(v_input_2091_, 0);
v___x_2104_ = lean_box(v_ok_2103_);
v___x_2105_ = lean_apply_2(v_h__4_2095_, v_events_2102_, v___x_2104_);
return v___x_2105_;
}
else
{
lean_object* v_events_2106_; lean_object* v___x_2107_; 
lean_dec(v_h__4_2095_);
v_events_2106_ = lean_ctor_get(v_x_2090_, 0);
lean_inc(v_events_2106_);
lean_dec_ref_known(v_x_2090_, 1);
v___x_2107_ = lean_apply_3(v_h__5_2096_, v_events_2106_, v_input_2091_, lean_box(0));
return v___x_2107_;
}
}
case 2:
{
lean_dec(v_h__9_2100_);
lean_dec(v_h__8_2099_);
lean_dec(v_h__5_2096_);
lean_dec(v_h__4_2095_);
lean_dec(v_h__3_2094_);
lean_dec(v_h__2_2093_);
lean_dec(v_h__1_2092_);
if (lean_obj_tag(v_input_2091_) == 8)
{
lean_object* v_events_2108_; uint8_t v_accept_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; 
lean_dec(v_h__7_2098_);
v_events_2108_ = lean_ctor_get(v_x_2090_, 0);
lean_inc(v_events_2108_);
lean_dec_ref_known(v_x_2090_, 1);
v_accept_2109_ = lean_ctor_get_uint8(v_input_2091_, 0);
lean_dec_ref_known(v_input_2091_, 0);
v___x_2110_ = lean_box(v_accept_2109_);
v___x_2111_ = lean_apply_2(v_h__6_2097_, v_events_2108_, v___x_2110_);
return v___x_2111_;
}
else
{
lean_object* v_events_2112_; lean_object* v___x_2113_; 
lean_dec(v_h__6_2097_);
v_events_2112_ = lean_ctor_get(v_x_2090_, 0);
lean_inc(v_events_2112_);
lean_dec_ref_known(v_x_2090_, 1);
v___x_2113_ = lean_apply_3(v_h__7_2098_, v_events_2112_, v_input_2091_, lean_box(0));
return v___x_2113_;
}
}
case 3:
{
lean_object* v___x_2114_; 
lean_dec(v_h__9_2100_);
lean_dec(v_h__7_2098_);
lean_dec(v_h__6_2097_);
lean_dec(v_h__5_2096_);
lean_dec(v_h__4_2095_);
lean_dec(v_h__3_2094_);
lean_dec(v_h__2_2093_);
lean_dec(v_h__1_2092_);
v___x_2114_ = lean_apply_1(v_h__8_2099_, v_input_2091_);
return v___x_2114_;
}
case 4:
{
lean_dec(v_h__9_2100_);
lean_dec(v_h__8_2099_);
lean_dec(v_h__7_2098_);
lean_dec(v_h__6_2097_);
lean_dec(v_h__5_2096_);
lean_dec(v_h__4_2095_);
lean_dec(v_h__1_2092_);
if (lean_obj_tag(v_input_2091_) == 2)
{
uint8_t v_ok_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
lean_dec(v_h__3_2094_);
v_ok_2115_ = lean_ctor_get_uint8(v_input_2091_, 0);
lean_dec_ref_known(v_input_2091_, 0);
v___x_2116_ = lean_box(v_ok_2115_);
v___x_2117_ = lean_apply_1(v_h__2_2093_, v___x_2116_);
return v___x_2117_;
}
else
{
lean_object* v___x_2118_; 
lean_dec(v_h__2_2093_);
v___x_2118_ = lean_apply_2(v_h__3_2094_, v_input_2091_, lean_box(0));
return v___x_2118_;
}
}
default: 
{
lean_object* v___x_2119_; 
lean_dec(v_h__9_2100_);
lean_dec(v_h__8_2099_);
lean_dec(v_h__7_2098_);
lean_dec(v_h__6_2097_);
lean_dec(v_h__5_2096_);
lean_dec(v_h__4_2095_);
lean_dec(v_h__3_2094_);
lean_dec(v_h__2_2093_);
v___x_2119_ = lean_apply_1(v_h__1_2092_, v_input_2091_);
return v___x_2119_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass_match__3_splitter___redArg(lean_object* v_x_2120_, lean_object* v_h__1_2121_){
_start:
{
lean_object* v_fst_2122_; lean_object* v_snd_2123_; lean_object* v___x_2124_; 
v_fst_2122_ = lean_ctor_get(v_x_2120_, 0);
lean_inc(v_fst_2122_);
v_snd_2123_ = lean_ctor_get(v_x_2120_, 1);
lean_inc(v_snd_2123_);
lean_dec_ref(v_x_2120_);
v___x_2124_ = lean_apply_2(v_h__1_2121_, v_fst_2122_, v_snd_2123_);
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_endPass_match__3_splitter(lean_object* v_motive_2125_, lean_object* v_x_2126_, lean_object* v_h__1_2127_){
_start:
{
lean_object* v_fst_2128_; lean_object* v_snd_2129_; lean_object* v___x_2130_; 
v_fst_2128_ = lean_ctor_get(v_x_2126_, 0);
lean_inc(v_fst_2128_);
v_snd_2129_ = lean_ctor_get(v_x_2126_, 1);
lean_inc(v_snd_2129_);
lean_dec_ref(v_x_2126_);
v___x_2130_ = lean_apply_2(v_h__1_2127_, v_fst_2128_, v_snd_2129_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__1_splitter___redArg(lean_object* v_x_2131_, lean_object* v_h__1_2132_, lean_object* v_h__2_2133_){
_start:
{
if (lean_obj_tag(v_x_2131_) == 4)
{
lean_object* v___x_2134_; lean_object* v___x_2135_; 
lean_dec(v_h__2_2133_);
v___x_2134_ = lean_box(0);
v___x_2135_ = lean_apply_1(v_h__1_2132_, v___x_2134_);
return v___x_2135_;
}
else
{
lean_object* v___x_2136_; 
lean_dec(v_h__1_2132_);
v___x_2136_ = lean_apply_2(v_h__2_2133_, v_x_2131_, lean_box(0));
return v___x_2136_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_step_match__1_splitter(lean_object* v_motive_2137_, lean_object* v_x_2138_, lean_object* v_h__1_2139_, lean_object* v_h__2_2140_){
_start:
{
if (lean_obj_tag(v_x_2138_) == 4)
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
lean_dec(v_h__2_2140_);
v___x_2141_ = lean_box(0);
v___x_2142_ = lean_apply_1(v_h__1_2139_, v___x_2141_);
return v___x_2142_;
}
else
{
lean_object* v___x_2143_; 
lean_dec(v_h__1_2139_);
v___x_2143_ = lean_apply_2(v_h__2_2140_, v_x_2138_, lean_box(0));
return v___x_2143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_match__1_splitter___redArg(lean_object* v_wall_2144_, lean_object* v_h__1_2145_, lean_object* v_h__2_2146_){
_start:
{
if (lean_obj_tag(v_wall_2144_) == 0)
{
lean_object* v___x_2147_; lean_object* v___x_2148_; 
lean_dec(v_h__1_2145_);
v___x_2147_ = lean_box(0);
v___x_2148_ = lean_apply_1(v_h__2_2146_, v___x_2147_);
return v___x_2148_;
}
else
{
lean_object* v_val_2149_; lean_object* v___x_2150_; 
lean_dec(v_h__2_2146_);
v_val_2149_ = lean_ctor_get(v_wall_2144_, 0);
lean_inc(v_val_2149_);
lean_dec_ref_known(v_wall_2144_, 1);
v___x_2150_ = lean_apply_1(v_h__1_2145_, v_val_2149_);
return v___x_2150_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Http_Server_Driver_0__Std_Http_Server_Driver_refreshDate_match__1_splitter(lean_object* v_motive_2151_, lean_object* v_wall_2152_, lean_object* v_h__1_2153_, lean_object* v_h__2_2154_){
_start:
{
if (lean_obj_tag(v_wall_2152_) == 0)
{
lean_object* v___x_2155_; lean_object* v___x_2156_; 
lean_dec(v_h__1_2153_);
v___x_2155_ = lean_box(0);
v___x_2156_ = lean_apply_1(v_h__2_2154_, v___x_2155_);
return v___x_2156_;
}
else
{
lean_object* v_val_2157_; lean_object* v___x_2158_; 
lean_dec(v_h__2_2154_);
v_val_2157_ = lean_ctor_get(v_wall_2152_, 0);
lean_inc(v_val_2157_);
lean_dec_ref_known(v_wall_2152_, 1);
v___x_2158_ = lean_apply_1(v_h__1_2153_, v_val_2157_);
return v___x_2158_;
}
}
}
lean_object* runtime_initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Server_Config(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Server_Driver(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Server_Driver(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Protocol_H1(uint8_t builtin);
lean_object* initialize_Std_Http_Server_Config(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Server_Driver(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Protocol_H1(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Server_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Server_Driver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Server_Driver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Server_Driver(builtin);
}
#ifdef __cplusplus
}
#endif
