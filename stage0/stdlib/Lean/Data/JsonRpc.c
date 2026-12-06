// Lean compiler output
// Module: Lean.Data.JsonRpc
// Imports: public import Lean.Data.Json.Stream public import Lean.Data.Json.FromToJson.Basic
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
typedef struct lean_struct_o_u8_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; } lean_struct_o_u8_o_o;
uint8_t lean_string_compare(lean_object*, lean_object*);
uint8_t l_Lean_JsonNumber_lt(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_opt___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_Parser_strCore(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_Parser_num(lean_object*);
lean_object* l_Std_Internal_Parsec_String_pstring(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_IO_FS_Stream_writeJson(lean_object*, lean_object*);
lean_object* l_Lean_Json_Structured_toJson(lean_object*);
lean_object* l_Lean_Json_toStructured_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_IO_FS_Stream_readJson(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Json_Structured_fromJson_x3f(lean_object*);
uint8_t l_Lean_instDecidableEqJsonNumber_decEq(lean_object*, lean_object*);
lean_object* l_Lean_Option_toJson___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValAs_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_toString(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t l_Lean_instHashableJsonNumber_hash(lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_str_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_str_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_null_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_null_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedRequestID_default = (const lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedRequestID = (const lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequestID_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequestID_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instBEqRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instBEqRequestID_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instBEqRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instBEqRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instBEqRequestID = (const lean_object*)&l_Lean_JsonRpc_instBEqRequestID___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_JsonRpc_instHashableRequestID_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instHashableRequestID_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instHashableRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instHashableRequestID_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instHashableRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instHashableRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instHashableRequestID = (const lean_object*)&l_Lean_JsonRpc_instHashableRequestID___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instOrdRequestID_ord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instOrdRequestID_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instOrdRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instOrdRequestID_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instOrdRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instOrdRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instOrdRequestID = (const lean_object*)&l_Lean_JsonRpc_instOrdRequestID___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instOfNatRequestID(lean_object*);
static const lean_string_object l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToStringRequestID___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToStringRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToStringRequestID___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToStringRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToStringRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToStringRequestID = (const lean_object*)&l_Lean_JsonRpc_instToStringRequestID___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instInhabitedErrorCode_default;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instInhabitedErrorCode;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqErrorCode_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqErrorCode_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instBEqErrorCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instBEqErrorCode_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instBEqErrorCode___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instBEqErrorCode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instBEqErrorCode = (const lean_object*)&l_Lean_JsonRpc_instBEqErrorCode___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected error code"};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24;
static lean_once_cell_t l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__26 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__26_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__27 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__27_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__28 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__28_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__29 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__29_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__30 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__30_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__31 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__31_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__32 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__32_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__33 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__33_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__34 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__34_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__35 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__35_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__36 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__36_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__37 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__37_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instFromJsonErrorCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instFromJsonErrorCode = (const lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___closed__0_value;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22;
static lean_once_cell_t l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToJsonErrorCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToJsonErrorCode___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToJsonErrorCode___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonErrorCode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToJsonErrorCode = (const lean_object*)&l_Lean_JsonRpc_instToJsonErrorCode___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_request_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_request_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_notification_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_notification_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_response_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_response_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_responseError_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_responseError_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_JsonRpc_instInhabitedMessage_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value),((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instInhabitedMessage_default___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessage_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedMessage_default = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessage_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedMessage = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessage_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequest_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequest_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_JsonRpc_Request_ofMessage_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Request_ofMessage_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqNotification_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqNotification_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Notification_ofMessage_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponse_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponse_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Response_ofMessage_x3f(lean_object*);
static const lean_ctor_object l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value),((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg();
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default(lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg();
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError(lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponseError_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponseError_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage = (const lean_object*)&l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ResponseError_ofMessage_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeStringRequestID___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instCoeStringRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instCoeStringRequestID___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instCoeStringRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instCoeStringRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instCoeStringRequestID = (const lean_object*)&l_Lean_JsonRpc_instCoeStringRequestID___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeJsonNumberRequestID___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instCoeJsonNumberRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instCoeJsonNumberRequestID___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instCoeJsonNumberRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instCoeJsonNumberRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instCoeJsonNumberRequestID = (const lean_object*)&l_Lean_JsonRpc_instCoeJsonNumberRequestID___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_RequestID_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ltProp;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instLTRequestID;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instDecidableLtRequestID(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instDecidableLtRequestID___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "a request id needs to be a number or a string"};
static const lean_object* l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonRequestID___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instFromJsonRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instFromJsonRequestID___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instFromJsonRequestID = (const lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonRequestID___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToJsonRequestID___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToJsonRequestID___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToJsonRequestID___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonRequestID___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToJsonRequestID = (const lean_object*)&l_Lean_JsonRpc_instToJsonRequestID___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "jsonrpc"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "2.0"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__2_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0_value),((lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__2_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "method"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "params"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "result"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "message"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10_value;
static const lean_string_object l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToJsonMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_Structured_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__0_value;
static const lean_closure_object l_Lean_JsonRpc_instToJsonMessage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__1_value;
static const lean_closure_object l_Lean_JsonRpc_instToJsonMessage___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToJsonMessage___lam__0, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__0_value),((lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__1_value)} };
static const lean_object* l_Lean_JsonRpc_instToJsonMessage___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToJsonMessage = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessage___closed__2_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "only version 2.0 of JSON RPC is supported"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessage___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instFromJsonMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getStr_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonMessage___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__0_value;
static const lean_closure_object l_Lean_JsonRpc_instFromJsonMessage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_Structured_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonMessage___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__1_value;
static const lean_closure_object l_Lean_JsonRpc_instFromJsonMessage___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instFromJsonMessage___lam__0, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonRequestID___closed__0_value),((lean_object*)&l_Lean_JsonRpc_instFromJsonErrorCode___closed__0_value),((lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__0_value),((lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__1_value)} };
static const lean_object* l_Lean_JsonRpc_instFromJsonMessage___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instFromJsonMessage = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___closed__2_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "not a notification"};
static const lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__1_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_request_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_request_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_notification_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_notification_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_response_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_response_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_responseError_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_responseError_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_JsonRpc_instInhabitedMessageMetaData_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__1_value),((lean_object*)&l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instInhabitedMessageMetaData_default___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessageMetaData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedMessageMetaData_default = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessageMetaData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instInhabitedMessageMetaData = (const lean_object*)&l_Lean_JsonRpc_instInhabitedMessageMetaData_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_metaData(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_toMessage(lean_object*);
static const lean_string_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "expected \""};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__0 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__0_value;
static const lean_ctor_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__0_value)}};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__1 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseRequestID(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "expected `id`, `jsonrpc` or `error` field"};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__0 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__0_value;
static const lean_ctor_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__0_value)}};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__1 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__1_value;
static const lean_string_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "expected response error message kind"};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__2 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__2_value;
static const lean_ctor_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__2_value)}};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__3 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__3_value;
static const lean_string_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "expected `method` or `result` field"};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__4 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__4_value;
static const lean_ctor_object l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__4_value)}};
static const lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__5 = (const lean_object*)&l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_parseMessageMetaData(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instInhabitedMessageDirection_default;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instInhabitedMessageDirection;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__1_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "serverToClient"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__2_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "clientToServer"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__3 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__3_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__4 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__4_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__4_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__5 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__6 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__6_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__7 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instFromJsonMessageDirection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__3_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__2_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson___boxed(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToJsonMessageDirection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToJsonMessageDirection_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToJsonMessageDirection___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageDirection___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToJsonMessageDirection = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageDirection___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__0_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__0_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "responseError"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__1_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "request"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__2_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "notification"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__3 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__3_value;
static const lean_string_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "response"};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__4 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__4_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__4_value)}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__5 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__6 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__6_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__7 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__7_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__8 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__8_value;
static const lean_ctor_object l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__9 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instFromJsonMessageKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instFromJsonMessageKind_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instFromJsonMessageKind = (const lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__2_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__0_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__3_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__1 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__1_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__4_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__2 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__2_value;
static const lean_ctor_object l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__1_value)}};
static const lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__3 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___boxed(lean_object*);
static const lean_closure_object l_Lean_JsonRpc_instToJsonMessageKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonRpc_instToJsonMessageKind_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonRpc_instToJsonMessageKind___closed__0 = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonRpc_instToJsonMessageKind = (const lean_object*)&l_Lean_JsonRpc_instToJsonMessageKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_JsonRpc_MessageKind_ofMessage(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ofMessage___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_IO_FS_Stream_readMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "JSON '"};
static const lean_object* l_Lean_IO_FS_Stream_readMessage___closed__0 = (const lean_object*)&l_Lean_IO_FS_Stream_readMessage___closed__0_value;
static const lean_string_object l_Lean_IO_FS_Stream_readMessage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "' did not have the format of a JSON-RPC message.\n"};
static const lean_object* l_Lean_IO_FS_Stream_readMessage___closed__1 = (const lean_object*)&l_Lean_IO_FS_Stream_readMessage___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readMessage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readMessage___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Expected method '"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__0 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__0_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "', got method '"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__1 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__1_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unexpected param '"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__3 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__3_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "' for method '"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__4 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__4_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'\n"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5_value;
static const lean_string_object l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Expected JSON-RPC request, got: '"};
static const lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__6 = (const lean_object*)&l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IO_FS_Stream_readNotificationAs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Expected JSON-RPC notification, got: '"};
static const lean_object* l_Lean_IO_FS_Stream_readNotificationAs___redArg___closed__0 = (const lean_object*)&l_Lean_IO_FS_Stream_readNotificationAs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Expected id "};
static const lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__0 = (const lean_object*)&l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__0_value;
static const lean_string_object l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", got id "};
static const lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__1 = (const lean_object*)&l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__1_value;
static const lean_string_object l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unexpected result '"};
static const lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__2 = (const lean_object*)&l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__2_value;
static const lean_string_object l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Expected JSON-RPC response, got: '"};
static const lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__3 = (const lean_object*)&l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeMessage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeMessage___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseError___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_JsonRpc_RequestID_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 2)
{
return v_k_6_;
}
else
{
lean_object* v_s_7_; lean_object* v___x_8_; 
v_s_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_s_7_);
lean_dec(v_t_5_);
v___x_8_ = lean_apply_1(v_k_6_, v_s_7_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_JsonRpc_RequestID_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_str_elim___redArg(lean_object* v_t_21_, lean_object* v_str_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_21_, v_str_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_str_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_str_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_25_, v_str_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_num_elim___redArg(lean_object* v_t_29_, lean_object* v_num_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_29_, v_num_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_num_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_num_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_33_, v_num_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_null_elim___redArg(lean_object* v_t_37_, lean_object* v_null_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_37_, v_null_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_null_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_null_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_JsonRpc_RequestID_ctorElim___redArg(v_t_41_, v_null_43_);
return v___x_44_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequestID_beq(lean_object* v_x_50_, lean_object* v_x_51_){
_start:
{
switch(lean_obj_tag(v_x_50_))
{
case 0:
{
if (lean_obj_tag(v_x_51_) == 0)
{
lean_object* v_s_52_; lean_object* v_s_53_; uint8_t v___x_54_; 
v_s_52_ = lean_ctor_get(v_x_50_, 0);
v_s_53_ = lean_ctor_get(v_x_51_, 0);
v___x_54_ = lean_string_dec_eq(v_s_52_, v_s_53_);
return v___x_54_;
}
else
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
}
case 1:
{
if (lean_obj_tag(v_x_51_) == 1)
{
lean_object* v_n_56_; lean_object* v_n_57_; uint8_t v___x_58_; 
v_n_56_ = lean_ctor_get(v_x_50_, 0);
v_n_57_ = lean_ctor_get(v_x_51_, 0);
v___x_58_ = l_Lean_instDecidableEqJsonNumber_decEq(v_n_56_, v_n_57_);
return v___x_58_;
}
else
{
uint8_t v___x_59_; 
v___x_59_ = 0;
return v___x_59_;
}
}
default: 
{
if (lean_obj_tag(v_x_51_) == 2)
{
uint8_t v___x_60_; 
v___x_60_ = 1;
return v___x_60_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequestID_beq___boxed(lean_object* v_x_62_, lean_object* v_x_63_){
_start:
{
uint8_t v_res_64_; lean_object* v_r_65_; 
v_res_64_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_x_62_, v_x_63_);
lean_dec(v_x_63_);
lean_dec(v_x_62_);
v_r_65_ = lean_box(v_res_64_);
return v_r_65_;
}
}
LEAN_EXPORT uint64_t l_Lean_JsonRpc_instHashableRequestID_hash(lean_object* v_x_68_){
_start:
{
switch(lean_obj_tag(v_x_68_))
{
case 0:
{
lean_object* v_s_69_; uint64_t v___x_70_; uint64_t v___x_71_; uint64_t v___x_72_; 
v_s_69_ = lean_ctor_get(v_x_68_, 0);
v___x_70_ = 0ULL;
v___x_71_ = lean_string_hash(v_s_69_);
v___x_72_ = lean_uint64_mix_hash(v___x_70_, v___x_71_);
return v___x_72_;
}
case 1:
{
lean_object* v_n_73_; uint64_t v___x_74_; uint64_t v___x_75_; uint64_t v___x_76_; 
v_n_73_ = lean_ctor_get(v_x_68_, 0);
v___x_74_ = 1ULL;
v___x_75_ = l_Lean_instHashableJsonNumber_hash(v_n_73_);
v___x_76_ = lean_uint64_mix_hash(v___x_74_, v___x_75_);
return v___x_76_;
}
default: 
{
uint64_t v___x_77_; 
v___x_77_ = 2ULL;
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instHashableRequestID_hash___boxed(lean_object* v_x_78_){
_start:
{
uint64_t v_res_79_; lean_object* v_r_80_; 
v_res_79_ = l_Lean_JsonRpc_instHashableRequestID_hash(v_x_78_);
lean_dec(v_x_78_);
v_r_80_ = lean_box_uint64(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instOrdRequestID_ord(lean_object* v_x_83_, lean_object* v_x_84_){
_start:
{
switch(lean_obj_tag(v_x_83_))
{
case 0:
{
if (lean_obj_tag(v_x_84_) == 0)
{
lean_object* v_s_85_; lean_object* v_s_86_; uint8_t v___x_87_; 
v_s_85_ = lean_ctor_get(v_x_83_, 0);
lean_inc_ref(v_s_85_);
lean_dec_ref_known(v_x_83_, 1);
v_s_86_ = lean_ctor_get(v_x_84_, 0);
lean_inc_ref(v_s_86_);
lean_dec_ref_known(v_x_84_, 1);
v___x_87_ = lean_string_compare(v_s_85_, v_s_86_);
lean_dec_ref(v_s_86_);
lean_dec_ref(v_s_85_);
return v___x_87_;
}
else
{
uint8_t v___x_88_; 
lean_dec_ref_known(v_x_83_, 1);
lean_dec(v_x_84_);
v___x_88_ = 0;
return v___x_88_;
}
}
case 1:
{
switch(lean_obj_tag(v_x_84_))
{
case 0:
{
uint8_t v___x_89_; 
lean_dec_ref_known(v_x_84_, 1);
lean_dec_ref_known(v_x_83_, 1);
v___x_89_ = 2;
return v___x_89_;
}
case 1:
{
lean_object* v_n_90_; lean_object* v_n_91_; uint8_t v___x_92_; 
v_n_90_ = lean_ctor_get(v_x_83_, 0);
lean_inc_ref_n(v_n_90_, 2);
lean_dec_ref_known(v_x_83_, 1);
v_n_91_ = lean_ctor_get(v_x_84_, 0);
lean_inc_ref_n(v_n_91_, 2);
lean_dec_ref_known(v_x_84_, 1);
v___x_92_ = l_Lean_JsonNumber_lt(v_n_90_, v_n_91_);
if (v___x_92_ == 0)
{
uint8_t v___x_93_; 
v___x_93_ = l_Lean_JsonNumber_lt(v_n_91_, v_n_90_);
if (v___x_93_ == 0)
{
uint8_t v___x_94_; 
v___x_94_ = 1;
return v___x_94_;
}
else
{
uint8_t v___x_95_; 
v___x_95_ = 2;
return v___x_95_;
}
}
else
{
uint8_t v___x_96_; 
lean_dec_ref(v_n_91_);
lean_dec_ref(v_n_90_);
v___x_96_ = 0;
return v___x_96_;
}
}
default: 
{
uint8_t v___x_97_; 
lean_dec_ref_known(v_x_83_, 1);
lean_dec(v_x_84_);
v___x_97_ = 0;
return v___x_97_;
}
}
}
default: 
{
if (lean_obj_tag(v_x_84_) == 2)
{
uint8_t v___x_98_; 
v___x_98_ = 1;
return v___x_98_;
}
else
{
uint8_t v___x_99_; 
lean_dec(v_x_84_);
v___x_99_ = 2;
return v___x_99_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instOrdRequestID_ord___boxed(lean_object* v_x_100_, lean_object* v_x_101_){
_start:
{
uint8_t v_res_102_; lean_object* v_r_103_; 
v_res_102_ = l_Lean_JsonRpc_instOrdRequestID_ord(v_x_100_, v_x_101_);
v_r_103_ = lean_box(v_res_102_);
return v_r_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instOfNatRequestID(lean_object* v_n_106_){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = l_Lean_JsonNumber_fromNat(v_n_106_);
v___x_108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToStringRequestID___lam__0(lean_object* v_x_111_){
_start:
{
switch(lean_obj_tag(v_x_111_))
{
case 0:
{
lean_object* v_s_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v_s_112_ = lean_ctor_get(v_x_111_, 0);
lean_inc_ref(v_s_112_);
lean_dec_ref_known(v_x_111_, 1);
v___x_113_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0));
v___x_114_ = lean_string_append(v___x_113_, v_s_112_);
lean_dec_ref(v_s_112_);
v___x_115_ = lean_string_append(v___x_114_, v___x_113_);
return v___x_115_;
}
case 1:
{
lean_object* v_n_116_; lean_object* v___x_117_; 
v_n_116_ = lean_ctor_get(v_x_111_, 0);
lean_inc_ref(v_n_116_);
lean_dec_ref_known(v_x_111_, 1);
v___x_117_ = l_Lean_JsonNumber_toString(v_n_116_);
return v___x_117_;
}
default: 
{
lean_object* v___x_118_; 
v___x_118_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1));
return v___x_118_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorIdx___impl(uint8_t v_x_121_){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_122_ = lean_box(v_x_121_);
v___x_123_ = lean_obj_tag_nat(v___x_122_);
lean_dec(v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorIdx___impl___boxed(lean_object* v_x_124_){
_start:
{
uint8_t v_x_4__boxed_125_; lean_object* v_res_126_; 
v_x_4__boxed_125_ = lean_unbox(v_x_124_);
v_res_126_ = l_Lean_JsonRpc_ErrorCode_ctorIdx___impl(v_x_4__boxed_125_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___redArg(lean_object* v_k_127_){
_start:
{
lean_inc(v_k_127_);
return v_k_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___redArg___boxed(lean_object* v_k_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_JsonRpc_ErrorCode_ctorElim___redArg(v_k_128_);
lean_dec(v_k_128_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim(lean_object* v_motive_130_, lean_object* v_ctorIdx_131_, uint8_t v_t_132_, lean_object* v_h_133_, lean_object* v_k_134_){
_start:
{
lean_inc(v_k_134_);
return v_k_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_ctorElim___boxed(lean_object* v_motive_135_, lean_object* v_ctorIdx_136_, lean_object* v_t_137_, lean_object* v_h_138_, lean_object* v_k_139_){
_start:
{
uint8_t v_t_boxed_140_; lean_object* v_res_141_; 
v_t_boxed_140_ = lean_unbox(v_t_137_);
v_res_141_ = l_Lean_JsonRpc_ErrorCode_ctorElim(v_motive_135_, v_ctorIdx_136_, v_t_boxed_140_, v_h_138_, v_k_139_);
lean_dec(v_k_139_);
lean_dec(v_ctorIdx_136_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___redArg(lean_object* v_parseError_142_){
_start:
{
lean_inc(v_parseError_142_);
return v_parseError_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___redArg___boxed(lean_object* v_parseError_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Lean_JsonRpc_ErrorCode_parseError_elim___redArg(v_parseError_143_);
lean_dec(v_parseError_143_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim(lean_object* v_motive_145_, uint8_t v_t_146_, lean_object* v_h_147_, lean_object* v_parseError_148_){
_start:
{
lean_inc(v_parseError_148_);
return v_parseError_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_parseError_elim___boxed(lean_object* v_motive_149_, lean_object* v_t_150_, lean_object* v_h_151_, lean_object* v_parseError_152_){
_start:
{
uint8_t v_t_boxed_153_; lean_object* v_res_154_; 
v_t_boxed_153_ = lean_unbox(v_t_150_);
v_res_154_ = l_Lean_JsonRpc_ErrorCode_parseError_elim(v_motive_149_, v_t_boxed_153_, v_h_151_, v_parseError_152_);
lean_dec(v_parseError_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___redArg(lean_object* v_invalidRequest_155_){
_start:
{
lean_inc(v_invalidRequest_155_);
return v_invalidRequest_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___redArg___boxed(lean_object* v_invalidRequest_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___redArg(v_invalidRequest_156_);
lean_dec(v_invalidRequest_156_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim(lean_object* v_motive_158_, uint8_t v_t_159_, lean_object* v_h_160_, lean_object* v_invalidRequest_161_){
_start:
{
lean_inc(v_invalidRequest_161_);
return v_invalidRequest_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidRequest_elim___boxed(lean_object* v_motive_162_, lean_object* v_t_163_, lean_object* v_h_164_, lean_object* v_invalidRequest_165_){
_start:
{
uint8_t v_t_boxed_166_; lean_object* v_res_167_; 
v_t_boxed_166_ = lean_unbox(v_t_163_);
v_res_167_ = l_Lean_JsonRpc_ErrorCode_invalidRequest_elim(v_motive_162_, v_t_boxed_166_, v_h_164_, v_invalidRequest_165_);
lean_dec(v_invalidRequest_165_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___redArg(lean_object* v_methodNotFound_168_){
_start:
{
lean_inc(v_methodNotFound_168_);
return v_methodNotFound_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___redArg___boxed(lean_object* v_methodNotFound_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___redArg(v_methodNotFound_169_);
lean_dec(v_methodNotFound_169_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim(lean_object* v_motive_171_, uint8_t v_t_172_, lean_object* v_h_173_, lean_object* v_methodNotFound_174_){
_start:
{
lean_inc(v_methodNotFound_174_);
return v_methodNotFound_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_methodNotFound_elim___boxed(lean_object* v_motive_175_, lean_object* v_t_176_, lean_object* v_h_177_, lean_object* v_methodNotFound_178_){
_start:
{
uint8_t v_t_boxed_179_; lean_object* v_res_180_; 
v_t_boxed_179_ = lean_unbox(v_t_176_);
v_res_180_ = l_Lean_JsonRpc_ErrorCode_methodNotFound_elim(v_motive_175_, v_t_boxed_179_, v_h_177_, v_methodNotFound_178_);
lean_dec(v_methodNotFound_178_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___redArg(lean_object* v_invalidParams_181_){
_start:
{
lean_inc(v_invalidParams_181_);
return v_invalidParams_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___redArg___boxed(lean_object* v_invalidParams_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l_Lean_JsonRpc_ErrorCode_invalidParams_elim___redArg(v_invalidParams_182_);
lean_dec(v_invalidParams_182_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim(lean_object* v_motive_184_, uint8_t v_t_185_, lean_object* v_h_186_, lean_object* v_invalidParams_187_){
_start:
{
lean_inc(v_invalidParams_187_);
return v_invalidParams_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_invalidParams_elim___boxed(lean_object* v_motive_188_, lean_object* v_t_189_, lean_object* v_h_190_, lean_object* v_invalidParams_191_){
_start:
{
uint8_t v_t_boxed_192_; lean_object* v_res_193_; 
v_t_boxed_192_ = lean_unbox(v_t_189_);
v_res_193_ = l_Lean_JsonRpc_ErrorCode_invalidParams_elim(v_motive_188_, v_t_boxed_192_, v_h_190_, v_invalidParams_191_);
lean_dec(v_invalidParams_191_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___redArg(lean_object* v_internalError_194_){
_start:
{
lean_inc(v_internalError_194_);
return v_internalError_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___redArg___boxed(lean_object* v_internalError_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l_Lean_JsonRpc_ErrorCode_internalError_elim___redArg(v_internalError_195_);
lean_dec(v_internalError_195_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim(lean_object* v_motive_197_, uint8_t v_t_198_, lean_object* v_h_199_, lean_object* v_internalError_200_){
_start:
{
lean_inc(v_internalError_200_);
return v_internalError_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_internalError_elim___boxed(lean_object* v_motive_201_, lean_object* v_t_202_, lean_object* v_h_203_, lean_object* v_internalError_204_){
_start:
{
uint8_t v_t_boxed_205_; lean_object* v_res_206_; 
v_t_boxed_205_ = lean_unbox(v_t_202_);
v_res_206_ = l_Lean_JsonRpc_ErrorCode_internalError_elim(v_motive_201_, v_t_boxed_205_, v_h_203_, v_internalError_204_);
lean_dec(v_internalError_204_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___redArg(lean_object* v_serverNotInitialized_207_){
_start:
{
lean_inc(v_serverNotInitialized_207_);
return v_serverNotInitialized_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___redArg___boxed(lean_object* v_serverNotInitialized_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___redArg(v_serverNotInitialized_208_);
lean_dec(v_serverNotInitialized_208_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim(lean_object* v_motive_210_, uint8_t v_t_211_, lean_object* v_h_212_, lean_object* v_serverNotInitialized_213_){
_start:
{
lean_inc(v_serverNotInitialized_213_);
return v_serverNotInitialized_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim___boxed(lean_object* v_motive_214_, lean_object* v_t_215_, lean_object* v_h_216_, lean_object* v_serverNotInitialized_217_){
_start:
{
uint8_t v_t_boxed_218_; lean_object* v_res_219_; 
v_t_boxed_218_ = lean_unbox(v_t_215_);
v_res_219_ = l_Lean_JsonRpc_ErrorCode_serverNotInitialized_elim(v_motive_214_, v_t_boxed_218_, v_h_216_, v_serverNotInitialized_217_);
lean_dec(v_serverNotInitialized_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___redArg(lean_object* v_unknownErrorCode_220_){
_start:
{
lean_inc(v_unknownErrorCode_220_);
return v_unknownErrorCode_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___redArg___boxed(lean_object* v_unknownErrorCode_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___redArg(v_unknownErrorCode_221_);
lean_dec(v_unknownErrorCode_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim(lean_object* v_motive_223_, uint8_t v_t_224_, lean_object* v_h_225_, lean_object* v_unknownErrorCode_226_){
_start:
{
lean_inc(v_unknownErrorCode_226_);
return v_unknownErrorCode_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim___boxed(lean_object* v_motive_227_, lean_object* v_t_228_, lean_object* v_h_229_, lean_object* v_unknownErrorCode_230_){
_start:
{
uint8_t v_t_boxed_231_; lean_object* v_res_232_; 
v_t_boxed_231_ = lean_unbox(v_t_228_);
v_res_232_ = l_Lean_JsonRpc_ErrorCode_unknownErrorCode_elim(v_motive_227_, v_t_boxed_231_, v_h_229_, v_unknownErrorCode_230_);
lean_dec(v_unknownErrorCode_230_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___redArg(lean_object* v_contentModified_233_){
_start:
{
lean_inc(v_contentModified_233_);
return v_contentModified_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___redArg___boxed(lean_object* v_contentModified_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lean_JsonRpc_ErrorCode_contentModified_elim___redArg(v_contentModified_234_);
lean_dec(v_contentModified_234_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim(lean_object* v_motive_236_, uint8_t v_t_237_, lean_object* v_h_238_, lean_object* v_contentModified_239_){
_start:
{
lean_inc(v_contentModified_239_);
return v_contentModified_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_contentModified_elim___boxed(lean_object* v_motive_240_, lean_object* v_t_241_, lean_object* v_h_242_, lean_object* v_contentModified_243_){
_start:
{
uint8_t v_t_boxed_244_; lean_object* v_res_245_; 
v_t_boxed_244_ = lean_unbox(v_t_241_);
v_res_245_ = l_Lean_JsonRpc_ErrorCode_contentModified_elim(v_motive_240_, v_t_boxed_244_, v_h_242_, v_contentModified_243_);
lean_dec(v_contentModified_243_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___redArg(lean_object* v_requestCancelled_246_){
_start:
{
lean_inc(v_requestCancelled_246_);
return v_requestCancelled_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___redArg___boxed(lean_object* v_requestCancelled_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___redArg(v_requestCancelled_247_);
lean_dec(v_requestCancelled_247_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim(lean_object* v_motive_249_, uint8_t v_t_250_, lean_object* v_h_251_, lean_object* v_requestCancelled_252_){
_start:
{
lean_inc(v_requestCancelled_252_);
return v_requestCancelled_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_requestCancelled_elim___boxed(lean_object* v_motive_253_, lean_object* v_t_254_, lean_object* v_h_255_, lean_object* v_requestCancelled_256_){
_start:
{
uint8_t v_t_boxed_257_; lean_object* v_res_258_; 
v_t_boxed_257_ = lean_unbox(v_t_254_);
v_res_258_ = l_Lean_JsonRpc_ErrorCode_requestCancelled_elim(v_motive_253_, v_t_boxed_257_, v_h_255_, v_requestCancelled_256_);
lean_dec(v_requestCancelled_256_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___redArg(lean_object* v_rpcNeedsReconnect_259_){
_start:
{
lean_inc(v_rpcNeedsReconnect_259_);
return v_rpcNeedsReconnect_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___redArg___boxed(lean_object* v_rpcNeedsReconnect_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___redArg(v_rpcNeedsReconnect_260_);
lean_dec(v_rpcNeedsReconnect_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim(lean_object* v_motive_262_, uint8_t v_t_263_, lean_object* v_h_264_, lean_object* v_rpcNeedsReconnect_265_){
_start:
{
lean_inc(v_rpcNeedsReconnect_265_);
return v_rpcNeedsReconnect_265_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim___boxed(lean_object* v_motive_266_, lean_object* v_t_267_, lean_object* v_h_268_, lean_object* v_rpcNeedsReconnect_269_){
_start:
{
uint8_t v_t_boxed_270_; lean_object* v_res_271_; 
v_t_boxed_270_ = lean_unbox(v_t_267_);
v_res_271_ = l_Lean_JsonRpc_ErrorCode_rpcNeedsReconnect_elim(v_motive_266_, v_t_boxed_270_, v_h_268_, v_rpcNeedsReconnect_269_);
lean_dec(v_rpcNeedsReconnect_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___redArg(lean_object* v_workerExited_272_){
_start:
{
lean_inc(v_workerExited_272_);
return v_workerExited_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___redArg___boxed(lean_object* v_workerExited_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l_Lean_JsonRpc_ErrorCode_workerExited_elim___redArg(v_workerExited_273_);
lean_dec(v_workerExited_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim(lean_object* v_motive_275_, uint8_t v_t_276_, lean_object* v_h_277_, lean_object* v_workerExited_278_){
_start:
{
lean_inc(v_workerExited_278_);
return v_workerExited_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerExited_elim___boxed(lean_object* v_motive_279_, lean_object* v_t_280_, lean_object* v_h_281_, lean_object* v_workerExited_282_){
_start:
{
uint8_t v_t_boxed_283_; lean_object* v_res_284_; 
v_t_boxed_283_ = lean_unbox(v_t_280_);
v_res_284_ = l_Lean_JsonRpc_ErrorCode_workerExited_elim(v_motive_279_, v_t_boxed_283_, v_h_281_, v_workerExited_282_);
lean_dec(v_workerExited_282_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___redArg(lean_object* v_workerCrashed_285_){
_start:
{
lean_inc(v_workerCrashed_285_);
return v_workerCrashed_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___redArg___boxed(lean_object* v_workerCrashed_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___redArg(v_workerCrashed_286_);
lean_dec(v_workerCrashed_286_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim(lean_object* v_motive_288_, uint8_t v_t_289_, lean_object* v_h_290_, lean_object* v_workerCrashed_291_){
_start:
{
lean_inc(v_workerCrashed_291_);
return v_workerCrashed_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ErrorCode_workerCrashed_elim___boxed(lean_object* v_motive_292_, lean_object* v_t_293_, lean_object* v_h_294_, lean_object* v_workerCrashed_295_){
_start:
{
uint8_t v_t_boxed_296_; lean_object* v_res_297_; 
v_t_boxed_296_ = lean_unbox(v_t_293_);
v_res_297_ = l_Lean_JsonRpc_ErrorCode_workerCrashed_elim(v_motive_292_, v_t_boxed_296_, v_h_294_, v_workerCrashed_295_);
lean_dec(v_workerCrashed_295_);
return v_res_297_;
}
}
static uint8_t _init_l_Lean_JsonRpc_instInhabitedErrorCode_default(void){
_start:
{
uint8_t v___x_298_; 
v___x_298_ = 0;
return v___x_298_;
}
}
static uint8_t _init_l_Lean_JsonRpc_instInhabitedErrorCode(void){
_start:
{
uint8_t v___x_299_; 
v___x_299_ = 0;
return v___x_299_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqErrorCode_beq(uint8_t v_x_300_, uint8_t v_y_301_){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; uint8_t v___x_306_; 
v___x_302_ = lean_box(v_x_300_);
v___x_303_ = lean_obj_tag_nat(v___x_302_);
lean_dec(v___x_302_);
v___x_304_ = lean_box(v_y_301_);
v___x_305_ = lean_obj_tag_nat(v___x_304_);
lean_dec(v___x_304_);
v___x_306_ = lean_nat_dec_eq(v___x_303_, v___x_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqErrorCode_beq___boxed(lean_object* v_x_307_, lean_object* v_y_308_){
_start:
{
uint8_t v_x_24__boxed_309_; uint8_t v_y_25__boxed_310_; uint8_t v_res_311_; lean_object* v_r_312_; 
v_x_24__boxed_309_ = lean_unbox(v_x_307_);
v_y_25__boxed_310_ = lean_unbox(v_y_308_);
v_res_311_ = l_Lean_JsonRpc_instBEqErrorCode_beq(v_x_24__boxed_309_, v_y_25__boxed_310_);
v_r_312_ = lean_box(v_res_311_);
return v_r_312_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2(void){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_318_ = lean_unsigned_to_nat(32700u);
v___x_319_ = lean_nat_to_int(v___x_318_);
return v___x_319_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3(void){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__2);
v___x_321_ = lean_int_neg(v___x_320_);
return v___x_321_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4(void){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_unsigned_to_nat(32600u);
v___x_323_ = lean_nat_to_int(v___x_322_);
return v___x_323_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5(void){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_324_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__4);
v___x_325_ = lean_int_neg(v___x_324_);
return v___x_325_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6(void){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_326_ = lean_unsigned_to_nat(32601u);
v___x_327_ = lean_nat_to_int(v___x_326_);
return v___x_327_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7(void){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_328_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__6);
v___x_329_ = lean_int_neg(v___x_328_);
return v___x_329_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8(void){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_unsigned_to_nat(32602u);
v___x_331_ = lean_nat_to_int(v___x_330_);
return v___x_331_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9(void){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__8);
v___x_333_ = lean_int_neg(v___x_332_);
return v___x_333_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10(void){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_334_ = lean_unsigned_to_nat(32603u);
v___x_335_ = lean_nat_to_int(v___x_334_);
return v___x_335_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11(void){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_336_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__10);
v___x_337_ = lean_int_neg(v___x_336_);
return v___x_337_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12(void){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_338_ = lean_unsigned_to_nat(32002u);
v___x_339_ = lean_nat_to_int(v___x_338_);
return v___x_339_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13(void){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_340_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__12);
v___x_341_ = lean_int_neg(v___x_340_);
return v___x_341_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = lean_unsigned_to_nat(32001u);
v___x_343_ = lean_nat_to_int(v___x_342_);
return v___x_343_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15(void){
_start:
{
lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_344_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__14);
v___x_345_ = lean_int_neg(v___x_344_);
return v___x_345_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16(void){
_start:
{
lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_346_ = lean_unsigned_to_nat(32801u);
v___x_347_ = lean_nat_to_int(v___x_346_);
return v___x_347_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17(void){
_start:
{
lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_348_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__16);
v___x_349_ = lean_int_neg(v___x_348_);
return v___x_349_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18(void){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_350_ = lean_unsigned_to_nat(32800u);
v___x_351_ = lean_nat_to_int(v___x_350_);
return v___x_351_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19(void){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_352_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__18);
v___x_353_ = lean_int_neg(v___x_352_);
return v___x_353_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20(void){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = lean_unsigned_to_nat(32900u);
v___x_355_ = lean_nat_to_int(v___x_354_);
return v___x_355_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21(void){
_start:
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__20);
v___x_357_ = lean_int_neg(v___x_356_);
return v___x_357_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22(void){
_start:
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = lean_unsigned_to_nat(32901u);
v___x_359_ = lean_nat_to_int(v___x_358_);
return v___x_359_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23(void){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__22);
v___x_361_ = lean_int_neg(v___x_360_);
return v___x_361_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_362_ = lean_unsigned_to_nat(32902u);
v___x_363_ = lean_nat_to_int(v___x_362_);
return v___x_363_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25(void){
_start:
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__24);
v___x_365_ = lean_int_neg(v___x_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0(lean_object* v_x_402_){
_start:
{
if (lean_obj_tag(v_x_402_) == 2)
{
lean_object* v_n_405_; lean_object* v_mantissa_406_; lean_object* v_exponent_407_; lean_object* v___x_408_; uint8_t v___x_409_; 
v_n_405_ = lean_ctor_get(v_x_402_, 0);
v_mantissa_406_ = lean_ctor_get(v_n_405_, 0);
v_exponent_407_ = lean_ctor_get(v_n_405_, 1);
v___x_408_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3);
v___x_409_ = lean_int_dec_eq(v_mantissa_406_, v___x_408_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; uint8_t v___x_411_; 
v___x_410_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5);
v___x_411_ = lean_int_dec_eq(v_mantissa_406_, v___x_410_);
if (v___x_411_ == 0)
{
lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_412_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7);
v___x_413_ = lean_int_dec_eq(v_mantissa_406_, v___x_412_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_414_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9);
v___x_415_ = lean_int_dec_eq(v_mantissa_406_, v___x_414_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11);
v___x_417_ = lean_int_dec_eq(v_mantissa_406_, v___x_416_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; uint8_t v___x_419_; 
v___x_418_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13);
v___x_419_ = lean_int_dec_eq(v_mantissa_406_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; uint8_t v___x_421_; 
v___x_420_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15);
v___x_421_ = lean_int_dec_eq(v_mantissa_406_, v___x_420_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_422_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17);
v___x_423_ = lean_int_dec_eq(v_mantissa_406_, v___x_422_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; uint8_t v___x_425_; 
v___x_424_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19);
v___x_425_ = lean_int_dec_eq(v_mantissa_406_, v___x_424_);
if (v___x_425_ == 0)
{
lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_426_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21);
v___x_427_ = lean_int_dec_eq(v_mantissa_406_, v___x_426_);
if (v___x_427_ == 0)
{
lean_object* v___x_428_; uint8_t v___x_429_; 
v___x_428_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23);
v___x_429_ = lean_int_dec_eq(v_mantissa_406_, v___x_428_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; uint8_t v___x_431_; 
v___x_430_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25);
v___x_431_ = lean_int_dec_eq(v_mantissa_406_, v___x_430_);
if (v___x_431_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_432_ = lean_unsigned_to_nat(0u);
v___x_433_ = lean_nat_dec_eq(v_exponent_407_, v___x_432_);
if (v___x_433_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_434_; 
v___x_434_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__26));
return v___x_434_;
}
}
}
else
{
lean_object* v___x_435_; uint8_t v___x_436_; 
v___x_435_ = lean_unsigned_to_nat(0u);
v___x_436_ = lean_nat_dec_eq(v_exponent_407_, v___x_435_);
if (v___x_436_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_437_; 
v___x_437_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__27));
return v___x_437_;
}
}
}
else
{
lean_object* v___x_438_; uint8_t v___x_439_; 
v___x_438_ = lean_unsigned_to_nat(0u);
v___x_439_ = lean_nat_dec_eq(v_exponent_407_, v___x_438_);
if (v___x_439_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_440_; 
v___x_440_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__28));
return v___x_440_;
}
}
}
else
{
lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_441_ = lean_unsigned_to_nat(0u);
v___x_442_ = lean_nat_dec_eq(v_exponent_407_, v___x_441_);
if (v___x_442_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_443_; 
v___x_443_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__29));
return v___x_443_;
}
}
}
else
{
lean_object* v___x_444_; uint8_t v___x_445_; 
v___x_444_ = lean_unsigned_to_nat(0u);
v___x_445_ = lean_nat_dec_eq(v_exponent_407_, v___x_444_);
if (v___x_445_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_446_; 
v___x_446_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__30));
return v___x_446_;
}
}
}
else
{
lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_447_ = lean_unsigned_to_nat(0u);
v___x_448_ = lean_nat_dec_eq(v_exponent_407_, v___x_447_);
if (v___x_448_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_449_; 
v___x_449_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__31));
return v___x_449_;
}
}
}
else
{
lean_object* v___x_450_; uint8_t v___x_451_; 
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = lean_nat_dec_eq(v_exponent_407_, v___x_450_);
if (v___x_451_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_452_; 
v___x_452_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__32));
return v___x_452_;
}
}
}
else
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_unsigned_to_nat(0u);
v___x_454_ = lean_nat_dec_eq(v_exponent_407_, v___x_453_);
if (v___x_454_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_455_; 
v___x_455_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__33));
return v___x_455_;
}
}
}
else
{
lean_object* v___x_456_; uint8_t v___x_457_; 
v___x_456_ = lean_unsigned_to_nat(0u);
v___x_457_ = lean_nat_dec_eq(v_exponent_407_, v___x_456_);
if (v___x_457_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_458_; 
v___x_458_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__34));
return v___x_458_;
}
}
}
else
{
lean_object* v___x_459_; uint8_t v___x_460_; 
v___x_459_ = lean_unsigned_to_nat(0u);
v___x_460_ = lean_nat_dec_eq(v_exponent_407_, v___x_459_);
if (v___x_460_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_461_; 
v___x_461_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__35));
return v___x_461_;
}
}
}
else
{
lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_nat_dec_eq(v_exponent_407_, v___x_462_);
if (v___x_463_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_464_; 
v___x_464_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__36));
return v___x_464_;
}
}
}
else
{
lean_object* v___x_465_; uint8_t v___x_466_; 
v___x_465_ = lean_unsigned_to_nat(0u);
v___x_466_ = lean_nat_dec_eq(v_exponent_407_, v___x_465_);
if (v___x_466_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_467_; 
v___x_467_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__37));
return v___x_467_;
}
}
}
else
{
goto v___jp_403_;
}
v___jp_403_:
{
lean_object* v___x_404_; 
v___x_404_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__1));
return v___x_404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___boxed(lean_object* v_x_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Lean_JsonRpc_instFromJsonErrorCode___lam__0(v_x_468_);
lean_dec(v_x_468_);
return v_res_469_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0(void){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_472_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3);
v___x_473_ = l_Lean_JsonNumber_fromInt(v___x_472_);
return v___x_473_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1(void){
_start:
{
lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_474_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__0);
v___x_475_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_475_, 0, v___x_474_);
return v___x_475_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2(void){
_start:
{
lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_476_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5);
v___x_477_ = l_Lean_JsonNumber_fromInt(v___x_476_);
return v___x_477_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3(void){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__2);
v___x_479_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_479_, 0, v___x_478_);
return v___x_479_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4(void){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_480_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7);
v___x_481_ = l_Lean_JsonNumber_fromInt(v___x_480_);
return v___x_481_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_482_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__4);
v___x_483_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
return v___x_483_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6(void){
_start:
{
lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_484_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9);
v___x_485_ = l_Lean_JsonNumber_fromInt(v___x_484_);
return v___x_485_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7(void){
_start:
{
lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_486_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__6);
v___x_487_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_487_, 0, v___x_486_);
return v___x_487_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8(void){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11);
v___x_489_ = l_Lean_JsonNumber_fromInt(v___x_488_);
return v___x_489_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9(void){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_490_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__8);
v___x_491_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_491_, 0, v___x_490_);
return v___x_491_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10(void){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_492_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13);
v___x_493_ = l_Lean_JsonNumber_fromInt(v___x_492_);
return v___x_493_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11(void){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__10);
v___x_495_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_495_, 0, v___x_494_);
return v___x_495_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12(void){
_start:
{
lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_496_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15);
v___x_497_ = l_Lean_JsonNumber_fromInt(v___x_496_);
return v___x_497_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13(void){
_start:
{
lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_498_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__12);
v___x_499_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
return v___x_499_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14(void){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_500_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17);
v___x_501_ = l_Lean_JsonNumber_fromInt(v___x_500_);
return v___x_501_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15(void){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__14);
v___x_503_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_503_, 0, v___x_502_);
return v___x_503_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16(void){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_504_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19);
v___x_505_ = l_Lean_JsonNumber_fromInt(v___x_504_);
return v___x_505_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17(void){
_start:
{
lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_506_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__16);
v___x_507_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_507_, 0, v___x_506_);
return v___x_507_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18(void){
_start:
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21);
v___x_509_ = l_Lean_JsonNumber_fromInt(v___x_508_);
return v___x_509_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19(void){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__18);
v___x_511_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
return v___x_511_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20(void){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_512_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23);
v___x_513_ = l_Lean_JsonNumber_fromInt(v___x_512_);
return v___x_513_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21(void){
_start:
{
lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_514_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__20);
v___x_515_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
return v___x_515_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22(void){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25);
v___x_517_ = l_Lean_JsonNumber_fromInt(v___x_516_);
return v___x_517_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23(void){
_start:
{
lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_518_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__22);
v___x_519_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0(uint8_t v_x_520_){
_start:
{
switch(v_x_520_)
{
case 0:
{
lean_object* v___x_521_; 
v___x_521_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
return v___x_521_;
}
case 1:
{
lean_object* v___x_522_; 
v___x_522_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
return v___x_522_;
}
case 2:
{
lean_object* v___x_523_; 
v___x_523_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
return v___x_523_;
}
case 3:
{
lean_object* v___x_524_; 
v___x_524_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
return v___x_524_;
}
case 4:
{
lean_object* v___x_525_; 
v___x_525_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
return v___x_525_;
}
case 5:
{
lean_object* v___x_526_; 
v___x_526_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
return v___x_526_;
}
case 6:
{
lean_object* v___x_527_; 
v___x_527_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
return v___x_527_;
}
case 7:
{
lean_object* v___x_528_; 
v___x_528_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
return v___x_528_;
}
case 8:
{
lean_object* v___x_529_; 
v___x_529_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
return v___x_529_;
}
case 9:
{
lean_object* v___x_530_; 
v___x_530_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
return v___x_530_;
}
case 10:
{
lean_object* v___x_531_; 
v___x_531_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
return v___x_531_;
}
default: 
{
lean_object* v___x_532_; 
v___x_532_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
return v___x_532_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonErrorCode___lam__0___boxed(lean_object* v_x_533_){
_start:
{
uint8_t v_x_474__boxed_534_; lean_object* v_res_535_; 
v_x_474__boxed_534_ = lean_unbox(v_x_533_);
v_res_535_ = l_Lean_JsonRpc_instToJsonErrorCode___lam__0(v_x_474__boxed_534_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorIdx___impl(lean_object* v_x_538_){
_start:
{
lean_object* v___x_539_; 
v___x_539_ = lean_obj_tag_nat(v_x_538_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorIdx___impl___boxed(lean_object* v_x_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Lean_JsonRpc_Message_ctorIdx___impl(v_x_540_);
lean_dec_ref(v_x_540_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim___redArg(lean_object* v_t_542_, lean_object* v_k_543_){
_start:
{
switch(lean_obj_tag(v_t_542_))
{
case 0:
{
lean_object* v_id_544_; lean_object* v_method_545_; lean_object* v_params_x3f_546_; lean_object* v___x_547_; 
v_id_544_ = lean_ctor_get(v_t_542_, 0);
lean_inc(v_id_544_);
v_method_545_ = lean_ctor_get(v_t_542_, 1);
lean_inc_ref(v_method_545_);
v_params_x3f_546_ = lean_ctor_get(v_t_542_, 2);
lean_inc(v_params_x3f_546_);
lean_dec_ref_known(v_t_542_, 3);
v___x_547_ = lean_apply_3(v_k_543_, v_id_544_, v_method_545_, v_params_x3f_546_);
return v___x_547_;
}
case 1:
{
lean_object* v_method_548_; lean_object* v_params_x3f_549_; lean_object* v___x_550_; 
v_method_548_ = lean_ctor_get(v_t_542_, 0);
lean_inc_ref(v_method_548_);
v_params_x3f_549_ = lean_ctor_get(v_t_542_, 1);
lean_inc(v_params_x3f_549_);
lean_dec_ref_known(v_t_542_, 2);
v___x_550_ = lean_apply_2(v_k_543_, v_method_548_, v_params_x3f_549_);
return v___x_550_;
}
case 2:
{
lean_object* v_id_551_; lean_object* v_result_552_; lean_object* v___x_553_; 
v_id_551_ = lean_ctor_get(v_t_542_, 0);
lean_inc(v_id_551_);
v_result_552_ = lean_ctor_get(v_t_542_, 1);
lean_inc(v_result_552_);
lean_dec_ref_known(v_t_542_, 2);
v___x_553_ = lean_apply_2(v_k_543_, v_id_551_, v_result_552_);
return v___x_553_;
}
default: 
{
lean_object* v_id_554_; uint8_t v_code_555_; lean_object* v_message_556_; lean_object* v_data_x3f_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
v_id_554_ = lean_ctor_get(v_t_542_, 0);
lean_inc(v_id_554_);
v_code_555_ = lean_ctor_get_uint8(v_t_542_, sizeof(void*)*3);
v_message_556_ = lean_ctor_get(v_t_542_, 1);
lean_inc_ref(v_message_556_);
v_data_x3f_557_ = lean_ctor_get(v_t_542_, 2);
lean_inc(v_data_x3f_557_);
lean_dec_ref_known(v_t_542_, 3);
v___x_558_ = lean_box(v_code_555_);
v___x_559_ = lean_apply_4(v_k_543_, v_id_554_, v___x_558_, v_message_556_, v_data_x3f_557_);
return v___x_559_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim(lean_object* v_motive_560_, lean_object* v_ctorIdx_561_, lean_object* v_t_562_, lean_object* v_h_563_, lean_object* v_k_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_562_, v_k_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_ctorElim___boxed(lean_object* v_motive_566_, lean_object* v_ctorIdx_567_, lean_object* v_t_568_, lean_object* v_h_569_, lean_object* v_k_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l_Lean_JsonRpc_Message_ctorElim(v_motive_566_, v_ctorIdx_567_, v_t_568_, v_h_569_, v_k_570_);
lean_dec(v_ctorIdx_567_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_request_elim___redArg(lean_object* v_t_572_, lean_object* v_request_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_572_, v_request_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_request_elim(lean_object* v_motive_575_, lean_object* v_t_576_, lean_object* v_h_577_, lean_object* v_request_578_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_576_, v_request_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_notification_elim___redArg(lean_object* v_t_580_, lean_object* v_notification_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_580_, v_notification_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_notification_elim(lean_object* v_motive_583_, lean_object* v_t_584_, lean_object* v_h_585_, lean_object* v_notification_586_){
_start:
{
lean_object* v___x_587_; 
v___x_587_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_584_, v_notification_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_response_elim___redArg(lean_object* v_t_588_, lean_object* v_response_589_){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_588_, v_response_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_response_elim(lean_object* v_motive_591_, lean_object* v_t_592_, lean_object* v_h_593_, lean_object* v_response_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_592_, v_response_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_responseError_elim___redArg(lean_object* v_t_596_, lean_object* v_responseError_597_){
_start:
{
lean_object* v___x_598_; 
v___x_598_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_596_, v_responseError_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_responseError_elim(lean_object* v_motive_599_, lean_object* v_t_600_, lean_object* v_h_601_, lean_object* v_responseError_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Lean_JsonRpc_Message_ctorElim___redArg(v_t_600_, v_responseError_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest_default___redArg(lean_object* v_inst_610_){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_611_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedRequestID_default));
v___x_612_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0));
v___x_613_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_613_, 0, v___x_611_);
lean_ctor_set(v___x_613_, 1, v___x_612_);
lean_ctor_set(v___x_613_, 2, v_inst_610_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest_default(lean_object* v_00_u03b1_614_, lean_object* v_inst_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Lean_JsonRpc_instInhabitedRequest_default___redArg(v_inst_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest___redArg(lean_object* v_inst_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_JsonRpc_instInhabitedRequest_default___redArg(v_inst_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedRequest(lean_object* v_a_619_, lean_object* v_inst_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Lean_JsonRpc_instInhabitedRequest_default___redArg(v_inst_620_);
return v___x_621_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequest_beq___redArg(lean_object* v_inst_622_, lean_object* v_x_623_, lean_object* v_x_624_){
_start:
{
lean_object* v_id_625_; lean_object* v_method_626_; lean_object* v_param_627_; lean_object* v_id_628_; lean_object* v_method_629_; lean_object* v_param_630_; uint8_t v___x_631_; 
v_id_625_ = lean_ctor_get(v_x_623_, 0);
lean_inc(v_id_625_);
v_method_626_ = lean_ctor_get(v_x_623_, 1);
lean_inc_ref(v_method_626_);
v_param_627_ = lean_ctor_get(v_x_623_, 2);
lean_inc(v_param_627_);
lean_dec_ref(v_x_623_);
v_id_628_ = lean_ctor_get(v_x_624_, 0);
lean_inc(v_id_628_);
v_method_629_ = lean_ctor_get(v_x_624_, 1);
lean_inc_ref(v_method_629_);
v_param_630_ = lean_ctor_get(v_x_624_, 2);
lean_inc(v_param_630_);
lean_dec_ref(v_x_624_);
v___x_631_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_625_, v_id_628_);
lean_dec(v_id_628_);
lean_dec(v_id_625_);
if (v___x_631_ == 0)
{
lean_dec(v_param_630_);
lean_dec_ref(v_method_629_);
lean_dec(v_param_627_);
lean_dec_ref(v_method_626_);
lean_dec_ref(v_inst_622_);
return v___x_631_;
}
else
{
uint8_t v___x_632_; 
v___x_632_ = lean_string_dec_eq(v_method_626_, v_method_629_);
lean_dec_ref(v_method_629_);
lean_dec_ref(v_method_626_);
if (v___x_632_ == 0)
{
lean_dec(v_param_630_);
lean_dec(v_param_627_);
lean_dec_ref(v_inst_622_);
return v___x_632_;
}
else
{
lean_object* v___x_633_; uint8_t v___x_634_; 
v___x_633_ = lean_apply_2(v_inst_622_, v_param_627_, v_param_630_);
v___x_634_ = lean_unbox(v___x_633_);
return v___x_634_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest_beq___redArg___boxed(lean_object* v_inst_635_, lean_object* v_x_636_, lean_object* v_x_637_){
_start:
{
uint8_t v_res_638_; lean_object* v_r_639_; 
v_res_638_ = l_Lean_JsonRpc_instBEqRequest_beq___redArg(v_inst_635_, v_x_636_, v_x_637_);
v_r_639_ = lean_box(v_res_638_);
return v_r_639_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqRequest_beq(lean_object* v_00_u03b1_640_, lean_object* v_inst_641_, lean_object* v_x_642_, lean_object* v_x_643_){
_start:
{
uint8_t v___x_644_; 
v___x_644_ = l_Lean_JsonRpc_instBEqRequest_beq___redArg(v_inst_641_, v_x_642_, v_x_643_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest_beq___boxed(lean_object* v_00_u03b1_645_, lean_object* v_inst_646_, lean_object* v_x_647_, lean_object* v_x_648_){
_start:
{
uint8_t v_res_649_; lean_object* v_r_650_; 
v_res_649_ = l_Lean_JsonRpc_instBEqRequest_beq(v_00_u03b1_645_, v_inst_646_, v_x_647_, v_x_648_);
v_r_650_ = lean_box(v_res_649_);
return v_r_650_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest___redArg(lean_object* v_inst_651_){
_start:
{
lean_object* v___x_652_; 
v___x_652_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqRequest_beq___boxed), 4, 2);
lean_closure_set(v___x_652_, 0, lean_box(0));
lean_closure_set(v___x_652_, 1, v_inst_651_);
return v___x_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqRequest(lean_object* v_00_u03b1_653_, lean_object* v_inst_654_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqRequest_beq___boxed), 4, 2);
lean_closure_set(v___x_655_, 0, lean_box(0));
lean_closure_set(v___x_655_, 1, v_inst_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg___lam__0(lean_object* v_inst_656_, lean_object* v_r_657_){
_start:
{
lean_object* v_id_658_; lean_object* v_method_659_; lean_object* v_param_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_680_; 
v_id_658_ = lean_ctor_get(v_r_657_, 0);
v_method_659_ = lean_ctor_get(v_r_657_, 1);
v_param_660_ = lean_ctor_get(v_r_657_, 2);
v_isSharedCheck_680_ = !lean_is_exclusive(v_r_657_);
if (v_isSharedCheck_680_ == 0)
{
v___x_662_ = v_r_657_;
v_isShared_663_ = v_isSharedCheck_680_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_param_660_);
lean_inc(v_method_659_);
lean_inc(v_id_658_);
lean_dec(v_r_657_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_680_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_664_; 
v___x_664_ = l_Lean_Json_toStructured_x3f___redArg(v_inst_656_, v_param_660_);
if (lean_obj_tag(v___x_664_) == 0)
{
lean_object* v___x_665_; lean_object* v___x_667_; 
lean_dec_ref_known(v___x_664_, 1);
v___x_665_ = lean_box(0);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 2, v___x_665_);
v___x_667_ = v___x_662_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_id_658_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v_method_659_);
lean_ctor_set(v_reuseFailAlloc_668_, 2, v___x_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
return v___x_667_;
}
}
else
{
lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_679_; 
v_a_669_ = lean_ctor_get(v___x_664_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v___x_664_);
if (v_isSharedCheck_679_ == 0)
{
v___x_671_ = v___x_664_;
v_isShared_672_ = v_isSharedCheck_679_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_dec(v___x_664_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_679_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_674_; 
if (v_isShared_672_ == 0)
{
v___x_674_ = v___x_671_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_a_669_);
v___x_674_ = v_reuseFailAlloc_678_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_676_; 
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 2, v___x_674_);
v___x_676_ = v___x_662_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_id_658_);
lean_ctor_set(v_reuseFailAlloc_677_, 1, v_method_659_);
lean_ctor_set(v_reuseFailAlloc_677_, 2, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg(lean_object* v_inst_681_){
_start:
{
lean_object* v___f_682_; 
v___f_682_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_682_, 0, v_inst_681_);
return v___f_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson(lean_object* v_00_u03b1_683_, lean_object* v_inst_684_){
_start:
{
lean_object* v___f_685_; 
v___f_685_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutRequestMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_685_, 0, v_inst_684_);
return v___f_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_JsonRpc_Request_ofMessage_x3f_spec__0(lean_object* v_x_686_){
_start:
{
if (lean_obj_tag(v_x_686_) == 0)
{
lean_object* v___x_687_; 
v___x_687_ = lean_box(0);
return v___x_687_;
}
else
{
lean_object* v_val_688_; lean_object* v___x_689_; 
v_val_688_ = lean_ctor_get(v_x_686_, 0);
lean_inc(v_val_688_);
lean_dec_ref_known(v_x_686_, 1);
v___x_689_ = l_Lean_Json_Structured_toJson(v_val_688_);
return v___x_689_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Request_ofMessage_x3f(lean_object* v_x_690_){
_start:
{
if (lean_obj_tag(v_x_690_) == 0)
{
lean_object* v_id_691_; lean_object* v_method_692_; lean_object* v_params_x3f_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_702_; 
v_id_691_ = lean_ctor_get(v_x_690_, 0);
v_method_692_ = lean_ctor_get(v_x_690_, 1);
v_params_x3f_693_ = lean_ctor_get(v_x_690_, 2);
v_isSharedCheck_702_ = !lean_is_exclusive(v_x_690_);
if (v_isSharedCheck_702_ == 0)
{
v___x_695_ = v_x_690_;
v_isShared_696_ = v_isSharedCheck_702_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_params_x3f_693_);
lean_inc(v_method_692_);
lean_inc(v_id_691_);
lean_dec(v_x_690_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_702_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_697_; lean_object* v___x_699_; 
v___x_697_ = l_Lean_Option_toJson___at___00Lean_JsonRpc_Request_ofMessage_x3f_spec__0(v_params_x3f_693_);
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 2, v___x_697_);
v___x_699_ = v___x_695_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_id_691_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v_method_692_);
lean_ctor_set(v_reuseFailAlloc_701_, 2, v___x_697_);
v___x_699_ = v_reuseFailAlloc_701_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
lean_object* v___x_700_; 
v___x_700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_700_, 0, v___x_699_);
return v___x_700_;
}
}
}
else
{
lean_object* v___x_703_; 
lean_dec_ref(v_x_690_);
v___x_703_ = lean_box(0);
return v___x_703_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification_default___redArg(lean_object* v_inst_704_){
_start:
{
lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0));
v___x_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_706_, 0, v___x_705_);
lean_ctor_set(v___x_706_, 1, v_inst_704_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification_default(lean_object* v_00_u03b1_707_, lean_object* v_inst_708_){
_start:
{
lean_object* v___x_709_; 
v___x_709_ = l_Lean_JsonRpc_instInhabitedNotification_default___redArg(v_inst_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification___redArg(lean_object* v_inst_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l_Lean_JsonRpc_instInhabitedNotification_default___redArg(v_inst_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedNotification(lean_object* v_a_712_, lean_object* v_inst_713_){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = l_Lean_JsonRpc_instInhabitedNotification_default___redArg(v_inst_713_);
return v___x_714_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqNotification_beq___redArg(lean_object* v_inst_715_, lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
lean_object* v_method_718_; lean_object* v_param_719_; lean_object* v_method_720_; lean_object* v_param_721_; uint8_t v___x_722_; 
v_method_718_ = lean_ctor_get(v_x_716_, 0);
lean_inc_ref(v_method_718_);
v_param_719_ = lean_ctor_get(v_x_716_, 1);
lean_inc(v_param_719_);
lean_dec_ref(v_x_716_);
v_method_720_ = lean_ctor_get(v_x_717_, 0);
lean_inc_ref(v_method_720_);
v_param_721_ = lean_ctor_get(v_x_717_, 1);
lean_inc(v_param_721_);
lean_dec_ref(v_x_717_);
v___x_722_ = lean_string_dec_eq(v_method_718_, v_method_720_);
lean_dec_ref(v_method_720_);
lean_dec_ref(v_method_718_);
if (v___x_722_ == 0)
{
lean_dec(v_param_721_);
lean_dec(v_param_719_);
lean_dec_ref(v_inst_715_);
return v___x_722_;
}
else
{
lean_object* v___x_723_; uint8_t v___x_724_; 
v___x_723_ = lean_apply_2(v_inst_715_, v_param_719_, v_param_721_);
v___x_724_ = lean_unbox(v___x_723_);
return v___x_724_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification_beq___redArg___boxed(lean_object* v_inst_725_, lean_object* v_x_726_, lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_Lean_JsonRpc_instBEqNotification_beq___redArg(v_inst_725_, v_x_726_, v_x_727_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqNotification_beq(lean_object* v_00_u03b1_730_, lean_object* v_inst_731_, lean_object* v_x_732_, lean_object* v_x_733_){
_start:
{
uint8_t v___x_734_; 
v___x_734_ = l_Lean_JsonRpc_instBEqNotification_beq___redArg(v_inst_731_, v_x_732_, v_x_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification_beq___boxed(lean_object* v_00_u03b1_735_, lean_object* v_inst_736_, lean_object* v_x_737_, lean_object* v_x_738_){
_start:
{
uint8_t v_res_739_; lean_object* v_r_740_; 
v_res_739_ = l_Lean_JsonRpc_instBEqNotification_beq(v_00_u03b1_735_, v_inst_736_, v_x_737_, v_x_738_);
v_r_740_ = lean_box(v_res_739_);
return v_r_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification___redArg(lean_object* v_inst_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqNotification_beq___boxed), 4, 2);
lean_closure_set(v___x_742_, 0, lean_box(0));
lean_closure_set(v___x_742_, 1, v_inst_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqNotification(lean_object* v_00_u03b1_743_, lean_object* v_inst_744_){
_start:
{
lean_object* v___x_745_; 
v___x_745_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqNotification_beq___boxed), 4, 2);
lean_closure_set(v___x_745_, 0, lean_box(0));
lean_closure_set(v___x_745_, 1, v_inst_744_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg___lam__0(lean_object* v_inst_746_, lean_object* v_r_747_){
_start:
{
lean_object* v_method_748_; lean_object* v_param_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_769_; 
v_method_748_ = lean_ctor_get(v_r_747_, 0);
v_param_749_ = lean_ctor_get(v_r_747_, 1);
v_isSharedCheck_769_ = !lean_is_exclusive(v_r_747_);
if (v_isSharedCheck_769_ == 0)
{
v___x_751_ = v_r_747_;
v_isShared_752_ = v_isSharedCheck_769_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_param_749_);
lean_inc(v_method_748_);
lean_dec(v_r_747_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_769_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_753_; 
v___x_753_ = l_Lean_Json_toStructured_x3f___redArg(v_inst_746_, v_param_749_);
if (lean_obj_tag(v___x_753_) == 0)
{
lean_object* v___x_754_; lean_object* v___x_756_; 
lean_dec_ref_known(v___x_753_, 1);
v___x_754_ = lean_box(0);
if (v_isShared_752_ == 0)
{
lean_ctor_set_tag(v___x_751_, 1);
lean_ctor_set(v___x_751_, 1, v___x_754_);
v___x_756_ = v___x_751_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_method_748_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v___x_754_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
else
{
lean_object* v_a_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_768_; 
v_a_758_ = lean_ctor_get(v___x_753_, 0);
v_isSharedCheck_768_ = !lean_is_exclusive(v___x_753_);
if (v_isSharedCheck_768_ == 0)
{
v___x_760_ = v___x_753_;
v_isShared_761_ = v_isSharedCheck_768_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_a_758_);
lean_dec(v___x_753_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_768_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
lean_object* v___x_763_; 
if (v_isShared_761_ == 0)
{
v___x_763_ = v___x_760_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v_a_758_);
v___x_763_ = v_reuseFailAlloc_767_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_765_; 
if (v_isShared_752_ == 0)
{
lean_ctor_set_tag(v___x_751_, 1);
lean_ctor_set(v___x_751_, 1, v___x_763_);
v___x_765_ = v___x_751_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_method_748_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v___x_763_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg(lean_object* v_inst_770_){
_start:
{
lean_object* v___f_771_; 
v___f_771_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_771_, 0, v_inst_770_);
return v___f_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson(lean_object* v_00_u03b1_772_, lean_object* v_inst_773_){
_start:
{
lean_object* v___f_774_; 
v___f_774_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutNotificationMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_774_, 0, v_inst_773_);
return v___f_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Notification_ofMessage_x3f(lean_object* v_x_775_){
_start:
{
if (lean_obj_tag(v_x_775_) == 1)
{
lean_object* v_method_776_; lean_object* v_params_x3f_777_; lean_object* v___x_779_; uint8_t v_isShared_780_; uint8_t v_isSharedCheck_786_; 
v_method_776_ = lean_ctor_get(v_x_775_, 0);
v_params_x3f_777_ = lean_ctor_get(v_x_775_, 1);
v_isSharedCheck_786_ = !lean_is_exclusive(v_x_775_);
if (v_isSharedCheck_786_ == 0)
{
v___x_779_ = v_x_775_;
v_isShared_780_ = v_isSharedCheck_786_;
goto v_resetjp_778_;
}
else
{
lean_inc(v_params_x3f_777_);
lean_inc(v_method_776_);
lean_dec(v_x_775_);
v___x_779_ = lean_box(0);
v_isShared_780_ = v_isSharedCheck_786_;
goto v_resetjp_778_;
}
v_resetjp_778_:
{
lean_object* v___x_781_; lean_object* v___x_783_; 
v___x_781_ = l_Lean_Option_toJson___at___00Lean_JsonRpc_Request_ofMessage_x3f_spec__0(v_params_x3f_777_);
if (v_isShared_780_ == 0)
{
lean_ctor_set_tag(v___x_779_, 0);
lean_ctor_set(v___x_779_, 1, v___x_781_);
v___x_783_ = v___x_779_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_method_776_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v___x_781_);
v___x_783_ = v_reuseFailAlloc_785_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
lean_object* v___x_784_; 
v___x_784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
return v___x_784_;
}
}
}
else
{
lean_object* v___x_787_; 
lean_dec_ref(v_x_775_);
v___x_787_ = lean_box(0);
return v___x_787_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse_default___redArg(lean_object* v_inst_788_){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedRequestID_default));
v___x_790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_790_, 0, v___x_789_);
lean_ctor_set(v___x_790_, 1, v_inst_788_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse_default(lean_object* v_00_u03b1_791_, lean_object* v_inst_792_){
_start:
{
lean_object* v___x_793_; 
v___x_793_ = l_Lean_JsonRpc_instInhabitedResponse_default___redArg(v_inst_792_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse___redArg(lean_object* v_inst_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l_Lean_JsonRpc_instInhabitedResponse_default___redArg(v_inst_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponse(lean_object* v_a_796_, lean_object* v_inst_797_){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_Lean_JsonRpc_instInhabitedResponse_default___redArg(v_inst_797_);
return v___x_798_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponse_beq___redArg(lean_object* v_inst_799_, lean_object* v_x_800_, lean_object* v_x_801_){
_start:
{
lean_object* v_id_802_; lean_object* v_result_803_; lean_object* v_id_804_; lean_object* v_result_805_; uint8_t v___x_806_; 
v_id_802_ = lean_ctor_get(v_x_800_, 0);
lean_inc(v_id_802_);
v_result_803_ = lean_ctor_get(v_x_800_, 1);
lean_inc(v_result_803_);
lean_dec_ref(v_x_800_);
v_id_804_ = lean_ctor_get(v_x_801_, 0);
lean_inc(v_id_804_);
v_result_805_ = lean_ctor_get(v_x_801_, 1);
lean_inc(v_result_805_);
lean_dec_ref(v_x_801_);
v___x_806_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_802_, v_id_804_);
lean_dec(v_id_804_);
lean_dec(v_id_802_);
if (v___x_806_ == 0)
{
lean_dec(v_result_805_);
lean_dec(v_result_803_);
lean_dec_ref(v_inst_799_);
return v___x_806_;
}
else
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = lean_apply_2(v_inst_799_, v_result_803_, v_result_805_);
v___x_808_ = lean_unbox(v___x_807_);
return v___x_808_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse_beq___redArg___boxed(lean_object* v_inst_809_, lean_object* v_x_810_, lean_object* v_x_811_){
_start:
{
uint8_t v_res_812_; lean_object* v_r_813_; 
v_res_812_ = l_Lean_JsonRpc_instBEqResponse_beq___redArg(v_inst_809_, v_x_810_, v_x_811_);
v_r_813_ = lean_box(v_res_812_);
return v_r_813_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponse_beq(lean_object* v_00_u03b1_814_, lean_object* v_inst_815_, lean_object* v_x_816_, lean_object* v_x_817_){
_start:
{
uint8_t v___x_818_; 
v___x_818_ = l_Lean_JsonRpc_instBEqResponse_beq___redArg(v_inst_815_, v_x_816_, v_x_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse_beq___boxed(lean_object* v_00_u03b1_819_, lean_object* v_inst_820_, lean_object* v_x_821_, lean_object* v_x_822_){
_start:
{
uint8_t v_res_823_; lean_object* v_r_824_; 
v_res_823_ = l_Lean_JsonRpc_instBEqResponse_beq(v_00_u03b1_819_, v_inst_820_, v_x_821_, v_x_822_);
v_r_824_ = lean_box(v_res_823_);
return v_r_824_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse___redArg(lean_object* v_inst_825_){
_start:
{
lean_object* v___x_826_; 
v___x_826_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqResponse_beq___boxed), 4, 2);
lean_closure_set(v___x_826_, 0, lean_box(0));
lean_closure_set(v___x_826_, 1, v_inst_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponse(lean_object* v_00_u03b1_827_, lean_object* v_inst_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqResponse_beq___boxed), 4, 2);
lean_closure_set(v___x_829_, 0, lean_box(0));
lean_closure_set(v___x_829_, 1, v_inst_828_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg___lam__0(lean_object* v_inst_830_, lean_object* v_r_831_){
_start:
{
lean_object* v_id_832_; lean_object* v_result_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_841_; 
v_id_832_ = lean_ctor_get(v_r_831_, 0);
v_result_833_ = lean_ctor_get(v_r_831_, 1);
v_isSharedCheck_841_ = !lean_is_exclusive(v_r_831_);
if (v_isSharedCheck_841_ == 0)
{
v___x_835_ = v_r_831_;
v_isShared_836_ = v_isSharedCheck_841_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_result_833_);
lean_inc(v_id_832_);
lean_dec(v_r_831_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_841_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_837_; lean_object* v___x_839_; 
v___x_837_ = lean_apply_1(v_inst_830_, v_result_833_);
if (v_isShared_836_ == 0)
{
lean_ctor_set_tag(v___x_835_, 2);
lean_ctor_set(v___x_835_, 1, v___x_837_);
v___x_839_ = v___x_835_;
goto v_reusejp_838_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_id_832_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v___x_837_);
v___x_839_ = v_reuseFailAlloc_840_;
goto v_reusejp_838_;
}
v_reusejp_838_:
{
return v___x_839_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg(lean_object* v_inst_842_){
_start:
{
lean_object* v___f_843_; 
v___f_843_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_843_, 0, v_inst_842_);
return v___f_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson(lean_object* v_00_u03b1_844_, lean_object* v_inst_845_){
_start:
{
lean_object* v___f_846_; 
v___f_846_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutResponseMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_846_, 0, v_inst_845_);
return v___f_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Response_ofMessage_x3f(lean_object* v_x_847_){
_start:
{
if (lean_obj_tag(v_x_847_) == 2)
{
lean_object* v_id_848_; lean_object* v_result_849_; lean_object* v___x_851_; uint8_t v_isShared_852_; uint8_t v_isSharedCheck_857_; 
v_id_848_ = lean_ctor_get(v_x_847_, 0);
v_result_849_ = lean_ctor_get(v_x_847_, 1);
v_isSharedCheck_857_ = !lean_is_exclusive(v_x_847_);
if (v_isSharedCheck_857_ == 0)
{
v___x_851_ = v_x_847_;
v_isShared_852_ = v_isSharedCheck_857_;
goto v_resetjp_850_;
}
else
{
lean_inc(v_result_849_);
lean_inc(v_id_848_);
lean_dec(v_x_847_);
v___x_851_ = lean_box(0);
v_isShared_852_ = v_isSharedCheck_857_;
goto v_resetjp_850_;
}
v_resetjp_850_:
{
lean_object* v___x_854_; 
if (v_isShared_852_ == 0)
{
lean_ctor_set_tag(v___x_851_, 0);
v___x_854_ = v___x_851_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_id_848_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v_result_849_);
v___x_854_ = v_reuseFailAlloc_856_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
lean_object* v___x_855_; 
v___x_855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_855_, 0, v___x_854_);
return v___x_855_;
}
}
}
else
{
lean_object* v___x_858_; 
lean_dec_ref(v_x_847_);
v___x_858_ = lean_box(0);
return v___x_858_;
}
}
}
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed(){
_start:
{
lean_object* v___x_865_; lean_object* v___f_866_; uint8_t v___f_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_struct_o_u8_o_o v___s_870_; 
v___x_865_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___closed__0));
v___f_866_ = lean_ctor_get(v___x_865_, 0);
v___f_867_ = lean_ctor_get_uint8(v___x_865_, sizeof(void*)*3);
v___f_868_ = lean_ctor_get(v___x_865_, 1);
v___f_869_ = lean_ctor_get(v___x_865_, 2);
lean_inc(v___f_869_);
lean_inc_ref(v___f_868_);
lean_inc(v___f_866_);
v___s_870_.f0 = v___f_866_;
v___s_870_.f1 = v___f_867_;
v___s_870_.f2 = v___f_868_;
v___s_870_.f3 = v___f_869_;
return v___s_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg(){
_start:
{
lean_struct_o_u8_o_o v___r_872_; lean_object* v___f_873_; uint8_t v___f_874_; lean_object* v___f_875_; lean_object* v___f_876_; lean_object* v___y_877_; 
v___r_872_ = l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed();
v___f_873_ = v___r_872_.f0;
v___f_874_ = v___r_872_.f1;
v___f_875_ = v___r_872_.f2;
v___f_876_ = v___r_872_.f3;
v___y_877_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_877_, 0, v___f_873_);
lean_ctor_set(v___y_877_, 1, v___f_875_);
lean_ctor_set(v___y_877_, 2, v___f_876_);
lean_ctor_set_uint8(v___y_877_, sizeof(void*)*3, v___f_874_);
return v___y_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed___boxed(lean_object* v___dummy_878_){
_start:
{
lean_struct_o_u8_o_o v_res_879_; lean_object* v_r_880_; 
v_res_879_ = l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___unboxed();
v_r_880_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_880_, 0, v_res_879_.f0);
lean_ctor_set(v_r_880_, 1, lean_box(v_res_879_.f1));
lean_ctor_set(v_r_880_, 2, v_res_879_.f2);
lean_ctor_set(v_r_880_, 3, v_res_879_.f3);
return v_r_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default___redArg___boxed(lean_object* v___dummy_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l_Lean_JsonRpc_instInhabitedResponseError_default___redArg();
return v_res_882_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0(void){
_start:
{
lean_object* v___x_883_; 
v___x_883_ = l_Lean_JsonRpc_instInhabitedResponseError_default___redArg();
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError_default(lean_object* v_00_u03b1_884_){
_start:
{
lean_object* v___x_885_; 
v___x_885_ = lean_obj_once(&l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0, &l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0_once, _init_l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0);
return v___x_885_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed(){
_start:
{
lean_object* v___x_887_; lean_object* v___f_888_; uint8_t v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_struct_o_u8_o_o v___s_892_; 
v___x_887_ = lean_obj_once(&l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0, &l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0_once, _init_l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0);
v___f_888_ = lean_ctor_get(v___x_887_, 0);
v___f_889_ = lean_ctor_get_uint8(v___x_887_, sizeof(void*)*3);
v___f_890_ = lean_ctor_get(v___x_887_, 1);
v___f_891_ = lean_ctor_get(v___x_887_, 2);
lean_inc(v___f_891_);
lean_inc_ref(v___f_890_);
lean_inc(v___f_888_);
v___s_892_.f0 = v___f_888_;
v___s_892_.f1 = v___f_889_;
v___s_892_.f2 = v___f_890_;
v___s_892_.f3 = v___f_891_;
return v___s_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg(){
_start:
{
lean_struct_o_u8_o_o v___r_894_; lean_object* v___f_895_; uint8_t v___f_896_; lean_object* v___f_897_; lean_object* v___f_898_; lean_object* v___y_899_; 
v___r_894_ = l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed();
v___f_895_ = v___r_894_.f0;
v___f_896_ = v___r_894_.f1;
v___f_897_ = v___r_894_.f2;
v___f_898_ = v___r_894_.f3;
v___y_899_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_899_, 0, v___f_895_);
lean_ctor_set(v___y_899_, 1, v___f_897_);
lean_ctor_set(v___y_899_, 2, v___f_898_);
lean_ctor_set_uint8(v___y_899_, sizeof(void*)*3, v___f_896_);
return v___y_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed___boxed(lean_object* v___dummy_900_){
_start:
{
lean_struct_o_u8_o_o v_res_901_; lean_object* v_r_902_; 
v_res_901_ = l_Lean_JsonRpc_instInhabitedResponseError___redArg___unboxed();
v_r_902_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_902_, 0, v_res_901_.f0);
lean_ctor_set(v_r_902_, 1, lean_box(v_res_901_.f1));
lean_ctor_set(v_r_902_, 2, v_res_901_.f2);
lean_ctor_set(v_r_902_, 3, v_res_901_.f3);
return v_r_902_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError___redArg___boxed(lean_object* v___dummy_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Lean_JsonRpc_instInhabitedResponseError___redArg();
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instInhabitedResponseError(lean_object* v_a_905_){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = lean_obj_once(&l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0, &l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0_once, _init_l_Lean_JsonRpc_instInhabitedResponseError_default___closed__0);
return v___x_906_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponseError_beq___redArg(lean_object* v_inst_907_, lean_object* v_x_908_, lean_object* v_x_909_){
_start:
{
lean_object* v_id_910_; uint8_t v_code_911_; lean_object* v_message_912_; lean_object* v_data_x3f_913_; lean_object* v_id_914_; uint8_t v_code_915_; lean_object* v_message_916_; lean_object* v_data_x3f_917_; uint8_t v___x_918_; 
v_id_910_ = lean_ctor_get(v_x_908_, 0);
lean_inc(v_id_910_);
v_code_911_ = lean_ctor_get_uint8(v_x_908_, sizeof(void*)*3);
v_message_912_ = lean_ctor_get(v_x_908_, 1);
lean_inc_ref(v_message_912_);
v_data_x3f_913_ = lean_ctor_get(v_x_908_, 2);
lean_inc(v_data_x3f_913_);
lean_dec_ref(v_x_908_);
v_id_914_ = lean_ctor_get(v_x_909_, 0);
lean_inc(v_id_914_);
v_code_915_ = lean_ctor_get_uint8(v_x_909_, sizeof(void*)*3);
v_message_916_ = lean_ctor_get(v_x_909_, 1);
lean_inc_ref(v_message_916_);
v_data_x3f_917_ = lean_ctor_get(v_x_909_, 2);
lean_inc(v_data_x3f_917_);
lean_dec_ref(v_x_909_);
v___x_918_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_910_, v_id_914_);
lean_dec(v_id_914_);
lean_dec(v_id_910_);
if (v___x_918_ == 0)
{
lean_dec(v_data_x3f_917_);
lean_dec_ref(v_message_916_);
lean_dec(v_data_x3f_913_);
lean_dec_ref(v_message_912_);
lean_dec_ref(v_inst_907_);
return v___x_918_;
}
else
{
uint8_t v___x_919_; 
v___x_919_ = l_Lean_JsonRpc_instBEqErrorCode_beq(v_code_911_, v_code_915_);
if (v___x_919_ == 0)
{
lean_dec(v_data_x3f_917_);
lean_dec_ref(v_message_916_);
lean_dec(v_data_x3f_913_);
lean_dec_ref(v_message_912_);
lean_dec_ref(v_inst_907_);
return v___x_919_;
}
else
{
uint8_t v___x_920_; 
v___x_920_ = lean_string_dec_eq(v_message_912_, v_message_916_);
lean_dec_ref(v_message_916_);
lean_dec_ref(v_message_912_);
if (v___x_920_ == 0)
{
lean_dec(v_data_x3f_917_);
lean_dec(v_data_x3f_913_);
lean_dec_ref(v_inst_907_);
return v___x_920_;
}
else
{
uint8_t v___x_921_; 
v___x_921_ = l_instBEqOption_beq___redArg(v_inst_907_, v_data_x3f_913_, v_data_x3f_917_);
return v___x_921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError_beq___redArg___boxed(lean_object* v_inst_922_, lean_object* v_x_923_, lean_object* v_x_924_){
_start:
{
uint8_t v_res_925_; lean_object* v_r_926_; 
v_res_925_ = l_Lean_JsonRpc_instBEqResponseError_beq___redArg(v_inst_922_, v_x_923_, v_x_924_);
v_r_926_ = lean_box(v_res_925_);
return v_r_926_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instBEqResponseError_beq(lean_object* v_00_u03b1_927_, lean_object* v_inst_928_, lean_object* v_x_929_, lean_object* v_x_930_){
_start:
{
uint8_t v___x_931_; 
v___x_931_ = l_Lean_JsonRpc_instBEqResponseError_beq___redArg(v_inst_928_, v_x_929_, v_x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError_beq___boxed(lean_object* v_00_u03b1_932_, lean_object* v_inst_933_, lean_object* v_x_934_, lean_object* v_x_935_){
_start:
{
uint8_t v_res_936_; lean_object* v_r_937_; 
v_res_936_ = l_Lean_JsonRpc_instBEqResponseError_beq(v_00_u03b1_932_, v_inst_933_, v_x_934_, v_x_935_);
v_r_937_ = lean_box(v_res_936_);
return v_r_937_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError___redArg(lean_object* v_inst_938_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqResponseError_beq___boxed), 4, 2);
lean_closure_set(v___x_939_, 0, lean_box(0));
lean_closure_set(v___x_939_, 1, v_inst_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instBEqResponseError(lean_object* v_00_u03b1_940_, lean_object* v_inst_941_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instBEqResponseError_beq___boxed), 4, 2);
lean_closure_set(v___x_942_, 0, lean_box(0));
lean_closure_set(v___x_942_, 1, v_inst_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg___lam__0(lean_object* v_inst_943_, lean_object* v_r_944_){
_start:
{
lean_object* v_data_x3f_945_; 
v_data_x3f_945_ = lean_ctor_get(v_r_944_, 2);
lean_inc(v_data_x3f_945_);
if (lean_obj_tag(v_data_x3f_945_) == 0)
{
lean_object* v_id_946_; uint8_t v_code_947_; lean_object* v_message_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_956_; 
lean_dec_ref(v_inst_943_);
v_id_946_ = lean_ctor_get(v_r_944_, 0);
v_code_947_ = lean_ctor_get_uint8(v_r_944_, sizeof(void*)*3);
v_message_948_ = lean_ctor_get(v_r_944_, 1);
v_isSharedCheck_956_ = !lean_is_exclusive(v_r_944_);
if (v_isSharedCheck_956_ == 0)
{
lean_object* v_unused_957_; 
v_unused_957_ = lean_ctor_get(v_r_944_, 2);
lean_dec(v_unused_957_);
v___x_950_ = v_r_944_;
v_isShared_951_ = v_isSharedCheck_956_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_message_948_);
lean_inc(v_id_946_);
lean_dec(v_r_944_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_956_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v___x_952_; lean_object* v___x_954_; 
v___x_952_ = lean_box(0);
if (v_isShared_951_ == 0)
{
lean_ctor_set_tag(v___x_950_, 3);
lean_ctor_set(v___x_950_, 2, v___x_952_);
v___x_954_ = v___x_950_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_id_946_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v_message_948_);
lean_ctor_set(v_reuseFailAlloc_955_, 2, v___x_952_);
lean_ctor_set_uint8(v_reuseFailAlloc_955_, sizeof(void*)*3, v_code_947_);
v___x_954_ = v_reuseFailAlloc_955_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
return v___x_954_;
}
}
}
else
{
lean_object* v_id_958_; uint8_t v_code_959_; lean_object* v_message_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_976_; 
v_id_958_ = lean_ctor_get(v_r_944_, 0);
v_code_959_ = lean_ctor_get_uint8(v_r_944_, sizeof(void*)*3);
v_message_960_ = lean_ctor_get(v_r_944_, 1);
v_isSharedCheck_976_ = !lean_is_exclusive(v_r_944_);
if (v_isSharedCheck_976_ == 0)
{
lean_object* v_unused_977_; 
v_unused_977_ = lean_ctor_get(v_r_944_, 2);
lean_dec(v_unused_977_);
v___x_962_ = v_r_944_;
v_isShared_963_ = v_isSharedCheck_976_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_message_960_);
lean_inc(v_id_958_);
lean_dec(v_r_944_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_976_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v_val_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_975_; 
v_val_964_ = lean_ctor_get(v_data_x3f_945_, 0);
v_isSharedCheck_975_ = !lean_is_exclusive(v_data_x3f_945_);
if (v_isSharedCheck_975_ == 0)
{
v___x_966_ = v_data_x3f_945_;
v_isShared_967_ = v_isSharedCheck_975_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_val_964_);
lean_dec(v_data_x3f_945_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_975_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_968_; lean_object* v___x_970_; 
v___x_968_ = lean_apply_1(v_inst_943_, v_val_964_);
if (v_isShared_967_ == 0)
{
lean_ctor_set(v___x_966_, 0, v___x_968_);
v___x_970_ = v___x_966_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v___x_968_);
v___x_970_ = v_reuseFailAlloc_974_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
lean_object* v___x_972_; 
if (v_isShared_963_ == 0)
{
lean_ctor_set_tag(v___x_962_, 3);
lean_ctor_set(v___x_962_, 2, v___x_970_);
v___x_972_ = v___x_962_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_id_958_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_message_960_);
lean_ctor_set(v_reuseFailAlloc_973_, 2, v___x_970_);
lean_ctor_set_uint8(v_reuseFailAlloc_973_, sizeof(void*)*3, v_code_959_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg(lean_object* v_inst_978_){
_start:
{
lean_object* v___f_979_; 
v___f_979_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_979_, 0, v_inst_978_);
return v___f_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson(lean_object* v_00_u03b1_980_, lean_object* v_inst_981_){
_start:
{
lean_object* v___f_982_; 
v___f_982_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instCoeOutResponseErrorMessageOfToJson___redArg___lam__0), 2, 1);
lean_closure_set(v___f_982_, 0, v_inst_981_);
return v___f_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeOutResponseErrorUnitMessage___lam__0(lean_object* v_r_983_){
_start:
{
lean_object* v_id_984_; uint8_t v_code_985_; lean_object* v_message_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_994_; 
v_id_984_ = lean_ctor_get(v_r_983_, 0);
v_code_985_ = lean_ctor_get_uint8(v_r_983_, sizeof(void*)*3);
v_message_986_ = lean_ctor_get(v_r_983_, 1);
v_isSharedCheck_994_ = !lean_is_exclusive(v_r_983_);
if (v_isSharedCheck_994_ == 0)
{
lean_object* v_unused_995_; 
v_unused_995_ = lean_ctor_get(v_r_983_, 2);
lean_dec(v_unused_995_);
v___x_988_ = v_r_983_;
v_isShared_989_ = v_isSharedCheck_994_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_message_986_);
lean_inc(v_id_984_);
lean_dec(v_r_983_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_994_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_990_; lean_object* v___x_992_; 
v___x_990_ = lean_box(0);
if (v_isShared_989_ == 0)
{
lean_ctor_set_tag(v___x_988_, 3);
lean_ctor_set(v___x_988_, 2, v___x_990_);
v___x_992_ = v___x_988_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_id_984_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v_message_986_);
lean_ctor_set(v_reuseFailAlloc_993_, 2, v___x_990_);
lean_ctor_set_uint8(v_reuseFailAlloc_993_, sizeof(void*)*3, v_code_985_);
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
LEAN_EXPORT lean_object* l_Lean_JsonRpc_ResponseError_ofMessage_x3f(lean_object* v_x_998_){
_start:
{
if (lean_obj_tag(v_x_998_) == 3)
{
lean_object* v_id_999_; uint8_t v_code_1000_; lean_object* v_message_1001_; lean_object* v_data_x3f_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1010_; 
v_id_999_ = lean_ctor_get(v_x_998_, 0);
v_code_1000_ = lean_ctor_get_uint8(v_x_998_, sizeof(void*)*3);
v_message_1001_ = lean_ctor_get(v_x_998_, 1);
v_data_x3f_1002_ = lean_ctor_get(v_x_998_, 2);
v_isSharedCheck_1010_ = !lean_is_exclusive(v_x_998_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_1004_ = v_x_998_;
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_data_x3f_1002_);
lean_inc(v_message_1001_);
lean_inc(v_id_999_);
lean_dec(v_x_998_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1010_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1007_; 
if (v_isShared_1005_ == 0)
{
lean_ctor_set_tag(v___x_1004_, 0);
v___x_1007_ = v___x_1004_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_id_999_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v_message_1001_);
lean_ctor_set(v_reuseFailAlloc_1009_, 2, v_data_x3f_1002_);
lean_ctor_set_uint8(v_reuseFailAlloc_1009_, sizeof(void*)*3, v_code_1000_);
v___x_1007_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1008_; 
v___x_1008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1007_);
return v___x_1008_;
}
}
}
else
{
lean_object* v___x_1011_; 
lean_dec_ref(v_x_998_);
v___x_1011_ = lean_box(0);
return v___x_1011_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeStringRequestID___lam__0(lean_object* v_s_1012_){
_start:
{
lean_object* v___x_1013_; 
v___x_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1013_, 0, v_s_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instCoeJsonNumberRequestID___lam__0(lean_object* v_n_1016_){
_start:
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1017_, 0, v_n_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_RequestID_lt(lean_object* v_x_1020_, lean_object* v_x_1021_){
_start:
{
switch(lean_obj_tag(v_x_1020_))
{
case 0:
{
if (lean_obj_tag(v_x_1021_) == 0)
{
lean_object* v_s_1022_; lean_object* v_s_1023_; uint8_t v___x_1024_; 
v_s_1022_ = lean_ctor_get(v_x_1020_, 0);
lean_inc_ref(v_s_1022_);
lean_dec_ref_known(v_x_1020_, 1);
v_s_1023_ = lean_ctor_get(v_x_1021_, 0);
lean_inc_ref(v_s_1023_);
lean_dec_ref_known(v_x_1021_, 1);
v___x_1024_ = lean_string_dec_lt(v_s_1022_, v_s_1023_);
lean_dec_ref(v_s_1023_);
lean_dec_ref(v_s_1022_);
return v___x_1024_;
}
else
{
uint8_t v___x_1025_; 
lean_dec_ref_known(v_x_1020_, 1);
lean_dec(v_x_1021_);
v___x_1025_ = 0;
return v___x_1025_;
}
}
case 1:
{
switch(lean_obj_tag(v_x_1021_))
{
case 1:
{
lean_object* v_n_1026_; lean_object* v_n_1027_; uint8_t v___x_1028_; 
v_n_1026_ = lean_ctor_get(v_x_1020_, 0);
lean_inc_ref(v_n_1026_);
lean_dec_ref_known(v_x_1020_, 1);
v_n_1027_ = lean_ctor_get(v_x_1021_, 0);
lean_inc_ref(v_n_1027_);
lean_dec_ref_known(v_x_1021_, 1);
v___x_1028_ = l_Lean_JsonNumber_lt(v_n_1026_, v_n_1027_);
return v___x_1028_;
}
case 0:
{
uint8_t v___x_1029_; 
lean_dec_ref_known(v_x_1021_, 1);
lean_dec_ref_known(v_x_1020_, 1);
v___x_1029_ = 1;
return v___x_1029_;
}
default: 
{
uint8_t v___x_1030_; 
lean_dec_ref_known(v_x_1020_, 1);
lean_dec(v_x_1021_);
v___x_1030_ = 0;
return v___x_1030_;
}
}
}
default: 
{
switch(lean_obj_tag(v_x_1021_))
{
case 1:
{
uint8_t v___x_1031_; 
lean_dec_ref_known(v_x_1021_, 1);
v___x_1031_ = 1;
return v___x_1031_;
}
case 0:
{
uint8_t v___x_1032_; 
lean_dec_ref_known(v_x_1021_, 1);
v___x_1032_ = 1;
return v___x_1032_;
}
default: 
{
uint8_t v___x_1033_; 
lean_dec(v_x_1021_);
v___x_1033_ = 0;
return v___x_1033_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_RequestID_lt___boxed(lean_object* v_x_1034_, lean_object* v_x_1035_){
_start:
{
uint8_t v_res_1036_; lean_object* v_r_1037_; 
v_res_1036_ = l_Lean_JsonRpc_RequestID_lt(v_x_1034_, v_x_1035_);
v_r_1037_ = lean_box(v_res_1036_);
return v_r_1037_;
}
}
static lean_object* _init_l_Lean_JsonRpc_RequestID_ltProp(void){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_box(0);
return v___x_1038_;
}
}
static lean_object* _init_l_Lean_JsonRpc_instLTRequestID(void){
_start:
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_box(0);
return v___x_1039_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_instDecidableLtRequestID(lean_object* v_a_1040_, lean_object* v_b_1041_){
_start:
{
uint8_t v___x_1042_; 
v___x_1042_ = l_Lean_JsonRpc_RequestID_lt(v_a_1040_, v_b_1041_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instDecidableLtRequestID___boxed(lean_object* v_a_1043_, lean_object* v_b_1044_){
_start:
{
uint8_t v_res_1045_; lean_object* v_r_1046_; 
v_res_1045_ = l_Lean_JsonRpc_instDecidableLtRequestID(v_a_1043_, v_b_1044_);
v_r_1046_ = lean_box(v_res_1045_);
return v_r_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonRequestID___lam__0(lean_object* v_j_1050_){
_start:
{
switch(lean_obj_tag(v_j_1050_))
{
case 3:
{
lean_object* v_s_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1059_; 
v_s_1051_ = lean_ctor_get(v_j_1050_, 0);
v_isSharedCheck_1059_ = !lean_is_exclusive(v_j_1050_);
if (v_isSharedCheck_1059_ == 0)
{
v___x_1053_ = v_j_1050_;
v_isShared_1054_ = v_isSharedCheck_1059_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_s_1051_);
lean_dec(v_j_1050_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1059_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
lean_ctor_set_tag(v___x_1053_, 0);
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1058_; 
v_reuseFailAlloc_1058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1058_, 0, v_s_1051_);
v___x_1056_ = v_reuseFailAlloc_1058_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
lean_object* v___x_1057_; 
v___x_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1057_, 0, v___x_1056_);
return v___x_1057_;
}
}
}
case 2:
{
lean_object* v_n_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1068_; 
v_n_1060_ = lean_ctor_get(v_j_1050_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v_j_1050_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1062_ = v_j_1050_;
v_isShared_1063_ = v_isSharedCheck_1068_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_n_1060_);
lean_dec(v_j_1050_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1068_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1065_; 
if (v_isShared_1063_ == 0)
{
lean_ctor_set_tag(v___x_1062_, 1);
v___x_1065_ = v___x_1062_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_n_1060_);
v___x_1065_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
lean_object* v___x_1066_; 
v___x_1066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
return v___x_1066_;
}
}
}
default: 
{
lean_object* v___x_1069_; 
lean_dec(v_j_1050_);
v___x_1069_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__1));
return v___x_1069_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonRequestID___lam__0(lean_object* v_rid_1072_){
_start:
{
switch(lean_obj_tag(v_rid_1072_))
{
case 0:
{
lean_object* v_s_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1080_; 
v_s_1073_ = lean_ctor_get(v_rid_1072_, 0);
v_isSharedCheck_1080_ = !lean_is_exclusive(v_rid_1072_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1075_ = v_rid_1072_;
v_isShared_1076_ = v_isSharedCheck_1080_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_s_1073_);
lean_dec(v_rid_1072_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1080_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v___x_1078_; 
if (v_isShared_1076_ == 0)
{
lean_ctor_set_tag(v___x_1075_, 3);
v___x_1078_ = v___x_1075_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_s_1073_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
}
case 1:
{
lean_object* v_n_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1088_; 
v_n_1081_ = lean_ctor_get(v_rid_1072_, 0);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_rid_1072_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_1083_ = v_rid_1072_;
v_isShared_1084_ = v_isSharedCheck_1088_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_n_1081_);
lean_dec(v_rid_1072_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1088_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v___x_1086_; 
if (v_isShared_1084_ == 0)
{
lean_ctor_set_tag(v___x_1083_, 2);
v___x_1086_ = v___x_1083_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v_n_1081_);
v___x_1086_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
return v___x_1086_;
}
}
}
default: 
{
lean_object* v___x_1089_; 
v___x_1089_ = lean_box(0);
return v___x_1089_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessage___lam__0(lean_object* v___x_1107_, lean_object* v___x_1108_, lean_object* v_m_1109_){
_start:
{
lean_object* v___x_1110_; lean_object* v___y_1112_; 
v___x_1110_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3));
switch(lean_obj_tag(v_m_1109_))
{
case 0:
{
lean_object* v_id_1115_; lean_object* v_method_1116_; lean_object* v_params_x3f_1117_; lean_object* v___x_1118_; lean_object* v___y_1120_; 
lean_dec_ref(v___x_1108_);
v_id_1115_ = lean_ctor_get(v_m_1109_, 0);
lean_inc(v_id_1115_);
v_method_1116_ = lean_ctor_get(v_m_1109_, 1);
lean_inc_ref(v_method_1116_);
v_params_x3f_1117_ = lean_ctor_get(v_m_1109_, 2);
lean_inc(v_params_x3f_1117_);
lean_dec_ref_known(v_m_1109_, 3);
v___x_1118_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_1115_))
{
case 0:
{
lean_object* v_s_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1138_; 
v_s_1131_ = lean_ctor_get(v_id_1115_, 0);
v_isSharedCheck_1138_ = !lean_is_exclusive(v_id_1115_);
if (v_isSharedCheck_1138_ == 0)
{
v___x_1133_ = v_id_1115_;
v_isShared_1134_ = v_isSharedCheck_1138_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_s_1131_);
lean_dec(v_id_1115_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1138_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1136_; 
if (v_isShared_1134_ == 0)
{
lean_ctor_set_tag(v___x_1133_, 3);
v___x_1136_ = v___x_1133_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v_s_1131_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
v___y_1120_ = v___x_1136_;
goto v___jp_1119_;
}
}
}
case 1:
{
lean_object* v_n_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1146_; 
v_n_1139_ = lean_ctor_get(v_id_1115_, 0);
v_isSharedCheck_1146_ = !lean_is_exclusive(v_id_1115_);
if (v_isSharedCheck_1146_ == 0)
{
v___x_1141_ = v_id_1115_;
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_n_1139_);
lean_dec(v_id_1115_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___x_1144_; 
if (v_isShared_1142_ == 0)
{
lean_ctor_set_tag(v___x_1141_, 2);
v___x_1144_ = v___x_1141_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_n_1139_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
v___y_1120_ = v___x_1144_;
goto v___jp_1119_;
}
}
}
default: 
{
lean_object* v___x_1147_; 
v___x_1147_ = lean_box(0);
v___y_1120_ = v___x_1147_;
goto v___jp_1119_;
}
}
v___jp_1119_:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1121_, 0, v___x_1118_);
lean_ctor_set(v___x_1121_, 1, v___y_1120_);
v___x_1122_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_1123_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1123_, 0, v_method_1116_);
v___x_1124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1122_);
lean_ctor_set(v___x_1124_, 1, v___x_1123_);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1124_);
lean_ctor_set(v___x_1126_, 1, v___x_1125_);
v___x_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1127_, 0, v___x_1121_);
lean_ctor_set(v___x_1127_, 1, v___x_1126_);
v___x_1128_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_1129_ = l_Lean_Json_opt___redArg(v___x_1107_, v___x_1128_, v_params_x3f_1117_);
v___x_1130_ = l_List_appendTR___redArg(v___x_1127_, v___x_1129_);
v___y_1112_ = v___x_1130_;
goto v___jp_1111_;
}
}
case 1:
{
lean_object* v_method_1148_; lean_object* v_params_x3f_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1161_; 
lean_dec_ref(v___x_1108_);
v_method_1148_ = lean_ctor_get(v_m_1109_, 0);
v_params_x3f_1149_ = lean_ctor_get(v_m_1109_, 1);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_m_1109_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1151_ = v_m_1109_;
v_isShared_1152_ = v_isSharedCheck_1161_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_params_x3f_1149_);
lean_inc(v_method_1148_);
lean_dec(v_m_1109_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1161_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1156_; 
v___x_1153_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_1154_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1154_, 0, v_method_1148_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set_tag(v___x_1151_, 0);
lean_ctor_set(v___x_1151_, 1, v___x_1154_);
lean_ctor_set(v___x_1151_, 0, v___x_1153_);
v___x_1156_ = v___x_1151_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v___x_1153_);
lean_ctor_set(v_reuseFailAlloc_1160_, 1, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1157_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_1158_ = l_Lean_Json_opt___redArg(v___x_1107_, v___x_1157_, v_params_x3f_1149_);
v___x_1159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1156_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
v___y_1112_ = v___x_1159_;
goto v___jp_1111_;
}
}
}
case 2:
{
lean_object* v_id_1162_; lean_object* v_result_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1195_; 
lean_dec_ref(v___x_1108_);
lean_dec_ref(v___x_1107_);
v_id_1162_ = lean_ctor_get(v_m_1109_, 0);
v_result_1163_ = lean_ctor_get(v_m_1109_, 1);
v_isSharedCheck_1195_ = !lean_is_exclusive(v_m_1109_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1165_ = v_m_1109_;
v_isShared_1166_ = v_isSharedCheck_1195_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_result_1163_);
lean_inc(v_id_1162_);
lean_dec(v_m_1109_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1195_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v___x_1167_; lean_object* v___y_1169_; 
v___x_1167_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_1162_))
{
case 0:
{
lean_object* v_s_1178_; lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1185_; 
v_s_1178_ = lean_ctor_get(v_id_1162_, 0);
v_isSharedCheck_1185_ = !lean_is_exclusive(v_id_1162_);
if (v_isSharedCheck_1185_ == 0)
{
v___x_1180_ = v_id_1162_;
v_isShared_1181_ = v_isSharedCheck_1185_;
goto v_resetjp_1179_;
}
else
{
lean_inc(v_s_1178_);
lean_dec(v_id_1162_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1185_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v___x_1183_; 
if (v_isShared_1181_ == 0)
{
lean_ctor_set_tag(v___x_1180_, 3);
v___x_1183_ = v___x_1180_;
goto v_reusejp_1182_;
}
else
{
lean_object* v_reuseFailAlloc_1184_; 
v_reuseFailAlloc_1184_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1184_, 0, v_s_1178_);
v___x_1183_ = v_reuseFailAlloc_1184_;
goto v_reusejp_1182_;
}
v_reusejp_1182_:
{
v___y_1169_ = v___x_1183_;
goto v___jp_1168_;
}
}
}
case 1:
{
lean_object* v_n_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1193_; 
v_n_1186_ = lean_ctor_get(v_id_1162_, 0);
v_isSharedCheck_1193_ = !lean_is_exclusive(v_id_1162_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1188_ = v_id_1162_;
v_isShared_1189_ = v_isSharedCheck_1193_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_n_1186_);
lean_dec(v_id_1162_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1193_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v___x_1191_; 
if (v_isShared_1189_ == 0)
{
lean_ctor_set_tag(v___x_1188_, 2);
v___x_1191_ = v___x_1188_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_n_1186_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
v___y_1169_ = v___x_1191_;
goto v___jp_1168_;
}
}
}
default: 
{
lean_object* v___x_1194_; 
v___x_1194_ = lean_box(0);
v___y_1169_ = v___x_1194_;
goto v___jp_1168_;
}
}
v___jp_1168_:
{
lean_object* v___x_1171_; 
if (v_isShared_1166_ == 0)
{
lean_ctor_set_tag(v___x_1165_, 0);
lean_ctor_set(v___x_1165_, 1, v___y_1169_);
lean_ctor_set(v___x_1165_, 0, v___x_1167_);
v___x_1171_ = v___x_1165_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v___x_1167_);
lean_ctor_set(v_reuseFailAlloc_1177_, 1, v___y_1169_);
v___x_1171_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; 
v___x_1172_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_1173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1173_, 0, v___x_1172_);
lean_ctor_set(v___x_1173_, 1, v_result_1163_);
v___x_1174_ = lean_box(0);
v___x_1175_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1175_, 0, v___x_1173_);
lean_ctor_set(v___x_1175_, 1, v___x_1174_);
v___x_1176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1171_);
lean_ctor_set(v___x_1176_, 1, v___x_1175_);
v___y_1112_ = v___x_1176_;
goto v___jp_1111_;
}
}
}
}
default: 
{
lean_object* v_id_1196_; uint8_t v_code_1197_; lean_object* v_message_1198_; lean_object* v_data_x3f_1199_; lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___y_1203_; lean_object* v___y_1204_; lean_object* v___x_1219_; lean_object* v___y_1221_; 
lean_dec_ref(v___x_1107_);
v_id_1196_ = lean_ctor_get(v_m_1109_, 0);
lean_inc(v_id_1196_);
v_code_1197_ = lean_ctor_get_uint8(v_m_1109_, sizeof(void*)*3);
v_message_1198_ = lean_ctor_get(v_m_1109_, 1);
lean_inc_ref(v_message_1198_);
v_data_x3f_1199_ = lean_ctor_get(v_m_1109_, 2);
lean_inc(v_data_x3f_1199_);
lean_dec_ref_known(v_m_1109_, 3);
v___x_1219_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_1196_))
{
case 0:
{
lean_object* v_s_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1244_; 
v_s_1237_ = lean_ctor_get(v_id_1196_, 0);
v_isSharedCheck_1244_ = !lean_is_exclusive(v_id_1196_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1239_ = v_id_1196_;
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
else
{
lean_inc(v_s_1237_);
lean_dec(v_id_1196_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
lean_object* v___x_1242_; 
if (v_isShared_1240_ == 0)
{
lean_ctor_set_tag(v___x_1239_, 3);
v___x_1242_ = v___x_1239_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_s_1237_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
v___y_1221_ = v___x_1242_;
goto v___jp_1220_;
}
}
}
case 1:
{
lean_object* v_n_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1252_; 
v_n_1245_ = lean_ctor_get(v_id_1196_, 0);
v_isSharedCheck_1252_ = !lean_is_exclusive(v_id_1196_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1247_ = v_id_1196_;
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_n_1245_);
lean_dec(v_id_1196_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1252_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1250_; 
if (v_isShared_1248_ == 0)
{
lean_ctor_set_tag(v___x_1247_, 2);
v___x_1250_ = v___x_1247_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1251_; 
v_reuseFailAlloc_1251_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1251_, 0, v_n_1245_);
v___x_1250_ = v_reuseFailAlloc_1251_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
v___y_1221_ = v___x_1250_;
goto v___jp_1220_;
}
}
}
default: 
{
lean_object* v___x_1253_; 
v___x_1253_ = lean_box(0);
v___y_1221_ = v___x_1253_;
goto v___jp_1220_;
}
}
v___jp_1200_:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
lean_inc(v___y_1204_);
lean_inc_ref(v___y_1202_);
v___x_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1205_, 0, v___y_1202_);
lean_ctor_set(v___x_1205_, 1, v___y_1204_);
v___x_1206_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_1207_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1207_, 0, v_message_1198_);
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1206_);
lean_ctor_set(v___x_1208_, 1, v___x_1207_);
v___x_1209_ = lean_box(0);
v___x_1210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1208_);
lean_ctor_set(v___x_1210_, 1, v___x_1209_);
v___x_1211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1205_);
lean_ctor_set(v___x_1211_, 1, v___x_1210_);
v___x_1212_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_1213_ = l_Lean_Json_opt___redArg(v___x_1108_, v___x_1212_, v_data_x3f_1199_);
v___x_1214_ = l_List_appendTR___redArg(v___x_1211_, v___x_1213_);
v___x_1215_ = l_Lean_Json_mkObj(v___x_1214_);
lean_dec(v___x_1214_);
lean_inc_ref(v___y_1201_);
v___x_1216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1216_, 0, v___y_1201_);
lean_ctor_set(v___x_1216_, 1, v___x_1215_);
v___x_1217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1217_, 0, v___x_1216_);
lean_ctor_set(v___x_1217_, 1, v___x_1209_);
v___x_1218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1218_, 0, v___y_1203_);
lean_ctor_set(v___x_1218_, 1, v___x_1217_);
v___y_1112_ = v___x_1218_;
goto v___jp_1111_;
}
v___jp_1220_:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1219_);
lean_ctor_set(v___x_1222_, 1, v___y_1221_);
v___x_1223_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_1224_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
switch(v_code_1197_)
{
case 0:
{
lean_object* v___x_1225_; 
v___x_1225_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1225_;
goto v___jp_1200_;
}
case 1:
{
lean_object* v___x_1226_; 
v___x_1226_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1226_;
goto v___jp_1200_;
}
case 2:
{
lean_object* v___x_1227_; 
v___x_1227_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1227_;
goto v___jp_1200_;
}
case 3:
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1228_;
goto v___jp_1200_;
}
case 4:
{
lean_object* v___x_1229_; 
v___x_1229_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1229_;
goto v___jp_1200_;
}
case 5:
{
lean_object* v___x_1230_; 
v___x_1230_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1230_;
goto v___jp_1200_;
}
case 6:
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1231_;
goto v___jp_1200_;
}
case 7:
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1232_;
goto v___jp_1200_;
}
case 8:
{
lean_object* v___x_1233_; 
v___x_1233_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1233_;
goto v___jp_1200_;
}
case 9:
{
lean_object* v___x_1234_; 
v___x_1234_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1234_;
goto v___jp_1200_;
}
case 10:
{
lean_object* v___x_1235_; 
v___x_1235_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1235_;
goto v___jp_1200_;
}
default: 
{
lean_object* v___x_1236_; 
v___x_1236_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
v___y_1201_ = v___x_1223_;
v___y_1202_ = v___x_1224_;
v___y_1203_ = v___x_1222_;
v___y_1204_ = v___x_1236_;
goto v___jp_1200_;
}
}
}
}
}
v___jp_1111_:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1113_, 0, v___x_1110_);
lean_ctor_set(v___x_1113_, 1, v___y_1112_);
v___x_1114_ = l_Lean_Json_mkObj(v___x_1113_);
lean_dec_ref_known(v___x_1113_, 2);
return v___x_1114_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessage___lam__0(lean_object* v___f_1263_, lean_object* v___f_1264_, lean_object* v___x_1265_, lean_object* v___x_1266_, lean_object* v_j_1267_){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0));
lean_inc(v_j_1267_);
v___x_1269_ = l_Lean_Json_getObjVal_x3f(v_j_1267_, v___x_1268_);
if (lean_obj_tag(v___x_1269_) == 0)
{
lean_object* v_a_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1277_; 
lean_dec(v_j_1267_);
lean_dec_ref(v___x_1266_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
lean_dec_ref(v___f_1263_);
v_a_1270_ = lean_ctor_get(v___x_1269_, 0);
v_isSharedCheck_1277_ = !lean_is_exclusive(v___x_1269_);
if (v_isSharedCheck_1277_ == 0)
{
v___x_1272_ = v___x_1269_;
v_isShared_1273_ = v_isSharedCheck_1277_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_a_1270_);
lean_dec(v___x_1269_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1277_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1275_; 
if (v_isShared_1273_ == 0)
{
v___x_1275_ = v___x_1272_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v_a_1270_);
v___x_1275_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
return v___x_1275_;
}
}
}
else
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1417_; 
v_a_1278_ = lean_ctor_get(v___x_1269_, 0);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1269_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1280_ = v___x_1269_;
v_isShared_1281_ = v_isSharedCheck_1417_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v___x_1269_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1417_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
if (lean_obj_tag(v_a_1278_) == 3)
{
lean_object* v_s_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1416_; 
v_s_1284_ = lean_ctor_get(v_a_1278_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v_a_1278_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1286_ = v_a_1278_;
v_isShared_1287_ = v_isSharedCheck_1416_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_s_1284_);
lean_dec(v_a_1278_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1416_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1288_; uint8_t v___x_1289_; 
v___x_1288_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1));
v___x_1289_ = lean_string_dec_eq(v_s_1284_, v___x_1288_);
lean_dec_ref(v_s_1284_);
if (v___x_1289_ == 0)
{
lean_del_object(v___x_1286_);
lean_del_object(v___x_1280_);
lean_dec(v_j_1267_);
lean_dec_ref(v___x_1266_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
lean_dec_ref(v___f_1263_);
goto v___jp_1282_;
}
else
{
lean_object* v___y_1291_; lean_object* v___y_1292_; uint8_t v___y_1293_; lean_object* v___y_1294_; lean_object* v___y_1300_; lean_object* v___y_1301_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1306_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
lean_inc(v_j_1267_);
v___x_1307_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1267_, v___f_1263_, v___x_1306_);
if (lean_obj_tag(v___x_1307_) == 0)
{
goto v___jp_1364_;
}
else
{
lean_object* v_a_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
v_a_1391_ = lean_ctor_get(v___x_1307_, 0);
v___x_1392_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc_ref(v___x_1265_);
lean_inc(v_j_1267_);
v___x_1393_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1267_, v___x_1265_, v___x_1392_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_dec_ref_known(v___x_1393_, 1);
goto v___jp_1364_;
}
else
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1415_; 
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1307_, 1);
lean_del_object(v___x_1286_);
lean_del_object(v___x_1280_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
v_isSharedCheck_1415_ = !lean_is_exclusive(v___x_1393_);
if (v_isSharedCheck_1415_ == 0)
{
v___x_1396_ = v___x_1393_;
v_isShared_1397_ = v_isSharedCheck_1415_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1393_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1415_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___y_1399_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_1405_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1267_, v___x_1266_, v___x_1404_);
if (lean_obj_tag(v___x_1405_) == 0)
{
lean_object* v___x_1406_; 
lean_dec_ref_known(v___x_1405_, 1);
v___x_1406_ = lean_box(0);
v___y_1399_ = v___x_1406_;
goto v___jp_1398_;
}
else
{
lean_object* v_a_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1414_; 
v_a_1407_ = lean_ctor_get(v___x_1405_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v___x_1405_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1409_ = v___x_1405_;
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_a_1407_);
lean_dec(v___x_1405_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1412_; 
if (v_isShared_1410_ == 0)
{
v___x_1412_ = v___x_1409_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_a_1407_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
v___y_1399_ = v___x_1412_;
goto v___jp_1398_;
}
}
}
v___jp_1398_:
{
lean_object* v___x_1400_; lean_object* v___x_1402_; 
v___x_1400_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1400_, 0, v_a_1391_);
lean_ctor_set(v___x_1400_, 1, v_a_1394_);
lean_ctor_set(v___x_1400_, 2, v___y_1399_);
if (v_isShared_1397_ == 0)
{
lean_ctor_set(v___x_1396_, 0, v___x_1400_);
v___x_1402_ = v___x_1396_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v___x_1400_);
v___x_1402_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
return v___x_1402_;
}
}
}
}
}
v___jp_1290_:
{
lean_object* v___x_1295_; lean_object* v___x_1297_; 
v___x_1295_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v___x_1295_, 0, v___y_1292_);
lean_ctor_set(v___x_1295_, 1, v___y_1291_);
lean_ctor_set(v___x_1295_, 2, v___y_1294_);
lean_ctor_set_uint8(v___x_1295_, sizeof(void*)*3, v___y_1293_);
if (v_isShared_1281_ == 0)
{
lean_ctor_set(v___x_1280_, 0, v___x_1295_);
v___x_1297_ = v___x_1280_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
v___jp_1299_:
{
lean_object* v___x_1302_; lean_object* v___x_1304_; 
v___x_1302_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___y_1300_);
lean_ctor_set(v___x_1302_, 1, v___y_1301_);
if (v_isShared_1287_ == 0)
{
lean_ctor_set_tag(v___x_1286_, 1);
lean_ctor_set(v___x_1286_, 0, v___x_1302_);
v___x_1304_ = v___x_1286_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v___x_1302_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
v___jp_1308_:
{
if (lean_obj_tag(v___x_1307_) == 0)
{
lean_object* v_a_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1316_; 
lean_del_object(v___x_1280_);
lean_dec(v_j_1267_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
v_a_1309_ = lean_ctor_get(v___x_1307_, 0);
v_isSharedCheck_1316_ = !lean_is_exclusive(v___x_1307_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1311_ = v___x_1307_;
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_a_1309_);
lean_dec(v___x_1307_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1316_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1314_; 
if (v_isShared_1312_ == 0)
{
v___x_1314_ = v___x_1311_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v_a_1309_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
return v___x_1314_;
}
}
}
else
{
lean_object* v_a_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; 
v_a_1317_ = lean_ctor_get(v___x_1307_, 0);
lean_inc(v_a_1317_);
lean_dec_ref_known(v___x_1307_, 1);
v___x_1318_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_1319_ = l_Lean_Json_getObjVal_x3f(v_j_1267_, v___x_1318_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_object* v_a_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1327_; 
lean_dec(v_a_1317_);
lean_del_object(v___x_1280_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___x_1319_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1322_ = v___x_1319_;
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_a_1320_);
lean_dec(v___x_1319_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___x_1325_; 
if (v_isShared_1323_ == 0)
{
v___x_1325_ = v___x_1322_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_a_1320_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
else
{
lean_object* v_a_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
v_a_1328_ = lean_ctor_get(v___x_1319_, 0);
lean_inc_n(v_a_1328_, 2);
lean_dec_ref_known(v___x_1319_, 1);
v___x_1329_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
v___x_1330_ = l_Lean_Json_getObjValAs_x3f___redArg(v_a_1328_, v___f_1264_, v___x_1329_);
if (lean_obj_tag(v___x_1330_) == 0)
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
lean_dec(v_a_1328_);
lean_dec(v_a_1317_);
lean_del_object(v___x_1280_);
lean_dec_ref(v___x_1265_);
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1333_ = v___x_1330_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1330_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v_a_1339_ = lean_ctor_get(v___x_1330_, 0);
lean_inc(v_a_1339_);
lean_dec_ref_known(v___x_1330_, 1);
v___x_1340_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
lean_inc(v_a_1328_);
v___x_1341_ = l_Lean_Json_getObjValAs_x3f___redArg(v_a_1328_, v___x_1265_, v___x_1340_);
if (lean_obj_tag(v___x_1341_) == 0)
{
lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1349_; 
lean_dec(v_a_1339_);
lean_dec(v_a_1328_);
lean_dec(v_a_1317_);
lean_del_object(v___x_1280_);
v_a_1342_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1344_ = v___x_1341_;
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1341_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1347_; 
if (v_isShared_1345_ == 0)
{
v___x_1347_ = v___x_1344_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1342_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
else
{
lean_object* v_a_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v_a_1350_ = lean_ctor_get(v___x_1341_, 0);
lean_inc(v_a_1350_);
lean_dec_ref_known(v___x_1341_, 1);
v___x_1351_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_1352_ = l_Lean_Json_getObjVal_x3f(v_a_1328_, v___x_1351_);
if (lean_obj_tag(v___x_1352_) == 0)
{
lean_object* v___x_1353_; uint8_t v___x_1354_; 
lean_dec_ref_known(v___x_1352_, 1);
v___x_1353_ = lean_box(0);
v___x_1354_ = lean_unbox(v_a_1339_);
lean_dec(v_a_1339_);
v___y_1291_ = v_a_1350_;
v___y_1292_ = v_a_1317_;
v___y_1293_ = v___x_1354_;
v___y_1294_ = v___x_1353_;
goto v___jp_1290_;
}
else
{
lean_object* v_a_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1363_; 
v_a_1355_ = lean_ctor_get(v___x_1352_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1352_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1357_ = v___x_1352_;
v_isShared_1358_ = v_isSharedCheck_1363_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_a_1355_);
lean_dec(v___x_1352_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1363_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v___x_1360_; 
if (v_isShared_1358_ == 0)
{
v___x_1360_ = v___x_1357_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_a_1355_);
v___x_1360_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
uint8_t v___x_1361_; 
v___x_1361_ = lean_unbox(v_a_1339_);
lean_dec(v_a_1339_);
v___y_1291_ = v_a_1350_;
v___y_1292_ = v_a_1317_;
v___y_1293_ = v___x_1361_;
v___y_1294_ = v___x_1360_;
goto v___jp_1290_;
}
}
}
}
}
}
}
}
v___jp_1364_:
{
lean_object* v___x_1365_; lean_object* v___x_1366_; 
v___x_1365_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc_ref(v___x_1265_);
lean_inc(v_j_1267_);
v___x_1366_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1267_, v___x_1265_, v___x_1365_);
if (lean_obj_tag(v___x_1366_) == 0)
{
lean_dec_ref_known(v___x_1366_, 1);
lean_del_object(v___x_1286_);
lean_dec_ref(v___x_1266_);
if (lean_obj_tag(v___x_1307_) == 0)
{
goto v___jp_1308_;
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
v_a_1367_ = lean_ctor_get(v___x_1307_, 0);
v___x_1368_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
lean_inc(v_j_1267_);
v___x_1369_ = l_Lean_Json_getObjVal_x3f(v_j_1267_, v___x_1368_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_dec_ref_known(v___x_1369_, 1);
goto v___jp_1308_;
}
else
{
lean_object* v_a_1370_; lean_object* v___x_1372_; uint8_t v_isShared_1373_; uint8_t v_isSharedCheck_1378_; 
lean_inc(v_a_1367_);
lean_dec_ref_known(v___x_1307_, 1);
lean_del_object(v___x_1280_);
lean_dec(v_j_1267_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
v_a_1370_ = lean_ctor_get(v___x_1369_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1369_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1372_ = v___x_1369_;
v_isShared_1373_ = v_isSharedCheck_1378_;
goto v_resetjp_1371_;
}
else
{
lean_inc(v_a_1370_);
lean_dec(v___x_1369_);
v___x_1372_ = lean_box(0);
v_isShared_1373_ = v_isSharedCheck_1378_;
goto v_resetjp_1371_;
}
v_resetjp_1371_:
{
lean_object* v___x_1374_; lean_object* v___x_1376_; 
v___x_1374_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1374_, 0, v_a_1367_);
lean_ctor_set(v___x_1374_, 1, v_a_1370_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set(v___x_1372_, 0, v___x_1374_);
v___x_1376_ = v___x_1372_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
}
}
else
{
lean_object* v_a_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
lean_dec_ref(v___x_1307_);
lean_del_object(v___x_1280_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
v_a_1379_ = lean_ctor_get(v___x_1366_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1366_, 1);
v___x_1380_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_1381_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1267_, v___x_1266_, v___x_1380_);
if (lean_obj_tag(v___x_1381_) == 0)
{
lean_object* v___x_1382_; 
lean_dec_ref_known(v___x_1381_, 1);
v___x_1382_ = lean_box(0);
v___y_1300_ = v_a_1379_;
v___y_1301_ = v___x_1382_;
goto v___jp_1299_;
}
else
{
lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
v_a_1383_ = lean_ctor_get(v___x_1381_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1381_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1381_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1381_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
v___y_1300_ = v_a_1379_;
v___y_1301_ = v___x_1388_;
goto v___jp_1299_;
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
lean_del_object(v___x_1280_);
lean_dec(v_a_1278_);
lean_dec(v_j_1267_);
lean_dec_ref(v___x_1266_);
lean_dec_ref(v___x_1265_);
lean_dec_ref(v___f_1264_);
lean_dec_ref(v___f_1263_);
goto v___jp_1282_;
}
v___jp_1282_:
{
lean_object* v___x_1283_; 
v___x_1283_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__1));
return v___x_1283_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0(lean_object* v___x_1431_, lean_object* v_inst_1432_, lean_object* v_j_1433_){
_start:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___x_1434_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0));
lean_inc(v_j_1433_);
v___x_1435_ = l_Lean_Json_getObjVal_x3f(v_j_1433_, v___x_1434_);
if (lean_obj_tag(v___x_1435_) == 0)
{
lean_object* v_a_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1443_; 
lean_dec(v_j_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v___x_1431_);
v_a_1436_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1438_ = v___x_1435_;
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_a_1436_);
lean_dec(v___x_1435_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v___x_1441_; 
if (v_isShared_1439_ == 0)
{
v___x_1441_ = v___x_1438_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_a_1436_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
else
{
lean_object* v_a_1444_; 
v_a_1444_ = lean_ctor_get(v___x_1435_, 0);
lean_inc(v_a_1444_);
lean_dec_ref_known(v___x_1435_, 1);
if (lean_obj_tag(v_a_1444_) == 3)
{
lean_object* v_s_1447_; lean_object* v___x_1448_; uint8_t v___x_1449_; 
v_s_1447_ = lean_ctor_get(v_a_1444_, 0);
lean_inc_ref(v_s_1447_);
lean_dec_ref_known(v_a_1444_, 1);
v___x_1448_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1));
v___x_1449_ = lean_string_dec_eq(v_s_1447_, v___x_1448_);
lean_dec_ref(v_s_1447_);
if (v___x_1449_ == 0)
{
lean_dec(v_j_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v___x_1431_);
goto v___jp_1445_;
}
else
{
lean_object* v_method_1453_; lean_object* v_params_x3f_1454_; lean_object* v___f_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___f_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; 
v___f_1474_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonRequestID___closed__0));
v___x_1475_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessage___closed__0));
v___x_1476_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessage___closed__1));
v___f_1477_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___closed__0));
v___x_1478_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
lean_inc(v_j_1433_);
v___x_1479_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1433_, v___f_1474_, v___x_1478_);
if (lean_obj_tag(v___x_1479_) == 0)
{
goto v___jp_1520_;
}
else
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_j_1433_);
v___x_1538_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1433_, v___x_1475_, v___x_1537_);
if (lean_obj_tag(v___x_1538_) == 0)
{
lean_dec_ref_known(v___x_1538_, 1);
goto v___jp_1520_;
}
else
{
lean_dec_ref_known(v___x_1538_, 1);
lean_dec_ref_known(v___x_1479_, 1);
lean_dec(v_j_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v___x_1431_);
goto v___jp_1450_;
}
}
v___jp_1450_:
{
lean_object* v___x_1451_; 
v___x_1451_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__2));
return v___x_1451_;
}
v___jp_1452_:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1455_ = l_Lean_Option_toJson___redArg(v___x_1431_, v_params_x3f_1454_);
v___x_1456_ = lean_apply_1(v_inst_1432_, v___x_1455_);
if (lean_obj_tag(v___x_1456_) == 0)
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1464_; 
lean_dec_ref(v_method_1453_);
v_a_1457_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1464_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1464_ == 0)
{
v___x_1459_ = v___x_1456_;
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1456_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
if (v_isShared_1460_ == 0)
{
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v_a_1457_);
v___x_1462_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
return v___x_1462_;
}
}
}
else
{
lean_object* v_a_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1473_; 
v_a_1465_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1473_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1473_ == 0)
{
v___x_1467_ = v___x_1456_;
v_isShared_1468_ = v_isSharedCheck_1473_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_a_1465_);
lean_dec(v___x_1456_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1473_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1469_; lean_object* v___x_1471_; 
v___x_1469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1469_, 0, v_method_1453_);
lean_ctor_set(v___x_1469_, 1, v_a_1465_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 0, v___x_1469_);
v___x_1471_ = v___x_1467_;
goto v_reusejp_1470_;
}
else
{
lean_object* v_reuseFailAlloc_1472_; 
v_reuseFailAlloc_1472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1472_, 0, v___x_1469_);
v___x_1471_ = v_reuseFailAlloc_1472_;
goto v_reusejp_1470_;
}
v_reusejp_1470_:
{
return v___x_1471_;
}
}
}
}
v___jp_1480_:
{
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1488_; 
lean_dec(v_j_1433_);
v_a_1481_ = lean_ctor_get(v___x_1479_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1479_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1483_ = v___x_1479_;
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1479_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1486_; 
if (v_isShared_1484_ == 0)
{
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_a_1481_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
else
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_dec_ref_known(v___x_1479_, 1);
v___x_1489_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_1490_ = l_Lean_Json_getObjVal_x3f(v_j_1433_, v___x_1489_);
if (lean_obj_tag(v___x_1490_) == 0)
{
lean_object* v_a_1491_; lean_object* v___x_1493_; uint8_t v_isShared_1494_; uint8_t v_isSharedCheck_1498_; 
v_a_1491_ = lean_ctor_get(v___x_1490_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v___x_1490_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1493_ = v___x_1490_;
v_isShared_1494_ = v_isSharedCheck_1498_;
goto v_resetjp_1492_;
}
else
{
lean_inc(v_a_1491_);
lean_dec(v___x_1490_);
v___x_1493_ = lean_box(0);
v_isShared_1494_ = v_isSharedCheck_1498_;
goto v_resetjp_1492_;
}
v_resetjp_1492_:
{
lean_object* v___x_1496_; 
if (v_isShared_1494_ == 0)
{
v___x_1496_ = v___x_1493_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v_a_1491_);
v___x_1496_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
return v___x_1496_;
}
}
}
else
{
lean_object* v_a_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; 
v_a_1499_ = lean_ctor_get(v___x_1490_, 0);
lean_inc_n(v_a_1499_, 2);
lean_dec_ref_known(v___x_1490_, 1);
v___x_1500_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
v___x_1501_ = l_Lean_Json_getObjValAs_x3f___redArg(v_a_1499_, v___f_1477_, v___x_1500_);
if (lean_obj_tag(v___x_1501_) == 0)
{
lean_object* v_a_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1509_; 
lean_dec(v_a_1499_);
v_a_1502_ = lean_ctor_get(v___x_1501_, 0);
v_isSharedCheck_1509_ = !lean_is_exclusive(v___x_1501_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1504_ = v___x_1501_;
v_isShared_1505_ = v_isSharedCheck_1509_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_a_1502_);
lean_dec(v___x_1501_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1509_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1507_; 
if (v_isShared_1505_ == 0)
{
v___x_1507_ = v___x_1504_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_a_1502_);
v___x_1507_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
return v___x_1507_;
}
}
}
else
{
lean_object* v___x_1510_; lean_object* v___x_1511_; 
lean_dec_ref_known(v___x_1501_, 1);
v___x_1510_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_1511_ = l_Lean_Json_getObjValAs_x3f___redArg(v_a_1499_, v___x_1475_, v___x_1510_);
if (lean_obj_tag(v___x_1511_) == 0)
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1519_; 
v_a_1512_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1519_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1519_ == 0)
{
v___x_1514_ = v___x_1511_;
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1511_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1517_; 
if (v_isShared_1515_ == 0)
{
v___x_1517_ = v___x_1514_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_a_1512_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
}
else
{
lean_dec_ref_known(v___x_1511_, 1);
goto v___jp_1450_;
}
}
}
}
}
v___jp_1520_:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_j_1433_);
v___x_1522_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1433_, v___x_1475_, v___x_1521_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_dec_ref_known(v___x_1522_, 1);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v___x_1431_);
if (lean_obj_tag(v___x_1479_) == 0)
{
goto v___jp_1480_;
}
else
{
lean_object* v___x_1523_; lean_object* v___x_1524_; 
v___x_1523_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
lean_inc(v_j_1433_);
v___x_1524_ = l_Lean_Json_getObjVal_x3f(v_j_1433_, v___x_1523_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_dec_ref_known(v___x_1524_, 1);
goto v___jp_1480_;
}
else
{
lean_dec_ref_known(v___x_1524_, 1);
lean_dec_ref_known(v___x_1479_, 1);
lean_dec(v_j_1433_);
goto v___jp_1450_;
}
}
}
else
{
lean_object* v_a_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
lean_dec_ref(v___x_1479_);
v_a_1525_ = lean_ctor_get(v___x_1522_, 0);
lean_inc(v_a_1525_);
lean_dec_ref_known(v___x_1522_, 1);
v___x_1526_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_1527_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1433_, v___x_1476_, v___x_1526_);
if (lean_obj_tag(v___x_1527_) == 0)
{
lean_object* v___x_1528_; 
lean_dec_ref_known(v___x_1527_, 1);
v___x_1528_ = lean_box(0);
v_method_1453_ = v_a_1525_;
v_params_x3f_1454_ = v___x_1528_;
goto v___jp_1452_;
}
else
{
lean_object* v_a_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1536_; 
v_a_1529_ = lean_ctor_get(v___x_1527_, 0);
v_isSharedCheck_1536_ = !lean_is_exclusive(v___x_1527_);
if (v_isSharedCheck_1536_ == 0)
{
v___x_1531_ = v___x_1527_;
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_a_1529_);
lean_dec(v___x_1527_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1534_; 
if (v_isShared_1532_ == 0)
{
v___x_1534_ = v___x_1531_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1535_; 
v_reuseFailAlloc_1535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1535_, 0, v_a_1529_);
v___x_1534_ = v_reuseFailAlloc_1535_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
v_method_1453_ = v_a_1525_;
v_params_x3f_1454_ = v___x_1534_;
goto v___jp_1452_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_1444_);
lean_dec(v_j_1433_);
lean_dec_ref(v_inst_1432_);
lean_dec_ref(v___x_1431_);
goto v___jp_1445_;
}
v___jp_1445_:
{
lean_object* v___x_1446_; 
v___x_1446_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0___closed__0));
return v___x_1446_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification___redArg(lean_object* v_inst_1539_){
_start:
{
lean_object* v___x_1540_; lean_object* v___f_1541_; 
v___x_1540_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__0));
v___f_1541_ = lean_alloc_closure((void*)(l_Lean_JsonRpc_instFromJsonNotification___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1541_, 0, v___x_1540_);
lean_closure_set(v___f_1541_, 1, v_inst_1539_);
return v___f_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonNotification(lean_object* v_00_u03b1_1542_, lean_object* v_inst_1543_){
_start:
{
lean_object* v___x_1544_; 
v___x_1544_ = l_Lean_JsonRpc_instFromJsonNotification___redArg(v_inst_1543_);
return v___x_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorIdx___impl(lean_object* v_x_1545_){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_obj_tag_nat(v_x_1545_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorIdx___impl___boxed(lean_object* v_x_1547_){
_start:
{
lean_object* v_res_1548_; 
v_res_1548_ = l_Lean_JsonRpc_MessageMetaData_ctorIdx___impl(v_x_1547_);
lean_dec_ref(v_x_1547_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(lean_object* v_t_1549_, lean_object* v_k_1550_){
_start:
{
switch(lean_obj_tag(v_t_1549_))
{
case 0:
{
lean_object* v_id_1551_; lean_object* v_method_1552_; lean_object* v___x_1553_; 
v_id_1551_ = lean_ctor_get(v_t_1549_, 0);
lean_inc(v_id_1551_);
v_method_1552_ = lean_ctor_get(v_t_1549_, 1);
lean_inc_ref(v_method_1552_);
lean_dec_ref_known(v_t_1549_, 2);
v___x_1553_ = lean_apply_2(v_k_1550_, v_id_1551_, v_method_1552_);
return v___x_1553_;
}
case 1:
{
lean_object* v_method_1554_; lean_object* v___x_1555_; 
v_method_1554_ = lean_ctor_get(v_t_1549_, 0);
lean_inc_ref(v_method_1554_);
lean_dec_ref_known(v_t_1549_, 1);
v___x_1555_ = lean_apply_1(v_k_1550_, v_method_1554_);
return v___x_1555_;
}
case 2:
{
lean_object* v_id_1556_; lean_object* v___x_1557_; 
v_id_1556_ = lean_ctor_get(v_t_1549_, 0);
lean_inc(v_id_1556_);
lean_dec_ref_known(v_t_1549_, 1);
v___x_1557_ = lean_apply_1(v_k_1550_, v_id_1556_);
return v___x_1557_;
}
default: 
{
lean_object* v_id_1558_; uint8_t v_code_1559_; lean_object* v_message_1560_; lean_object* v_data_x3f_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; 
v_id_1558_ = lean_ctor_get(v_t_1549_, 0);
lean_inc(v_id_1558_);
v_code_1559_ = lean_ctor_get_uint8(v_t_1549_, sizeof(void*)*3);
v_message_1560_ = lean_ctor_get(v_t_1549_, 1);
lean_inc_ref(v_message_1560_);
v_data_x3f_1561_ = lean_ctor_get(v_t_1549_, 2);
lean_inc(v_data_x3f_1561_);
lean_dec_ref_known(v_t_1549_, 3);
v___x_1562_ = lean_box(v_code_1559_);
v___x_1563_ = lean_apply_4(v_k_1550_, v_id_1558_, v___x_1562_, v_message_1560_, v_data_x3f_1561_);
return v___x_1563_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim(lean_object* v_motive_1564_, lean_object* v_ctorIdx_1565_, lean_object* v_t_1566_, lean_object* v_h_1567_, lean_object* v_k_1568_){
_start:
{
lean_object* v___x_1569_; 
v___x_1569_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1566_, v_k_1568_);
return v___x_1569_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_ctorElim___boxed(lean_object* v_motive_1570_, lean_object* v_ctorIdx_1571_, lean_object* v_t_1572_, lean_object* v_h_1573_, lean_object* v_k_1574_){
_start:
{
lean_object* v_res_1575_; 
v_res_1575_ = l_Lean_JsonRpc_MessageMetaData_ctorElim(v_motive_1570_, v_ctorIdx_1571_, v_t_1572_, v_h_1573_, v_k_1574_);
lean_dec(v_ctorIdx_1571_);
return v_res_1575_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_request_elim___redArg(lean_object* v_t_1576_, lean_object* v_request_1577_){
_start:
{
lean_object* v___x_1578_; 
v___x_1578_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1576_, v_request_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_request_elim(lean_object* v_motive_1579_, lean_object* v_t_1580_, lean_object* v_h_1581_, lean_object* v_request_1582_){
_start:
{
lean_object* v___x_1583_; 
v___x_1583_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1580_, v_request_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_notification_elim___redArg(lean_object* v_t_1584_, lean_object* v_notification_1585_){
_start:
{
lean_object* v___x_1586_; 
v___x_1586_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1584_, v_notification_1585_);
return v___x_1586_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_notification_elim(lean_object* v_motive_1587_, lean_object* v_t_1588_, lean_object* v_h_1589_, lean_object* v_notification_1590_){
_start:
{
lean_object* v___x_1591_; 
v___x_1591_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1588_, v_notification_1590_);
return v___x_1591_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_response_elim___redArg(lean_object* v_t_1592_, lean_object* v_response_1593_){
_start:
{
lean_object* v___x_1594_; 
v___x_1594_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1592_, v_response_1593_);
return v___x_1594_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_response_elim(lean_object* v_motive_1595_, lean_object* v_t_1596_, lean_object* v_h_1597_, lean_object* v_response_1598_){
_start:
{
lean_object* v___x_1599_; 
v___x_1599_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1596_, v_response_1598_);
return v___x_1599_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_responseError_elim___redArg(lean_object* v_t_1600_, lean_object* v_responseError_1601_){
_start:
{
lean_object* v___x_1602_; 
v___x_1602_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1600_, v_responseError_1601_);
return v___x_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_responseError_elim(lean_object* v_motive_1603_, lean_object* v_t_1604_, lean_object* v_h_1605_, lean_object* v_responseError_1606_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l_Lean_JsonRpc_MessageMetaData_ctorElim___redArg(v_t_1604_, v_responseError_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_Message_metaData(lean_object* v_x_1613_){
_start:
{
switch(lean_obj_tag(v_x_1613_))
{
case 0:
{
lean_object* v_id_1614_; lean_object* v_method_1615_; lean_object* v___x_1616_; 
v_id_1614_ = lean_ctor_get(v_x_1613_, 0);
lean_inc(v_id_1614_);
v_method_1615_ = lean_ctor_get(v_x_1613_, 1);
lean_inc_ref(v_method_1615_);
lean_dec_ref_known(v_x_1613_, 3);
v___x_1616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1616_, 0, v_id_1614_);
lean_ctor_set(v___x_1616_, 1, v_method_1615_);
return v___x_1616_;
}
case 1:
{
lean_object* v_method_1617_; lean_object* v___x_1618_; 
v_method_1617_ = lean_ctor_get(v_x_1613_, 0);
lean_inc_ref(v_method_1617_);
lean_dec_ref_known(v_x_1613_, 2);
v___x_1618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1618_, 0, v_method_1617_);
return v___x_1618_;
}
case 2:
{
lean_object* v_id_1619_; lean_object* v___x_1620_; 
v_id_1619_ = lean_ctor_get(v_x_1613_, 0);
lean_inc(v_id_1619_);
lean_dec_ref_known(v_x_1613_, 2);
v___x_1620_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1620_, 0, v_id_1619_);
return v___x_1620_;
}
default: 
{
lean_object* v_id_1621_; uint8_t v_code_1622_; lean_object* v_message_1623_; lean_object* v_data_x3f_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1631_; 
v_id_1621_ = lean_ctor_get(v_x_1613_, 0);
v_code_1622_ = lean_ctor_get_uint8(v_x_1613_, sizeof(void*)*3);
v_message_1623_ = lean_ctor_get(v_x_1613_, 1);
v_data_x3f_1624_ = lean_ctor_get(v_x_1613_, 2);
v_isSharedCheck_1631_ = !lean_is_exclusive(v_x_1613_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1626_ = v_x_1613_;
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_data_x3f_1624_);
lean_inc(v_message_1623_);
lean_inc(v_id_1621_);
lean_dec(v_x_1613_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1629_; 
if (v_isShared_1627_ == 0)
{
v___x_1629_ = v___x_1626_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v_id_1621_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v_message_1623_);
lean_ctor_set(v_reuseFailAlloc_1630_, 2, v_data_x3f_1624_);
lean_ctor_set_uint8(v_reuseFailAlloc_1630_, sizeof(void*)*3, v_code_1622_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageMetaData_toMessage(lean_object* v_x_1632_){
_start:
{
switch(lean_obj_tag(v_x_1632_))
{
case 0:
{
lean_object* v_id_1633_; lean_object* v_method_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; 
v_id_1633_ = lean_ctor_get(v_x_1632_, 0);
lean_inc(v_id_1633_);
v_method_1634_ = lean_ctor_get(v_x_1632_, 1);
lean_inc_ref(v_method_1634_);
lean_dec_ref_known(v_x_1632_, 2);
v___x_1635_ = lean_box(0);
v___x_1636_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1636_, 0, v_id_1633_);
lean_ctor_set(v___x_1636_, 1, v_method_1634_);
lean_ctor_set(v___x_1636_, 2, v___x_1635_);
return v___x_1636_;
}
case 1:
{
lean_object* v_method_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; 
v_method_1637_ = lean_ctor_get(v_x_1632_, 0);
lean_inc_ref(v_method_1637_);
lean_dec_ref_known(v_x_1632_, 1);
v___x_1638_ = lean_box(0);
v___x_1639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1639_, 0, v_method_1637_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
return v___x_1639_;
}
case 2:
{
lean_object* v_id_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v_id_1640_ = lean_ctor_get(v_x_1632_, 0);
lean_inc(v_id_1640_);
lean_dec_ref_known(v_x_1632_, 1);
v___x_1641_ = lean_box(0);
v___x_1642_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1642_, 0, v_id_1640_);
lean_ctor_set(v___x_1642_, 1, v___x_1641_);
return v___x_1642_;
}
default: 
{
lean_object* v_id_1643_; uint8_t v_code_1644_; lean_object* v_message_1645_; lean_object* v_data_x3f_1646_; lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1653_; 
v_id_1643_ = lean_ctor_get(v_x_1632_, 0);
v_code_1644_ = lean_ctor_get_uint8(v_x_1632_, sizeof(void*)*3);
v_message_1645_ = lean_ctor_get(v_x_1632_, 1);
v_data_x3f_1646_ = lean_ctor_get(v_x_1632_, 2);
v_isSharedCheck_1653_ = !lean_is_exclusive(v_x_1632_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1648_ = v_x_1632_;
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
else
{
lean_inc(v_data_x3f_1646_);
lean_inc(v_message_1645_);
lean_inc(v_id_1643_);
lean_dec(v_x_1632_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1651_; 
if (v_isShared_1649_ == 0)
{
v___x_1651_ = v___x_1648_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v_id_1643_);
lean_ctor_set(v_reuseFailAlloc_1652_, 1, v_message_1645_);
lean_ctor_set(v_reuseFailAlloc_1652_, 2, v_data_x3f_1646_);
lean_ctor_set_uint8(v_reuseFailAlloc_1652_, sizeof(void*)*3, v_code_1644_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(lean_object* v_a_1657_){
_start:
{
lean_object* v_fst_1658_; lean_object* v_snd_1659_; lean_object* v___x_1660_; uint8_t v_decide_1661_; 
v_fst_1658_ = lean_ctor_get(v_a_1657_, 0);
v_snd_1659_ = lean_ctor_get(v_a_1657_, 1);
v___x_1660_ = lean_string_utf8_byte_size(v_fst_1658_);
v_decide_1661_ = lean_nat_dec_eq(v_snd_1659_, v___x_1660_);
if (v_decide_1661_ == 0)
{
uint32_t v___x_1662_; uint32_t v___x_1663_; uint8_t v___x_1664_; 
v___x_1662_ = lean_string_utf8_get_fast(v_fst_1658_, v_snd_1659_);
v___x_1663_ = 34;
v___x_1664_ = lean_uint32_dec_eq(v___x_1662_, v___x_1663_);
if (v___x_1664_ == 0)
{
lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1665_ = ((lean_object*)(l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr___closed__1));
v___x_1666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1666_, 0, v_a_1657_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
return v___x_1666_;
}
else
{
lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1676_; 
lean_inc(v_snd_1659_);
lean_inc(v_fst_1658_);
v_isSharedCheck_1676_ = !lean_is_exclusive(v_a_1657_);
if (v_isSharedCheck_1676_ == 0)
{
lean_object* v_unused_1677_; lean_object* v_unused_1678_; 
v_unused_1677_ = lean_ctor_get(v_a_1657_, 1);
lean_dec(v_unused_1677_);
v_unused_1678_ = lean_ctor_get(v_a_1657_, 0);
lean_dec(v_unused_1678_);
v___x_1668_ = v_a_1657_;
v_isShared_1669_ = v_isSharedCheck_1676_;
goto v_resetjp_1667_;
}
else
{
lean_dec(v_a_1657_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1676_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1670_; lean_object* v___x_1672_; 
v___x_1670_ = lean_string_utf8_next_fast(v_fst_1658_, v_snd_1659_);
lean_dec(v_snd_1659_);
if (v_isShared_1669_ == 0)
{
lean_ctor_set(v___x_1668_, 1, v___x_1670_);
v___x_1672_ = v___x_1668_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_fst_1658_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v___x_1670_);
v___x_1672_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1673_ = ((lean_object*)(l_Lean_JsonRpc_instInhabitedRequestID_default___closed__0));
v___x_1674_ = l_Lean_Json_Parser_strCore(v___x_1673_, v___x_1672_);
return v___x_1674_;
}
}
}
}
else
{
lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1679_ = lean_box(0);
v___x_1680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1680_, 0, v_a_1657_);
lean_ctor_set(v___x_1680_, 1, v___x_1679_);
return v___x_1680_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseRequestID(lean_object* v_a_1681_){
_start:
{
lean_object* v___x_1682_; 
lean_inc_ref(v_a_1681_);
v___x_1682_ = l_Lean_Json_Parser_num(v_a_1681_);
if (lean_obj_tag(v___x_1682_) == 0)
{
lean_object* v_pos_1683_; lean_object* v_res_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1692_; 
lean_dec_ref(v_a_1681_);
v_pos_1683_ = lean_ctor_get(v___x_1682_, 0);
v_res_1684_ = lean_ctor_get(v___x_1682_, 1);
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1682_);
if (v_isSharedCheck_1692_ == 0)
{
v___x_1686_ = v___x_1682_;
v_isShared_1687_ = v_isSharedCheck_1692_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_res_1684_);
lean_inc(v_pos_1683_);
lean_dec(v___x_1682_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1692_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1688_; lean_object* v___x_1690_; 
v___x_1688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1688_, 0, v_res_1684_);
if (v_isShared_1687_ == 0)
{
lean_ctor_set(v___x_1686_, 1, v___x_1688_);
v___x_1690_ = v___x_1686_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_pos_1683_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v___x_1688_);
v___x_1690_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
return v___x_1690_;
}
}
}
else
{
lean_object* v_pos_1693_; lean_object* v_err_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1747_; 
v_pos_1693_ = lean_ctor_get(v___x_1682_, 0);
v_err_1694_ = lean_ctor_get(v___x_1682_, 1);
v_isSharedCheck_1747_ = !lean_is_exclusive(v___x_1682_);
if (v_isSharedCheck_1747_ == 0)
{
v___x_1696_ = v___x_1682_;
v_isShared_1697_ = v_isSharedCheck_1747_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_err_1694_);
lean_inc(v_pos_1693_);
lean_dec(v___x_1682_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1747_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v_snd_1698_; lean_object* v_snd_1699_; uint8_t v_decide_1700_; 
v_snd_1698_ = lean_ctor_get(v_a_1681_, 1);
lean_inc(v_snd_1698_);
lean_dec_ref(v_a_1681_);
v_snd_1699_ = lean_ctor_get(v_pos_1693_, 1);
v_decide_1700_ = lean_nat_dec_eq(v_snd_1698_, v_snd_1699_);
lean_dec(v_snd_1698_);
if (v_decide_1700_ == 0)
{
lean_object* v___x_1702_; 
if (v_isShared_1697_ == 0)
{
v___x_1702_ = v___x_1696_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v_pos_1693_);
lean_ctor_set(v_reuseFailAlloc_1703_, 1, v_err_1694_);
v___x_1702_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
return v___x_1702_;
}
}
else
{
lean_object* v___x_1704_; 
lean_inc(v_snd_1699_);
lean_del_object(v___x_1696_);
lean_dec(v_err_1694_);
v___x_1704_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v_pos_1693_);
if (lean_obj_tag(v___x_1704_) == 0)
{
lean_object* v_pos_1705_; lean_object* v_res_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1714_; 
lean_dec(v_snd_1699_);
v_pos_1705_ = lean_ctor_get(v___x_1704_, 0);
v_res_1706_ = lean_ctor_get(v___x_1704_, 1);
v_isSharedCheck_1714_ = !lean_is_exclusive(v___x_1704_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1708_ = v___x_1704_;
v_isShared_1709_ = v_isSharedCheck_1714_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_res_1706_);
lean_inc(v_pos_1705_);
lean_dec(v___x_1704_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1714_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1710_; lean_object* v___x_1712_; 
v___x_1710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1710_, 0, v_res_1706_);
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 1, v___x_1710_);
v___x_1712_ = v___x_1708_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v_pos_1705_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
else
{
lean_object* v_pos_1715_; lean_object* v_err_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1746_; 
v_pos_1715_ = lean_ctor_get(v___x_1704_, 0);
v_err_1716_ = lean_ctor_get(v___x_1704_, 1);
v_isSharedCheck_1746_ = !lean_is_exclusive(v___x_1704_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1718_ = v___x_1704_;
v_isShared_1719_ = v_isSharedCheck_1746_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_err_1716_);
lean_inc(v_pos_1715_);
lean_dec(v___x_1704_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1746_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v_snd_1720_; uint8_t v_decide_1721_; 
v_snd_1720_ = lean_ctor_get(v_pos_1715_, 1);
v_decide_1721_ = lean_nat_dec_eq(v_snd_1699_, v_snd_1720_);
lean_dec(v_snd_1699_);
if (v_decide_1721_ == 0)
{
lean_object* v___x_1723_; 
if (v_isShared_1719_ == 0)
{
v___x_1723_ = v___x_1718_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_pos_1715_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v_err_1716_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
else
{
lean_object* v___x_1725_; lean_object* v___x_1726_; 
lean_del_object(v___x_1718_);
lean_dec(v_err_1716_);
v___x_1725_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1));
v___x_1726_ = l_Std_Internal_Parsec_String_pstring(v___x_1725_, v_pos_1715_);
if (lean_obj_tag(v___x_1726_) == 0)
{
lean_object* v_pos_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1735_; 
v_pos_1727_ = lean_ctor_get(v___x_1726_, 0);
v_isSharedCheck_1735_ = !lean_is_exclusive(v___x_1726_);
if (v_isSharedCheck_1735_ == 0)
{
lean_object* v_unused_1736_; 
v_unused_1736_ = lean_ctor_get(v___x_1726_, 1);
lean_dec(v_unused_1736_);
v___x_1729_ = v___x_1726_;
v_isShared_1730_ = v_isSharedCheck_1735_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_pos_1727_);
lean_dec(v___x_1726_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1735_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1731_; lean_object* v___x_1733_; 
v___x_1731_ = lean_box(2);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 1, v___x_1731_);
v___x_1733_ = v___x_1729_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_pos_1727_);
lean_ctor_set(v_reuseFailAlloc_1734_, 1, v___x_1731_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
else
{
lean_object* v_pos_1737_; lean_object* v_err_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1745_; 
v_pos_1737_ = lean_ctor_get(v___x_1726_, 0);
v_err_1738_ = lean_ctor_get(v___x_1726_, 1);
v_isSharedCheck_1745_ = !lean_is_exclusive(v___x_1726_);
if (v_isSharedCheck_1745_ == 0)
{
v___x_1740_ = v___x_1726_;
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_err_1738_);
lean_inc(v_pos_1737_);
lean_dec(v___x_1726_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1745_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v___x_1743_; 
if (v_isShared_1741_ == 0)
{
v___x_1743_ = v___x_1740_;
goto v_reusejp_1742_;
}
else
{
lean_object* v_reuseFailAlloc_1744_; 
v_reuseFailAlloc_1744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1744_, 0, v_pos_1737_);
lean_ctor_set(v_reuseFailAlloc_1744_, 1, v_err_1738_);
v___x_1743_ = v_reuseFailAlloc_1744_;
goto v_reusejp_1742_;
}
v_reusejp_1742_:
{
return v___x_1743_;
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
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0(lean_object* v_j_1748_, lean_object* v_k_1749_){
_start:
{
lean_object* v___x_1750_; 
v___x_1750_ = l_Lean_Json_getObjValD(v_j_1748_, v_k_1749_);
switch(lean_obj_tag(v___x_1750_))
{
case 3:
{
lean_object* v_s_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1759_; 
v_s_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1759_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1759_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1759_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_s_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1759_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
lean_ctor_set_tag(v___x_1753_, 0);
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_s_1751_);
v___x_1756_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
lean_object* v___x_1757_; 
v___x_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
return v___x_1757_;
}
}
}
case 2:
{
lean_object* v_n_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1768_; 
v_n_1760_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1762_ = v___x_1750_;
v_isShared_1763_ = v_isSharedCheck_1768_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_n_1760_);
lean_dec(v___x_1750_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1768_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
if (v_isShared_1763_ == 0)
{
lean_ctor_set_tag(v___x_1762_, 1);
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_n_1760_);
v___x_1765_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
lean_object* v___x_1766_; 
v___x_1766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1766_, 0, v___x_1765_);
return v___x_1766_;
}
}
}
default: 
{
lean_object* v___x_1769_; 
lean_dec(v___x_1750_);
v___x_1769_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonRequestID___lam__0___closed__1));
return v___x_1769_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0___boxed(lean_object* v_j_1770_, lean_object* v_k_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0(v_j_1770_, v_k_1771_);
lean_dec_ref(v_k_1771_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1(lean_object* v_j_1773_, lean_object* v_k_1774_){
_start:
{
lean_object* v___x_1777_; 
v___x_1777_ = l_Lean_Json_getObjValD(v_j_1773_, v_k_1774_);
if (lean_obj_tag(v___x_1777_) == 2)
{
lean_object* v_n_1778_; lean_object* v_mantissa_1779_; lean_object* v_exponent_1780_; lean_object* v___x_1781_; uint8_t v___x_1782_; 
v_n_1778_ = lean_ctor_get(v___x_1777_, 0);
lean_inc_ref(v_n_1778_);
lean_dec_ref_known(v___x_1777_, 1);
v_mantissa_1779_ = lean_ctor_get(v_n_1778_, 0);
lean_inc(v_mantissa_1779_);
v_exponent_1780_ = lean_ctor_get(v_n_1778_, 1);
lean_inc(v_exponent_1780_);
lean_dec_ref(v_n_1778_);
v___x_1781_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__3);
v___x_1782_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1781_);
if (v___x_1782_ == 0)
{
lean_object* v___x_1783_; uint8_t v___x_1784_; 
v___x_1783_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__5);
v___x_1784_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1783_);
if (v___x_1784_ == 0)
{
lean_object* v___x_1785_; uint8_t v___x_1786_; 
v___x_1785_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__7);
v___x_1786_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1785_);
if (v___x_1786_ == 0)
{
lean_object* v___x_1787_; uint8_t v___x_1788_; 
v___x_1787_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__9);
v___x_1788_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1787_);
if (v___x_1788_ == 0)
{
lean_object* v___x_1789_; uint8_t v___x_1790_; 
v___x_1789_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__11);
v___x_1790_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1789_);
if (v___x_1790_ == 0)
{
lean_object* v___x_1791_; uint8_t v___x_1792_; 
v___x_1791_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__13);
v___x_1792_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1791_);
if (v___x_1792_ == 0)
{
lean_object* v___x_1793_; uint8_t v___x_1794_; 
v___x_1793_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__15);
v___x_1794_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1793_);
if (v___x_1794_ == 0)
{
lean_object* v___x_1795_; uint8_t v___x_1796_; 
v___x_1795_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__17);
v___x_1796_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1795_);
if (v___x_1796_ == 0)
{
lean_object* v___x_1797_; uint8_t v___x_1798_; 
v___x_1797_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__19);
v___x_1798_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1797_);
if (v___x_1798_ == 0)
{
lean_object* v___x_1799_; uint8_t v___x_1800_; 
v___x_1799_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__21);
v___x_1800_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1799_);
if (v___x_1800_ == 0)
{
lean_object* v___x_1801_; uint8_t v___x_1802_; 
v___x_1801_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__23);
v___x_1802_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1801_);
if (v___x_1802_ == 0)
{
lean_object* v___x_1803_; uint8_t v___x_1804_; 
v___x_1803_ = lean_obj_once(&l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25, &l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25_once, _init_l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__25);
v___x_1804_ = lean_int_dec_eq(v_mantissa_1779_, v___x_1803_);
lean_dec(v_mantissa_1779_);
if (v___x_1804_ == 0)
{
lean_dec(v_exponent_1780_);
goto v___jp_1775_;
}
else
{
lean_object* v___x_1805_; uint8_t v___x_1806_; 
v___x_1805_ = lean_unsigned_to_nat(0u);
v___x_1806_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1805_);
lean_dec(v_exponent_1780_);
if (v___x_1806_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1807_; 
v___x_1807_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__26));
return v___x_1807_;
}
}
}
else
{
lean_object* v___x_1808_; uint8_t v___x_1809_; 
lean_dec(v_mantissa_1779_);
v___x_1808_ = lean_unsigned_to_nat(0u);
v___x_1809_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1808_);
lean_dec(v_exponent_1780_);
if (v___x_1809_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1810_; 
v___x_1810_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__27));
return v___x_1810_;
}
}
}
else
{
lean_object* v___x_1811_; uint8_t v___x_1812_; 
lean_dec(v_mantissa_1779_);
v___x_1811_ = lean_unsigned_to_nat(0u);
v___x_1812_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1811_);
lean_dec(v_exponent_1780_);
if (v___x_1812_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1813_; 
v___x_1813_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__28));
return v___x_1813_;
}
}
}
else
{
lean_object* v___x_1814_; uint8_t v___x_1815_; 
lean_dec(v_mantissa_1779_);
v___x_1814_ = lean_unsigned_to_nat(0u);
v___x_1815_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1814_);
lean_dec(v_exponent_1780_);
if (v___x_1815_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1816_; 
v___x_1816_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__29));
return v___x_1816_;
}
}
}
else
{
lean_object* v___x_1817_; uint8_t v___x_1818_; 
lean_dec(v_mantissa_1779_);
v___x_1817_ = lean_unsigned_to_nat(0u);
v___x_1818_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1817_);
lean_dec(v_exponent_1780_);
if (v___x_1818_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1819_; 
v___x_1819_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__30));
return v___x_1819_;
}
}
}
else
{
lean_object* v___x_1820_; uint8_t v___x_1821_; 
lean_dec(v_mantissa_1779_);
v___x_1820_ = lean_unsigned_to_nat(0u);
v___x_1821_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1820_);
lean_dec(v_exponent_1780_);
if (v___x_1821_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1822_; 
v___x_1822_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__31));
return v___x_1822_;
}
}
}
else
{
lean_object* v___x_1823_; uint8_t v___x_1824_; 
lean_dec(v_mantissa_1779_);
v___x_1823_ = lean_unsigned_to_nat(0u);
v___x_1824_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1823_);
lean_dec(v_exponent_1780_);
if (v___x_1824_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1825_; 
v___x_1825_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__32));
return v___x_1825_;
}
}
}
else
{
lean_object* v___x_1826_; uint8_t v___x_1827_; 
lean_dec(v_mantissa_1779_);
v___x_1826_ = lean_unsigned_to_nat(0u);
v___x_1827_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1826_);
lean_dec(v_exponent_1780_);
if (v___x_1827_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1828_; 
v___x_1828_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__33));
return v___x_1828_;
}
}
}
else
{
lean_object* v___x_1829_; uint8_t v___x_1830_; 
lean_dec(v_mantissa_1779_);
v___x_1829_ = lean_unsigned_to_nat(0u);
v___x_1830_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1829_);
lean_dec(v_exponent_1780_);
if (v___x_1830_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1831_; 
v___x_1831_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__34));
return v___x_1831_;
}
}
}
else
{
lean_object* v___x_1832_; uint8_t v___x_1833_; 
lean_dec(v_mantissa_1779_);
v___x_1832_ = lean_unsigned_to_nat(0u);
v___x_1833_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1832_);
lean_dec(v_exponent_1780_);
if (v___x_1833_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1834_; 
v___x_1834_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__35));
return v___x_1834_;
}
}
}
else
{
lean_object* v___x_1835_; uint8_t v___x_1836_; 
lean_dec(v_mantissa_1779_);
v___x_1835_ = lean_unsigned_to_nat(0u);
v___x_1836_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1835_);
lean_dec(v_exponent_1780_);
if (v___x_1836_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1837_; 
v___x_1837_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__36));
return v___x_1837_;
}
}
}
else
{
lean_object* v___x_1838_; uint8_t v___x_1839_; 
lean_dec(v_mantissa_1779_);
v___x_1838_ = lean_unsigned_to_nat(0u);
v___x_1839_ = lean_nat_dec_eq(v_exponent_1780_, v___x_1838_);
lean_dec(v_exponent_1780_);
if (v___x_1839_ == 0)
{
goto v___jp_1775_;
}
else
{
lean_object* v___x_1840_; 
v___x_1840_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__37));
return v___x_1840_;
}
}
}
else
{
lean_dec(v___x_1777_);
goto v___jp_1775_;
}
v___jp_1775_:
{
lean_object* v___x_1776_; 
v___x_1776_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonErrorCode___lam__0___closed__1));
return v___x_1776_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1___boxed(lean_object* v_j_1841_, lean_object* v_k_1842_){
_start:
{
lean_object* v_res_1843_; 
v_res_1843_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1(v_j_1841_, v_k_1842_);
lean_dec_ref(v_k_1842_);
return v_res_1843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(lean_object* v_j_1844_, lean_object* v_k_1845_){
_start:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = l_Lean_Json_getObjValD(v_j_1844_, v_k_1845_);
v___x_1847_ = l_Lean_Json_getStr_x3f(v___x_1846_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2___boxed(lean_object* v_j_1848_, lean_object* v_k_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_j_1848_, v_k_1849_);
lean_dec_ref(v_k_1849_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser(lean_object* v_input_1860_, lean_object* v_a_1861_){
_start:
{
lean_object* v_fst_1862_; lean_object* v_snd_1863_; lean_object* v___x_1864_; uint8_t v_decide_1865_; 
v_fst_1862_ = lean_ctor_get(v_a_1861_, 0);
v_snd_1863_ = lean_ctor_get(v_a_1861_, 1);
v___x_1864_ = lean_string_utf8_byte_size(v_fst_1862_);
v_decide_1865_ = lean_nat_dec_eq(v_snd_1863_, v___x_1864_);
if (v_decide_1865_ == 0)
{
lean_object* v___x_1867_; uint8_t v_isShared_1868_; uint8_t v_isSharedCheck_2251_; 
lean_inc(v_snd_1863_);
lean_inc(v_fst_1862_);
v_isSharedCheck_2251_ = !lean_is_exclusive(v_a_1861_);
if (v_isSharedCheck_2251_ == 0)
{
lean_object* v_unused_2252_; lean_object* v_unused_2253_; 
v_unused_2252_ = lean_ctor_get(v_a_1861_, 1);
lean_dec(v_unused_2252_);
v_unused_2253_ = lean_ctor_get(v_a_1861_, 0);
lean_dec(v_unused_2253_);
v___x_1867_ = v_a_1861_;
v_isShared_1868_ = v_isSharedCheck_2251_;
goto v_resetjp_1866_;
}
else
{
lean_dec(v_a_1861_);
v___x_1867_ = lean_box(0);
v_isShared_1868_ = v_isSharedCheck_2251_;
goto v_resetjp_1866_;
}
v_resetjp_1866_:
{
lean_object* v___x_1869_; lean_object* v___x_1871_; 
v___x_1869_ = lean_string_utf8_next_fast(v_fst_1862_, v_snd_1863_);
lean_dec(v_snd_1863_);
if (v_isShared_1868_ == 0)
{
lean_ctor_set(v___x_1867_, 1, v___x_1869_);
v___x_1871_ = v___x_1867_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_2250_; 
v_reuseFailAlloc_2250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2250_, 0, v_fst_1862_);
lean_ctor_set(v_reuseFailAlloc_2250_, 1, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_2250_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
lean_object* v___x_1872_; 
v___x_1872_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_1871_);
if (lean_obj_tag(v___x_1872_) == 0)
{
lean_object* v_pos_1873_; lean_object* v_res_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_2240_; 
v_pos_1873_ = lean_ctor_get(v___x_1872_, 0);
v_res_1874_ = lean_ctor_get(v___x_1872_, 1);
v_isSharedCheck_2240_ = !lean_is_exclusive(v___x_1872_);
if (v_isSharedCheck_2240_ == 0)
{
v___x_1876_ = v___x_1872_;
v_isShared_1877_ = v_isSharedCheck_2240_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_res_1874_);
lean_inc(v_pos_1873_);
lean_dec(v___x_1872_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_2240_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v_fst_1878_; lean_object* v_snd_1879_; lean_object* v___x_1880_; uint8_t v_decide_1881_; 
v_fst_1878_ = lean_ctor_get(v_pos_1873_, 0);
v_snd_1879_ = lean_ctor_get(v_pos_1873_, 1);
v___x_1880_ = lean_string_utf8_byte_size(v_fst_1878_);
v_decide_1881_ = lean_nat_dec_eq(v_snd_1879_, v___x_1880_);
if (v_decide_1881_ == 0)
{
lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_2233_; 
lean_inc(v_snd_1879_);
lean_inc(v_fst_1878_);
v_isSharedCheck_2233_ = !lean_is_exclusive(v_pos_1873_);
if (v_isSharedCheck_2233_ == 0)
{
lean_object* v_unused_2234_; lean_object* v_unused_2235_; 
v_unused_2234_ = lean_ctor_get(v_pos_1873_, 1);
lean_dec(v_unused_2234_);
v_unused_2235_ = lean_ctor_get(v_pos_1873_, 0);
lean_dec(v_unused_2235_);
v___x_1883_ = v_pos_1873_;
v_isShared_1884_ = v_isSharedCheck_2233_;
goto v_resetjp_1882_;
}
else
{
lean_dec(v_pos_1873_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_2233_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1885_; lean_object* v___x_1887_; 
v___x_1885_ = lean_string_utf8_next_fast(v_fst_1878_, v_snd_1879_);
lean_dec(v_snd_1879_);
if (v_isShared_1884_ == 0)
{
lean_ctor_set(v___x_1883_, 1, v___x_1885_);
v___x_1887_ = v___x_1883_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v_fst_1878_);
lean_ctor_set(v_reuseFailAlloc_2232_, 1, v___x_1885_);
v___x_1887_ = v_reuseFailAlloc_2232_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
lean_object* v___x_1888_; uint8_t v___x_1889_; 
v___x_1888_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
v___x_1889_ = lean_string_dec_eq(v_res_1874_, v___x_1888_);
if (v___x_1889_ == 0)
{
lean_object* v___x_1890_; uint8_t v___x_1891_; 
v___x_1890_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0));
v___x_1891_ = lean_string_dec_eq(v_res_1874_, v___x_1890_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; uint8_t v___x_1893_; 
v___x_1892_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_1893_ = lean_string_dec_eq(v_res_1874_, v___x_1892_);
lean_dec(v_res_1874_);
if (v___x_1893_ == 0)
{
lean_object* v___x_1894_; lean_object* v___x_1896_; 
lean_dec_ref(v_input_1860_);
v___x_1894_ = ((lean_object*)(l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__1));
if (v_isShared_1877_ == 0)
{
lean_ctor_set_tag(v___x_1876_, 1);
lean_ctor_set(v___x_1876_, 1, v___x_1894_);
lean_ctor_set(v___x_1876_, 0, v___x_1887_);
v___x_1896_ = v___x_1876_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v___x_1887_);
lean_ctor_set(v_reuseFailAlloc_1897_, 1, v___x_1894_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
else
{
lean_object* v___x_1898_; 
v___x_1898_ = l_Lean_Json_parse(v_input_1860_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v_a_1899_; lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_1909_; 
v_a_1899_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1909_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1901_ = v___x_1898_;
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
else
{
lean_inc(v_a_1899_);
lean_dec(v___x_1898_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v___x_1904_; 
if (v_isShared_1902_ == 0)
{
lean_ctor_set_tag(v___x_1901_, 1);
v___x_1904_ = v___x_1901_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v_a_1899_);
v___x_1904_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
lean_object* v___x_1906_; 
if (v_isShared_1877_ == 0)
{
lean_ctor_set_tag(v___x_1876_, 1);
lean_ctor_set(v___x_1876_, 1, v___x_1904_);
lean_ctor_set(v___x_1876_, 0, v___x_1887_);
v___x_1906_ = v___x_1876_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1887_);
lean_ctor_set(v_reuseFailAlloc_1907_, 1, v___x_1904_);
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
else
{
lean_object* v_a_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1975_; 
v_a_1910_ = lean_ctor_get(v___x_1898_, 0);
v_isSharedCheck_1975_ = !lean_is_exclusive(v___x_1898_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1912_ = v___x_1898_;
v_isShared_1913_ = v_isSharedCheck_1975_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_a_1910_);
lean_dec(v___x_1898_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1975_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v_a_1915_; lean_object* v___x_1922_; 
lean_inc(v_a_1910_);
v___x_1922_ = l_Lean_Json_getObjVal_x3f(v_a_1910_, v___x_1890_);
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_object* v_a_1923_; 
lean_dec(v_a_1910_);
v_a_1923_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_a_1923_);
lean_dec_ref_known(v___x_1922_, 1);
v_a_1915_ = v_a_1923_;
goto v___jp_1914_;
}
else
{
lean_object* v_a_1924_; 
v_a_1924_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_a_1924_);
lean_dec_ref_known(v___x_1922_, 1);
if (lean_obj_tag(v_a_1924_) == 3)
{
lean_object* v_s_1927_; lean_object* v___x_1928_; uint8_t v___x_1929_; 
v_s_1927_ = lean_ctor_get(v_a_1924_, 0);
lean_inc_ref(v_s_1927_);
lean_dec_ref_known(v_a_1924_, 1);
v___x_1928_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1));
v___x_1929_ = lean_string_dec_eq(v_s_1927_, v___x_1928_);
lean_dec_ref(v_s_1927_);
if (v___x_1929_ == 0)
{
lean_dec(v_a_1910_);
goto v___jp_1925_;
}
else
{
lean_object* v_id_1931_; uint8_t v_code_1932_; lean_object* v_message_1933_; lean_object* v_data_x3f_1934_; lean_object* v___x_1940_; 
lean_inc(v_a_1910_);
v___x_1940_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0(v_a_1910_, v___x_1888_);
if (lean_obj_tag(v___x_1940_) == 0)
{
goto v___jp_1968_;
}
else
{
lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1973_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_a_1910_);
v___x_1974_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_1910_, v___x_1973_);
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_dec_ref_known(v___x_1974_, 1);
goto v___jp_1968_;
}
else
{
lean_dec_ref_known(v___x_1974_, 1);
lean_dec_ref_known(v___x_1940_, 1);
lean_del_object(v___x_1912_);
lean_dec(v_a_1910_);
lean_del_object(v___x_1876_);
goto v___jp_1937_;
}
}
v___jp_1930_:
{
lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1935_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v___x_1935_, 0, v_id_1931_);
lean_ctor_set(v___x_1935_, 1, v_message_1933_);
lean_ctor_set(v___x_1935_, 2, v_data_x3f_1934_);
lean_ctor_set_uint8(v___x_1935_, sizeof(void*)*3, v_code_1932_);
v___x_1936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1936_, 0, v___x_1887_);
lean_ctor_set(v___x_1936_, 1, v___x_1935_);
return v___x_1936_;
}
v___jp_1937_:
{
lean_object* v___x_1938_; lean_object* v___x_1939_; 
v___x_1938_ = ((lean_object*)(l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__3));
v___x_1939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1939_, 0, v___x_1887_);
lean_ctor_set(v___x_1939_, 1, v___x_1938_);
return v___x_1939_;
}
v___jp_1941_:
{
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1942_; 
lean_dec(v_a_1910_);
v_a_1942_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1942_);
lean_dec_ref_known(v___x_1940_, 1);
v_a_1915_ = v_a_1942_;
goto v___jp_1914_;
}
else
{
lean_object* v_a_1943_; lean_object* v___x_1944_; 
v_a_1943_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1943_);
lean_dec_ref_known(v___x_1940_, 1);
v___x_1944_ = l_Lean_Json_getObjVal_x3f(v_a_1910_, v___x_1892_);
if (lean_obj_tag(v___x_1944_) == 0)
{
lean_object* v_a_1945_; 
lean_dec(v_a_1943_);
v_a_1945_ = lean_ctor_get(v___x_1944_, 0);
lean_inc(v_a_1945_);
lean_dec_ref_known(v___x_1944_, 1);
v_a_1915_ = v_a_1945_;
goto v___jp_1914_;
}
else
{
lean_object* v_a_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
v_a_1946_ = lean_ctor_get(v___x_1944_, 0);
lean_inc_n(v_a_1946_, 2);
lean_dec_ref_known(v___x_1944_, 1);
v___x_1947_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
v___x_1948_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1(v_a_1946_, v___x_1947_);
if (lean_obj_tag(v___x_1948_) == 0)
{
lean_object* v_a_1949_; 
lean_dec(v_a_1946_);
lean_dec(v_a_1943_);
v_a_1949_ = lean_ctor_get(v___x_1948_, 0);
lean_inc(v_a_1949_);
lean_dec_ref_known(v___x_1948_, 1);
v_a_1915_ = v_a_1949_;
goto v___jp_1914_;
}
else
{
lean_object* v_a_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; 
v_a_1950_ = lean_ctor_get(v___x_1948_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1948_, 1);
v___x_1951_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
lean_inc(v_a_1946_);
v___x_1952_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_1946_, v___x_1951_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v_a_1953_; 
lean_dec(v_a_1950_);
lean_dec(v_a_1946_);
lean_dec(v_a_1943_);
v_a_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1953_);
lean_dec_ref_known(v___x_1952_, 1);
v_a_1915_ = v_a_1953_;
goto v___jp_1914_;
}
else
{
lean_object* v_a_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
lean_del_object(v___x_1912_);
lean_del_object(v___x_1876_);
v_a_1954_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1954_);
lean_dec_ref_known(v___x_1952_, 1);
v___x_1955_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_1956_ = l_Lean_Json_getObjVal_x3f(v_a_1946_, v___x_1955_);
if (lean_obj_tag(v___x_1956_) == 0)
{
lean_object* v___x_1957_; uint8_t v___x_1958_; 
lean_dec_ref_known(v___x_1956_, 1);
v___x_1957_ = lean_box(0);
v___x_1958_ = lean_unbox(v_a_1950_);
lean_dec(v_a_1950_);
v_id_1931_ = v_a_1943_;
v_code_1932_ = v___x_1958_;
v_message_1933_ = v_a_1954_;
v_data_x3f_1934_ = v___x_1957_;
goto v___jp_1930_;
}
else
{
lean_object* v_a_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_1967_; 
v_a_1959_ = lean_ctor_get(v___x_1956_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1956_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1961_ = v___x_1956_;
v_isShared_1962_ = v_isSharedCheck_1967_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_a_1959_);
lean_dec(v___x_1956_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_1967_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1964_; 
if (v_isShared_1962_ == 0)
{
v___x_1964_ = v___x_1961_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_a_1959_);
v___x_1964_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
uint8_t v___x_1965_; 
v___x_1965_ = lean_unbox(v_a_1950_);
lean_dec(v_a_1950_);
v_id_1931_ = v_a_1943_;
v_code_1932_ = v___x_1965_;
v_message_1933_ = v_a_1954_;
v_data_x3f_1934_ = v___x_1964_;
goto v___jp_1930_;
}
}
}
}
}
}
}
}
v___jp_1968_:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1969_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_a_1910_);
v___x_1970_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_1910_, v___x_1969_);
if (lean_obj_tag(v___x_1970_) == 0)
{
lean_dec_ref_known(v___x_1970_, 1);
if (lean_obj_tag(v___x_1940_) == 0)
{
goto v___jp_1941_;
}
else
{
lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1971_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
lean_inc(v_a_1910_);
v___x_1972_ = l_Lean_Json_getObjVal_x3f(v_a_1910_, v___x_1971_);
if (lean_obj_tag(v___x_1972_) == 0)
{
lean_dec_ref_known(v___x_1972_, 1);
goto v___jp_1941_;
}
else
{
lean_dec_ref_known(v___x_1972_, 1);
lean_dec_ref_known(v___x_1940_, 1);
lean_del_object(v___x_1912_);
lean_dec(v_a_1910_);
lean_del_object(v___x_1876_);
goto v___jp_1937_;
}
}
}
else
{
lean_dec_ref_known(v___x_1970_, 1);
lean_dec_ref(v___x_1940_);
lean_del_object(v___x_1912_);
lean_dec(v_a_1910_);
lean_del_object(v___x_1876_);
goto v___jp_1937_;
}
}
}
}
else
{
lean_dec(v_a_1924_);
lean_dec(v_a_1910_);
goto v___jp_1925_;
}
v___jp_1925_:
{
lean_object* v___x_1926_; 
v___x_1926_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0));
v_a_1915_ = v___x_1926_;
goto v___jp_1914_;
}
}
v___jp_1914_:
{
lean_object* v___x_1917_; 
if (v_isShared_1913_ == 0)
{
lean_ctor_set(v___x_1912_, 0, v_a_1915_);
v___x_1917_ = v___x_1912_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1921_; 
v_reuseFailAlloc_1921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1921_, 0, v_a_1915_);
v___x_1917_ = v_reuseFailAlloc_1921_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
lean_object* v___x_1919_; 
if (v_isShared_1877_ == 0)
{
lean_ctor_set_tag(v___x_1876_, 1);
lean_ctor_set(v___x_1876_, 1, v___x_1917_);
lean_ctor_set(v___x_1876_, 0, v___x_1887_);
v___x_1919_ = v___x_1876_;
goto v_reusejp_1918_;
}
else
{
lean_object* v_reuseFailAlloc_1920_; 
v_reuseFailAlloc_1920_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1920_, 0, v___x_1887_);
lean_ctor_set(v_reuseFailAlloc_1920_, 1, v___x_1917_);
v___x_1919_ = v_reuseFailAlloc_1920_;
goto v_reusejp_1918_;
}
v_reusejp_1918_:
{
return v___x_1919_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1976_; 
lean_del_object(v___x_1876_);
lean_dec(v_res_1874_);
lean_dec_ref(v_input_1860_);
v___x_1976_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_1887_);
if (lean_obj_tag(v___x_1976_) == 0)
{
lean_object* v_pos_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_2053_; 
v_pos_1977_ = lean_ctor_get(v___x_1976_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_1976_);
if (v_isSharedCheck_2053_ == 0)
{
lean_object* v_unused_2054_; 
v_unused_2054_ = lean_ctor_get(v___x_1976_, 1);
lean_dec(v_unused_2054_);
v___x_1979_ = v___x_1976_;
v_isShared_1980_ = v_isSharedCheck_2053_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_pos_1977_);
lean_dec(v___x_1976_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_2053_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v_fst_1981_; lean_object* v_snd_1982_; lean_object* v___x_1983_; uint8_t v_decide_1984_; 
v_fst_1981_ = lean_ctor_get(v_pos_1977_, 0);
v_snd_1982_ = lean_ctor_get(v_pos_1977_, 1);
v___x_1983_ = lean_string_utf8_byte_size(v_fst_1981_);
v_decide_1984_ = lean_nat_dec_eq(v_snd_1982_, v___x_1983_);
if (v_decide_1984_ == 0)
{
lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_2046_; 
lean_inc(v_snd_1982_);
lean_inc(v_fst_1981_);
lean_del_object(v___x_1979_);
v_isSharedCheck_2046_ = !lean_is_exclusive(v_pos_1977_);
if (v_isSharedCheck_2046_ == 0)
{
lean_object* v_unused_2047_; lean_object* v_unused_2048_; 
v_unused_2047_ = lean_ctor_get(v_pos_1977_, 1);
lean_dec(v_unused_2047_);
v_unused_2048_ = lean_ctor_get(v_pos_1977_, 0);
lean_dec(v_unused_2048_);
v___x_1986_ = v_pos_1977_;
v_isShared_1987_ = v_isSharedCheck_2046_;
goto v_resetjp_1985_;
}
else
{
lean_dec(v_pos_1977_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_2046_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v___x_1988_; lean_object* v___x_1990_; 
v___x_1988_ = lean_string_utf8_next_fast(v_fst_1981_, v_snd_1982_);
lean_dec(v_snd_1982_);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 1, v___x_1988_);
v___x_1990_ = v___x_1986_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v_fst_1981_);
lean_ctor_set(v_reuseFailAlloc_2045_, 1, v___x_1988_);
v___x_1990_ = v_reuseFailAlloc_2045_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
lean_object* v___x_1991_; 
v___x_1991_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_1990_);
if (lean_obj_tag(v___x_1991_) == 0)
{
lean_object* v_pos_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_2034_; 
v_pos_1992_ = lean_ctor_get(v___x_1991_, 0);
v_isSharedCheck_2034_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_2034_ == 0)
{
lean_object* v_unused_2035_; 
v_unused_2035_ = lean_ctor_get(v___x_1991_, 1);
lean_dec(v_unused_2035_);
v___x_1994_ = v___x_1991_;
v_isShared_1995_ = v_isSharedCheck_2034_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_pos_1992_);
lean_dec(v___x_1991_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_2034_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v_fst_1996_; lean_object* v_snd_1997_; lean_object* v___x_1998_; uint8_t v_decide_1999_; 
v_fst_1996_ = lean_ctor_get(v_pos_1992_, 0);
v_snd_1997_ = lean_ctor_get(v_pos_1992_, 1);
v___x_1998_ = lean_string_utf8_byte_size(v_fst_1996_);
v_decide_1999_ = lean_nat_dec_eq(v_snd_1997_, v___x_1998_);
if (v_decide_1999_ == 0)
{
lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2027_; 
lean_inc(v_snd_1997_);
lean_inc(v_fst_1996_);
lean_del_object(v___x_1994_);
v_isSharedCheck_2027_ = !lean_is_exclusive(v_pos_1992_);
if (v_isSharedCheck_2027_ == 0)
{
lean_object* v_unused_2028_; lean_object* v_unused_2029_; 
v_unused_2028_ = lean_ctor_get(v_pos_1992_, 1);
lean_dec(v_unused_2028_);
v_unused_2029_ = lean_ctor_get(v_pos_1992_, 0);
lean_dec(v_unused_2029_);
v___x_2001_ = v_pos_1992_;
v_isShared_2002_ = v_isSharedCheck_2027_;
goto v_resetjp_2000_;
}
else
{
lean_dec(v_pos_1992_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2027_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2003_; lean_object* v___x_2005_; 
v___x_2003_ = lean_string_utf8_next_fast(v_fst_1996_, v_snd_1997_);
lean_dec(v_snd_1997_);
if (v_isShared_2002_ == 0)
{
lean_ctor_set(v___x_2001_, 1, v___x_2003_);
v___x_2005_ = v___x_2001_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_fst_1996_);
lean_ctor_set(v_reuseFailAlloc_2026_, 1, v___x_2003_);
v___x_2005_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
lean_object* v___x_2006_; 
v___x_2006_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_2005_);
if (lean_obj_tag(v___x_2006_) == 0)
{
lean_object* v_pos_2007_; lean_object* v_res_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2016_; 
v_pos_2007_ = lean_ctor_get(v___x_2006_, 0);
v_res_2008_ = lean_ctor_get(v___x_2006_, 1);
v_isSharedCheck_2016_ = !lean_is_exclusive(v___x_2006_);
if (v_isSharedCheck_2016_ == 0)
{
v___x_2010_ = v___x_2006_;
v_isShared_2011_ = v_isSharedCheck_2016_;
goto v_resetjp_2009_;
}
else
{
lean_inc(v_res_2008_);
lean_inc(v_pos_2007_);
lean_dec(v___x_2006_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2016_;
goto v_resetjp_2009_;
}
v_resetjp_2009_:
{
lean_object* v___x_2012_; lean_object* v___x_2014_; 
v___x_2012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2012_, 0, v_res_2008_);
if (v_isShared_2011_ == 0)
{
lean_ctor_set(v___x_2010_, 1, v___x_2012_);
v___x_2014_ = v___x_2010_;
goto v_reusejp_2013_;
}
else
{
lean_object* v_reuseFailAlloc_2015_; 
v_reuseFailAlloc_2015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2015_, 0, v_pos_2007_);
lean_ctor_set(v_reuseFailAlloc_2015_, 1, v___x_2012_);
v___x_2014_ = v_reuseFailAlloc_2015_;
goto v_reusejp_2013_;
}
v_reusejp_2013_:
{
return v___x_2014_;
}
}
}
else
{
lean_object* v_pos_2017_; lean_object* v_err_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2025_; 
v_pos_2017_ = lean_ctor_get(v___x_2006_, 0);
v_err_2018_ = lean_ctor_get(v___x_2006_, 1);
v_isSharedCheck_2025_ = !lean_is_exclusive(v___x_2006_);
if (v_isSharedCheck_2025_ == 0)
{
v___x_2020_ = v___x_2006_;
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_err_2018_);
lean_inc(v_pos_2017_);
lean_dec(v___x_2006_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2023_; 
if (v_isShared_2021_ == 0)
{
v___x_2023_ = v___x_2020_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2024_; 
v_reuseFailAlloc_2024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2024_, 0, v_pos_2017_);
lean_ctor_set(v_reuseFailAlloc_2024_, 1, v_err_2018_);
v___x_2023_ = v_reuseFailAlloc_2024_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
return v___x_2023_;
}
}
}
}
}
}
else
{
lean_object* v___x_2030_; lean_object* v___x_2032_; 
v___x_2030_ = lean_box(0);
if (v_isShared_1995_ == 0)
{
lean_ctor_set_tag(v___x_1994_, 1);
lean_ctor_set(v___x_1994_, 1, v___x_2030_);
v___x_2032_ = v___x_1994_;
goto v_reusejp_2031_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v_pos_1992_);
lean_ctor_set(v_reuseFailAlloc_2033_, 1, v___x_2030_);
v___x_2032_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2031_;
}
v_reusejp_2031_:
{
return v___x_2032_;
}
}
}
}
else
{
lean_object* v_pos_2036_; lean_object* v_err_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2044_; 
v_pos_2036_ = lean_ctor_get(v___x_1991_, 0);
v_err_2037_ = lean_ctor_get(v___x_1991_, 1);
v_isSharedCheck_2044_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_2044_ == 0)
{
v___x_2039_ = v___x_1991_;
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_err_2037_);
lean_inc(v_pos_2036_);
lean_dec(v___x_1991_);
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
v_reuseFailAlloc_2043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_pos_2036_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v_err_2037_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
return v___x_2042_;
}
}
}
}
}
}
else
{
lean_object* v___x_2049_; lean_object* v___x_2051_; 
v___x_2049_ = lean_box(0);
if (v_isShared_1980_ == 0)
{
lean_ctor_set_tag(v___x_1979_, 1);
lean_ctor_set(v___x_1979_, 1, v___x_2049_);
v___x_2051_ = v___x_1979_;
goto v_reusejp_2050_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_pos_1977_);
lean_ctor_set(v_reuseFailAlloc_2052_, 1, v___x_2049_);
v___x_2051_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2050_;
}
v_reusejp_2050_:
{
return v___x_2051_;
}
}
}
}
else
{
lean_object* v_pos_2055_; lean_object* v_err_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2063_; 
v_pos_2055_ = lean_ctor_get(v___x_1976_, 0);
v_err_2056_ = lean_ctor_get(v___x_1976_, 1);
v_isSharedCheck_2063_ = !lean_is_exclusive(v___x_1976_);
if (v_isSharedCheck_2063_ == 0)
{
v___x_2058_ = v___x_1976_;
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_err_2056_);
lean_inc(v_pos_2055_);
lean_dec(v___x_1976_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2061_; 
if (v_isShared_2059_ == 0)
{
v___x_2061_ = v___x_2058_;
goto v_reusejp_2060_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v_pos_2055_);
lean_ctor_set(v_reuseFailAlloc_2062_, 1, v_err_2056_);
v___x_2061_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2060_;
}
v_reusejp_2060_:
{
return v___x_2061_;
}
}
}
}
}
else
{
lean_object* v___x_2064_; 
lean_del_object(v___x_1876_);
lean_dec(v_res_1874_);
lean_dec_ref(v_input_1860_);
v___x_2064_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseRequestID(v___x_1887_);
if (lean_obj_tag(v___x_2064_) == 0)
{
lean_object* v_pos_2065_; lean_object* v_res_2066_; lean_object* v___x_2068_; uint8_t v_isShared_2069_; uint8_t v_isSharedCheck_2222_; 
v_pos_2065_ = lean_ctor_get(v___x_2064_, 0);
v_res_2066_ = lean_ctor_get(v___x_2064_, 1);
v_isSharedCheck_2222_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2068_ = v___x_2064_;
v_isShared_2069_ = v_isSharedCheck_2222_;
goto v_resetjp_2067_;
}
else
{
lean_inc(v_res_2066_);
lean_inc(v_pos_2065_);
lean_dec(v___x_2064_);
v___x_2068_ = lean_box(0);
v_isShared_2069_ = v_isSharedCheck_2222_;
goto v_resetjp_2067_;
}
v_resetjp_2067_:
{
lean_object* v_fst_2070_; lean_object* v_snd_2071_; lean_object* v___x_2072_; uint8_t v_decide_2073_; 
v_fst_2070_ = lean_ctor_get(v_pos_2065_, 0);
v_snd_2071_ = lean_ctor_get(v_pos_2065_, 1);
v___x_2072_ = lean_string_utf8_byte_size(v_fst_2070_);
v_decide_2073_ = lean_nat_dec_eq(v_snd_2071_, v___x_2072_);
if (v_decide_2073_ == 0)
{
lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2215_; 
lean_inc(v_snd_2071_);
lean_inc(v_fst_2070_);
lean_del_object(v___x_2068_);
v_isSharedCheck_2215_ = !lean_is_exclusive(v_pos_2065_);
if (v_isSharedCheck_2215_ == 0)
{
lean_object* v_unused_2216_; lean_object* v_unused_2217_; 
v_unused_2216_ = lean_ctor_get(v_pos_2065_, 1);
lean_dec(v_unused_2216_);
v_unused_2217_ = lean_ctor_get(v_pos_2065_, 0);
lean_dec(v_unused_2217_);
v___x_2075_ = v_pos_2065_;
v_isShared_2076_ = v_isSharedCheck_2215_;
goto v_resetjp_2074_;
}
else
{
lean_dec(v_pos_2065_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2215_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2077_; lean_object* v___x_2079_; 
v___x_2077_ = lean_string_utf8_next_fast(v_fst_2070_, v_snd_2071_);
lean_dec(v_snd_2071_);
if (v_isShared_2076_ == 0)
{
lean_ctor_set(v___x_2075_, 1, v___x_2077_);
v___x_2079_ = v___x_2075_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2214_; 
v_reuseFailAlloc_2214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2214_, 0, v_fst_2070_);
lean_ctor_set(v_reuseFailAlloc_2214_, 1, v___x_2077_);
v___x_2079_ = v_reuseFailAlloc_2214_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
lean_object* v___x_2080_; 
v___x_2080_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_2079_);
if (lean_obj_tag(v___x_2080_) == 0)
{
lean_object* v_pos_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2203_; 
v_pos_2081_ = lean_ctor_get(v___x_2080_, 0);
v_isSharedCheck_2203_ = !lean_is_exclusive(v___x_2080_);
if (v_isSharedCheck_2203_ == 0)
{
lean_object* v_unused_2204_; 
v_unused_2204_ = lean_ctor_get(v___x_2080_, 1);
lean_dec(v_unused_2204_);
v___x_2083_ = v___x_2080_;
v_isShared_2084_ = v_isSharedCheck_2203_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_pos_2081_);
lean_dec(v___x_2080_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2203_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
lean_object* v_fst_2085_; lean_object* v_snd_2086_; lean_object* v___x_2087_; uint8_t v_decide_2088_; 
v_fst_2085_ = lean_ctor_get(v_pos_2081_, 0);
v_snd_2086_ = lean_ctor_get(v_pos_2081_, 1);
v___x_2087_ = lean_string_utf8_byte_size(v_fst_2085_);
v_decide_2088_ = lean_nat_dec_eq(v_snd_2086_, v___x_2087_);
if (v_decide_2088_ == 0)
{
lean_object* v___x_2090_; uint8_t v_isShared_2091_; uint8_t v_isSharedCheck_2196_; 
lean_inc(v_snd_2086_);
lean_inc(v_fst_2085_);
lean_del_object(v___x_2083_);
v_isSharedCheck_2196_ = !lean_is_exclusive(v_pos_2081_);
if (v_isSharedCheck_2196_ == 0)
{
lean_object* v_unused_2197_; lean_object* v_unused_2198_; 
v_unused_2197_ = lean_ctor_get(v_pos_2081_, 1);
lean_dec(v_unused_2197_);
v_unused_2198_ = lean_ctor_get(v_pos_2081_, 0);
lean_dec(v_unused_2198_);
v___x_2090_ = v_pos_2081_;
v_isShared_2091_ = v_isSharedCheck_2196_;
goto v_resetjp_2089_;
}
else
{
lean_dec(v_pos_2081_);
v___x_2090_ = lean_box(0);
v_isShared_2091_ = v_isSharedCheck_2196_;
goto v_resetjp_2089_;
}
v_resetjp_2089_:
{
lean_object* v___x_2092_; lean_object* v___x_2094_; 
v___x_2092_ = lean_string_utf8_next_fast(v_fst_2085_, v_snd_2086_);
lean_dec(v_snd_2086_);
if (v_isShared_2091_ == 0)
{
lean_ctor_set(v___x_2090_, 1, v___x_2092_);
v___x_2094_ = v___x_2090_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_fst_2085_);
lean_ctor_set(v_reuseFailAlloc_2195_, 1, v___x_2092_);
v___x_2094_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
lean_object* v___x_2095_; 
v___x_2095_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_2094_);
if (lean_obj_tag(v___x_2095_) == 0)
{
lean_object* v_pos_2096_; lean_object* v___x_2098_; uint8_t v_isShared_2099_; uint8_t v_isSharedCheck_2184_; 
v_pos_2096_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2184_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2184_ == 0)
{
lean_object* v_unused_2185_; 
v_unused_2185_ = lean_ctor_get(v___x_2095_, 1);
lean_dec(v_unused_2185_);
v___x_2098_ = v___x_2095_;
v_isShared_2099_ = v_isSharedCheck_2184_;
goto v_resetjp_2097_;
}
else
{
lean_inc(v_pos_2096_);
lean_dec(v___x_2095_);
v___x_2098_ = lean_box(0);
v_isShared_2099_ = v_isSharedCheck_2184_;
goto v_resetjp_2097_;
}
v_resetjp_2097_:
{
lean_object* v_fst_2100_; lean_object* v_snd_2101_; lean_object* v___x_2102_; uint8_t v_decide_2103_; 
v_fst_2100_ = lean_ctor_get(v_pos_2096_, 0);
v_snd_2101_ = lean_ctor_get(v_pos_2096_, 1);
v___x_2102_ = lean_string_utf8_byte_size(v_fst_2100_);
v_decide_2103_ = lean_nat_dec_eq(v_snd_2101_, v___x_2102_);
if (v_decide_2103_ == 0)
{
lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2177_; 
lean_inc(v_snd_2101_);
lean_inc(v_fst_2100_);
lean_del_object(v___x_2098_);
v_isSharedCheck_2177_ = !lean_is_exclusive(v_pos_2096_);
if (v_isSharedCheck_2177_ == 0)
{
lean_object* v_unused_2178_; lean_object* v_unused_2179_; 
v_unused_2178_ = lean_ctor_get(v_pos_2096_, 1);
lean_dec(v_unused_2178_);
v_unused_2179_ = lean_ctor_get(v_pos_2096_, 0);
lean_dec(v_unused_2179_);
v___x_2105_ = v_pos_2096_;
v_isShared_2106_ = v_isSharedCheck_2177_;
goto v_resetjp_2104_;
}
else
{
lean_dec(v_pos_2096_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2177_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2107_; lean_object* v___x_2109_; 
v___x_2107_ = lean_string_utf8_next_fast(v_fst_2100_, v_snd_2101_);
lean_dec(v_snd_2101_);
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 1, v___x_2107_);
v___x_2109_ = v___x_2105_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2176_; 
v_reuseFailAlloc_2176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2176_, 0, v_fst_2100_);
lean_ctor_set(v_reuseFailAlloc_2176_, 1, v___x_2107_);
v___x_2109_ = v_reuseFailAlloc_2176_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2110_; 
v___x_2110_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_2109_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v_pos_2111_; lean_object* v_res_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2166_; 
v_pos_2111_ = lean_ctor_get(v___x_2110_, 0);
v_res_2112_ = lean_ctor_get(v___x_2110_, 1);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2114_ = v___x_2110_;
v_isShared_2115_ = v_isSharedCheck_2166_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_res_2112_);
lean_inc(v_pos_2111_);
lean_dec(v___x_2110_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2166_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2116_; uint8_t v___x_2117_; 
v___x_2116_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_2117_ = lean_string_dec_eq(v_res_2112_, v___x_2116_);
if (v___x_2117_ == 0)
{
lean_object* v___x_2118_; uint8_t v___x_2119_; 
v___x_2118_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_2119_ = lean_string_dec_eq(v_res_2112_, v___x_2118_);
lean_dec(v_res_2112_);
if (v___x_2119_ == 0)
{
lean_object* v___x_2120_; lean_object* v___x_2122_; 
lean_dec(v_res_2066_);
v___x_2120_ = ((lean_object*)(l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser___closed__5));
if (v_isShared_2115_ == 0)
{
lean_ctor_set_tag(v___x_2114_, 1);
lean_ctor_set(v___x_2114_, 1, v___x_2120_);
v___x_2122_ = v___x_2114_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v_pos_2111_);
lean_ctor_set(v_reuseFailAlloc_2123_, 1, v___x_2120_);
v___x_2122_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
return v___x_2122_;
}
}
else
{
lean_object* v___x_2124_; lean_object* v___x_2126_; 
v___x_2124_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2124_, 0, v_res_2066_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set(v___x_2114_, 1, v___x_2124_);
v___x_2126_ = v___x_2114_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v_pos_2111_);
lean_ctor_set(v_reuseFailAlloc_2127_, 1, v___x_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
else
{
lean_object* v_fst_2128_; lean_object* v_snd_2129_; lean_object* v___x_2130_; uint8_t v_decide_2131_; 
lean_dec(v_res_2112_);
v_fst_2128_ = lean_ctor_get(v_pos_2111_, 0);
v_snd_2129_ = lean_ctor_get(v_pos_2111_, 1);
v___x_2130_ = lean_string_utf8_byte_size(v_fst_2128_);
v_decide_2131_ = lean_nat_dec_eq(v_snd_2129_, v___x_2130_);
if (v_decide_2131_ == 0)
{
lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2159_; 
lean_inc(v_snd_2129_);
lean_inc(v_fst_2128_);
lean_del_object(v___x_2114_);
v_isSharedCheck_2159_ = !lean_is_exclusive(v_pos_2111_);
if (v_isSharedCheck_2159_ == 0)
{
lean_object* v_unused_2160_; lean_object* v_unused_2161_; 
v_unused_2160_ = lean_ctor_get(v_pos_2111_, 1);
lean_dec(v_unused_2160_);
v_unused_2161_ = lean_ctor_get(v_pos_2111_, 0);
lean_dec(v_unused_2161_);
v___x_2133_ = v_pos_2111_;
v_isShared_2134_ = v_isSharedCheck_2159_;
goto v_resetjp_2132_;
}
else
{
lean_dec(v_pos_2111_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2159_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2135_; lean_object* v___x_2137_; 
v___x_2135_ = lean_string_utf8_next_fast(v_fst_2128_, v_snd_2129_);
lean_dec(v_snd_2129_);
if (v_isShared_2134_ == 0)
{
lean_ctor_set(v___x_2133_, 1, v___x_2135_);
v___x_2137_ = v___x_2133_;
goto v_reusejp_2136_;
}
else
{
lean_object* v_reuseFailAlloc_2158_; 
v_reuseFailAlloc_2158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2158_, 0, v_fst_2128_);
lean_ctor_set(v_reuseFailAlloc_2158_, 1, v___x_2135_);
v___x_2137_ = v_reuseFailAlloc_2158_;
goto v_reusejp_2136_;
}
v_reusejp_2136_:
{
lean_object* v___x_2138_; 
v___x_2138_ = l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_parseStr(v___x_2137_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v_pos_2139_; lean_object* v_res_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2148_; 
v_pos_2139_ = lean_ctor_get(v___x_2138_, 0);
v_res_2140_ = lean_ctor_get(v___x_2138_, 1);
v_isSharedCheck_2148_ = !lean_is_exclusive(v___x_2138_);
if (v_isSharedCheck_2148_ == 0)
{
v___x_2142_ = v___x_2138_;
v_isShared_2143_ = v_isSharedCheck_2148_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_res_2140_);
lean_inc(v_pos_2139_);
lean_dec(v___x_2138_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2148_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v___x_2144_; lean_object* v___x_2146_; 
v___x_2144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2144_, 0, v_res_2066_);
lean_ctor_set(v___x_2144_, 1, v_res_2140_);
if (v_isShared_2143_ == 0)
{
lean_ctor_set(v___x_2142_, 1, v___x_2144_);
v___x_2146_ = v___x_2142_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_pos_2139_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v___x_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
else
{
lean_object* v_pos_2149_; lean_object* v_err_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2157_; 
lean_dec(v_res_2066_);
v_pos_2149_ = lean_ctor_get(v___x_2138_, 0);
v_err_2150_ = lean_ctor_get(v___x_2138_, 1);
v_isSharedCheck_2157_ = !lean_is_exclusive(v___x_2138_);
if (v_isSharedCheck_2157_ == 0)
{
v___x_2152_ = v___x_2138_;
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_err_2150_);
lean_inc(v_pos_2149_);
lean_dec(v___x_2138_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v___x_2155_; 
if (v_isShared_2153_ == 0)
{
v___x_2155_ = v___x_2152_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_pos_2149_);
lean_ctor_set(v_reuseFailAlloc_2156_, 1, v_err_2150_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
return v___x_2155_;
}
}
}
}
}
}
else
{
lean_object* v___x_2162_; lean_object* v___x_2164_; 
lean_dec(v_res_2066_);
v___x_2162_ = lean_box(0);
if (v_isShared_2115_ == 0)
{
lean_ctor_set_tag(v___x_2114_, 1);
lean_ctor_set(v___x_2114_, 1, v___x_2162_);
v___x_2164_ = v___x_2114_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_pos_2111_);
lean_ctor_set(v_reuseFailAlloc_2165_, 1, v___x_2162_);
v___x_2164_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
return v___x_2164_;
}
}
}
}
}
else
{
lean_object* v_pos_2167_; lean_object* v_err_2168_; lean_object* v___x_2170_; uint8_t v_isShared_2171_; uint8_t v_isSharedCheck_2175_; 
lean_dec(v_res_2066_);
v_pos_2167_ = lean_ctor_get(v___x_2110_, 0);
v_err_2168_ = lean_ctor_get(v___x_2110_, 1);
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2170_ = v___x_2110_;
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
else
{
lean_inc(v_err_2168_);
lean_inc(v_pos_2167_);
lean_dec(v___x_2110_);
v___x_2170_ = lean_box(0);
v_isShared_2171_ = v_isSharedCheck_2175_;
goto v_resetjp_2169_;
}
v_resetjp_2169_:
{
lean_object* v___x_2173_; 
if (v_isShared_2171_ == 0)
{
v___x_2173_ = v___x_2170_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_pos_2167_);
lean_ctor_set(v_reuseFailAlloc_2174_, 1, v_err_2168_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
}
}
}
}
}
}
else
{
lean_object* v___x_2180_; lean_object* v___x_2182_; 
lean_dec(v_res_2066_);
v___x_2180_ = lean_box(0);
if (v_isShared_2099_ == 0)
{
lean_ctor_set_tag(v___x_2098_, 1);
lean_ctor_set(v___x_2098_, 1, v___x_2180_);
v___x_2182_ = v___x_2098_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v_pos_2096_);
lean_ctor_set(v_reuseFailAlloc_2183_, 1, v___x_2180_);
v___x_2182_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
return v___x_2182_;
}
}
}
}
else
{
lean_object* v_pos_2186_; lean_object* v_err_2187_; lean_object* v___x_2189_; uint8_t v_isShared_2190_; uint8_t v_isSharedCheck_2194_; 
lean_dec(v_res_2066_);
v_pos_2186_ = lean_ctor_get(v___x_2095_, 0);
v_err_2187_ = lean_ctor_get(v___x_2095_, 1);
v_isSharedCheck_2194_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2194_ == 0)
{
v___x_2189_ = v___x_2095_;
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
else
{
lean_inc(v_err_2187_);
lean_inc(v_pos_2186_);
lean_dec(v___x_2095_);
v___x_2189_ = lean_box(0);
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
v_resetjp_2188_:
{
lean_object* v___x_2192_; 
if (v_isShared_2190_ == 0)
{
v___x_2192_ = v___x_2189_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2193_; 
v_reuseFailAlloc_2193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2193_, 0, v_pos_2186_);
lean_ctor_set(v_reuseFailAlloc_2193_, 1, v_err_2187_);
v___x_2192_ = v_reuseFailAlloc_2193_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
return v___x_2192_;
}
}
}
}
}
}
else
{
lean_object* v___x_2199_; lean_object* v___x_2201_; 
lean_dec(v_res_2066_);
v___x_2199_ = lean_box(0);
if (v_isShared_2084_ == 0)
{
lean_ctor_set_tag(v___x_2083_, 1);
lean_ctor_set(v___x_2083_, 1, v___x_2199_);
v___x_2201_ = v___x_2083_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v_pos_2081_);
lean_ctor_set(v_reuseFailAlloc_2202_, 1, v___x_2199_);
v___x_2201_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
return v___x_2201_;
}
}
}
}
else
{
lean_object* v_pos_2205_; lean_object* v_err_2206_; lean_object* v___x_2208_; uint8_t v_isShared_2209_; uint8_t v_isSharedCheck_2213_; 
lean_dec(v_res_2066_);
v_pos_2205_ = lean_ctor_get(v___x_2080_, 0);
v_err_2206_ = lean_ctor_get(v___x_2080_, 1);
v_isSharedCheck_2213_ = !lean_is_exclusive(v___x_2080_);
if (v_isSharedCheck_2213_ == 0)
{
v___x_2208_ = v___x_2080_;
v_isShared_2209_ = v_isSharedCheck_2213_;
goto v_resetjp_2207_;
}
else
{
lean_inc(v_err_2206_);
lean_inc(v_pos_2205_);
lean_dec(v___x_2080_);
v___x_2208_ = lean_box(0);
v_isShared_2209_ = v_isSharedCheck_2213_;
goto v_resetjp_2207_;
}
v_resetjp_2207_:
{
lean_object* v___x_2211_; 
if (v_isShared_2209_ == 0)
{
v___x_2211_ = v___x_2208_;
goto v_reusejp_2210_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v_pos_2205_);
lean_ctor_set(v_reuseFailAlloc_2212_, 1, v_err_2206_);
v___x_2211_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2210_;
}
v_reusejp_2210_:
{
return v___x_2211_;
}
}
}
}
}
}
else
{
lean_object* v___x_2218_; lean_object* v___x_2220_; 
lean_dec(v_res_2066_);
v___x_2218_ = lean_box(0);
if (v_isShared_2069_ == 0)
{
lean_ctor_set_tag(v___x_2068_, 1);
lean_ctor_set(v___x_2068_, 1, v___x_2218_);
v___x_2220_ = v___x_2068_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_pos_2065_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v___x_2218_);
v___x_2220_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
return v___x_2220_;
}
}
}
}
else
{
lean_object* v_pos_2223_; lean_object* v_err_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2231_; 
v_pos_2223_ = lean_ctor_get(v___x_2064_, 0);
v_err_2224_ = lean_ctor_get(v___x_2064_, 1);
v_isSharedCheck_2231_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2226_ = v___x_2064_;
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_err_2224_);
lean_inc(v_pos_2223_);
lean_dec(v___x_2064_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2231_;
goto v_resetjp_2225_;
}
v_resetjp_2225_:
{
lean_object* v___x_2229_; 
if (v_isShared_2227_ == 0)
{
v___x_2229_ = v___x_2226_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_pos_2223_);
lean_ctor_set(v_reuseFailAlloc_2230_, 1, v_err_2224_);
v___x_2229_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2228_;
}
v_reusejp_2228_:
{
return v___x_2229_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2236_; lean_object* v___x_2238_; 
lean_dec(v_res_1874_);
lean_dec_ref(v_input_1860_);
v___x_2236_ = lean_box(0);
if (v_isShared_1877_ == 0)
{
lean_ctor_set_tag(v___x_1876_, 1);
lean_ctor_set(v___x_1876_, 1, v___x_2236_);
v___x_2238_ = v___x_1876_;
goto v_reusejp_2237_;
}
else
{
lean_object* v_reuseFailAlloc_2239_; 
v_reuseFailAlloc_2239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2239_, 0, v_pos_1873_);
lean_ctor_set(v_reuseFailAlloc_2239_, 1, v___x_2236_);
v___x_2238_ = v_reuseFailAlloc_2239_;
goto v_reusejp_2237_;
}
v_reusejp_2237_:
{
return v___x_2238_;
}
}
}
}
else
{
lean_object* v_pos_2241_; lean_object* v_err_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2249_; 
lean_dec_ref(v_input_1860_);
v_pos_2241_ = lean_ctor_get(v___x_1872_, 0);
v_err_2242_ = lean_ctor_get(v___x_1872_, 1);
v_isSharedCheck_2249_ = !lean_is_exclusive(v___x_1872_);
if (v_isSharedCheck_2249_ == 0)
{
v___x_2244_ = v___x_1872_;
v_isShared_2245_ = v_isSharedCheck_2249_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_err_2242_);
lean_inc(v_pos_2241_);
lean_dec(v___x_1872_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2249_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
lean_object* v___x_2247_; 
if (v_isShared_2245_ == 0)
{
v___x_2247_ = v___x_2244_;
goto v_reusejp_2246_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v_pos_2241_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_err_2242_);
v___x_2247_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2246_;
}
v_reusejp_2246_:
{
return v___x_2247_;
}
}
}
}
}
}
else
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
lean_dec_ref(v_input_1860_);
v___x_2254_ = lean_box(0);
v___x_2255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2255_, 0, v_a_1861_);
lean_ctor_set(v___x_2255_, 1, v___x_2254_);
return v___x_2255_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_parseMessageMetaData(lean_object* v_input_2256_){
_start:
{
lean_object* v___x_2257_; lean_object* v___x_2258_; 
lean_inc_ref(v_input_2256_);
v___x_2257_ = lean_alloc_closure((void*)(l___private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser), 2, 1);
lean_closure_set(v___x_2257_, 0, v_input_2256_);
v___x_2258_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_2257_, v_input_2256_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorIdx___impl(uint8_t v_x_2259_){
_start:
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_box(v_x_2259_);
v___x_2261_ = lean_obj_tag_nat(v___x_2260_);
lean_dec(v___x_2260_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorIdx___impl___boxed(lean_object* v_x_2262_){
_start:
{
uint8_t v_x_4__boxed_2263_; lean_object* v_res_2264_; 
v_x_4__boxed_2263_ = lean_unbox(v_x_2262_);
v_res_2264_ = l_Lean_JsonRpc_MessageDirection_ctorIdx___impl(v_x_4__boxed_2263_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___redArg(lean_object* v_k_2265_){
_start:
{
lean_inc(v_k_2265_);
return v_k_2265_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___redArg___boxed(lean_object* v_k_2266_){
_start:
{
lean_object* v_res_2267_; 
v_res_2267_ = l_Lean_JsonRpc_MessageDirection_ctorElim___redArg(v_k_2266_);
lean_dec(v_k_2266_);
return v_res_2267_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim(lean_object* v_motive_2268_, lean_object* v_ctorIdx_2269_, uint8_t v_t_2270_, lean_object* v_h_2271_, lean_object* v_k_2272_){
_start:
{
lean_inc(v_k_2272_);
return v_k_2272_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_ctorElim___boxed(lean_object* v_motive_2273_, lean_object* v_ctorIdx_2274_, lean_object* v_t_2275_, lean_object* v_h_2276_, lean_object* v_k_2277_){
_start:
{
uint8_t v_t_boxed_2278_; lean_object* v_res_2279_; 
v_t_boxed_2278_ = lean_unbox(v_t_2275_);
v_res_2279_ = l_Lean_JsonRpc_MessageDirection_ctorElim(v_motive_2273_, v_ctorIdx_2274_, v_t_boxed_2278_, v_h_2276_, v_k_2277_);
lean_dec(v_k_2277_);
lean_dec(v_ctorIdx_2274_);
return v_res_2279_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___redArg(lean_object* v_clientToServer_2280_){
_start:
{
lean_inc(v_clientToServer_2280_);
return v_clientToServer_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___redArg___boxed(lean_object* v_clientToServer_2281_){
_start:
{
lean_object* v_res_2282_; 
v_res_2282_ = l_Lean_JsonRpc_MessageDirection_clientToServer_elim___redArg(v_clientToServer_2281_);
lean_dec(v_clientToServer_2281_);
return v_res_2282_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim(lean_object* v_motive_2283_, uint8_t v_t_2284_, lean_object* v_h_2285_, lean_object* v_clientToServer_2286_){
_start:
{
lean_inc(v_clientToServer_2286_);
return v_clientToServer_2286_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_clientToServer_elim___boxed(lean_object* v_motive_2287_, lean_object* v_t_2288_, lean_object* v_h_2289_, lean_object* v_clientToServer_2290_){
_start:
{
uint8_t v_t_boxed_2291_; lean_object* v_res_2292_; 
v_t_boxed_2291_ = lean_unbox(v_t_2288_);
v_res_2292_ = l_Lean_JsonRpc_MessageDirection_clientToServer_elim(v_motive_2287_, v_t_boxed_2291_, v_h_2289_, v_clientToServer_2290_);
lean_dec(v_clientToServer_2290_);
return v_res_2292_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___redArg(lean_object* v_serverToClient_2293_){
_start:
{
lean_inc(v_serverToClient_2293_);
return v_serverToClient_2293_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___redArg___boxed(lean_object* v_serverToClient_2294_){
_start:
{
lean_object* v_res_2295_; 
v_res_2295_ = l_Lean_JsonRpc_MessageDirection_serverToClient_elim___redArg(v_serverToClient_2294_);
lean_dec(v_serverToClient_2294_);
return v_res_2295_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim(lean_object* v_motive_2296_, uint8_t v_t_2297_, lean_object* v_h_2298_, lean_object* v_serverToClient_2299_){
_start:
{
lean_inc(v_serverToClient_2299_);
return v_serverToClient_2299_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageDirection_serverToClient_elim___boxed(lean_object* v_motive_2300_, lean_object* v_t_2301_, lean_object* v_h_2302_, lean_object* v_serverToClient_2303_){
_start:
{
uint8_t v_t_boxed_2304_; lean_object* v_res_2305_; 
v_t_boxed_2304_ = lean_unbox(v_t_2301_);
v_res_2305_ = l_Lean_JsonRpc_MessageDirection_serverToClient_elim(v_motive_2300_, v_t_boxed_2304_, v_h_2302_, v_serverToClient_2303_);
lean_dec(v_serverToClient_2303_);
return v_res_2305_;
}
}
static uint8_t _init_l_Lean_JsonRpc_instInhabitedMessageDirection_default(void){
_start:
{
uint8_t v___x_2306_; 
v___x_2306_ = 0;
return v___x_2306_;
}
}
static uint8_t _init_l_Lean_JsonRpc_instInhabitedMessageDirection(void){
_start:
{
uint8_t v___x_2307_; 
v___x_2307_ = 0;
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson(lean_object* v_json_2322_){
_start:
{
lean_object* v___x_2323_; 
v___x_2323_ = l_Lean_Json_getTag_x3f(v_json_2322_);
if (lean_obj_tag(v___x_2323_) == 0)
{
lean_object* v___x_2324_; 
v___x_2324_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__1));
return v___x_2324_;
}
else
{
lean_object* v_val_2325_; lean_object* v___x_2326_; uint8_t v___x_2327_; 
v_val_2325_ = lean_ctor_get(v___x_2323_, 0);
lean_inc(v_val_2325_);
lean_dec_ref_known(v___x_2323_, 1);
v___x_2326_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__2));
v___x_2327_ = lean_string_dec_eq(v_val_2325_, v___x_2326_);
if (v___x_2327_ == 0)
{
lean_object* v___x_2328_; uint8_t v___x_2329_; 
v___x_2328_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__3));
v___x_2329_ = lean_string_dec_eq(v_val_2325_, v___x_2328_);
lean_dec(v_val_2325_);
if (v___x_2329_ == 0)
{
lean_object* v___x_2330_; 
v___x_2330_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__5));
return v___x_2330_;
}
else
{
lean_object* v___x_2331_; 
v___x_2331_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__6));
return v___x_2331_;
}
}
else
{
lean_object* v___x_2332_; 
lean_dec(v_val_2325_);
v___x_2332_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageDirection_fromJson___closed__7));
return v___x_2332_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson(uint8_t v_x_2339_){
_start:
{
if (v_x_2339_ == 0)
{
lean_object* v___x_2340_; 
v___x_2340_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__0));
return v___x_2340_;
}
else
{
lean_object* v___x_2341_; 
v___x_2341_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageDirection_toJson___closed__1));
return v___x_2341_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageDirection_toJson___boxed(lean_object* v_x_2342_){
_start:
{
uint8_t v_x_44__boxed_2343_; lean_object* v_res_2344_; 
v_x_44__boxed_2343_ = lean_unbox(v_x_2342_);
v_res_2344_ = l_Lean_JsonRpc_instToJsonMessageDirection_toJson(v_x_44__boxed_2343_);
return v_res_2344_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorIdx___impl(uint8_t v_x_2347_){
_start:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2348_ = lean_box(v_x_2347_);
v___x_2349_ = lean_obj_tag_nat(v___x_2348_);
lean_dec(v___x_2348_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorIdx___impl___boxed(lean_object* v_x_2350_){
_start:
{
uint8_t v_x_4__boxed_2351_; lean_object* v_res_2352_; 
v_x_4__boxed_2351_ = lean_unbox(v_x_2350_);
v_res_2352_ = l_Lean_JsonRpc_MessageKind_ctorIdx___impl(v_x_4__boxed_2351_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___redArg(lean_object* v_k_2353_){
_start:
{
lean_inc(v_k_2353_);
return v_k_2353_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___redArg___boxed(lean_object* v_k_2354_){
_start:
{
lean_object* v_res_2355_; 
v_res_2355_ = l_Lean_JsonRpc_MessageKind_ctorElim___redArg(v_k_2354_);
lean_dec(v_k_2354_);
return v_res_2355_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim(lean_object* v_motive_2356_, lean_object* v_ctorIdx_2357_, uint8_t v_t_2358_, lean_object* v_h_2359_, lean_object* v_k_2360_){
_start:
{
lean_inc(v_k_2360_);
return v_k_2360_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ctorElim___boxed(lean_object* v_motive_2361_, lean_object* v_ctorIdx_2362_, lean_object* v_t_2363_, lean_object* v_h_2364_, lean_object* v_k_2365_){
_start:
{
uint8_t v_t_boxed_2366_; lean_object* v_res_2367_; 
v_t_boxed_2366_ = lean_unbox(v_t_2363_);
v_res_2367_ = l_Lean_JsonRpc_MessageKind_ctorElim(v_motive_2361_, v_ctorIdx_2362_, v_t_boxed_2366_, v_h_2364_, v_k_2365_);
lean_dec(v_k_2365_);
lean_dec(v_ctorIdx_2362_);
return v_res_2367_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___redArg(lean_object* v_request_2368_){
_start:
{
lean_inc(v_request_2368_);
return v_request_2368_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___redArg___boxed(lean_object* v_request_2369_){
_start:
{
lean_object* v_res_2370_; 
v_res_2370_ = l_Lean_JsonRpc_MessageKind_request_elim___redArg(v_request_2369_);
lean_dec(v_request_2369_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim(lean_object* v_motive_2371_, uint8_t v_t_2372_, lean_object* v_h_2373_, lean_object* v_request_2374_){
_start:
{
lean_inc(v_request_2374_);
return v_request_2374_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_request_elim___boxed(lean_object* v_motive_2375_, lean_object* v_t_2376_, lean_object* v_h_2377_, lean_object* v_request_2378_){
_start:
{
uint8_t v_t_boxed_2379_; lean_object* v_res_2380_; 
v_t_boxed_2379_ = lean_unbox(v_t_2376_);
v_res_2380_ = l_Lean_JsonRpc_MessageKind_request_elim(v_motive_2375_, v_t_boxed_2379_, v_h_2377_, v_request_2378_);
lean_dec(v_request_2378_);
return v_res_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___redArg(lean_object* v_notification_2381_){
_start:
{
lean_inc(v_notification_2381_);
return v_notification_2381_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___redArg___boxed(lean_object* v_notification_2382_){
_start:
{
lean_object* v_res_2383_; 
v_res_2383_ = l_Lean_JsonRpc_MessageKind_notification_elim___redArg(v_notification_2382_);
lean_dec(v_notification_2382_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim(lean_object* v_motive_2384_, uint8_t v_t_2385_, lean_object* v_h_2386_, lean_object* v_notification_2387_){
_start:
{
lean_inc(v_notification_2387_);
return v_notification_2387_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_notification_elim___boxed(lean_object* v_motive_2388_, lean_object* v_t_2389_, lean_object* v_h_2390_, lean_object* v_notification_2391_){
_start:
{
uint8_t v_t_boxed_2392_; lean_object* v_res_2393_; 
v_t_boxed_2392_ = lean_unbox(v_t_2389_);
v_res_2393_ = l_Lean_JsonRpc_MessageKind_notification_elim(v_motive_2388_, v_t_boxed_2392_, v_h_2390_, v_notification_2391_);
lean_dec(v_notification_2391_);
return v_res_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___redArg(lean_object* v_response_2394_){
_start:
{
lean_inc(v_response_2394_);
return v_response_2394_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___redArg___boxed(lean_object* v_response_2395_){
_start:
{
lean_object* v_res_2396_; 
v_res_2396_ = l_Lean_JsonRpc_MessageKind_response_elim___redArg(v_response_2395_);
lean_dec(v_response_2395_);
return v_res_2396_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim(lean_object* v_motive_2397_, uint8_t v_t_2398_, lean_object* v_h_2399_, lean_object* v_response_2400_){
_start:
{
lean_inc(v_response_2400_);
return v_response_2400_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_response_elim___boxed(lean_object* v_motive_2401_, lean_object* v_t_2402_, lean_object* v_h_2403_, lean_object* v_response_2404_){
_start:
{
uint8_t v_t_boxed_2405_; lean_object* v_res_2406_; 
v_t_boxed_2405_ = lean_unbox(v_t_2402_);
v_res_2406_ = l_Lean_JsonRpc_MessageKind_response_elim(v_motive_2401_, v_t_boxed_2405_, v_h_2403_, v_response_2404_);
lean_dec(v_response_2404_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___redArg(lean_object* v_responseError_2407_){
_start:
{
lean_inc(v_responseError_2407_);
return v_responseError_2407_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___redArg___boxed(lean_object* v_responseError_2408_){
_start:
{
lean_object* v_res_2409_; 
v_res_2409_ = l_Lean_JsonRpc_MessageKind_responseError_elim___redArg(v_responseError_2408_);
lean_dec(v_responseError_2408_);
return v_res_2409_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim(lean_object* v_motive_2410_, uint8_t v_t_2411_, lean_object* v_h_2412_, lean_object* v_responseError_2413_){
_start:
{
lean_inc(v_responseError_2413_);
return v_responseError_2413_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_responseError_elim___boxed(lean_object* v_motive_2414_, lean_object* v_t_2415_, lean_object* v_h_2416_, lean_object* v_responseError_2417_){
_start:
{
uint8_t v_t_boxed_2418_; lean_object* v_res_2419_; 
v_t_boxed_2418_ = lean_unbox(v_t_2415_);
v_res_2419_ = l_Lean_JsonRpc_MessageKind_responseError_elim(v_motive_2414_, v_t_boxed_2418_, v_h_2416_, v_responseError_2417_);
lean_dec(v_responseError_2417_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instFromJsonMessageKind_fromJson(lean_object* v_json_2440_){
_start:
{
lean_object* v___x_2441_; 
v___x_2441_ = l_Lean_Json_getTag_x3f(v_json_2440_);
if (lean_obj_tag(v___x_2441_) == 0)
{
lean_object* v___x_2442_; 
v___x_2442_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__0));
return v___x_2442_;
}
else
{
lean_object* v_val_2443_; lean_object* v___x_2444_; uint8_t v___x_2445_; 
v_val_2443_ = lean_ctor_get(v___x_2441_, 0);
lean_inc(v_val_2443_);
lean_dec_ref_known(v___x_2441_, 1);
v___x_2444_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__1));
v___x_2445_ = lean_string_dec_eq(v_val_2443_, v___x_2444_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2446_; uint8_t v___x_2447_; 
v___x_2446_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__2));
v___x_2447_ = lean_string_dec_eq(v_val_2443_, v___x_2446_);
if (v___x_2447_ == 0)
{
lean_object* v___x_2448_; uint8_t v___x_2449_; 
v___x_2448_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__3));
v___x_2449_ = lean_string_dec_eq(v_val_2443_, v___x_2448_);
if (v___x_2449_ == 0)
{
lean_object* v___x_2450_; uint8_t v___x_2451_; 
v___x_2450_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__4));
v___x_2451_ = lean_string_dec_eq(v_val_2443_, v___x_2450_);
lean_dec(v_val_2443_);
if (v___x_2451_ == 0)
{
lean_object* v___x_2452_; 
v___x_2452_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__5));
return v___x_2452_;
}
else
{
lean_object* v___x_2453_; 
v___x_2453_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__6));
return v___x_2453_;
}
}
else
{
lean_object* v___x_2454_; 
lean_dec(v_val_2443_);
v___x_2454_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__7));
return v___x_2454_;
}
}
else
{
lean_object* v___x_2455_; 
lean_dec(v_val_2443_);
v___x_2455_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__8));
return v___x_2455_;
}
}
else
{
lean_object* v___x_2456_; 
lean_dec(v_val_2443_);
v___x_2456_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessageKind_fromJson___closed__9));
return v___x_2456_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson(uint8_t v_x_2467_){
_start:
{
switch(v_x_2467_)
{
case 0:
{
lean_object* v___x_2468_; 
v___x_2468_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__0));
return v___x_2468_;
}
case 1:
{
lean_object* v___x_2469_; 
v___x_2469_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__1));
return v___x_2469_;
}
case 2:
{
lean_object* v___x_2470_; 
v___x_2470_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__2));
return v___x_2470_;
}
default: 
{
lean_object* v___x_2471_; 
v___x_2471_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessageKind_toJson___closed__3));
return v___x_2471_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_instToJsonMessageKind_toJson___boxed(lean_object* v_x_2472_){
_start:
{
uint8_t v_x_84__boxed_2473_; lean_object* v_res_2474_; 
v_x_84__boxed_2473_ = lean_unbox(v_x_2472_);
v_res_2474_ = l_Lean_JsonRpc_instToJsonMessageKind_toJson(v_x_84__boxed_2473_);
return v_res_2474_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonRpc_MessageKind_ofMessage(lean_object* v_x_2477_){
_start:
{
switch(lean_obj_tag(v_x_2477_))
{
case 0:
{
uint8_t v___x_2478_; 
v___x_2478_ = 0;
return v___x_2478_;
}
case 1:
{
uint8_t v___x_2479_; 
v___x_2479_ = 1;
return v___x_2479_;
}
case 2:
{
uint8_t v___x_2480_; 
v___x_2480_ = 2;
return v___x_2480_;
}
default: 
{
uint8_t v___x_2481_; 
v___x_2481_ = 3;
return v___x_2481_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonRpc_MessageKind_ofMessage___boxed(lean_object* v_x_2482_){
_start:
{
uint8_t v_res_2483_; lean_object* v_r_2484_; 
v_res_2483_ = l_Lean_JsonRpc_MessageKind_ofMessage(v_x_2482_);
lean_dec_ref(v_x_2482_);
v_r_2484_ = lean_box(v_res_2483_);
return v_r_2484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0(lean_object* v_j_2485_, lean_object* v_k_2486_){
_start:
{
lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2487_ = l_Lean_Json_getObjValD(v_j_2485_, v_k_2486_);
v___x_2488_ = l_Lean_Json_Structured_fromJson_x3f(v___x_2487_);
return v___x_2488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0___boxed(lean_object* v_j_2489_, lean_object* v_k_2490_){
_start:
{
lean_object* v_res_2491_; 
v_res_2491_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0(v_j_2489_, v_k_2490_);
lean_dec_ref(v_k_2490_);
return v_res_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readMessage(lean_object* v_h_2494_, lean_object* v_nBytes_2495_){
_start:
{
lean_object* v___x_2497_; 
v___x_2497_ = l_Lean_IO_FS_Stream_readJson(v_h_2494_, v_nBytes_2495_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2629_; 
v_a_2498_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2629_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2629_ == 0)
{
v___x_2500_ = v___x_2497_;
v_isShared_2501_ = v_isSharedCheck_2629_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___x_2497_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2629_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
lean_object* v_a_2503_; lean_object* v___x_2514_; lean_object* v___x_2515_; 
v___x_2514_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__0));
lean_inc(v_a_2498_);
v___x_2515_ = l_Lean_Json_getObjVal_x3f(v_a_2498_, v___x_2514_);
if (lean_obj_tag(v___x_2515_) == 0)
{
lean_object* v_a_2516_; 
v_a_2516_ = lean_ctor_get(v___x_2515_, 0);
lean_inc(v_a_2516_);
lean_dec_ref_known(v___x_2515_, 1);
v_a_2503_ = v_a_2516_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2628_; 
v_a_2517_ = lean_ctor_get(v___x_2515_, 0);
v_isSharedCheck_2628_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2628_ == 0)
{
v___x_2519_ = v___x_2515_;
v_isShared_2520_ = v_isSharedCheck_2628_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_a_2517_);
lean_dec(v___x_2515_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2628_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
if (lean_obj_tag(v_a_2517_) == 3)
{
lean_object* v_s_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2627_; 
v_s_2523_ = lean_ctor_get(v_a_2517_, 0);
v_isSharedCheck_2627_ = !lean_is_exclusive(v_a_2517_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2525_ = v_a_2517_;
v_isShared_2526_ = v_isSharedCheck_2627_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_s_2523_);
lean_dec(v_a_2517_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2627_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2527_; uint8_t v___x_2528_; 
v___x_2527_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__1));
v___x_2528_ = lean_string_dec_eq(v_s_2523_, v___x_2527_);
lean_dec_ref(v_s_2523_);
if (v___x_2528_ == 0)
{
lean_del_object(v___x_2525_);
lean_del_object(v___x_2519_);
goto v___jp_2521_;
}
else
{
lean_object* v___y_2530_; uint8_t v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2533_; lean_object* v___y_2539_; lean_object* v___y_2540_; lean_object* v___x_2545_; lean_object* v___x_2546_; 
v___x_2545_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
lean_inc(v_a_2498_);
v___x_2546_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__0(v_a_2498_, v___x_2545_);
if (lean_obj_tag(v___x_2546_) == 0)
{
goto v___jp_2575_;
}
else
{
lean_object* v_a_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; 
v_a_2602_ = lean_ctor_get(v___x_2546_, 0);
v___x_2603_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_a_2498_);
v___x_2604_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_2498_, v___x_2603_);
if (lean_obj_tag(v___x_2604_) == 0)
{
lean_dec_ref_known(v___x_2604_, 1);
goto v___jp_2575_;
}
else
{
lean_object* v_a_2605_; lean_object* v___x_2607_; uint8_t v_isShared_2608_; uint8_t v_isSharedCheck_2626_; 
lean_inc(v_a_2602_);
lean_dec_ref_known(v___x_2546_, 1);
lean_del_object(v___x_2525_);
lean_del_object(v___x_2519_);
lean_del_object(v___x_2500_);
v_a_2605_ = lean_ctor_get(v___x_2604_, 0);
v_isSharedCheck_2626_ = !lean_is_exclusive(v___x_2604_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2607_ = v___x_2604_;
v_isShared_2608_ = v_isSharedCheck_2626_;
goto v_resetjp_2606_;
}
else
{
lean_inc(v_a_2605_);
lean_dec(v___x_2604_);
v___x_2607_ = lean_box(0);
v_isShared_2608_ = v_isSharedCheck_2626_;
goto v_resetjp_2606_;
}
v_resetjp_2606_:
{
lean_object* v___y_2610_; lean_object* v___x_2615_; lean_object* v___x_2616_; 
v___x_2615_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2616_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0(v_a_2498_, v___x_2615_);
if (lean_obj_tag(v___x_2616_) == 0)
{
lean_object* v___x_2617_; 
lean_dec_ref_known(v___x_2616_, 1);
v___x_2617_ = lean_box(0);
v___y_2610_ = v___x_2617_;
goto v___jp_2609_;
}
else
{
lean_object* v_a_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2625_; 
v_a_2618_ = lean_ctor_get(v___x_2616_, 0);
v_isSharedCheck_2625_ = !lean_is_exclusive(v___x_2616_);
if (v_isSharedCheck_2625_ == 0)
{
v___x_2620_ = v___x_2616_;
v_isShared_2621_ = v_isSharedCheck_2625_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_a_2618_);
lean_dec(v___x_2616_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2625_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v___x_2623_; 
if (v_isShared_2621_ == 0)
{
v___x_2623_ = v___x_2620_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2624_; 
v_reuseFailAlloc_2624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2624_, 0, v_a_2618_);
v___x_2623_ = v_reuseFailAlloc_2624_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
v___y_2610_ = v___x_2623_;
goto v___jp_2609_;
}
}
}
v___jp_2609_:
{
lean_object* v___x_2611_; lean_object* v___x_2613_; 
v___x_2611_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2611_, 0, v_a_2602_);
lean_ctor_set(v___x_2611_, 1, v_a_2605_);
lean_ctor_set(v___x_2611_, 2, v___y_2610_);
if (v_isShared_2608_ == 0)
{
lean_ctor_set_tag(v___x_2607_, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2611_);
v___x_2613_ = v___x_2607_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2614_; 
v_reuseFailAlloc_2614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2614_, 0, v___x_2611_);
v___x_2613_ = v_reuseFailAlloc_2614_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
return v___x_2613_;
}
}
}
}
}
v___jp_2529_:
{
lean_object* v___x_2534_; lean_object* v___x_2536_; 
v___x_2534_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v___x_2534_, 0, v___y_2530_);
lean_ctor_set(v___x_2534_, 1, v___y_2532_);
lean_ctor_set(v___x_2534_, 2, v___y_2533_);
lean_ctor_set_uint8(v___x_2534_, sizeof(void*)*3, v___y_2531_);
if (v_isShared_2526_ == 0)
{
lean_ctor_set_tag(v___x_2525_, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2534_);
v___x_2536_ = v___x_2525_;
goto v_reusejp_2535_;
}
else
{
lean_object* v_reuseFailAlloc_2537_; 
v_reuseFailAlloc_2537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2537_, 0, v___x_2534_);
v___x_2536_ = v_reuseFailAlloc_2537_;
goto v_reusejp_2535_;
}
v_reusejp_2535_:
{
return v___x_2536_;
}
}
v___jp_2538_:
{
lean_object* v___x_2541_; lean_object* v___x_2543_; 
v___x_2541_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2541_, 0, v___y_2539_);
lean_ctor_set(v___x_2541_, 1, v___y_2540_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set_tag(v___x_2519_, 0);
lean_ctor_set(v___x_2519_, 0, v___x_2541_);
v___x_2543_ = v___x_2519_;
goto v_reusejp_2542_;
}
else
{
lean_object* v_reuseFailAlloc_2544_; 
v_reuseFailAlloc_2544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2544_, 0, v___x_2541_);
v___x_2543_ = v_reuseFailAlloc_2544_;
goto v_reusejp_2542_;
}
v_reusejp_2542_:
{
return v___x_2543_;
}
}
v___jp_2547_:
{
if (lean_obj_tag(v___x_2546_) == 0)
{
lean_object* v_a_2548_; 
lean_del_object(v___x_2525_);
v_a_2548_ = lean_ctor_get(v___x_2546_, 0);
lean_inc(v_a_2548_);
lean_dec_ref_known(v___x_2546_, 1);
v_a_2503_ = v_a_2548_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; 
v_a_2549_ = lean_ctor_get(v___x_2546_, 0);
lean_inc(v_a_2549_);
lean_dec_ref_known(v___x_2546_, 1);
v___x_2550_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
lean_inc(v_a_2498_);
v___x_2551_ = l_Lean_Json_getObjVal_x3f(v_a_2498_, v___x_2550_);
if (lean_obj_tag(v___x_2551_) == 0)
{
lean_object* v_a_2552_; 
lean_dec(v_a_2549_);
lean_del_object(v___x_2525_);
v_a_2552_ = lean_ctor_get(v___x_2551_, 0);
lean_inc(v_a_2552_);
lean_dec_ref_known(v___x_2551_, 1);
v_a_2503_ = v_a_2552_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; 
v_a_2553_ = lean_ctor_get(v___x_2551_, 0);
lean_inc_n(v_a_2553_, 2);
lean_dec_ref_known(v___x_2551_, 1);
v___x_2554_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
v___x_2555_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__1(v_a_2553_, v___x_2554_);
if (lean_obj_tag(v___x_2555_) == 0)
{
lean_object* v_a_2556_; 
lean_dec(v_a_2553_);
lean_dec(v_a_2549_);
lean_del_object(v___x_2525_);
v_a_2556_ = lean_ctor_get(v___x_2555_, 0);
lean_inc(v_a_2556_);
lean_dec_ref_known(v___x_2555_, 1);
v_a_2503_ = v_a_2556_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
v_a_2557_ = lean_ctor_get(v___x_2555_, 0);
lean_inc(v_a_2557_);
lean_dec_ref_known(v___x_2555_, 1);
v___x_2558_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
lean_inc(v_a_2553_);
v___x_2559_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_2553_, v___x_2558_);
if (lean_obj_tag(v___x_2559_) == 0)
{
lean_object* v_a_2560_; 
lean_dec(v_a_2557_);
lean_dec(v_a_2553_);
lean_dec(v_a_2549_);
lean_del_object(v___x_2525_);
v_a_2560_ = lean_ctor_get(v___x_2559_, 0);
lean_inc(v_a_2560_);
lean_dec_ref_known(v___x_2559_, 1);
v_a_2503_ = v_a_2560_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; 
lean_del_object(v___x_2500_);
lean_dec(v_a_2498_);
v_a_2561_ = lean_ctor_get(v___x_2559_, 0);
lean_inc(v_a_2561_);
lean_dec_ref_known(v___x_2559_, 1);
v___x_2562_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_2563_ = l_Lean_Json_getObjVal_x3f(v_a_2553_, v___x_2562_);
if (lean_obj_tag(v___x_2563_) == 0)
{
lean_object* v___x_2564_; uint8_t v___x_2565_; 
lean_dec_ref_known(v___x_2563_, 1);
v___x_2564_ = lean_box(0);
v___x_2565_ = lean_unbox(v_a_2557_);
lean_dec(v_a_2557_);
v___y_2530_ = v_a_2549_;
v___y_2531_ = v___x_2565_;
v___y_2532_ = v_a_2561_;
v___y_2533_ = v___x_2564_;
goto v___jp_2529_;
}
else
{
lean_object* v_a_2566_; lean_object* v___x_2568_; uint8_t v_isShared_2569_; uint8_t v_isSharedCheck_2574_; 
v_a_2566_ = lean_ctor_get(v___x_2563_, 0);
v_isSharedCheck_2574_ = !lean_is_exclusive(v___x_2563_);
if (v_isSharedCheck_2574_ == 0)
{
v___x_2568_ = v___x_2563_;
v_isShared_2569_ = v_isSharedCheck_2574_;
goto v_resetjp_2567_;
}
else
{
lean_inc(v_a_2566_);
lean_dec(v___x_2563_);
v___x_2568_ = lean_box(0);
v_isShared_2569_ = v_isSharedCheck_2574_;
goto v_resetjp_2567_;
}
v_resetjp_2567_:
{
lean_object* v___x_2571_; 
if (v_isShared_2569_ == 0)
{
v___x_2571_ = v___x_2568_;
goto v_reusejp_2570_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_a_2566_);
v___x_2571_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2570_;
}
v_reusejp_2570_:
{
uint8_t v___x_2572_; 
v___x_2572_ = lean_unbox(v_a_2557_);
lean_dec(v_a_2557_);
v___y_2530_ = v_a_2549_;
v___y_2531_ = v___x_2572_;
v___y_2532_ = v_a_2561_;
v___y_2533_ = v___x_2571_;
goto v___jp_2529_;
}
}
}
}
}
}
}
}
v___jp_2575_:
{
lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2576_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
lean_inc(v_a_2498_);
v___x_2577_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lean_Data_JsonRpc_0__Lean_JsonRpc_messageMetaDataParser_spec__2(v_a_2498_, v___x_2576_);
if (lean_obj_tag(v___x_2577_) == 0)
{
lean_dec_ref_known(v___x_2577_, 1);
lean_del_object(v___x_2519_);
if (lean_obj_tag(v___x_2546_) == 0)
{
goto v___jp_2547_;
}
else
{
lean_object* v_a_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; 
v_a_2578_ = lean_ctor_get(v___x_2546_, 0);
v___x_2579_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
lean_inc(v_a_2498_);
v___x_2580_ = l_Lean_Json_getObjVal_x3f(v_a_2498_, v___x_2579_);
if (lean_obj_tag(v___x_2580_) == 0)
{
lean_dec_ref_known(v___x_2580_, 1);
goto v___jp_2547_;
}
else
{
lean_object* v_a_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2589_; 
lean_inc(v_a_2578_);
lean_dec_ref_known(v___x_2546_, 1);
lean_del_object(v___x_2525_);
lean_del_object(v___x_2500_);
lean_dec(v_a_2498_);
v_a_2581_ = lean_ctor_get(v___x_2580_, 0);
v_isSharedCheck_2589_ = !lean_is_exclusive(v___x_2580_);
if (v_isSharedCheck_2589_ == 0)
{
v___x_2583_ = v___x_2580_;
v_isShared_2584_ = v_isSharedCheck_2589_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_a_2581_);
lean_dec(v___x_2580_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2589_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
lean_object* v___x_2585_; lean_object* v___x_2587_; 
v___x_2585_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2585_, 0, v_a_2578_);
lean_ctor_set(v___x_2585_, 1, v_a_2581_);
if (v_isShared_2584_ == 0)
{
lean_ctor_set_tag(v___x_2583_, 0);
lean_ctor_set(v___x_2583_, 0, v___x_2585_);
v___x_2587_ = v___x_2583_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v___x_2585_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
}
}
else
{
lean_object* v_a_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; 
lean_dec_ref(v___x_2546_);
lean_del_object(v___x_2525_);
lean_del_object(v___x_2500_);
v_a_2590_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_a_2590_);
lean_dec_ref_known(v___x_2577_, 1);
v___x_2591_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2592_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_IO_FS_Stream_readMessage_spec__0(v_a_2498_, v___x_2591_);
if (lean_obj_tag(v___x_2592_) == 0)
{
lean_object* v___x_2593_; 
lean_dec_ref_known(v___x_2592_, 1);
v___x_2593_ = lean_box(0);
v___y_2539_ = v_a_2590_;
v___y_2540_ = v___x_2593_;
goto v___jp_2538_;
}
else
{
lean_object* v_a_2594_; lean_object* v___x_2596_; uint8_t v_isShared_2597_; uint8_t v_isSharedCheck_2601_; 
v_a_2594_ = lean_ctor_get(v___x_2592_, 0);
v_isSharedCheck_2601_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2601_ == 0)
{
v___x_2596_ = v___x_2592_;
v_isShared_2597_ = v_isSharedCheck_2601_;
goto v_resetjp_2595_;
}
else
{
lean_inc(v_a_2594_);
lean_dec(v___x_2592_);
v___x_2596_ = lean_box(0);
v_isShared_2597_ = v_isSharedCheck_2601_;
goto v_resetjp_2595_;
}
v_resetjp_2595_:
{
lean_object* v___x_2599_; 
if (v_isShared_2597_ == 0)
{
v___x_2599_ = v___x_2596_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v_a_2594_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
v___y_2539_ = v_a_2590_;
v___y_2540_ = v___x_2599_;
goto v___jp_2538_;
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
lean_del_object(v___x_2519_);
lean_dec(v_a_2517_);
goto v___jp_2521_;
}
v___jp_2521_:
{
lean_object* v___x_2522_; 
v___x_2522_ = ((lean_object*)(l_Lean_JsonRpc_instFromJsonMessage___lam__0___closed__0));
v_a_2503_ = v___x_2522_;
goto v___jp_2502_;
}
}
}
v___jp_2502_:
{
lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2512_; 
v___x_2504_ = ((lean_object*)(l_Lean_IO_FS_Stream_readMessage___closed__0));
v___x_2505_ = l_Lean_Json_compress(v_a_2498_);
v___x_2506_ = lean_string_append(v___x_2504_, v___x_2505_);
lean_dec_ref(v___x_2505_);
v___x_2507_ = ((lean_object*)(l_Lean_IO_FS_Stream_readMessage___closed__1));
v___x_2508_ = lean_string_append(v___x_2506_, v___x_2507_);
v___x_2509_ = lean_string_append(v___x_2508_, v_a_2503_);
lean_dec_ref(v_a_2503_);
v___x_2510_ = lean_mk_io_user_error(v___x_2509_);
if (v_isShared_2501_ == 0)
{
lean_ctor_set_tag(v___x_2500_, 1);
lean_ctor_set(v___x_2500_, 0, v___x_2510_);
v___x_2512_ = v___x_2500_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v___x_2510_);
v___x_2512_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
return v___x_2512_;
}
}
}
}
else
{
lean_object* v_a_2630_; lean_object* v___x_2632_; uint8_t v_isShared_2633_; uint8_t v_isSharedCheck_2637_; 
v_a_2630_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2637_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2637_ == 0)
{
v___x_2632_ = v___x_2497_;
v_isShared_2633_ = v_isSharedCheck_2637_;
goto v_resetjp_2631_;
}
else
{
lean_inc(v_a_2630_);
lean_dec(v___x_2497_);
v___x_2632_ = lean_box(0);
v_isShared_2633_ = v_isSharedCheck_2637_;
goto v_resetjp_2631_;
}
v_resetjp_2631_:
{
lean_object* v___x_2635_; 
if (v_isShared_2633_ == 0)
{
v___x_2635_ = v___x_2632_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v_a_2630_);
v___x_2635_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
return v___x_2635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readMessage___boxed(lean_object* v_h_2638_, lean_object* v_nBytes_2639_, lean_object* v_a_2640_){
_start:
{
lean_object* v_res_2641_; 
v_res_2641_ = l_Lean_IO_FS_Stream_readMessage(v_h_2638_, v_nBytes_2639_);
lean_dec(v_nBytes_2639_);
return v_res_2641_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg(lean_object* v_h_2649_, lean_object* v_nBytes_2650_, lean_object* v_expectedMethod_2651_, lean_object* v_inst_2652_){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; 
v___x_2654_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__0));
v___x_2655_ = l_Lean_IO_FS_Stream_readMessage(v_h_2649_, v_nBytes_2650_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_a_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2841_; 
v_a_2656_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2841_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2841_ == 0)
{
v___x_2658_ = v___x_2655_;
v_isShared_2659_ = v_isSharedCheck_2841_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_a_2656_);
lean_dec(v___x_2655_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2841_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
if (lean_obj_tag(v_a_2656_) == 0)
{
lean_object* v_id_2660_; lean_object* v_method_2661_; lean_object* v_params_x3f_2662_; lean_object* v___x_2664_; uint8_t v_isShared_2665_; uint8_t v_isSharedCheck_2701_; 
v_id_2660_ = lean_ctor_get(v_a_2656_, 0);
v_method_2661_ = lean_ctor_get(v_a_2656_, 1);
v_params_x3f_2662_ = lean_ctor_get(v_a_2656_, 2);
v_isSharedCheck_2701_ = !lean_is_exclusive(v_a_2656_);
if (v_isSharedCheck_2701_ == 0)
{
v___x_2664_ = v_a_2656_;
v_isShared_2665_ = v_isSharedCheck_2701_;
goto v_resetjp_2663_;
}
else
{
lean_inc(v_params_x3f_2662_);
lean_inc(v_method_2661_);
lean_inc(v_id_2660_);
lean_dec(v_a_2656_);
v___x_2664_ = lean_box(0);
v_isShared_2665_ = v_isSharedCheck_2701_;
goto v_resetjp_2663_;
}
v_resetjp_2663_:
{
uint8_t v___x_2666_; 
v___x_2666_ = lean_string_dec_eq(v_method_2661_, v_expectedMethod_2651_);
if (v___x_2666_ == 0)
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2676_; 
lean_del_object(v___x_2664_);
lean_dec(v_params_x3f_2662_);
lean_dec(v_id_2660_);
lean_dec_ref(v_inst_2652_);
v___x_2667_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__0));
v___x_2668_ = lean_string_append(v___x_2667_, v_expectedMethod_2651_);
lean_dec_ref(v_expectedMethod_2651_);
v___x_2669_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__1));
v___x_2670_ = lean_string_append(v___x_2668_, v___x_2669_);
v___x_2671_ = lean_string_append(v___x_2670_, v_method_2661_);
lean_dec_ref(v_method_2661_);
v___x_2672_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2));
v___x_2673_ = lean_string_append(v___x_2671_, v___x_2672_);
v___x_2674_ = lean_mk_io_user_error(v___x_2673_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set_tag(v___x_2658_, 1);
lean_ctor_set(v___x_2658_, 0, v___x_2674_);
v___x_2676_ = v___x_2658_;
goto v_reusejp_2675_;
}
else
{
lean_object* v_reuseFailAlloc_2677_; 
v_reuseFailAlloc_2677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2677_, 0, v___x_2674_);
v___x_2676_ = v_reuseFailAlloc_2677_;
goto v_reusejp_2675_;
}
v_reusejp_2675_:
{
return v___x_2676_;
}
}
else
{
lean_object* v___x_2678_; lean_object* v___x_2679_; 
lean_dec_ref(v_method_2661_);
v___x_2678_ = l_Lean_Option_toJson___redArg(v___x_2654_, v_params_x3f_2662_);
lean_inc(v___x_2678_);
v___x_2679_ = lean_apply_1(v_inst_2652_, v___x_2678_);
if (lean_obj_tag(v___x_2679_) == 0)
{
lean_object* v_a_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2692_; 
lean_del_object(v___x_2664_);
lean_dec(v_id_2660_);
v_a_2680_ = lean_ctor_get(v___x_2679_, 0);
lean_inc(v_a_2680_);
lean_dec_ref_known(v___x_2679_, 1);
v___x_2681_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__3));
v___x_2682_ = l_Lean_Json_compress(v___x_2678_);
v___x_2683_ = lean_string_append(v___x_2681_, v___x_2682_);
lean_dec_ref(v___x_2682_);
v___x_2684_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__4));
v___x_2685_ = lean_string_append(v___x_2683_, v___x_2684_);
v___x_2686_ = lean_string_append(v___x_2685_, v_expectedMethod_2651_);
lean_dec_ref(v_expectedMethod_2651_);
v___x_2687_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5));
v___x_2688_ = lean_string_append(v___x_2686_, v___x_2687_);
v___x_2689_ = lean_string_append(v___x_2688_, v_a_2680_);
lean_dec(v_a_2680_);
v___x_2690_ = lean_mk_io_user_error(v___x_2689_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set_tag(v___x_2658_, 1);
lean_ctor_set(v___x_2658_, 0, v___x_2690_);
v___x_2692_ = v___x_2658_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v___x_2690_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
return v___x_2692_;
}
}
else
{
lean_object* v_a_2694_; lean_object* v___x_2696_; 
lean_dec(v___x_2678_);
v_a_2694_ = lean_ctor_get(v___x_2679_, 0);
lean_inc(v_a_2694_);
lean_dec_ref_known(v___x_2679_, 1);
if (v_isShared_2665_ == 0)
{
lean_ctor_set(v___x_2664_, 2, v_a_2694_);
lean_ctor_set(v___x_2664_, 1, v_expectedMethod_2651_);
v___x_2696_ = v___x_2664_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2700_; 
v_reuseFailAlloc_2700_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2700_, 0, v_id_2660_);
lean_ctor_set(v_reuseFailAlloc_2700_, 1, v_expectedMethod_2651_);
lean_ctor_set(v_reuseFailAlloc_2700_, 2, v_a_2694_);
v___x_2696_ = v_reuseFailAlloc_2700_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
lean_object* v___x_2698_; 
if (v_isShared_2659_ == 0)
{
lean_ctor_set(v___x_2658_, 0, v___x_2696_);
v___x_2698_ = v___x_2658_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v___x_2696_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
}
}
}
else
{
lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___y_2705_; 
lean_dec_ref(v_inst_2652_);
lean_dec_ref(v_expectedMethod_2651_);
v___x_2702_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__6));
v___x_2703_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3));
switch(lean_obj_tag(v_a_2656_))
{
case 0:
{
lean_object* v_id_2716_; lean_object* v_method_2717_; lean_object* v_params_x3f_2718_; lean_object* v___x_2719_; lean_object* v___y_2721_; 
v_id_2716_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v_id_2716_);
v_method_2717_ = lean_ctor_get(v_a_2656_, 1);
lean_inc_ref(v_method_2717_);
v_params_x3f_2718_ = lean_ctor_get(v_a_2656_, 2);
lean_inc(v_params_x3f_2718_);
lean_dec_ref_known(v_a_2656_, 3);
v___x_2719_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_2716_) == 0)
{
lean_object* v_s_2732_; lean_object* v___x_2734_; uint8_t v_isShared_2735_; uint8_t v_isSharedCheck_2739_; 
v_s_2732_ = lean_ctor_get(v_id_2716_, 0);
v_isSharedCheck_2739_ = !lean_is_exclusive(v_id_2716_);
if (v_isSharedCheck_2739_ == 0)
{
v___x_2734_ = v_id_2716_;
v_isShared_2735_ = v_isSharedCheck_2739_;
goto v_resetjp_2733_;
}
else
{
lean_inc(v_s_2732_);
lean_dec(v_id_2716_);
v___x_2734_ = lean_box(0);
v_isShared_2735_ = v_isSharedCheck_2739_;
goto v_resetjp_2733_;
}
v_resetjp_2733_:
{
lean_object* v___x_2737_; 
if (v_isShared_2735_ == 0)
{
lean_ctor_set_tag(v___x_2734_, 3);
v___x_2737_ = v___x_2734_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2738_; 
v_reuseFailAlloc_2738_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2738_, 0, v_s_2732_);
v___x_2737_ = v_reuseFailAlloc_2738_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
v___y_2721_ = v___x_2737_;
goto v___jp_2720_;
}
}
}
else
{
lean_object* v_n_2740_; lean_object* v___x_2742_; uint8_t v_isShared_2743_; uint8_t v_isSharedCheck_2747_; 
v_n_2740_ = lean_ctor_get(v_id_2716_, 0);
v_isSharedCheck_2747_ = !lean_is_exclusive(v_id_2716_);
if (v_isSharedCheck_2747_ == 0)
{
v___x_2742_ = v_id_2716_;
v_isShared_2743_ = v_isSharedCheck_2747_;
goto v_resetjp_2741_;
}
else
{
lean_inc(v_n_2740_);
lean_dec(v_id_2716_);
v___x_2742_ = lean_box(0);
v_isShared_2743_ = v_isSharedCheck_2747_;
goto v_resetjp_2741_;
}
v_resetjp_2741_:
{
lean_object* v___x_2745_; 
if (v_isShared_2743_ == 0)
{
lean_ctor_set_tag(v___x_2742_, 2);
v___x_2745_ = v___x_2742_;
goto v_reusejp_2744_;
}
else
{
lean_object* v_reuseFailAlloc_2746_; 
v_reuseFailAlloc_2746_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2746_, 0, v_n_2740_);
v___x_2745_ = v_reuseFailAlloc_2746_;
goto v_reusejp_2744_;
}
v_reusejp_2744_:
{
v___y_2721_ = v___x_2745_;
goto v___jp_2720_;
}
}
}
v___jp_2720_:
{
lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; 
v___x_2722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2722_, 0, v___x_2719_);
lean_ctor_set(v___x_2722_, 1, v___y_2721_);
v___x_2723_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_2724_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2724_, 0, v_method_2717_);
v___x_2725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2725_, 0, v___x_2723_);
lean_ctor_set(v___x_2725_, 1, v___x_2724_);
v___x_2726_ = lean_box(0);
v___x_2727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2727_, 0, v___x_2725_);
lean_ctor_set(v___x_2727_, 1, v___x_2726_);
v___x_2728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2728_, 0, v___x_2722_);
lean_ctor_set(v___x_2728_, 1, v___x_2727_);
v___x_2729_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2730_ = l_Lean_Json_opt___redArg(v___x_2654_, v___x_2729_, v_params_x3f_2718_);
v___x_2731_ = l_List_appendTR___redArg(v___x_2728_, v___x_2730_);
v___y_2705_ = v___x_2731_;
goto v___jp_2704_;
}
}
case 1:
{
lean_object* v_method_2748_; lean_object* v_params_x3f_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; 
v_method_2748_ = lean_ctor_get(v_a_2656_, 0);
lean_inc_ref(v_method_2748_);
v_params_x3f_2749_ = lean_ctor_get(v_a_2656_, 1);
lean_inc(v_params_x3f_2749_);
lean_dec_ref_known(v_a_2656_, 2);
v___x_2750_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_2751_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2751_, 0, v_method_2748_);
v___x_2752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2750_);
lean_ctor_set(v___x_2752_, 1, v___x_2751_);
v___x_2753_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2754_ = l_Lean_Json_opt___redArg(v___x_2654_, v___x_2753_, v_params_x3f_2749_);
v___x_2755_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2752_);
lean_ctor_set(v___x_2755_, 1, v___x_2754_);
v___y_2705_ = v___x_2755_;
goto v___jp_2704_;
}
case 2:
{
lean_object* v_id_2756_; lean_object* v_result_2757_; lean_object* v___x_2758_; lean_object* v___y_2760_; 
v_id_2756_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v_id_2756_);
v_result_2757_ = lean_ctor_get(v_a_2656_, 1);
lean_inc(v_result_2757_);
lean_dec_ref_known(v_a_2656_, 2);
v___x_2758_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_2756_) == 0)
{
lean_object* v_s_2767_; lean_object* v___x_2769_; uint8_t v_isShared_2770_; uint8_t v_isSharedCheck_2774_; 
v_s_2767_ = lean_ctor_get(v_id_2756_, 0);
v_isSharedCheck_2774_ = !lean_is_exclusive(v_id_2756_);
if (v_isSharedCheck_2774_ == 0)
{
v___x_2769_ = v_id_2756_;
v_isShared_2770_ = v_isSharedCheck_2774_;
goto v_resetjp_2768_;
}
else
{
lean_inc(v_s_2767_);
lean_dec(v_id_2756_);
v___x_2769_ = lean_box(0);
v_isShared_2770_ = v_isSharedCheck_2774_;
goto v_resetjp_2768_;
}
v_resetjp_2768_:
{
lean_object* v___x_2772_; 
if (v_isShared_2770_ == 0)
{
lean_ctor_set_tag(v___x_2769_, 3);
v___x_2772_ = v___x_2769_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2773_; 
v_reuseFailAlloc_2773_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2773_, 0, v_s_2767_);
v___x_2772_ = v_reuseFailAlloc_2773_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
v___y_2760_ = v___x_2772_;
goto v___jp_2759_;
}
}
}
else
{
lean_object* v_n_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
v_n_2775_ = lean_ctor_get(v_id_2756_, 0);
v_isSharedCheck_2782_ = !lean_is_exclusive(v_id_2756_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2777_ = v_id_2756_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_n_2775_);
lean_dec(v_id_2756_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
lean_ctor_set_tag(v___x_2777_, 2);
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v_n_2775_);
v___x_2780_ = v_reuseFailAlloc_2781_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
v___y_2760_ = v___x_2780_;
goto v___jp_2759_;
}
}
}
v___jp_2759_:
{
lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2758_);
lean_ctor_set(v___x_2761_, 1, v___y_2760_);
v___x_2762_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_2763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2762_);
lean_ctor_set(v___x_2763_, 1, v_result_2757_);
v___x_2764_ = lean_box(0);
v___x_2765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2765_, 0, v___x_2763_);
lean_ctor_set(v___x_2765_, 1, v___x_2764_);
v___x_2766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2761_);
lean_ctor_set(v___x_2766_, 1, v___x_2765_);
v___y_2705_ = v___x_2766_;
goto v___jp_2704_;
}
}
default: 
{
lean_object* v_id_2783_; uint8_t v_code_2784_; lean_object* v_message_2785_; lean_object* v_data_x3f_2786_; lean_object* v___x_2787_; lean_object* v___y_2789_; lean_object* v___y_2790_; lean_object* v___y_2791_; lean_object* v___y_2792_; lean_object* v___x_2807_; lean_object* v___y_2809_; 
v_id_2783_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v_id_2783_);
v_code_2784_ = lean_ctor_get_uint8(v_a_2656_, sizeof(void*)*3);
v_message_2785_ = lean_ctor_get(v_a_2656_, 1);
lean_inc_ref(v_message_2785_);
v_data_x3f_2786_ = lean_ctor_get(v_a_2656_, 2);
lean_inc(v_data_x3f_2786_);
lean_dec_ref_known(v_a_2656_, 3);
v___x_2787_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__1));
v___x_2807_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_2783_) == 0)
{
lean_object* v_s_2825_; lean_object* v___x_2827_; uint8_t v_isShared_2828_; uint8_t v_isSharedCheck_2832_; 
v_s_2825_ = lean_ctor_get(v_id_2783_, 0);
v_isSharedCheck_2832_ = !lean_is_exclusive(v_id_2783_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2827_ = v_id_2783_;
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
else
{
lean_inc(v_s_2825_);
lean_dec(v_id_2783_);
v___x_2827_ = lean_box(0);
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
v_resetjp_2826_:
{
lean_object* v___x_2830_; 
if (v_isShared_2828_ == 0)
{
lean_ctor_set_tag(v___x_2827_, 3);
v___x_2830_ = v___x_2827_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v_s_2825_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
v___y_2809_ = v___x_2830_;
goto v___jp_2808_;
}
}
}
else
{
lean_object* v_n_2833_; lean_object* v___x_2835_; uint8_t v_isShared_2836_; uint8_t v_isSharedCheck_2840_; 
v_n_2833_ = lean_ctor_get(v_id_2783_, 0);
v_isSharedCheck_2840_ = !lean_is_exclusive(v_id_2783_);
if (v_isSharedCheck_2840_ == 0)
{
v___x_2835_ = v_id_2783_;
v_isShared_2836_ = v_isSharedCheck_2840_;
goto v_resetjp_2834_;
}
else
{
lean_inc(v_n_2833_);
lean_dec(v_id_2783_);
v___x_2835_ = lean_box(0);
v_isShared_2836_ = v_isSharedCheck_2840_;
goto v_resetjp_2834_;
}
v_resetjp_2834_:
{
lean_object* v___x_2838_; 
if (v_isShared_2836_ == 0)
{
lean_ctor_set_tag(v___x_2835_, 2);
v___x_2838_ = v___x_2835_;
goto v_reusejp_2837_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v_n_2833_);
v___x_2838_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2837_;
}
v_reusejp_2837_:
{
v___y_2809_ = v___x_2838_;
goto v___jp_2808_;
}
}
}
v___jp_2788_:
{
lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; 
lean_inc(v___y_2792_);
lean_inc_ref(v___y_2790_);
v___x_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2793_, 0, v___y_2790_);
lean_ctor_set(v___x_2793_, 1, v___y_2792_);
v___x_2794_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_2795_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2795_, 0, v_message_2785_);
v___x_2796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2796_, 0, v___x_2794_);
lean_ctor_set(v___x_2796_, 1, v___x_2795_);
v___x_2797_ = lean_box(0);
v___x_2798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2798_, 0, v___x_2796_);
lean_ctor_set(v___x_2798_, 1, v___x_2797_);
v___x_2799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2799_, 0, v___x_2793_);
lean_ctor_set(v___x_2799_, 1, v___x_2798_);
v___x_2800_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_2801_ = l_Lean_Json_opt___redArg(v___x_2787_, v___x_2800_, v_data_x3f_2786_);
v___x_2802_ = l_List_appendTR___redArg(v___x_2799_, v___x_2801_);
v___x_2803_ = l_Lean_Json_mkObj(v___x_2802_);
lean_dec(v___x_2802_);
lean_inc_ref(v___y_2791_);
v___x_2804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2804_, 0, v___y_2791_);
lean_ctor_set(v___x_2804_, 1, v___x_2803_);
v___x_2805_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2805_, 0, v___x_2804_);
lean_ctor_set(v___x_2805_, 1, v___x_2797_);
v___x_2806_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2806_, 0, v___y_2789_);
lean_ctor_set(v___x_2806_, 1, v___x_2805_);
v___y_2705_ = v___x_2806_;
goto v___jp_2704_;
}
v___jp_2808_:
{
lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2810_, 0, v___x_2807_);
lean_ctor_set(v___x_2810_, 1, v___y_2809_);
v___x_2811_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_2812_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
switch(v_code_2784_)
{
case 0:
{
lean_object* v___x_2813_; 
v___x_2813_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2813_;
goto v___jp_2788_;
}
case 1:
{
lean_object* v___x_2814_; 
v___x_2814_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2814_;
goto v___jp_2788_;
}
case 2:
{
lean_object* v___x_2815_; 
v___x_2815_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2815_;
goto v___jp_2788_;
}
case 3:
{
lean_object* v___x_2816_; 
v___x_2816_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2816_;
goto v___jp_2788_;
}
case 4:
{
lean_object* v___x_2817_; 
v___x_2817_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2817_;
goto v___jp_2788_;
}
case 5:
{
lean_object* v___x_2818_; 
v___x_2818_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2818_;
goto v___jp_2788_;
}
case 6:
{
lean_object* v___x_2819_; 
v___x_2819_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2819_;
goto v___jp_2788_;
}
case 7:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2820_;
goto v___jp_2788_;
}
case 8:
{
lean_object* v___x_2821_; 
v___x_2821_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2821_;
goto v___jp_2788_;
}
case 9:
{
lean_object* v___x_2822_; 
v___x_2822_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2822_;
goto v___jp_2788_;
}
case 10:
{
lean_object* v___x_2823_; 
v___x_2823_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2823_;
goto v___jp_2788_;
}
default: 
{
lean_object* v___x_2824_; 
v___x_2824_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
v___y_2789_ = v___x_2810_;
v___y_2790_ = v___x_2812_;
v___y_2791_ = v___x_2811_;
v___y_2792_ = v___x_2824_;
goto v___jp_2788_;
}
}
}
}
}
v___jp_2704_:
{
lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2714_; 
v___x_2706_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2706_, 0, v___x_2703_);
lean_ctor_set(v___x_2706_, 1, v___y_2705_);
v___x_2707_ = l_Lean_Json_mkObj(v___x_2706_);
lean_dec_ref_known(v___x_2706_, 2);
v___x_2708_ = l_Lean_Json_compress(v___x_2707_);
v___x_2709_ = lean_string_append(v___x_2702_, v___x_2708_);
lean_dec_ref(v___x_2708_);
v___x_2710_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2));
v___x_2711_ = lean_string_append(v___x_2709_, v___x_2710_);
v___x_2712_ = lean_mk_io_user_error(v___x_2711_);
if (v_isShared_2659_ == 0)
{
lean_ctor_set_tag(v___x_2658_, 1);
lean_ctor_set(v___x_2658_, 0, v___x_2712_);
v___x_2714_ = v___x_2658_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v___x_2712_);
v___x_2714_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
return v___x_2714_;
}
}
}
}
}
else
{
lean_object* v_a_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2849_; 
lean_dec_ref(v_inst_2652_);
lean_dec_ref(v_expectedMethod_2651_);
v_a_2842_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2849_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2849_ == 0)
{
v___x_2844_ = v___x_2655_;
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_a_2842_);
lean_dec(v___x_2655_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
lean_object* v___x_2847_; 
if (v_isShared_2845_ == 0)
{
v___x_2847_ = v___x_2844_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2848_; 
v_reuseFailAlloc_2848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2848_, 0, v_a_2842_);
v___x_2847_ = v_reuseFailAlloc_2848_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
return v___x_2847_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___redArg___boxed(lean_object* v_h_2850_, lean_object* v_nBytes_2851_, lean_object* v_expectedMethod_2852_, lean_object* v_inst_2853_, lean_object* v_a_2854_){
_start:
{
lean_object* v_res_2855_; 
v_res_2855_ = l_Lean_IO_FS_Stream_readRequestAs___redArg(v_h_2850_, v_nBytes_2851_, v_expectedMethod_2852_, v_inst_2853_);
lean_dec(v_nBytes_2851_);
return v_res_2855_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs(lean_object* v_h_2856_, lean_object* v_nBytes_2857_, lean_object* v_expectedMethod_2858_, lean_object* v_00_u03b1_2859_, lean_object* v_inst_2860_){
_start:
{
lean_object* v___x_2862_; 
v___x_2862_ = l_Lean_IO_FS_Stream_readRequestAs___redArg(v_h_2856_, v_nBytes_2857_, v_expectedMethod_2858_, v_inst_2860_);
return v___x_2862_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readRequestAs___boxed(lean_object* v_h_2863_, lean_object* v_nBytes_2864_, lean_object* v_expectedMethod_2865_, lean_object* v_00_u03b1_2866_, lean_object* v_inst_2867_, lean_object* v_a_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l_Lean_IO_FS_Stream_readRequestAs(v_h_2863_, v_nBytes_2864_, v_expectedMethod_2865_, v_00_u03b1_2866_, v_inst_2867_);
lean_dec(v_nBytes_2864_);
return v_res_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___redArg(lean_object* v_h_2871_, lean_object* v_nBytes_2872_, lean_object* v_expectedMethod_2873_, lean_object* v_inst_2874_){
_start:
{
lean_object* v___x_2876_; lean_object* v___x_2877_; 
v___x_2876_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__0));
v___x_2877_ = l_Lean_IO_FS_Stream_readMessage(v_h_2871_, v_nBytes_2872_);
if (lean_obj_tag(v___x_2877_) == 0)
{
lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_3062_; 
v_a_2878_ = lean_ctor_get(v___x_2877_, 0);
v_isSharedCheck_3062_ = !lean_is_exclusive(v___x_2877_);
if (v_isSharedCheck_3062_ == 0)
{
v___x_2880_ = v___x_2877_;
v_isShared_2881_ = v_isSharedCheck_3062_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_dec(v___x_2877_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_3062_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
if (lean_obj_tag(v_a_2878_) == 1)
{
lean_object* v_method_2882_; lean_object* v_params_x3f_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2922_; 
v_method_2882_ = lean_ctor_get(v_a_2878_, 0);
v_params_x3f_2883_ = lean_ctor_get(v_a_2878_, 1);
v_isSharedCheck_2922_ = !lean_is_exclusive(v_a_2878_);
if (v_isSharedCheck_2922_ == 0)
{
v___x_2885_ = v_a_2878_;
v_isShared_2886_ = v_isSharedCheck_2922_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_params_x3f_2883_);
lean_inc(v_method_2882_);
lean_dec(v_a_2878_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2922_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
uint8_t v___x_2887_; 
v___x_2887_ = lean_string_dec_eq(v_method_2882_, v_expectedMethod_2873_);
if (v___x_2887_ == 0)
{
lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2897_; 
lean_del_object(v___x_2885_);
lean_dec(v_params_x3f_2883_);
lean_dec_ref(v_inst_2874_);
v___x_2888_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__0));
v___x_2889_ = lean_string_append(v___x_2888_, v_expectedMethod_2873_);
lean_dec_ref(v_expectedMethod_2873_);
v___x_2890_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__1));
v___x_2891_ = lean_string_append(v___x_2889_, v___x_2890_);
v___x_2892_ = lean_string_append(v___x_2891_, v_method_2882_);
lean_dec_ref(v_method_2882_);
v___x_2893_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2));
v___x_2894_ = lean_string_append(v___x_2892_, v___x_2893_);
v___x_2895_ = lean_mk_io_user_error(v___x_2894_);
if (v_isShared_2881_ == 0)
{
lean_ctor_set_tag(v___x_2880_, 1);
lean_ctor_set(v___x_2880_, 0, v___x_2895_);
v___x_2897_ = v___x_2880_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v___x_2895_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
return v___x_2897_;
}
}
else
{
lean_object* v___x_2899_; lean_object* v___x_2900_; 
lean_dec_ref(v_method_2882_);
v___x_2899_ = l_Lean_Option_toJson___redArg(v___x_2876_, v_params_x3f_2883_);
lean_inc(v___x_2899_);
v___x_2900_ = lean_apply_1(v_inst_2874_, v___x_2899_);
if (lean_obj_tag(v___x_2900_) == 0)
{
lean_object* v_a_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2913_; 
lean_del_object(v___x_2885_);
v_a_2901_ = lean_ctor_get(v___x_2900_, 0);
lean_inc(v_a_2901_);
lean_dec_ref_known(v___x_2900_, 1);
v___x_2902_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__3));
v___x_2903_ = l_Lean_Json_compress(v___x_2899_);
v___x_2904_ = lean_string_append(v___x_2902_, v___x_2903_);
lean_dec_ref(v___x_2903_);
v___x_2905_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__4));
v___x_2906_ = lean_string_append(v___x_2904_, v___x_2905_);
v___x_2907_ = lean_string_append(v___x_2906_, v_expectedMethod_2873_);
lean_dec_ref(v_expectedMethod_2873_);
v___x_2908_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5));
v___x_2909_ = lean_string_append(v___x_2907_, v___x_2908_);
v___x_2910_ = lean_string_append(v___x_2909_, v_a_2901_);
lean_dec(v_a_2901_);
v___x_2911_ = lean_mk_io_user_error(v___x_2910_);
if (v_isShared_2881_ == 0)
{
lean_ctor_set_tag(v___x_2880_, 1);
lean_ctor_set(v___x_2880_, 0, v___x_2911_);
v___x_2913_ = v___x_2880_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
else
{
lean_object* v_a_2915_; lean_object* v___x_2917_; 
lean_dec(v___x_2899_);
v_a_2915_ = lean_ctor_get(v___x_2900_, 0);
lean_inc(v_a_2915_);
lean_dec_ref_known(v___x_2900_, 1);
if (v_isShared_2886_ == 0)
{
lean_ctor_set_tag(v___x_2885_, 0);
lean_ctor_set(v___x_2885_, 1, v_a_2915_);
lean_ctor_set(v___x_2885_, 0, v_expectedMethod_2873_);
v___x_2917_ = v___x_2885_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v_expectedMethod_2873_);
lean_ctor_set(v_reuseFailAlloc_2921_, 1, v_a_2915_);
v___x_2917_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
lean_object* v___x_2919_; 
if (v_isShared_2881_ == 0)
{
lean_ctor_set(v___x_2880_, 0, v___x_2917_);
v___x_2919_ = v___x_2880_;
goto v_reusejp_2918_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v___x_2917_);
v___x_2919_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2918_;
}
v_reusejp_2918_:
{
return v___x_2919_;
}
}
}
}
}
}
else
{
lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___y_2926_; 
lean_dec_ref(v_inst_2874_);
lean_dec_ref(v_expectedMethod_2873_);
v___x_2923_ = ((lean_object*)(l_Lean_IO_FS_Stream_readNotificationAs___redArg___closed__0));
v___x_2924_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3));
switch(lean_obj_tag(v_a_2878_))
{
case 0:
{
lean_object* v_id_2937_; lean_object* v_method_2938_; lean_object* v_params_x3f_2939_; lean_object* v___x_2940_; lean_object* v___y_2942_; 
v_id_2937_ = lean_ctor_get(v_a_2878_, 0);
lean_inc(v_id_2937_);
v_method_2938_ = lean_ctor_get(v_a_2878_, 1);
lean_inc_ref(v_method_2938_);
v_params_x3f_2939_ = lean_ctor_get(v_a_2878_, 2);
lean_inc(v_params_x3f_2939_);
lean_dec_ref_known(v_a_2878_, 3);
v___x_2940_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_2937_) == 0)
{
lean_object* v_s_2953_; lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_2960_; 
v_s_2953_ = lean_ctor_get(v_id_2937_, 0);
v_isSharedCheck_2960_ = !lean_is_exclusive(v_id_2937_);
if (v_isSharedCheck_2960_ == 0)
{
v___x_2955_ = v_id_2937_;
v_isShared_2956_ = v_isSharedCheck_2960_;
goto v_resetjp_2954_;
}
else
{
lean_inc(v_s_2953_);
lean_dec(v_id_2937_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_2960_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v___x_2958_; 
if (v_isShared_2956_ == 0)
{
lean_ctor_set_tag(v___x_2955_, 3);
v___x_2958_ = v___x_2955_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2959_; 
v_reuseFailAlloc_2959_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2959_, 0, v_s_2953_);
v___x_2958_ = v_reuseFailAlloc_2959_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
v___y_2942_ = v___x_2958_;
goto v___jp_2941_;
}
}
}
else
{
lean_object* v_n_2961_; lean_object* v___x_2963_; uint8_t v_isShared_2964_; uint8_t v_isSharedCheck_2968_; 
v_n_2961_ = lean_ctor_get(v_id_2937_, 0);
v_isSharedCheck_2968_ = !lean_is_exclusive(v_id_2937_);
if (v_isSharedCheck_2968_ == 0)
{
v___x_2963_ = v_id_2937_;
v_isShared_2964_ = v_isSharedCheck_2968_;
goto v_resetjp_2962_;
}
else
{
lean_inc(v_n_2961_);
lean_dec(v_id_2937_);
v___x_2963_ = lean_box(0);
v_isShared_2964_ = v_isSharedCheck_2968_;
goto v_resetjp_2962_;
}
v_resetjp_2962_:
{
lean_object* v___x_2966_; 
if (v_isShared_2964_ == 0)
{
lean_ctor_set_tag(v___x_2963_, 2);
v___x_2966_ = v___x_2963_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2967_; 
v_reuseFailAlloc_2967_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2967_, 0, v_n_2961_);
v___x_2966_ = v_reuseFailAlloc_2967_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
v___y_2942_ = v___x_2966_;
goto v___jp_2941_;
}
}
}
v___jp_2941_:
{
lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2943_, 0, v___x_2940_);
lean_ctor_set(v___x_2943_, 1, v___y_2942_);
v___x_2944_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_2945_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2945_, 0, v_method_2938_);
v___x_2946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2946_, 0, v___x_2944_);
lean_ctor_set(v___x_2946_, 1, v___x_2945_);
v___x_2947_ = lean_box(0);
v___x_2948_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2948_, 0, v___x_2946_);
lean_ctor_set(v___x_2948_, 1, v___x_2947_);
v___x_2949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2949_, 0, v___x_2943_);
lean_ctor_set(v___x_2949_, 1, v___x_2948_);
v___x_2950_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2951_ = l_Lean_Json_opt___redArg(v___x_2876_, v___x_2950_, v_params_x3f_2939_);
v___x_2952_ = l_List_appendTR___redArg(v___x_2949_, v___x_2951_);
v___y_2926_ = v___x_2952_;
goto v___jp_2925_;
}
}
case 1:
{
lean_object* v_method_2969_; lean_object* v_params_x3f_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v_method_2969_ = lean_ctor_get(v_a_2878_, 0);
lean_inc_ref(v_method_2969_);
v_params_x3f_2970_ = lean_ctor_get(v_a_2878_, 1);
lean_inc(v_params_x3f_2970_);
lean_dec_ref_known(v_a_2878_, 2);
v___x_2971_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_2972_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2972_, 0, v_method_2969_);
v___x_2973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2973_, 0, v___x_2971_);
lean_ctor_set(v___x_2973_, 1, v___x_2972_);
v___x_2974_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_2975_ = l_Lean_Json_opt___redArg(v___x_2876_, v___x_2974_, v_params_x3f_2970_);
v___x_2976_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2976_, 0, v___x_2973_);
lean_ctor_set(v___x_2976_, 1, v___x_2975_);
v___y_2926_ = v___x_2976_;
goto v___jp_2925_;
}
case 2:
{
lean_object* v_id_2977_; lean_object* v_result_2978_; lean_object* v___x_2979_; lean_object* v___y_2981_; 
v_id_2977_ = lean_ctor_get(v_a_2878_, 0);
lean_inc(v_id_2977_);
v_result_2978_ = lean_ctor_get(v_a_2878_, 1);
lean_inc(v_result_2978_);
lean_dec_ref_known(v_a_2878_, 2);
v___x_2979_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_2977_) == 0)
{
lean_object* v_s_2988_; lean_object* v___x_2990_; uint8_t v_isShared_2991_; uint8_t v_isSharedCheck_2995_; 
v_s_2988_ = lean_ctor_get(v_id_2977_, 0);
v_isSharedCheck_2995_ = !lean_is_exclusive(v_id_2977_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2990_ = v_id_2977_;
v_isShared_2991_ = v_isSharedCheck_2995_;
goto v_resetjp_2989_;
}
else
{
lean_inc(v_s_2988_);
lean_dec(v_id_2977_);
v___x_2990_ = lean_box(0);
v_isShared_2991_ = v_isSharedCheck_2995_;
goto v_resetjp_2989_;
}
v_resetjp_2989_:
{
lean_object* v___x_2993_; 
if (v_isShared_2991_ == 0)
{
lean_ctor_set_tag(v___x_2990_, 3);
v___x_2993_ = v___x_2990_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v_s_2988_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
v___y_2981_ = v___x_2993_;
goto v___jp_2980_;
}
}
}
else
{
lean_object* v_n_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3003_; 
v_n_2996_ = lean_ctor_get(v_id_2977_, 0);
v_isSharedCheck_3003_ = !lean_is_exclusive(v_id_2977_);
if (v_isSharedCheck_3003_ == 0)
{
v___x_2998_ = v_id_2977_;
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_n_2996_);
lean_dec(v_id_2977_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v___x_3001_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set_tag(v___x_2998_, 2);
v___x_3001_ = v___x_2998_;
goto v_reusejp_3000_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v_n_2996_);
v___x_3001_ = v_reuseFailAlloc_3002_;
goto v_reusejp_3000_;
}
v_reusejp_3000_:
{
v___y_2981_ = v___x_3001_;
goto v___jp_2980_;
}
}
}
v___jp_2980_:
{
lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; 
v___x_2982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2982_, 0, v___x_2979_);
lean_ctor_set(v___x_2982_, 1, v___y_2981_);
v___x_2983_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_2984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2984_, 0, v___x_2983_);
lean_ctor_set(v___x_2984_, 1, v_result_2978_);
v___x_2985_ = lean_box(0);
v___x_2986_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2986_, 0, v___x_2984_);
lean_ctor_set(v___x_2986_, 1, v___x_2985_);
v___x_2987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2987_, 0, v___x_2982_);
lean_ctor_set(v___x_2987_, 1, v___x_2986_);
v___y_2926_ = v___x_2987_;
goto v___jp_2925_;
}
}
default: 
{
lean_object* v_id_3004_; uint8_t v_code_3005_; lean_object* v_message_3006_; lean_object* v_data_x3f_3007_; lean_object* v___x_3008_; lean_object* v___y_3010_; lean_object* v___y_3011_; lean_object* v___y_3012_; lean_object* v___y_3013_; lean_object* v___x_3028_; lean_object* v___y_3030_; 
v_id_3004_ = lean_ctor_get(v_a_2878_, 0);
lean_inc(v_id_3004_);
v_code_3005_ = lean_ctor_get_uint8(v_a_2878_, sizeof(void*)*3);
v_message_3006_ = lean_ctor_get(v_a_2878_, 1);
lean_inc_ref(v_message_3006_);
v_data_x3f_3007_ = lean_ctor_get(v_a_2878_, 2);
lean_inc(v_data_x3f_3007_);
lean_dec_ref_known(v_a_2878_, 3);
v___x_3008_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__1));
v___x_3028_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_3004_) == 0)
{
lean_object* v_s_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3053_; 
v_s_3046_ = lean_ctor_get(v_id_3004_, 0);
v_isSharedCheck_3053_ = !lean_is_exclusive(v_id_3004_);
if (v_isSharedCheck_3053_ == 0)
{
v___x_3048_ = v_id_3004_;
v_isShared_3049_ = v_isSharedCheck_3053_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_s_3046_);
lean_dec(v_id_3004_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3053_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
lean_object* v___x_3051_; 
if (v_isShared_3049_ == 0)
{
lean_ctor_set_tag(v___x_3048_, 3);
v___x_3051_ = v___x_3048_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_s_3046_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
v___y_3030_ = v___x_3051_;
goto v___jp_3029_;
}
}
}
else
{
lean_object* v_n_3054_; lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3061_; 
v_n_3054_ = lean_ctor_get(v_id_3004_, 0);
v_isSharedCheck_3061_ = !lean_is_exclusive(v_id_3004_);
if (v_isSharedCheck_3061_ == 0)
{
v___x_3056_ = v_id_3004_;
v_isShared_3057_ = v_isSharedCheck_3061_;
goto v_resetjp_3055_;
}
else
{
lean_inc(v_n_3054_);
lean_dec(v_id_3004_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3061_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
lean_object* v___x_3059_; 
if (v_isShared_3057_ == 0)
{
lean_ctor_set_tag(v___x_3056_, 2);
v___x_3059_ = v___x_3056_;
goto v_reusejp_3058_;
}
else
{
lean_object* v_reuseFailAlloc_3060_; 
v_reuseFailAlloc_3060_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3060_, 0, v_n_3054_);
v___x_3059_ = v_reuseFailAlloc_3060_;
goto v_reusejp_3058_;
}
v_reusejp_3058_:
{
v___y_3030_ = v___x_3059_;
goto v___jp_3029_;
}
}
}
v___jp_3009_:
{
lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; 
lean_inc(v___y_3013_);
lean_inc_ref(v___y_3010_);
v___x_3014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3014_, 0, v___y_3010_);
lean_ctor_set(v___x_3014_, 1, v___y_3013_);
v___x_3015_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_3016_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3016_, 0, v_message_3006_);
v___x_3017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3017_, 0, v___x_3015_);
lean_ctor_set(v___x_3017_, 1, v___x_3016_);
v___x_3018_ = lean_box(0);
v___x_3019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3019_, 0, v___x_3017_);
lean_ctor_set(v___x_3019_, 1, v___x_3018_);
v___x_3020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3020_, 0, v___x_3014_);
lean_ctor_set(v___x_3020_, 1, v___x_3019_);
v___x_3021_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_3022_ = l_Lean_Json_opt___redArg(v___x_3008_, v___x_3021_, v_data_x3f_3007_);
v___x_3023_ = l_List_appendTR___redArg(v___x_3020_, v___x_3022_);
v___x_3024_ = l_Lean_Json_mkObj(v___x_3023_);
lean_dec(v___x_3023_);
lean_inc_ref(v___y_3011_);
v___x_3025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3025_, 0, v___y_3011_);
lean_ctor_set(v___x_3025_, 1, v___x_3024_);
v___x_3026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3025_);
lean_ctor_set(v___x_3026_, 1, v___x_3018_);
v___x_3027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3027_, 0, v___y_3012_);
lean_ctor_set(v___x_3027_, 1, v___x_3026_);
v___y_2926_ = v___x_3027_;
goto v___jp_2925_;
}
v___jp_3029_:
{
lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___x_3031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3031_, 0, v___x_3028_);
lean_ctor_set(v___x_3031_, 1, v___y_3030_);
v___x_3032_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_3033_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
switch(v_code_3005_)
{
case 0:
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3034_;
goto v___jp_3009_;
}
case 1:
{
lean_object* v___x_3035_; 
v___x_3035_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3035_;
goto v___jp_3009_;
}
case 2:
{
lean_object* v___x_3036_; 
v___x_3036_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3036_;
goto v___jp_3009_;
}
case 3:
{
lean_object* v___x_3037_; 
v___x_3037_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3037_;
goto v___jp_3009_;
}
case 4:
{
lean_object* v___x_3038_; 
v___x_3038_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3038_;
goto v___jp_3009_;
}
case 5:
{
lean_object* v___x_3039_; 
v___x_3039_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3039_;
goto v___jp_3009_;
}
case 6:
{
lean_object* v___x_3040_; 
v___x_3040_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3040_;
goto v___jp_3009_;
}
case 7:
{
lean_object* v___x_3041_; 
v___x_3041_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3041_;
goto v___jp_3009_;
}
case 8:
{
lean_object* v___x_3042_; 
v___x_3042_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3042_;
goto v___jp_3009_;
}
case 9:
{
lean_object* v___x_3043_; 
v___x_3043_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3043_;
goto v___jp_3009_;
}
case 10:
{
lean_object* v___x_3044_; 
v___x_3044_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3044_;
goto v___jp_3009_;
}
default: 
{
lean_object* v___x_3045_; 
v___x_3045_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
v___y_3010_ = v___x_3033_;
v___y_3011_ = v___x_3032_;
v___y_3012_ = v___x_3031_;
v___y_3013_ = v___x_3045_;
goto v___jp_3009_;
}
}
}
}
}
v___jp_2925_:
{
lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2935_; 
v___x_2927_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2924_);
lean_ctor_set(v___x_2927_, 1, v___y_2926_);
v___x_2928_ = l_Lean_Json_mkObj(v___x_2927_);
lean_dec_ref_known(v___x_2927_, 2);
v___x_2929_ = l_Lean_Json_compress(v___x_2928_);
v___x_2930_ = lean_string_append(v___x_2923_, v___x_2929_);
lean_dec_ref(v___x_2929_);
v___x_2931_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2));
v___x_2932_ = lean_string_append(v___x_2930_, v___x_2931_);
v___x_2933_ = lean_mk_io_user_error(v___x_2932_);
if (v_isShared_2881_ == 0)
{
lean_ctor_set_tag(v___x_2880_, 1);
lean_ctor_set(v___x_2880_, 0, v___x_2933_);
v___x_2935_ = v___x_2880_;
goto v_reusejp_2934_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v___x_2933_);
v___x_2935_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2934_;
}
v_reusejp_2934_:
{
return v___x_2935_;
}
}
}
}
}
else
{
lean_object* v_a_3063_; lean_object* v___x_3065_; uint8_t v_isShared_3066_; uint8_t v_isSharedCheck_3070_; 
lean_dec_ref(v_inst_2874_);
lean_dec_ref(v_expectedMethod_2873_);
v_a_3063_ = lean_ctor_get(v___x_2877_, 0);
v_isSharedCheck_3070_ = !lean_is_exclusive(v___x_2877_);
if (v_isSharedCheck_3070_ == 0)
{
v___x_3065_ = v___x_2877_;
v_isShared_3066_ = v_isSharedCheck_3070_;
goto v_resetjp_3064_;
}
else
{
lean_inc(v_a_3063_);
lean_dec(v___x_2877_);
v___x_3065_ = lean_box(0);
v_isShared_3066_ = v_isSharedCheck_3070_;
goto v_resetjp_3064_;
}
v_resetjp_3064_:
{
lean_object* v___x_3068_; 
if (v_isShared_3066_ == 0)
{
v___x_3068_ = v___x_3065_;
goto v_reusejp_3067_;
}
else
{
lean_object* v_reuseFailAlloc_3069_; 
v_reuseFailAlloc_3069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3069_, 0, v_a_3063_);
v___x_3068_ = v_reuseFailAlloc_3069_;
goto v_reusejp_3067_;
}
v_reusejp_3067_:
{
return v___x_3068_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___redArg___boxed(lean_object* v_h_3071_, lean_object* v_nBytes_3072_, lean_object* v_expectedMethod_3073_, lean_object* v_inst_3074_, lean_object* v_a_3075_){
_start:
{
lean_object* v_res_3076_; 
v_res_3076_ = l_Lean_IO_FS_Stream_readNotificationAs___redArg(v_h_3071_, v_nBytes_3072_, v_expectedMethod_3073_, v_inst_3074_);
lean_dec(v_nBytes_3072_);
return v_res_3076_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs(lean_object* v_h_3077_, lean_object* v_nBytes_3078_, lean_object* v_expectedMethod_3079_, lean_object* v_00_u03b1_3080_, lean_object* v_inst_3081_){
_start:
{
lean_object* v___x_3083_; 
v___x_3083_ = l_Lean_IO_FS_Stream_readNotificationAs___redArg(v_h_3077_, v_nBytes_3078_, v_expectedMethod_3079_, v_inst_3081_);
return v___x_3083_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readNotificationAs___boxed(lean_object* v_h_3084_, lean_object* v_nBytes_3085_, lean_object* v_expectedMethod_3086_, lean_object* v_00_u03b1_3087_, lean_object* v_inst_3088_, lean_object* v_a_3089_){
_start:
{
lean_object* v_res_3090_; 
v_res_3090_ = l_Lean_IO_FS_Stream_readNotificationAs(v_h_3084_, v_nBytes_3085_, v_expectedMethod_3086_, v_00_u03b1_3087_, v_inst_3088_);
lean_dec(v_nBytes_3085_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg(lean_object* v_h_3095_, lean_object* v_nBytes_3096_, lean_object* v_expectedID_3097_, lean_object* v_inst_3098_){
_start:
{
lean_object* v___x_3100_; 
v___x_3100_ = l_Lean_IO_FS_Stream_readMessage(v_h_3095_, v_nBytes_3096_);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3298_; 
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
v_isSharedCheck_3298_ = !lean_is_exclusive(v___x_3100_);
if (v_isSharedCheck_3298_ == 0)
{
v___x_3103_ = v___x_3100_;
v_isShared_3104_ = v_isSharedCheck_3298_;
goto v_resetjp_3102_;
}
else
{
lean_inc(v_a_3101_);
lean_dec(v___x_3100_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3298_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
if (lean_obj_tag(v_a_3101_) == 2)
{
lean_object* v_id_3105_; lean_object* v_result_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3157_; 
v_id_3105_ = lean_ctor_get(v_a_3101_, 0);
v_result_3106_ = lean_ctor_get(v_a_3101_, 1);
v_isSharedCheck_3157_ = !lean_is_exclusive(v_a_3101_);
if (v_isSharedCheck_3157_ == 0)
{
v___x_3108_ = v_a_3101_;
v_isShared_3109_ = v_isSharedCheck_3157_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_result_3106_);
lean_inc(v_id_3105_);
lean_dec(v_a_3101_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3157_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
uint8_t v___x_3110_; 
v___x_3110_ = l_Lean_JsonRpc_instBEqRequestID_beq(v_id_3105_, v_expectedID_3097_);
if (v___x_3110_ == 0)
{
lean_object* v___y_3112_; lean_object* v___y_3113_; lean_object* v___x_3119_; lean_object* v___y_3121_; 
lean_del_object(v___x_3108_);
lean_dec(v_result_3106_);
lean_dec_ref(v_inst_3098_);
v___x_3119_ = ((lean_object*)(l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__0));
switch(lean_obj_tag(v_expectedID_3097_))
{
case 0:
{
lean_object* v_s_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; 
v_s_3131_ = lean_ctor_get(v_expectedID_3097_, 0);
lean_inc_ref(v_s_3131_);
lean_dec_ref_known(v_expectedID_3097_, 1);
v___x_3132_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0));
v___x_3133_ = lean_string_append(v___x_3132_, v_s_3131_);
lean_dec_ref(v_s_3131_);
v___x_3134_ = lean_string_append(v___x_3133_, v___x_3132_);
v___y_3121_ = v___x_3134_;
goto v___jp_3120_;
}
case 1:
{
lean_object* v_n_3135_; lean_object* v___x_3136_; 
v_n_3135_ = lean_ctor_get(v_expectedID_3097_, 0);
lean_inc_ref(v_n_3135_);
lean_dec_ref_known(v_expectedID_3097_, 1);
v___x_3136_ = l_Lean_JsonNumber_toString(v_n_3135_);
v___y_3121_ = v___x_3136_;
goto v___jp_3120_;
}
default: 
{
lean_object* v___x_3137_; 
v___x_3137_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__1));
v___y_3121_ = v___x_3137_;
goto v___jp_3120_;
}
}
v___jp_3111_:
{
lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3117_; 
v___x_3114_ = lean_string_append(v___y_3112_, v___y_3113_);
lean_dec_ref(v___y_3113_);
v___x_3115_ = lean_mk_io_user_error(v___x_3114_);
if (v_isShared_3104_ == 0)
{
lean_ctor_set_tag(v___x_3103_, 1);
lean_ctor_set(v___x_3103_, 0, v___x_3115_);
v___x_3117_ = v___x_3103_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
return v___x_3117_;
}
}
v___jp_3120_:
{
lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; 
v___x_3122_ = lean_string_append(v___x_3119_, v___y_3121_);
lean_dec_ref(v___y_3121_);
v___x_3123_ = ((lean_object*)(l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__1));
v___x_3124_ = lean_string_append(v___x_3122_, v___x_3123_);
if (lean_obj_tag(v_id_3105_) == 0)
{
lean_object* v_s_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
v_s_3125_ = lean_ctor_get(v_id_3105_, 0);
lean_inc_ref(v_s_3125_);
lean_dec_ref_known(v_id_3105_, 1);
v___x_3126_ = ((lean_object*)(l_Lean_JsonRpc_instToStringRequestID___lam__0___closed__0));
v___x_3127_ = lean_string_append(v___x_3126_, v_s_3125_);
lean_dec_ref(v_s_3125_);
v___x_3128_ = lean_string_append(v___x_3127_, v___x_3126_);
v___y_3112_ = v___x_3124_;
v___y_3113_ = v___x_3128_;
goto v___jp_3111_;
}
else
{
lean_object* v_n_3129_; lean_object* v___x_3130_; 
v_n_3129_ = lean_ctor_get(v_id_3105_, 0);
lean_inc_ref(v_n_3129_);
lean_dec_ref_known(v_id_3105_, 1);
v___x_3130_ = l_Lean_JsonNumber_toString(v_n_3129_);
v___y_3112_ = v___x_3124_;
v___y_3113_ = v___x_3130_;
goto v___jp_3111_;
}
}
}
else
{
lean_object* v___x_3138_; 
lean_dec(v_id_3105_);
lean_inc(v_result_3106_);
v___x_3138_ = lean_apply_1(v_inst_3098_, v_result_3106_);
if (lean_obj_tag(v___x_3138_) == 0)
{
lean_object* v_a_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3148_; 
lean_del_object(v___x_3108_);
lean_dec(v_expectedID_3097_);
v_a_3139_ = lean_ctor_get(v___x_3138_, 0);
lean_inc(v_a_3139_);
lean_dec_ref_known(v___x_3138_, 1);
v___x_3140_ = ((lean_object*)(l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__2));
v___x_3141_ = l_Lean_Json_compress(v_result_3106_);
v___x_3142_ = lean_string_append(v___x_3140_, v___x_3141_);
lean_dec_ref(v___x_3141_);
v___x_3143_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__5));
v___x_3144_ = lean_string_append(v___x_3142_, v___x_3143_);
v___x_3145_ = lean_string_append(v___x_3144_, v_a_3139_);
lean_dec(v_a_3139_);
v___x_3146_ = lean_mk_io_user_error(v___x_3145_);
if (v_isShared_3104_ == 0)
{
lean_ctor_set_tag(v___x_3103_, 1);
lean_ctor_set(v___x_3103_, 0, v___x_3146_);
v___x_3148_ = v___x_3103_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v___x_3146_);
v___x_3148_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
return v___x_3148_;
}
}
else
{
lean_object* v_a_3150_; lean_object* v___x_3152_; 
lean_dec(v_result_3106_);
v_a_3150_ = lean_ctor_get(v___x_3138_, 0);
lean_inc(v_a_3150_);
lean_dec_ref_known(v___x_3138_, 1);
if (v_isShared_3109_ == 0)
{
lean_ctor_set_tag(v___x_3108_, 0);
lean_ctor_set(v___x_3108_, 1, v_a_3150_);
lean_ctor_set(v___x_3108_, 0, v_expectedID_3097_);
v___x_3152_ = v___x_3108_;
goto v_reusejp_3151_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_expectedID_3097_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v_a_3150_);
v___x_3152_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3151_;
}
v_reusejp_3151_:
{
lean_object* v___x_3154_; 
if (v_isShared_3104_ == 0)
{
lean_ctor_set(v___x_3103_, 0, v___x_3152_);
v___x_3154_ = v___x_3103_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v___x_3152_);
v___x_3154_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
return v___x_3154_;
}
}
}
}
}
}
else
{
lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___y_3162_; 
lean_dec_ref(v_inst_3098_);
lean_dec(v_expectedID_3097_);
v___x_3158_ = ((lean_object*)(l_Lean_IO_FS_Stream_readResponseAs___redArg___closed__3));
v___x_3159_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__0));
v___x_3160_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3));
switch(lean_obj_tag(v_a_3101_))
{
case 0:
{
lean_object* v_id_3173_; lean_object* v_method_3174_; lean_object* v_params_x3f_3175_; lean_object* v___x_3176_; lean_object* v___y_3178_; 
v_id_3173_ = lean_ctor_get(v_a_3101_, 0);
lean_inc(v_id_3173_);
v_method_3174_ = lean_ctor_get(v_a_3101_, 1);
lean_inc_ref(v_method_3174_);
v_params_x3f_3175_ = lean_ctor_get(v_a_3101_, 2);
lean_inc(v_params_x3f_3175_);
lean_dec_ref_known(v_a_3101_, 3);
v___x_3176_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_3173_) == 0)
{
lean_object* v_s_3189_; lean_object* v___x_3191_; uint8_t v_isShared_3192_; uint8_t v_isSharedCheck_3196_; 
v_s_3189_ = lean_ctor_get(v_id_3173_, 0);
v_isSharedCheck_3196_ = !lean_is_exclusive(v_id_3173_);
if (v_isSharedCheck_3196_ == 0)
{
v___x_3191_ = v_id_3173_;
v_isShared_3192_ = v_isSharedCheck_3196_;
goto v_resetjp_3190_;
}
else
{
lean_inc(v_s_3189_);
lean_dec(v_id_3173_);
v___x_3191_ = lean_box(0);
v_isShared_3192_ = v_isSharedCheck_3196_;
goto v_resetjp_3190_;
}
v_resetjp_3190_:
{
lean_object* v___x_3194_; 
if (v_isShared_3192_ == 0)
{
lean_ctor_set_tag(v___x_3191_, 3);
v___x_3194_ = v___x_3191_;
goto v_reusejp_3193_;
}
else
{
lean_object* v_reuseFailAlloc_3195_; 
v_reuseFailAlloc_3195_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3195_, 0, v_s_3189_);
v___x_3194_ = v_reuseFailAlloc_3195_;
goto v_reusejp_3193_;
}
v_reusejp_3193_:
{
v___y_3178_ = v___x_3194_;
goto v___jp_3177_;
}
}
}
else
{
lean_object* v_n_3197_; lean_object* v___x_3199_; uint8_t v_isShared_3200_; uint8_t v_isSharedCheck_3204_; 
v_n_3197_ = lean_ctor_get(v_id_3173_, 0);
v_isSharedCheck_3204_ = !lean_is_exclusive(v_id_3173_);
if (v_isSharedCheck_3204_ == 0)
{
v___x_3199_ = v_id_3173_;
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
else
{
lean_inc(v_n_3197_);
lean_dec(v_id_3173_);
v___x_3199_ = lean_box(0);
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
v_resetjp_3198_:
{
lean_object* v___x_3202_; 
if (v_isShared_3200_ == 0)
{
lean_ctor_set_tag(v___x_3199_, 2);
v___x_3202_ = v___x_3199_;
goto v_reusejp_3201_;
}
else
{
lean_object* v_reuseFailAlloc_3203_; 
v_reuseFailAlloc_3203_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3203_, 0, v_n_3197_);
v___x_3202_ = v_reuseFailAlloc_3203_;
goto v_reusejp_3201_;
}
v_reusejp_3201_:
{
v___y_3178_ = v___x_3202_;
goto v___jp_3177_;
}
}
}
v___jp_3177_:
{
lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; 
v___x_3179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3176_);
lean_ctor_set(v___x_3179_, 1, v___y_3178_);
v___x_3180_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_3181_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3181_, 0, v_method_3174_);
v___x_3182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3182_, 0, v___x_3180_);
lean_ctor_set(v___x_3182_, 1, v___x_3181_);
v___x_3183_ = lean_box(0);
v___x_3184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3184_, 0, v___x_3182_);
lean_ctor_set(v___x_3184_, 1, v___x_3183_);
v___x_3185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3179_);
lean_ctor_set(v___x_3185_, 1, v___x_3184_);
v___x_3186_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_3187_ = l_Lean_Json_opt___redArg(v___x_3159_, v___x_3186_, v_params_x3f_3175_);
v___x_3188_ = l_List_appendTR___redArg(v___x_3185_, v___x_3187_);
v___y_3162_ = v___x_3188_;
goto v___jp_3161_;
}
}
case 1:
{
lean_object* v_method_3205_; lean_object* v_params_x3f_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; 
v_method_3205_ = lean_ctor_get(v_a_3101_, 0);
lean_inc_ref(v_method_3205_);
v_params_x3f_3206_ = lean_ctor_get(v_a_3101_, 1);
lean_inc(v_params_x3f_3206_);
lean_dec_ref_known(v_a_3101_, 2);
v___x_3207_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_3208_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3208_, 0, v_method_3205_);
v___x_3209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3209_, 0, v___x_3207_);
lean_ctor_set(v___x_3209_, 1, v___x_3208_);
v___x_3210_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_3211_ = l_Lean_Json_opt___redArg(v___x_3159_, v___x_3210_, v_params_x3f_3206_);
v___x_3212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3212_, 0, v___x_3209_);
lean_ctor_set(v___x_3212_, 1, v___x_3211_);
v___y_3162_ = v___x_3212_;
goto v___jp_3161_;
}
case 2:
{
lean_object* v_id_3213_; lean_object* v_result_3214_; lean_object* v___x_3215_; lean_object* v___y_3217_; 
v_id_3213_ = lean_ctor_get(v_a_3101_, 0);
lean_inc(v_id_3213_);
v_result_3214_ = lean_ctor_get(v_a_3101_, 1);
lean_inc(v_result_3214_);
lean_dec_ref_known(v_a_3101_, 2);
v___x_3215_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_3213_) == 0)
{
lean_object* v_s_3224_; lean_object* v___x_3226_; uint8_t v_isShared_3227_; uint8_t v_isSharedCheck_3231_; 
v_s_3224_ = lean_ctor_get(v_id_3213_, 0);
v_isSharedCheck_3231_ = !lean_is_exclusive(v_id_3213_);
if (v_isSharedCheck_3231_ == 0)
{
v___x_3226_ = v_id_3213_;
v_isShared_3227_ = v_isSharedCheck_3231_;
goto v_resetjp_3225_;
}
else
{
lean_inc(v_s_3224_);
lean_dec(v_id_3213_);
v___x_3226_ = lean_box(0);
v_isShared_3227_ = v_isSharedCheck_3231_;
goto v_resetjp_3225_;
}
v_resetjp_3225_:
{
lean_object* v___x_3229_; 
if (v_isShared_3227_ == 0)
{
lean_ctor_set_tag(v___x_3226_, 3);
v___x_3229_ = v___x_3226_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3230_; 
v_reuseFailAlloc_3230_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3230_, 0, v_s_3224_);
v___x_3229_ = v_reuseFailAlloc_3230_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
v___y_3217_ = v___x_3229_;
goto v___jp_3216_;
}
}
}
else
{
lean_object* v_n_3232_; lean_object* v___x_3234_; uint8_t v_isShared_3235_; uint8_t v_isSharedCheck_3239_; 
v_n_3232_ = lean_ctor_get(v_id_3213_, 0);
v_isSharedCheck_3239_ = !lean_is_exclusive(v_id_3213_);
if (v_isSharedCheck_3239_ == 0)
{
v___x_3234_ = v_id_3213_;
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
else
{
lean_inc(v_n_3232_);
lean_dec(v_id_3213_);
v___x_3234_ = lean_box(0);
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
v_resetjp_3233_:
{
lean_object* v___x_3237_; 
if (v_isShared_3235_ == 0)
{
lean_ctor_set_tag(v___x_3234_, 2);
v___x_3237_ = v___x_3234_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3238_; 
v_reuseFailAlloc_3238_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3238_, 0, v_n_3232_);
v___x_3237_ = v_reuseFailAlloc_3238_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
v___y_3217_ = v___x_3237_;
goto v___jp_3216_;
}
}
}
v___jp_3216_:
{
lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; 
v___x_3218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3218_, 0, v___x_3215_);
lean_ctor_set(v___x_3218_, 1, v___y_3217_);
v___x_3219_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_3220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3220_, 0, v___x_3219_);
lean_ctor_set(v___x_3220_, 1, v_result_3214_);
v___x_3221_ = lean_box(0);
v___x_3222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3220_);
lean_ctor_set(v___x_3222_, 1, v___x_3221_);
v___x_3223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3218_);
lean_ctor_set(v___x_3223_, 1, v___x_3222_);
v___y_3162_ = v___x_3223_;
goto v___jp_3161_;
}
}
default: 
{
lean_object* v_id_3240_; uint8_t v_code_3241_; lean_object* v_message_3242_; lean_object* v_data_x3f_3243_; lean_object* v___x_3244_; lean_object* v___y_3246_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___x_3264_; lean_object* v___y_3266_; 
v_id_3240_ = lean_ctor_get(v_a_3101_, 0);
lean_inc(v_id_3240_);
v_code_3241_ = lean_ctor_get_uint8(v_a_3101_, sizeof(void*)*3);
v_message_3242_ = lean_ctor_get(v_a_3101_, 1);
lean_inc_ref(v_message_3242_);
v_data_x3f_3243_ = lean_ctor_get(v_a_3101_, 2);
lean_inc(v_data_x3f_3243_);
lean_dec_ref_known(v_a_3101_, 3);
v___x_3244_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___closed__1));
v___x_3264_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
if (lean_obj_tag(v_id_3240_) == 0)
{
lean_object* v_s_3282_; lean_object* v___x_3284_; uint8_t v_isShared_3285_; uint8_t v_isSharedCheck_3289_; 
v_s_3282_ = lean_ctor_get(v_id_3240_, 0);
v_isSharedCheck_3289_ = !lean_is_exclusive(v_id_3240_);
if (v_isSharedCheck_3289_ == 0)
{
v___x_3284_ = v_id_3240_;
v_isShared_3285_ = v_isSharedCheck_3289_;
goto v_resetjp_3283_;
}
else
{
lean_inc(v_s_3282_);
lean_dec(v_id_3240_);
v___x_3284_ = lean_box(0);
v_isShared_3285_ = v_isSharedCheck_3289_;
goto v_resetjp_3283_;
}
v_resetjp_3283_:
{
lean_object* v___x_3287_; 
if (v_isShared_3285_ == 0)
{
lean_ctor_set_tag(v___x_3284_, 3);
v___x_3287_ = v___x_3284_;
goto v_reusejp_3286_;
}
else
{
lean_object* v_reuseFailAlloc_3288_; 
v_reuseFailAlloc_3288_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3288_, 0, v_s_3282_);
v___x_3287_ = v_reuseFailAlloc_3288_;
goto v_reusejp_3286_;
}
v_reusejp_3286_:
{
v___y_3266_ = v___x_3287_;
goto v___jp_3265_;
}
}
}
else
{
lean_object* v_n_3290_; lean_object* v___x_3292_; uint8_t v_isShared_3293_; uint8_t v_isSharedCheck_3297_; 
v_n_3290_ = lean_ctor_get(v_id_3240_, 0);
v_isSharedCheck_3297_ = !lean_is_exclusive(v_id_3240_);
if (v_isSharedCheck_3297_ == 0)
{
v___x_3292_ = v_id_3240_;
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
else
{
lean_inc(v_n_3290_);
lean_dec(v_id_3240_);
v___x_3292_ = lean_box(0);
v_isShared_3293_ = v_isSharedCheck_3297_;
goto v_resetjp_3291_;
}
v_resetjp_3291_:
{
lean_object* v___x_3295_; 
if (v_isShared_3293_ == 0)
{
lean_ctor_set_tag(v___x_3292_, 2);
v___x_3295_ = v___x_3292_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v_n_3290_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
v___y_3266_ = v___x_3295_;
goto v___jp_3265_;
}
}
}
v___jp_3245_:
{
lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
lean_inc(v___y_3249_);
lean_inc_ref(v___y_3248_);
v___x_3250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3250_, 0, v___y_3248_);
lean_ctor_set(v___x_3250_, 1, v___y_3249_);
v___x_3251_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_3252_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3252_, 0, v_message_3242_);
v___x_3253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3253_, 0, v___x_3251_);
lean_ctor_set(v___x_3253_, 1, v___x_3252_);
v___x_3254_ = lean_box(0);
v___x_3255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3255_, 0, v___x_3253_);
lean_ctor_set(v___x_3255_, 1, v___x_3254_);
v___x_3256_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3256_, 0, v___x_3250_);
lean_ctor_set(v___x_3256_, 1, v___x_3255_);
v___x_3257_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_3258_ = l_Lean_Json_opt___redArg(v___x_3244_, v___x_3257_, v_data_x3f_3243_);
v___x_3259_ = l_List_appendTR___redArg(v___x_3256_, v___x_3258_);
v___x_3260_ = l_Lean_Json_mkObj(v___x_3259_);
lean_dec(v___x_3259_);
lean_inc_ref(v___y_3247_);
v___x_3261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3261_, 0, v___y_3247_);
lean_ctor_set(v___x_3261_, 1, v___x_3260_);
v___x_3262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3262_, 0, v___x_3261_);
lean_ctor_set(v___x_3262_, 1, v___x_3254_);
v___x_3263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3263_, 0, v___y_3246_);
lean_ctor_set(v___x_3263_, 1, v___x_3262_);
v___y_3162_ = v___x_3263_;
goto v___jp_3161_;
}
v___jp_3265_:
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; 
v___x_3267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3267_, 0, v___x_3264_);
lean_ctor_set(v___x_3267_, 1, v___y_3266_);
v___x_3268_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_3269_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
switch(v_code_3241_)
{
case 0:
{
lean_object* v___x_3270_; 
v___x_3270_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3270_;
goto v___jp_3245_;
}
case 1:
{
lean_object* v___x_3271_; 
v___x_3271_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3271_;
goto v___jp_3245_;
}
case 2:
{
lean_object* v___x_3272_; 
v___x_3272_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3272_;
goto v___jp_3245_;
}
case 3:
{
lean_object* v___x_3273_; 
v___x_3273_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3273_;
goto v___jp_3245_;
}
case 4:
{
lean_object* v___x_3274_; 
v___x_3274_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3274_;
goto v___jp_3245_;
}
case 5:
{
lean_object* v___x_3275_; 
v___x_3275_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3275_;
goto v___jp_3245_;
}
case 6:
{
lean_object* v___x_3276_; 
v___x_3276_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3276_;
goto v___jp_3245_;
}
case 7:
{
lean_object* v___x_3277_; 
v___x_3277_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3277_;
goto v___jp_3245_;
}
case 8:
{
lean_object* v___x_3278_; 
v___x_3278_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3278_;
goto v___jp_3245_;
}
case 9:
{
lean_object* v___x_3279_; 
v___x_3279_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3279_;
goto v___jp_3245_;
}
case 10:
{
lean_object* v___x_3280_; 
v___x_3280_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3280_;
goto v___jp_3245_;
}
default: 
{
lean_object* v___x_3281_; 
v___x_3281_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
v___y_3246_ = v___x_3267_;
v___y_3247_ = v___x_3268_;
v___y_3248_ = v___x_3269_;
v___y_3249_ = v___x_3281_;
goto v___jp_3245_;
}
}
}
}
}
v___jp_3161_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3171_; 
v___x_3163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3163_, 0, v___x_3160_);
lean_ctor_set(v___x_3163_, 1, v___y_3162_);
v___x_3164_ = l_Lean_Json_mkObj(v___x_3163_);
lean_dec_ref_known(v___x_3163_, 2);
v___x_3165_ = l_Lean_Json_compress(v___x_3164_);
v___x_3166_ = lean_string_append(v___x_3158_, v___x_3165_);
lean_dec_ref(v___x_3165_);
v___x_3167_ = ((lean_object*)(l_Lean_IO_FS_Stream_readRequestAs___redArg___closed__2));
v___x_3168_ = lean_string_append(v___x_3166_, v___x_3167_);
v___x_3169_ = lean_mk_io_user_error(v___x_3168_);
if (v_isShared_3104_ == 0)
{
lean_ctor_set_tag(v___x_3103_, 1);
lean_ctor_set(v___x_3103_, 0, v___x_3169_);
v___x_3171_ = v___x_3103_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3172_; 
v_reuseFailAlloc_3172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3172_, 0, v___x_3169_);
v___x_3171_ = v_reuseFailAlloc_3172_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
return v___x_3171_;
}
}
}
}
}
else
{
lean_object* v_a_3299_; lean_object* v___x_3301_; uint8_t v_isShared_3302_; uint8_t v_isSharedCheck_3306_; 
lean_dec_ref(v_inst_3098_);
lean_dec(v_expectedID_3097_);
v_a_3299_ = lean_ctor_get(v___x_3100_, 0);
v_isSharedCheck_3306_ = !lean_is_exclusive(v___x_3100_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3301_ = v___x_3100_;
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
else
{
lean_inc(v_a_3299_);
lean_dec(v___x_3100_);
v___x_3301_ = lean_box(0);
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
v_resetjp_3300_:
{
lean_object* v___x_3304_; 
if (v_isShared_3302_ == 0)
{
v___x_3304_ = v___x_3301_;
goto v_reusejp_3303_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_a_3299_);
v___x_3304_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3303_;
}
v_reusejp_3303_:
{
return v___x_3304_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___redArg___boxed(lean_object* v_h_3307_, lean_object* v_nBytes_3308_, lean_object* v_expectedID_3309_, lean_object* v_inst_3310_, lean_object* v_a_3311_){
_start:
{
lean_object* v_res_3312_; 
v_res_3312_ = l_Lean_IO_FS_Stream_readResponseAs___redArg(v_h_3307_, v_nBytes_3308_, v_expectedID_3309_, v_inst_3310_);
lean_dec(v_nBytes_3308_);
return v_res_3312_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs(lean_object* v_h_3313_, lean_object* v_nBytes_3314_, lean_object* v_expectedID_3315_, lean_object* v_00_u03b1_3316_, lean_object* v_inst_3317_){
_start:
{
lean_object* v___x_3319_; 
v___x_3319_ = l_Lean_IO_FS_Stream_readResponseAs___redArg(v_h_3313_, v_nBytes_3314_, v_expectedID_3315_, v_inst_3317_);
return v___x_3319_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_readResponseAs___boxed(lean_object* v_h_3320_, lean_object* v_nBytes_3321_, lean_object* v_expectedID_3322_, lean_object* v_00_u03b1_3323_, lean_object* v_inst_3324_, lean_object* v_a_3325_){
_start:
{
lean_object* v_res_3326_; 
v_res_3326_ = l_Lean_IO_FS_Stream_readResponseAs(v_h_3320_, v_nBytes_3321_, v_expectedID_3322_, v_00_u03b1_3323_, v_inst_3324_);
lean_dec(v_nBytes_3321_);
return v_res_3326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__0(lean_object* v_k_3327_, lean_object* v_x_3328_){
_start:
{
if (lean_obj_tag(v_x_3328_) == 0)
{
lean_object* v___x_3329_; 
lean_dec_ref(v_k_3327_);
v___x_3329_ = lean_box(0);
return v___x_3329_;
}
else
{
lean_object* v_val_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v_val_3330_ = lean_ctor_get(v_x_3328_, 0);
lean_inc(v_val_3330_);
lean_dec_ref_known(v_x_3328_, 1);
v___x_3331_ = l_Lean_Json_Structured_toJson(v_val_3330_);
v___x_3332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3332_, 0, v_k_3327_);
lean_ctor_set(v___x_3332_, 1, v___x_3331_);
v___x_3333_ = lean_box(0);
v___x_3334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3332_);
lean_ctor_set(v___x_3334_, 1, v___x_3333_);
return v___x_3334_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1(lean_object* v_k_3335_, lean_object* v_x_3336_){
_start:
{
if (lean_obj_tag(v_x_3336_) == 0)
{
lean_object* v___x_3337_; 
lean_dec_ref(v_k_3335_);
v___x_3337_ = lean_box(0);
return v___x_3337_;
}
else
{
lean_object* v_val_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; 
v_val_3338_ = lean_ctor_get(v_x_3336_, 0);
lean_inc(v_val_3338_);
v___x_3339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3339_, 0, v_k_3335_);
lean_ctor_set(v___x_3339_, 1, v_val_3338_);
v___x_3340_ = lean_box(0);
v___x_3341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3341_, 0, v___x_3339_);
lean_ctor_set(v___x_3341_, 1, v___x_3340_);
return v___x_3341_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1___boxed(lean_object* v_k_3342_, lean_object* v_x_3343_){
_start:
{
lean_object* v_res_3344_; 
v_res_3344_ = l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1(v_k_3342_, v_x_3343_);
lean_dec(v_x_3343_);
return v_res_3344_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeMessage(lean_object* v_h_3345_, lean_object* v_m_3346_){
_start:
{
lean_object* v___x_3348_; lean_object* v___y_3350_; 
v___x_3348_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__3));
switch(lean_obj_tag(v_m_3346_))
{
case 0:
{
lean_object* v_id_3354_; lean_object* v_method_3355_; lean_object* v_params_x3f_3356_; lean_object* v___x_3357_; lean_object* v___y_3359_; 
v_id_3354_ = lean_ctor_get(v_m_3346_, 0);
lean_inc(v_id_3354_);
v_method_3355_ = lean_ctor_get(v_m_3346_, 1);
lean_inc_ref(v_method_3355_);
v_params_x3f_3356_ = lean_ctor_get(v_m_3346_, 2);
lean_inc(v_params_x3f_3356_);
lean_dec_ref_known(v_m_3346_, 3);
v___x_3357_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_3354_))
{
case 0:
{
lean_object* v_s_3370_; lean_object* v___x_3372_; uint8_t v_isShared_3373_; uint8_t v_isSharedCheck_3377_; 
v_s_3370_ = lean_ctor_get(v_id_3354_, 0);
v_isSharedCheck_3377_ = !lean_is_exclusive(v_id_3354_);
if (v_isSharedCheck_3377_ == 0)
{
v___x_3372_ = v_id_3354_;
v_isShared_3373_ = v_isSharedCheck_3377_;
goto v_resetjp_3371_;
}
else
{
lean_inc(v_s_3370_);
lean_dec(v_id_3354_);
v___x_3372_ = lean_box(0);
v_isShared_3373_ = v_isSharedCheck_3377_;
goto v_resetjp_3371_;
}
v_resetjp_3371_:
{
lean_object* v___x_3375_; 
if (v_isShared_3373_ == 0)
{
lean_ctor_set_tag(v___x_3372_, 3);
v___x_3375_ = v___x_3372_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v_s_3370_);
v___x_3375_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
v___y_3359_ = v___x_3375_;
goto v___jp_3358_;
}
}
}
case 1:
{
lean_object* v_n_3378_; lean_object* v___x_3380_; uint8_t v_isShared_3381_; uint8_t v_isSharedCheck_3385_; 
v_n_3378_ = lean_ctor_get(v_id_3354_, 0);
v_isSharedCheck_3385_ = !lean_is_exclusive(v_id_3354_);
if (v_isSharedCheck_3385_ == 0)
{
v___x_3380_ = v_id_3354_;
v_isShared_3381_ = v_isSharedCheck_3385_;
goto v_resetjp_3379_;
}
else
{
lean_inc(v_n_3378_);
lean_dec(v_id_3354_);
v___x_3380_ = lean_box(0);
v_isShared_3381_ = v_isSharedCheck_3385_;
goto v_resetjp_3379_;
}
v_resetjp_3379_:
{
lean_object* v___x_3383_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set_tag(v___x_3380_, 2);
v___x_3383_ = v___x_3380_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v_n_3378_);
v___x_3383_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
v___y_3359_ = v___x_3383_;
goto v___jp_3358_;
}
}
}
default: 
{
lean_object* v___x_3386_; 
v___x_3386_ = lean_box(0);
v___y_3359_ = v___x_3386_;
goto v___jp_3358_;
}
}
v___jp_3358_:
{
lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; 
v___x_3360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3360_, 0, v___x_3357_);
lean_ctor_set(v___x_3360_, 1, v___y_3359_);
v___x_3361_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_3362_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3362_, 0, v_method_3355_);
v___x_3363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3363_, 0, v___x_3361_);
lean_ctor_set(v___x_3363_, 1, v___x_3362_);
v___x_3364_ = lean_box(0);
v___x_3365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3363_);
lean_ctor_set(v___x_3365_, 1, v___x_3364_);
v___x_3366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3360_);
lean_ctor_set(v___x_3366_, 1, v___x_3365_);
v___x_3367_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_3368_ = l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__0(v___x_3367_, v_params_x3f_3356_);
v___x_3369_ = l_List_appendTR___redArg(v___x_3366_, v___x_3368_);
v___y_3350_ = v___x_3369_;
goto v___jp_3349_;
}
}
case 1:
{
lean_object* v_method_3387_; lean_object* v_params_x3f_3388_; lean_object* v___x_3390_; uint8_t v_isShared_3391_; uint8_t v_isSharedCheck_3400_; 
v_method_3387_ = lean_ctor_get(v_m_3346_, 0);
v_params_x3f_3388_ = lean_ctor_get(v_m_3346_, 1);
v_isSharedCheck_3400_ = !lean_is_exclusive(v_m_3346_);
if (v_isSharedCheck_3400_ == 0)
{
v___x_3390_ = v_m_3346_;
v_isShared_3391_ = v_isSharedCheck_3400_;
goto v_resetjp_3389_;
}
else
{
lean_inc(v_params_x3f_3388_);
lean_inc(v_method_3387_);
lean_dec(v_m_3346_);
v___x_3390_ = lean_box(0);
v_isShared_3391_ = v_isSharedCheck_3400_;
goto v_resetjp_3389_;
}
v_resetjp_3389_:
{
lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3395_; 
v___x_3392_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__5));
v___x_3393_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3393_, 0, v_method_3387_);
if (v_isShared_3391_ == 0)
{
lean_ctor_set_tag(v___x_3390_, 0);
lean_ctor_set(v___x_3390_, 1, v___x_3393_);
lean_ctor_set(v___x_3390_, 0, v___x_3392_);
v___x_3395_ = v___x_3390_;
goto v_reusejp_3394_;
}
else
{
lean_object* v_reuseFailAlloc_3399_; 
v_reuseFailAlloc_3399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3399_, 0, v___x_3392_);
lean_ctor_set(v_reuseFailAlloc_3399_, 1, v___x_3393_);
v___x_3395_ = v_reuseFailAlloc_3399_;
goto v_reusejp_3394_;
}
v_reusejp_3394_:
{
lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v___x_3396_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__6));
v___x_3397_ = l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__0(v___x_3396_, v_params_x3f_3388_);
v___x_3398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3398_, 0, v___x_3395_);
lean_ctor_set(v___x_3398_, 1, v___x_3397_);
v___y_3350_ = v___x_3398_;
goto v___jp_3349_;
}
}
}
case 2:
{
lean_object* v_id_3401_; lean_object* v_result_3402_; lean_object* v___x_3404_; uint8_t v_isShared_3405_; uint8_t v_isSharedCheck_3434_; 
v_id_3401_ = lean_ctor_get(v_m_3346_, 0);
v_result_3402_ = lean_ctor_get(v_m_3346_, 1);
v_isSharedCheck_3434_ = !lean_is_exclusive(v_m_3346_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3404_ = v_m_3346_;
v_isShared_3405_ = v_isSharedCheck_3434_;
goto v_resetjp_3403_;
}
else
{
lean_inc(v_result_3402_);
lean_inc(v_id_3401_);
lean_dec(v_m_3346_);
v___x_3404_ = lean_box(0);
v_isShared_3405_ = v_isSharedCheck_3434_;
goto v_resetjp_3403_;
}
v_resetjp_3403_:
{
lean_object* v___x_3406_; lean_object* v___y_3408_; 
v___x_3406_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_3401_))
{
case 0:
{
lean_object* v_s_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3424_; 
v_s_3417_ = lean_ctor_get(v_id_3401_, 0);
v_isSharedCheck_3424_ = !lean_is_exclusive(v_id_3401_);
if (v_isSharedCheck_3424_ == 0)
{
v___x_3419_ = v_id_3401_;
v_isShared_3420_ = v_isSharedCheck_3424_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_s_3417_);
lean_dec(v_id_3401_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3424_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v___x_3422_; 
if (v_isShared_3420_ == 0)
{
lean_ctor_set_tag(v___x_3419_, 3);
v___x_3422_ = v___x_3419_;
goto v_reusejp_3421_;
}
else
{
lean_object* v_reuseFailAlloc_3423_; 
v_reuseFailAlloc_3423_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3423_, 0, v_s_3417_);
v___x_3422_ = v_reuseFailAlloc_3423_;
goto v_reusejp_3421_;
}
v_reusejp_3421_:
{
v___y_3408_ = v___x_3422_;
goto v___jp_3407_;
}
}
}
case 1:
{
lean_object* v_n_3425_; lean_object* v___x_3427_; uint8_t v_isShared_3428_; uint8_t v_isSharedCheck_3432_; 
v_n_3425_ = lean_ctor_get(v_id_3401_, 0);
v_isSharedCheck_3432_ = !lean_is_exclusive(v_id_3401_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3427_ = v_id_3401_;
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
else
{
lean_inc(v_n_3425_);
lean_dec(v_id_3401_);
v___x_3427_ = lean_box(0);
v_isShared_3428_ = v_isSharedCheck_3432_;
goto v_resetjp_3426_;
}
v_resetjp_3426_:
{
lean_object* v___x_3430_; 
if (v_isShared_3428_ == 0)
{
lean_ctor_set_tag(v___x_3427_, 2);
v___x_3430_ = v___x_3427_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3431_; 
v_reuseFailAlloc_3431_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3431_, 0, v_n_3425_);
v___x_3430_ = v_reuseFailAlloc_3431_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
v___y_3408_ = v___x_3430_;
goto v___jp_3407_;
}
}
}
default: 
{
lean_object* v___x_3433_; 
v___x_3433_ = lean_box(0);
v___y_3408_ = v___x_3433_;
goto v___jp_3407_;
}
}
v___jp_3407_:
{
lean_object* v___x_3410_; 
if (v_isShared_3405_ == 0)
{
lean_ctor_set_tag(v___x_3404_, 0);
lean_ctor_set(v___x_3404_, 1, v___y_3408_);
lean_ctor_set(v___x_3404_, 0, v___x_3406_);
v___x_3410_ = v___x_3404_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v___x_3406_);
lean_ctor_set(v_reuseFailAlloc_3416_, 1, v___y_3408_);
v___x_3410_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; 
v___x_3411_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__7));
v___x_3412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3412_, 0, v___x_3411_);
lean_ctor_set(v___x_3412_, 1, v_result_3402_);
v___x_3413_ = lean_box(0);
v___x_3414_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3414_, 0, v___x_3412_);
lean_ctor_set(v___x_3414_, 1, v___x_3413_);
v___x_3415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3415_, 0, v___x_3410_);
lean_ctor_set(v___x_3415_, 1, v___x_3414_);
v___y_3350_ = v___x_3415_;
goto v___jp_3349_;
}
}
}
}
default: 
{
lean_object* v_id_3435_; uint8_t v_code_3436_; lean_object* v_message_3437_; lean_object* v_data_x3f_3438_; lean_object* v___y_3440_; lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___y_3443_; lean_object* v___x_3458_; lean_object* v___y_3460_; 
v_id_3435_ = lean_ctor_get(v_m_3346_, 0);
lean_inc(v_id_3435_);
v_code_3436_ = lean_ctor_get_uint8(v_m_3346_, sizeof(void*)*3);
v_message_3437_ = lean_ctor_get(v_m_3346_, 1);
lean_inc_ref(v_message_3437_);
v_data_x3f_3438_ = lean_ctor_get(v_m_3346_, 2);
lean_inc(v_data_x3f_3438_);
lean_dec_ref_known(v_m_3346_, 3);
v___x_3458_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__4));
switch(lean_obj_tag(v_id_3435_))
{
case 0:
{
lean_object* v_s_3476_; lean_object* v___x_3478_; uint8_t v_isShared_3479_; uint8_t v_isSharedCheck_3483_; 
v_s_3476_ = lean_ctor_get(v_id_3435_, 0);
v_isSharedCheck_3483_ = !lean_is_exclusive(v_id_3435_);
if (v_isSharedCheck_3483_ == 0)
{
v___x_3478_ = v_id_3435_;
v_isShared_3479_ = v_isSharedCheck_3483_;
goto v_resetjp_3477_;
}
else
{
lean_inc(v_s_3476_);
lean_dec(v_id_3435_);
v___x_3478_ = lean_box(0);
v_isShared_3479_ = v_isSharedCheck_3483_;
goto v_resetjp_3477_;
}
v_resetjp_3477_:
{
lean_object* v___x_3481_; 
if (v_isShared_3479_ == 0)
{
lean_ctor_set_tag(v___x_3478_, 3);
v___x_3481_ = v___x_3478_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v_s_3476_);
v___x_3481_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
v___y_3460_ = v___x_3481_;
goto v___jp_3459_;
}
}
}
case 1:
{
lean_object* v_n_3484_; lean_object* v___x_3486_; uint8_t v_isShared_3487_; uint8_t v_isSharedCheck_3491_; 
v_n_3484_ = lean_ctor_get(v_id_3435_, 0);
v_isSharedCheck_3491_ = !lean_is_exclusive(v_id_3435_);
if (v_isSharedCheck_3491_ == 0)
{
v___x_3486_ = v_id_3435_;
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
else
{
lean_inc(v_n_3484_);
lean_dec(v_id_3435_);
v___x_3486_ = lean_box(0);
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
v_resetjp_3485_:
{
lean_object* v___x_3489_; 
if (v_isShared_3487_ == 0)
{
lean_ctor_set_tag(v___x_3486_, 2);
v___x_3489_ = v___x_3486_;
goto v_reusejp_3488_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_n_3484_);
v___x_3489_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3488_;
}
v_reusejp_3488_:
{
v___y_3460_ = v___x_3489_;
goto v___jp_3459_;
}
}
}
default: 
{
lean_object* v___x_3492_; 
v___x_3492_ = lean_box(0);
v___y_3460_ = v___x_3492_;
goto v___jp_3459_;
}
}
v___jp_3439_:
{
lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; 
lean_inc(v___y_3443_);
lean_inc_ref(v___y_3441_);
v___x_3444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3444_, 0, v___y_3441_);
lean_ctor_set(v___x_3444_, 1, v___y_3443_);
v___x_3445_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__8));
v___x_3446_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3446_, 0, v_message_3437_);
v___x_3447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3447_, 0, v___x_3445_);
lean_ctor_set(v___x_3447_, 1, v___x_3446_);
v___x_3448_ = lean_box(0);
v___x_3449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3449_, 0, v___x_3447_);
lean_ctor_set(v___x_3449_, 1, v___x_3448_);
v___x_3450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3450_, 0, v___x_3444_);
lean_ctor_set(v___x_3450_, 1, v___x_3449_);
v___x_3451_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__9));
v___x_3452_ = l_Lean_Json_opt___at___00Lean_IO_FS_Stream_writeMessage_spec__1(v___x_3451_, v_data_x3f_3438_);
lean_dec(v_data_x3f_3438_);
v___x_3453_ = l_List_appendTR___redArg(v___x_3450_, v___x_3452_);
v___x_3454_ = l_Lean_Json_mkObj(v___x_3453_);
lean_dec(v___x_3453_);
lean_inc_ref(v___y_3440_);
v___x_3455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3455_, 0, v___y_3440_);
lean_ctor_set(v___x_3455_, 1, v___x_3454_);
v___x_3456_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3456_, 0, v___x_3455_);
lean_ctor_set(v___x_3456_, 1, v___x_3448_);
v___x_3457_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3457_, 0, v___y_3442_);
lean_ctor_set(v___x_3457_, 1, v___x_3456_);
v___y_3350_ = v___x_3457_;
goto v___jp_3349_;
}
v___jp_3459_:
{
lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3461_, 0, v___x_3458_);
lean_ctor_set(v___x_3461_, 1, v___y_3460_);
v___x_3462_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__10));
v___x_3463_ = ((lean_object*)(l_Lean_JsonRpc_instToJsonMessage___lam__0___closed__11));
switch(v_code_3436_)
{
case 0:
{
lean_object* v___x_3464_; 
v___x_3464_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__1);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3464_;
goto v___jp_3439_;
}
case 1:
{
lean_object* v___x_3465_; 
v___x_3465_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__3);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3465_;
goto v___jp_3439_;
}
case 2:
{
lean_object* v___x_3466_; 
v___x_3466_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__5);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3466_;
goto v___jp_3439_;
}
case 3:
{
lean_object* v___x_3467_; 
v___x_3467_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__7);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3467_;
goto v___jp_3439_;
}
case 4:
{
lean_object* v___x_3468_; 
v___x_3468_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__9);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3468_;
goto v___jp_3439_;
}
case 5:
{
lean_object* v___x_3469_; 
v___x_3469_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__11);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3469_;
goto v___jp_3439_;
}
case 6:
{
lean_object* v___x_3470_; 
v___x_3470_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__13);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3470_;
goto v___jp_3439_;
}
case 7:
{
lean_object* v___x_3471_; 
v___x_3471_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__15);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3471_;
goto v___jp_3439_;
}
case 8:
{
lean_object* v___x_3472_; 
v___x_3472_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__17);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3472_;
goto v___jp_3439_;
}
case 9:
{
lean_object* v___x_3473_; 
v___x_3473_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__19);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3473_;
goto v___jp_3439_;
}
case 10:
{
lean_object* v___x_3474_; 
v___x_3474_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__21);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3474_;
goto v___jp_3439_;
}
default: 
{
lean_object* v___x_3475_; 
v___x_3475_ = lean_obj_once(&l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23, &l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23_once, _init_l_Lean_JsonRpc_instToJsonErrorCode___lam__0___closed__23);
v___y_3440_ = v___x_3462_;
v___y_3441_ = v___x_3463_;
v___y_3442_ = v___x_3461_;
v___y_3443_ = v___x_3475_;
goto v___jp_3439_;
}
}
}
}
}
v___jp_3349_:
{
lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3348_);
lean_ctor_set(v___x_3351_, 1, v___y_3350_);
v___x_3352_ = l_Lean_Json_mkObj(v___x_3351_);
lean_dec_ref_known(v___x_3351_, 2);
v___x_3353_ = l_Lean_IO_FS_Stream_writeJson(v_h_3345_, v___x_3352_);
return v___x_3353_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeMessage___boxed(lean_object* v_h_3493_, lean_object* v_m_3494_, lean_object* v_a_3495_){
_start:
{
lean_object* v_res_3496_; 
v_res_3496_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3493_, v_m_3494_);
return v_res_3496_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___redArg(lean_object* v_inst_3497_, lean_object* v_h_3498_, lean_object* v_r_3499_){
_start:
{
lean_object* v_id_3501_; lean_object* v_method_3502_; lean_object* v_param_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3523_; 
v_id_3501_ = lean_ctor_get(v_r_3499_, 0);
v_method_3502_ = lean_ctor_get(v_r_3499_, 1);
v_param_3503_ = lean_ctor_get(v_r_3499_, 2);
v_isSharedCheck_3523_ = !lean_is_exclusive(v_r_3499_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3505_ = v_r_3499_;
v_isShared_3506_ = v_isSharedCheck_3523_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_param_3503_);
lean_inc(v_method_3502_);
lean_inc(v_id_3501_);
lean_dec(v_r_3499_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3523_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___y_3508_; lean_object* v___x_3513_; 
v___x_3513_ = l_Lean_Json_toStructured_x3f___redArg(v_inst_3497_, v_param_3503_);
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v___x_3514_; 
lean_dec_ref_known(v___x_3513_, 1);
v___x_3514_ = lean_box(0);
v___y_3508_ = v___x_3514_;
goto v___jp_3507_;
}
else
{
lean_object* v_a_3515_; lean_object* v___x_3517_; uint8_t v_isShared_3518_; uint8_t v_isSharedCheck_3522_; 
v_a_3515_ = lean_ctor_get(v___x_3513_, 0);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3513_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3517_ = v___x_3513_;
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
else
{
lean_inc(v_a_3515_);
lean_dec(v___x_3513_);
v___x_3517_ = lean_box(0);
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
v_resetjp_3516_:
{
lean_object* v___x_3520_; 
if (v_isShared_3518_ == 0)
{
v___x_3520_ = v___x_3517_;
goto v_reusejp_3519_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v_a_3515_);
v___x_3520_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3519_;
}
v_reusejp_3519_:
{
v___y_3508_ = v___x_3520_;
goto v___jp_3507_;
}
}
}
v___jp_3507_:
{
lean_object* v___x_3510_; 
if (v_isShared_3506_ == 0)
{
lean_ctor_set(v___x_3505_, 2, v___y_3508_);
v___x_3510_ = v___x_3505_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v_id_3501_);
lean_ctor_set(v_reuseFailAlloc_3512_, 1, v_method_3502_);
lean_ctor_set(v_reuseFailAlloc_3512_, 2, v___y_3508_);
v___x_3510_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
lean_object* v___x_3511_; 
v___x_3511_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3498_, v___x_3510_);
return v___x_3511_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___redArg___boxed(lean_object* v_inst_3524_, lean_object* v_h_3525_, lean_object* v_r_3526_, lean_object* v_a_3527_){
_start:
{
lean_object* v_res_3528_; 
v_res_3528_ = l_Lean_IO_FS_Stream_writeRequest___redArg(v_inst_3524_, v_h_3525_, v_r_3526_);
return v_res_3528_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest(lean_object* v_00_u03b1_3529_, lean_object* v_inst_3530_, lean_object* v_h_3531_, lean_object* v_r_3532_){
_start:
{
lean_object* v___x_3534_; 
v___x_3534_ = l_Lean_IO_FS_Stream_writeRequest___redArg(v_inst_3530_, v_h_3531_, v_r_3532_);
return v___x_3534_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeRequest___boxed(lean_object* v_00_u03b1_3535_, lean_object* v_inst_3536_, lean_object* v_h_3537_, lean_object* v_r_3538_, lean_object* v_a_3539_){
_start:
{
lean_object* v_res_3540_; 
v_res_3540_ = l_Lean_IO_FS_Stream_writeRequest(v_00_u03b1_3535_, v_inst_3536_, v_h_3537_, v_r_3538_);
return v_res_3540_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___redArg(lean_object* v_inst_3541_, lean_object* v_h_3542_, lean_object* v_n_3543_){
_start:
{
lean_object* v_method_3545_; lean_object* v_param_3546_; lean_object* v___x_3548_; uint8_t v_isShared_3549_; uint8_t v_isSharedCheck_3566_; 
v_method_3545_ = lean_ctor_get(v_n_3543_, 0);
v_param_3546_ = lean_ctor_get(v_n_3543_, 1);
v_isSharedCheck_3566_ = !lean_is_exclusive(v_n_3543_);
if (v_isSharedCheck_3566_ == 0)
{
v___x_3548_ = v_n_3543_;
v_isShared_3549_ = v_isSharedCheck_3566_;
goto v_resetjp_3547_;
}
else
{
lean_inc(v_param_3546_);
lean_inc(v_method_3545_);
lean_dec(v_n_3543_);
v___x_3548_ = lean_box(0);
v_isShared_3549_ = v_isSharedCheck_3566_;
goto v_resetjp_3547_;
}
v_resetjp_3547_:
{
lean_object* v___y_3551_; lean_object* v___x_3556_; 
v___x_3556_ = l_Lean_Json_toStructured_x3f___redArg(v_inst_3541_, v_param_3546_);
if (lean_obj_tag(v___x_3556_) == 0)
{
lean_object* v___x_3557_; 
lean_dec_ref_known(v___x_3556_, 1);
v___x_3557_ = lean_box(0);
v___y_3551_ = v___x_3557_;
goto v___jp_3550_;
}
else
{
lean_object* v_a_3558_; lean_object* v___x_3560_; uint8_t v_isShared_3561_; uint8_t v_isSharedCheck_3565_; 
v_a_3558_ = lean_ctor_get(v___x_3556_, 0);
v_isSharedCheck_3565_ = !lean_is_exclusive(v___x_3556_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3560_ = v___x_3556_;
v_isShared_3561_ = v_isSharedCheck_3565_;
goto v_resetjp_3559_;
}
else
{
lean_inc(v_a_3558_);
lean_dec(v___x_3556_);
v___x_3560_ = lean_box(0);
v_isShared_3561_ = v_isSharedCheck_3565_;
goto v_resetjp_3559_;
}
v_resetjp_3559_:
{
lean_object* v___x_3563_; 
if (v_isShared_3561_ == 0)
{
v___x_3563_ = v___x_3560_;
goto v_reusejp_3562_;
}
else
{
lean_object* v_reuseFailAlloc_3564_; 
v_reuseFailAlloc_3564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3564_, 0, v_a_3558_);
v___x_3563_ = v_reuseFailAlloc_3564_;
goto v_reusejp_3562_;
}
v_reusejp_3562_:
{
v___y_3551_ = v___x_3563_;
goto v___jp_3550_;
}
}
}
v___jp_3550_:
{
lean_object* v___x_3553_; 
if (v_isShared_3549_ == 0)
{
lean_ctor_set_tag(v___x_3548_, 1);
lean_ctor_set(v___x_3548_, 1, v___y_3551_);
v___x_3553_ = v___x_3548_;
goto v_reusejp_3552_;
}
else
{
lean_object* v_reuseFailAlloc_3555_; 
v_reuseFailAlloc_3555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3555_, 0, v_method_3545_);
lean_ctor_set(v_reuseFailAlloc_3555_, 1, v___y_3551_);
v___x_3553_ = v_reuseFailAlloc_3555_;
goto v_reusejp_3552_;
}
v_reusejp_3552_:
{
lean_object* v___x_3554_; 
v___x_3554_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3542_, v___x_3553_);
return v___x_3554_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___redArg___boxed(lean_object* v_inst_3567_, lean_object* v_h_3568_, lean_object* v_n_3569_, lean_object* v_a_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Lean_IO_FS_Stream_writeNotification___redArg(v_inst_3567_, v_h_3568_, v_n_3569_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification(lean_object* v_00_u03b1_3572_, lean_object* v_inst_3573_, lean_object* v_h_3574_, lean_object* v_n_3575_){
_start:
{
lean_object* v___x_3577_; 
v___x_3577_ = l_Lean_IO_FS_Stream_writeNotification___redArg(v_inst_3573_, v_h_3574_, v_n_3575_);
return v___x_3577_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeNotification___boxed(lean_object* v_00_u03b1_3578_, lean_object* v_inst_3579_, lean_object* v_h_3580_, lean_object* v_n_3581_, lean_object* v_a_3582_){
_start:
{
lean_object* v_res_3583_; 
v_res_3583_ = l_Lean_IO_FS_Stream_writeNotification(v_00_u03b1_3578_, v_inst_3579_, v_h_3580_, v_n_3581_);
return v_res_3583_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___redArg(lean_object* v_inst_3584_, lean_object* v_h_3585_, lean_object* v_r_3586_){
_start:
{
lean_object* v_id_3588_; lean_object* v_result_3589_; lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3598_; 
v_id_3588_ = lean_ctor_get(v_r_3586_, 0);
v_result_3589_ = lean_ctor_get(v_r_3586_, 1);
v_isSharedCheck_3598_ = !lean_is_exclusive(v_r_3586_);
if (v_isSharedCheck_3598_ == 0)
{
v___x_3591_ = v_r_3586_;
v_isShared_3592_ = v_isSharedCheck_3598_;
goto v_resetjp_3590_;
}
else
{
lean_inc(v_result_3589_);
lean_inc(v_id_3588_);
lean_dec(v_r_3586_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3598_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v___x_3593_; lean_object* v___x_3595_; 
v___x_3593_ = lean_apply_1(v_inst_3584_, v_result_3589_);
if (v_isShared_3592_ == 0)
{
lean_ctor_set_tag(v___x_3591_, 2);
lean_ctor_set(v___x_3591_, 1, v___x_3593_);
v___x_3595_ = v___x_3591_;
goto v_reusejp_3594_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v_id_3588_);
lean_ctor_set(v_reuseFailAlloc_3597_, 1, v___x_3593_);
v___x_3595_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3594_;
}
v_reusejp_3594_:
{
lean_object* v___x_3596_; 
v___x_3596_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3585_, v___x_3595_);
return v___x_3596_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___redArg___boxed(lean_object* v_inst_3599_, lean_object* v_h_3600_, lean_object* v_r_3601_, lean_object* v_a_3602_){
_start:
{
lean_object* v_res_3603_; 
v_res_3603_ = l_Lean_IO_FS_Stream_writeResponse___redArg(v_inst_3599_, v_h_3600_, v_r_3601_);
return v_res_3603_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse(lean_object* v_00_u03b1_3604_, lean_object* v_inst_3605_, lean_object* v_h_3606_, lean_object* v_r_3607_){
_start:
{
lean_object* v___x_3609_; 
v___x_3609_ = l_Lean_IO_FS_Stream_writeResponse___redArg(v_inst_3605_, v_h_3606_, v_r_3607_);
return v___x_3609_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponse___boxed(lean_object* v_00_u03b1_3610_, lean_object* v_inst_3611_, lean_object* v_h_3612_, lean_object* v_r_3613_, lean_object* v_a_3614_){
_start:
{
lean_object* v_res_3615_; 
v_res_3615_ = l_Lean_IO_FS_Stream_writeResponse(v_00_u03b1_3610_, v_inst_3611_, v_h_3612_, v_r_3613_);
return v_res_3615_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseError(lean_object* v_h_3616_, lean_object* v_e_3617_){
_start:
{
lean_object* v_id_3619_; uint8_t v_code_3620_; lean_object* v_message_3621_; lean_object* v___x_3623_; uint8_t v_isShared_3624_; uint8_t v_isSharedCheck_3630_; 
v_id_3619_ = lean_ctor_get(v_e_3617_, 0);
v_code_3620_ = lean_ctor_get_uint8(v_e_3617_, sizeof(void*)*3);
v_message_3621_ = lean_ctor_get(v_e_3617_, 1);
v_isSharedCheck_3630_ = !lean_is_exclusive(v_e_3617_);
if (v_isSharedCheck_3630_ == 0)
{
lean_object* v_unused_3631_; 
v_unused_3631_ = lean_ctor_get(v_e_3617_, 2);
lean_dec(v_unused_3631_);
v___x_3623_ = v_e_3617_;
v_isShared_3624_ = v_isSharedCheck_3630_;
goto v_resetjp_3622_;
}
else
{
lean_inc(v_message_3621_);
lean_inc(v_id_3619_);
lean_dec(v_e_3617_);
v___x_3623_ = lean_box(0);
v_isShared_3624_ = v_isSharedCheck_3630_;
goto v_resetjp_3622_;
}
v_resetjp_3622_:
{
lean_object* v___x_3625_; lean_object* v___x_3627_; 
v___x_3625_ = lean_box(0);
if (v_isShared_3624_ == 0)
{
lean_ctor_set_tag(v___x_3623_, 3);
lean_ctor_set(v___x_3623_, 2, v___x_3625_);
v___x_3627_ = v___x_3623_;
goto v_reusejp_3626_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_id_3619_);
lean_ctor_set(v_reuseFailAlloc_3629_, 1, v_message_3621_);
lean_ctor_set(v_reuseFailAlloc_3629_, 2, v___x_3625_);
lean_ctor_set_uint8(v_reuseFailAlloc_3629_, sizeof(void*)*3, v_code_3620_);
v___x_3627_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3626_;
}
v_reusejp_3626_:
{
lean_object* v___x_3628_; 
v___x_3628_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3616_, v___x_3627_);
return v___x_3628_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseError___boxed(lean_object* v_h_3632_, lean_object* v_e_3633_, lean_object* v_a_3634_){
_start:
{
lean_object* v_res_3635_; 
v_res_3635_ = l_Lean_IO_FS_Stream_writeResponseError(v_h_3632_, v_e_3633_);
return v_res_3635_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg(lean_object* v_inst_3636_, lean_object* v_h_3637_, lean_object* v_e_3638_){
_start:
{
lean_object* v_id_3640_; uint8_t v_code_3641_; lean_object* v_message_3642_; lean_object* v_data_x3f_3643_; lean_object* v___x_3645_; uint8_t v_isShared_3646_; uint8_t v_isSharedCheck_3663_; 
v_id_3640_ = lean_ctor_get(v_e_3638_, 0);
v_code_3641_ = lean_ctor_get_uint8(v_e_3638_, sizeof(void*)*3);
v_message_3642_ = lean_ctor_get(v_e_3638_, 1);
v_data_x3f_3643_ = lean_ctor_get(v_e_3638_, 2);
v_isSharedCheck_3663_ = !lean_is_exclusive(v_e_3638_);
if (v_isSharedCheck_3663_ == 0)
{
v___x_3645_ = v_e_3638_;
v_isShared_3646_ = v_isSharedCheck_3663_;
goto v_resetjp_3644_;
}
else
{
lean_inc(v_data_x3f_3643_);
lean_inc(v_message_3642_);
lean_inc(v_id_3640_);
lean_dec(v_e_3638_);
v___x_3645_ = lean_box(0);
v_isShared_3646_ = v_isSharedCheck_3663_;
goto v_resetjp_3644_;
}
v_resetjp_3644_:
{
lean_object* v___y_3648_; 
if (lean_obj_tag(v_data_x3f_3643_) == 0)
{
lean_object* v___x_3653_; 
lean_dec_ref(v_inst_3636_);
v___x_3653_ = lean_box(0);
v___y_3648_ = v___x_3653_;
goto v___jp_3647_;
}
else
{
lean_object* v_val_3654_; lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3662_; 
v_val_3654_ = lean_ctor_get(v_data_x3f_3643_, 0);
v_isSharedCheck_3662_ = !lean_is_exclusive(v_data_x3f_3643_);
if (v_isSharedCheck_3662_ == 0)
{
v___x_3656_ = v_data_x3f_3643_;
v_isShared_3657_ = v_isSharedCheck_3662_;
goto v_resetjp_3655_;
}
else
{
lean_inc(v_val_3654_);
lean_dec(v_data_x3f_3643_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3662_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3658_; lean_object* v___x_3660_; 
v___x_3658_ = lean_apply_1(v_inst_3636_, v_val_3654_);
if (v_isShared_3657_ == 0)
{
lean_ctor_set(v___x_3656_, 0, v___x_3658_);
v___x_3660_ = v___x_3656_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v___x_3658_);
v___x_3660_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
v___y_3648_ = v___x_3660_;
goto v___jp_3647_;
}
}
}
v___jp_3647_:
{
lean_object* v___x_3650_; 
if (v_isShared_3646_ == 0)
{
lean_ctor_set_tag(v___x_3645_, 3);
lean_ctor_set(v___x_3645_, 2, v___y_3648_);
v___x_3650_ = v___x_3645_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v_id_3640_);
lean_ctor_set(v_reuseFailAlloc_3652_, 1, v_message_3642_);
lean_ctor_set(v_reuseFailAlloc_3652_, 2, v___y_3648_);
lean_ctor_set_uint8(v_reuseFailAlloc_3652_, sizeof(void*)*3, v_code_3641_);
v___x_3650_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
lean_object* v___x_3651_; 
v___x_3651_ = l_Lean_IO_FS_Stream_writeMessage(v_h_3637_, v___x_3650_);
return v___x_3651_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg___boxed(lean_object* v_inst_3664_, lean_object* v_h_3665_, lean_object* v_e_3666_, lean_object* v_a_3667_){
_start:
{
lean_object* v_res_3668_; 
v_res_3668_ = l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg(v_inst_3664_, v_h_3665_, v_e_3666_);
return v_res_3668_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData(lean_object* v_00_u03b1_3669_, lean_object* v_inst_3670_, lean_object* v_h_3671_, lean_object* v_e_3672_){
_start:
{
lean_object* v___x_3674_; 
v___x_3674_ = l_Lean_IO_FS_Stream_writeResponseErrorWithData___redArg(v_inst_3670_, v_h_3671_, v_e_3672_);
return v___x_3674_;
}
}
LEAN_EXPORT lean_object* l_Lean_IO_FS_Stream_writeResponseErrorWithData___boxed(lean_object* v_00_u03b1_3675_, lean_object* v_inst_3676_, lean_object* v_h_3677_, lean_object* v_e_3678_, lean_object* v_a_3679_){
_start:
{
lean_object* v_res_3680_; 
v_res_3680_ = l_Lean_IO_FS_Stream_writeResponseErrorWithData(v_00_u03b1_3675_, v_inst_3676_, v_h_3677_, v_e_3678_);
return v_res_3680_;
}
}
lean_object* runtime_initialize_Lean_Data_Json_Stream(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_JsonRpc(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Json_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_JsonRpc_instInhabitedErrorCode_default = _init_l_Lean_JsonRpc_instInhabitedErrorCode_default();
l_Lean_JsonRpc_instInhabitedErrorCode = _init_l_Lean_JsonRpc_instInhabitedErrorCode();
l_Lean_JsonRpc_RequestID_ltProp = _init_l_Lean_JsonRpc_RequestID_ltProp();
lean_mark_persistent(l_Lean_JsonRpc_RequestID_ltProp);
l_Lean_JsonRpc_instLTRequestID = _init_l_Lean_JsonRpc_instLTRequestID();
lean_mark_persistent(l_Lean_JsonRpc_instLTRequestID);
l_Lean_JsonRpc_instInhabitedMessageDirection_default = _init_l_Lean_JsonRpc_instInhabitedMessageDirection_default();
l_Lean_JsonRpc_instInhabitedMessageDirection = _init_l_Lean_JsonRpc_instInhabitedMessageDirection();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_JsonRpc(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json_Stream(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_JsonRpc(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_JsonRpc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_JsonRpc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_JsonRpc(builtin);
}
#ifdef __cplusplus
}
#endif
