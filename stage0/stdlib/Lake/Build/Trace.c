// Lean compiler output
// Module: Lake.Build.Trace
// Imports: public import Lean.Data.Json import Init.Data.Nat.Fold public import Lake.Util.String public import Init.Data.String.Search public import Init.Data.String.Extra import Init.Data.Option.Coe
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
lean_object* l_IO_FS_instReprSystemTime_repr___redArg(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_List_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_Lake_isHex(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t l_IO_FS_instBEqSystemTime_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
lean_object* l_System_FilePath_pathExists___boxed(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
lean_object* l_String_crlfToLf(lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCheckExistsFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_FilePath_pathExists___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCheckExistsFilePath___closed__0 = (const lean_object*)&l_Lake_instCheckExistsFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCheckExistsFilePath = (const lean_object*)&l_Lake_instCheckExistsFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeTrace___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__0 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__0_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__1 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__1_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__2 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__2_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__3 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__3_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__4 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__4_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__5 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__5_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__6 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__6_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__0_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__1_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__7 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__7_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__7_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__2_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__3_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__4_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__5_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__8 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__8_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__8_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__6_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__9 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instComputeTraceListOfMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeTraceListOfMonad___redArg___closed__0 = (const lean_object*)&l_Lake_instComputeTraceListOfMonad___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprHash_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "val"};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__9;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__10;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg(uint64_t);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprHash___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprHash_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprHash___closed__0 = (const lean_object*)&l_Lake_instReprHash___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprHash = (const lean_object*)&l_Lake_instReprHash___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash_decEq(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_instHashable___lam__0(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_instHashable___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_instHashable___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instHashable___closed__0 = (const lean_object*)&l_Lake_Hash_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instHashable = (const lean_object*)&l_Lake_Hash_instHashable___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_Hash_nil;
LEAN_EXPORT uint64_t l_Lake_Hash_instNilTrace;
LEAN_EXPORT uint64_t l_Lake_Hash_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofNat___boxed(lean_object*);
static const lean_string_object l_Lake_Hash_ofJsonNumber_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "number is not a natural"};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__0 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Hash_ofJsonNumber_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__0_value)}};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__1 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__1_value;
static lean_once_cell_t l_Lake_Hash_ofJsonNumber_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__2;
static lean_once_cell_t l_Lake_Hash_ofJsonNumber_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__3;
static const lean_string_object l_Lake_Hash_ofJsonNumber_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "number too big"};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__4 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__4_value;
static const lean_ctor_object l_Lake_Hash_ofJsonNumber_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__4_value)}};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__5 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofHex(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_hex(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_hex___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofDecimal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_mix(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_mix___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Hash_instMixTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_mix___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instMixTrace___closed__0 = (const lean_object*)&l_Lake_Hash_instMixTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instMixTrace = (const lean_object*)&l_Lake_Hash_instMixTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Hash_toString(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instToString___closed__0 = (const lean_object*)&l_Lake_Hash_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instToString = (const lean_object*)&l_Lake_Hash_instToString___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofText(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofText___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofByteArray(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofByteArray___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofBool(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Hash_ofBool___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_toJson(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instToJson___closed__0 = (const lean_object*)&l_Lake_Hash_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instToJson = (const lean_object*)&l_Lake_Hash_instToJson___closed__0_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "invalid hash: expected hexadecimal string"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__0_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "invalid hash: expected hexadecimal string of length 16"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__2_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__2_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__3_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid hash: "};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "invalid hash: expected string or number"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__5_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__5_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_Hash_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instFromJson___closed__0 = (const lean_object*)&l_Lake_Hash_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instFromJson = (const lean_object*)&l_Lake_Hash_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_pureHash___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pureHash___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_pureHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pureHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeHash___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeHash(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instComputeHashFilePathIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_computeBinFileHash___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeHashFilePathIO___closed__0 = (const lean_object*)&l_Lake_instComputeHashFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instComputeHashFilePathIO = (const lean_object*)&l_Lake_instComputeHashFilePathIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instCoeTextFilePathFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeTextFilePathFilePath___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeTextFilePathFilePath___closed__0 = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeTextFilePathFilePath = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
static const lean_closure_object l_Lake_instComputeHashTextFilePathIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_computeTextFileHash___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeHashTextFilePathIO___closed__0 = (const lean_object*)&l_Lake_instComputeHashTextFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instComputeHashTextFilePathIO = (const lean_object*)&l_Lake_instComputeHashTextFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringTextFilePath = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeFileHash(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_computeFileHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0(uint64_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_computeArrayHash___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(187, 6, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l_Lake_computeArrayHash___redArg___boxed__const__1 = (const lean_object*)&l_Lake_computeArrayHash___redArg___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_MTime_instOfNat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_MTime_instOfNat___closed__0;
LEAN_EXPORT lean_object* l_Lake_MTime_instOfNat;
LEAN_EXPORT uint8_t l_Lake_MTime_instBEq___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instBEq___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instBEq___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instBEq___closed__0 = (const lean_object*)&l_Lake_MTime_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instBEq = (const lean_object*)&l_Lake_MTime_instBEq___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instRepr___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instRepr___closed__0 = (const lean_object*)&l_Lake_MTime_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instRepr = (const lean_object*)&l_Lake_MTime_instRepr___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_MTime_instOrd___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instOrd___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instOrd___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instOrd___closed__0 = (const lean_object*)&l_Lake_MTime_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instOrd = (const lean_object*)&l_Lake_MTime_instOrd___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instLT;
LEAN_EXPORT lean_object* l_Lake_MTime_instLE;
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instMin___closed__0 = (const lean_object*)&l_Lake_MTime_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMin = (const lean_object*)&l_Lake_MTime_instMin___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instMax___closed__0 = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMax = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instNilTrace;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMixTrace = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getFileMTime(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getFileMTime___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instGetMTimeFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getFileMTime___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instGetMTimeFilePath___closed__0 = (const lean_object*)&l_Lake_instGetMTimeFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instGetMTimeFilePath = (const lean_object*)&l_Lake_instGetMTimeFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instGetMTimeTextFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instGetMTimeTextFilePath___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instGetMTimeTextFilePath___closed__0 = (const lean_object*)&l_Lake_instGetMTimeTextFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instGetMTimeTextFilePath = (const lean_object*)&l_Lake_instGetMTimeTextFilePath___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "caption"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__4;
static const lean_string_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__4_value;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "inputs"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__7;
static const lean_string_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__9_value;
static const lean_string_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__6_value;
static const lean_ctor_object l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hash"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__10;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mtime"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__11_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__13;
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprBuildTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprBuildTrace_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprBuildTrace___closed__0 = (const lean_object*)&l_Lake_instReprBuildTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprBuildTrace = (const lean_object*)&l_Lake_instReprBuildTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withCaption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuildTrace_instCoeHash___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "<hash>"};
static const lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0(uint64_t);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instCoeHash___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_instCoeHash___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instCoeHash___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instCoeHash = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofMTime(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<mtime>"};
static const lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instCoeMTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_instCoeMTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instCoeMTime___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instCoeMTime = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_nil(lean_object*);
static const lean_string_object l_Lake_BuildTrace_instNilTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_BuildTrace_instNilTrace___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instNilTrace___closed__0_value;
static lean_once_cell_t l_Lake_BuildTrace_instNilTrace___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildTrace_instNilTrace___closed__1;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instNilTrace;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instMixTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_mix, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instMixTrace___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instMixTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instMixTrace = (const lean_object*)&l_Lake_BuildTrace_instMixTrace___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash___redArg(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTrace___redArg(lean_object* v_inst_3_, lean_object* v_inst_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_apply_1(v_inst_3_, v_a_5_);
v___x_7_ = lean_apply_2(v_inst_4_, lean_box(0), v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeTrace(lean_object* v_00_u03b1_8_, lean_object* v_m_9_, lean_object* v_00_u03c4_10_, lean_object* v_n_11_, lean_object* v_inst_12_, lean_object* v_inst_13_, lean_object* v_a_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_15_ = lean_apply_1(v_inst_12_, v_a_14_);
v___x_16_ = lean_apply_2(v_inst_13_, lean_box(0), v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg(lean_object* v_inst_17_){
_start:
{
lean_inc(v_inst_17_);
return v_inst_17_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg___boxed(lean_object* v_inst_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l_Lake_inhabitedOfNilTrace___redArg(v_inst_18_);
lean_dec(v_inst_18_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace(lean_object* v_00_u03b1_20_, lean_object* v_inst_21_){
_start:
{
lean_inc(v_inst_21_);
return v_inst_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___boxed(lean_object* v_00_u03b1_22_, lean_object* v_inst_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_inhabitedOfNilTrace(v_00_u03b1_22_, v_inst_23_);
lean_dec(v_inst_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceList___redArg(lean_object* v_inst_25_, lean_object* v_inst_26_, lean_object* v_traces_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_List_foldl___redArg(v_inst_25_, v_inst_26_, v_traces_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceList(lean_object* v_00_u03c4_29_, lean_object* v_inst_30_, lean_object* v_inst_31_, lean_object* v_traces_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_List_foldl___redArg(v_inst_30_, v_inst_31_, v_traces_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg___lam__0(lean_object* v_inst_34_, lean_object* v_x1_35_, lean_object* v_x2_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_apply_2(v_inst_34_, v_x1_35_, v_x2_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg(lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_traces_59_){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_60_ = lean_unsigned_to_nat(0u);
v___x_61_ = lean_array_get_size(v_traces_59_);
v___x_62_ = ((lean_object*)(l_Lake_mixTraceArray___redArg___closed__9));
v___x_63_ = lean_nat_dec_lt(v___x_60_, v___x_61_);
if (v___x_63_ == 0)
{
lean_dec_ref(v_traces_59_);
lean_dec(v_inst_57_);
return v_inst_58_;
}
else
{
lean_object* v___f_64_; size_t v___x_65_; size_t v___x_66_; lean_object* v___x_67_; 
v___f_64_ = lean_alloc_closure((void*)(l_Lake_mixTraceArray___redArg___lam__0), 3, 1);
lean_closure_set(v___f_64_, 0, v_inst_57_);
v___x_65_ = ((size_t)0ULL);
v___x_66_ = lean_usize_of_nat(v___x_61_);
v___x_67_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_62_, v___f_64_, v_traces_59_, v___x_65_, v___x_66_, v_inst_58_);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray(lean_object* v_00_u03c4_68_, lean_object* v_inst_69_, lean_object* v_inst_70_, lean_object* v_traces_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lake_mixTraceArray___redArg(v_inst_69_, v_inst_70_, v_traces_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__0(lean_object* v_inst_73_, lean_object* v_ts_74_, lean_object* v_toPure_75_, lean_object* v_____do__lift_76_){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_apply_2(v_inst_73_, v_ts_74_, v_____do__lift_76_);
v___x_78_ = lean_apply_2(v_toPure_75_, lean_box(0), v___x_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__1(lean_object* v_inst_79_, lean_object* v_toPure_80_, lean_object* v_inst_81_, lean_object* v_inst_82_, lean_object* v_toBind_83_, lean_object* v_ts_84_, lean_object* v_t_85_){
_start:
{
lean_object* v___f_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___f_86_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__0), 4, 3);
lean_closure_set(v___f_86_, 0, v_inst_79_);
lean_closure_set(v___f_86_, 1, v_ts_84_);
lean_closure_set(v___f_86_, 2, v_toPure_80_);
v___x_87_ = lean_apply_1(v_inst_81_, v_t_85_);
v___x_88_ = lean_apply_2(v_inst_82_, lean_box(0), v___x_87_);
v___x_89_ = lean_apply_4(v_toBind_83_, lean_box(0), lean_box(0), v___x_88_, v___f_86_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg(lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_as_95_){
_start:
{
lean_object* v_toApplicative_96_; lean_object* v_toBind_97_; lean_object* v_toFunctor_98_; lean_object* v_toPure_99_; lean_object* v_toSeq_100_; lean_object* v_toSeqLeft_101_; lean_object* v_toSeqRight_102_; lean_object* v___f_103_; lean_object* v___x_104_; 
v_toApplicative_96_ = lean_ctor_get(v_inst_94_, 0);
lean_inc_ref(v_toApplicative_96_);
v_toBind_97_ = lean_ctor_get(v_inst_94_, 1);
lean_inc_n(v_toBind_97_, 2);
lean_dec_ref(v_inst_94_);
v_toFunctor_98_ = lean_ctor_get(v_toApplicative_96_, 0);
lean_inc_ref(v_toFunctor_98_);
v_toPure_99_ = lean_ctor_get(v_toApplicative_96_, 1);
lean_inc_n(v_toPure_99_, 2);
v_toSeq_100_ = lean_ctor_get(v_toApplicative_96_, 2);
lean_inc(v_toSeq_100_);
v_toSeqLeft_101_ = lean_ctor_get(v_toApplicative_96_, 3);
lean_inc(v_toSeqLeft_101_);
v_toSeqRight_102_ = lean_ctor_get(v_toApplicative_96_, 4);
lean_inc(v_toSeqRight_102_);
lean_dec_ref(v_toApplicative_96_);
v___f_103_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_103_, 0, v_inst_90_);
lean_closure_set(v___f_103_, 1, v_toPure_99_);
lean_closure_set(v___f_103_, 2, v_inst_92_);
lean_closure_set(v___f_103_, 3, v_inst_93_);
lean_closure_set(v___f_103_, 4, v_toBind_97_);
v___x_104_ = l_List_foldlM___flat___redArg(v_toFunctor_98_, v_toPure_99_, v_toSeq_100_, v_toSeqLeft_101_, v_toSeqRight_102_, v_toBind_97_, v___f_103_, v_inst_91_, v_as_95_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace(lean_object* v_00_u03c4_105_, lean_object* v_00_u03b1_106_, lean_object* v_m_107_, lean_object* v_inst_108_, lean_object* v_inst_109_, lean_object* v_inst_110_, lean_object* v_n_111_, lean_object* v_inst_112_, lean_object* v_inst_113_, lean_object* v_as_114_){
_start:
{
lean_object* v_toApplicative_115_; lean_object* v_toBind_116_; lean_object* v_toFunctor_117_; lean_object* v_toPure_118_; lean_object* v_toSeq_119_; lean_object* v_toSeqLeft_120_; lean_object* v_toSeqRight_121_; lean_object* v___f_122_; lean_object* v___x_123_; 
v_toApplicative_115_ = lean_ctor_get(v_inst_113_, 0);
lean_inc_ref(v_toApplicative_115_);
v_toBind_116_ = lean_ctor_get(v_inst_113_, 1);
lean_inc_n(v_toBind_116_, 2);
lean_dec_ref(v_inst_113_);
v_toFunctor_117_ = lean_ctor_get(v_toApplicative_115_, 0);
lean_inc_ref(v_toFunctor_117_);
v_toPure_118_ = lean_ctor_get(v_toApplicative_115_, 1);
lean_inc_n(v_toPure_118_, 2);
v_toSeq_119_ = lean_ctor_get(v_toApplicative_115_, 2);
lean_inc(v_toSeq_119_);
v_toSeqLeft_120_ = lean_ctor_get(v_toApplicative_115_, 3);
lean_inc(v_toSeqLeft_120_);
v_toSeqRight_121_ = lean_ctor_get(v_toApplicative_115_, 4);
lean_inc(v_toSeqRight_121_);
lean_dec_ref(v_toApplicative_115_);
v___f_122_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_122_, 0, v_inst_108_);
lean_closure_set(v___f_122_, 1, v_toPure_118_);
lean_closure_set(v___f_122_, 2, v_inst_110_);
lean_closure_set(v___f_122_, 3, v_inst_112_);
lean_closure_set(v___f_122_, 4, v_toBind_116_);
v___x_123_ = l_List_foldlM___flat___redArg(v_toFunctor_117_, v_toPure_118_, v_toSeq_119_, v_toSeqLeft_120_, v_toSeqRight_121_, v_toBind_116_, v___f_122_, v_inst_109_, v_as_114_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad___redArg(lean_object* v_inst_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_){
_start:
{
lean_object* v___f_129_; lean_object* v___x_130_; 
v___f_129_ = ((lean_object*)(l_Lake_instComputeTraceListOfMonad___redArg___closed__0));
v___x_130_ = lean_alloc_closure((void*)(l_Lake_computeListTrace), 10, 9);
lean_closure_set(v___x_130_, 0, lean_box(0));
lean_closure_set(v___x_130_, 1, lean_box(0));
lean_closure_set(v___x_130_, 2, lean_box(0));
lean_closure_set(v___x_130_, 3, v_inst_125_);
lean_closure_set(v___x_130_, 4, v_inst_126_);
lean_closure_set(v___x_130_, 5, v_inst_127_);
lean_closure_set(v___x_130_, 6, lean_box(0));
lean_closure_set(v___x_130_, 7, v___f_129_);
lean_closure_set(v___x_130_, 8, v_inst_128_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad(lean_object* v_00_u03c4_131_, lean_object* v_00_u03b1_132_, lean_object* v_m_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_inst_136_, lean_object* v_inst_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l_Lake_instComputeTraceListOfMonad___redArg(v_inst_134_, v_inst_135_, v_inst_136_, v_inst_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace___redArg(lean_object* v_inst_139_, lean_object* v_inst_140_, lean_object* v_inst_141_, lean_object* v_inst_142_, lean_object* v_inst_143_, lean_object* v_as_144_){
_start:
{
lean_object* v_toApplicative_145_; lean_object* v_toBind_146_; lean_object* v_toPure_147_; lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v_toApplicative_145_ = lean_ctor_get(v_inst_143_, 0);
v_toBind_146_ = lean_ctor_get(v_inst_143_, 1);
v_toPure_147_ = lean_ctor_get(v_toApplicative_145_, 1);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_array_get_size(v_as_144_);
v___x_150_ = lean_nat_dec_lt(v___x_148_, v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; 
lean_inc(v_toPure_147_);
lean_dec_ref(v_as_144_);
lean_dec_ref(v_inst_143_);
lean_dec(v_inst_142_);
lean_dec(v_inst_141_);
lean_dec(v_inst_139_);
v___x_151_ = lean_apply_2(v_toPure_147_, lean_box(0), v_inst_140_);
return v___x_151_;
}
else
{
lean_object* v___f_152_; size_t v___x_153_; size_t v___x_154_; lean_object* v___x_155_; 
lean_inc(v_toBind_146_);
lean_inc(v_toPure_147_);
v___f_152_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_152_, 0, v_inst_139_);
lean_closure_set(v___f_152_, 1, v_toPure_147_);
lean_closure_set(v___f_152_, 2, v_inst_141_);
lean_closure_set(v___f_152_, 3, v_inst_142_);
lean_closure_set(v___f_152_, 4, v_toBind_146_);
v___x_153_ = ((size_t)0ULL);
v___x_154_ = lean_usize_of_nat(v___x_149_);
v___x_155_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_143_, v___f_152_, v_as_144_, v___x_153_, v___x_154_, v_inst_140_);
return v___x_155_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace(lean_object* v_00_u03c4_156_, lean_object* v_00_u03b1_157_, lean_object* v_m_158_, lean_object* v_inst_159_, lean_object* v_inst_160_, lean_object* v_inst_161_, lean_object* v_n_162_, lean_object* v_inst_163_, lean_object* v_inst_164_, lean_object* v_as_165_){
_start:
{
lean_object* v_toApplicative_166_; lean_object* v_toBind_167_; lean_object* v_toPure_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v_toApplicative_166_ = lean_ctor_get(v_inst_164_, 0);
v_toBind_167_ = lean_ctor_get(v_inst_164_, 1);
v_toPure_168_ = lean_ctor_get(v_toApplicative_166_, 1);
v___x_169_ = lean_unsigned_to_nat(0u);
v___x_170_ = lean_array_get_size(v_as_165_);
v___x_171_ = lean_nat_dec_lt(v___x_169_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; 
lean_inc(v_toPure_168_);
lean_dec_ref(v_as_165_);
lean_dec_ref(v_inst_164_);
lean_dec(v_inst_163_);
lean_dec(v_inst_161_);
lean_dec(v_inst_159_);
v___x_172_ = lean_apply_2(v_toPure_168_, lean_box(0), v_inst_160_);
return v___x_172_;
}
else
{
lean_object* v___f_173_; size_t v___x_174_; size_t v___x_175_; lean_object* v___x_176_; 
lean_inc(v_toBind_167_);
lean_inc(v_toPure_168_);
v___f_173_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_173_, 0, v_inst_159_);
lean_closure_set(v___f_173_, 1, v_toPure_168_);
lean_closure_set(v___f_173_, 2, v_inst_161_);
lean_closure_set(v___f_173_, 3, v_inst_163_);
lean_closure_set(v___f_173_, 4, v_toBind_167_);
v___x_174_ = ((size_t)0ULL);
v___x_175_ = lean_usize_of_nat(v___x_170_);
v___x_176_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_164_, v___f_173_, v_as_165_, v___x_174_, v___x_175_, v_inst_160_);
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad___redArg(lean_object* v_inst_177_, lean_object* v_inst_178_, lean_object* v_inst_179_, lean_object* v_inst_180_){
_start:
{
lean_object* v___f_181_; lean_object* v___x_182_; 
v___f_181_ = ((lean_object*)(l_Lake_instComputeTraceListOfMonad___redArg___closed__0));
v___x_182_ = lean_alloc_closure((void*)(l_Lake_computeArrayTrace), 10, 9);
lean_closure_set(v___x_182_, 0, lean_box(0));
lean_closure_set(v___x_182_, 1, lean_box(0));
lean_closure_set(v___x_182_, 2, lean_box(0));
lean_closure_set(v___x_182_, 3, v_inst_177_);
lean_closure_set(v___x_182_, 4, v_inst_178_);
lean_closure_set(v___x_182_, 5, v_inst_179_);
lean_closure_set(v___x_182_, 6, lean_box(0));
lean_closure_set(v___x_182_, 7, v___f_181_);
lean_closure_set(v___x_182_, 8, v_inst_180_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad(lean_object* v_00_u03c4_183_, lean_object* v_00_u03b1_184_, lean_object* v_m_185_, lean_object* v_inst_186_, lean_object* v_inst_187_, lean_object* v_inst_188_, lean_object* v_inst_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = l_Lake_instComputeTraceArrayOfMonad___redArg(v_inst_186_, v_inst_187_, v_inst_188_, v_inst_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprHash_repr_spec__0(lean_object* v_a_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_nat_to_int(v_a_191_);
return v___x_192_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_206_ = lean_unsigned_to_nat(7u);
v___x_207_ = lean_nat_to_int(v___x_206_);
return v___x_207_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__0));
v___x_210_ = lean_string_length(v___x_209_);
return v___x_210_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__9, &l_Lake_instReprHash_repr___redArg___closed__9_once, _init_l_Lake_instReprHash_repr___redArg___closed__9);
v___x_212_ = lean_nat_to_int(v___x_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg(uint64_t v_x_217_){
_start:
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_218_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__6));
v___x_219_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__7, &l_Lake_instReprHash_repr___redArg___closed__7_once, _init_l_Lake_instReprHash_repr___redArg___closed__7);
v___x_220_ = lean_uint64_to_nat(v_x_217_);
v___x_221_ = l_Nat_reprFast(v___x_220_);
v___x_222_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
v___x_223_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_219_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = 0;
v___x_225_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_224_);
v___x_226_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_218_);
lean_ctor_set(v___x_226_, 1, v___x_225_);
v___x_227_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__10, &l_Lake_instReprHash_repr___redArg___closed__10_once, _init_l_Lake_instReprHash_repr___redArg___closed__10);
v___x_228_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__11));
v___x_229_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v___x_226_);
v___x_230_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__12));
v___x_231_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
v___x_232_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_227_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set_uint8(v___x_233_, sizeof(void*)*1, v___x_224_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg___boxed(lean_object* v_x_234_){
_start:
{
uint64_t v_x_147__boxed_235_; lean_object* v_res_236_; 
v_x_147__boxed_235_ = lean_unbox_uint64(v_x_234_);
lean_dec_ref(v_x_234_);
v_res_236_ = l_Lake_instReprHash_repr___redArg(v_x_147__boxed_235_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr(uint64_t v_x_237_, lean_object* v_prec_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_Lake_instReprHash_repr___redArg(v_x_237_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___boxed(lean_object* v_x_240_, lean_object* v_prec_241_){
_start:
{
uint64_t v_x_206__boxed_242_; lean_object* v_res_243_; 
v_x_206__boxed_242_ = lean_unbox_uint64(v_x_240_);
lean_dec_ref(v_x_240_);
v_res_243_ = l_Lake_instReprHash_repr(v_x_206__boxed_242_, v_prec_241_);
lean_dec(v_prec_241_);
return v_res_243_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash_decEq(uint64_t v_x_246_, uint64_t v_x_247_){
_start:
{
uint8_t v___x_248_; 
v___x_248_ = lean_uint64_dec_eq(v_x_246_, v_x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash_decEq___boxed(lean_object* v_x_249_, lean_object* v_x_250_){
_start:
{
uint64_t v_x_31__boxed_251_; uint64_t v_x_32__boxed_252_; uint8_t v_res_253_; lean_object* v_r_254_; 
v_x_31__boxed_251_ = lean_unbox_uint64(v_x_249_);
lean_dec_ref(v_x_249_);
v_x_32__boxed_252_ = lean_unbox_uint64(v_x_250_);
lean_dec_ref(v_x_250_);
v_res_253_ = l_Lake_instDecidableEqHash_decEq(v_x_31__boxed_251_, v_x_32__boxed_252_);
v_r_254_ = lean_box(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash(uint64_t v_x_255_, uint64_t v_x_256_){
_start:
{
uint8_t v___x_257_; 
v___x_257_ = lean_uint64_dec_eq(v_x_255_, v_x_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash___boxed(lean_object* v_x_258_, lean_object* v_x_259_){
_start:
{
uint64_t v_x_6__boxed_260_; uint64_t v_x_7__boxed_261_; uint8_t v_res_262_; lean_object* v_r_263_; 
v_x_6__boxed_260_ = lean_unbox_uint64(v_x_258_);
lean_dec_ref(v_x_258_);
v_x_7__boxed_261_ = lean_unbox_uint64(v_x_259_);
lean_dec_ref(v_x_259_);
v_res_262_ = l_Lake_instDecidableEqHash(v_x_6__boxed_260_, v_x_7__boxed_261_);
v_r_263_ = lean_box(v_res_262_);
return v_r_263_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_instHashable___lam__0(uint64_t v_self_264_){
_start:
{
return v_self_264_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_instHashable___lam__0___boxed(lean_object* v_self_265_){
_start:
{
uint64_t v_self_boxed_266_; uint64_t v_res_267_; lean_object* v_r_268_; 
v_self_boxed_266_ = lean_unbox_uint64(v_self_265_);
lean_dec_ref(v_self_265_);
v_res_267_ = l_Lake_Hash_instHashable___lam__0(v_self_boxed_266_);
v_r_268_ = lean_box_uint64(v_res_267_);
return v_r_268_;
}
}
static uint64_t _init_l_Lake_Hash_nil(void){
_start:
{
uint64_t v___x_271_; 
v___x_271_ = 1723ULL;
return v___x_271_;
}
}
static uint64_t _init_l_Lake_Hash_instNilTrace(void){
_start:
{
uint64_t v___x_272_; 
v___x_272_ = 1723ULL;
return v___x_272_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofNat(lean_object* v_n_273_){
_start:
{
uint64_t v___x_274_; 
v___x_274_ = lean_uint64_of_nat(v_n_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofNat___boxed(lean_object* v_n_275_){
_start:
{
uint64_t v_res_276_; lean_object* v_r_277_; 
v_res_276_ = l_Lake_Hash_ofNat(v_n_275_);
lean_dec(v_n_275_);
v_r_277_ = lean_box_uint64(v_res_276_);
return v_r_277_;
}
}
static lean_object* _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = lean_unsigned_to_nat(0u);
v___x_282_ = lean_nat_to_int(v___x_281_);
return v___x_282_;
}
}
static lean_object* _init_l_Lake_Hash_ofJsonNumber_x3f___closed__3(void){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = lean_cstr_to_nat("18446744073709551616");
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f(lean_object* v_n_287_){
_start:
{
lean_object* v_mantissa_288_; lean_object* v_exponent_289_; lean_object* v___x_292_; uint8_t v___x_293_; 
v_mantissa_288_ = lean_ctor_get(v_n_287_, 0);
v_exponent_289_ = lean_ctor_get(v_n_287_, 1);
v___x_292_ = lean_unsigned_to_nat(0u);
v___x_293_ = lean_nat_dec_eq(v_exponent_289_, v___x_292_);
if (v___x_293_ == 0)
{
goto v___jp_290_;
}
else
{
lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_294_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__2, &l_Lake_Hash_ofJsonNumber_x3f___closed__2_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2);
v___x_295_ = lean_int_dec_le(v___x_294_, v_mantissa_288_);
if (v___x_295_ == 0)
{
goto v___jp_290_;
}
else
{
lean_object* v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v___x_296_ = l_Int_toNat(v_mantissa_288_);
v___x_297_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__3, &l_Lake_Hash_ofJsonNumber_x3f___closed__3_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__3);
v___x_298_ = lean_nat_dec_lt(v___x_296_, v___x_297_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; 
lean_dec(v___x_296_);
v___x_299_ = ((lean_object*)(l_Lake_Hash_ofJsonNumber_x3f___closed__5));
return v___x_299_;
}
else
{
uint64_t v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_300_ = lean_uint64_of_nat(v___x_296_);
lean_dec(v___x_296_);
v___x_301_ = lean_box_uint64(v___x_300_);
v___x_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
return v___x_302_;
}
}
}
v___jp_290_:
{
lean_object* v___x_291_; 
v___x_291_ = ((lean_object*)(l_Lake_Hash_ofJsonNumber_x3f___closed__1));
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f___boxed(lean_object* v_n_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l_Lake_Hash_ofJsonNumber_x3f(v_n_303_);
lean_dec_ref(v_n_303_);
return v_res_304_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(lean_object* v_s_305_, lean_object* v_n_306_, lean_object* v_j_307_, uint64_t v_a_308_){
_start:
{
lean_object* v_zero_309_; uint8_t v_isZero_310_; 
v_zero_309_ = lean_unsigned_to_nat(0u);
v_isZero_310_ = lean_nat_dec_eq(v_j_307_, v_zero_309_);
if (v_isZero_310_ == 1)
{
lean_dec(v_j_307_);
return v_a_308_;
}
else
{
lean_object* v_one_311_; lean_object* v_n_312_; lean_object* v___x_313_; uint8_t v_c_314_; uint8_t v___x_315_; uint8_t v___x_316_; 
v_one_311_ = lean_unsigned_to_nat(1u);
v_n_312_ = lean_nat_sub(v_j_307_, v_one_311_);
v___x_313_ = lean_nat_sub(v_n_306_, v_j_307_);
lean_dec(v_j_307_);
v_c_314_ = lean_string_get_byte_fast(v_s_305_, v___x_313_);
v___x_315_ = 57;
v___x_316_ = lean_uint8_dec_le(v_c_314_, v___x_315_);
if (v___x_316_ == 0)
{
uint8_t v___x_317_; uint8_t v___x_318_; 
v___x_317_ = 97;
v___x_318_ = lean_uint8_dec_le(v___x_317_, v_c_314_);
if (v___x_318_ == 0)
{
uint64_t v___x_319_; uint64_t v___x_320_; uint8_t v___x_321_; uint8_t v___x_322_; uint64_t v___x_323_; uint64_t v___x_324_; 
v___x_319_ = 4ULL;
v___x_320_ = lean_uint64_shift_left(v_a_308_, v___x_319_);
v___x_321_ = 55;
v___x_322_ = lean_uint8_sub(v_c_314_, v___x_321_);
v___x_323_ = lean_uint8_to_uint64(v___x_322_);
v___x_324_ = lean_uint64_add(v___x_320_, v___x_323_);
v_j_307_ = v_n_312_;
v_a_308_ = v___x_324_;
goto _start;
}
else
{
uint64_t v___x_326_; uint64_t v___x_327_; uint8_t v___x_328_; uint8_t v___x_329_; uint64_t v___x_330_; uint64_t v___x_331_; 
v___x_326_ = 4ULL;
v___x_327_ = lean_uint64_shift_left(v_a_308_, v___x_326_);
v___x_328_ = 87;
v___x_329_ = lean_uint8_sub(v_c_314_, v___x_328_);
v___x_330_ = lean_uint8_to_uint64(v___x_329_);
v___x_331_ = lean_uint64_add(v___x_327_, v___x_330_);
v_j_307_ = v_n_312_;
v_a_308_ = v___x_331_;
goto _start;
}
}
else
{
uint64_t v___x_333_; uint64_t v___x_334_; uint8_t v___x_335_; uint8_t v___x_336_; uint64_t v___x_337_; uint64_t v___x_338_; 
v___x_333_ = 4ULL;
v___x_334_ = lean_uint64_shift_left(v_a_308_, v___x_333_);
v___x_335_ = 48;
v___x_336_ = lean_uint8_sub(v_c_314_, v___x_335_);
v___x_337_ = lean_uint8_to_uint64(v___x_336_);
v___x_338_ = lean_uint64_add(v___x_334_, v___x_337_);
v_j_307_ = v_n_312_;
v_a_308_ = v___x_338_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg___boxed(lean_object* v_s_340_, lean_object* v_n_341_, lean_object* v_j_342_, lean_object* v_a_343_){
_start:
{
uint64_t v_a_246__boxed_344_; uint64_t v_res_345_; lean_object* v_r_346_; 
v_a_246__boxed_344_ = lean_unbox_uint64(v_a_343_);
lean_dec_ref(v_a_343_);
v_res_345_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_340_, v_n_341_, v_j_342_, v_a_246__boxed_344_);
lean_dec(v_n_341_);
lean_dec_ref(v_s_340_);
v_r_346_ = lean_box_uint64(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHex(lean_object* v_s_347_){
_start:
{
lean_object* v___x_348_; uint64_t v___x_349_; uint64_t v___x_350_; 
v___x_348_ = lean_string_utf8_byte_size(v_s_347_);
v___x_349_ = 0ULL;
v___x_350_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_347_, v___x_348_, v___x_348_, v___x_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex___boxed(lean_object* v_s_351_){
_start:
{
uint64_t v_res_352_; lean_object* v_r_353_; 
v_res_352_ = l_Lake_Hash_ofHex(v_s_351_);
lean_dec_ref(v_s_351_);
v_r_353_ = lean_box_uint64(v_res_352_);
return v_r_353_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(lean_object* v_s_354_, lean_object* v_n_355_, lean_object* v_j_356_, lean_object* v_a_357_, uint64_t v_a_358_){
_start:
{
uint64_t v___x_359_; 
v___x_359_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_354_, v_n_355_, v_j_356_, v_a_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___boxed(lean_object* v_s_360_, lean_object* v_n_361_, lean_object* v_j_362_, lean_object* v_a_363_, lean_object* v_a_364_){
_start:
{
uint64_t v_a_310__boxed_365_; uint64_t v_res_366_; lean_object* v_r_367_; 
v_a_310__boxed_365_ = lean_unbox_uint64(v_a_364_);
lean_dec_ref(v_a_364_);
v_res_366_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(v_s_360_, v_n_361_, v_j_362_, v_a_363_, v_a_310__boxed_365_);
lean_dec(v_n_361_);
lean_dec_ref(v_s_360_);
v_r_367_ = lean_box_uint64(v_res_366_);
return v_r_367_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f(lean_object* v_s_368_){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_369_ = lean_string_utf8_byte_size(v_s_368_);
v___x_370_ = lean_unsigned_to_nat(16u);
v___x_371_ = lean_nat_dec_eq(v___x_369_, v___x_370_);
if (v___x_371_ == 0)
{
lean_object* v___x_372_; 
v___x_372_ = lean_box(0);
return v___x_372_;
}
else
{
uint8_t v___x_373_; 
v___x_373_ = l_Lake_isHex(v_s_368_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; 
v___x_374_ = lean_box(0);
return v___x_374_;
}
else
{
uint64_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_375_ = l_Lake_Hash_ofHex(v_s_368_);
v___x_376_ = lean_box_uint64(v___x_375_);
v___x_377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_377_, 0, v___x_376_);
return v___x_377_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f___boxed(lean_object* v_s_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lake_Hash_ofHex_x3f(v_s_378_);
lean_dec_ref(v_s_378_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_hex(uint64_t v_self_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l_Lake_lowerHexUInt64(v_self_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_hex___boxed(lean_object* v_self_382_){
_start:
{
uint64_t v_self_boxed_383_; lean_object* v_res_384_; 
v_self_boxed_383_ = lean_unbox_uint64(v_self_382_);
lean_dec_ref(v_self_382_);
v_res_384_ = l_Lake_Hash_hex(v_self_boxed_383_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofDecimal_x3f(lean_object* v_s_385_){
_start:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_386_ = lean_unsigned_to_nat(0u);
v___x_387_ = lean_string_utf8_byte_size(v_s_385_);
v___x_388_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_388_, 0, v_s_385_);
lean_ctor_set(v___x_388_, 1, v___x_386_);
lean_ctor_set(v___x_388_, 2, v___x_387_);
v___x_389_ = l_String_Slice_toNat_x3f(v___x_388_);
lean_dec_ref_known(v___x_388_, 3);
if (lean_obj_tag(v___x_389_) == 0)
{
lean_object* v___x_390_; 
v___x_390_ = lean_box(0);
return v___x_390_;
}
else
{
lean_object* v_val_391_; lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_400_; 
v_val_391_ = lean_ctor_get(v___x_389_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_389_);
if (v_isSharedCheck_400_ == 0)
{
v___x_393_ = v___x_389_;
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
else
{
lean_inc(v_val_391_);
lean_dec(v___x_389_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
uint64_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_398_; 
v___x_395_ = lean_uint64_of_nat(v_val_391_);
lean_dec(v_val_391_);
v___x_396_ = lean_box_uint64(v___x_395_);
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 0, v___x_396_);
v___x_398_ = v___x_393_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v___x_396_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f(lean_object* v_s_401_){
_start:
{
lean_object* v___x_402_; 
v___x_402_ = l_Lake_Hash_ofHex_x3f(v_s_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f___boxed(lean_object* v_s_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = l_Lake_Hash_ofString_x3f(v_s_403_);
lean_dec_ref(v_s_403_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f(lean_object* v_hashFile_405_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = l_IO_FS_readFile(v_hashFile_405_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v_a_408_; lean_object* v___x_409_; 
v_a_408_ = lean_ctor_get(v___x_407_, 0);
lean_inc(v_a_408_);
lean_dec_ref_known(v___x_407_, 1);
v___x_409_ = l_Lake_Hash_ofHex_x3f(v_a_408_);
lean_dec(v_a_408_);
return v___x_409_;
}
else
{
lean_object* v___x_410_; 
lean_dec_ref_known(v___x_407_, 1);
v___x_410_ = lean_box(0);
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f___boxed(lean_object* v_hashFile_411_, lean_object* v_a_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lake_Hash_load_x3f(v_hashFile_411_);
lean_dec_ref(v_hashFile_411_);
return v_res_413_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_mix(uint64_t v_h1_414_, uint64_t v_h2_415_){
_start:
{
uint64_t v___x_416_; 
v___x_416_ = lean_uint64_mix_hash(v_h1_414_, v_h2_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_mix___boxed(lean_object* v_h1_417_, lean_object* v_h2_418_){
_start:
{
uint64_t v_h1_boxed_419_; uint64_t v_h2_boxed_420_; uint64_t v_res_421_; lean_object* v_r_422_; 
v_h1_boxed_419_ = lean_unbox_uint64(v_h1_417_);
lean_dec_ref(v_h1_417_);
v_h2_boxed_420_ = lean_unbox_uint64(v_h2_418_);
lean_dec_ref(v_h2_418_);
v_res_421_ = l_Lake_Hash_mix(v_h1_boxed_419_, v_h2_boxed_420_);
v_r_422_ = lean_box_uint64(v_res_421_);
return v_r_422_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toString(uint64_t v_self_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Lake_lowerHexUInt64(v_self_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toString___boxed(lean_object* v_self_427_){
_start:
{
uint64_t v_self_boxed_428_; lean_object* v_res_429_; 
v_self_boxed_428_ = lean_unbox_uint64(v_self_427_);
lean_dec_ref(v_self_427_);
v_res_429_ = l_Lake_Hash_toString(v_self_boxed_428_);
return v_res_429_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable___redArg(lean_object* v_inst_432_, lean_object* v_a_433_){
_start:
{
uint64_t v___x_434_; lean_object* v___x_435_; uint64_t v___x_436_; uint64_t v___x_437_; 
v___x_434_ = 1723ULL;
v___x_435_ = lean_apply_1(v_inst_432_, v_a_433_);
v___x_436_ = lean_unbox_uint64(v___x_435_);
lean_dec_ref(v___x_435_);
v___x_437_ = lean_uint64_mix_hash(v___x_434_, v___x_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___redArg___boxed(lean_object* v_inst_438_, lean_object* v_a_439_){
_start:
{
uint64_t v_res_440_; lean_object* v_r_441_; 
v_res_440_ = l_Lake_Hash_ofHashable___redArg(v_inst_438_, v_a_439_);
v_r_441_ = lean_box_uint64(v_res_440_);
return v_r_441_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable(lean_object* v_00_u03b1_442_, lean_object* v_inst_443_, lean_object* v_a_444_){
_start:
{
uint64_t v___x_445_; lean_object* v___x_446_; uint64_t v___x_447_; uint64_t v___x_448_; 
v___x_445_ = 1723ULL;
v___x_446_ = lean_apply_1(v_inst_443_, v_a_444_);
v___x_447_ = lean_unbox_uint64(v___x_446_);
lean_dec_ref(v___x_446_);
v___x_448_ = lean_uint64_mix_hash(v___x_445_, v___x_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___boxed(lean_object* v_00_u03b1_449_, lean_object* v_inst_450_, lean_object* v_a_451_){
_start:
{
uint64_t v_res_452_; lean_object* v_r_453_; 
v_res_452_ = l_Lake_Hash_ofHashable(v_00_u03b1_449_, v_inst_450_, v_a_451_);
v_r_453_ = lean_box_uint64(v_res_452_);
return v_r_453_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofString(lean_object* v_str_454_){
_start:
{
uint64_t v___x_455_; uint64_t v___x_456_; uint64_t v___x_457_; 
v___x_455_ = 1723ULL;
v___x_456_ = lean_string_hash(v_str_454_);
v___x_457_ = lean_uint64_mix_hash(v___x_455_, v___x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString___boxed(lean_object* v_str_458_){
_start:
{
uint64_t v_res_459_; lean_object* v_r_460_; 
v_res_459_ = l_Lake_Hash_ofString(v_str_458_);
lean_dec_ref(v_str_458_);
v_r_460_ = lean_box_uint64(v_res_459_);
return v_r_460_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofText(lean_object* v_str_461_){
_start:
{
lean_object* v___x_462_; uint64_t v___x_463_; uint64_t v___x_464_; uint64_t v___x_465_; 
v___x_462_ = l_String_crlfToLf(v_str_461_);
v___x_463_ = 1723ULL;
v___x_464_ = lean_string_hash(v___x_462_);
lean_dec_ref(v___x_462_);
v___x_465_ = lean_uint64_mix_hash(v___x_463_, v___x_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofText___boxed(lean_object* v_str_466_){
_start:
{
uint64_t v_res_467_; lean_object* v_r_468_; 
v_res_467_ = l_Lake_Hash_ofText(v_str_466_);
lean_dec_ref(v_str_466_);
v_r_468_ = lean_box_uint64(v_res_467_);
return v_r_468_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofByteArray(lean_object* v_bytes_469_){
_start:
{
uint64_t v___x_470_; uint64_t v___x_471_; uint64_t v___x_472_; 
v___x_470_ = 1723ULL;
v___x_471_ = lean_byte_array_hash(v_bytes_469_);
v___x_472_ = lean_uint64_mix_hash(v___x_470_, v___x_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofByteArray___boxed(lean_object* v_bytes_473_){
_start:
{
uint64_t v_res_474_; lean_object* v_r_475_; 
v_res_474_ = l_Lake_Hash_ofByteArray(v_bytes_473_);
lean_dec_ref(v_bytes_473_);
v_r_475_ = lean_box_uint64(v_res_474_);
return v_r_475_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofBool(uint8_t v_b_476_){
_start:
{
if (v_b_476_ == 0)
{
uint64_t v___x_477_; 
v___x_477_ = 18370132993254720638ULL;
return v___x_477_;
}
else
{
uint64_t v___x_478_; 
v___x_478_ = 8507242618548079515ULL;
return v___x_478_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofBool___boxed(lean_object* v_b_479_){
_start:
{
uint8_t v_b_boxed_480_; uint64_t v_res_481_; lean_object* v_r_482_; 
v_b_boxed_480_ = lean_unbox(v_b_479_);
v_res_481_ = l_Lake_Hash_ofBool(v_b_boxed_480_);
v_r_482_ = lean_box_uint64(v_res_481_);
return v_r_482_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toJson(uint64_t v_self_483_){
_start:
{
lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_484_ = l_Lake_lowerHexUInt64(v_self_483_);
v___x_485_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_485_, 0, v___x_484_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toJson___boxed(lean_object* v_self_486_){
_start:
{
uint64_t v_self_boxed_487_; lean_object* v_res_488_; 
v_self_boxed_487_ = lean_unbox_uint64(v_self_486_);
lean_dec_ref(v_self_486_);
v_res_488_ = l_Lake_Hash_toJson(v_self_boxed_487_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_fromJson_x3f(lean_object* v_json_501_){
_start:
{
switch(lean_obj_tag(v_json_501_))
{
case 3:
{
lean_object* v_s_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_517_; 
v_s_502_ = lean_ctor_get(v_json_501_, 0);
v_isSharedCheck_517_ = !lean_is_exclusive(v_json_501_);
if (v_isSharedCheck_517_ == 0)
{
v___x_504_ = v_json_501_;
v_isShared_505_ = v_isSharedCheck_517_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_s_502_);
lean_dec(v_json_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_517_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
uint8_t v___x_506_; 
v___x_506_ = l_Lake_isHex(v_s_502_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; 
lean_del_object(v___x_504_);
lean_dec_ref(v_s_502_);
v___x_507_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__1));
return v___x_507_;
}
else
{
lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v___x_508_ = lean_string_utf8_byte_size(v_s_502_);
v___x_509_ = lean_unsigned_to_nat(16u);
v___x_510_ = lean_nat_dec_eq(v___x_508_, v___x_509_);
if (v___x_510_ == 0)
{
lean_object* v___x_511_; 
lean_del_object(v___x_504_);
lean_dec_ref(v_s_502_);
v___x_511_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__3));
return v___x_511_;
}
else
{
uint64_t v___x_512_; lean_object* v___x_513_; lean_object* v___x_515_; 
v___x_512_ = l_Lake_Hash_ofHex(v_s_502_);
lean_dec_ref(v_s_502_);
v___x_513_ = lean_box_uint64(v___x_512_);
if (v_isShared_505_ == 0)
{
lean_ctor_set_tag(v___x_504_, 1);
lean_ctor_set(v___x_504_, 0, v___x_513_);
v___x_515_ = v___x_504_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v___x_513_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
}
}
}
case 2:
{
lean_object* v_n_518_; lean_object* v___x_519_; 
v_n_518_ = lean_ctor_get(v_json_501_, 0);
lean_inc_ref(v_n_518_);
lean_dec_ref_known(v_json_501_, 1);
v___x_519_ = l_Lake_Hash_ofJsonNumber_x3f(v_n_518_);
lean_dec_ref(v_n_518_);
if (lean_obj_tag(v___x_519_) == 0)
{
lean_object* v_a_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_529_; 
v_a_520_ = lean_ctor_get(v___x_519_, 0);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_519_);
if (v_isSharedCheck_529_ == 0)
{
v___x_522_ = v___x_519_;
v_isShared_523_ = v_isSharedCheck_529_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_a_520_);
lean_dec(v___x_519_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_529_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_527_; 
v___x_524_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__4));
v___x_525_ = lean_string_append(v___x_524_, v_a_520_);
lean_dec(v_a_520_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 0, v___x_525_);
v___x_527_ = v___x_522_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v___x_525_);
v___x_527_ = v_reuseFailAlloc_528_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
return v___x_527_;
}
}
}
else
{
return v___x_519_;
}
}
default: 
{
lean_object* v___x_530_; 
lean_dec(v_json_501_);
v___x_530_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__6));
return v___x_530_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg(lean_object* v_inst_533_){
_start:
{
lean_inc(v_inst_533_);
return v_inst_533_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg___boxed(lean_object* v_inst_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l_Lake_instComputeTraceHashOfComputeHash___redArg(v_inst_534_);
lean_dec(v_inst_534_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash(lean_object* v_00_u03b1_536_, lean_object* v_m_537_, lean_object* v_inst_538_){
_start:
{
lean_inc(v_inst_538_);
return v_inst_538_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___boxed(lean_object* v_00_u03b1_539_, lean_object* v_m_540_, lean_object* v_inst_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = l_Lake_instComputeTraceHashOfComputeHash(v_00_u03b1_539_, v_m_540_, v_inst_541_);
lean_dec(v_inst_541_);
return v_res_542_;
}
}
LEAN_EXPORT uint64_t l_Lake_pureHash___redArg(lean_object* v_inst_543_, lean_object* v_a_544_){
_start:
{
lean_object* v___x_545_; uint64_t v___x_546_; 
v___x_545_ = lean_apply_1(v_inst_543_, v_a_544_);
v___x_546_ = lean_unbox_uint64(v___x_545_);
lean_dec_ref(v___x_545_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l_Lake_pureHash___redArg___boxed(lean_object* v_inst_547_, lean_object* v_a_548_){
_start:
{
uint64_t v_res_549_; lean_object* v_r_550_; 
v_res_549_ = l_Lake_pureHash___redArg(v_inst_547_, v_a_548_);
v_r_550_ = lean_box_uint64(v_res_549_);
return v_r_550_;
}
}
LEAN_EXPORT uint64_t l_Lake_pureHash(lean_object* v_00_u03b1_551_, lean_object* v_inst_552_, lean_object* v_a_553_){
_start:
{
lean_object* v___x_554_; uint64_t v___x_555_; 
v___x_554_ = lean_apply_1(v_inst_552_, v_a_553_);
v___x_555_ = lean_unbox_uint64(v___x_554_);
lean_dec_ref(v___x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lake_pureHash___boxed(lean_object* v_00_u03b1_556_, lean_object* v_inst_557_, lean_object* v_a_558_){
_start:
{
uint64_t v_res_559_; lean_object* v_r_560_; 
v_res_559_ = l_Lake_pureHash(v_00_u03b1_556_, v_inst_557_, v_a_558_);
v_r_560_ = lean_box_uint64(v_res_559_);
return v_r_560_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeHash___redArg(lean_object* v_inst_561_, lean_object* v_inst_562_, lean_object* v_a_563_){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_apply_1(v_inst_561_, v_a_563_);
v___x_565_ = lean_apply_2(v_inst_562_, lean_box(0), v___x_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeHash(lean_object* v_00_u03b1_566_, lean_object* v_m_567_, lean_object* v_n_568_, lean_object* v_inst_569_, lean_object* v_inst_570_, lean_object* v_a_571_){
_start:
{
lean_object* v___x_572_; lean_object* v___x_573_; 
v___x_572_ = lean_apply_1(v_inst_569_, v_a_571_);
v___x_573_ = lean_apply_2(v_inst_570_, lean_box(0), v___x_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable___redArg(lean_object* v_inst_574_){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = lean_alloc_closure((void*)(l_Lake_Hash_ofHashable___boxed), 3, 2);
lean_closure_set(v___x_575_, 0, lean_box(0));
lean_closure_set(v___x_575_, 1, v_inst_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable(lean_object* v_00_u03b1_576_, lean_object* v_inst_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = lean_alloc_closure((void*)(l_Lake_Hash_ofHashable___boxed), 3, 2);
lean_closure_set(v___x_578_, 0, lean_box(0));
lean_closure_set(v___x_578_, 1, v_inst_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash(lean_object* v_file_579_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_IO_FS_readBinFile(v_file_579_);
if (lean_obj_tag(v___x_581_) == 0)
{
lean_object* v_a_582_; lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_593_; 
v_a_582_ = lean_ctor_get(v___x_581_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_581_);
if (v_isSharedCheck_593_ == 0)
{
v___x_584_ = v___x_581_;
v_isShared_585_ = v_isSharedCheck_593_;
goto v_resetjp_583_;
}
else
{
lean_inc(v_a_582_);
lean_dec(v___x_581_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_593_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
uint64_t v___x_586_; uint64_t v___x_587_; uint64_t v___x_588_; lean_object* v___x_589_; lean_object* v___x_591_; 
v___x_586_ = 1723ULL;
v___x_587_ = lean_byte_array_hash(v_a_582_);
lean_dec(v_a_582_);
v___x_588_ = lean_uint64_mix_hash(v___x_586_, v___x_587_);
v___x_589_ = lean_box_uint64(v___x_588_);
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 0, v___x_589_);
v___x_591_ = v___x_584_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_589_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
else
{
lean_object* v_a_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_601_; 
v_a_594_ = lean_ctor_get(v___x_581_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_581_);
if (v_isSharedCheck_601_ == 0)
{
v___x_596_ = v___x_581_;
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_a_594_);
lean_dec(v___x_581_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_599_; 
if (v_isShared_597_ == 0)
{
v___x_599_ = v___x_596_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_a_594_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash___boxed(lean_object* v_file_602_, lean_object* v_a_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_Lake_computeBinFileHash(v_file_602_);
lean_dec_ref(v_file_602_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash(lean_object* v_file_607_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_IO_FS_readFile(v_file_607_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_622_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_622_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_622_ == 0)
{
v___x_612_ = v___x_609_;
v_isShared_613_ = v_isSharedCheck_622_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_a_610_);
lean_dec(v___x_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_622_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_614_; uint64_t v___x_615_; uint64_t v___x_616_; uint64_t v___x_617_; lean_object* v___x_618_; lean_object* v___x_620_; 
v___x_614_ = l_String_crlfToLf(v_a_610_);
lean_dec(v_a_610_);
v___x_615_ = 1723ULL;
v___x_616_ = lean_string_hash(v___x_614_);
lean_dec_ref(v___x_614_);
v___x_617_ = lean_uint64_mix_hash(v___x_615_, v___x_616_);
v___x_618_ = lean_box_uint64(v___x_617_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 0, v___x_618_);
v___x_620_ = v___x_612_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v___x_618_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
else
{
lean_object* v_a_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_630_; 
v_a_623_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_630_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_630_ == 0)
{
v___x_625_ = v___x_609_;
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_a_623_);
lean_dec(v___x_609_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_628_; 
if (v_isShared_626_ == 0)
{
v___x_628_ = v___x_625_;
goto v_reusejp_627_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v_a_623_);
v___x_628_ = v_reuseFailAlloc_629_;
goto v_reusejp_627_;
}
v_reusejp_627_:
{
return v___x_628_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash___boxed(lean_object* v_file_631_, lean_object* v_a_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_Lake_computeTextFileHash(v_file_631_);
lean_dec_ref(v_file_631_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0(lean_object* v_x_634_){
_start:
{
lean_inc_ref(v_x_634_);
return v_x_634_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0___boxed(lean_object* v_x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Lake_instCoeTextFilePathFilePath___lam__0(v_x_635_);
lean_dec_ref(v_x_635_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeFileHash(lean_object* v_file_642_, uint8_t v_text_643_){
_start:
{
if (v_text_643_ == 0)
{
lean_object* v___x_645_; 
v___x_645_ = l_Lake_computeBinFileHash(v_file_642_);
return v___x_645_;
}
else
{
lean_object* v___x_646_; 
v___x_646_ = l_Lake_computeTextFileHash(v_file_642_);
return v___x_646_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeFileHash___boxed(lean_object* v_file_647_, lean_object* v_text_648_, lean_object* v_a_649_){
_start:
{
uint8_t v_text_boxed_650_; lean_object* v_res_651_; 
v_text_boxed_650_ = lean_unbox(v_text_648_);
v_res_651_ = l_Lake_computeFileHash(v_file_647_, v_text_boxed_650_);
lean_dec_ref(v_file_647_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0(uint64_t v_ts_652_, lean_object* v_toPure_653_, uint64_t v_____do__lift_654_){
_start:
{
uint64_t v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_655_ = lean_uint64_mix_hash(v_ts_652_, v_____do__lift_654_);
v___x_656_ = lean_box_uint64(v___x_655_);
v___x_657_ = lean_apply_2(v_toPure_653_, lean_box(0), v___x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0___boxed(lean_object* v_ts_658_, lean_object* v_toPure_659_, lean_object* v_____do__lift_660_){
_start:
{
uint64_t v_ts_boxed_661_; uint64_t v_____do__lift_88__boxed_662_; lean_object* v_res_663_; 
v_ts_boxed_661_ = lean_unbox_uint64(v_ts_658_);
lean_dec_ref(v_ts_658_);
v_____do__lift_88__boxed_662_ = lean_unbox_uint64(v_____do__lift_660_);
lean_dec_ref(v_____do__lift_660_);
v_res_663_ = l_Lake_computeArrayHash___redArg___lam__0(v_ts_boxed_661_, v_toPure_659_, v_____do__lift_88__boxed_662_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1(lean_object* v_toPure_664_, lean_object* v_inst_665_, lean_object* v_toBind_666_, uint64_t v_ts_667_, lean_object* v_t_668_){
_start:
{
lean_object* v___x_669_; lean_object* v___f_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_669_ = lean_box_uint64(v_ts_667_);
v___f_670_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_670_, 0, v___x_669_);
lean_closure_set(v___f_670_, 1, v_toPure_664_);
v___x_671_ = lean_apply_1(v_inst_665_, v_t_668_);
v___x_672_ = lean_apply_4(v_toBind_666_, lean_box(0), lean_box(0), v___x_671_, v___f_670_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1___boxed(lean_object* v_toPure_673_, lean_object* v_inst_674_, lean_object* v_toBind_675_, lean_object* v_ts_676_, lean_object* v_t_677_){
_start:
{
uint64_t v_ts_boxed_678_; lean_object* v_res_679_; 
v_ts_boxed_678_ = lean_unbox_uint64(v_ts_676_);
lean_dec_ref(v_ts_676_);
v_res_679_ = l_Lake_computeArrayHash___redArg___lam__1(v_toPure_673_, v_inst_674_, v_toBind_675_, v_ts_boxed_678_, v_t_677_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg(lean_object* v_inst_682_, lean_object* v_inst_683_, lean_object* v_as_684_){
_start:
{
lean_object* v_toApplicative_685_; lean_object* v_toBind_686_; lean_object* v_toPure_687_; lean_object* v___x_688_; lean_object* v___x_689_; uint8_t v___x_690_; 
v_toApplicative_685_ = lean_ctor_get(v_inst_683_, 0);
v_toBind_686_ = lean_ctor_get(v_inst_683_, 1);
v_toPure_687_ = lean_ctor_get(v_toApplicative_685_, 1);
v___x_688_ = lean_unsigned_to_nat(0u);
v___x_689_ = lean_array_get_size(v_as_684_);
v___x_690_ = lean_nat_dec_lt(v___x_688_, v___x_689_);
if (v___x_690_ == 0)
{
lean_object* v___x_691_; lean_object* v___x_692_; 
lean_inc(v_toPure_687_);
lean_dec_ref(v_as_684_);
lean_dec_ref(v_inst_683_);
lean_dec(v_inst_682_);
v___x_691_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_692_ = lean_apply_2(v_toPure_687_, lean_box(0), v___x_691_);
return v___x_692_;
}
else
{
lean_object* v___f_693_; size_t v___x_694_; size_t v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
lean_inc(v_toBind_686_);
lean_inc(v_toPure_687_);
v___f_693_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_693_, 0, v_toPure_687_);
lean_closure_set(v___f_693_, 1, v_inst_682_);
lean_closure_set(v___f_693_, 2, v_toBind_686_);
v___x_694_ = ((size_t)0ULL);
v___x_695_ = lean_usize_of_nat(v___x_689_);
v___x_696_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_697_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_683_, v___f_693_, v_as_684_, v___x_694_, v___x_695_, v___x_696_);
return v___x_697_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash(lean_object* v_00_u03b1_698_, lean_object* v_m_699_, lean_object* v_inst_700_, lean_object* v_inst_701_, lean_object* v_as_702_){
_start:
{
lean_object* v_toApplicative_703_; lean_object* v_toBind_704_; lean_object* v_toPure_705_; lean_object* v___x_706_; lean_object* v___x_707_; uint8_t v___x_708_; 
v_toApplicative_703_ = lean_ctor_get(v_inst_701_, 0);
v_toBind_704_ = lean_ctor_get(v_inst_701_, 1);
v_toPure_705_ = lean_ctor_get(v_toApplicative_703_, 1);
v___x_706_ = lean_unsigned_to_nat(0u);
v___x_707_ = lean_array_get_size(v_as_702_);
v___x_708_ = lean_nat_dec_lt(v___x_706_, v___x_707_);
if (v___x_708_ == 0)
{
lean_object* v___x_709_; lean_object* v___x_710_; 
lean_inc(v_toPure_705_);
lean_dec_ref(v_as_702_);
lean_dec_ref(v_inst_701_);
lean_dec(v_inst_700_);
v___x_709_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_710_ = lean_apply_2(v_toPure_705_, lean_box(0), v___x_709_);
return v___x_710_;
}
else
{
lean_object* v___f_711_; size_t v___x_712_; size_t v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
lean_inc(v_toBind_704_);
lean_inc(v_toPure_705_);
v___f_711_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_711_, 0, v_toPure_705_);
lean_closure_set(v___f_711_, 1, v_inst_700_);
lean_closure_set(v___f_711_, 2, v_toBind_704_);
v___x_712_ = ((size_t)0ULL);
v___x_713_ = lean_usize_of_nat(v___x_707_);
v___x_714_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_715_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_701_, v___f_711_, v_as_702_, v___x_712_, v___x_713_, v___x_714_);
return v___x_715_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad___redArg(lean_object* v_inst_716_, lean_object* v_inst_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash), 5, 4);
lean_closure_set(v___x_718_, 0, lean_box(0));
lean_closure_set(v___x_718_, 1, lean_box(0));
lean_closure_set(v___x_718_, 2, v_inst_716_);
lean_closure_set(v___x_718_, 3, v_inst_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad(lean_object* v_00_u03b1_719_, lean_object* v_m_720_, lean_object* v_inst_721_, lean_object* v_inst_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash), 5, 4);
lean_closure_set(v___x_723_, 0, lean_box(0));
lean_closure_set(v___x_723_, 1, lean_box(0));
lean_closure_set(v___x_723_, 2, v_inst_721_);
lean_closure_set(v___x_723_, 3, v_inst_722_);
return v___x_723_;
}
}
static lean_object* _init_l_Lake_MTime_instOfNat___closed__0(void){
_start:
{
uint32_t v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_724_ = 0;
v___x_725_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__2, &l_Lake_Hash_ofJsonNumber_x3f___closed__2_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2);
v___x_726_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_726_, 0, v___x_725_);
lean_ctor_set_uint32(v___x_726_, sizeof(void*)*1, v___x_724_);
return v___x_726_;
}
}
static lean_object* _init_l_Lake_MTime_instOfNat(void){
_start:
{
lean_object* v___x_727_; 
v___x_727_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
return v___x_727_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_instBEq___aux__1(lean_object* v_x_728_, lean_object* v_x_729_){
_start:
{
uint8_t v___x_730_; 
v___x_730_ = l_IO_FS_instBEqSystemTime_beq(v_x_728_, v_x_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instBEq___aux__1___boxed(lean_object* v_x_731_, lean_object* v_x_732_){
_start:
{
uint8_t v_res_733_; lean_object* v_r_734_; 
v_res_733_ = l_Lake_MTime_instBEq___aux__1(v_x_731_, v_x_732_);
lean_dec_ref(v_x_732_);
lean_dec_ref(v_x_731_);
v_r_734_ = lean_box(v_res_733_);
return v_r_734_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg(lean_object* v_x_737_){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_737_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg___boxed(lean_object* v_x_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_Lake_MTime_instRepr___aux__1___redArg(v_x_739_);
lean_dec_ref(v_x_739_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1(lean_object* v_x_741_, lean_object* v_prec_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_741_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___boxed(lean_object* v_x_744_, lean_object* v_prec_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l_Lake_MTime_instRepr___aux__1(v_x_744_, v_prec_745_);
lean_dec(v_prec_745_);
lean_dec_ref(v_x_744_);
return v_res_746_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_instOrd___aux__1(lean_object* v_x_749_, lean_object* v_x_750_){
_start:
{
uint8_t v___x_751_; 
v___x_751_ = l_IO_FS_instOrdSystemTime_ord(v_x_749_, v_x_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instOrd___aux__1___boxed(lean_object* v_x_752_, lean_object* v_x_753_){
_start:
{
uint8_t v_res_754_; lean_object* v_r_755_; 
v_res_754_ = l_Lake_MTime_instOrd___aux__1(v_x_752_, v_x_753_);
lean_dec_ref(v_x_753_);
lean_dec_ref(v_x_752_);
v_r_755_ = lean_box(v_res_754_);
return v_r_755_;
}
}
static lean_object* _init_l_Lake_MTime_instLT(void){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = lean_box(0);
return v___x_758_;
}
}
static lean_object* _init_l_Lake_MTime_instLE(void){
_start:
{
lean_object* v___x_759_; 
v___x_759_ = lean_box(0);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0(lean_object* v_x_760_, lean_object* v_y_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = l_IO_FS_instOrdSystemTime_ord(v_x_760_, v_y_761_);
if (v___x_762_ == 2)
{
lean_inc_ref(v_y_761_);
return v_y_761_;
}
else
{
lean_inc_ref(v_x_760_);
return v_x_760_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0___boxed(lean_object* v_x_763_, lean_object* v_y_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l_Lake_MTime_instMin___lam__0(v_x_763_, v_y_764_);
lean_dec_ref(v_y_764_);
lean_dec_ref(v_x_763_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0(lean_object* v_x_768_, lean_object* v_y_769_){
_start:
{
uint8_t v___x_770_; 
v___x_770_ = l_IO_FS_instOrdSystemTime_ord(v_x_768_, v_y_769_);
if (v___x_770_ == 2)
{
lean_inc_ref(v_x_768_);
return v_x_768_;
}
else
{
lean_inc_ref(v_y_769_);
return v_y_769_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0___boxed(lean_object* v_x_771_, lean_object* v_y_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Lake_MTime_instMax___lam__0(v_x_771_, v_y_772_);
lean_dec_ref(v_y_772_);
lean_dec_ref(v_x_771_);
return v_res_773_;
}
}
static lean_object* _init_l_Lake_MTime_instNilTrace(void){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(lean_object* v_inst_778_){
_start:
{
lean_inc_ref(v_inst_778_);
return v_inst_778_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg___boxed(lean_object* v_inst_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(v_inst_779_);
lean_dec_ref(v_inst_779_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(lean_object* v_00_u03b1_781_, lean_object* v_inst_782_){
_start:
{
lean_inc_ref(v_inst_782_);
return v_inst_782_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___boxed(lean_object* v_00_u03b1_783_, lean_object* v_inst_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(v_00_u03b1_783_, v_inst_784_);
lean_dec_ref(v_inst_784_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Lake_getFileMTime(lean_object* v_file_786_){
_start:
{
lean_object* v___x_788_; 
v___x_788_ = lean_io_metadata(v_file_786_);
if (lean_obj_tag(v___x_788_) == 0)
{
lean_object* v_a_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_797_; 
v_a_789_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_797_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_797_ == 0)
{
v___x_791_ = v___x_788_;
v_isShared_792_ = v_isSharedCheck_797_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_a_789_);
lean_dec(v___x_788_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_797_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
lean_object* v_modified_793_; lean_object* v___x_795_; 
v_modified_793_ = lean_ctor_get(v_a_789_, 1);
lean_inc_ref(v_modified_793_);
lean_dec(v_a_789_);
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 0, v_modified_793_);
v___x_795_ = v___x_791_;
goto v_reusejp_794_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_modified_793_);
v___x_795_ = v_reuseFailAlloc_796_;
goto v_reusejp_794_;
}
v_reusejp_794_:
{
return v___x_795_;
}
}
}
else
{
lean_object* v_a_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_805_; 
v_a_798_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_805_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_805_ == 0)
{
v___x_800_ = v___x_788_;
v_isShared_801_ = v_isSharedCheck_805_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_a_798_);
lean_dec(v___x_788_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_805_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v___x_803_; 
if (v_isShared_801_ == 0)
{
v___x_803_ = v___x_800_;
goto v_reusejp_802_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_a_798_);
v___x_803_ = v_reuseFailAlloc_804_;
goto v_reusejp_802_;
}
v_reusejp_802_:
{
return v___x_803_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getFileMTime___boxed(lean_object* v_file_806_, lean_object* v_a_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_Lake_getFileMTime(v_file_806_);
lean_dec_ref(v_file_806_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0(lean_object* v_x_811_){
_start:
{
lean_object* v___x_813_; 
v___x_813_ = lean_io_metadata(v_x_811_);
if (lean_obj_tag(v___x_813_) == 0)
{
lean_object* v_a_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_822_; 
v_a_814_ = lean_ctor_get(v___x_813_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_822_ == 0)
{
v___x_816_ = v___x_813_;
v_isShared_817_ = v_isSharedCheck_822_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_a_814_);
lean_dec(v___x_813_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_822_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v_modified_818_; lean_object* v___x_820_; 
v_modified_818_ = lean_ctor_get(v_a_814_, 1);
lean_inc_ref(v_modified_818_);
lean_dec(v_a_814_);
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 0, v_modified_818_);
v___x_820_ = v___x_816_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_modified_818_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
else
{
lean_object* v_a_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_830_; 
v_a_823_ = lean_ctor_get(v___x_813_, 0);
v_isSharedCheck_830_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_830_ == 0)
{
v___x_825_ = v___x_813_;
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_a_823_);
lean_dec(v___x_813_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_828_; 
if (v_isShared_826_ == 0)
{
v___x_828_ = v___x_825_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v_a_823_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0___boxed(lean_object* v_x_831_, lean_object* v___y_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_Lake_instGetMTimeTextFilePath___lam__0(v_x_831_);
lean_dec_ref(v_x_831_);
return v_res_833_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___redArg(lean_object* v_inst_836_, lean_object* v_info_837_, lean_object* v_self_838_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = lean_apply_2(v_inst_836_, v_info_837_, lean_box(0));
if (lean_obj_tag(v___x_840_) == 0)
{
lean_object* v_a_841_; uint8_t v___x_842_; 
v_a_841_ = lean_ctor_get(v___x_840_, 0);
lean_inc(v_a_841_);
lean_dec_ref_known(v___x_840_, 1);
v___x_842_ = l_IO_FS_instOrdSystemTime_ord(v_self_838_, v_a_841_);
lean_dec(v_a_841_);
if (v___x_842_ == 0)
{
uint8_t v___x_843_; 
v___x_843_ = 1;
return v___x_843_;
}
else
{
uint8_t v___x_844_; 
v___x_844_ = 0;
return v___x_844_;
}
}
else
{
uint8_t v___x_845_; 
lean_dec_ref_known(v___x_840_, 1);
v___x_845_ = 0;
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___redArg___boxed(lean_object* v_inst_846_, lean_object* v_info_847_, lean_object* v_self_848_, lean_object* v_a_849_){
_start:
{
uint8_t v_res_850_; lean_object* v_r_851_; 
v_res_850_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_846_, v_info_847_, v_self_848_);
lean_dec_ref(v_self_848_);
v_r_851_ = lean_box(v_res_850_);
return v_r_851_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate(lean_object* v_i_852_, lean_object* v_inst_853_, lean_object* v_info_854_, lean_object* v_self_855_){
_start:
{
uint8_t v___x_857_; 
v___x_857_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_853_, v_info_854_, v_self_855_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___boxed(lean_object* v_i_858_, lean_object* v_inst_859_, lean_object* v_info_860_, lean_object* v_self_861_, lean_object* v_a_862_){
_start:
{
uint8_t v_res_863_; lean_object* v_r_864_; 
v_res_863_ = l_Lake_MTime_checkUpToDate(v_i_858_, v_inst_859_, v_info_860_, v_self_861_);
lean_dec_ref(v_self_861_);
v_r_864_ = lean_box(v_res_863_);
return v_r_864_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_unsigned_to_nat(11u);
v___x_875_ = lean_nat_to_int(v___x_874_);
return v___x_875_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_882_ = lean_unsigned_to_nat(10u);
v___x_883_ = lean_nat_to_int(v___x_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1(lean_object* v_x_890_, lean_object* v_x_891_, lean_object* v_x_892_){
_start:
{
if (lean_obj_tag(v_x_892_) == 0)
{
lean_dec(v_x_890_);
return v_x_891_;
}
else
{
lean_object* v_head_893_; lean_object* v_tail_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_904_; 
v_head_893_ = lean_ctor_get(v_x_892_, 0);
v_tail_894_ = lean_ctor_get(v_x_892_, 1);
v_isSharedCheck_904_ = !lean_is_exclusive(v_x_892_);
if (v_isSharedCheck_904_ == 0)
{
v___x_896_ = v_x_892_;
v_isShared_897_ = v_isSharedCheck_904_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_tail_894_);
lean_inc(v_head_893_);
lean_dec(v_x_892_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_904_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_899_; 
lean_inc(v_x_890_);
if (v_isShared_897_ == 0)
{
lean_ctor_set_tag(v___x_896_, 5);
lean_ctor_set(v___x_896_, 1, v_x_890_);
lean_ctor_set(v___x_896_, 0, v_x_891_);
v___x_899_ = v___x_896_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_x_891_);
lean_ctor_set(v_reuseFailAlloc_903_, 1, v_x_890_);
v___x_899_ = v_reuseFailAlloc_903_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_900_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_893_);
v___x_901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_901_, 0, v___x_899_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
v___x_902_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1_spec__2(v_x_890_, v___x_901_, v_tail_894_);
return v___x_902_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(lean_object* v_x_905_, lean_object* v_x_906_){
_start:
{
if (lean_obj_tag(v_x_905_) == 0)
{
lean_object* v___x_907_; 
lean_dec(v_x_906_);
v___x_907_ = lean_box(0);
return v___x_907_;
}
else
{
lean_object* v_tail_908_; 
v_tail_908_ = lean_ctor_get(v_x_905_, 1);
if (lean_obj_tag(v_tail_908_) == 0)
{
lean_object* v_head_909_; lean_object* v___x_910_; 
lean_dec(v_x_906_);
v_head_909_ = lean_ctor_get(v_x_905_, 0);
lean_inc(v_head_909_);
lean_dec_ref_known(v_x_905_, 2);
v___x_910_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_909_);
return v___x_910_;
}
else
{
lean_object* v_head_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
lean_inc(v_tail_908_);
v_head_911_ = lean_ctor_get(v_x_905_, 0);
lean_inc(v_head_911_);
lean_dec_ref_known(v_x_905_, 2);
v___x_912_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_911_);
v___x_913_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1(v_x_906_, v___x_912_, v_tail_908_);
return v___x_913_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_915_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__2));
v___x_916_ = lean_string_length(v___x_915_);
return v___x_916_;
}
}
static lean_object* _init_l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; 
v___x_917_ = lean_obj_once(&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7, &l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7_once, _init_l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__7);
v___x_918_ = lean_nat_to_int(v___x_917_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg(lean_object* v_a_924_){
_start:
{
if (lean_obj_tag(v_a_924_) == 0)
{
lean_object* v___x_925_; 
v___x_925_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__1));
return v___x_925_;
}
else
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; uint8_t v___x_934_; lean_object* v___x_935_; 
v___x_926_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__5));
v___x_927_ = l_Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(v_a_924_, v___x_926_);
v___x_928_ = lean_obj_once(&l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8, &l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8_once, _init_l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__8);
v___x_929_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__9));
v___x_930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v___x_927_);
v___x_931_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__10));
v___x_932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_932_, 0, v___x_930_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
v___x_933_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_928_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
v___x_934_ = 0;
v___x_935_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_935_, 0, v___x_933_);
lean_ctor_set_uint8(v___x_935_, sizeof(void*)*1, v___x_934_);
return v___x_935_;
}
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_939_ = lean_unsigned_to_nat(8u);
v___x_940_ = lean_nat_to_int(v___x_939_);
return v___x_940_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_944_ = lean_unsigned_to_nat(9u);
v___x_945_ = lean_nat_to_int(v___x_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___redArg(lean_object* v_x_946_){
_start:
{
lean_object* v_caption_947_; lean_object* v_inputs_948_; uint64_t v_hash_949_; lean_object* v_mtime_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; uint8_t v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v_caption_947_ = lean_ctor_get(v_x_946_, 0);
lean_inc_ref(v_caption_947_);
v_inputs_948_ = lean_ctor_get(v_x_946_, 1);
lean_inc(v_inputs_948_);
v_hash_949_ = lean_ctor_get_uint64(v_x_946_, sizeof(void*)*3);
v_mtime_950_ = lean_ctor_get(v_x_946_, 2);
lean_inc_ref(v_mtime_950_);
lean_dec_ref(v_x_946_);
v___x_951_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__5));
v___x_952_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__3));
v___x_953_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__4, &l_Lake_instReprBuildTrace_repr___redArg___closed__4_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__4);
v___x_954_ = l_String_quote(v_caption_947_);
v___x_955_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_955_, 0, v___x_954_);
v___x_956_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_956_, 0, v___x_953_);
lean_ctor_set(v___x_956_, 1, v___x_955_);
v___x_957_ = 0;
v___x_958_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_958_, 0, v___x_956_);
lean_ctor_set_uint8(v___x_958_, sizeof(void*)*1, v___x_957_);
v___x_959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_959_, 0, v___x_952_);
lean_ctor_set(v___x_959_, 1, v___x_958_);
v___x_960_ = ((lean_object*)(l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg___closed__4));
v___x_961_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_959_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
v___x_962_ = lean_box(1);
v___x_963_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_961_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v___x_964_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__6));
v___x_965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_965_, 0, v___x_963_);
lean_ctor_set(v___x_965_, 1, v___x_964_);
v___x_966_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_966_, 0, v___x_965_);
lean_ctor_set(v___x_966_, 1, v___x_951_);
v___x_967_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__7, &l_Lake_instReprBuildTrace_repr___redArg___closed__7_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__7);
v___x_968_ = l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg(v_inputs_948_);
v___x_969_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_969_, 0, v___x_967_);
lean_ctor_set(v___x_969_, 1, v___x_968_);
v___x_970_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_970_, 0, v___x_969_);
lean_ctor_set_uint8(v___x_970_, sizeof(void*)*1, v___x_957_);
v___x_971_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_971_, 0, v___x_966_);
lean_ctor_set(v___x_971_, 1, v___x_970_);
v___x_972_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
lean_ctor_set(v___x_972_, 1, v___x_960_);
v___x_973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___x_962_);
v___x_974_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__9));
v___x_975_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_975_, 0, v___x_973_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
v___x_976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_975_);
lean_ctor_set(v___x_976_, 1, v___x_951_);
v___x_977_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__10, &l_Lake_instReprBuildTrace_repr___redArg___closed__10_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__10);
v___x_978_ = l_Lake_instReprHash_repr___redArg(v_hash_949_);
v___x_979_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_979_, 0, v___x_977_);
lean_ctor_set(v___x_979_, 1, v___x_978_);
v___x_980_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_980_, 0, v___x_979_);
lean_ctor_set_uint8(v___x_980_, sizeof(void*)*1, v___x_957_);
v___x_981_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_976_);
lean_ctor_set(v___x_981_, 1, v___x_980_);
v___x_982_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_982_, 0, v___x_981_);
lean_ctor_set(v___x_982_, 1, v___x_960_);
v___x_983_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_983_, 0, v___x_982_);
lean_ctor_set(v___x_983_, 1, v___x_962_);
v___x_984_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__12));
v___x_985_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_985_, 0, v___x_983_);
lean_ctor_set(v___x_985_, 1, v___x_984_);
v___x_986_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_986_, 0, v___x_985_);
lean_ctor_set(v___x_986_, 1, v___x_951_);
v___x_987_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__13, &l_Lake_instReprBuildTrace_repr___redArg___closed__13_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__13);
v___x_988_ = l_IO_FS_instReprSystemTime_repr___redArg(v_mtime_950_);
lean_dec_ref(v_mtime_950_);
v___x_989_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_987_);
lean_ctor_set(v___x_989_, 1, v___x_988_);
v___x_990_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_990_, 0, v___x_989_);
lean_ctor_set_uint8(v___x_990_, sizeof(void*)*1, v___x_957_);
v___x_991_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_986_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___x_992_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__10, &l_Lake_instReprHash_repr___redArg___closed__10_once, _init_l_Lake_instReprHash_repr___redArg___closed__10);
v___x_993_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__11));
v___x_994_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
lean_ctor_set(v___x_994_, 1, v___x_991_);
v___x_995_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__12));
v___x_996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_994_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_997_, 0, v___x_992_);
lean_ctor_set(v___x_997_, 1, v___x_996_);
v___x_998_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*1, v___x_957_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_999_, lean_object* v_x_1000_, lean_object* v_x_1001_){
_start:
{
if (lean_obj_tag(v_x_1001_) == 0)
{
lean_dec(v_x_999_);
return v_x_1000_;
}
else
{
lean_object* v_head_1002_; lean_object* v_tail_1003_; lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1013_; 
v_head_1002_ = lean_ctor_get(v_x_1001_, 0);
v_tail_1003_ = lean_ctor_get(v_x_1001_, 1);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_x_1001_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1005_ = v_x_1001_;
v_isShared_1006_ = v_isSharedCheck_1013_;
goto v_resetjp_1004_;
}
else
{
lean_inc(v_tail_1003_);
lean_inc(v_head_1002_);
lean_dec(v_x_1001_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1013_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v___x_1008_; 
lean_inc(v_x_999_);
if (v_isShared_1006_ == 0)
{
lean_ctor_set_tag(v___x_1005_, 5);
lean_ctor_set(v___x_1005_, 1, v_x_999_);
lean_ctor_set(v___x_1005_, 0, v_x_1000_);
v___x_1008_ = v___x_1005_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_x_1000_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v_x_999_);
v___x_1008_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1009_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_1002_);
v___x_1010_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1008_);
lean_ctor_set(v___x_1010_, 1, v___x_1009_);
v_x_1000_ = v___x_1010_;
v_x_1001_ = v_tail_1003_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr(lean_object* v_x_1014_, lean_object* v_prec_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Lake_instReprBuildTrace_repr___redArg(v_x_1014_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___boxed(lean_object* v_x_1017_, lean_object* v_prec_1018_){
_start:
{
lean_object* v_res_1019_; 
v_res_1019_ = l_Lake_instReprBuildTrace_repr(v_x_1017_, v_prec_1018_);
lean_dec(v_prec_1018_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0(lean_object* v_a_1020_, lean_object* v_n_1021_){
_start:
{
lean_object* v___x_1022_; 
v___x_1022_ = l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___redArg(v_a_1020_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0___boxed(lean_object* v_a_1023_, lean_object* v_n_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l_List_repr___at___00Lake_instReprBuildTrace_repr_spec__0(v_a_1023_, v_n_1024_);
lean_dec(v_n_1024_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withCaption(lean_object* v_caption_1028_, lean_object* v_self_1029_){
_start:
{
lean_object* v_inputs_1030_; uint64_t v_hash_1031_; lean_object* v_mtime_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1039_; 
v_inputs_1030_ = lean_ctor_get(v_self_1029_, 1);
v_hash_1031_ = lean_ctor_get_uint64(v_self_1029_, sizeof(void*)*3);
v_mtime_1032_ = lean_ctor_get(v_self_1029_, 2);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_self_1029_);
if (v_isSharedCheck_1039_ == 0)
{
lean_object* v_unused_1040_; 
v_unused_1040_ = lean_ctor_get(v_self_1029_, 0);
lean_dec(v_unused_1040_);
v___x_1034_ = v_self_1029_;
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_mtime_1032_);
lean_inc(v_inputs_1030_);
lean_dec(v_self_1029_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1037_; 
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 0, v_caption_1028_);
v___x_1037_ = v___x_1034_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_caption_1028_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_inputs_1030_);
lean_ctor_set(v_reuseFailAlloc_1038_, 2, v_mtime_1032_);
lean_ctor_set_uint64(v_reuseFailAlloc_1038_, sizeof(void*)*3, v_hash_1031_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputs(lean_object* v_self_1041_){
_start:
{
lean_object* v_caption_1042_; uint64_t v_hash_1043_; lean_object* v_mtime_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1052_; 
v_caption_1042_ = lean_ctor_get(v_self_1041_, 0);
v_hash_1043_ = lean_ctor_get_uint64(v_self_1041_, sizeof(void*)*3);
v_mtime_1044_ = lean_ctor_get(v_self_1041_, 2);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_self_1041_);
if (v_isSharedCheck_1052_ == 0)
{
lean_object* v_unused_1053_; 
v_unused_1053_ = lean_ctor_get(v_self_1041_, 1);
lean_dec(v_unused_1053_);
v___x_1046_ = v_self_1041_;
v_isShared_1047_ = v_isSharedCheck_1052_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_mtime_1044_);
lean_inc(v_caption_1042_);
lean_dec(v_self_1041_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1052_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1048_; lean_object* v___x_1050_; 
v___x_1048_ = lean_box(0);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v___x_1048_);
v___x_1050_ = v___x_1046_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_caption_1042_);
lean_ctor_set(v_reuseFailAlloc_1051_, 1, v___x_1048_);
lean_ctor_set(v_reuseFailAlloc_1051_, 2, v_mtime_1044_);
lean_ctor_set_uint64(v_reuseFailAlloc_1051_, sizeof(void*)*3, v_hash_1043_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash(uint64_t v_hash_1054_, lean_object* v_caption_1055_){
_start:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1056_ = lean_box(0);
v___x_1057_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1058_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1058_, 0, v_caption_1055_);
lean_ctor_set(v___x_1058_, 1, v___x_1056_);
lean_ctor_set(v___x_1058_, 2, v___x_1057_);
lean_ctor_set_uint64(v___x_1058_, sizeof(void*)*3, v_hash_1054_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash___boxed(lean_object* v_hash_1059_, lean_object* v_caption_1060_){
_start:
{
uint64_t v_hash_boxed_1061_; lean_object* v_res_1062_; 
v_hash_boxed_1061_ = lean_unbox_uint64(v_hash_1059_);
lean_dec_ref(v_hash_1059_);
v_res_1062_ = l_Lake_BuildTrace_ofHash(v_hash_boxed_1061_, v_caption_1060_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0(uint64_t v_hash_1064_){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1065_ = ((lean_object*)(l_Lake_BuildTrace_instCoeHash___lam__0___closed__0));
v___x_1066_ = lean_box(0);
v___x_1067_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1068_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1068_, 0, v___x_1065_);
lean_ctor_set(v___x_1068_, 1, v___x_1066_);
lean_ctor_set(v___x_1068_, 2, v___x_1067_);
lean_ctor_set_uint64(v___x_1068_, sizeof(void*)*3, v_hash_1064_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___boxed(lean_object* v_hash_1069_){
_start:
{
uint64_t v_hash_boxed_1070_; lean_object* v_res_1071_; 
v_hash_boxed_1070_ = lean_unbox_uint64(v_hash_1069_);
lean_dec_ref(v_hash_1069_);
v_res_1071_ = l_Lake_BuildTrace_instCoeHash___lam__0(v_hash_boxed_1070_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofMTime(lean_object* v_mtime_1074_, lean_object* v_caption_1075_){
_start:
{
lean_object* v___x_1076_; uint64_t v___x_1077_; lean_object* v___x_1078_; 
v___x_1076_ = lean_box(0);
v___x_1077_ = 1723ULL;
v___x_1078_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1078_, 0, v_caption_1075_);
lean_ctor_set(v___x_1078_, 1, v___x_1076_);
lean_ctor_set(v___x_1078_, 2, v_mtime_1074_);
lean_ctor_set_uint64(v___x_1078_, sizeof(void*)*3, v___x_1077_);
return v___x_1078_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0(lean_object* v_mtime_1080_){
_start:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; uint64_t v___x_1083_; lean_object* v___x_1084_; 
v___x_1081_ = ((lean_object*)(l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0));
v___x_1082_ = lean_box(0);
v___x_1083_ = 1723ULL;
v___x_1084_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1084_, 0, v___x_1081_);
lean_ctor_set(v___x_1084_, 1, v___x_1082_);
lean_ctor_set(v___x_1084_, 2, v_mtime_1080_);
lean_ctor_set_uint64(v___x_1084_, sizeof(void*)*3, v___x_1083_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_nil(lean_object* v_caption_1087_){
_start:
{
lean_object* v___x_1088_; uint64_t v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1088_ = lean_box(0);
v___x_1089_ = 1723ULL;
v___x_1090_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1091_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1091_, 0, v_caption_1087_);
lean_ctor_set(v___x_1091_, 1, v___x_1088_);
lean_ctor_set(v___x_1091_, 2, v___x_1090_);
lean_ctor_set_uint64(v___x_1091_, sizeof(void*)*3, v___x_1089_);
return v___x_1091_;
}
}
static lean_object* _init_l_Lake_BuildTrace_instNilTrace___closed__1(void){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; 
v___x_1093_ = ((lean_object*)(l_Lake_BuildTrace_instNilTrace___closed__0));
v___x_1094_ = l_Lake_BuildTrace_nil(v___x_1093_);
return v___x_1094_;
}
}
static lean_object* _init_l_Lake_BuildTrace_instNilTrace(void){
_start:
{
lean_object* v___x_1095_; 
v___x_1095_ = lean_obj_once(&l_Lake_BuildTrace_instNilTrace___closed__1, &l_Lake_BuildTrace_instNilTrace___closed__1_once, _init_l_Lake_BuildTrace_instNilTrace___closed__1);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg(lean_object* v_inst_1096_, lean_object* v_inst_1097_, lean_object* v_inst_1098_, lean_object* v_inst_1099_, lean_object* v_info_1100_){
_start:
{
lean_object* v___x_1102_; lean_object* v___x_1103_; 
lean_inc(v_info_1100_);
v___x_1102_ = lean_apply_1(v_inst_1097_, v_info_1100_);
v___x_1103_ = lean_apply_3(v_inst_1098_, lean_box(0), v___x_1102_, lean_box(0));
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1105_; 
v_a_1104_ = lean_ctor_get(v___x_1103_, 0);
lean_inc(v_a_1104_);
lean_dec_ref_known(v___x_1103_, 1);
lean_inc(v_info_1100_);
v___x_1105_ = lean_apply_2(v_inst_1099_, v_info_1100_, lean_box(0));
if (lean_obj_tag(v___x_1105_) == 0)
{
lean_object* v_a_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1117_; 
v_a_1106_ = lean_ctor_get(v___x_1105_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_1105_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1108_ = v___x_1105_;
v_isShared_1109_ = v_isSharedCheck_1117_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_a_1106_);
lean_dec(v___x_1105_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1117_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; uint64_t v___x_1113_; lean_object* v___x_1115_; 
v___x_1110_ = lean_apply_1(v_inst_1096_, v_info_1100_);
v___x_1111_ = lean_box(0);
v___x_1112_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_1112_, 0, v___x_1110_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
lean_ctor_set(v___x_1112_, 2, v_a_1106_);
v___x_1113_ = lean_unbox_uint64(v_a_1104_);
lean_dec(v_a_1104_);
lean_ctor_set_uint64(v___x_1112_, sizeof(void*)*3, v___x_1113_);
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 0, v___x_1112_);
v___x_1115_ = v___x_1108_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v___x_1112_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
else
{
lean_object* v_a_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1125_; 
lean_dec(v_a_1104_);
lean_dec(v_info_1100_);
lean_dec_ref(v_inst_1096_);
v_a_1118_ = lean_ctor_get(v___x_1105_, 0);
v_isSharedCheck_1125_ = !lean_is_exclusive(v___x_1105_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1120_ = v___x_1105_;
v_isShared_1121_ = v_isSharedCheck_1125_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_a_1118_);
lean_dec(v___x_1105_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1125_;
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
lean_object* v_reuseFailAlloc_1124_; 
v_reuseFailAlloc_1124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1124_, 0, v_a_1118_);
v___x_1123_ = v_reuseFailAlloc_1124_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
return v___x_1123_;
}
}
}
}
else
{
lean_object* v_a_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1133_; 
lean_dec(v_info_1100_);
lean_dec_ref(v_inst_1099_);
lean_dec_ref(v_inst_1096_);
v_a_1126_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1133_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1128_ = v___x_1103_;
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_a_1126_);
lean_dec(v___x_1103_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1131_; 
if (v_isShared_1129_ == 0)
{
v___x_1131_ = v___x_1128_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_a_1126_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg___boxed(lean_object* v_inst_1134_, lean_object* v_inst_1135_, lean_object* v_inst_1136_, lean_object* v_inst_1137_, lean_object* v_info_1138_, lean_object* v_a_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = l_Lake_BuildTrace_compute___redArg(v_inst_1134_, v_inst_1135_, v_inst_1136_, v_inst_1137_, v_info_1138_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute(lean_object* v_00_u03b1_1141_, lean_object* v_m_1142_, lean_object* v_inst_1143_, lean_object* v_inst_1144_, lean_object* v_inst_1145_, lean_object* v_inst_1146_, lean_object* v_info_1147_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l_Lake_BuildTrace_compute___redArg(v_inst_1143_, v_inst_1144_, v_inst_1145_, v_inst_1146_, v_info_1147_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___boxed(lean_object* v_00_u03b1_1150_, lean_object* v_m_1151_, lean_object* v_inst_1152_, lean_object* v_inst_1153_, lean_object* v_inst_1154_, lean_object* v_inst_1155_, lean_object* v_info_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v_res_1158_; 
v_res_1158_ = l_Lake_BuildTrace_compute(v_00_u03b1_1150_, v_m_1151_, v_inst_1152_, v_inst_1153_, v_inst_1154_, v_inst_1155_, v_info_1156_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime___redArg(lean_object* v_inst_1159_, lean_object* v_inst_1160_, lean_object* v_inst_1161_, lean_object* v_inst_1162_){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = lean_alloc_closure((void*)(l_Lake_BuildTrace_compute___boxed), 8, 6);
lean_closure_set(v___x_1163_, 0, lean_box(0));
lean_closure_set(v___x_1163_, 1, lean_box(0));
lean_closure_set(v___x_1163_, 2, v_inst_1159_);
lean_closure_set(v___x_1163_, 3, v_inst_1160_);
lean_closure_set(v___x_1163_, 4, v_inst_1161_);
lean_closure_set(v___x_1163_, 5, v_inst_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime(lean_object* v_00_u03b1_1164_, lean_object* v_m_1165_, lean_object* v_inst_1166_, lean_object* v_inst_1167_, lean_object* v_inst_1168_, lean_object* v_inst_1169_){
_start:
{
lean_object* v___x_1170_; 
v___x_1170_ = lean_alloc_closure((void*)(l_Lake_BuildTrace_compute___boxed), 8, 6);
lean_closure_set(v___x_1170_, 0, lean_box(0));
lean_closure_set(v___x_1170_, 1, lean_box(0));
lean_closure_set(v___x_1170_, 2, v_inst_1166_);
lean_closure_set(v___x_1170_, 3, v_inst_1167_);
lean_closure_set(v___x_1170_, 4, v_inst_1168_);
lean_closure_set(v___x_1170_, 5, v_inst_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_mix(lean_object* v_t1_1171_, lean_object* v_t2_1172_){
_start:
{
lean_object* v_caption_1173_; lean_object* v_inputs_1174_; uint64_t v_hash_1175_; lean_object* v_mtime_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1191_; 
v_caption_1173_ = lean_ctor_get(v_t1_1171_, 0);
v_inputs_1174_ = lean_ctor_get(v_t1_1171_, 1);
v_hash_1175_ = lean_ctor_get_uint64(v_t1_1171_, sizeof(void*)*3);
v_mtime_1176_ = lean_ctor_get(v_t1_1171_, 2);
v_isSharedCheck_1191_ = !lean_is_exclusive(v_t1_1171_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1178_ = v_t1_1171_;
v_isShared_1179_ = v_isSharedCheck_1191_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_mtime_1176_);
lean_inc(v_inputs_1174_);
lean_inc(v_caption_1173_);
lean_dec(v_t1_1171_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1191_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
uint64_t v_hash_1180_; lean_object* v_mtime_1181_; lean_object* v___x_1182_; uint64_t v___x_1183_; uint8_t v___x_1184_; 
v_hash_1180_ = lean_ctor_get_uint64(v_t2_1172_, sizeof(void*)*3);
v_mtime_1181_ = lean_ctor_get(v_t2_1172_, 2);
lean_inc_ref(v_mtime_1181_);
v___x_1182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1182_, 0, v_t2_1172_);
lean_ctor_set(v___x_1182_, 1, v_inputs_1174_);
v___x_1183_ = lean_uint64_mix_hash(v_hash_1175_, v_hash_1180_);
v___x_1184_ = l_IO_FS_instOrdSystemTime_ord(v_mtime_1176_, v_mtime_1181_);
if (v___x_1184_ == 2)
{
lean_object* v___x_1186_; 
lean_dec_ref(v_mtime_1181_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 1, v___x_1182_);
v___x_1186_ = v___x_1178_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v_caption_1173_);
lean_ctor_set(v_reuseFailAlloc_1187_, 1, v___x_1182_);
lean_ctor_set(v_reuseFailAlloc_1187_, 2, v_mtime_1176_);
v___x_1186_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
lean_ctor_set_uint64(v___x_1186_, sizeof(void*)*3, v___x_1183_);
return v___x_1186_;
}
}
else
{
lean_object* v___x_1189_; 
lean_dec_ref(v_mtime_1176_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 2, v_mtime_1181_);
lean_ctor_set(v___x_1178_, 1, v___x_1182_);
v___x_1189_ = v___x_1178_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_caption_1173_);
lean_ctor_set(v_reuseFailAlloc_1190_, 1, v___x_1182_);
lean_ctor_set(v_reuseFailAlloc_1190_, 2, v_mtime_1181_);
v___x_1189_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
lean_ctor_set_uint64(v___x_1189_, sizeof(void*)*3, v___x_1183_);
return v___x_1189_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash___redArg(lean_object* v_inst_1194_, lean_object* v_info_1195_, uint64_t v_hash_1196_, lean_object* v_self_1197_){
_start:
{
uint64_t v_hash_1199_; uint8_t v___x_1200_; 
v_hash_1199_ = lean_ctor_get_uint64(v_self_1197_, sizeof(void*)*3);
v___x_1200_ = lean_uint64_dec_eq(v_hash_1196_, v_hash_1199_);
if (v___x_1200_ == 0)
{
lean_dec(v_info_1195_);
lean_dec_ref(v_inst_1194_);
return v___x_1200_;
}
else
{
lean_object* v___x_1201_; uint8_t v___x_1202_; 
v___x_1201_ = lean_apply_2(v_inst_1194_, v_info_1195_, lean_box(0));
v___x_1202_ = lean_unbox(v___x_1201_);
return v___x_1202_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___redArg___boxed(lean_object* v_inst_1203_, lean_object* v_info_1204_, lean_object* v_hash_1205_, lean_object* v_self_1206_, lean_object* v_a_1207_){
_start:
{
uint64_t v_hash_boxed_1208_; uint8_t v_res_1209_; lean_object* v_r_1210_; 
v_hash_boxed_1208_ = lean_unbox_uint64(v_hash_1205_);
lean_dec_ref(v_hash_1205_);
v_res_1209_ = l_Lake_BuildTrace_checkAgainstHash___redArg(v_inst_1203_, v_info_1204_, v_hash_boxed_1208_, v_self_1206_);
lean_dec_ref(v_self_1206_);
v_r_1210_ = lean_box(v_res_1209_);
return v_r_1210_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash(lean_object* v_i_1211_, lean_object* v_inst_1212_, lean_object* v_info_1213_, uint64_t v_hash_1214_, lean_object* v_self_1215_){
_start:
{
uint8_t v___x_1217_; 
v___x_1217_ = l_Lake_BuildTrace_checkAgainstHash___redArg(v_inst_1212_, v_info_1213_, v_hash_1214_, v_self_1215_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___boxed(lean_object* v_i_1218_, lean_object* v_inst_1219_, lean_object* v_info_1220_, lean_object* v_hash_1221_, lean_object* v_self_1222_, lean_object* v_a_1223_){
_start:
{
uint64_t v_hash_boxed_1224_; uint8_t v_res_1225_; lean_object* v_r_1226_; 
v_hash_boxed_1224_ = lean_unbox_uint64(v_hash_1221_);
lean_dec_ref(v_hash_1221_);
v_res_1225_ = l_Lake_BuildTrace_checkAgainstHash(v_i_1218_, v_inst_1219_, v_info_1220_, v_hash_boxed_1224_, v_self_1222_);
lean_dec_ref(v_self_1222_);
v_r_1226_ = lean_box(v_res_1225_);
return v_r_1226_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime___redArg(lean_object* v_inst_1227_, lean_object* v_info_1228_, lean_object* v_self_1229_){
_start:
{
lean_object* v_mtime_1231_; uint8_t v___x_1232_; 
v_mtime_1231_ = lean_ctor_get(v_self_1229_, 2);
v___x_1232_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_1227_, v_info_1228_, v_mtime_1231_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___redArg___boxed(lean_object* v_inst_1233_, lean_object* v_info_1234_, lean_object* v_self_1235_, lean_object* v_a_1236_){
_start:
{
uint8_t v_res_1237_; lean_object* v_r_1238_; 
v_res_1237_ = l_Lake_BuildTrace_checkAgainstTime___redArg(v_inst_1233_, v_info_1234_, v_self_1235_);
lean_dec_ref(v_self_1235_);
v_r_1238_ = lean_box(v_res_1237_);
return v_r_1238_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime(lean_object* v_i_1239_, lean_object* v_inst_1240_, lean_object* v_info_1241_, lean_object* v_self_1242_){
_start:
{
lean_object* v_mtime_1244_; uint8_t v___x_1245_; 
v_mtime_1244_ = lean_ctor_get(v_self_1242_, 2);
v___x_1245_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_1240_, v_info_1241_, v_mtime_1244_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___boxed(lean_object* v_i_1246_, lean_object* v_inst_1247_, lean_object* v_info_1248_, lean_object* v_self_1249_, lean_object* v_a_1250_){
_start:
{
uint8_t v_res_1251_; lean_object* v_r_1252_; 
v_res_1251_ = l_Lake_BuildTrace_checkAgainstTime(v_i_1246_, v_inst_1247_, v_info_1248_, v_self_1249_);
lean_dec_ref(v_self_1249_);
v_r_1252_ = lean_box(v_res_1251_);
return v_r_1252_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Extra(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Hash_nil = _init_l_Lake_Hash_nil();
l_Lake_Hash_instNilTrace = _init_l_Lake_Hash_instNilTrace();
l_Lake_MTime_instOfNat = _init_l_Lake_MTime_instOfNat();
lean_mark_persistent(l_Lake_MTime_instOfNat);
l_Lake_MTime_instLT = _init_l_Lake_MTime_instLT();
lean_mark_persistent(l_Lake_MTime_instLT);
l_Lake_MTime_instLE = _init_l_Lake_MTime_instLE();
lean_mark_persistent(l_Lake_MTime_instLE);
l_Lake_MTime_instNilTrace = _init_l_Lake_MTime_instNilTrace();
lean_mark_persistent(l_Lake_MTime_instNilTrace);
l_Lake_BuildTrace_instNilTrace = _init_l_Lake_BuildTrace_instNilTrace();
lean_mark_persistent(l_Lake_BuildTrace_instNilTrace);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Extra(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Trace(builtin);
}
#ifdef __cplusplus
}
#endif
