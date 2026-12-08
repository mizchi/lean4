// Lean compiler output
// Module: Lean.Server.Rpc.Basic
// Imports: public import Init.Dynamic public import Lean.Data.Json.FromToJson.Basic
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
typedef struct lean_struct_o_usize { lean_object* f0; size_t f1; } lean_struct_o_usize;
typedef struct lean_struct_usize_o { size_t f0; lean_object* f1; } lean_struct_usize_o;
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_USize_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValAs_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Array_toJson___redArg(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Prod_toJson___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instFromJsonJson___lam__0(lean_object*);
lean_object* l_Lean_Prod_fromJson_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadExceptOfExceptTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_tryCatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadExceptOfMonadExceptOf___redArg(lean_object*);
lean_object* l_MonadExcept_ofExcept___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_instDecidableEqUSize___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_USize_toUInt64___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_bignumToJson(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Option_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Array_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Option_toJson___redArg(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Lsp_instInhabitedRpcRef_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lean_Lsp_instInhabitedRpcRef_default___closed__0;
LEAN_EXPORT size_t l_Lean_Lsp_instInhabitedRpcRef_default;
LEAN_EXPORT size_t l_Lean_Lsp_instInhabitedRpcRef;
LEAN_EXPORT uint8_t l_Lean_Lsp_instBEqRpcRef_beq(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_instBEqRpcRef_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Lsp_instBEqRpcRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instBEqRpcRef_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instBEqRpcRef___closed__0 = (const lean_object*)&l_Lean_Lsp_instBEqRpcRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instBEqRpcRef = (const lean_object*)&l_Lean_Lsp_instBEqRpcRef___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Lsp_instHashableRpcRef_hash(size_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_instHashableRpcRef_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instHashableRpcRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instHashableRpcRef_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instHashableRpcRef___closed__0 = (const lean_object*)&l_Lean_Lsp_instHashableRpcRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instHashableRpcRef = (const lean_object*)&l_Lean_Lsp_instHashableRpcRef___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToStringRpcRef___lam__0(size_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToStringRpcRef___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToStringRpcRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToStringRpcRef___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToStringRpcRef___closed__0 = (const lean_object*)&l_Lean_Lsp_instToStringRpcRef___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToStringRpcRef = (const lean_object*)&l_Lean_Lsp_instToStringRpcRef___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__0_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__1_value;
static const lean_string_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "v1"};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__2 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__2_value;
static const lean_string_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "v0"};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__3 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__3_value;
static const lean_string_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__4 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__4_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__4_value)}};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__5 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__6 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__6_value;
static const lean_ctor_object l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__7 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson(lean_object*);
static const lean_closure_object l_Lean_Lsp_instFromJsonRpcWireFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat___closed__0 = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat = (const lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__3_value)}};
static const lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__2_value)}};
static const lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__1 = (const lean_object*)&l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson___boxed(lean_object*);
static const lean_closure_object l_Lean_Lsp_instToJsonRpcWireFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Lsp_instToJsonRpcWireFormat_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Lsp_instToJsonRpcWireFormat___closed__0 = (const lean_object*)&l_Lean_Lsp_instToJsonRpcWireFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_instToJsonRpcWireFormat = (const lean_object*)&l_Lean_Lsp_instToJsonRpcWireFormat___closed__0_value;
static const lean_string_object l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0 = (const lean_object*)&l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0_value;
static const lean_string_object l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "__rpcref"};
static const lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1 = (const lean_object*)&l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_usize l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_usize l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn___boxed__const__1_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(1ULL)}};
LEAN_EXPORT const lean_object* l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn___boxed__const__1_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn___boxed__const__1_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_freshWithRpcRefId;
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_rpcStoreRef___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__0;
static const lean_closure_object l_Lean_Server_rpcStoreRef___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_USize_toUInt64___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__1 = (const lean_object*)&l_Lean_Server_rpcStoreRef___redArg___closed__1_value;
static const lean_string_object l_Lean_Server_rpcStoreRef___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Server.Rpc.Basic"};
static const lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__2 = (const lean_object*)&l_Lean_Server_rpcStoreRef___redArg___closed__2_value;
static const lean_string_object l_Lean_Server_rpcStoreRef___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Server.rpcStoreRef"};
static const lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__3 = (const lean_object*)&l_Lean_Server_rpcStoreRef___redArg___closed__3_value;
static const lean_string_object l_Lean_Server_rpcStoreRef___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "Found object ID in `refsById` but not in `aliveRefs`."};
static const lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__4 = (const lean_object*)&l_Lean_Server_rpcStoreRef___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Server_rpcStoreRef___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_rpcStoreRef___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1;
LEAN_EXPORT lean_struct_usize_o l_Lean_Server_rpcStoreRef___redArg___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "RPC call type mismatch in reference '"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__0 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__0_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "'\nexpected '"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__1 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__1_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "', "};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__2 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__2_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "got '"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__3 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__3_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__4 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__4_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "RPC reference '"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__5 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__5_value;
static const lean_string_object l_Lean_Server_rpcGetRef___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "' is not valid"};
static const lean_object* l_Lean_Server_rpcGetRef___redArg___closed__6 = (const lean_object*)&l_Lean_Server_rpcGetRef___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(lean_object*, size_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_rpcReleaseRef___unboxed(size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef(size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__0 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__0_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__1 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__1_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__2 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__2_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__3 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__3_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__4 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__4_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__5 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__5_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__6 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__0_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__1_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__7 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__7_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__2_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__3_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__4_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__5_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__8 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__8_value),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__6_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9 = (const lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20;
static lean_once_cell_t l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21;
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Server_instRpcEncodableOption___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Server_instRpcEncodableOption___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instRpcEncodableOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Server_instRpcEncodableOption___redArg___closed__0 = (const lean_object*)&l_Lean_Server_instRpcEncodableOption___redArg___closed__0_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableOption___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableOption___redArg___closed__1 = (const lean_object*)&l_Lean_Server_instRpcEncodableOption___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__0 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__0_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__4, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__1 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__1_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__2 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__2_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__9, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__3 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__3_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_map, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__4 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableArray___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__4_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__0_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__5 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__5_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_pure, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__6 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableArray___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__5_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__6_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__1_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__2_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__3_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__7 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__7_value;
static const lean_closure_object l_Lean_Server_instRpcEncodableArray___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9_value)} };
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__8 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Server_instRpcEncodableArray___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__7_value),((lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__8_value)}};
static const lean_object* l_Lean_Server_instRpcEncodableArray___redArg___closed__9 = (const lean_object*)&l_Lean_Server_instRpcEncodableArray___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_USize_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___closed__0 = (const lean_object*)&l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName(lean_object*, lean_object*);
static size_t _init_l_Lean_Lsp_instInhabitedRpcRef_default___closed__0(void){
_start:
{
lean_object* v___x_1_; size_t v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_usize_of_nat(v___x_1_);
return v___x_2_;
}
}
static size_t _init_l_Lean_Lsp_instInhabitedRpcRef_default(void){
_start:
{
size_t v___x_3_; 
v___x_3_ = lean_usize_once(&l_Lean_Lsp_instInhabitedRpcRef_default___closed__0, &l_Lean_Lsp_instInhabitedRpcRef_default___closed__0_once, _init_l_Lean_Lsp_instInhabitedRpcRef_default___closed__0);
return v___x_3_;
}
}
static size_t _init_l_Lean_Lsp_instInhabitedRpcRef(void){
_start:
{
size_t v___x_4_; 
v___x_4_ = l_Lean_Lsp_instInhabitedRpcRef_default;
return v___x_4_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_instBEqRpcRef_beq(size_t v_x_5_, size_t v_x_6_){
_start:
{
uint8_t v___x_7_; 
v___x_7_ = lean_usize_dec_eq(v_x_5_, v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instBEqRpcRef_beq___boxed(lean_object* v_x_8_, lean_object* v_x_9_){
_start:
{
size_t v_x_45__boxed_10_; size_t v_x_46__boxed_11_; uint8_t v_res_12_; lean_object* v_r_13_; 
v_x_45__boxed_10_ = lean_unbox_usize(v_x_8_);
lean_dec(v_x_8_);
v_x_46__boxed_11_ = lean_unbox_usize(v_x_9_);
lean_dec(v_x_9_);
v_res_12_ = l_Lean_Lsp_instBEqRpcRef_beq(v_x_45__boxed_10_, v_x_46__boxed_11_);
v_r_13_ = lean_box(v_res_12_);
return v_r_13_;
}
}
LEAN_EXPORT uint64_t l_Lean_Lsp_instHashableRpcRef_hash(size_t v_x_16_){
_start:
{
uint64_t v___x_17_; uint64_t v___x_18_; uint64_t v___x_19_; 
v___x_17_ = 0ULL;
v___x_18_ = lean_usize_to_uint64(v_x_16_);
v___x_19_ = lean_uint64_mix_hash(v___x_17_, v___x_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instHashableRpcRef_hash___boxed(lean_object* v_x_20_){
_start:
{
size_t v_x_26__boxed_21_; uint64_t v_res_22_; lean_object* v_r_23_; 
v_x_26__boxed_21_ = lean_unbox_usize(v_x_20_);
lean_dec(v_x_20_);
v_res_22_ = l_Lean_Lsp_instHashableRpcRef_hash(v_x_26__boxed_21_);
v_r_23_ = lean_box_uint64(v_res_22_);
return v_r_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToStringRpcRef___lam__0(size_t v_r_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_usize_to_nat(v_r_26_);
v___x_28_ = l_Nat_reprFast(v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToStringRpcRef___lam__0___boxed(lean_object* v_r_29_){
_start:
{
size_t v_r_boxed_30_; lean_object* v_res_31_; 
v_r_boxed_30_ = lean_unbox_usize(v_r_29_);
lean_dec(v_r_29_);
v_res_31_ = l_Lean_Lsp_instToStringRpcRef___lam__0(v_r_boxed_30_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorIdx___impl(uint8_t v_x_34_){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = lean_box(v_x_34_);
v___x_36_ = lean_obj_tag_nat(v___x_35_);
lean_dec(v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorIdx___impl___boxed(lean_object* v_x_37_){
_start:
{
uint8_t v_x_4__boxed_38_; lean_object* v_res_39_; 
v_x_4__boxed_38_ = lean_unbox(v_x_37_);
v_res_39_ = l_Lean_Lsp_RpcWireFormat_ctorIdx___impl(v_x_4__boxed_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___redArg(lean_object* v_k_40_){
_start:
{
lean_inc(v_k_40_);
return v_k_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___redArg___boxed(lean_object* v_k_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lean_Lsp_RpcWireFormat_ctorElim___redArg(v_k_41_);
lean_dec(v_k_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim(lean_object* v_motive_43_, lean_object* v_ctorIdx_44_, uint8_t v_t_45_, lean_object* v_h_46_, lean_object* v_k_47_){
_start:
{
lean_inc(v_k_47_);
return v_k_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_ctorElim___boxed(lean_object* v_motive_48_, lean_object* v_ctorIdx_49_, lean_object* v_t_50_, lean_object* v_h_51_, lean_object* v_k_52_){
_start:
{
uint8_t v_t_boxed_53_; lean_object* v_res_54_; 
v_t_boxed_53_ = lean_unbox(v_t_50_);
v_res_54_ = l_Lean_Lsp_RpcWireFormat_ctorElim(v_motive_48_, v_ctorIdx_49_, v_t_boxed_53_, v_h_51_, v_k_52_);
lean_dec(v_k_52_);
lean_dec(v_ctorIdx_49_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___redArg(lean_object* v_v0_55_){
_start:
{
lean_inc(v_v0_55_);
return v_v0_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___redArg___boxed(lean_object* v_v0_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l_Lean_Lsp_RpcWireFormat_v0_elim___redArg(v_v0_56_);
lean_dec(v_v0_56_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim(lean_object* v_motive_58_, uint8_t v_t_59_, lean_object* v_h_60_, lean_object* v_v0_61_){
_start:
{
lean_inc(v_v0_61_);
return v_v0_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v0_elim___boxed(lean_object* v_motive_62_, lean_object* v_t_63_, lean_object* v_h_64_, lean_object* v_v0_65_){
_start:
{
uint8_t v_t_boxed_66_; lean_object* v_res_67_; 
v_t_boxed_66_ = lean_unbox(v_t_63_);
v_res_67_ = l_Lean_Lsp_RpcWireFormat_v0_elim(v_motive_62_, v_t_boxed_66_, v_h_64_, v_v0_65_);
lean_dec(v_v0_65_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___redArg(lean_object* v_v1_68_){
_start:
{
lean_inc(v_v1_68_);
return v_v1_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___redArg___boxed(lean_object* v_v1_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lean_Lsp_RpcWireFormat_v1_elim___redArg(v_v1_69_);
lean_dec(v_v1_69_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim(lean_object* v_motive_71_, uint8_t v_t_72_, lean_object* v_h_73_, lean_object* v_v1_74_){
_start:
{
lean_inc(v_v1_74_);
return v_v1_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_v1_elim___boxed(lean_object* v_motive_75_, lean_object* v_t_76_, lean_object* v_h_77_, lean_object* v_v1_78_){
_start:
{
uint8_t v_t_boxed_79_; lean_object* v_res_80_; 
v_t_boxed_79_ = lean_unbox(v_t_76_);
v_res_80_ = l_Lean_Lsp_RpcWireFormat_v1_elim(v_motive_75_, v_t_boxed_79_, v_h_77_, v_v1_78_);
lean_dec(v_v1_78_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson(lean_object* v_json_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l_Lean_Json_getTag_x3f(v_json_95_);
if (lean_obj_tag(v___x_96_) == 0)
{
lean_object* v___x_97_; 
v___x_97_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__1));
return v___x_97_;
}
else
{
lean_object* v_val_98_; lean_object* v___x_99_; uint8_t v___x_100_; 
v_val_98_ = lean_ctor_get(v___x_96_, 0);
lean_inc(v_val_98_);
lean_dec_ref_known(v___x_96_, 1);
v___x_99_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__2));
v___x_100_ = lean_string_dec_eq(v_val_98_, v___x_99_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_101_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__3));
v___x_102_ = lean_string_dec_eq(v_val_98_, v___x_101_);
lean_dec(v_val_98_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; 
v___x_103_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__5));
return v___x_103_;
}
else
{
lean_object* v___x_104_; 
v___x_104_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__6));
return v___x_104_;
}
}
else
{
lean_object* v___x_105_; 
lean_dec(v_val_98_);
v___x_105_ = ((lean_object*)(l_Lean_Lsp_instFromJsonRpcWireFormat_fromJson___closed__7));
return v___x_105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson(uint8_t v_x_112_){
_start:
{
if (v_x_112_ == 0)
{
lean_object* v___x_113_; 
v___x_113_ = ((lean_object*)(l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__0));
return v___x_113_;
}
else
{
lean_object* v___x_114_; 
v___x_114_ = ((lean_object*)(l_Lean_Lsp_instToJsonRpcWireFormat_toJson___closed__1));
return v___x_114_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_instToJsonRpcWireFormat_toJson___boxed(lean_object* v_x_115_){
_start:
{
uint8_t v_x_44__boxed_116_; lean_object* v_res_117_; 
v_x_44__boxed_116_ = lean_unbox(v_x_115_);
v_res_117_ = l_Lean_Lsp_instToJsonRpcWireFormat_toJson(v_x_44__boxed_116_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName(uint8_t v_x_122_){
_start:
{
if (v_x_122_ == 0)
{
lean_object* v___x_123_; 
v___x_123_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0));
return v___x_123_;
}
else
{
lean_object* v___x_124_; 
v___x_124_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1));
return v___x_124_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RpcWireFormat_refFieldName___boxed(lean_object* v_x_125_){
_start:
{
uint8_t v_x_22__boxed_126_; lean_object* v_res_127_; 
v_x_22__boxed_126_ = lean_unbox(v_x_125_);
v_res_127_ = l_Lean_Lsp_RpcWireFormat_refFieldName(v_x_22__boxed_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_struct_o_usize l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed(lean_object* v_inst_128_){
_start:
{
size_t v___x_129_; lean_struct_o_usize v___s_130_; 
v___x_129_ = lean_usize_once(&l_Lean_Lsp_instInhabitedRpcRef_default___closed__0, &l_Lean_Lsp_instInhabitedRpcRef_default___closed__0_once, _init_l_Lean_Lsp_instInhabitedRpcRef_default___closed__0);
v___s_130_.f0 = v_inst_128_;
v___s_130_.f1 = v___x_129_;
return v___s_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default___redArg(lean_object* v_inst_131_){
_start:
{
lean_struct_o_usize v___r_132_; lean_object* v___f_133_; size_t v___f_134_; lean_object* v___y_135_; 
v___r_132_ = l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed(v_inst_131_);
v___f_133_ = v___r_132_.f0;
v___f_134_ = v___r_132_.f1;
v___y_135_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___y_135_, 0, v___f_133_);
lean_ctor_set_usize(v___y_135_, 1, v___f_134_);
return v___y_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed___boxed(lean_object* v_inst_136_){
_start:
{
lean_struct_o_usize v_res_137_; lean_object* v_r_138_; 
v_res_137_ = l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed(v_inst_136_);
v_r_138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_138_, 0, v_res_137_.f0);
lean_ctor_set(v_r_138_, 1, lean_box_usize(v_res_137_.f1));
return v_r_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef_default(lean_object* v_00_u03b1_139_, lean_object* v_inst_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Lean_Server_instInhabitedWithRpcRef_default___redArg(v_inst_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_struct_o_usize l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed(lean_object* v_inst_142_){
_start:
{
lean_struct_o_usize v___x_143_; 
v___x_143_ = l_Lean_Server_instInhabitedWithRpcRef_default___redArg___unboxed(v_inst_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef___redArg(lean_object* v_inst_144_){
_start:
{
lean_struct_o_usize v___r_145_; lean_object* v___f_146_; size_t v___f_147_; lean_object* v___y_148_; 
v___r_145_ = l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed(v_inst_144_);
v___f_146_ = v___r_145_.f0;
v___f_147_ = v___r_145_.f1;
v___y_148_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___y_148_, 0, v___f_146_);
lean_ctor_set_usize(v___y_148_, 1, v___f_147_);
return v___y_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed___boxed(lean_object* v_inst_149_){
_start:
{
lean_struct_o_usize v_res_150_; lean_object* v_r_151_; 
v_res_150_ = l_Lean_Server_instInhabitedWithRpcRef___redArg___unboxed(v_inst_149_);
v_r_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_151_, 0, v_res_150_.f0);
lean_ctor_set(v_r_151_, 1, lean_box_usize(v_res_150_.f1));
return v_r_151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instInhabitedWithRpcRef(lean_object* v_a_152_, lean_object* v_inst_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l_Lean_Server_instInhabitedWithRpcRef_default___redArg(v_inst_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = ((lean_object*)(l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn___boxed__const__1_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_));
v___x_159_ = lean_st_mk_ref(v___x_158_);
v___x_160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2____boxed(lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_();
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___redArg(lean_object* v_val_163_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; size_t v___x_167_; size_t v___x_168_; size_t v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; size_t v___x_173_; 
v___x_165_ = l_Lean_Server_freshWithRpcRefId;
v___x_166_ = lean_st_ref_take(v___x_165_);
v___x_167_ = ((size_t)1ULL);
v___x_168_ = lean_unbox_usize(v___x_166_);
v___x_169_ = lean_usize_add(v___x_168_, v___x_167_);
v___x_170_ = lean_box_usize(v___x_169_);
v___x_171_ = lean_st_ref_put(v___x_165_, v___x_170_);
v___x_172_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___x_172_, 0, v_val_163_);
v___x_173_ = lean_unbox_usize(v___x_166_);
lean_dec(v___x_166_);
lean_ctor_set_usize(v___x_172_, 1, v___x_173_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___redArg___boxed(lean_object* v_val_174_, lean_object* v_a_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Lean_Server_WithRpcRef_mk___redArg(v_val_174_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk(lean_object* v_00_u03b1_177_, lean_object* v_val_178_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Lean_Server_WithRpcRef_mk___redArg(v_val_178_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_WithRpcRef_mk___boxed(lean_object* v_00_u03b1_181_, lean_object* v_val_182_, lean_object* v_a_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Lean_Server_WithRpcRef_mk(v_00_u03b1_181_, v_val_182_);
return v_res_184_;
}
}
static lean_object* _init_l_Lean_Server_rpcStoreRef___redArg___closed__0(void){
_start:
{
lean_object* v___x_185_; lean_object* v___f_186_; 
v___x_185_ = lean_alloc_closure((void*)(l_instDecidableEqUSize___boxed), 2, 0);
v___f_186_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_186_, 0, v___x_185_);
return v___f_186_;
}
}
static lean_object* _init_l_Lean_Server_rpcStoreRef___redArg___closed__5(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_191_ = ((lean_object*)(l_Lean_Server_rpcStoreRef___redArg___closed__4));
v___x_192_ = lean_unsigned_to_nat(15u);
v___x_193_ = lean_unsigned_to_nat(132u);
v___x_194_ = ((lean_object*)(l_Lean_Server_rpcStoreRef___redArg___closed__3));
v___x_195_ = ((lean_object*)(l_Lean_Server_rpcStoreRef___redArg___closed__2));
v___x_196_ = l_mkPanicMessageWithDecl(v___x_195_, v___x_194_, v___x_193_, v___x_192_, v___x_191_);
return v___x_196_;
}
}
static lean_object* _init_l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1(void){
_start:
{
size_t v___x_197_; lean_object* v___x_198_; 
v___x_197_ = l_Lean_Lsp_instInhabitedRpcRef_default;
v___x_198_ = lean_box_usize(v___x_197_);
return v___x_198_;
}
}
LEAN_EXPORT lean_struct_usize_o l_Lean_Server_rpcStoreRef___redArg___unboxed(lean_object* v_inst_199_, lean_object* v_obj_200_, lean_object* v_a_201_){
_start:
{
lean_object* v_aliveRefs_202_; lean_object* v_refsById_203_; size_t v_nextRef_204_; uint8_t v_wireFormat_205_; lean_object* v_val_206_; size_t v_id_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v_aliveRefs_202_ = lean_ctor_get(v_a_201_, 0);
v_refsById_203_ = lean_ctor_get(v_a_201_, 1);
v_nextRef_204_ = lean_ctor_get_usize(v_a_201_, 2);
v_wireFormat_205_ = lean_ctor_get_uint8(v_a_201_, sizeof(void*)*3);
v_val_206_ = lean_ctor_get(v_obj_200_, 0);
v_id_207_ = lean_ctor_get_usize(v_obj_200_, 1);
v___f_208_ = lean_obj_once(&l_Lean_Server_rpcStoreRef___redArg___closed__0, &l_Lean_Server_rpcStoreRef___redArg___closed__0_once, _init_l_Lean_Server_rpcStoreRef___redArg___closed__0);
v___f_209_ = ((lean_object*)(l_Lean_Server_rpcStoreRef___redArg___closed__1));
v___x_210_ = ((lean_object*)(l_Lean_Lsp_instBEqRpcRef___closed__0));
v___x_211_ = ((lean_object*)(l_Lean_Lsp_instHashableRpcRef___closed__0));
v___x_212_ = lean_box_usize(v_id_207_);
v___x_213_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___f_208_, v___f_209_, v_refsById_203_, v___x_212_);
if (lean_obj_tag(v___x_213_) == 0)
{
lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_231_; 
lean_inc_ref(v_refsById_203_);
lean_inc_ref(v_aliveRefs_202_);
v_isSharedCheck_231_ = !lean_is_exclusive(v_a_201_);
if (v_isSharedCheck_231_ == 0)
{
lean_object* v_unused_232_; lean_object* v_unused_233_; 
v_unused_232_ = lean_ctor_get(v_a_201_, 1);
lean_dec(v_unused_232_);
v_unused_233_ = lean_ctor_get(v_a_201_, 0);
lean_dec(v_unused_233_);
v___x_215_ = v_a_201_;
v_isShared_216_ = v_isSharedCheck_231_;
goto v_resetjp_214_;
}
else
{
lean_dec(v_a_201_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_231_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; size_t v___x_225_; size_t v___x_226_; lean_object* v___x_228_; 
lean_inc(v_val_206_);
v___x_217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_217_, 0, v_inst_199_);
lean_ctor_set(v___x_217_, 1, v_val_206_);
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1);
lean_ctor_set(v___x_219_, 0, v___x_217_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
lean_ctor_set_usize(v___x_219_, 2, v_id_207_);
v___x_220_ = lean_box_usize(v_nextRef_204_);
v___x_221_ = l_Lean_PersistentHashMap_insert___redArg(v___x_210_, v___x_211_, v_aliveRefs_202_, v___x_220_, v___x_219_);
v___x_222_ = lean_box_usize(v_id_207_);
v___x_223_ = lean_box_usize(v_nextRef_204_);
v___x_224_ = l_Lean_PersistentHashMap_insert___redArg(v___f_208_, v___f_209_, v_refsById_203_, v___x_222_, v___x_223_);
v___x_225_ = ((size_t)1ULL);
v___x_226_ = lean_usize_add(v_nextRef_204_, v___x_225_);
if (v_isShared_216_ == 0)
{
lean_ctor_set(v___x_215_, 1, v___x_224_);
lean_ctor_set(v___x_215_, 0, v___x_221_);
v___x_228_ = v___x_215_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1 + 1);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v___x_224_);
lean_ctor_set_uint8(v_reuseFailAlloc_230_, sizeof(void*)*3, v_wireFormat_205_);
v___x_228_ = v_reuseFailAlloc_230_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
lean_struct_usize_o v___s_229_; 
lean_ctor_set_usize(v___x_228_, 2, v___x_226_);
v___s_229_.f0 = v_nextRef_204_;
v___s_229_.f1 = v___x_228_;
return v___s_229_;
}
}
}
else
{
lean_object* v_val_234_; lean_object* v___x_235_; 
lean_dec(v_inst_199_);
v_val_234_ = lean_ctor_get(v___x_213_, 0);
lean_inc_n(v_val_234_, 2);
lean_dec_ref_known(v___x_213_, 1);
v___x_235_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_210_, v___x_211_, v_aliveRefs_202_, v_val_234_);
if (lean_obj_tag(v___x_235_) == 1)
{
lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_258_; 
lean_inc_ref(v_refsById_203_);
lean_inc_ref(v_aliveRefs_202_);
v_isSharedCheck_258_ = !lean_is_exclusive(v_a_201_);
if (v_isSharedCheck_258_ == 0)
{
lean_object* v_unused_259_; lean_object* v_unused_260_; 
v_unused_259_ = lean_ctor_get(v_a_201_, 1);
lean_dec(v_unused_259_);
v_unused_260_ = lean_ctor_get(v_a_201_, 0);
lean_dec(v_unused_260_);
v___x_237_ = v_a_201_;
v_isShared_238_ = v_isSharedCheck_258_;
goto v_resetjp_236_;
}
else
{
lean_dec(v_a_201_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_258_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v_val_239_; lean_object* v_obj_240_; size_t v_id_241_; lean_object* v_rc_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_257_; 
v_val_239_ = lean_ctor_get(v___x_235_, 0);
lean_inc(v_val_239_);
lean_dec_ref_known(v___x_235_, 1);
v_obj_240_ = lean_ctor_get(v_val_239_, 0);
v_id_241_ = lean_ctor_get_usize(v_val_239_, 2);
v_rc_242_ = lean_ctor_get(v_val_239_, 1);
v_isSharedCheck_257_ = !lean_is_exclusive(v_val_239_);
if (v_isSharedCheck_257_ == 0)
{
v___x_244_ = v_val_239_;
v_isShared_245_ = v_isSharedCheck_257_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_rc_242_);
lean_inc(v_obj_240_);
lean_dec(v_val_239_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_257_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_249_; 
v___x_246_ = lean_unsigned_to_nat(1u);
v___x_247_ = lean_nat_add(v_rc_242_, v___x_246_);
lean_dec(v_rc_242_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 1, v___x_247_);
v___x_249_ = v___x_244_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_obj_240_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v___x_247_);
lean_ctor_set_usize(v_reuseFailAlloc_256_, 2, v_id_241_);
v___x_249_ = v_reuseFailAlloc_256_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
lean_object* v___x_250_; lean_object* v___x_252_; 
lean_inc(v_val_234_);
v___x_250_ = l_Lean_PersistentHashMap_insert___redArg(v___x_210_, v___x_211_, v_aliveRefs_202_, v_val_234_, v___x_249_);
if (v_isShared_238_ == 0)
{
lean_ctor_set(v___x_237_, 0, v___x_250_);
v___x_252_ = v___x_237_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1 + 1);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_250_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_refsById_203_);
lean_ctor_set_usize(v_reuseFailAlloc_255_, 2, v_nextRef_204_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3, v_wireFormat_205_);
v___x_252_ = v_reuseFailAlloc_255_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
size_t v___x_253_; lean_struct_usize_o v___s_254_; 
v___x_253_ = lean_unbox_usize(v_val_234_);
lean_dec(v_val_234_);
v___s_254_.f0 = v___x_253_;
v___s_254_.f1 = v___x_252_;
return v___s_254_;
}
}
}
}
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; size_t v___x_264_; lean_struct_usize_o v___s_265_; 
lean_dec(v___x_235_);
lean_dec(v_val_234_);
v___x_261_ = lean_obj_once(&l_Lean_Server_rpcStoreRef___redArg___closed__5, &l_Lean_Server_rpcStoreRef___redArg___closed__5_once, _init_l_Lean_Server_rpcStoreRef___redArg___closed__5);
v___x_262_ = l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1;
v___x_263_ = l_panic___redArg(v___x_262_, v___x_261_);
v___x_264_ = lean_unbox_usize(v___x_263_);
lean_dec(v___x_263_);
v___s_265_.f0 = v___x_264_;
v___s_265_.f1 = v_a_201_;
return v___s_265_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg(lean_object* v_inst_266_, lean_object* v_obj_267_, lean_object* v_a_268_){
_start:
{
lean_struct_usize_o v___r_269_; size_t v___f_270_; lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v___y_273_; 
v___r_269_ = l_Lean_Server_rpcStoreRef___redArg___unboxed(v_inst_266_, v_obj_267_, v_a_268_);
v___f_270_ = v___r_269_.f0;
v___f_271_ = v___r_269_.f1;
v___x_272_ = lean_box_usize(v___f_270_);
v___y_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_273_, 0, v___x_272_);
lean_ctor_set(v___y_273_, 1, v___f_271_);
return v___y_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed(lean_object* v_inst_274_, lean_object* v_obj_275_, lean_object* v_a_276_){
_start:
{
lean_struct_usize_o v_res_277_; lean_object* v_r_278_; 
v_res_277_ = l_Lean_Server_rpcStoreRef___redArg___unboxed(v_inst_274_, v_obj_275_, v_a_276_);
lean_dec_ref(v_obj_275_);
v_r_278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_278_, 0, lean_box_usize(v_res_277_.f0));
lean_ctor_set(v_r_278_, 1, v_res_277_.f1);
return v_r_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___redArg___boxed(lean_object* v_inst_279_, lean_object* v_obj_280_, lean_object* v_a_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l_Lean_Server_rpcStoreRef___redArg(v_inst_279_, v_obj_280_, v_a_281_);
lean_dec_ref(v_obj_280_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef(lean_object* v_00_u03b1_283_, lean_object* v_inst_284_, lean_object* v_obj_285_, lean_object* v_a_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l_Lean_Server_rpcStoreRef___redArg(v_inst_284_, v_obj_285_, v_a_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcStoreRef___boxed(lean_object* v_00_u03b1_288_, lean_object* v_inst_289_, lean_object* v_obj_290_, lean_object* v_a_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l_Lean_Server_rpcStoreRef(v_00_u03b1_288_, v_inst_289_, v_obj_290_, v_a_291_);
lean_dec_ref(v_obj_290_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___redArg(lean_object* v_inst_300_, size_t v_r_301_, lean_object* v_a_302_){
_start:
{
lean_object* v_aliveRefs_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v_aliveRefs_303_ = lean_ctor_get(v_a_302_, 0);
v___x_304_ = ((lean_object*)(l_Lean_Lsp_instBEqRpcRef___closed__0));
v___x_305_ = ((lean_object*)(l_Lean_Lsp_instHashableRpcRef___closed__0));
v___x_306_ = lean_box_usize(v_r_301_);
v___x_307_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_304_, v___x_305_, v_aliveRefs_303_, v___x_306_);
if (lean_obj_tag(v___x_307_) == 1)
{
lean_object* v_val_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_345_; 
v_val_308_ = lean_ctor_get(v___x_307_, 0);
v_isSharedCheck_345_ = !lean_is_exclusive(v___x_307_);
if (v_isSharedCheck_345_ == 0)
{
v___x_310_ = v___x_307_;
v_isShared_311_ = v_isSharedCheck_345_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_val_308_);
lean_dec(v___x_307_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_345_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v_obj_312_; size_t v_id_313_; lean_object* v___x_314_; 
v_obj_312_ = lean_ctor_get(v_val_308_, 0);
lean_inc(v_obj_312_);
v_id_313_ = lean_ctor_get_usize(v_val_308_, 2);
lean_dec(v_val_308_);
v___x_314_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_obj_312_, v_inst_300_);
if (lean_obj_tag(v___x_314_) == 1)
{
lean_object* v_val_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_323_; 
lean_dec(v_obj_312_);
lean_del_object(v___x_310_);
lean_dec(v_inst_300_);
v_val_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_323_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_323_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_val_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_323_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_319_; lean_object* v___x_321_; 
v___x_319_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___x_319_, 0, v_val_315_);
lean_ctor_set_usize(v___x_319_, 1, v_id_313_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_319_);
v___x_321_ = v___x_317_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v___x_319_);
v___x_321_ = v_reuseFailAlloc_322_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
return v___x_321_;
}
}
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; uint8_t v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_343_; 
lean_dec(v___x_314_);
v___x_324_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__0));
v___x_325_ = lean_usize_to_nat(v_r_301_);
v___x_326_ = l_Nat_reprFast(v___x_325_);
v___x_327_ = lean_string_append(v___x_324_, v___x_326_);
lean_dec_ref(v___x_326_);
v___x_328_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__1));
v___x_329_ = lean_string_append(v___x_327_, v___x_328_);
v___x_330_ = 1;
v___x_331_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_300_, v___x_330_);
v___x_332_ = lean_string_append(v___x_329_, v___x_331_);
lean_dec_ref(v___x_331_);
v___x_333_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__2));
v___x_334_ = lean_string_append(v___x_332_, v___x_333_);
v___x_335_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__3));
v___x_336_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_obj_312_);
lean_dec(v_obj_312_);
v___x_337_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_336_, v___x_330_);
v___x_338_ = lean_string_append(v___x_335_, v___x_337_);
lean_dec_ref(v___x_337_);
v___x_339_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__4));
v___x_340_ = lean_string_append(v___x_338_, v___x_339_);
v___x_341_ = lean_string_append(v___x_334_, v___x_340_);
lean_dec_ref(v___x_340_);
if (v_isShared_311_ == 0)
{
lean_ctor_set_tag(v___x_310_, 0);
lean_ctor_set(v___x_310_, 0, v___x_341_);
v___x_343_ = v___x_310_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v___x_341_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
}
else
{
lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
lean_dec(v___x_307_);
lean_dec(v_inst_300_);
v___x_346_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__5));
v___x_347_ = lean_usize_to_nat(v_r_301_);
v___x_348_ = l_Nat_reprFast(v___x_347_);
v___x_349_ = lean_string_append(v___x_346_, v___x_348_);
lean_dec_ref(v___x_348_);
v___x_350_ = ((lean_object*)(l_Lean_Server_rpcGetRef___redArg___closed__6));
v___x_351_ = lean_string_append(v___x_349_, v___x_350_);
v___x_352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
return v___x_352_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___redArg___boxed(lean_object* v_inst_353_, lean_object* v_r_354_, lean_object* v_a_355_){
_start:
{
size_t v_r_boxed_356_; lean_object* v_res_357_; 
v_r_boxed_356_ = lean_unbox_usize(v_r_354_);
lean_dec(v_r_354_);
v_res_357_ = l_Lean_Server_rpcGetRef___redArg(v_inst_353_, v_r_boxed_356_, v_a_355_);
lean_dec_ref(v_a_355_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef(lean_object* v_00_u03b1_358_, lean_object* v_inst_359_, size_t v_r_360_, lean_object* v_a_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Lean_Server_rpcGetRef___redArg(v_inst_359_, v_r_360_, v_a_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcGetRef___boxed(lean_object* v_00_u03b1_363_, lean_object* v_inst_364_, lean_object* v_r_365_, lean_object* v_a_366_){
_start:
{
size_t v_r_boxed_367_; lean_object* v_res_368_; 
v_r_boxed_367_ = lean_unbox_usize(v_r_365_);
lean_dec(v_r_365_);
v_res_368_ = l_Lean_Server_rpcGetRef(v_00_u03b1_363_, v_inst_364_, v_r_boxed_367_, v_a_366_);
lean_dec_ref(v_a_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize(lean_object* v_xs_369_, size_t v_v_370_, size_t v_i_371_){
_start:
{
lean_object* v_i_372_; size_t v___x_373_; uint8_t v___x_374_; 
v_i_372_ = lean_usize_to_nat(v_i_371_);
v___x_373_ = lean_array_size(v_xs_369_);
v___x_374_ = lean_usize_dec_lt(v_i_371_, v___x_373_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; 
lean_dec(v_i_372_);
v___x_375_ = lean_box(0);
return v___x_375_;
}
else
{
lean_object* v___x_376_; size_t v___x_377_; uint8_t v___x_378_; 
v___x_376_ = lean_array_uget_borrowed(v_xs_369_, v_i_371_);
v___x_377_ = lean_unbox_usize(v___x_376_);
v___x_378_ = lean_usize_dec_eq(v___x_377_, v_v_370_);
if (v___x_378_ == 0)
{
size_t v___x_379_; size_t v___x_380_; 
lean_dec(v_i_372_);
v___x_379_ = ((size_t)1ULL);
v___x_380_ = lean_usize_add(v_i_371_, v___x_379_);
v_i_371_ = v___x_380_;
goto _start;
}
else
{
lean_object* v___x_382_; 
v___x_382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_382_, 0, v_i_372_);
return v___x_382_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11(lean_object* v_xs_383_, size_t v_v_384_, lean_object* v_i_385_){
_start:
{
uint8_t v___x_386_; 
v___x_386_ = lean_is_scalar(v_i_385_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; uint8_t v___x_388_; 
v___x_387_ = lean_array_get_size(v_xs_383_);
v___x_388_ = lean_nat_dec_lt(v_i_385_, v___x_387_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; 
lean_dec(v_i_385_);
v___x_389_ = lean_box(0);
return v___x_389_;
}
else
{
lean_object* v___x_390_; size_t v___x_391_; uint8_t v___x_392_; 
v___x_390_ = lean_array_fget_borrowed(v_xs_383_, v_i_385_);
v___x_391_ = lean_unbox_usize(v___x_390_);
v___x_392_ = lean_usize_dec_eq(v___x_391_, v_v_384_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = lean_unsigned_to_nat(1u);
v___x_394_ = lean_nat_add(v_i_385_, v___x_393_);
lean_dec(v_i_385_);
v_i_385_ = v___x_394_;
goto _start;
}
else
{
lean_object* v___x_396_; 
v___x_396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_396_, 0, v_i_385_);
return v___x_396_;
}
}
}
else
{
size_t v___x_397_; lean_object* v___x_398_; 
v___x_397_ = lean_usize_of_nat(v_i_385_);
lean_dec(v_i_385_);
v___x_398_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize(v_xs_383_, v_v_384_, v___x_397_);
return v___x_398_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize___boxed(lean_object* v_xs_399_, lean_object* v_v_400_, lean_object* v_i_401_){
_start:
{
size_t v_v_boxed_402_; size_t v_i_boxed_403_; lean_object* v_res_404_; 
v_v_boxed_402_ = lean_unbox_usize(v_v_400_);
lean_dec(v_v_400_);
v_i_boxed_403_ = lean_unbox_usize(v_i_401_);
lean_dec(v_i_401_);
v_res_404_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___usize(v_xs_399_, v_v_boxed_402_, v_i_boxed_403_);
lean_dec_ref(v_xs_399_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11___boxed(lean_object* v_xs_405_, lean_object* v_v_406_, lean_object* v_i_407_){
_start:
{
size_t v_v_boxed_408_; lean_object* v_res_409_; 
v_v_boxed_408_ = lean_unbox_usize(v_v_406_);
lean_dec(v_v_406_);
v_res_409_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11(v_xs_405_, v_v_boxed_408_, v_i_407_);
lean_dec_ref(v_xs_405_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8(lean_object* v_xs_410_, size_t v_v_411_){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = lean_unsigned_to_nat(0u);
v___x_413_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8_spec__11(v_xs_410_, v_v_411_, v___x_412_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8___boxed(lean_object* v_xs_414_, lean_object* v_v_415_){
_start:
{
size_t v_v_boxed_416_; lean_object* v_res_417_; 
v_v_boxed_416_ = lean_unbox_usize(v_v_415_);
lean_dec(v_v_415_);
v_res_417_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8(v_xs_414_, v_v_boxed_416_);
lean_dec_ref(v_xs_414_);
return v_res_417_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(lean_object* v_x_418_, size_t v_x_419_, size_t v_x_420_){
_start:
{
if (lean_obj_tag(v_x_418_) == 0)
{
lean_object* v_es_421_; lean_object* v___x_422_; size_t v___x_423_; size_t v___x_424_; lean_object* v_j_425_; lean_object* v_entry_426_; 
v_es_421_ = lean_ctor_get(v_x_418_, 0);
v___x_422_ = lean_box(2);
v___x_423_ = ((size_t)31ULL);
v___x_424_ = lean_usize_land(v_x_419_, v___x_423_);
v_j_425_ = lean_usize_to_nat(v___x_424_);
v_entry_426_ = lean_array_get(v___x_422_, v_es_421_, v_j_425_);
switch(lean_obj_tag(v_entry_426_))
{
case 0:
{
lean_object* v_key_427_; size_t v___x_428_; uint8_t v___x_429_; 
v_key_427_ = lean_ctor_get(v_entry_426_, 0);
lean_inc(v_key_427_);
lean_dec_ref_known(v_entry_426_, 2);
v___x_428_ = lean_unbox_usize(v_key_427_);
lean_dec(v_key_427_);
v___x_429_ = lean_usize_dec_eq(v_x_420_, v___x_428_);
if (v___x_429_ == 0)
{
lean_dec(v_j_425_);
return v_x_418_;
}
else
{
lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_437_; 
lean_inc_ref(v_es_421_);
v_isSharedCheck_437_ = !lean_is_exclusive(v_x_418_);
if (v_isSharedCheck_437_ == 0)
{
lean_object* v_unused_438_; 
v_unused_438_ = lean_ctor_get(v_x_418_, 0);
lean_dec(v_unused_438_);
v___x_431_ = v_x_418_;
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
else
{
lean_dec(v_x_418_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_433_; lean_object* v___x_435_; 
v___x_433_ = lean_array_set(v_es_421_, v_j_425_, v___x_422_);
lean_dec(v_j_425_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 0, v___x_433_);
v___x_435_ = v___x_431_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_433_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
}
case 1:
{
lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_473_; 
lean_inc_ref(v_es_421_);
v_isSharedCheck_473_ = !lean_is_exclusive(v_x_418_);
if (v_isSharedCheck_473_ == 0)
{
lean_object* v_unused_474_; 
v_unused_474_ = lean_ctor_get(v_x_418_, 0);
lean_dec(v_unused_474_);
v___x_440_ = v_x_418_;
v_isShared_441_ = v_isSharedCheck_473_;
goto v_resetjp_439_;
}
else
{
lean_dec(v_x_418_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_473_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v_node_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_472_; 
v_node_442_ = lean_ctor_get(v_entry_426_, 0);
v_isSharedCheck_472_ = !lean_is_exclusive(v_entry_426_);
if (v_isSharedCheck_472_ == 0)
{
v___x_444_ = v_entry_426_;
v_isShared_445_ = v_isSharedCheck_472_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_node_442_);
lean_dec(v_entry_426_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_472_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
size_t v___x_446_; lean_object* v_entries_447_; size_t v___x_448_; lean_object* v_newNode_449_; lean_object* v___x_450_; 
v___x_446_ = ((size_t)5ULL);
v_entries_447_ = lean_array_set(v_es_421_, v_j_425_, v___x_422_);
v___x_448_ = lean_usize_shift_right(v_x_419_, v___x_446_);
v_newNode_449_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(v_node_442_, v___x_448_, v_x_420_);
lean_inc_ref(v_newNode_449_);
v___x_450_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_449_);
if (lean_obj_tag(v___x_450_) == 0)
{
lean_object* v___x_452_; 
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 0, v_newNode_449_);
v___x_452_ = v___x_444_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_newNode_449_);
v___x_452_ = v_reuseFailAlloc_457_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
lean_object* v___x_453_; lean_object* v___x_455_; 
v___x_453_ = lean_array_set(v_entries_447_, v_j_425_, v___x_452_);
lean_dec(v_j_425_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_453_);
v___x_455_ = v___x_440_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v___x_453_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
else
{
lean_object* v_val_458_; lean_object* v_fst_459_; lean_object* v_snd_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_471_; 
lean_dec_ref(v_newNode_449_);
lean_del_object(v___x_444_);
v_val_458_ = lean_ctor_get(v___x_450_, 0);
lean_inc(v_val_458_);
lean_dec_ref_known(v___x_450_, 1);
v_fst_459_ = lean_ctor_get(v_val_458_, 0);
v_snd_460_ = lean_ctor_get(v_val_458_, 1);
v_isSharedCheck_471_ = !lean_is_exclusive(v_val_458_);
if (v_isSharedCheck_471_ == 0)
{
v___x_462_ = v_val_458_;
v_isShared_463_ = v_isSharedCheck_471_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_snd_460_);
lean_inc(v_fst_459_);
lean_dec(v_val_458_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_471_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
if (v_isShared_463_ == 0)
{
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_fst_459_);
lean_ctor_set(v_reuseFailAlloc_470_, 1, v_snd_460_);
v___x_465_ = v_reuseFailAlloc_470_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; lean_object* v___x_468_; 
v___x_466_ = lean_array_set(v_entries_447_, v_j_425_, v___x_465_);
lean_dec(v_j_425_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_466_);
v___x_468_ = v___x_440_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v___x_466_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
return v___x_468_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_425_);
return v_x_418_;
}
}
}
else
{
lean_object* v_ks_475_; lean_object* v_vs_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_490_; 
v_ks_475_ = lean_ctor_get(v_x_418_, 0);
v_vs_476_ = lean_ctor_get(v_x_418_, 1);
v_isSharedCheck_490_ = !lean_is_exclusive(v_x_418_);
if (v_isSharedCheck_490_ == 0)
{
v___x_478_ = v_x_418_;
v_isShared_479_ = v_isSharedCheck_490_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_vs_476_);
lean_inc(v_ks_475_);
lean_dec(v_x_418_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_490_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_480_; 
v___x_480_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4_spec__8(v_ks_475_, v_x_420_);
if (lean_obj_tag(v___x_480_) == 0)
{
lean_object* v___x_482_; 
if (v_isShared_479_ == 0)
{
v___x_482_ = v___x_478_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v_ks_475_);
lean_ctor_set(v_reuseFailAlloc_483_, 1, v_vs_476_);
v___x_482_ = v_reuseFailAlloc_483_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
return v___x_482_;
}
}
else
{
lean_object* v_val_484_; lean_object* v_keys_x27_485_; lean_object* v_vals_x27_486_; lean_object* v___x_488_; 
v_val_484_ = lean_ctor_get(v___x_480_, 0);
lean_inc_n(v_val_484_, 2);
lean_dec_ref_known(v___x_480_, 1);
v_keys_x27_485_ = l_Array_eraseIdx___redArg(v_ks_475_, v_val_484_);
v_vals_x27_486_ = l_Array_eraseIdx___redArg(v_vs_476_, v_val_484_);
if (v_isShared_479_ == 0)
{
lean_ctor_set(v___x_478_, 1, v_vals_x27_486_);
lean_ctor_set(v___x_478_, 0, v_keys_x27_485_);
v___x_488_ = v___x_478_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_keys_x27_485_);
lean_ctor_set(v_reuseFailAlloc_489_, 1, v_vals_x27_486_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg___boxed(lean_object* v_x_491_, lean_object* v_x_492_, lean_object* v_x_493_){
_start:
{
size_t v_x_1753__boxed_494_; size_t v_x_1754__boxed_495_; lean_object* v_res_496_; 
v_x_1753__boxed_494_ = lean_unbox_usize(v_x_492_);
lean_dec(v_x_492_);
v_x_1754__boxed_495_ = lean_unbox_usize(v_x_493_);
lean_dec(v_x_493_);
v_res_496_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(v_x_491_, v_x_1753__boxed_494_, v_x_1754__boxed_495_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg(lean_object* v_x_497_, size_t v_x_498_){
_start:
{
uint64_t v___x_499_; size_t v_h_500_; lean_object* v___x_501_; 
v___x_499_ = l_Lean_Lsp_instHashableRpcRef_hash(v_x_498_);
v_h_500_ = lean_uint64_to_usize(v___x_499_);
v___x_501_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(v_x_497_, v_h_500_, v_x_498_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg___boxed(lean_object* v_x_502_, lean_object* v_x_503_){
_start:
{
size_t v_x_1891__boxed_504_; lean_object* v_res_505_; 
v_x_1891__boxed_504_ = lean_unbox_usize(v_x_503_);
lean_dec(v_x_503_);
v_res_505_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg(v_x_502_, v_x_1891__boxed_504_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_506_, lean_object* v_vals_507_, size_t v_i_508_, size_t v_k_509_){
_start:
{
size_t v___x_510_; uint8_t v___x_511_; 
v___x_510_ = lean_array_size(v_keys_506_);
v___x_511_ = lean_usize_dec_lt(v_i_508_, v___x_510_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; 
v___x_512_ = lean_box(0);
return v___x_512_;
}
else
{
lean_object* v_k_x27_513_; size_t v___x_514_; uint8_t v___x_515_; 
v_k_x27_513_ = lean_array_uget_borrowed(v_keys_506_, v_i_508_);
v___x_514_ = lean_unbox_usize(v_k_x27_513_);
v___x_515_ = lean_usize_dec_eq(v_k_509_, v___x_514_);
if (v___x_515_ == 0)
{
size_t v___x_516_; size_t v___x_517_; 
v___x_516_ = ((size_t)1ULL);
v___x_517_ = lean_usize_add(v_i_508_, v___x_516_);
v_i_508_ = v___x_517_;
goto _start;
}
else
{
lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_519_ = lean_array_uget_borrowed(v_vals_507_, v_i_508_);
lean_inc(v___x_519_);
v___x_520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
return v___x_520_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_521_, lean_object* v_vals_522_, lean_object* v_i_523_, size_t v_k_524_){
_start:
{
uint8_t v___x_525_; 
v___x_525_ = lean_is_scalar(v_i_523_);
if (v___x_525_ == 0)
{
lean_object* v___x_526_; uint8_t v___x_527_; 
v___x_526_ = lean_array_get_size(v_keys_521_);
v___x_527_ = lean_nat_dec_lt(v_i_523_, v___x_526_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; 
lean_dec(v_i_523_);
v___x_528_ = lean_box(0);
return v___x_528_;
}
else
{
lean_object* v_k_x27_529_; size_t v___x_530_; uint8_t v___x_531_; 
v_k_x27_529_ = lean_array_fget_borrowed(v_keys_521_, v_i_523_);
v___x_530_ = lean_unbox_usize(v_k_x27_529_);
v___x_531_ = lean_usize_dec_eq(v_k_524_, v___x_530_);
if (v___x_531_ == 0)
{
lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_532_ = lean_unsigned_to_nat(1u);
v___x_533_ = lean_nat_add(v_i_523_, v___x_532_);
lean_dec(v_i_523_);
v_i_523_ = v___x_533_;
goto _start;
}
else
{
lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_535_ = lean_array_fget_borrowed(v_vals_522_, v_i_523_);
lean_dec(v_i_523_);
lean_inc(v___x_535_);
v___x_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
return v___x_536_;
}
}
}
else
{
size_t v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_usize_of_nat(v_i_523_);
lean_dec(v_i_523_);
v___x_538_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize(v_keys_521_, v_vals_522_, v___x_537_, v_k_524_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_539_, lean_object* v_vals_540_, lean_object* v_i_541_, lean_object* v_k_542_){
_start:
{
size_t v_i_boxed_543_; size_t v_k_boxed_544_; lean_object* v_res_545_; 
v_i_boxed_543_ = lean_unbox_usize(v_i_541_);
lean_dec(v_i_541_);
v_k_boxed_544_ = lean_unbox_usize(v_k_542_);
lean_dec(v_k_542_);
v_res_545_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___usize(v_keys_539_, v_vals_540_, v_i_boxed_543_, v_k_boxed_544_);
lean_dec_ref(v_vals_540_);
lean_dec_ref(v_keys_539_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_546_, lean_object* v_vals_547_, lean_object* v_i_548_, lean_object* v_k_549_){
_start:
{
size_t v_k_boxed_550_; lean_object* v_res_551_; 
v_k_boxed_550_ = lean_unbox_usize(v_k_549_);
lean_dec(v_k_549_);
v_res_551_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg(v_keys_546_, v_vals_547_, v_i_548_, v_k_boxed_550_);
lean_dec_ref(v_vals_547_);
lean_dec_ref(v_keys_546_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg(lean_object* v_x_552_, size_t v_x_553_, size_t v_x_554_){
_start:
{
if (lean_obj_tag(v_x_552_) == 0)
{
lean_object* v_es_555_; lean_object* v___x_556_; size_t v___x_557_; size_t v___x_558_; lean_object* v_j_559_; lean_object* v___x_560_; 
v_es_555_ = lean_ctor_get(v_x_552_, 0);
v___x_556_ = lean_box(2);
v___x_557_ = ((size_t)31ULL);
v___x_558_ = lean_usize_land(v_x_553_, v___x_557_);
v_j_559_ = lean_usize_to_nat(v___x_558_);
v___x_560_ = lean_array_get_borrowed(v___x_556_, v_es_555_, v_j_559_);
lean_dec(v_j_559_);
switch(lean_obj_tag(v___x_560_))
{
case 0:
{
lean_object* v_key_561_; lean_object* v_val_562_; size_t v___x_563_; uint8_t v___x_564_; 
v_key_561_ = lean_ctor_get(v___x_560_, 0);
v_val_562_ = lean_ctor_get(v___x_560_, 1);
v___x_563_ = lean_unbox_usize(v_key_561_);
v___x_564_ = lean_usize_dec_eq(v_x_554_, v___x_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; 
v___x_565_ = lean_box(0);
return v___x_565_;
}
else
{
lean_object* v___x_566_; 
lean_inc(v_val_562_);
v___x_566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_566_, 0, v_val_562_);
return v___x_566_;
}
}
case 1:
{
lean_object* v_node_567_; size_t v___x_568_; size_t v___x_569_; 
v_node_567_ = lean_ctor_get(v___x_560_, 0);
v___x_568_ = ((size_t)5ULL);
v___x_569_ = lean_usize_shift_right(v_x_553_, v___x_568_);
v_x_552_ = v_node_567_;
v_x_553_ = v___x_569_;
goto _start;
}
default: 
{
lean_object* v___x_571_; 
v___x_571_ = lean_box(0);
return v___x_571_;
}
}
}
else
{
lean_object* v_ks_572_; lean_object* v_vs_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v_ks_572_ = lean_ctor_get(v_x_552_, 0);
v_vs_573_ = lean_ctor_get(v_x_552_, 1);
v___x_574_ = lean_unsigned_to_nat(0u);
v___x_575_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg(v_ks_572_, v_vs_573_, v___x_574_, v_x_554_);
return v___x_575_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg___boxed(lean_object* v_x_576_, lean_object* v_x_577_, lean_object* v_x_578_){
_start:
{
size_t v_x_1972__boxed_579_; size_t v_x_1973__boxed_580_; lean_object* v_res_581_; 
v_x_1972__boxed_579_ = lean_unbox_usize(v_x_577_);
lean_dec(v_x_577_);
v_x_1973__boxed_580_ = lean_unbox_usize(v_x_578_);
lean_dec(v_x_578_);
v_res_581_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg(v_x_576_, v_x_1972__boxed_579_, v_x_1973__boxed_580_);
lean_dec_ref(v_x_576_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg(lean_object* v_x_582_, size_t v_x_583_){
_start:
{
uint64_t v___x_584_; size_t v___x_585_; lean_object* v___x_586_; 
v___x_584_ = l_Lean_Lsp_instHashableRpcRef_hash(v_x_583_);
v___x_585_ = lean_uint64_to_usize(v___x_584_);
v___x_586_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg(v_x_582_, v___x_585_, v_x_583_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg___boxed(lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
size_t v_x_2021__boxed_589_; lean_object* v_res_590_; 
v_x_2021__boxed_589_ = lean_unbox_usize(v_x_588_);
lean_dec(v_x_588_);
v_res_590_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg(v_x_587_, v_x_2021__boxed_589_);
lean_dec_ref(v_x_587_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize(lean_object* v_xs_591_, size_t v_v_592_, size_t v_i_593_){
_start:
{
lean_object* v_i_594_; size_t v___x_595_; uint8_t v___x_596_; 
v_i_594_ = lean_usize_to_nat(v_i_593_);
v___x_595_ = lean_array_size(v_xs_591_);
v___x_596_ = lean_usize_dec_lt(v_i_593_, v___x_595_);
if (v___x_596_ == 0)
{
lean_object* v___x_597_; 
lean_dec(v_i_594_);
v___x_597_ = lean_box(0);
return v___x_597_;
}
else
{
lean_object* v___x_598_; size_t v___x_599_; uint8_t v___x_600_; 
v___x_598_ = lean_array_uget_borrowed(v_xs_591_, v_i_593_);
v___x_599_ = lean_unbox_usize(v___x_598_);
v___x_600_ = lean_usize_dec_eq(v___x_599_, v_v_592_);
if (v___x_600_ == 0)
{
size_t v___x_601_; size_t v___x_602_; 
lean_dec(v_i_594_);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_add(v_i_593_, v___x_601_);
v_i_593_ = v___x_602_;
goto _start;
}
else
{
lean_object* v___x_604_; 
v___x_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_604_, 0, v_i_594_);
return v___x_604_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14(lean_object* v_xs_605_, size_t v_v_606_, lean_object* v_i_607_){
_start:
{
uint8_t v___x_608_; 
v___x_608_ = lean_is_scalar(v_i_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_609_ = lean_array_get_size(v_xs_605_);
v___x_610_ = lean_nat_dec_lt(v_i_607_, v___x_609_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; 
lean_dec(v_i_607_);
v___x_611_ = lean_box(0);
return v___x_611_;
}
else
{
lean_object* v___x_612_; size_t v___x_613_; uint8_t v___x_614_; 
v___x_612_ = lean_array_fget_borrowed(v_xs_605_, v_i_607_);
v___x_613_ = lean_unbox_usize(v___x_612_);
v___x_614_ = lean_usize_dec_eq(v___x_613_, v_v_606_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_615_ = lean_unsigned_to_nat(1u);
v___x_616_ = lean_nat_add(v_i_607_, v___x_615_);
lean_dec(v_i_607_);
v_i_607_ = v___x_616_;
goto _start;
}
else
{
lean_object* v___x_618_; 
v___x_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_618_, 0, v_i_607_);
return v___x_618_;
}
}
}
else
{
size_t v___x_619_; lean_object* v___x_620_; 
v___x_619_ = lean_usize_of_nat(v_i_607_);
lean_dec(v_i_607_);
v___x_620_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize(v_xs_605_, v_v_606_, v___x_619_);
return v___x_620_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize___boxed(lean_object* v_xs_621_, lean_object* v_v_622_, lean_object* v_i_623_){
_start:
{
size_t v_v_boxed_624_; size_t v_i_boxed_625_; lean_object* v_res_626_; 
v_v_boxed_624_ = lean_unbox_usize(v_v_622_);
lean_dec(v_v_622_);
v_i_boxed_625_ = lean_unbox_usize(v_i_623_);
lean_dec(v_i_623_);
v_res_626_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___usize(v_xs_621_, v_v_boxed_624_, v_i_boxed_625_);
lean_dec_ref(v_xs_621_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14___boxed(lean_object* v_xs_627_, lean_object* v_v_628_, lean_object* v_i_629_){
_start:
{
size_t v_v_boxed_630_; lean_object* v_res_631_; 
v_v_boxed_630_ = lean_unbox_usize(v_v_628_);
lean_dec(v_v_628_);
v_res_631_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14(v_xs_627_, v_v_boxed_630_, v_i_629_);
lean_dec_ref(v_xs_627_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11(lean_object* v_xs_632_, size_t v_v_633_){
_start:
{
lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_634_ = lean_unsigned_to_nat(0u);
v___x_635_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11_spec__14(v_xs_632_, v_v_633_, v___x_634_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11___boxed(lean_object* v_xs_636_, lean_object* v_v_637_){
_start:
{
size_t v_v_boxed_638_; lean_object* v_res_639_; 
v_v_boxed_638_ = lean_unbox_usize(v_v_637_);
lean_dec(v_v_637_);
v_res_639_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11(v_xs_636_, v_v_boxed_638_);
lean_dec_ref(v_xs_636_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(lean_object* v_x_640_, size_t v_x_641_, size_t v_x_642_){
_start:
{
if (lean_obj_tag(v_x_640_) == 0)
{
lean_object* v_es_643_; lean_object* v___x_644_; size_t v___x_645_; size_t v___x_646_; lean_object* v_j_647_; lean_object* v_entry_648_; 
v_es_643_ = lean_ctor_get(v_x_640_, 0);
v___x_644_ = lean_box(2);
v___x_645_ = ((size_t)31ULL);
v___x_646_ = lean_usize_land(v_x_641_, v___x_645_);
v_j_647_ = lean_usize_to_nat(v___x_646_);
v_entry_648_ = lean_array_get(v___x_644_, v_es_643_, v_j_647_);
switch(lean_obj_tag(v_entry_648_))
{
case 0:
{
lean_object* v_key_649_; size_t v___x_650_; uint8_t v___x_651_; 
v_key_649_ = lean_ctor_get(v_entry_648_, 0);
lean_inc(v_key_649_);
lean_dec_ref_known(v_entry_648_, 2);
v___x_650_ = lean_unbox_usize(v_key_649_);
lean_dec(v_key_649_);
v___x_651_ = lean_usize_dec_eq(v_x_642_, v___x_650_);
if (v___x_651_ == 0)
{
lean_dec(v_j_647_);
return v_x_640_;
}
else
{
lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_659_; 
lean_inc_ref(v_es_643_);
v_isSharedCheck_659_ = !lean_is_exclusive(v_x_640_);
if (v_isSharedCheck_659_ == 0)
{
lean_object* v_unused_660_; 
v_unused_660_ = lean_ctor_get(v_x_640_, 0);
lean_dec(v_unused_660_);
v___x_653_ = v_x_640_;
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
else
{
lean_dec(v_x_640_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_array_set(v_es_643_, v_j_647_, v___x_644_);
lean_dec(v_j_647_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 0, v___x_655_);
v___x_657_ = v___x_653_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
}
case 1:
{
lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_695_; 
lean_inc_ref(v_es_643_);
v_isSharedCheck_695_ = !lean_is_exclusive(v_x_640_);
if (v_isSharedCheck_695_ == 0)
{
lean_object* v_unused_696_; 
v_unused_696_ = lean_ctor_get(v_x_640_, 0);
lean_dec(v_unused_696_);
v___x_662_ = v_x_640_;
v_isShared_663_ = v_isSharedCheck_695_;
goto v_resetjp_661_;
}
else
{
lean_dec(v_x_640_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_695_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v_node_664_; lean_object* v___x_666_; uint8_t v_isShared_667_; uint8_t v_isSharedCheck_694_; 
v_node_664_ = lean_ctor_get(v_entry_648_, 0);
v_isSharedCheck_694_ = !lean_is_exclusive(v_entry_648_);
if (v_isSharedCheck_694_ == 0)
{
v___x_666_ = v_entry_648_;
v_isShared_667_ = v_isSharedCheck_694_;
goto v_resetjp_665_;
}
else
{
lean_inc(v_node_664_);
lean_dec(v_entry_648_);
v___x_666_ = lean_box(0);
v_isShared_667_ = v_isSharedCheck_694_;
goto v_resetjp_665_;
}
v_resetjp_665_:
{
size_t v___x_668_; lean_object* v_entries_669_; size_t v___x_670_; lean_object* v_newNode_671_; lean_object* v___x_672_; 
v___x_668_ = ((size_t)5ULL);
v_entries_669_ = lean_array_set(v_es_643_, v_j_647_, v___x_644_);
v___x_670_ = lean_usize_shift_right(v_x_641_, v___x_668_);
v_newNode_671_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(v_node_664_, v___x_670_, v_x_642_);
lean_inc_ref(v_newNode_671_);
v___x_672_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_671_);
if (lean_obj_tag(v___x_672_) == 0)
{
lean_object* v___x_674_; 
if (v_isShared_667_ == 0)
{
lean_ctor_set(v___x_666_, 0, v_newNode_671_);
v___x_674_ = v___x_666_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v_newNode_671_);
v___x_674_ = v_reuseFailAlloc_679_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_675_; lean_object* v___x_677_; 
v___x_675_ = lean_array_set(v_entries_669_, v_j_647_, v___x_674_);
lean_dec(v_j_647_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 0, v___x_675_);
v___x_677_ = v___x_662_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v___x_675_);
v___x_677_ = v_reuseFailAlloc_678_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
return v___x_677_;
}
}
}
else
{
lean_object* v_val_680_; lean_object* v_fst_681_; lean_object* v_snd_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_693_; 
lean_dec_ref(v_newNode_671_);
lean_del_object(v___x_666_);
v_val_680_ = lean_ctor_get(v___x_672_, 0);
lean_inc(v_val_680_);
lean_dec_ref_known(v___x_672_, 1);
v_fst_681_ = lean_ctor_get(v_val_680_, 0);
v_snd_682_ = lean_ctor_get(v_val_680_, 1);
v_isSharedCheck_693_ = !lean_is_exclusive(v_val_680_);
if (v_isSharedCheck_693_ == 0)
{
v___x_684_ = v_val_680_;
v_isShared_685_ = v_isSharedCheck_693_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_snd_682_);
lean_inc(v_fst_681_);
lean_dec(v_val_680_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_693_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_687_; 
if (v_isShared_685_ == 0)
{
v___x_687_ = v___x_684_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_fst_681_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v_snd_682_);
v___x_687_ = v_reuseFailAlloc_692_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
lean_object* v___x_688_; lean_object* v___x_690_; 
v___x_688_ = lean_array_set(v_entries_669_, v_j_647_, v___x_687_);
lean_dec(v_j_647_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 0, v___x_688_);
v___x_690_ = v___x_662_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v___x_688_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_647_);
return v_x_640_;
}
}
}
else
{
lean_object* v_ks_697_; lean_object* v_vs_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_712_; 
v_ks_697_ = lean_ctor_get(v_x_640_, 0);
v_vs_698_ = lean_ctor_get(v_x_640_, 1);
v_isSharedCheck_712_ = !lean_is_exclusive(v_x_640_);
if (v_isSharedCheck_712_ == 0)
{
v___x_700_ = v_x_640_;
v_isShared_701_ = v_isSharedCheck_712_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_vs_698_);
lean_inc(v_ks_697_);
lean_dec(v_x_640_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_712_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v___x_702_; 
v___x_702_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6_spec__11(v_ks_697_, v_x_642_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v___x_704_; 
if (v_isShared_701_ == 0)
{
v___x_704_ = v___x_700_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_ks_697_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v_vs_698_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
else
{
lean_object* v_val_706_; lean_object* v_keys_x27_707_; lean_object* v_vals_x27_708_; lean_object* v___x_710_; 
v_val_706_ = lean_ctor_get(v___x_702_, 0);
lean_inc_n(v_val_706_, 2);
lean_dec_ref_known(v___x_702_, 1);
v_keys_x27_707_ = l_Array_eraseIdx___redArg(v_ks_697_, v_val_706_);
v_vals_x27_708_ = l_Array_eraseIdx___redArg(v_vs_698_, v_val_706_);
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 1, v_vals_x27_708_);
lean_ctor_set(v___x_700_, 0, v_keys_x27_707_);
v___x_710_ = v___x_700_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_keys_x27_707_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_vals_x27_708_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg___boxed(lean_object* v_x_713_, lean_object* v_x_714_, lean_object* v_x_715_){
_start:
{
size_t v_x_2108__boxed_716_; size_t v_x_2109__boxed_717_; lean_object* v_res_718_; 
v_x_2108__boxed_716_ = lean_unbox_usize(v_x_714_);
lean_dec(v_x_714_);
v_x_2109__boxed_717_ = lean_unbox_usize(v_x_715_);
lean_dec(v_x_715_);
v_res_718_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(v_x_713_, v_x_2108__boxed_716_, v_x_2109__boxed_717_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg(lean_object* v_x_719_, size_t v_x_720_){
_start:
{
uint64_t v___x_721_; size_t v_h_722_; lean_object* v___x_723_; 
v___x_721_ = lean_usize_to_uint64(v_x_720_);
v_h_722_ = lean_uint64_to_usize(v___x_721_);
v___x_723_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(v_x_719_, v_h_722_, v_x_720_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg___boxed(lean_object* v_x_724_, lean_object* v_x_725_){
_start:
{
size_t v_x_2246__boxed_726_; lean_object* v_res_727_; 
v_x_2246__boxed_726_ = lean_unbox_usize(v_x_725_);
lean_dec(v_x_725_);
v_res_727_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg(v_x_724_, v_x_2246__boxed_726_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize(lean_object* v_x_728_, size_t v_x_729_, size_t v_x_730_, lean_object* v_x_731_){
_start:
{
lean_object* v_ks_732_; lean_object* v_vs_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_760_; 
v_ks_732_ = lean_ctor_get(v_x_728_, 0);
v_vs_733_ = lean_ctor_get(v_x_728_, 1);
v_isSharedCheck_760_ = !lean_is_exclusive(v_x_728_);
if (v_isSharedCheck_760_ == 0)
{
v___x_735_ = v_x_728_;
v_isShared_736_ = v_isSharedCheck_760_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_vs_733_);
lean_inc(v_ks_732_);
lean_dec(v_x_728_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_760_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
size_t v___x_737_; uint8_t v___x_738_; 
v___x_737_ = lean_array_size(v_ks_732_);
v___x_738_ = lean_usize_dec_lt(v_x_729_, v___x_737_);
if (v___x_738_ == 0)
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_743_; 
v___x_739_ = lean_box_usize(v_x_730_);
v___x_740_ = lean_array_push(v_ks_732_, v___x_739_);
v___x_741_ = lean_array_push(v_vs_733_, v_x_731_);
if (v_isShared_736_ == 0)
{
lean_ctor_set(v___x_735_, 1, v___x_741_);
lean_ctor_set(v___x_735_, 0, v___x_740_);
v___x_743_ = v___x_735_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v___x_741_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
return v___x_743_;
}
}
else
{
lean_object* v_k_x27_745_; size_t v___x_746_; uint8_t v___x_747_; 
v_k_x27_745_ = lean_array_uget_borrowed(v_ks_732_, v_x_729_);
v___x_746_ = lean_unbox_usize(v_k_x27_745_);
v___x_747_ = lean_usize_dec_eq(v_x_730_, v___x_746_);
if (v___x_747_ == 0)
{
lean_object* v___x_749_; 
if (v_isShared_736_ == 0)
{
v___x_749_ = v___x_735_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v_ks_732_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_vs_733_);
v___x_749_ = v_reuseFailAlloc_753_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
size_t v___x_750_; size_t v___x_751_; 
v___x_750_ = ((size_t)1ULL);
v___x_751_ = lean_usize_add(v_x_729_, v___x_750_);
v_x_728_ = v___x_749_;
v_x_729_ = v___x_751_;
goto _start;
}
}
else
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_758_; 
v___x_754_ = lean_box_usize(v_x_730_);
v___x_755_ = lean_array_uset(v_ks_732_, v_x_729_, v___x_754_);
v___x_756_ = lean_array_uset(v_vs_733_, v_x_729_, v_x_731_);
if (v_isShared_736_ == 0)
{
lean_ctor_set(v___x_735_, 1, v___x_756_);
lean_ctor_set(v___x_735_, 0, v___x_755_);
v___x_758_ = v___x_735_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v___x_755_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v___x_756_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg(lean_object* v_x_761_, lean_object* v_x_762_, size_t v_x_763_, lean_object* v_x_764_){
_start:
{
uint8_t v___x_765_; 
v___x_765_ = lean_is_scalar(v_x_762_);
if (v___x_765_ == 0)
{
lean_object* v_ks_766_; lean_object* v_vs_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_794_; 
v_ks_766_ = lean_ctor_get(v_x_761_, 0);
v_vs_767_ = lean_ctor_get(v_x_761_, 1);
v_isSharedCheck_794_ = !lean_is_exclusive(v_x_761_);
if (v_isSharedCheck_794_ == 0)
{
v___x_769_ = v_x_761_;
v_isShared_770_ = v_isSharedCheck_794_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_vs_767_);
lean_inc(v_ks_766_);
lean_dec(v_x_761_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_794_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_771_ = lean_array_get_size(v_ks_766_);
v___x_772_ = lean_nat_dec_lt(v_x_762_, v___x_771_);
if (v___x_772_ == 0)
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_777_; 
lean_dec(v_x_762_);
v___x_773_ = lean_box_usize(v_x_763_);
v___x_774_ = lean_array_push(v_ks_766_, v___x_773_);
v___x_775_ = lean_array_push(v_vs_767_, v_x_764_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 1, v___x_775_);
lean_ctor_set(v___x_769_, 0, v___x_774_);
v___x_777_ = v___x_769_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_774_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v___x_775_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
return v___x_777_;
}
}
else
{
lean_object* v_k_x27_779_; size_t v___x_780_; uint8_t v___x_781_; 
v_k_x27_779_ = lean_array_fget_borrowed(v_ks_766_, v_x_762_);
v___x_780_ = lean_unbox_usize(v_k_x27_779_);
v___x_781_ = lean_usize_dec_eq(v_x_763_, v___x_780_);
if (v___x_781_ == 0)
{
lean_object* v___x_783_; 
if (v_isShared_770_ == 0)
{
v___x_783_ = v___x_769_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v_ks_766_);
lean_ctor_set(v_reuseFailAlloc_787_, 1, v_vs_767_);
v___x_783_ = v_reuseFailAlloc_787_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_784_ = lean_unsigned_to_nat(1u);
v___x_785_ = lean_nat_add(v_x_762_, v___x_784_);
lean_dec(v_x_762_);
v_x_761_ = v___x_783_;
v_x_762_ = v___x_785_;
goto _start;
}
}
else
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_792_; 
v___x_788_ = lean_box_usize(v_x_763_);
v___x_789_ = lean_array_fset(v_ks_766_, v_x_762_, v___x_788_);
v___x_790_ = lean_array_fset(v_vs_767_, v_x_762_, v_x_764_);
lean_dec(v_x_762_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 1, v___x_790_);
lean_ctor_set(v___x_769_, 0, v___x_789_);
v___x_792_ = v___x_769_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v___x_789_);
lean_ctor_set(v_reuseFailAlloc_793_, 1, v___x_790_);
v___x_792_ = v_reuseFailAlloc_793_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
return v___x_792_;
}
}
}
}
}
else
{
size_t v___x_795_; lean_object* v___x_796_; 
v___x_795_ = lean_usize_of_nat(v_x_762_);
lean_dec(v_x_762_);
v___x_796_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize(v_x_761_, v___x_795_, v_x_763_, v_x_764_);
return v___x_796_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize___boxed(lean_object* v_x_797_, lean_object* v_x_798_, lean_object* v_x_799_, lean_object* v_x_800_){
_start:
{
size_t v_x_2301__boxed_801_; size_t v_x_2302__boxed_802_; lean_object* v_res_803_; 
v_x_2301__boxed_801_ = lean_unbox_usize(v_x_798_);
lean_dec(v_x_798_);
v_x_2302__boxed_802_ = lean_unbox_usize(v_x_799_);
lean_dec(v_x_799_);
v_res_803_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___usize(v_x_797_, v_x_2301__boxed_801_, v_x_2302__boxed_802_, v_x_800_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg___boxed(lean_object* v_x_804_, lean_object* v_x_805_, lean_object* v_x_806_, lean_object* v_x_807_){
_start:
{
size_t v_x_2322__boxed_808_; lean_object* v_res_809_; 
v_x_2322__boxed_808_ = lean_unbox_usize(v_x_806_);
lean_dec(v_x_806_);
v_res_809_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg(v_x_804_, v_x_805_, v_x_2322__boxed_808_, v_x_807_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg(lean_object* v_n_810_, size_t v_k_811_, lean_object* v_v_812_){
_start:
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_unsigned_to_nat(0u);
v___x_814_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg(v_n_810_, v___x_813_, v_k_811_, v_v_812_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_n_815_, lean_object* v_k_816_, lean_object* v_v_817_){
_start:
{
size_t v_k_boxed_818_; lean_object* v_res_819_; 
v_k_boxed_818_ = lean_unbox_usize(v_k_816_);
lean_dec(v_k_816_);
v_res_819_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg(v_n_815_, v_k_boxed_818_, v_v_817_);
return v_res_819_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg(size_t v_depth_821_, lean_object* v_keys_822_, lean_object* v_vals_823_, lean_object* v_i_824_, lean_object* v_entries_825_){
_start:
{
uint8_t v___x_826_; 
v___x_826_ = lean_is_scalar(v_i_824_);
if (v___x_826_ == 0)
{
lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_827_ = lean_array_get_size(v_keys_822_);
v___x_828_ = lean_nat_dec_lt(v_i_824_, v___x_827_);
if (v___x_828_ == 0)
{
lean_dec(v_i_824_);
return v_entries_825_;
}
else
{
lean_object* v_k_829_; lean_object* v_v_830_; size_t v___x_831_; uint64_t v___x_832_; size_t v_h_833_; size_t v___x_834_; lean_object* v___x_835_; size_t v___x_836_; size_t v___x_837_; size_t v___x_838_; size_t v_h_839_; lean_object* v___x_840_; size_t v___x_841_; lean_object* v___x_842_; 
v_k_829_ = lean_array_fget_borrowed(v_keys_822_, v_i_824_);
v_v_830_ = lean_array_fget_borrowed(v_vals_823_, v_i_824_);
v___x_831_ = lean_unbox_usize(v_k_829_);
v___x_832_ = l_Lean_Lsp_instHashableRpcRef_hash(v___x_831_);
v_h_833_ = lean_uint64_to_usize(v___x_832_);
v___x_834_ = ((size_t)5ULL);
v___x_835_ = lean_unsigned_to_nat(1u);
v___x_836_ = ((size_t)1ULL);
v___x_837_ = lean_usize_sub(v_depth_821_, v___x_836_);
v___x_838_ = lean_usize_mul(v___x_834_, v___x_837_);
v_h_839_ = lean_usize_shift_right(v_h_833_, v___x_838_);
v___x_840_ = lean_nat_add(v_i_824_, v___x_835_);
lean_dec(v_i_824_);
v___x_841_ = lean_unbox_usize(v_k_829_);
lean_inc(v_v_830_);
v___x_842_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_entries_825_, v_h_839_, v_depth_821_, v___x_841_, v_v_830_);
v_i_824_ = v___x_840_;
v_entries_825_ = v___x_842_;
goto _start;
}
}
else
{
size_t v___x_844_; lean_object* v___x_845_; 
v___x_844_ = lean_usize_of_nat(v_i_824_);
lean_dec(v_i_824_);
v___x_845_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize(v_depth_821_, v_keys_822_, v_vals_823_, v___x_844_, v_entries_825_);
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(lean_object* v_x_846_, size_t v_x_847_, size_t v_x_848_, size_t v_x_849_, lean_object* v_x_850_){
_start:
{
if (lean_obj_tag(v_x_846_) == 0)
{
lean_object* v_es_851_; size_t v___x_852_; size_t v___x_853_; lean_object* v_j_854_; lean_object* v___x_855_; uint8_t v___x_856_; 
v_es_851_ = lean_ctor_get(v_x_846_, 0);
v___x_852_ = ((size_t)31ULL);
v___x_853_ = lean_usize_land(v_x_847_, v___x_852_);
v_j_854_ = lean_usize_to_nat(v___x_853_);
v___x_855_ = lean_array_get_size(v_es_851_);
v___x_856_ = lean_nat_dec_lt(v_j_854_, v___x_855_);
lean_dec(v_j_854_);
if (v___x_856_ == 0)
{
lean_dec(v_x_850_);
return v_x_846_;
}
else
{
lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_899_; 
lean_inc_ref(v_es_851_);
v_isSharedCheck_899_ = !lean_is_exclusive(v_x_846_);
if (v_isSharedCheck_899_ == 0)
{
lean_object* v_unused_900_; 
v_unused_900_ = lean_ctor_get(v_x_846_, 0);
lean_dec(v_unused_900_);
v___x_858_ = v_x_846_;
v_isShared_859_ = v_isSharedCheck_899_;
goto v_resetjp_857_;
}
else
{
lean_dec(v_x_846_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_899_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v_v_860_; lean_object* v___x_861_; lean_object* v_xs_x27_862_; lean_object* v___y_864_; 
v_v_860_ = lean_array_uget(v_es_851_, v___x_853_);
v___x_861_ = lean_box(0);
v_xs_x27_862_ = lean_array_uset(v_es_851_, v___x_853_, v___x_861_);
switch(lean_obj_tag(v_v_860_))
{
case 0:
{
lean_object* v_key_869_; lean_object* v_val_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_883_; 
v_key_869_ = lean_ctor_get(v_v_860_, 0);
v_val_870_ = lean_ctor_get(v_v_860_, 1);
v_isSharedCheck_883_ = !lean_is_exclusive(v_v_860_);
if (v_isSharedCheck_883_ == 0)
{
v___x_872_ = v_v_860_;
v_isShared_873_ = v_isSharedCheck_883_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_val_870_);
lean_inc(v_key_869_);
lean_dec(v_v_860_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_883_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
size_t v___x_874_; uint8_t v___x_875_; 
v___x_874_ = lean_unbox_usize(v_key_869_);
v___x_875_ = lean_usize_dec_eq(v_x_849_, v___x_874_);
if (v___x_875_ == 0)
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
lean_del_object(v___x_872_);
v___x_876_ = lean_box_usize(v_x_849_);
v___x_877_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_869_, v_val_870_, v___x_876_, v_x_850_);
v___x_878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
v___y_864_ = v___x_878_;
goto v___jp_863_;
}
else
{
lean_object* v___x_879_; lean_object* v___x_881_; 
lean_dec(v_val_870_);
lean_dec(v_key_869_);
v___x_879_ = lean_box_usize(v_x_849_);
if (v_isShared_873_ == 0)
{
lean_ctor_set(v___x_872_, 1, v_x_850_);
lean_ctor_set(v___x_872_, 0, v___x_879_);
v___x_881_ = v___x_872_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v___x_879_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v_x_850_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
v___y_864_ = v___x_881_;
goto v___jp_863_;
}
}
}
}
case 1:
{
lean_object* v_node_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_896_; 
v_node_884_ = lean_ctor_get(v_v_860_, 0);
v_isSharedCheck_896_ = !lean_is_exclusive(v_v_860_);
if (v_isSharedCheck_896_ == 0)
{
v___x_886_ = v_v_860_;
v_isShared_887_ = v_isSharedCheck_896_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_node_884_);
lean_dec(v_v_860_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_896_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
size_t v___x_888_; size_t v___x_889_; size_t v___x_890_; size_t v___x_891_; lean_object* v___x_892_; lean_object* v___x_894_; 
v___x_888_ = ((size_t)5ULL);
v___x_889_ = lean_usize_shift_right(v_x_847_, v___x_888_);
v___x_890_ = ((size_t)1ULL);
v___x_891_ = lean_usize_add(v_x_848_, v___x_890_);
v___x_892_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_node_884_, v___x_889_, v___x_891_, v_x_849_, v_x_850_);
if (v_isShared_887_ == 0)
{
lean_ctor_set(v___x_886_, 0, v___x_892_);
v___x_894_ = v___x_886_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_892_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
v___y_864_ = v___x_894_;
goto v___jp_863_;
}
}
}
default: 
{
lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_897_ = lean_box_usize(v_x_849_);
v___x_898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_897_);
lean_ctor_set(v___x_898_, 1, v_x_850_);
v___y_864_ = v___x_898_;
goto v___jp_863_;
}
}
v___jp_863_:
{
lean_object* v___x_865_; lean_object* v___x_867_; 
v___x_865_ = lean_array_uset(v_xs_x27_862_, v___x_853_, v___y_864_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 0, v___x_865_);
v___x_867_ = v___x_858_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v___x_865_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
return v___x_867_;
}
}
}
}
}
else
{
lean_object* v_ks_901_; lean_object* v_vs_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_920_; 
v_ks_901_ = lean_ctor_get(v_x_846_, 0);
v_vs_902_ = lean_ctor_get(v_x_846_, 1);
v_isSharedCheck_920_ = !lean_is_exclusive(v_x_846_);
if (v_isSharedCheck_920_ == 0)
{
v___x_904_ = v_x_846_;
v_isShared_905_ = v_isSharedCheck_920_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_vs_902_);
lean_inc(v_ks_901_);
lean_dec(v_x_846_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_920_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_907_; 
if (v_isShared_905_ == 0)
{
v___x_907_ = v___x_904_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_ks_901_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v_vs_902_);
v___x_907_ = v_reuseFailAlloc_919_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
lean_object* v_newNode_908_; size_t v___x_909_; uint8_t v___x_910_; 
v_newNode_908_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg(v___x_907_, v_x_849_, v_x_850_);
v___x_909_ = ((size_t)7ULL);
v___x_910_ = lean_usize_dec_le(v___x_909_, v_x_848_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_911_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_908_);
v___x_912_ = lean_unsigned_to_nat(4u);
v___x_913_ = lean_nat_dec_lt(v___x_911_, v___x_912_);
lean_dec(v___x_911_);
if (v___x_913_ == 0)
{
lean_object* v_ks_914_; lean_object* v_vs_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v_ks_914_ = lean_ctor_get(v_newNode_908_, 0);
lean_inc_ref(v_ks_914_);
v_vs_915_ = lean_ctor_get(v_newNode_908_, 1);
lean_inc_ref(v_vs_915_);
lean_dec_ref(v_newNode_908_);
v___x_916_ = lean_unsigned_to_nat(0u);
v___x_917_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___closed__0);
v___x_918_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg(v_x_848_, v_ks_914_, v_vs_915_, v___x_916_, v___x_917_);
lean_dec_ref(v_vs_915_);
lean_dec_ref(v_ks_914_);
return v___x_918_;
}
else
{
return v_newNode_908_;
}
}
else
{
return v_newNode_908_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize(size_t v_depth_921_, lean_object* v_keys_922_, lean_object* v_vals_923_, size_t v_i_924_, lean_object* v_entries_925_){
_start:
{
size_t v___x_926_; uint8_t v___x_927_; 
v___x_926_ = lean_array_size(v_keys_922_);
v___x_927_ = lean_usize_dec_lt(v_i_924_, v___x_926_);
if (v___x_927_ == 0)
{
return v_entries_925_;
}
else
{
lean_object* v_k_928_; lean_object* v_v_929_; size_t v___x_930_; uint64_t v___x_931_; size_t v_h_932_; size_t v___x_933_; size_t v___x_934_; size_t v___x_935_; size_t v___x_936_; size_t v_h_937_; size_t v___x_938_; lean_object* v___x_939_; size_t v___x_940_; 
v_k_928_ = lean_array_uget_borrowed(v_keys_922_, v_i_924_);
v_v_929_ = lean_array_uget_borrowed(v_vals_923_, v_i_924_);
v___x_930_ = lean_unbox_usize(v_k_928_);
v___x_931_ = l_Lean_Lsp_instHashableRpcRef_hash(v___x_930_);
v_h_932_ = lean_uint64_to_usize(v___x_931_);
v___x_933_ = ((size_t)5ULL);
v___x_934_ = ((size_t)1ULL);
v___x_935_ = lean_usize_sub(v_depth_921_, v___x_934_);
v___x_936_ = lean_usize_mul(v___x_933_, v___x_935_);
v_h_937_ = lean_usize_shift_right(v_h_932_, v___x_936_);
v___x_938_ = lean_unbox_usize(v_k_928_);
lean_inc(v_v_929_);
v___x_939_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_entries_925_, v_h_937_, v_depth_921_, v___x_938_, v_v_929_);
v___x_940_ = lean_usize_add(v_i_924_, v___x_934_);
v_i_924_ = v___x_940_;
v_entries_925_ = v___x_939_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v_depth_942_, lean_object* v_keys_943_, lean_object* v_vals_944_, lean_object* v_i_945_, lean_object* v_entries_946_){
_start:
{
size_t v_depth_boxed_947_; size_t v_i_boxed_948_; lean_object* v_res_949_; 
v_depth_boxed_947_ = lean_unbox_usize(v_depth_942_);
lean_dec(v_depth_942_);
v_i_boxed_948_ = lean_unbox_usize(v_i_945_);
lean_dec(v_i_945_);
v_res_949_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___usize(v_depth_boxed_947_, v_keys_943_, v_vals_944_, v_i_boxed_948_, v_entries_946_);
lean_dec_ref(v_vals_944_);
lean_dec_ref(v_keys_943_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_depth_950_, lean_object* v_keys_951_, lean_object* v_vals_952_, lean_object* v_i_953_, lean_object* v_entries_954_){
_start:
{
size_t v_depth_boxed_955_; lean_object* v_res_956_; 
v_depth_boxed_955_ = lean_unbox_usize(v_depth_950_);
lean_dec(v_depth_950_);
v_res_956_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg(v_depth_boxed_955_, v_keys_951_, v_vals_952_, v_i_953_, v_entries_954_);
lean_dec_ref(v_vals_952_);
lean_dec_ref(v_keys_951_);
return v_res_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg___boxed(lean_object* v_x_957_, lean_object* v_x_958_, lean_object* v_x_959_, lean_object* v_x_960_, lean_object* v_x_961_){
_start:
{
size_t v_x_2504__boxed_962_; size_t v_x_2505__boxed_963_; size_t v_x_2506__boxed_964_; lean_object* v_res_965_; 
v_x_2504__boxed_962_ = lean_unbox_usize(v_x_958_);
lean_dec(v_x_958_);
v_x_2505__boxed_963_ = lean_unbox_usize(v_x_959_);
lean_dec(v_x_959_);
v_x_2506__boxed_964_ = lean_unbox_usize(v_x_960_);
lean_dec(v_x_960_);
v_res_965_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_x_957_, v_x_2504__boxed_962_, v_x_2505__boxed_963_, v_x_2506__boxed_964_, v_x_961_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg(lean_object* v_x_966_, size_t v_x_967_, lean_object* v_x_968_){
_start:
{
uint64_t v___x_969_; size_t v___x_970_; size_t v___x_971_; lean_object* v___x_972_; 
v___x_969_ = l_Lean_Lsp_instHashableRpcRef_hash(v_x_967_);
v___x_970_ = lean_uint64_to_usize(v___x_969_);
v___x_971_ = ((size_t)1ULL);
v___x_972_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_x_966_, v___x_970_, v___x_971_, v_x_967_, v_x_968_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg___boxed(lean_object* v_x_973_, lean_object* v_x_974_, lean_object* v_x_975_){
_start:
{
size_t v_x_2685__boxed_976_; lean_object* v_res_977_; 
v_x_2685__boxed_976_ = lean_unbox_usize(v_x_974_);
lean_dec(v_x_974_);
v_res_977_ = l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg(v_x_973_, v_x_2685__boxed_976_, v_x_975_);
return v_res_977_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Server_rpcReleaseRef___unboxed(size_t v_r_978_, lean_object* v_a_979_){
_start:
{
lean_object* v_aliveRefs_980_; lean_object* v_refsById_981_; size_t v_nextRef_982_; uint8_t v_wireFormat_983_; lean_object* v___x_984_; 
v_aliveRefs_980_ = lean_ctor_get(v_a_979_, 0);
v_refsById_981_ = lean_ctor_get(v_a_979_, 1);
v_nextRef_982_ = lean_ctor_get_usize(v_a_979_, 2);
v_wireFormat_983_ = lean_ctor_get_uint8(v_a_979_, sizeof(void*)*3);
v___x_984_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg(v_aliveRefs_980_, v_r_978_);
if (lean_obj_tag(v___x_984_) == 1)
{
lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_1016_; 
lean_inc_ref(v_refsById_981_);
lean_inc_ref(v_aliveRefs_980_);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_a_979_);
if (v_isSharedCheck_1016_ == 0)
{
lean_object* v_unused_1017_; lean_object* v_unused_1018_; 
v_unused_1017_ = lean_ctor_get(v_a_979_, 1);
lean_dec(v_unused_1017_);
v_unused_1018_ = lean_ctor_get(v_a_979_, 0);
lean_dec(v_unused_1018_);
v___x_986_ = v_a_979_;
v_isShared_987_ = v_isSharedCheck_1016_;
goto v_resetjp_985_;
}
else
{
lean_dec(v_a_979_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_1016_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v_val_988_; lean_object* v_obj_989_; size_t v_id_990_; lean_object* v_rc_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1015_; 
v_val_988_ = lean_ctor_get(v___x_984_, 0);
lean_inc(v_val_988_);
lean_dec_ref_known(v___x_984_, 1);
v_obj_989_ = lean_ctor_get(v_val_988_, 0);
v_id_990_ = lean_ctor_get_usize(v_val_988_, 2);
v_rc_991_ = lean_ctor_get(v_val_988_, 1);
v_isSharedCheck_1015_ = !lean_is_exclusive(v_val_988_);
if (v_isSharedCheck_1015_ == 0)
{
v___x_993_ = v_val_988_;
v_isShared_994_ = v_isSharedCheck_1015_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_rc_991_);
lean_inc(v_obj_989_);
lean_dec(v_val_988_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1015_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v___y_996_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; uint8_t v___x_1002_; 
v___x_999_ = lean_unsigned_to_nat(1u);
v___x_1000_ = lean_nat_sub(v_rc_991_, v___x_999_);
lean_dec(v_rc_991_);
v___x_1001_ = lean_unsigned_to_nat(0u);
v___x_1002_ = lean_nat_dec_eq(v___x_1000_, v___x_1001_);
if (v___x_1002_ == 0)
{
lean_object* v___x_1004_; 
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 1, v___x_1000_);
v___x_1004_ = v___x_993_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_obj_989_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v___x_1000_);
lean_ctor_set_usize(v_reuseFailAlloc_1009_, 2, v_id_990_);
v___x_1004_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg(v_aliveRefs_980_, v_r_978_, v___x_1004_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 0, v___x_1005_);
v___x_1007_ = v___x_986_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1 + 1);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1008_, 1, v_refsById_981_);
lean_ctor_set_usize(v_reuseFailAlloc_1008_, 2, v_nextRef_982_);
lean_ctor_set_uint8(v_reuseFailAlloc_1008_, sizeof(void*)*3, v_wireFormat_983_);
v___x_1007_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
v___y_996_ = v___x_1007_;
goto v___jp_995_;
}
}
}
else
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1013_; 
lean_dec(v___x_1000_);
lean_del_object(v___x_993_);
lean_dec(v_obj_989_);
v___x_1010_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg(v_aliveRefs_980_, v_r_978_);
v___x_1011_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg(v_refsById_981_, v_id_990_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 1, v___x_1011_);
lean_ctor_set(v___x_986_, 0, v___x_1010_);
v___x_1013_ = v___x_986_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1 + 1);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v___x_1011_);
lean_ctor_set_usize(v_reuseFailAlloc_1014_, 2, v_nextRef_982_);
lean_ctor_set_uint8(v_reuseFailAlloc_1014_, sizeof(void*)*3, v_wireFormat_983_);
v___x_1013_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
v___y_996_ = v___x_1013_;
goto v___jp_995_;
}
}
v___jp_995_:
{
uint8_t v___x_997_; lean_struct_u8_o v___s_998_; 
v___x_997_ = 1;
v___s_998_.f0 = v___x_997_;
v___s_998_.f1 = v___y_996_;
return v___s_998_;
}
}
}
}
else
{
uint8_t v___x_1019_; lean_struct_u8_o v___s_1020_; 
lean_dec(v___x_984_);
v___x_1019_ = 0;
v___s_1020_.f0 = v___x_1019_;
v___s_1020_.f1 = v_a_979_;
return v___s_1020_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef(size_t v_r_1021_, lean_object* v_a_1022_){
_start:
{
lean_struct_u8_o v___r_1023_; uint8_t v___f_1024_; lean_object* v___f_1025_; lean_object* v___x_1026_; lean_object* v___y_1027_; 
v___r_1023_ = l_Lean_Server_rpcReleaseRef___unboxed(v_r_1021_, v_a_1022_);
v___f_1024_ = v___r_1023_.f0;
v___f_1025_ = v___r_1023_.f1;
v___x_1026_ = lean_box(v___f_1024_);
v___y_1027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1027_, 0, v___x_1026_);
lean_ctor_set(v___y_1027_, 1, v___f_1025_);
return v___y_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef___unboxed___boxed(lean_object* v_r_1028_, lean_object* v_a_1029_){
_start:
{
size_t v_r_boxed_1030_; lean_struct_u8_o v_res_1031_; lean_object* v_r_1032_; 
v_r_boxed_1030_ = lean_unbox_usize(v_r_1028_);
lean_dec(v_r_1028_);
v_res_1031_ = l_Lean_Server_rpcReleaseRef___unboxed(v_r_boxed_1030_, v_a_1029_);
v_r_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1032_, 0, lean_box(v_res_1031_.f0));
lean_ctor_set(v_r_1032_, 1, v_res_1031_.f1);
return v_r_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_rpcReleaseRef___boxed(lean_object* v_r_1033_, lean_object* v_a_1034_){
_start:
{
size_t v_r_boxed_1035_; lean_object* v_res_1036_; 
v_r_boxed_1035_ = lean_unbox_usize(v_r_1033_);
lean_dec(v_r_1033_);
v_res_1036_ = l_Lean_Server_rpcReleaseRef(v_r_boxed_1035_, v_a_1034_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0(lean_object* v_00_u03b2_1037_, lean_object* v_x_1038_, size_t v_x_1039_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___redArg(v_x_1038_, v_x_1039_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0___boxed(lean_object* v_00_u03b2_1041_, lean_object* v_x_1042_, lean_object* v_x_1043_){
_start:
{
size_t v_x_2774__boxed_1044_; lean_object* v_res_1045_; 
v_x_2774__boxed_1044_ = lean_unbox_usize(v_x_1043_);
lean_dec(v_x_1043_);
v_res_1045_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0(v_00_u03b2_1041_, v_x_1042_, v_x_2774__boxed_1044_);
lean_dec_ref(v_x_1042_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1(lean_object* v_00_u03b2_1046_, lean_object* v_x_1047_, size_t v_x_1048_, lean_object* v_x_1049_){
_start:
{
lean_object* v___x_1050_; 
v___x_1050_ = l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___redArg(v_x_1047_, v_x_1048_, v_x_1049_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1___boxed(lean_object* v_00_u03b2_1051_, lean_object* v_x_1052_, lean_object* v_x_1053_, lean_object* v_x_1054_){
_start:
{
size_t v_x_2782__boxed_1055_; lean_object* v_res_1056_; 
v_x_2782__boxed_1055_ = lean_unbox_usize(v_x_1053_);
lean_dec(v_x_1053_);
v_res_1056_ = l_Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1(v_00_u03b2_1051_, v_x_1052_, v_x_2782__boxed_1055_, v_x_1054_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2(lean_object* v_00_u03b2_1057_, lean_object* v_x_1058_, size_t v_x_1059_){
_start:
{
lean_object* v___x_1060_; 
v___x_1060_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___redArg(v_x_1058_, v_x_1059_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2___boxed(lean_object* v_00_u03b2_1061_, lean_object* v_x_1062_, lean_object* v_x_1063_){
_start:
{
size_t v_x_2793__boxed_1064_; lean_object* v_res_1065_; 
v_x_2793__boxed_1064_ = lean_unbox_usize(v_x_1063_);
lean_dec(v_x_1063_);
v_res_1065_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2(v_00_u03b2_1061_, v_x_1062_, v_x_2793__boxed_1064_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3(lean_object* v_00_u03b2_1066_, lean_object* v_x_1067_, size_t v_x_1068_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___redArg(v_x_1067_, v_x_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3___boxed(lean_object* v_00_u03b2_1070_, lean_object* v_x_1071_, lean_object* v_x_1072_){
_start:
{
size_t v_x_2801__boxed_1073_; lean_object* v_res_1074_; 
v_x_2801__boxed_1073_ = lean_unbox_usize(v_x_1072_);
lean_dec(v_x_1072_);
v_res_1074_ = l_Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3(v_00_u03b2_1070_, v_x_1071_, v_x_2801__boxed_1073_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0(lean_object* v_00_u03b2_1075_, lean_object* v_x_1076_, size_t v_x_1077_, size_t v_x_1078_){
_start:
{
lean_object* v___x_1079_; 
v___x_1079_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___redArg(v_x_1076_, v_x_1077_, v_x_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1080_, lean_object* v_x_1081_, lean_object* v_x_1082_, lean_object* v_x_1083_){
_start:
{
size_t v_x_2809__boxed_1084_; size_t v_x_2810__boxed_1085_; lean_object* v_res_1086_; 
v_x_2809__boxed_1084_ = lean_unbox_usize(v_x_1082_);
lean_dec(v_x_1082_);
v_x_2810__boxed_1085_ = lean_unbox_usize(v_x_1083_);
lean_dec(v_x_1083_);
v_res_1086_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0(v_00_u03b2_1080_, v_x_1081_, v_x_2809__boxed_1084_, v_x_2810__boxed_1085_);
lean_dec_ref(v_x_1081_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2(lean_object* v_00_u03b2_1087_, lean_object* v_x_1088_, size_t v_x_1089_, size_t v_x_1090_, size_t v_x_1091_, lean_object* v_x_1092_){
_start:
{
lean_object* v___x_1093_; 
v___x_1093_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___redArg(v_x_1088_, v_x_1089_, v_x_1090_, v_x_1091_, v_x_1092_);
return v___x_1093_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1094_, lean_object* v_x_1095_, lean_object* v_x_1096_, lean_object* v_x_1097_, lean_object* v_x_1098_, lean_object* v_x_1099_){
_start:
{
size_t v_x_2820__boxed_1100_; size_t v_x_2821__boxed_1101_; size_t v_x_2822__boxed_1102_; lean_object* v_res_1103_; 
v_x_2820__boxed_1100_ = lean_unbox_usize(v_x_1096_);
lean_dec(v_x_1096_);
v_x_2821__boxed_1101_ = lean_unbox_usize(v_x_1097_);
lean_dec(v_x_1097_);
v_x_2822__boxed_1102_ = lean_unbox_usize(v_x_1098_);
lean_dec(v_x_1098_);
v_res_1103_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2(v_00_u03b2_1094_, v_x_1095_, v_x_2820__boxed_1100_, v_x_2821__boxed_1101_, v_x_2822__boxed_1102_, v_x_1099_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4(lean_object* v_00_u03b2_1104_, lean_object* v_x_1105_, size_t v_x_1106_, size_t v_x_1107_){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___redArg(v_x_1105_, v_x_1106_, v_x_1107_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4___boxed(lean_object* v_00_u03b2_1109_, lean_object* v_x_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
size_t v_x_2837__boxed_1113_; size_t v_x_2838__boxed_1114_; lean_object* v_res_1115_; 
v_x_2837__boxed_1113_ = lean_unbox_usize(v_x_1111_);
lean_dec(v_x_1111_);
v_x_2838__boxed_1114_ = lean_unbox_usize(v_x_1112_);
lean_dec(v_x_1112_);
v_res_1115_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__2_spec__4(v_00_u03b2_1109_, v_x_1110_, v_x_2837__boxed_1113_, v_x_2838__boxed_1114_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6(lean_object* v_00_u03b2_1116_, lean_object* v_x_1117_, size_t v_x_1118_, size_t v_x_1119_){
_start:
{
lean_object* v___x_1120_; 
v___x_1120_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___redArg(v_x_1117_, v_x_1118_, v_x_1119_);
return v___x_1120_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6___boxed(lean_object* v_00_u03b2_1121_, lean_object* v_x_1122_, lean_object* v_x_1123_, lean_object* v_x_1124_){
_start:
{
size_t v_x_2848__boxed_1125_; size_t v_x_2849__boxed_1126_; lean_object* v_res_1127_; 
v_x_2848__boxed_1125_ = lean_unbox_usize(v_x_1123_);
lean_dec(v_x_1123_);
v_x_2849__boxed_1126_ = lean_unbox_usize(v_x_1124_);
lean_dec(v_x_1124_);
v_res_1127_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Server_rpcReleaseRef_spec__3_spec__6(v_00_u03b2_1121_, v_x_1122_, v_x_2848__boxed_1125_, v_x_2849__boxed_1126_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1128_, lean_object* v_keys_1129_, lean_object* v_vals_1130_, lean_object* v_heq_1131_, lean_object* v_i_1132_, size_t v_k_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___redArg(v_keys_1129_, v_vals_1130_, v_i_1132_, v_k_1133_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1135_, lean_object* v_keys_1136_, lean_object* v_vals_1137_, lean_object* v_heq_1138_, lean_object* v_i_1139_, lean_object* v_k_1140_){
_start:
{
size_t v_k_boxed_1141_; lean_object* v_res_1142_; 
v_k_boxed_1141_ = lean_unbox_usize(v_k_1140_);
lean_dec(v_k_1140_);
v_res_1142_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Server_rpcReleaseRef_spec__0_spec__0_spec__1(v_00_u03b2_1135_, v_keys_1136_, v_vals_1137_, v_heq_1138_, v_i_1139_, v_k_boxed_1141_);
lean_dec_ref(v_vals_1137_);
lean_dec_ref(v_keys_1136_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_1143_, lean_object* v_n_1144_, size_t v_k_1145_, lean_object* v_v_1146_){
_start:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___redArg(v_n_1144_, v_k_1145_, v_v_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b2_1148_, lean_object* v_n_1149_, lean_object* v_k_1150_, lean_object* v_v_1151_){
_start:
{
size_t v_k_boxed_1152_; lean_object* v_res_1153_; 
v_k_boxed_1152_ = lean_unbox_usize(v_k_1150_);
lean_dec(v_k_1150_);
v_res_1153_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4(v_00_u03b2_1148_, v_n_1149_, v_k_boxed_1152_, v_v_1151_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_1154_, size_t v_depth_1155_, lean_object* v_keys_1156_, lean_object* v_vals_1157_, lean_object* v_heq_1158_, lean_object* v_i_1159_, lean_object* v_entries_1160_){
_start:
{
lean_object* v___x_1161_; 
v___x_1161_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___redArg(v_depth_1155_, v_keys_1156_, v_vals_1157_, v_i_1159_, v_entries_1160_);
return v___x_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_1162_, lean_object* v_depth_1163_, lean_object* v_keys_1164_, lean_object* v_vals_1165_, lean_object* v_heq_1166_, lean_object* v_i_1167_, lean_object* v_entries_1168_){
_start:
{
size_t v_depth_boxed_1169_; lean_object* v_res_1170_; 
v_depth_boxed_1169_ = lean_unbox_usize(v_depth_1163_);
lean_dec(v_depth_1163_);
v_res_1170_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__5(v_00_u03b2_1162_, v_depth_boxed_1169_, v_keys_1164_, v_vals_1165_, v_heq_1166_, v_i_1167_, v_entries_1168_);
lean_dec_ref(v_vals_1165_);
lean_dec_ref(v_keys_1164_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7(lean_object* v_00_u03b2_1171_, lean_object* v_x_1172_, lean_object* v_x_1173_, size_t v_x_1174_, lean_object* v_x_1175_){
_start:
{
lean_object* v___x_1176_; 
v___x_1176_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___redArg(v_x_1172_, v_x_1173_, v_x_1174_, v_x_1175_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7___boxed(lean_object* v_00_u03b2_1177_, lean_object* v_x_1178_, lean_object* v_x_1179_, lean_object* v_x_1180_, lean_object* v_x_1181_){
_start:
{
size_t v_x_2866__boxed_1182_; lean_object* v_res_1183_; 
v_x_2866__boxed_1182_ = lean_unbox_usize(v_x_1180_);
lean_dec(v_x_1180_);
v_res_1183_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Server_rpcReleaseRef_spec__1_spec__2_spec__4_spec__7(v_00_u03b2_1177_, v_x_1178_, v_x_1179_, v_x_2866__boxed_1182_, v_x_1181_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__0(lean_object* v_inst_1184_, lean_object* v_a_1185_, lean_object* v___y_1186_){
_start:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_apply_1(v_inst_1184_, v_a_1185_);
v___x_1188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1188_, 0, v___x_1187_);
lean_ctor_set(v___x_1188_, 1, v___y_1186_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1(lean_object* v_inst_1189_, lean_object* v___x_1190_, lean_object* v___x_1191_, lean_object* v_j_1192_, lean_object* v___y_1193_){
_start:
{
lean_object* v___x_1194_; lean_object* v___x_205__overap_1195_; lean_object* v___x_1196_; 
v___x_1194_ = lean_apply_1(v_inst_1189_, v_j_1192_);
v___x_205__overap_1195_ = l_MonadExcept_ofExcept___redArg(v___x_1190_, v___x_1191_, v___x_1194_);
lean_inc_ref(v___y_1193_);
v___x_1196_ = lean_apply_1(v___x_205__overap_1195_, v___y_1193_);
return v___x_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1___boxed(lean_object* v_inst_1197_, lean_object* v___x_1198_, lean_object* v___x_1199_, lean_object* v_j_1200_, lean_object* v___y_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1(v_inst_1197_, v___x_1198_, v___x_1199_, v_j_1200_, v___y_1201_);
lean_dec_ref(v___y_1201_);
return v_res_1202_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10(void){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1222_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9));
v___x_1223_ = l_ReaderT_instMonad___redArg(v___x_1222_);
return v___x_1223_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11(void){
_start:
{
lean_object* v___x_1224_; lean_object* v___f_1225_; 
v___x_1224_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___f_1225_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1225_, 0, v___x_1224_);
return v___f_1225_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12(void){
_start:
{
lean_object* v___x_1226_; lean_object* v___f_1227_; 
v___x_1226_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___f_1227_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_1227_, 0, v___x_1226_);
return v___f_1227_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13(void){
_start:
{
lean_object* v___x_1228_; lean_object* v___f_1229_; 
v___x_1228_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___f_1229_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_1229_, 0, v___x_1228_);
return v___f_1229_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14(void){
_start:
{
lean_object* v___x_1230_; lean_object* v___f_1231_; 
v___x_1230_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___f_1231_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_1231_, 0, v___x_1230_);
return v___f_1231_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15(void){
_start:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1232_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___x_1233_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_1233_, 0, lean_box(0));
lean_closure_set(v___x_1233_, 1, lean_box(0));
lean_closure_set(v___x_1233_, 2, v___x_1232_);
return v___x_1233_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16(void){
_start:
{
lean_object* v___f_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___f_1234_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__11);
v___x_1235_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__15);
v___x_1236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
lean_ctor_set(v___x_1236_, 1, v___f_1234_);
return v___x_1236_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17(void){
_start:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1237_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___x_1238_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_1238_, 0, lean_box(0));
lean_closure_set(v___x_1238_, 1, lean_box(0));
lean_closure_set(v___x_1238_, 2, v___x_1237_);
return v___x_1238_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18(void){
_start:
{
lean_object* v___f_1239_; lean_object* v___f_1240_; lean_object* v___f_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___f_1239_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__14);
v___f_1240_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__13);
v___f_1241_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__12);
v___x_1242_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__17);
v___x_1243_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__16);
v___x_1244_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1243_);
lean_ctor_set(v___x_1244_, 1, v___x_1242_);
lean_ctor_set(v___x_1244_, 2, v___f_1241_);
lean_ctor_set(v___x_1244_, 3, v___f_1240_);
lean_ctor_set(v___x_1244_, 4, v___f_1239_);
return v___x_1244_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___x_1246_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_1246_, 0, lean_box(0));
lean_closure_set(v___x_1246_, 1, lean_box(0));
lean_closure_set(v___x_1246_, 2, v___x_1245_);
return v___x_1246_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20(void){
_start:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; 
v___x_1247_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__19);
v___x_1248_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__18);
v___x_1249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1249_, 0, v___x_1248_);
lean_ctor_set(v___x_1249_, 1, v___x_1247_);
return v___x_1249_;
}
}
static lean_object* _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21(void){
_start:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1250_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___x_1251_ = lean_alloc_closure((void*)(l_ExceptT_tryCatch), 6, 3);
lean_closure_set(v___x_1251_, 0, lean_box(0));
lean_closure_set(v___x_1251_, 1, lean_box(0));
lean_closure_set(v___x_1251_, 2, v___x_1250_);
return v___x_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg(lean_object* v_inst_1252_, lean_object* v_inst_1253_){
_start:
{
lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v_toApplicative_1256_; lean_object* v_toPure_1257_; lean_object* v___f_1258_; lean_object* v___f_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___f_1263_; lean_object* v___x_1264_; 
v___x_1254_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__10);
v___x_1255_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20);
v_toApplicative_1256_ = lean_ctor_get(v___x_1254_, 0);
v_toPure_1257_ = lean_ctor_get(v_toApplicative_1256_, 1);
v___f_1258_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1258_, 0, v_inst_1253_);
lean_inc(v_toPure_1257_);
v___f_1259_ = lean_alloc_closure((void*)(l_instMonadExceptOfExceptTOfMonad___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1259_, 0, v_toPure_1257_);
v___x_1260_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__21);
v___x_1261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1261_, 0, v___f_1259_);
lean_ctor_set(v___x_1261_, 1, v___x_1260_);
v___x_1262_ = l_instMonadExceptOfMonadExceptOf___redArg(v___x_1261_);
v___f_1263_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1263_, 0, v_inst_1252_);
lean_closure_set(v___f_1263_, 1, v___x_1255_);
lean_closure_set(v___f_1263_, 2, v___x_1262_);
v___x_1264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1264_, 0, v___f_1258_);
lean_ctor_set(v___x_1264_, 1, v___f_1263_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOfFromJsonOfToJson(lean_object* v_00_u03b1_1265_, lean_object* v_inst_1266_, lean_object* v_inst_1267_){
_start:
{
lean_object* v___x_1268_; 
v___x_1268_ = l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg(v_inst_1266_, v_inst_1267_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__0(lean_object* v_inst_1269_, lean_object* v___x_1270_, lean_object* v_v_1271_, lean_object* v___y_1272_){
_start:
{
lean_object* v_rpcEncode_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1296_; 
v_rpcEncode_1273_ = lean_ctor_get(v_inst_1269_, 0);
v_isSharedCheck_1296_ = !lean_is_exclusive(v_inst_1269_);
if (v_isSharedCheck_1296_ == 0)
{
lean_object* v_unused_1297_; 
v_unused_1297_ = lean_ctor_get(v_inst_1269_, 1);
lean_dec(v_unused_1297_);
v___x_1275_ = v_inst_1269_;
v_isShared_1276_ = v_isSharedCheck_1296_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_rpcEncode_1273_);
lean_dec(v_inst_1269_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1296_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v_fst_1278_; lean_object* v_snd_1279_; 
if (lean_obj_tag(v_v_1271_) == 0)
{
lean_object* v___x_1284_; 
lean_dec_ref(v_rpcEncode_1273_);
v___x_1284_ = lean_box(0);
v_fst_1278_ = v___x_1284_;
v_snd_1279_ = v___y_1272_;
goto v___jp_1277_;
}
else
{
lean_object* v_val_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1295_; 
v_val_1285_ = lean_ctor_get(v_v_1271_, 0);
v_isSharedCheck_1295_ = !lean_is_exclusive(v_v_1271_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1287_ = v_v_1271_;
v_isShared_1288_ = v_isSharedCheck_1295_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_val_1285_);
lean_dec(v_v_1271_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1295_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1289_; lean_object* v_fst_1290_; lean_object* v_snd_1291_; lean_object* v___x_1293_; 
v___x_1289_ = lean_apply_2(v_rpcEncode_1273_, v_val_1285_, v___y_1272_);
v_fst_1290_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_fst_1290_);
v_snd_1291_ = lean_ctor_get(v___x_1289_, 1);
lean_inc(v_snd_1291_);
lean_dec_ref(v___x_1289_);
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 0, v_fst_1290_);
v___x_1293_ = v___x_1287_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1294_, 0, v_fst_1290_);
v___x_1293_ = v_reuseFailAlloc_1294_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
v_fst_1278_ = v___x_1293_;
v_snd_1279_ = v_snd_1291_;
goto v___jp_1277_;
}
}
}
v___jp_1277_:
{
lean_object* v___x_1280_; lean_object* v___x_1282_; 
v___x_1280_ = l_Lean_Option_toJson___redArg(v___x_1270_, v_fst_1278_);
if (v_isShared_1276_ == 0)
{
lean_ctor_set(v___x_1275_, 1, v_snd_1279_);
lean_ctor_set(v___x_1275_, 0, v___x_1280_);
v___x_1282_ = v___x_1275_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v___x_1280_);
lean_ctor_set(v_reuseFailAlloc_1283_, 1, v_snd_1279_);
v___x_1282_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
return v___x_1282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__1(lean_object* v___f_1300_, lean_object* v_inst_1301_, lean_object* v_j_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_1304_; 
v___x_1304_ = l_Lean_Option_fromJson_x3f___redArg(v___f_1300_, v_j_1302_);
if (lean_obj_tag(v___x_1304_) == 0)
{
lean_object* v_a_1305_; lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1312_; 
lean_dec_ref(v_inst_1301_);
v_a_1305_ = lean_ctor_get(v___x_1304_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v___x_1304_);
if (v_isSharedCheck_1312_ == 0)
{
v___x_1307_ = v___x_1304_;
v_isShared_1308_ = v_isSharedCheck_1312_;
goto v_resetjp_1306_;
}
else
{
lean_inc(v_a_1305_);
lean_dec(v___x_1304_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1312_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v___x_1310_; 
if (v_isShared_1308_ == 0)
{
v___x_1310_ = v___x_1307_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v_a_1305_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
}
else
{
lean_object* v_a_1313_; 
v_a_1313_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_a_1313_);
lean_dec_ref_known(v___x_1304_, 1);
if (lean_obj_tag(v_a_1313_) == 0)
{
lean_object* v___x_1314_; 
lean_dec_ref(v_inst_1301_);
v___x_1314_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___lam__1___closed__0));
return v___x_1314_;
}
else
{
lean_object* v_rpcDecode_1315_; lean_object* v_val_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1340_; 
v_rpcDecode_1315_ = lean_ctor_get(v_inst_1301_, 1);
lean_inc_ref(v_rpcDecode_1315_);
lean_dec_ref(v_inst_1301_);
v_val_1316_ = lean_ctor_get(v_a_1313_, 0);
v_isSharedCheck_1340_ = !lean_is_exclusive(v_a_1313_);
if (v_isSharedCheck_1340_ == 0)
{
v___x_1318_ = v_a_1313_;
v_isShared_1319_ = v_isSharedCheck_1340_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_val_1316_);
lean_dec(v_a_1313_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1340_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1320_; 
lean_inc_ref(v___y_1303_);
v___x_1320_ = lean_apply_2(v_rpcDecode_1315_, v_val_1316_, v___y_1303_);
if (lean_obj_tag(v___x_1320_) == 0)
{
lean_object* v_a_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1328_; 
lean_del_object(v___x_1318_);
v_a_1321_ = lean_ctor_get(v___x_1320_, 0);
v_isSharedCheck_1328_ = !lean_is_exclusive(v___x_1320_);
if (v_isSharedCheck_1328_ == 0)
{
v___x_1323_ = v___x_1320_;
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_a_1321_);
lean_dec(v___x_1320_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v___x_1326_; 
if (v_isShared_1324_ == 0)
{
v___x_1326_ = v___x_1323_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_a_1321_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
}
else
{
lean_object* v_a_1329_; lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1339_; 
v_a_1329_ = lean_ctor_get(v___x_1320_, 0);
v_isSharedCheck_1339_ = !lean_is_exclusive(v___x_1320_);
if (v_isSharedCheck_1339_ == 0)
{
v___x_1331_ = v___x_1320_;
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
else
{
lean_inc(v_a_1329_);
lean_dec(v___x_1320_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
lean_object* v___x_1334_; 
if (v_isShared_1319_ == 0)
{
lean_ctor_set(v___x_1318_, 0, v_a_1329_);
v___x_1334_ = v___x_1318_;
goto v_reusejp_1333_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v_a_1329_);
v___x_1334_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1333_;
}
v_reusejp_1333_:
{
lean_object* v___x_1336_; 
if (v_isShared_1332_ == 0)
{
lean_ctor_set(v___x_1331_, 0, v___x_1334_);
v___x_1336_ = v___x_1331_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v___x_1334_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg___lam__1___boxed(lean_object* v___f_1341_, lean_object* v_inst_1342_, lean_object* v_j_1343_, lean_object* v___y_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l_Lean_Server_instRpcEncodableOption___redArg___lam__1(v___f_1341_, v_inst_1342_, v_j_1343_, v___y_1344_);
lean_dec_ref(v___y_1344_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption___redArg(lean_object* v_inst_1348_){
_start:
{
lean_object* v___x_1349_; lean_object* v___f_1350_; lean_object* v___f_1351_; lean_object* v___f_1352_; lean_object* v___x_1353_; 
v___x_1349_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__0));
lean_inc_ref(v_inst_1348_);
v___f_1350_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableOption___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1350_, 0, v_inst_1348_);
lean_closure_set(v___f_1350_, 1, v___x_1349_);
v___f_1351_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__1));
v___f_1352_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableOption___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1352_, 0, v___f_1351_);
lean_closure_set(v___f_1352_, 1, v_inst_1348_);
v___x_1353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1353_, 0, v___f_1350_);
lean_ctor_set(v___x_1353_, 1, v___f_1352_);
return v___x_1353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableOption(lean_object* v_00_u03b1_1354_, lean_object* v_inst_1355_){
_start:
{
lean_object* v___x_1356_; 
v___x_1356_ = l_Lean_Server_instRpcEncodableOption___redArg(v_inst_1355_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__0(lean_object* v_inst_1357_, lean_object* v___x_1358_, lean_object* v___x_1359_, lean_object* v_a_1360_, lean_object* v___y_1361_){
_start:
{
lean_object* v_rpcEncode_1362_; size_t v_sz_1363_; size_t v___x_1364_; lean_object* v___x_651__overap_1365_; lean_object* v___x_1366_; lean_object* v_fst_1367_; lean_object* v_snd_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1376_; 
v_rpcEncode_1362_ = lean_ctor_get(v_inst_1357_, 0);
lean_inc_ref(v_rpcEncode_1362_);
lean_dec_ref(v_inst_1357_);
v_sz_1363_ = lean_array_size(v_a_1360_);
v___x_1364_ = ((size_t)0ULL);
v___x_651__overap_1365_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1358_, v_rpcEncode_1362_, v_sz_1363_, v___x_1364_, v_a_1360_);
v___x_1366_ = lean_apply_1(v___x_651__overap_1365_, v___y_1361_);
v_fst_1367_ = lean_ctor_get(v___x_1366_, 0);
v_snd_1368_ = lean_ctor_get(v___x_1366_, 1);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1366_);
if (v_isSharedCheck_1376_ == 0)
{
v___x_1370_ = v___x_1366_;
v_isShared_1371_ = v_isSharedCheck_1376_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_snd_1368_);
lean_inc(v_fst_1367_);
lean_dec(v___x_1366_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1376_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; lean_object* v___x_1374_; 
v___x_1372_ = l_Lean_Array_toJson___redArg(v___x_1359_, v_fst_1367_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1374_ = v___x_1370_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1375_, 1, v_snd_1368_);
v___x_1374_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
return v___x_1374_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__1(lean_object* v___f_1377_, lean_object* v_inst_1378_, lean_object* v___x_1379_, lean_object* v_b_1380_, lean_object* v___y_1381_){
_start:
{
lean_object* v___x_1382_; 
v___x_1382_ = l_Lean_Array_fromJson_x3f___redArg(v___f_1377_, v_b_1380_);
if (lean_obj_tag(v___x_1382_) == 0)
{
lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
lean_dec_ref(v___x_1379_);
lean_dec_ref(v_inst_1378_);
v_a_1383_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1382_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1382_);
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
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
}
else
{
lean_object* v_a_1391_; lean_object* v_rpcDecode_1392_; size_t v_sz_1393_; size_t v___x_1394_; lean_object* v___x_665__overap_1395_; lean_object* v___x_1396_; 
v_a_1391_ = lean_ctor_get(v___x_1382_, 0);
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1382_, 1);
v_rpcDecode_1392_ = lean_ctor_get(v_inst_1378_, 1);
lean_inc_ref(v_rpcDecode_1392_);
lean_dec_ref(v_inst_1378_);
v_sz_1393_ = lean_array_size(v_a_1391_);
v___x_1394_ = ((size_t)0ULL);
v___x_665__overap_1395_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1379_, v_rpcDecode_1392_, v_sz_1393_, v___x_1394_, v_a_1391_);
lean_inc_ref(v___y_1381_);
v___x_1396_ = lean_apply_1(v___x_665__overap_1395_, v___y_1381_);
return v___x_1396_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg___lam__1___boxed(lean_object* v___f_1397_, lean_object* v_inst_1398_, lean_object* v___x_1399_, lean_object* v_b_1400_, lean_object* v___y_1401_){
_start:
{
lean_object* v_res_1402_; 
v_res_1402_ = l_Lean_Server_instRpcEncodableArray___redArg___lam__1(v___f_1397_, v_inst_1398_, v___x_1399_, v_b_1400_, v___y_1401_);
lean_dec_ref(v___y_1401_);
return v_res_1402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray___redArg(lean_object* v_inst_1429_){
_start:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___f_1432_; lean_object* v___x_1433_; lean_object* v___f_1434_; lean_object* v___f_1435_; lean_object* v___x_1436_; 
v___x_1430_ = ((lean_object*)(l_Lean_Server_instRpcEncodableArray___redArg___closed__9));
v___x_1431_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__0));
lean_inc_ref(v_inst_1429_);
v___f_1432_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableArray___redArg___lam__0), 5, 3);
lean_closure_set(v___f_1432_, 0, v_inst_1429_);
lean_closure_set(v___f_1432_, 1, v___x_1430_);
lean_closure_set(v___f_1432_, 2, v___x_1431_);
v___x_1433_ = lean_obj_once(&l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20, &l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20_once, _init_l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__20);
v___f_1434_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__1));
v___f_1435_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableArray___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1435_, 0, v___f_1434_);
lean_closure_set(v___f_1435_, 1, v_inst_1429_);
lean_closure_set(v___f_1435_, 2, v___x_1433_);
v___x_1436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1436_, 0, v___f_1432_);
lean_ctor_set(v___x_1436_, 1, v___f_1435_);
return v___x_1436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableArray(lean_object* v_00_u03b1_1437_, lean_object* v_inst_1438_){
_start:
{
lean_object* v___x_1439_; 
v___x_1439_ = l_Lean_Server_instRpcEncodableArray___redArg(v_inst_1438_);
return v___x_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__0(lean_object* v_inst_1440_, lean_object* v_inst_1441_, lean_object* v___x_1442_, lean_object* v_x_1443_, lean_object* v___y_1444_){
_start:
{
lean_object* v_fst_1445_; lean_object* v_snd_1446_; lean_object* v_rpcEncode_1447_; lean_object* v___x_1448_; lean_object* v_fst_1449_; lean_object* v_snd_1450_; lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1469_; 
v_fst_1445_ = lean_ctor_get(v_x_1443_, 0);
lean_inc(v_fst_1445_);
v_snd_1446_ = lean_ctor_get(v_x_1443_, 1);
lean_inc(v_snd_1446_);
lean_dec_ref(v_x_1443_);
v_rpcEncode_1447_ = lean_ctor_get(v_inst_1440_, 0);
lean_inc_ref(v_rpcEncode_1447_);
lean_dec_ref(v_inst_1440_);
v___x_1448_ = lean_apply_2(v_rpcEncode_1447_, v_fst_1445_, v___y_1444_);
v_fst_1449_ = lean_ctor_get(v___x_1448_, 0);
v_snd_1450_ = lean_ctor_get(v___x_1448_, 1);
v_isSharedCheck_1469_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1469_ == 0)
{
v___x_1452_ = v___x_1448_;
v_isShared_1453_ = v_isSharedCheck_1469_;
goto v_resetjp_1451_;
}
else
{
lean_inc(v_snd_1450_);
lean_inc(v_fst_1449_);
lean_dec(v___x_1448_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1469_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v_rpcEncode_1454_; lean_object* v___x_1455_; lean_object* v_fst_1456_; lean_object* v_snd_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1468_; 
v_rpcEncode_1454_ = lean_ctor_get(v_inst_1441_, 0);
lean_inc_ref(v_rpcEncode_1454_);
lean_dec_ref(v_inst_1441_);
v___x_1455_ = lean_apply_2(v_rpcEncode_1454_, v_snd_1446_, v_snd_1450_);
v_fst_1456_ = lean_ctor_get(v___x_1455_, 0);
v_snd_1457_ = lean_ctor_get(v___x_1455_, 1);
v_isSharedCheck_1468_ = !lean_is_exclusive(v___x_1455_);
if (v_isSharedCheck_1468_ == 0)
{
v___x_1459_ = v___x_1455_;
v_isShared_1460_ = v_isSharedCheck_1468_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_snd_1457_);
lean_inc(v_fst_1456_);
lean_dec(v___x_1455_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1468_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 1, v_fst_1456_);
lean_ctor_set(v___x_1459_, 0, v_fst_1449_);
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v_fst_1449_);
lean_ctor_set(v_reuseFailAlloc_1467_, 1, v_fst_1456_);
v___x_1462_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
lean_object* v___x_1463_; lean_object* v___x_1465_; 
lean_inc_ref(v___x_1442_);
v___x_1463_ = l_Lean_Prod_toJson___redArg(v___x_1442_, v___x_1442_, v___x_1462_);
if (v_isShared_1453_ == 0)
{
lean_ctor_set(v___x_1452_, 1, v_snd_1457_);
lean_ctor_set(v___x_1452_, 0, v___x_1463_);
v___x_1465_ = v___x_1452_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v___x_1463_);
lean_ctor_set(v_reuseFailAlloc_1466_, 1, v_snd_1457_);
v___x_1465_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
return v___x_1465_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__1(lean_object* v___f_1470_, lean_object* v_inst_1471_, lean_object* v_inst_1472_, lean_object* v_j_1473_, lean_object* v___y_1474_){
_start:
{
lean_object* v___x_1475_; 
lean_inc_ref(v___f_1470_);
v___x_1475_ = l_Lean_Prod_fromJson_x3f___redArg(v___f_1470_, v___f_1470_, v_j_1473_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1483_; 
lean_dec_ref(v_inst_1472_);
lean_dec_ref(v_inst_1471_);
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1483_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1483_ == 0)
{
v___x_1478_ = v___x_1475_;
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1475_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v_a_1476_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
}
}
}
else
{
lean_object* v_a_1484_; lean_object* v_fst_1485_; lean_object* v_snd_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1522_; 
v_a_1484_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1484_);
lean_dec_ref_known(v___x_1475_, 1);
v_fst_1485_ = lean_ctor_get(v_a_1484_, 0);
v_snd_1486_ = lean_ctor_get(v_a_1484_, 1);
v_isSharedCheck_1522_ = !lean_is_exclusive(v_a_1484_);
if (v_isSharedCheck_1522_ == 0)
{
v___x_1488_ = v_a_1484_;
v_isShared_1489_ = v_isSharedCheck_1522_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_snd_1486_);
lean_inc(v_fst_1485_);
lean_dec(v_a_1484_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1522_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
lean_object* v_rpcDecode_1490_; lean_object* v___x_1491_; 
v_rpcDecode_1490_ = lean_ctor_get(v_inst_1471_, 1);
lean_inc_ref(v_rpcDecode_1490_);
lean_dec_ref(v_inst_1471_);
lean_inc_ref(v___y_1474_);
v___x_1491_ = lean_apply_2(v_rpcDecode_1490_, v_fst_1485_, v___y_1474_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
lean_del_object(v___x_1488_);
lean_dec(v_snd_1486_);
lean_dec_ref(v_inst_1472_);
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1491_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1491_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1491_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
else
{
lean_object* v_a_1500_; lean_object* v_rpcDecode_1501_; lean_object* v___x_1502_; 
v_a_1500_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_a_1500_);
lean_dec_ref_known(v___x_1491_, 1);
v_rpcDecode_1501_ = lean_ctor_get(v_inst_1472_, 1);
lean_inc_ref(v_rpcDecode_1501_);
lean_dec_ref(v_inst_1472_);
lean_inc_ref(v___y_1474_);
v___x_1502_ = lean_apply_2(v_rpcDecode_1501_, v_snd_1486_, v___y_1474_);
if (lean_obj_tag(v___x_1502_) == 0)
{
lean_object* v_a_1503_; lean_object* v___x_1505_; uint8_t v_isShared_1506_; uint8_t v_isSharedCheck_1510_; 
lean_dec(v_a_1500_);
lean_del_object(v___x_1488_);
v_a_1503_ = lean_ctor_get(v___x_1502_, 0);
v_isSharedCheck_1510_ = !lean_is_exclusive(v___x_1502_);
if (v_isSharedCheck_1510_ == 0)
{
v___x_1505_ = v___x_1502_;
v_isShared_1506_ = v_isSharedCheck_1510_;
goto v_resetjp_1504_;
}
else
{
lean_inc(v_a_1503_);
lean_dec(v___x_1502_);
v___x_1505_ = lean_box(0);
v_isShared_1506_ = v_isSharedCheck_1510_;
goto v_resetjp_1504_;
}
v_resetjp_1504_:
{
lean_object* v___x_1508_; 
if (v_isShared_1506_ == 0)
{
v___x_1508_ = v___x_1505_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v_a_1503_);
v___x_1508_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
return v___x_1508_;
}
}
}
else
{
lean_object* v_a_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1521_; 
v_a_1511_ = lean_ctor_get(v___x_1502_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1502_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1513_ = v___x_1502_;
v_isShared_1514_ = v_isSharedCheck_1521_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_a_1511_);
lean_dec(v___x_1502_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1521_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v___x_1516_; 
if (v_isShared_1489_ == 0)
{
lean_ctor_set(v___x_1488_, 1, v_a_1511_);
lean_ctor_set(v___x_1488_, 0, v_a_1500_);
v___x_1516_ = v___x_1488_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_a_1500_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_a_1511_);
v___x_1516_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
lean_object* v___x_1518_; 
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 0, v___x_1516_);
v___x_1518_ = v___x_1513_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v___x_1516_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg___lam__1___boxed(lean_object* v___f_1523_, lean_object* v_inst_1524_, lean_object* v_inst_1525_, lean_object* v_j_1526_, lean_object* v___y_1527_){
_start:
{
lean_object* v_res_1528_; 
v_res_1528_ = l_Lean_Server_instRpcEncodableProd___redArg___lam__1(v___f_1523_, v_inst_1524_, v_inst_1525_, v_j_1526_, v___y_1527_);
lean_dec_ref(v___y_1527_);
return v_res_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd___redArg(lean_object* v_inst_1529_, lean_object* v_inst_1530_){
_start:
{
lean_object* v___x_1531_; lean_object* v___f_1532_; lean_object* v___f_1533_; lean_object* v___f_1534_; lean_object* v___x_1535_; 
v___x_1531_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__0));
lean_inc_ref(v_inst_1530_);
lean_inc_ref(v_inst_1529_);
v___f_1532_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableProd___redArg___lam__0), 5, 3);
lean_closure_set(v___f_1532_, 0, v_inst_1529_);
lean_closure_set(v___f_1532_, 1, v_inst_1530_);
lean_closure_set(v___f_1532_, 2, v___x_1531_);
v___f_1533_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOption___redArg___closed__1));
v___f_1534_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableProd___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1534_, 0, v___f_1533_);
lean_closure_set(v___f_1534_, 1, v_inst_1529_);
lean_closure_set(v___f_1534_, 2, v_inst_1530_);
v___x_1535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1535_, 0, v___f_1532_);
lean_ctor_set(v___x_1535_, 1, v___f_1534_);
return v___x_1535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableProd(lean_object* v_00_u03b1_1536_, lean_object* v_00_u03b2_1537_, lean_object* v_inst_1538_, lean_object* v_inst_1539_){
_start:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Lean_Server_instRpcEncodableProd___redArg(v_inst_1538_, v_inst_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__0(lean_object* v_inst_1541_, lean_object* v_fn_1542_, lean_object* v___y_1543_){
_start:
{
lean_object* v_rpcEncode_1544_; lean_object* v___x_1545_; lean_object* v_fst_1546_; lean_object* v_snd_1547_; lean_object* v___x_1548_; 
v_rpcEncode_1544_ = lean_ctor_get(v_inst_1541_, 0);
lean_inc_ref(v_rpcEncode_1544_);
lean_dec_ref(v_inst_1541_);
v___x_1545_ = lean_apply_1(v_fn_1542_, v___y_1543_);
v_fst_1546_ = lean_ctor_get(v___x_1545_, 0);
lean_inc(v_fst_1546_);
v_snd_1547_ = lean_ctor_get(v___x_1545_, 1);
lean_inc(v_snd_1547_);
lean_dec_ref(v___x_1545_);
v___x_1548_ = lean_apply_2(v_rpcEncode_1544_, v_fst_1546_, v_snd_1547_);
return v___x_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1(lean_object* v_inst_1549_, lean_object* v___x_1550_, lean_object* v_j_1551_, lean_object* v___y_1552_){
_start:
{
lean_object* v_rpcDecode_1553_; lean_object* v___x_1554_; 
v_rpcDecode_1553_ = lean_ctor_get(v_inst_1549_, 1);
lean_inc_ref(v_rpcDecode_1553_);
lean_dec_ref(v_inst_1549_);
lean_inc_ref(v___y_1552_);
v___x_1554_ = lean_apply_2(v_rpcDecode_1553_, v_j_1551_, v___y_1552_);
if (lean_obj_tag(v___x_1554_) == 0)
{
lean_object* v_a_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
lean_dec_ref(v___x_1550_);
v_a_1555_ = lean_ctor_get(v___x_1554_, 0);
v_isSharedCheck_1562_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1557_ = v___x_1554_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_a_1555_);
lean_dec(v___x_1554_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_a_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
else
{
lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1571_; 
v_a_1563_ = lean_ctor_get(v___x_1554_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1565_ = v___x_1554_;
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_dec(v___x_1554_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1567_; lean_object* v___x_1569_; 
v___x_1567_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 5);
lean_closure_set(v___x_1567_, 0, lean_box(0));
lean_closure_set(v___x_1567_, 1, lean_box(0));
lean_closure_set(v___x_1567_, 2, v___x_1550_);
lean_closure_set(v___x_1567_, 3, lean_box(0));
lean_closure_set(v___x_1567_, 4, v_a_1563_);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 0, v___x_1567_);
v___x_1569_ = v___x_1565_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1567_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1___boxed(lean_object* v_inst_1572_, lean_object* v___x_1573_, lean_object* v_j_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1(v_inst_1572_, v___x_1573_, v_j_1574_, v___y_1575_);
lean_dec_ref(v___y_1575_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg(lean_object* v_inst_1577_){
_start:
{
lean_object* v___f_1578_; lean_object* v___x_1579_; lean_object* v___f_1580_; lean_object* v___x_1581_; 
lean_inc_ref(v_inst_1577_);
v___f_1578_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1578_, 0, v_inst_1577_);
v___x_1579_ = ((lean_object*)(l_Lean_Server_instRpcEncodableOfFromJsonOfToJson___redArg___closed__9));
v___f_1580_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1580_, 0, v_inst_1577_);
lean_closure_set(v___f_1580_, 1, v___x_1579_);
v___x_1581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___f_1578_);
lean_ctor_set(v___x_1581_, 1, v___f_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableStateMRpcObjectStore(lean_object* v_00_u03b1_1582_, lean_object* v_inst_1583_){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Lean_Server_instRpcEncodableStateMRpcObjectStore___redArg(v_inst_1583_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg(lean_object* v_inst_1585_, lean_object* v_r_1586_, lean_object* v_a_1587_){
_start:
{
lean_struct_usize_o v___x_1588_; lean_object* v_snd_1589_; size_t v_fst_1590_; uint8_t v_wireFormat_1591_; lean_object* v___y_1593_; 
v___x_1588_ = l_Lean_Server_rpcStoreRef___redArg___unboxed(v_inst_1585_, v_r_1586_, v_a_1587_);
v_snd_1589_ = v___x_1588_.f1;
v_fst_1590_ = v___x_1588_.f0;
v_wireFormat_1591_ = lean_ctor_get_uint8(v_snd_1589_, sizeof(void*)*3);
if (v_wireFormat_1591_ == 0)
{
lean_object* v___x_1601_; 
v___x_1601_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0));
v___y_1593_ = v___x_1601_;
goto v___jp_1592_;
}
else
{
lean_object* v___x_1602_; 
v___x_1602_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1));
v___y_1593_ = v___x_1602_;
goto v___jp_1592_;
}
v___jp_1592_:
{
lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
v___x_1594_ = lean_usize_to_nat(v_fst_1590_);
v___x_1595_ = l_Lean_bignumToJson(v___x_1594_);
lean_inc_ref(v___y_1593_);
v___x_1596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1596_, 0, v___y_1593_);
lean_ctor_set(v___x_1596_, 1, v___x_1595_);
v___x_1597_ = lean_box(0);
v___x_1598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1596_);
lean_ctor_set(v___x_1598_, 1, v___x_1597_);
v___x_1599_ = l_Lean_Json_mkObj(v___x_1598_);
lean_dec_ref_known(v___x_1598_, 2);
v___x_1600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1599_);
lean_ctor_set(v___x_1600_, 1, v_snd_1589_);
return v___x_1600_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg___boxed(lean_object* v_inst_1603_, lean_object* v_r_1604_, lean_object* v_a_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg(v_inst_1603_, v_r_1604_, v_a_1605_);
lean_dec_ref(v_r_1604_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode(lean_object* v_00_u03b1_1607_, lean_object* v_inst_1608_, lean_object* v_r_1609_, lean_object* v_a_1610_){
_start:
{
lean_object* v___x_1611_; 
v___x_1611_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___redArg(v_inst_1608_, v_r_1609_, v_a_1610_);
return v___x_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___boxed(lean_object* v_00_u03b1_1612_, lean_object* v_inst_1613_, lean_object* v_r_1614_, lean_object* v_a_1615_){
_start:
{
lean_object* v_res_1616_; 
v_res_1616_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode(v_00_u03b1_1612_, v_inst_1613_, v_r_1614_, v_a_1615_);
lean_dec_ref(v_r_1614_);
return v_res_1616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg(lean_object* v_inst_1618_, lean_object* v_j_1619_, lean_object* v_a_1620_){
_start:
{
uint8_t v_wireFormat_1621_; lean_object* v___x_1622_; lean_object* v___y_1624_; 
v_wireFormat_1621_ = lean_ctor_get_uint8(v_a_1620_, sizeof(void*)*3);
v___x_1622_ = ((lean_object*)(l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___closed__0));
if (v_wireFormat_1621_ == 0)
{
lean_object* v___x_1637_; 
v___x_1637_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__0));
v___y_1624_ = v___x_1637_;
goto v___jp_1623_;
}
else
{
lean_object* v___x_1638_; 
v___x_1638_ = ((lean_object*)(l_Lean_Lsp_RpcWireFormat_refFieldName___closed__1));
v___y_1624_ = v___x_1638_;
goto v___jp_1623_;
}
v___jp_1623_:
{
lean_object* v___x_1625_; 
v___x_1625_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1619_, v___x_1622_, v___y_1624_);
if (lean_obj_tag(v___x_1625_) == 0)
{
lean_object* v_a_1626_; lean_object* v___x_1628_; uint8_t v_isShared_1629_; uint8_t v_isSharedCheck_1633_; 
lean_dec(v_inst_1618_);
v_a_1626_ = lean_ctor_get(v___x_1625_, 0);
v_isSharedCheck_1633_ = !lean_is_exclusive(v___x_1625_);
if (v_isSharedCheck_1633_ == 0)
{
v___x_1628_ = v___x_1625_;
v_isShared_1629_ = v_isSharedCheck_1633_;
goto v_resetjp_1627_;
}
else
{
lean_inc(v_a_1626_);
lean_dec(v___x_1625_);
v___x_1628_ = lean_box(0);
v_isShared_1629_ = v_isSharedCheck_1633_;
goto v_resetjp_1627_;
}
v_resetjp_1627_:
{
lean_object* v___x_1631_; 
if (v_isShared_1629_ == 0)
{
v___x_1631_ = v___x_1628_;
goto v_reusejp_1630_;
}
else
{
lean_object* v_reuseFailAlloc_1632_; 
v_reuseFailAlloc_1632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1632_, 0, v_a_1626_);
v___x_1631_ = v_reuseFailAlloc_1632_;
goto v_reusejp_1630_;
}
v_reusejp_1630_:
{
return v___x_1631_;
}
}
}
else
{
lean_object* v_a_1634_; size_t v___x_1635_; lean_object* v___x_1636_; 
v_a_1634_ = lean_ctor_get(v___x_1625_, 0);
lean_inc(v_a_1634_);
lean_dec_ref_known(v___x_1625_, 1);
v___x_1635_ = lean_unbox_usize(v_a_1634_);
lean_dec(v_a_1634_);
v___x_1636_ = l_Lean_Server_rpcGetRef___redArg(v_inst_1618_, v___x_1635_, v_a_1620_);
return v___x_1636_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg___boxed(lean_object* v_inst_1639_, lean_object* v_j_1640_, lean_object* v_a_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg(v_inst_1639_, v_j_1640_, v_a_1641_);
lean_dec_ref(v_a_1641_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode(lean_object* v_00_u03b1_1643_, lean_object* v_inst_1644_, lean_object* v_j_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___redArg(v_inst_1644_, v_j_1645_, v_a_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___boxed(lean_object* v_00_u03b1_1648_, lean_object* v_inst_1649_, lean_object* v_j_1650_, lean_object* v_a_1651_){
_start:
{
lean_object* v_res_1652_; 
v_res_1652_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode(v_00_u03b1_1648_, v_inst_1649_, v_j_1650_, v_a_1651_);
lean_dec_ref(v_a_1651_);
return v_res_1652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName___redArg(lean_object* v_inst_1653_){
_start:
{
lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; 
lean_inc(v_inst_1653_);
v___x_1654_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcEncode___boxed), 4, 2);
lean_closure_set(v___x_1654_, 0, lean_box(0));
lean_closure_set(v___x_1654_, 1, v_inst_1653_);
v___x_1655_ = lean_alloc_closure((void*)(l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName_rpcDecode___boxed), 4, 2);
lean_closure_set(v___x_1655_, 0, lean_box(0));
lean_closure_set(v___x_1655_, 1, v_inst_1653_);
v___x_1656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1656_, 0, v___x_1654_);
lean_ctor_set(v___x_1656_, 1, v___x_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName(lean_object* v_00_u03b1_1657_, lean_object* v_inst_1658_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l_Lean_Server_instRpcEncodableWithRpcRefOfTypeName___redArg(v_inst_1658_);
return v___x_1659_;
}
}
lean_object* runtime_initialize_Init_Dynamic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Rpc_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Dynamic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Lsp_instInhabitedRpcRef_default = _init_l_Lean_Lsp_instInhabitedRpcRef_default();
l_Lean_Lsp_instInhabitedRpcRef = _init_l_Lean_Lsp_instInhabitedRpcRef();
res = l___private_Lean_Server_Rpc_Basic_0__Lean_Server_initFn_00___x40_Lean_Server_Rpc_Basic_1605303199____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Server_freshWithRpcRefId = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Server_freshWithRpcRefId);
lean_dec_ref(res);
l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1 = _init_l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1();
lean_mark_persistent(l_Lean_Server_rpcStoreRef___redArg___unboxed___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Rpc_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Dynamic(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Rpc_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Dynamic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Rpc_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Rpc_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Rpc_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
