// Lean compiler output
// Module: Std.Tactic.BVDecide.LRAT.Parser
// Imports: public import Init.System.IO public import Std.Tactic.BVDecide.LRAT.Actions public import Std.Internal.Parsec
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
extern lean_object* l_Int_instInhabited;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_int_neg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint64_to_uint8(uint64_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_IO_FS_writeBinFile(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Std_Internal_Parsec_ByteArray_skipBytes(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0;
LEAN_EXPORT lean_struct_o_u8 l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___boxed(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\r\n"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0_value;
static lean_once_cell_t l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '10'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__2_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1_value;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "id was 0"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__2_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '45'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseId(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '48'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expected: '32'"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_value;
static const lean_ctor_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__0_value)}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "expected: '100'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseLit(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_litWs(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0_value;
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "There cannot be any ratHints for adding the empty clause"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__1_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(lean_object*, lean_object*);
static const lean_array_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '0'"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Invalid zero byte in literal"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value;
static const lean_ctor_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__0_value)}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Excessive literal"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2_value;
static const lean_ctor_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__2_value)}};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "parsed non negative lit where negative was expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "parsed non positive lit where positive was expected"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseIdList(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseClause(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRatHints(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Expected a or d got: "};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value;
static const lean_ctor_object l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__0_value)}};
static const lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1 = (const lean_object*)&l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_parseActions(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_parseLRATProof(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___boxed(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause___boxed(lean_object*);
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " 0 "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "0 "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "1 d "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startDelete(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Tactic.BVDecide.LRAT.Parser"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "_private.Std.Tactic.BVDecide.LRAT.Parser.0.Std.Tactic.BVDecide.LRAT.lratProofToBinary.addInt"};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2_value;
static const lean_string_object l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 91, .m_data = "assertion violation: mapped ≤ (2^64 - 1) -- our parser \"only\" supports 64 bit literals\n    "};
static const lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3 = (const lean_object*)&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3_value;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_zeroByte(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addNat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startAdd(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_struct_o_u8 l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed(lean_object* v_clause_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v_pivotInt_6_; lean_object* v___x_7_; uint8_t v___x_8_; lean_object* v___x_9_; lean_struct_o_u8 v___s_10_; 
v___x_4_ = l_Int_instInhabited;
v___x_5_ = lean_unsigned_to_nat(0u);
v_pivotInt_6_ = lean_array_get_borrowed(v___x_4_, v_clause_3_, v___x_5_);
v___x_7_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_8_ = lean_int_dec_lt(v___x_7_, v_pivotInt_6_);
v___x_9_ = lean_nat_abs(v_pivotInt_6_);
v___s_10_.f0 = v___x_9_;
v___s_10_.f1 = v___x_8_;
return v___s_10_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(lean_object* v_clause_11_){
_start:
{
lean_struct_o_u8 v___r_12_; lean_object* v___f_13_; uint8_t v___f_14_; lean_object* v___x_15_; lean_object* v___y_16_; 
v___r_12_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed(v_clause_11_);
v___f_13_ = v___r_12_.f0;
v___f_14_ = v___r_12_.f1;
v___x_15_ = lean_box(v___f_14_);
v___y_16_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_16_, 0, v___f_13_);
lean_ctor_set(v___y_16_, 1, v___x_15_);
return v___y_16_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed___boxed(lean_object* v_clause_17_){
_start:
{
lean_struct_o_u8 v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___unboxed(v_clause_17_);
lean_dec_ref(v_clause_17_);
v_r_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_19_, 0, v_res_18_.f0);
lean_ctor_set(v_r_19_, 1, lean_box(v_res_18_.f1));
return v_r_19_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___boxed(lean_object* v_clause_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_clause_20_);
lean_dec_ref(v_clause_20_);
return v_res_21_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1(void){
_start:
{
lean_object* v___x_23_; lean_object* v_utf8_24_; 
v___x_23_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__0));
v_utf8_24_ = lean_string_to_utf8(v___x_23_);
return v_utf8_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline(lean_object* v_a_28_){
_start:
{
lean_object* v_array_29_; lean_object* v_idx_30_; lean_object* v___y_32_; lean_object* v_pos_33_; lean_object* v_idx_34_; lean_object* v___x_48_; uint8_t v___x_49_; 
v_array_29_ = lean_ctor_get(v_a_28_, 0);
v_idx_30_ = lean_ctor_get(v_a_28_, 1);
lean_inc(v_idx_30_);
v___x_48_ = lean_byte_array_size(v_array_29_);
v___x_49_ = lean_nat_dec_lt(v_idx_30_, v___x_48_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_box(0);
lean_inc_ref(v_a_28_);
v___x_51_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_51_, 0, v_a_28_);
lean_ctor_set(v___x_51_, 1, v___x_50_);
lean_inc(v_idx_30_);
v___y_32_ = v___x_51_;
v_pos_33_ = v_a_28_;
v_idx_34_ = v_idx_30_;
goto v___jp_31_;
}
else
{
uint8_t v___x_52_; uint8_t v_got_53_; uint8_t v___x_54_; 
v___x_52_ = 10;
v_got_53_ = lean_byte_array_fget(v_array_29_, v_idx_30_);
v___x_54_ = lean_uint8_dec_eq(v_got_53_, v___x_52_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
lean_inc_ref(v_a_28_);
v___x_56_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_56_, 0, v_a_28_);
lean_ctor_set(v___x_56_, 1, v___x_55_);
lean_inc(v_idx_30_);
v___y_32_ = v___x_56_;
v_pos_33_ = v_a_28_;
v_idx_34_ = v_idx_30_;
goto v___jp_31_;
}
else
{
lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_67_; 
lean_inc_ref(v_array_29_);
v_isSharedCheck_67_ = !lean_is_exclusive(v_a_28_);
if (v_isSharedCheck_67_ == 0)
{
lean_object* v_unused_68_; lean_object* v_unused_69_; 
v_unused_68_ = lean_ctor_get(v_a_28_, 1);
lean_dec(v_unused_68_);
v_unused_69_ = lean_ctor_get(v_a_28_, 0);
lean_dec(v_unused_69_);
v___x_58_ = v_a_28_;
v_isShared_59_ = v_isSharedCheck_67_;
goto v_resetjp_57_;
}
else
{
lean_dec(v_a_28_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_67_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_63_; 
v___x_60_ = lean_unsigned_to_nat(1u);
v___x_61_ = lean_nat_add(v_idx_30_, v___x_60_);
lean_dec(v_idx_30_);
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 1, v___x_61_);
v___x_63_ = v___x_58_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_66_; 
v_reuseFailAlloc_66_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_66_, 0, v_array_29_);
lean_ctor_set(v_reuseFailAlloc_66_, 1, v___x_61_);
v___x_63_ = v_reuseFailAlloc_66_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = lean_box(0);
v___x_65_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
return v___x_65_;
}
}
}
}
v___jp_31_:
{
uint8_t v___x_35_; 
v___x_35_ = lean_nat_dec_eq(v_idx_30_, v_idx_34_);
lean_dec(v_idx_34_);
lean_dec(v_idx_30_);
if (v___x_35_ == 0)
{
lean_dec_ref(v_pos_33_);
return v___y_32_;
}
else
{
lean_object* v_utf8_36_; lean_object* v___x_37_; 
lean_dec_ref(v___y_32_);
v_utf8_36_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_37_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_36_, v_pos_33_);
if (lean_obj_tag(v___x_37_) == 0)
{
lean_object* v_pos_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_46_; 
v_pos_38_ = lean_ctor_get(v___x_37_, 0);
v_isSharedCheck_46_ = !lean_is_exclusive(v___x_37_);
if (v_isSharedCheck_46_ == 0)
{
lean_object* v_unused_47_; 
v_unused_47_ = lean_ctor_get(v___x_37_, 1);
lean_dec(v_unused_47_);
v___x_40_ = v___x_37_;
v_isShared_41_ = v_isSharedCheck_46_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_pos_38_);
lean_dec(v___x_37_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_46_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; lean_object* v___x_44_; 
v___x_42_ = lean_box(0);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 1, v___x_42_);
v___x_44_ = v___x_40_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_pos_38_);
lean_ctor_set(v_reuseFailAlloc_45_, 1, v___x_42_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
else
{
return v___x_37_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos(lean_object* v_a_76_){
_start:
{
lean_object* v_array_77_; lean_object* v_idx_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v_array_77_ = lean_ctor_get(v_a_76_, 0);
v_idx_78_ = lean_ctor_get(v_a_76_, 1);
v___x_79_ = lean_byte_array_size(v_array_77_);
v___x_80_ = lean_nat_dec_lt(v_idx_78_, v___x_79_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_box(0);
v___x_82_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_82_, 0, v_a_76_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
return v___x_82_;
}
else
{
uint8_t v_c_86_; uint8_t v___x_87_; uint8_t v___x_88_; 
v_c_86_ = lean_byte_array_fget(v_array_77_, v_idx_78_);
v___x_87_ = 48;
v___x_88_ = lean_uint8_dec_le(v___x_87_, v_c_86_);
if (v___x_88_ == 0)
{
goto v___jp_83_;
}
else
{
uint8_t v___x_89_; uint8_t v___x_90_; 
v___x_89_ = 57;
v___x_90_ = lean_uint8_dec_le(v_c_86_, v___x_89_);
if (v___x_90_ == 0)
{
goto v___jp_83_;
}
else
{
lean_object* v___x_92_; uint8_t v_isShared_93_; uint8_t v_isSharedCheck_119_; 
lean_inc(v_idx_78_);
lean_inc_ref(v_array_77_);
v_isSharedCheck_119_ = !lean_is_exclusive(v_a_76_);
if (v_isSharedCheck_119_ == 0)
{
lean_object* v_unused_120_; lean_object* v_unused_121_; 
v_unused_120_ = lean_ctor_get(v_a_76_, 1);
lean_dec(v_unused_120_);
v_unused_121_ = lean_ctor_get(v_a_76_, 0);
lean_dec(v_unused_121_);
v___x_92_ = v_a_76_;
v_isShared_93_ = v_isSharedCheck_119_;
goto v_resetjp_91_;
}
else
{
lean_dec(v_a_76_);
v___x_92_ = lean_box(0);
v_isShared_93_ = v_isSharedCheck_119_;
goto v_resetjp_91_;
}
v_resetjp_91_:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v_it_x27_97_; 
v___x_94_ = lean_unsigned_to_nat(1u);
v___x_95_ = lean_nat_add(v_idx_78_, v___x_94_);
lean_dec(v_idx_78_);
if (v_isShared_93_ == 0)
{
lean_ctor_set(v___x_92_, 1, v___x_95_);
v_it_x27_97_ = v___x_92_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_array_77_);
lean_ctor_set(v_reuseFailAlloc_118_, 1, v___x_95_);
v_it_x27_97_ = v_reuseFailAlloc_118_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
uint32_t v___x_98_; uint8_t v___x_99_; uint8_t v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v_fst_103_; lean_object* v_snd_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_117_; 
v___x_98_ = lean_uint8_to_uint32(v_c_86_);
v___x_99_ = lean_uint32_to_uint8(v___x_98_);
v___x_100_ = lean_uint8_sub(v___x_99_, v___x_87_);
v___x_101_ = lean_uint8_to_nat(v___x_100_);
v___x_102_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_97_, v___x_101_);
v_fst_103_ = lean_ctor_get(v___x_102_, 0);
v_snd_104_ = lean_ctor_get(v___x_102_, 1);
v_isSharedCheck_117_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_117_ == 0)
{
v___x_106_ = v___x_102_;
v_isShared_107_ = v_isSharedCheck_117_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_snd_104_);
lean_inc(v_fst_103_);
lean_dec(v___x_102_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_117_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_108_ = lean_unsigned_to_nat(0u);
v___x_109_ = lean_nat_dec_eq(v_fst_103_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_111_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set(v___x_106_, 1, v_fst_103_);
lean_ctor_set(v___x_106_, 0, v_snd_104_);
v___x_111_ = v___x_106_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v_snd_104_);
lean_ctor_set(v_reuseFailAlloc_112_, 1, v_fst_103_);
v___x_111_ = v_reuseFailAlloc_112_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
return v___x_111_;
}
}
else
{
lean_object* v___x_113_; lean_object* v___x_115_; 
lean_dec(v_fst_103_);
v___x_113_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_107_ == 0)
{
lean_ctor_set_tag(v___x_106_, 1);
lean_ctor_set(v___x_106_, 1, v___x_113_);
lean_ctor_set(v___x_106_, 0, v_snd_104_);
v___x_115_ = v___x_106_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v_snd_104_);
lean_ctor_set(v_reuseFailAlloc_116_, 1, v___x_113_);
v___x_115_ = v_reuseFailAlloc_116_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
return v___x_115_;
}
}
}
}
}
}
}
v___jp_83_:
{
lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_84_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_85_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_85_, 0, v_a_76_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
return v___x_85_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg(lean_object* v_a_125_){
_start:
{
lean_object* v_array_126_; lean_object* v_idx_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v_array_126_ = lean_ctor_get(v_a_125_, 0);
v_idx_127_ = lean_ctor_get(v_a_125_, 1);
v___x_128_ = lean_unsigned_to_nat(1u);
v___x_129_ = lean_nat_add(v_idx_127_, v___x_128_);
v___x_130_ = lean_byte_array_size(v_array_126_);
v___x_131_ = lean_nat_dec_lt(v___x_129_, v___x_130_);
if (v___x_131_ == 0)
{
uint8_t v___x_132_; 
v___x_132_ = lean_nat_dec_lt(v_idx_127_, v___x_130_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; lean_object* v___x_134_; 
lean_dec(v___x_129_);
v___x_133_ = lean_box(0);
v___x_134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_134_, 0, v_a_125_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
return v___x_134_;
}
else
{
uint8_t v___x_135_; uint8_t v_got_136_; uint8_t v___x_137_; 
v___x_135_ = 45;
v_got_136_ = lean_byte_array_fget(v_array_126_, v_idx_127_);
v___x_137_ = lean_uint8_dec_eq(v_got_136_, v___x_135_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_139_; 
lean_dec(v___x_129_);
v___x_138_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1));
v___x_139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_139_, 0, v_a_125_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
return v___x_139_;
}
else
{
lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_180_; 
lean_inc_ref(v_array_126_);
v_isSharedCheck_180_ = !lean_is_exclusive(v_a_125_);
if (v_isSharedCheck_180_ == 0)
{
lean_object* v_unused_181_; lean_object* v_unused_182_; 
v_unused_181_ = lean_ctor_get(v_a_125_, 1);
lean_dec(v_unused_181_);
v_unused_182_ = lean_ctor_get(v_a_125_, 0);
lean_dec(v_unused_182_);
v___x_141_ = v_a_125_;
v_isShared_142_ = v_isSharedCheck_180_;
goto v_resetjp_140_;
}
else
{
lean_dec(v_a_125_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_180_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_144_; 
lean_inc(v___x_129_);
lean_inc_ref(v_array_126_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_129_);
v___x_144_ = v___x_141_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_array_126_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v___x_129_);
v___x_144_ = v_reuseFailAlloc_179_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
if (v___x_131_ == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; 
lean_dec(v___x_129_);
lean_dec_ref(v_array_126_);
v___x_145_ = lean_box(0);
v___x_146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_146_, 0, v___x_144_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
return v___x_146_;
}
else
{
uint8_t v_c_150_; uint8_t v___x_151_; uint8_t v___x_152_; 
v_c_150_ = lean_byte_array_fget(v_array_126_, v___x_129_);
v___x_151_ = 48;
v___x_152_ = lean_uint8_dec_le(v___x_151_, v_c_150_);
if (v___x_152_ == 0)
{
lean_dec(v___x_129_);
lean_dec_ref(v_array_126_);
goto v___jp_147_;
}
else
{
uint8_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 57;
v___x_154_ = lean_uint8_dec_le(v_c_150_, v___x_153_);
if (v___x_154_ == 0)
{
lean_dec(v___x_129_);
lean_dec_ref(v_array_126_);
goto v___jp_147_;
}
else
{
lean_object* v___x_155_; lean_object* v_it_x27_156_; uint32_t v___x_157_; uint8_t v___x_158_; uint8_t v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v_fst_162_; lean_object* v_snd_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_178_; 
lean_dec_ref(v___x_144_);
v___x_155_ = lean_nat_add(v___x_129_, v___x_128_);
lean_dec(v___x_129_);
v_it_x27_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_156_, 0, v_array_126_);
lean_ctor_set(v_it_x27_156_, 1, v___x_155_);
v___x_157_ = lean_uint8_to_uint32(v_c_150_);
v___x_158_ = lean_uint32_to_uint8(v___x_157_);
v___x_159_ = lean_uint8_sub(v___x_158_, v___x_151_);
v___x_160_ = lean_uint8_to_nat(v___x_159_);
v___x_161_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_156_, v___x_160_);
v_fst_162_ = lean_ctor_get(v___x_161_, 0);
v_snd_163_ = lean_ctor_get(v___x_161_, 1);
v_isSharedCheck_178_ = !lean_is_exclusive(v___x_161_);
if (v_isSharedCheck_178_ == 0)
{
v___x_165_ = v___x_161_;
v_isShared_166_ = v_isSharedCheck_178_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_snd_163_);
lean_inc(v_fst_162_);
lean_dec(v___x_161_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_178_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = lean_nat_dec_eq(v_fst_162_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v___x_169_ = lean_nat_to_int(v_fst_162_);
v___x_170_ = lean_int_neg(v___x_169_);
lean_dec(v___x_169_);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 1, v___x_170_);
lean_ctor_set(v___x_165_, 0, v_snd_163_);
v___x_172_ = v___x_165_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_snd_163_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v___x_170_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
else
{
lean_object* v___x_174_; lean_object* v___x_176_; 
lean_dec(v_fst_162_);
v___x_174_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_166_ == 0)
{
lean_ctor_set_tag(v___x_165_, 1);
lean_ctor_set(v___x_165_, 1, v___x_174_);
lean_ctor_set(v___x_165_, 0, v_snd_163_);
v___x_176_ = v___x_165_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_snd_163_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v___x_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
}
}
v___jp_147_:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_149_, 0, v___x_144_);
lean_ctor_set(v___x_149_, 1, v___x_148_);
return v___x_149_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_183_; uint8_t v_got_184_; uint8_t v___x_185_; 
v___x_183_ = 45;
v_got_184_ = lean_byte_array_fget(v_array_126_, v_idx_127_);
v___x_185_ = lean_uint8_dec_eq(v_got_184_, v___x_183_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; lean_object* v___x_187_; 
lean_dec(v___x_129_);
v___x_186_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1));
v___x_187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_187_, 0, v_a_125_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
return v___x_187_;
}
else
{
lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_226_; 
lean_inc_ref(v_array_126_);
v_isSharedCheck_226_ = !lean_is_exclusive(v_a_125_);
if (v_isSharedCheck_226_ == 0)
{
lean_object* v_unused_227_; lean_object* v_unused_228_; 
v_unused_227_ = lean_ctor_get(v_a_125_, 1);
lean_dec(v_unused_227_);
v_unused_228_ = lean_ctor_get(v_a_125_, 0);
lean_dec(v_unused_228_);
v___x_189_ = v_a_125_;
v_isShared_190_ = v_isSharedCheck_226_;
goto v_resetjp_188_;
}
else
{
lean_dec(v_a_125_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_226_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_192_; 
lean_inc(v___x_129_);
lean_inc_ref(v_array_126_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 1, v___x_129_);
v___x_192_ = v___x_189_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_array_126_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v___x_129_);
v___x_192_ = v_reuseFailAlloc_225_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
uint8_t v_c_196_; uint8_t v___x_197_; uint8_t v___x_198_; 
v_c_196_ = lean_byte_array_fget(v_array_126_, v___x_129_);
v___x_197_ = 48;
v___x_198_ = lean_uint8_dec_le(v___x_197_, v_c_196_);
if (v___x_198_ == 0)
{
lean_dec(v___x_129_);
lean_dec_ref(v_array_126_);
goto v___jp_193_;
}
else
{
uint8_t v___x_199_; uint8_t v___x_200_; 
v___x_199_ = 57;
v___x_200_ = lean_uint8_dec_le(v_c_196_, v___x_199_);
if (v___x_200_ == 0)
{
lean_dec(v___x_129_);
lean_dec_ref(v_array_126_);
goto v___jp_193_;
}
else
{
lean_object* v___x_201_; lean_object* v_it_x27_202_; uint32_t v___x_203_; uint8_t v___x_204_; uint8_t v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v_fst_208_; lean_object* v_snd_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_224_; 
lean_dec_ref(v___x_192_);
v___x_201_ = lean_nat_add(v___x_129_, v___x_128_);
lean_dec(v___x_129_);
v_it_x27_202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_202_, 0, v_array_126_);
lean_ctor_set(v_it_x27_202_, 1, v___x_201_);
v___x_203_ = lean_uint8_to_uint32(v_c_196_);
v___x_204_ = lean_uint32_to_uint8(v___x_203_);
v___x_205_ = lean_uint8_sub(v___x_204_, v___x_197_);
v___x_206_ = lean_uint8_to_nat(v___x_205_);
v___x_207_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_202_, v___x_206_);
v_fst_208_ = lean_ctor_get(v___x_207_, 0);
v_snd_209_ = lean_ctor_get(v___x_207_, 1);
v_isSharedCheck_224_ = !lean_is_exclusive(v___x_207_);
if (v_isSharedCheck_224_ == 0)
{
v___x_211_ = v___x_207_;
v_isShared_212_ = v_isSharedCheck_224_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_snd_209_);
lean_inc(v_fst_208_);
lean_dec(v___x_207_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_224_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_unsigned_to_nat(0u);
v___x_214_ = lean_nat_dec_eq(v_fst_208_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_215_ = lean_nat_to_int(v_fst_208_);
v___x_216_ = lean_int_neg(v___x_215_);
lean_dec(v___x_215_);
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 1, v___x_216_);
lean_ctor_set(v___x_211_, 0, v_snd_209_);
v___x_218_ = v___x_211_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_snd_209_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
else
{
lean_object* v___x_220_; lean_object* v___x_222_; 
lean_dec(v_fst_208_);
v___x_220_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_212_ == 0)
{
lean_ctor_set_tag(v___x_211_, 1);
lean_ctor_set(v___x_211_, 1, v___x_220_);
lean_ctor_set(v___x_211_, 0, v_snd_209_);
v___x_222_ = v___x_211_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_snd_209_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v___x_220_);
v___x_222_ = v_reuseFailAlloc_223_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
return v___x_222_;
}
}
}
}
}
v___jp_193_:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_195_, 0, v___x_192_);
lean_ctor_set(v___x_195_, 1, v___x_194_);
return v___x_195_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseId(lean_object* v_a_229_){
_start:
{
lean_object* v_array_230_; lean_object* v_idx_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v_array_230_ = lean_ctor_get(v_a_229_, 0);
v_idx_231_ = lean_ctor_get(v_a_229_, 1);
v___x_232_ = lean_byte_array_size(v_array_230_);
v___x_233_ = lean_nat_dec_lt(v_idx_231_, v___x_232_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_box(0);
v___x_235_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_235_, 0, v_a_229_);
lean_ctor_set(v___x_235_, 1, v___x_234_);
return v___x_235_;
}
else
{
uint8_t v_c_239_; uint8_t v___x_240_; uint8_t v___x_241_; 
v_c_239_ = lean_byte_array_fget(v_array_230_, v_idx_231_);
v___x_240_ = 48;
v___x_241_ = lean_uint8_dec_le(v___x_240_, v_c_239_);
if (v___x_241_ == 0)
{
goto v___jp_236_;
}
else
{
uint8_t v___x_242_; uint8_t v___x_243_; 
v___x_242_ = 57;
v___x_243_ = lean_uint8_dec_le(v_c_239_, v___x_242_);
if (v___x_243_ == 0)
{
goto v___jp_236_;
}
else
{
lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_272_; 
lean_inc(v_idx_231_);
lean_inc_ref(v_array_230_);
v_isSharedCheck_272_ = !lean_is_exclusive(v_a_229_);
if (v_isSharedCheck_272_ == 0)
{
lean_object* v_unused_273_; lean_object* v_unused_274_; 
v_unused_273_ = lean_ctor_get(v_a_229_, 1);
lean_dec(v_unused_273_);
v_unused_274_ = lean_ctor_get(v_a_229_, 0);
lean_dec(v_unused_274_);
v___x_245_ = v_a_229_;
v_isShared_246_ = v_isSharedCheck_272_;
goto v_resetjp_244_;
}
else
{
lean_dec(v_a_229_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_272_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v_it_x27_250_; 
v___x_247_ = lean_unsigned_to_nat(1u);
v___x_248_ = lean_nat_add(v_idx_231_, v___x_247_);
lean_dec(v_idx_231_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 1, v___x_248_);
v_it_x27_250_ = v___x_245_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_array_230_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v___x_248_);
v_it_x27_250_ = v_reuseFailAlloc_271_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
uint32_t v___x_251_; uint8_t v___x_252_; uint8_t v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v_fst_256_; lean_object* v_snd_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_270_; 
v___x_251_ = lean_uint8_to_uint32(v_c_239_);
v___x_252_ = lean_uint32_to_uint8(v___x_251_);
v___x_253_ = lean_uint8_sub(v___x_252_, v___x_240_);
v___x_254_ = lean_uint8_to_nat(v___x_253_);
v___x_255_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_250_, v___x_254_);
v_fst_256_ = lean_ctor_get(v___x_255_, 0);
v_snd_257_ = lean_ctor_get(v___x_255_, 1);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_255_);
if (v_isSharedCheck_270_ == 0)
{
v___x_259_ = v___x_255_;
v_isShared_260_ = v_isSharedCheck_270_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_snd_257_);
lean_inc(v_fst_256_);
lean_dec(v___x_255_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_270_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = lean_nat_dec_eq(v_fst_256_, v___x_261_);
if (v___x_262_ == 0)
{
lean_object* v___x_264_; 
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 1, v_fst_256_);
lean_ctor_set(v___x_259_, 0, v_snd_257_);
v___x_264_ = v___x_259_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_snd_257_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_fst_256_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
else
{
lean_object* v___x_266_; lean_object* v___x_268_; 
lean_dec(v_fst_256_);
v___x_266_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_260_ == 0)
{
lean_ctor_set_tag(v___x_259_, 1);
lean_ctor_set(v___x_259_, 1, v___x_266_);
lean_ctor_set(v___x_259_, 0, v_snd_257_);
v___x_268_ = v___x_259_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_snd_257_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v___x_266_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
}
}
}
v___jp_236_:
{
lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_237_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_238_, 0, v_a_229_);
lean_ctor_set(v___x_238_, 1, v___x_237_);
return v___x_238_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero(lean_object* v_a_278_){
_start:
{
lean_object* v_array_279_; lean_object* v_idx_280_; lean_object* v___x_281_; uint8_t v___x_282_; 
v_array_279_ = lean_ctor_get(v_a_278_, 0);
v_idx_280_ = lean_ctor_get(v_a_278_, 1);
v___x_281_ = lean_byte_array_size(v_array_279_);
v___x_282_ = lean_nat_dec_lt(v_idx_280_, v___x_281_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_283_ = lean_box(0);
v___x_284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_284_, 0, v_a_278_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
return v___x_284_;
}
else
{
uint8_t v___x_285_; uint8_t v_got_286_; uint8_t v___x_287_; 
v___x_285_ = 48;
v_got_286_ = lean_byte_array_fget(v_array_279_, v_idx_280_);
v___x_287_ = lean_uint8_dec_eq(v_got_286_, v___x_285_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_288_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1));
v___x_289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_289_, 0, v_a_278_);
lean_ctor_set(v___x_289_, 1, v___x_288_);
return v___x_289_;
}
else
{
lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_300_; 
lean_inc(v_idx_280_);
lean_inc_ref(v_array_279_);
v_isSharedCheck_300_ = !lean_is_exclusive(v_a_278_);
if (v_isSharedCheck_300_ == 0)
{
lean_object* v_unused_301_; lean_object* v_unused_302_; 
v_unused_301_ = lean_ctor_get(v_a_278_, 1);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_a_278_, 0);
lean_dec(v_unused_302_);
v___x_291_ = v_a_278_;
v_isShared_292_ = v_isSharedCheck_300_;
goto v_resetjp_290_;
}
else
{
lean_dec(v_a_278_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_300_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_296_; 
v___x_293_ = lean_unsigned_to_nat(1u);
v___x_294_ = lean_nat_add(v_idx_280_, v___x_293_);
lean_dec(v_idx_280_);
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 1, v___x_294_);
v___x_296_ = v___x_291_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v_array_279_);
lean_ctor_set(v_reuseFailAlloc_299_, 1, v___x_294_);
v___x_296_ = v_reuseFailAlloc_299_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_box(0);
v___x_298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_296_);
lean_ctor_set(v___x_298_, 1, v___x_297_);
return v___x_298_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs(lean_object* v_a_306_){
_start:
{
lean_object* v_array_307_; lean_object* v_idx_308_; lean_object* v___x_309_; uint8_t v___x_310_; 
v_array_307_ = lean_ctor_get(v_a_306_, 0);
v_idx_308_ = lean_ctor_get(v_a_306_, 1);
v___x_309_ = lean_byte_array_size(v_array_307_);
v___x_310_ = lean_nat_dec_lt(v_idx_308_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_box(0);
v___x_312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_312_, 0, v_a_306_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
return v___x_312_;
}
else
{
uint8_t v_c_316_; uint8_t v___x_317_; uint8_t v___x_318_; 
v_c_316_ = lean_byte_array_fget(v_array_307_, v_idx_308_);
v___x_317_ = 48;
v___x_318_ = lean_uint8_dec_le(v___x_317_, v_c_316_);
if (v___x_318_ == 0)
{
goto v___jp_313_;
}
else
{
uint8_t v___x_319_; uint8_t v___x_320_; 
v___x_319_ = 57;
v___x_320_ = lean_uint8_dec_le(v_c_316_, v___x_319_);
if (v___x_320_ == 0)
{
goto v___jp_313_;
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v_it_x27_323_; uint32_t v___x_324_; uint8_t v___x_325_; uint8_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v_fst_329_; lean_object* v_snd_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_368_; 
v___x_321_ = lean_unsigned_to_nat(1u);
v___x_322_ = lean_nat_add(v_idx_308_, v___x_321_);
lean_inc_ref(v_array_307_);
v_it_x27_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_323_, 0, v_array_307_);
lean_ctor_set(v_it_x27_323_, 1, v___x_322_);
v___x_324_ = lean_uint8_to_uint32(v_c_316_);
v___x_325_ = lean_uint32_to_uint8(v___x_324_);
v___x_326_ = lean_uint8_sub(v___x_325_, v___x_317_);
v___x_327_ = lean_uint8_to_nat(v___x_326_);
v___x_328_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_323_, v___x_327_);
v_fst_329_ = lean_ctor_get(v___x_328_, 0);
v_snd_330_ = lean_ctor_get(v___x_328_, 1);
v_isSharedCheck_368_ = !lean_is_exclusive(v___x_328_);
if (v_isSharedCheck_368_ == 0)
{
v___x_332_ = v___x_328_;
v_isShared_333_ = v_isSharedCheck_368_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_snd_330_);
lean_inc(v_fst_329_);
lean_dec(v___x_328_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_368_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_334_; uint8_t v___x_335_; 
v___x_334_ = lean_unsigned_to_nat(0u);
v___x_335_ = lean_nat_dec_eq(v_fst_329_, v___x_334_);
if (v___x_335_ == 0)
{
lean_object* v_array_336_; lean_object* v_idx_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
lean_dec_ref(v_a_306_);
v_array_336_ = lean_ctor_get(v_snd_330_, 0);
v_idx_337_ = lean_ctor_get(v_snd_330_, 1);
v___x_338_ = lean_byte_array_size(v_array_336_);
v___x_339_ = lean_nat_dec_lt(v_idx_337_, v___x_338_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; lean_object* v___x_342_; 
lean_dec(v_fst_329_);
v___x_340_ = lean_box(0);
if (v_isShared_333_ == 0)
{
lean_ctor_set_tag(v___x_332_, 1);
lean_ctor_set(v___x_332_, 1, v___x_340_);
lean_ctor_set(v___x_332_, 0, v_snd_330_);
v___x_342_ = v___x_332_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_snd_330_);
lean_ctor_set(v_reuseFailAlloc_343_, 1, v___x_340_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
else
{
uint8_t v___x_344_; uint8_t v_got_345_; uint8_t v___x_346_; 
v___x_344_ = 32;
v_got_345_ = lean_byte_array_fget(v_array_336_, v_idx_337_);
v___x_346_ = lean_uint8_dec_eq(v_got_345_, v___x_344_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; lean_object* v___x_349_; 
lean_dec(v_fst_329_);
v___x_347_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
if (v_isShared_333_ == 0)
{
lean_ctor_set_tag(v___x_332_, 1);
lean_ctor_set(v___x_332_, 1, v___x_347_);
lean_ctor_set(v___x_332_, 0, v_snd_330_);
v___x_349_ = v___x_332_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_snd_330_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v___x_347_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
else
{
lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_361_; 
lean_inc(v_idx_337_);
lean_inc_ref(v_array_336_);
v_isSharedCheck_361_ = !lean_is_exclusive(v_snd_330_);
if (v_isSharedCheck_361_ == 0)
{
lean_object* v_unused_362_; lean_object* v_unused_363_; 
v_unused_362_ = lean_ctor_get(v_snd_330_, 1);
lean_dec(v_unused_362_);
v_unused_363_ = lean_ctor_get(v_snd_330_, 0);
lean_dec(v_unused_363_);
v___x_352_ = v_snd_330_;
v_isShared_353_ = v_isSharedCheck_361_;
goto v_resetjp_351_;
}
else
{
lean_dec(v_snd_330_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_361_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_354_; lean_object* v___x_356_; 
v___x_354_ = lean_nat_add(v_idx_337_, v___x_321_);
lean_dec(v_idx_337_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 1, v___x_354_);
v___x_356_ = v___x_352_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_array_336_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v___x_354_);
v___x_356_ = v_reuseFailAlloc_360_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
lean_object* v___x_358_; 
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 1, v_fst_329_);
lean_ctor_set(v___x_332_, 0, v___x_356_);
v___x_358_ = v___x_332_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_fst_329_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
}
}
}
else
{
lean_object* v___x_364_; lean_object* v___x_366_; 
lean_dec(v_snd_330_);
lean_dec(v_fst_329_);
v___x_364_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_333_ == 0)
{
lean_ctor_set_tag(v___x_332_, 1);
lean_ctor_set(v___x_332_, 1, v___x_364_);
lean_ctor_set(v___x_332_, 0, v_a_306_);
v___x_366_ = v___x_332_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_a_306_);
lean_ctor_set(v_reuseFailAlloc_367_, 1, v___x_364_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
v___jp_313_:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_315_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_315_, 0, v_a_306_);
lean_ctor_set(v___x_315_, 1, v___x_314_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(lean_object* v_acc_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_array_371_; lean_object* v_idx_372_; lean_object* v_pos_374_; lean_object* v_idx_375_; lean_object* v_err_376_; lean_object* v___x_380_; uint8_t v___x_381_; 
v_array_371_ = lean_ctor_get(v_a_370_, 0);
v_idx_372_ = lean_ctor_get(v_a_370_, 1);
lean_inc(v_idx_372_);
v___x_380_ = lean_byte_array_size(v_array_371_);
v___x_381_ = lean_nat_dec_lt(v_idx_372_, v___x_380_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; 
v___x_382_ = lean_box(0);
lean_inc(v_idx_372_);
v_pos_374_ = v_a_370_;
v_idx_375_ = v_idx_372_;
v_err_376_ = v___x_382_;
goto v___jp_373_;
}
else
{
uint8_t v_c_385_; uint8_t v___x_386_; uint8_t v___x_387_; 
v_c_385_ = lean_byte_array_fget(v_array_371_, v_idx_372_);
v___x_386_ = 48;
v___x_387_ = lean_uint8_dec_le(v___x_386_, v_c_385_);
if (v___x_387_ == 0)
{
goto v___jp_383_;
}
else
{
uint8_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 57;
v___x_389_ = lean_uint8_dec_le(v_c_385_, v___x_388_);
if (v___x_389_ == 0)
{
goto v___jp_383_;
}
else
{
lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v_it_x27_392_; uint32_t v___x_393_; uint8_t v___x_394_; uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v_fst_398_; lean_object* v_snd_399_; lean_object* v___x_400_; uint8_t v___x_401_; 
v___x_390_ = lean_unsigned_to_nat(1u);
v___x_391_ = lean_nat_add(v_idx_372_, v___x_390_);
lean_inc_ref(v_array_371_);
v_it_x27_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_392_, 0, v_array_371_);
lean_ctor_set(v_it_x27_392_, 1, v___x_391_);
v___x_393_ = lean_uint8_to_uint32(v_c_385_);
v___x_394_ = lean_uint32_to_uint8(v___x_393_);
v___x_395_ = lean_uint8_sub(v___x_394_, v___x_386_);
v___x_396_ = lean_uint8_to_nat(v___x_395_);
v___x_397_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_392_, v___x_396_);
v_fst_398_ = lean_ctor_get(v___x_397_, 0);
lean_inc(v_fst_398_);
v_snd_399_ = lean_ctor_get(v___x_397_, 1);
lean_inc(v_snd_399_);
lean_dec_ref(v___x_397_);
v___x_400_ = lean_unsigned_to_nat(0u);
v___x_401_ = lean_nat_dec_eq(v_fst_398_, v___x_400_);
if (v___x_401_ == 0)
{
lean_object* v_array_402_; lean_object* v_idx_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
lean_dec_ref(v_a_370_);
v_array_402_ = lean_ctor_get(v_snd_399_, 0);
v_idx_403_ = lean_ctor_get(v_snd_399_, 1);
lean_inc(v_idx_403_);
v___x_404_ = lean_byte_array_size(v_array_402_);
v___x_405_ = lean_nat_dec_lt(v_idx_403_, v___x_404_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; 
lean_dec(v_fst_398_);
v___x_406_ = lean_box(0);
v_pos_374_ = v_snd_399_;
v_idx_375_ = v_idx_403_;
v_err_376_ = v___x_406_;
goto v___jp_373_;
}
else
{
uint8_t v___x_407_; uint8_t v_got_408_; uint8_t v___x_409_; 
v___x_407_ = 32;
v_got_408_ = lean_byte_array_fget(v_array_402_, v_idx_403_);
v___x_409_ = lean_uint8_dec_eq(v_got_408_, v___x_407_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; 
lean_dec(v_fst_398_);
v___x_410_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v_pos_374_ = v_snd_399_;
v_idx_375_ = v_idx_403_;
v_err_376_ = v___x_410_;
goto v___jp_373_;
}
else
{
lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_420_; 
lean_inc_ref(v_array_402_);
lean_dec(v_idx_372_);
v_isSharedCheck_420_ = !lean_is_exclusive(v_snd_399_);
if (v_isSharedCheck_420_ == 0)
{
lean_object* v_unused_421_; lean_object* v_unused_422_; 
v_unused_421_ = lean_ctor_get(v_snd_399_, 1);
lean_dec(v_unused_421_);
v_unused_422_ = lean_ctor_get(v_snd_399_, 0);
lean_dec(v_unused_422_);
v___x_412_ = v_snd_399_;
v_isShared_413_ = v_isSharedCheck_420_;
goto v_resetjp_411_;
}
else
{
lean_dec(v_snd_399_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_420_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___x_414_; lean_object* v___x_416_; 
v___x_414_ = lean_nat_add(v_idx_403_, v___x_390_);
lean_dec(v_idx_403_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 1, v___x_414_);
v___x_416_ = v___x_412_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_array_402_);
lean_ctor_set(v_reuseFailAlloc_419_, 1, v___x_414_);
v___x_416_ = v_reuseFailAlloc_419_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_417_; 
v___x_417_ = lean_array_push(v_acc_369_, v_fst_398_);
v_acc_369_ = v___x_417_;
v_a_370_ = v___x_416_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_423_; 
lean_dec(v_snd_399_);
lean_dec(v_fst_398_);
v___x_423_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
lean_inc(v_idx_372_);
v_pos_374_ = v_a_370_;
v_idx_375_ = v_idx_372_;
v_err_376_ = v___x_423_;
goto v___jp_373_;
}
}
}
v___jp_383_:
{
lean_object* v___x_384_; 
v___x_384_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_372_);
v_pos_374_ = v_a_370_;
v_idx_375_ = v_idx_372_;
v_err_376_ = v___x_384_;
goto v___jp_373_;
}
}
v___jp_373_:
{
uint8_t v___x_377_; 
v___x_377_ = lean_nat_dec_eq(v_idx_372_, v_idx_375_);
lean_dec(v_idx_375_);
lean_dec(v_idx_372_);
if (v___x_377_ == 0)
{
lean_object* v___x_378_; 
lean_dec_ref(v_acc_369_);
lean_inc(v_err_376_);
v___x_378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_378_, 0, v_pos_374_);
lean_ctor_set(v___x_378_, 1, v_err_376_);
return v___x_378_;
}
else
{
lean_object* v___x_379_; 
v___x_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_379_, 0, v_pos_374_);
lean_ctor_set(v___x_379_, 1, v_acc_369_);
return v___x_379_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(lean_object* v_a_426_){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_428_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_spec__0(v___x_427_, v_a_426_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(lean_object* v_a_432_){
_start:
{
lean_object* v_array_433_; lean_object* v_idx_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; uint8_t v___x_438_; 
v_array_433_ = lean_ctor_get(v_a_432_, 0);
v_idx_434_ = lean_ctor_get(v_a_432_, 1);
v___x_435_ = lean_unsigned_to_nat(1u);
v___x_436_ = lean_nat_add(v_idx_434_, v___x_435_);
v___x_437_ = lean_byte_array_size(v_array_433_);
v___x_438_ = lean_nat_dec_lt(v___x_436_, v___x_437_);
if (v___x_438_ == 0)
{
uint8_t v___x_439_; 
v___x_439_ = lean_nat_dec_lt(v_idx_434_, v___x_437_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; lean_object* v___x_441_; 
lean_dec(v___x_436_);
v___x_440_ = lean_box(0);
v___x_441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_441_, 0, v_a_432_);
lean_ctor_set(v___x_441_, 1, v___x_440_);
return v___x_441_;
}
else
{
uint8_t v___x_442_; uint8_t v_got_443_; uint8_t v___x_444_; 
v___x_442_ = 100;
v_got_443_ = lean_byte_array_fget(v_array_433_, v_idx_434_);
v___x_444_ = lean_uint8_dec_eq(v_got_443_, v___x_442_);
if (v___x_444_ == 0)
{
lean_object* v___x_445_; lean_object* v___x_446_; 
lean_dec(v___x_436_);
v___x_445_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1));
v___x_446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_446_, 0, v_a_432_);
lean_ctor_set(v___x_446_, 1, v___x_445_);
return v___x_446_;
}
else
{
lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_507_; 
lean_inc_ref(v_array_433_);
v_isSharedCheck_507_ = !lean_is_exclusive(v_a_432_);
if (v_isSharedCheck_507_ == 0)
{
lean_object* v_unused_508_; lean_object* v_unused_509_; 
v_unused_508_ = lean_ctor_get(v_a_432_, 1);
lean_dec(v_unused_508_);
v_unused_509_ = lean_ctor_get(v_a_432_, 0);
lean_dec(v_unused_509_);
v___x_448_ = v_a_432_;
v_isShared_449_ = v_isSharedCheck_507_;
goto v_resetjp_447_;
}
else
{
lean_dec(v_a_432_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_507_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v___x_451_; 
lean_inc(v___x_436_);
lean_inc_ref(v_array_433_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 1, v___x_436_);
v___x_451_ = v___x_448_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_array_433_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v___x_436_);
v___x_451_ = v_reuseFailAlloc_506_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
if (v___x_438_ == 0)
{
lean_object* v___x_452_; lean_object* v___x_453_; 
lean_dec(v___x_436_);
lean_dec_ref(v_array_433_);
v___x_452_ = lean_box(0);
v___x_453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_451_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
return v___x_453_;
}
else
{
uint8_t v___x_454_; uint8_t v_got_455_; uint8_t v___x_456_; 
v___x_454_ = 32;
v_got_455_ = lean_byte_array_fget(v_array_433_, v___x_436_);
v___x_456_ = lean_uint8_dec_eq(v_got_455_, v___x_454_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; lean_object* v___x_458_; 
lean_dec(v___x_436_);
lean_dec_ref(v_array_433_);
v___x_457_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_451_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
return v___x_458_;
}
else
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
lean_dec_ref(v___x_451_);
v___x_459_ = lean_nat_add(v___x_436_, v___x_435_);
lean_dec(v___x_436_);
v___x_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_460_, 0, v_array_433_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v___x_461_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_460_);
if (lean_obj_tag(v___x_461_) == 0)
{
lean_object* v_pos_462_; lean_object* v_res_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_496_; 
v_pos_462_ = lean_ctor_get(v___x_461_, 0);
v_res_463_ = lean_ctor_get(v___x_461_, 1);
v_isSharedCheck_496_ = !lean_is_exclusive(v___x_461_);
if (v_isSharedCheck_496_ == 0)
{
v___x_465_ = v___x_461_;
v_isShared_466_ = v_isSharedCheck_496_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_res_463_);
lean_inc(v_pos_462_);
lean_dec(v___x_461_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_496_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v_array_467_; lean_object* v_idx_468_; lean_object* v___x_469_; uint8_t v___x_470_; 
v_array_467_ = lean_ctor_get(v_pos_462_, 0);
v_idx_468_ = lean_ctor_get(v_pos_462_, 1);
v___x_469_ = lean_byte_array_size(v_array_467_);
v___x_470_ = lean_nat_dec_lt(v_idx_468_, v___x_469_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; lean_object* v___x_473_; 
lean_dec(v_res_463_);
v___x_471_ = lean_box(0);
if (v_isShared_466_ == 0)
{
lean_ctor_set_tag(v___x_465_, 1);
lean_ctor_set(v___x_465_, 1, v___x_471_);
v___x_473_ = v___x_465_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_pos_462_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v___x_471_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
else
{
uint8_t v___x_475_; uint8_t v_got_476_; uint8_t v___x_477_; 
v___x_475_ = 48;
v_got_476_ = lean_byte_array_fget(v_array_467_, v_idx_468_);
v___x_477_ = lean_uint8_dec_eq(v_got_476_, v___x_475_);
if (v___x_477_ == 0)
{
lean_object* v___x_478_; lean_object* v___x_480_; 
lean_dec(v_res_463_);
v___x_478_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1));
if (v_isShared_466_ == 0)
{
lean_ctor_set_tag(v___x_465_, 1);
lean_ctor_set(v___x_465_, 1, v___x_478_);
v___x_480_ = v___x_465_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_pos_462_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
else
{
lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_493_; 
lean_inc(v_idx_468_);
lean_inc_ref(v_array_467_);
v_isSharedCheck_493_ = !lean_is_exclusive(v_pos_462_);
if (v_isSharedCheck_493_ == 0)
{
lean_object* v_unused_494_; lean_object* v_unused_495_; 
v_unused_494_ = lean_ctor_get(v_pos_462_, 1);
lean_dec(v_unused_494_);
v_unused_495_ = lean_ctor_get(v_pos_462_, 0);
lean_dec(v_unused_495_);
v___x_483_ = v_pos_462_;
v_isShared_484_ = v_isSharedCheck_493_;
goto v_resetjp_482_;
}
else
{
lean_dec(v_pos_462_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_493_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v___x_487_; 
v___x_485_ = lean_nat_add(v_idx_468_, v___x_435_);
lean_dec(v_idx_468_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v___x_485_);
v___x_487_ = v___x_483_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v_array_467_);
lean_ctor_set(v_reuseFailAlloc_492_, 1, v___x_485_);
v___x_487_ = v_reuseFailAlloc_492_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_488_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_488_, 0, v_res_463_);
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 1, v___x_488_);
lean_ctor_set(v___x_465_, 0, v___x_487_);
v___x_490_ = v___x_465_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v___x_487_);
lean_ctor_set(v_reuseFailAlloc_491_, 1, v___x_488_);
v___x_490_ = v_reuseFailAlloc_491_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
return v___x_490_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_497_; lean_object* v_err_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_505_; 
v_pos_497_ = lean_ctor_get(v___x_461_, 0);
v_err_498_ = lean_ctor_get(v___x_461_, 1);
v_isSharedCheck_505_ = !lean_is_exclusive(v___x_461_);
if (v_isSharedCheck_505_ == 0)
{
v___x_500_ = v___x_461_;
v_isShared_501_ = v_isSharedCheck_505_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_err_498_);
lean_inc(v_pos_497_);
lean_dec(v___x_461_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_505_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_503_; 
if (v_isShared_501_ == 0)
{
v___x_503_ = v___x_500_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v_pos_497_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_err_498_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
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
else
{
uint8_t v___x_510_; uint8_t v_got_511_; uint8_t v___x_512_; 
v___x_510_ = 100;
v_got_511_ = lean_byte_array_fget(v_array_433_, v_idx_434_);
v___x_512_ = lean_uint8_dec_eq(v_got_511_, v___x_510_);
if (v___x_512_ == 0)
{
lean_object* v___x_513_; lean_object* v___x_514_; 
lean_dec(v___x_436_);
v___x_513_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete___closed__1));
v___x_514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_514_, 0, v_a_432_);
lean_ctor_set(v___x_514_, 1, v___x_513_);
return v___x_514_;
}
else
{
lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_575_; 
lean_inc_ref(v_array_433_);
v_isSharedCheck_575_ = !lean_is_exclusive(v_a_432_);
if (v_isSharedCheck_575_ == 0)
{
lean_object* v_unused_576_; lean_object* v_unused_577_; 
v_unused_576_ = lean_ctor_get(v_a_432_, 1);
lean_dec(v_unused_576_);
v_unused_577_ = lean_ctor_get(v_a_432_, 0);
lean_dec(v_unused_577_);
v___x_516_ = v_a_432_;
v_isShared_517_ = v_isSharedCheck_575_;
goto v_resetjp_515_;
}
else
{
lean_dec(v_a_432_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_575_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
uint8_t v___x_518_; uint8_t v_got_519_; uint8_t v___x_520_; 
v___x_518_ = 32;
v_got_519_ = lean_byte_array_fget(v_array_433_, v___x_436_);
v___x_520_ = lean_uint8_dec_eq(v_got_519_, v___x_518_);
if (v___x_520_ == 0)
{
lean_object* v___x_522_; 
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 1, v___x_436_);
v___x_522_ = v___x_516_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_array_433_);
lean_ctor_set(v_reuseFailAlloc_525_, 1, v___x_436_);
v___x_522_ = v_reuseFailAlloc_525_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_523_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_522_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
return v___x_524_;
}
}
else
{
lean_object* v___x_526_; lean_object* v___x_528_; 
v___x_526_ = lean_nat_add(v___x_436_, v___x_435_);
lean_dec(v___x_436_);
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 1, v___x_526_);
v___x_528_ = v___x_516_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v_array_433_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v___x_526_);
v___x_528_ = v_reuseFailAlloc_574_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_528_);
if (lean_obj_tag(v___x_529_) == 0)
{
lean_object* v_pos_530_; lean_object* v_res_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_564_; 
v_pos_530_ = lean_ctor_get(v___x_529_, 0);
v_res_531_ = lean_ctor_get(v___x_529_, 1);
v_isSharedCheck_564_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_564_ == 0)
{
v___x_533_ = v___x_529_;
v_isShared_534_ = v_isSharedCheck_564_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_res_531_);
lean_inc(v_pos_530_);
lean_dec(v___x_529_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_564_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v_array_535_; lean_object* v_idx_536_; lean_object* v___x_537_; uint8_t v___x_538_; 
v_array_535_ = lean_ctor_get(v_pos_530_, 0);
v_idx_536_ = lean_ctor_get(v_pos_530_, 1);
v___x_537_ = lean_byte_array_size(v_array_535_);
v___x_538_ = lean_nat_dec_lt(v_idx_536_, v___x_537_);
if (v___x_538_ == 0)
{
lean_object* v___x_539_; lean_object* v___x_541_; 
lean_dec(v_res_531_);
v___x_539_ = lean_box(0);
if (v_isShared_534_ == 0)
{
lean_ctor_set_tag(v___x_533_, 1);
lean_ctor_set(v___x_533_, 1, v___x_539_);
v___x_541_ = v___x_533_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_pos_530_);
lean_ctor_set(v_reuseFailAlloc_542_, 1, v___x_539_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
return v___x_541_;
}
}
else
{
uint8_t v___x_543_; uint8_t v_got_544_; uint8_t v___x_545_; 
v___x_543_ = 48;
v_got_544_ = lean_byte_array_fget(v_array_535_, v_idx_536_);
v___x_545_ = lean_uint8_dec_eq(v_got_544_, v___x_543_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; lean_object* v___x_548_; 
lean_dec(v_res_531_);
v___x_546_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1));
if (v_isShared_534_ == 0)
{
lean_ctor_set_tag(v___x_533_, 1);
lean_ctor_set(v___x_533_, 1, v___x_546_);
v___x_548_ = v___x_533_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_pos_530_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
else
{
lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_561_; 
lean_inc(v_idx_536_);
lean_inc_ref(v_array_535_);
v_isSharedCheck_561_ = !lean_is_exclusive(v_pos_530_);
if (v_isSharedCheck_561_ == 0)
{
lean_object* v_unused_562_; lean_object* v_unused_563_; 
v_unused_562_ = lean_ctor_get(v_pos_530_, 1);
lean_dec(v_unused_562_);
v_unused_563_ = lean_ctor_get(v_pos_530_, 0);
lean_dec(v_unused_563_);
v___x_551_ = v_pos_530_;
v_isShared_552_ = v_isSharedCheck_561_;
goto v_resetjp_550_;
}
else
{
lean_dec(v_pos_530_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_561_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_553_; lean_object* v___x_555_; 
v___x_553_ = lean_nat_add(v_idx_536_, v___x_435_);
lean_dec(v_idx_536_);
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 1, v___x_553_);
v___x_555_ = v___x_551_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_array_535_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v___x_553_);
v___x_555_ = v_reuseFailAlloc_560_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
lean_object* v___x_556_; lean_object* v___x_558_; 
v___x_556_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_556_, 0, v_res_531_);
if (v_isShared_534_ == 0)
{
lean_ctor_set(v___x_533_, 1, v___x_556_);
lean_ctor_set(v___x_533_, 0, v___x_555_);
v___x_558_ = v___x_533_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v___x_555_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v___x_556_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_565_; lean_object* v_err_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_573_; 
v_pos_565_ = lean_ctor_get(v___x_529_, 0);
v_err_566_ = lean_ctor_get(v___x_529_, 1);
v_isSharedCheck_573_ = !lean_is_exclusive(v___x_529_);
if (v_isSharedCheck_573_ == 0)
{
v___x_568_ = v___x_529_;
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_err_566_);
lean_inc(v_pos_565_);
lean_dec(v___x_529_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_571_; 
if (v_isShared_569_ == 0)
{
v___x_571_ = v___x_568_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_pos_565_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v_err_566_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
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
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseLit(lean_object* v_a_578_){
_start:
{
lean_object* v_array_579_; lean_object* v_idx_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; uint8_t v___x_584_; 
v_array_579_ = lean_ctor_get(v_a_578_, 0);
v_idx_580_ = lean_ctor_get(v_a_578_, 1);
v___x_581_ = lean_unsigned_to_nat(1u);
v___x_582_ = lean_nat_add(v_idx_580_, v___x_581_);
v___x_583_ = lean_byte_array_size(v_array_579_);
v___x_584_ = lean_nat_dec_lt(v___x_582_, v___x_583_);
if (v___x_584_ == 0)
{
uint8_t v___x_585_; 
v___x_585_ = lean_nat_dec_lt(v_idx_580_, v___x_583_);
if (v___x_585_ == 0)
{
lean_object* v___x_586_; lean_object* v___x_587_; 
lean_dec(v___x_582_);
v___x_586_ = lean_box(0);
v___x_587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_587_, 0, v_a_578_);
lean_ctor_set(v___x_587_, 1, v___x_586_);
return v___x_587_;
}
else
{
uint8_t v___x_588_; uint8_t v___x_589_; uint8_t v___x_590_; 
v___x_588_ = lean_byte_array_fget(v_array_579_, v_idx_580_);
v___x_589_ = 45;
v___x_590_ = lean_uint8_dec_eq(v___x_588_, v___x_589_);
if (v___x_590_ == 0)
{
uint8_t v___x_594_; uint8_t v___x_595_; 
v___x_594_ = 48;
v___x_595_ = lean_uint8_dec_le(v___x_594_, v___x_588_);
if (v___x_595_ == 0)
{
lean_dec(v___x_582_);
goto v___jp_591_;
}
else
{
uint8_t v___x_596_; uint8_t v___x_597_; 
v___x_596_ = 57;
v___x_597_ = lean_uint8_dec_le(v___x_588_, v___x_596_);
if (v___x_597_ == 0)
{
lean_dec(v___x_582_);
goto v___jp_591_;
}
else
{
lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_625_; 
lean_inc_ref(v_array_579_);
v_isSharedCheck_625_ = !lean_is_exclusive(v_a_578_);
if (v_isSharedCheck_625_ == 0)
{
lean_object* v_unused_626_; lean_object* v_unused_627_; 
v_unused_626_ = lean_ctor_get(v_a_578_, 1);
lean_dec(v_unused_626_);
v_unused_627_ = lean_ctor_get(v_a_578_, 0);
lean_dec(v_unused_627_);
v___x_599_ = v_a_578_;
v_isShared_600_ = v_isSharedCheck_625_;
goto v_resetjp_598_;
}
else
{
lean_dec(v_a_578_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_625_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v_it_x27_602_; 
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 1, v___x_582_);
v_it_x27_602_ = v___x_599_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_624_; 
v_reuseFailAlloc_624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_624_, 0, v_array_579_);
lean_ctor_set(v_reuseFailAlloc_624_, 1, v___x_582_);
v_it_x27_602_ = v_reuseFailAlloc_624_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
uint32_t v___x_603_; uint8_t v___x_604_; uint8_t v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v_fst_608_; lean_object* v_snd_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_623_; 
v___x_603_ = lean_uint8_to_uint32(v___x_588_);
v___x_604_ = lean_uint32_to_uint8(v___x_603_);
v___x_605_ = lean_uint8_sub(v___x_604_, v___x_594_);
v___x_606_ = lean_uint8_to_nat(v___x_605_);
v___x_607_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_602_, v___x_606_);
v_fst_608_ = lean_ctor_get(v___x_607_, 0);
v_snd_609_ = lean_ctor_get(v___x_607_, 1);
v_isSharedCheck_623_ = !lean_is_exclusive(v___x_607_);
if (v_isSharedCheck_623_ == 0)
{
v___x_611_ = v___x_607_;
v_isShared_612_ = v_isSharedCheck_623_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_snd_609_);
lean_inc(v_fst_608_);
lean_dec(v___x_607_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_623_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_613_ = lean_unsigned_to_nat(0u);
v___x_614_ = lean_nat_dec_eq(v_fst_608_, v___x_613_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; lean_object* v___x_617_; 
v___x_615_ = lean_nat_to_int(v_fst_608_);
if (v_isShared_612_ == 0)
{
lean_ctor_set(v___x_611_, 1, v___x_615_);
lean_ctor_set(v___x_611_, 0, v_snd_609_);
v___x_617_ = v___x_611_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_snd_609_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
else
{
lean_object* v___x_619_; lean_object* v___x_621_; 
lean_dec(v_fst_608_);
v___x_619_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 1);
lean_ctor_set(v___x_611_, 1, v___x_619_);
lean_ctor_set(v___x_611_, 0, v_snd_609_);
v___x_621_ = v___x_611_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v_snd_609_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v___x_619_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
return v___x_621_;
}
}
}
}
}
}
}
v___jp_591_:
{
lean_object* v___x_592_; lean_object* v___x_593_; 
v___x_592_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_593_, 0, v_a_578_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
return v___x_593_;
}
}
else
{
lean_object* v___x_629_; uint8_t v_isShared_630_; uint8_t v_isSharedCheck_668_; 
lean_inc_ref(v_array_579_);
v_isSharedCheck_668_ = !lean_is_exclusive(v_a_578_);
if (v_isSharedCheck_668_ == 0)
{
lean_object* v_unused_669_; lean_object* v_unused_670_; 
v_unused_669_ = lean_ctor_get(v_a_578_, 1);
lean_dec(v_unused_669_);
v_unused_670_ = lean_ctor_get(v_a_578_, 0);
lean_dec(v_unused_670_);
v___x_629_ = v_a_578_;
v_isShared_630_ = v_isSharedCheck_668_;
goto v_resetjp_628_;
}
else
{
lean_dec(v_a_578_);
v___x_629_ = lean_box(0);
v_isShared_630_ = v_isSharedCheck_668_;
goto v_resetjp_628_;
}
v_resetjp_628_:
{
lean_object* v___x_632_; 
lean_inc(v___x_582_);
lean_inc_ref(v_array_579_);
if (v_isShared_630_ == 0)
{
lean_ctor_set(v___x_629_, 1, v___x_582_);
v___x_632_ = v___x_629_;
goto v_reusejp_631_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_array_579_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v___x_582_);
v___x_632_ = v_reuseFailAlloc_667_;
goto v_reusejp_631_;
}
v_reusejp_631_:
{
if (v___x_584_ == 0)
{
lean_object* v___x_633_; lean_object* v___x_634_; 
lean_dec(v___x_582_);
lean_dec_ref(v_array_579_);
v___x_633_ = lean_box(0);
v___x_634_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_632_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
return v___x_634_;
}
else
{
uint8_t v_c_638_; uint8_t v___x_639_; uint8_t v___x_640_; 
v_c_638_ = lean_byte_array_fget(v_array_579_, v___x_582_);
v___x_639_ = 48;
v___x_640_ = lean_uint8_dec_le(v___x_639_, v_c_638_);
if (v___x_640_ == 0)
{
lean_dec(v___x_582_);
lean_dec_ref(v_array_579_);
goto v___jp_635_;
}
else
{
uint8_t v___x_641_; uint8_t v___x_642_; 
v___x_641_ = 57;
v___x_642_ = lean_uint8_dec_le(v_c_638_, v___x_641_);
if (v___x_642_ == 0)
{
lean_dec(v___x_582_);
lean_dec_ref(v_array_579_);
goto v___jp_635_;
}
else
{
lean_object* v___x_643_; lean_object* v_it_x27_644_; uint32_t v___x_645_; uint8_t v___x_646_; uint8_t v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v_fst_650_; lean_object* v_snd_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_666_; 
lean_dec_ref(v___x_632_);
v___x_643_ = lean_nat_add(v___x_582_, v___x_581_);
lean_dec(v___x_582_);
v_it_x27_644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_644_, 0, v_array_579_);
lean_ctor_set(v_it_x27_644_, 1, v___x_643_);
v___x_645_ = lean_uint8_to_uint32(v_c_638_);
v___x_646_ = lean_uint32_to_uint8(v___x_645_);
v___x_647_ = lean_uint8_sub(v___x_646_, v___x_639_);
v___x_648_ = lean_uint8_to_nat(v___x_647_);
v___x_649_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_644_, v___x_648_);
v_fst_650_ = lean_ctor_get(v___x_649_, 0);
v_snd_651_ = lean_ctor_get(v___x_649_, 1);
v_isSharedCheck_666_ = !lean_is_exclusive(v___x_649_);
if (v_isSharedCheck_666_ == 0)
{
v___x_653_ = v___x_649_;
v_isShared_654_ = v_isSharedCheck_666_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_snd_651_);
lean_inc(v_fst_650_);
lean_dec(v___x_649_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_666_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; uint8_t v___x_656_; 
v___x_655_ = lean_unsigned_to_nat(0u);
v___x_656_ = lean_nat_dec_eq(v_fst_650_, v___x_655_);
if (v___x_656_ == 0)
{
lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_660_; 
v___x_657_ = lean_nat_to_int(v_fst_650_);
v___x_658_ = lean_int_neg(v___x_657_);
lean_dec(v___x_657_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v___x_658_);
lean_ctor_set(v___x_653_, 0, v_snd_651_);
v___x_660_ = v___x_653_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v_snd_651_);
lean_ctor_set(v_reuseFailAlloc_661_, 1, v___x_658_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
else
{
lean_object* v___x_662_; lean_object* v___x_664_; 
lean_dec(v_fst_650_);
v___x_662_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_654_ == 0)
{
lean_ctor_set_tag(v___x_653_, 1);
lean_ctor_set(v___x_653_, 1, v___x_662_);
lean_ctor_set(v___x_653_, 0, v_snd_651_);
v___x_664_ = v___x_653_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_snd_651_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v___x_662_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
return v___x_664_;
}
}
}
}
}
v___jp_635_:
{
lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_636_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_632_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
return v___x_637_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_671_; uint8_t v___x_672_; uint8_t v___x_673_; 
v___x_671_ = lean_byte_array_fget(v_array_579_, v_idx_580_);
v___x_672_ = 45;
v___x_673_ = lean_uint8_dec_eq(v___x_671_, v___x_672_);
if (v___x_673_ == 0)
{
uint8_t v___x_677_; uint8_t v___x_678_; 
v___x_677_ = 48;
v___x_678_ = lean_uint8_dec_le(v___x_677_, v___x_671_);
if (v___x_678_ == 0)
{
lean_dec(v___x_582_);
goto v___jp_674_;
}
else
{
uint8_t v___x_679_; uint8_t v___x_680_; 
v___x_679_ = 57;
v___x_680_ = lean_uint8_dec_le(v___x_671_, v___x_679_);
if (v___x_680_ == 0)
{
lean_dec(v___x_582_);
goto v___jp_674_;
}
else
{
lean_object* v___x_682_; uint8_t v_isShared_683_; uint8_t v_isSharedCheck_708_; 
lean_inc_ref(v_array_579_);
v_isSharedCheck_708_ = !lean_is_exclusive(v_a_578_);
if (v_isSharedCheck_708_ == 0)
{
lean_object* v_unused_709_; lean_object* v_unused_710_; 
v_unused_709_ = lean_ctor_get(v_a_578_, 1);
lean_dec(v_unused_709_);
v_unused_710_ = lean_ctor_get(v_a_578_, 0);
lean_dec(v_unused_710_);
v___x_682_ = v_a_578_;
v_isShared_683_ = v_isSharedCheck_708_;
goto v_resetjp_681_;
}
else
{
lean_dec(v_a_578_);
v___x_682_ = lean_box(0);
v_isShared_683_ = v_isSharedCheck_708_;
goto v_resetjp_681_;
}
v_resetjp_681_:
{
lean_object* v_it_x27_685_; 
if (v_isShared_683_ == 0)
{
lean_ctor_set(v___x_682_, 1, v___x_582_);
v_it_x27_685_ = v___x_682_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_array_579_);
lean_ctor_set(v_reuseFailAlloc_707_, 1, v___x_582_);
v_it_x27_685_ = v_reuseFailAlloc_707_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
uint32_t v___x_686_; uint8_t v___x_687_; uint8_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v_fst_691_; lean_object* v_snd_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_706_; 
v___x_686_ = lean_uint8_to_uint32(v___x_671_);
v___x_687_ = lean_uint32_to_uint8(v___x_686_);
v___x_688_ = lean_uint8_sub(v___x_687_, v___x_677_);
v___x_689_ = lean_uint8_to_nat(v___x_688_);
v___x_690_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_685_, v___x_689_);
v_fst_691_ = lean_ctor_get(v___x_690_, 0);
v_snd_692_ = lean_ctor_get(v___x_690_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v___x_690_);
if (v_isSharedCheck_706_ == 0)
{
v___x_694_ = v___x_690_;
v_isShared_695_ = v_isSharedCheck_706_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_snd_692_);
lean_inc(v_fst_691_);
lean_dec(v___x_690_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_706_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_696_ = lean_unsigned_to_nat(0u);
v___x_697_ = lean_nat_dec_eq(v_fst_691_, v___x_696_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_698_ = lean_nat_to_int(v_fst_691_);
if (v_isShared_695_ == 0)
{
lean_ctor_set(v___x_694_, 1, v___x_698_);
lean_ctor_set(v___x_694_, 0, v_snd_692_);
v___x_700_ = v___x_694_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_snd_692_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v___x_698_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
else
{
lean_object* v___x_702_; lean_object* v___x_704_; 
lean_dec(v_fst_691_);
v___x_702_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_695_ == 0)
{
lean_ctor_set_tag(v___x_694_, 1);
lean_ctor_set(v___x_694_, 1, v___x_702_);
lean_ctor_set(v___x_694_, 0, v_snd_692_);
v___x_704_ = v___x_694_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_snd_692_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_702_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
}
}
}
}
v___jp_674_:
{
lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_675_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_676_, 0, v_a_578_);
lean_ctor_set(v___x_676_, 1, v___x_675_);
return v___x_676_;
}
}
else
{
lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_749_; 
lean_inc_ref(v_array_579_);
v_isSharedCheck_749_ = !lean_is_exclusive(v_a_578_);
if (v_isSharedCheck_749_ == 0)
{
lean_object* v_unused_750_; lean_object* v_unused_751_; 
v_unused_750_ = lean_ctor_get(v_a_578_, 1);
lean_dec(v_unused_750_);
v_unused_751_ = lean_ctor_get(v_a_578_, 0);
lean_dec(v_unused_751_);
v___x_712_ = v_a_578_;
v_isShared_713_ = v_isSharedCheck_749_;
goto v_resetjp_711_;
}
else
{
lean_dec(v_a_578_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_749_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_715_; 
lean_inc(v___x_582_);
lean_inc_ref(v_array_579_);
if (v_isShared_713_ == 0)
{
lean_ctor_set(v___x_712_, 1, v___x_582_);
v___x_715_ = v___x_712_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v_array_579_);
lean_ctor_set(v_reuseFailAlloc_748_, 1, v___x_582_);
v___x_715_ = v_reuseFailAlloc_748_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
uint8_t v_c_719_; uint8_t v___x_720_; uint8_t v___x_721_; 
v_c_719_ = lean_byte_array_fget(v_array_579_, v___x_582_);
v___x_720_ = 48;
v___x_721_ = lean_uint8_dec_le(v___x_720_, v_c_719_);
if (v___x_721_ == 0)
{
lean_dec(v___x_582_);
lean_dec_ref(v_array_579_);
goto v___jp_716_;
}
else
{
uint8_t v___x_722_; uint8_t v___x_723_; 
v___x_722_ = 57;
v___x_723_ = lean_uint8_dec_le(v_c_719_, v___x_722_);
if (v___x_723_ == 0)
{
lean_dec(v___x_582_);
lean_dec_ref(v_array_579_);
goto v___jp_716_;
}
else
{
lean_object* v___x_724_; lean_object* v_it_x27_725_; uint32_t v___x_726_; uint8_t v___x_727_; uint8_t v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_fst_731_; lean_object* v_snd_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_747_; 
lean_dec_ref(v___x_715_);
v___x_724_ = lean_nat_add(v___x_582_, v___x_581_);
lean_dec(v___x_582_);
v_it_x27_725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_725_, 0, v_array_579_);
lean_ctor_set(v_it_x27_725_, 1, v___x_724_);
v___x_726_ = lean_uint8_to_uint32(v_c_719_);
v___x_727_ = lean_uint32_to_uint8(v___x_726_);
v___x_728_ = lean_uint8_sub(v___x_727_, v___x_720_);
v___x_729_ = lean_uint8_to_nat(v___x_728_);
v___x_730_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_725_, v___x_729_);
v_fst_731_ = lean_ctor_get(v___x_730_, 0);
v_snd_732_ = lean_ctor_get(v___x_730_, 1);
v_isSharedCheck_747_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_747_ == 0)
{
v___x_734_ = v___x_730_;
v_isShared_735_ = v_isSharedCheck_747_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_snd_732_);
lean_inc(v_fst_731_);
lean_dec(v___x_730_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_747_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_736_ = lean_unsigned_to_nat(0u);
v___x_737_ = lean_nat_dec_eq(v_fst_731_, v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_741_; 
v___x_738_ = lean_nat_to_int(v_fst_731_);
v___x_739_ = lean_int_neg(v___x_738_);
lean_dec(v___x_738_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 1, v___x_739_);
lean_ctor_set(v___x_734_, 0, v_snd_732_);
v___x_741_ = v___x_734_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_snd_732_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v___x_739_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
else
{
lean_object* v___x_743_; lean_object* v___x_745_; 
lean_dec(v_fst_731_);
v___x_743_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_735_ == 0)
{
lean_ctor_set_tag(v___x_734_, 1);
lean_ctor_set(v___x_734_, 1, v___x_743_);
lean_ctor_set(v___x_734_, 0, v_snd_732_);
v___x_745_ = v___x_734_;
goto v_reusejp_744_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v_snd_732_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v___x_743_);
v___x_745_ = v_reuseFailAlloc_746_;
goto v_reusejp_744_;
}
v_reusejp_744_:
{
return v___x_745_;
}
}
}
}
}
v___jp_716_:
{
lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_717_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_718_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_718_, 0, v___x_715_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
return v___x_718_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_litWs(lean_object* v_a_752_){
_start:
{
lean_object* v_array_753_; lean_object* v_idx_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; uint8_t v___x_758_; 
v_array_753_ = lean_ctor_get(v_a_752_, 0);
v_idx_754_ = lean_ctor_get(v_a_752_, 1);
v___x_755_ = lean_unsigned_to_nat(1u);
v___x_756_ = lean_nat_add(v_idx_754_, v___x_755_);
v___x_757_ = lean_byte_array_size(v_array_753_);
v___x_758_ = lean_nat_dec_lt(v___x_756_, v___x_757_);
if (v___x_758_ == 0)
{
uint8_t v___x_759_; 
v___x_759_ = lean_nat_dec_lt(v_idx_754_, v___x_757_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; lean_object* v___x_761_; 
lean_dec(v___x_756_);
v___x_760_ = lean_box(0);
v___x_761_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_761_, 0, v_a_752_);
lean_ctor_set(v___x_761_, 1, v___x_760_);
return v___x_761_;
}
else
{
lean_object* v_pos_763_; lean_object* v_res_764_; uint8_t v___x_787_; uint8_t v___x_788_; uint8_t v___x_789_; 
v___x_787_ = lean_byte_array_fget(v_array_753_, v_idx_754_);
v___x_788_ = 45;
v___x_789_ = lean_uint8_dec_eq(v___x_787_, v___x_788_);
if (v___x_789_ == 0)
{
uint8_t v___x_793_; uint8_t v___x_794_; 
v___x_793_ = 48;
v___x_794_ = lean_uint8_dec_le(v___x_793_, v___x_787_);
if (v___x_794_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_790_;
}
else
{
uint8_t v___x_795_; uint8_t v___x_796_; 
v___x_795_ = 57;
v___x_796_ = lean_uint8_dec_le(v___x_787_, v___x_795_);
if (v___x_796_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_790_;
}
else
{
lean_object* v_it_x27_797_; uint32_t v___x_798_; uint8_t v___x_799_; uint8_t v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v_fst_803_; lean_object* v_snd_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_815_; 
lean_inc_ref(v_array_753_);
v_it_x27_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_797_, 0, v_array_753_);
lean_ctor_set(v_it_x27_797_, 1, v___x_756_);
v___x_798_ = lean_uint8_to_uint32(v___x_787_);
v___x_799_ = lean_uint32_to_uint8(v___x_798_);
v___x_800_ = lean_uint8_sub(v___x_799_, v___x_793_);
v___x_801_ = lean_uint8_to_nat(v___x_800_);
v___x_802_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_797_, v___x_801_);
v_fst_803_ = lean_ctor_get(v___x_802_, 0);
v_snd_804_ = lean_ctor_get(v___x_802_, 1);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_802_);
if (v_isSharedCheck_815_ == 0)
{
v___x_806_ = v___x_802_;
v_isShared_807_ = v_isSharedCheck_815_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_snd_804_);
lean_inc(v_fst_803_);
lean_dec(v___x_802_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_815_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = lean_nat_dec_eq(v_fst_803_, v___x_808_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; 
lean_del_object(v___x_806_);
lean_dec_ref(v_a_752_);
v___x_810_ = lean_nat_to_int(v_fst_803_);
v_pos_763_ = v_snd_804_;
v_res_764_ = v___x_810_;
goto v___jp_762_;
}
else
{
lean_object* v___x_811_; lean_object* v___x_813_; 
lean_dec(v_snd_804_);
lean_dec(v_fst_803_);
v___x_811_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_807_ == 0)
{
lean_ctor_set_tag(v___x_806_, 1);
lean_ctor_set(v___x_806_, 1, v___x_811_);
lean_ctor_set(v___x_806_, 0, v_a_752_);
v___x_813_ = v___x_806_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_a_752_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v___x_811_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
}
}
v___jp_790_:
{
lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_791_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_792_, 0, v_a_752_);
lean_ctor_set(v___x_792_, 1, v___x_791_);
return v___x_792_;
}
}
else
{
if (v___x_758_ == 0)
{
lean_object* v___x_816_; lean_object* v___x_817_; 
lean_dec(v___x_756_);
v___x_816_ = lean_box(0);
v___x_817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_817_, 0, v_a_752_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
return v___x_817_;
}
else
{
uint8_t v_c_821_; uint8_t v___x_822_; uint8_t v___x_823_; 
v_c_821_ = lean_byte_array_fget(v_array_753_, v___x_756_);
v___x_822_ = 48;
v___x_823_ = lean_uint8_dec_le(v___x_822_, v_c_821_);
if (v___x_823_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_818_;
}
else
{
uint8_t v___x_824_; uint8_t v___x_825_; 
v___x_824_ = 57;
v___x_825_ = lean_uint8_dec_le(v_c_821_, v___x_824_);
if (v___x_825_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_818_;
}
else
{
lean_object* v___x_826_; lean_object* v_it_x27_827_; uint32_t v___x_828_; uint8_t v___x_829_; uint8_t v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v_fst_833_; lean_object* v_snd_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_846_; 
v___x_826_ = lean_nat_add(v___x_756_, v___x_755_);
lean_dec(v___x_756_);
lean_inc_ref(v_array_753_);
v_it_x27_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_827_, 0, v_array_753_);
lean_ctor_set(v_it_x27_827_, 1, v___x_826_);
v___x_828_ = lean_uint8_to_uint32(v_c_821_);
v___x_829_ = lean_uint32_to_uint8(v___x_828_);
v___x_830_ = lean_uint8_sub(v___x_829_, v___x_822_);
v___x_831_ = lean_uint8_to_nat(v___x_830_);
v___x_832_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_827_, v___x_831_);
v_fst_833_ = lean_ctor_get(v___x_832_, 0);
v_snd_834_ = lean_ctor_get(v___x_832_, 1);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_832_);
if (v_isSharedCheck_846_ == 0)
{
v___x_836_ = v___x_832_;
v_isShared_837_ = v_isSharedCheck_846_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_snd_834_);
lean_inc(v_fst_833_);
lean_dec(v___x_832_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_846_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v___x_838_; uint8_t v___x_839_; 
v___x_838_ = lean_unsigned_to_nat(0u);
v___x_839_ = lean_nat_dec_eq(v_fst_833_, v___x_838_);
if (v___x_839_ == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_del_object(v___x_836_);
lean_dec_ref(v_a_752_);
v___x_840_ = lean_nat_to_int(v_fst_833_);
v___x_841_ = lean_int_neg(v___x_840_);
lean_dec(v___x_840_);
v_pos_763_ = v_snd_834_;
v_res_764_ = v___x_841_;
goto v___jp_762_;
}
else
{
lean_object* v___x_842_; lean_object* v___x_844_; 
lean_dec(v_snd_834_);
lean_dec(v_fst_833_);
v___x_842_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_837_ == 0)
{
lean_ctor_set_tag(v___x_836_, 1);
lean_ctor_set(v___x_836_, 1, v___x_842_);
lean_ctor_set(v___x_836_, 0, v_a_752_);
v___x_844_ = v___x_836_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_a_752_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v___x_842_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
}
}
}
v___jp_818_:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_820_, 0, v_a_752_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
return v___x_820_;
}
}
}
v___jp_762_:
{
lean_object* v_array_765_; lean_object* v_idx_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v_array_765_ = lean_ctor_get(v_pos_763_, 0);
v_idx_766_ = lean_ctor_get(v_pos_763_, 1);
v___x_767_ = lean_byte_array_size(v_array_765_);
v___x_768_ = lean_nat_dec_lt(v_idx_766_, v___x_767_);
if (v___x_768_ == 0)
{
lean_object* v___x_769_; lean_object* v___x_770_; 
lean_dec(v_res_764_);
v___x_769_ = lean_box(0);
v___x_770_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_770_, 0, v_pos_763_);
lean_ctor_set(v___x_770_, 1, v___x_769_);
return v___x_770_;
}
else
{
uint8_t v___x_771_; uint8_t v_got_772_; uint8_t v___x_773_; 
v___x_771_ = 32;
v_got_772_ = lean_byte_array_fget(v_array_765_, v_idx_766_);
v___x_773_ = lean_uint8_dec_eq(v_got_772_, v___x_771_);
if (v___x_773_ == 0)
{
lean_object* v___x_774_; lean_object* v___x_775_; 
lean_dec(v_res_764_);
v___x_774_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_775_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_775_, 0, v_pos_763_);
lean_ctor_set(v___x_775_, 1, v___x_774_);
return v___x_775_;
}
else
{
lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_784_; 
lean_inc(v_idx_766_);
lean_inc_ref(v_array_765_);
v_isSharedCheck_784_ = !lean_is_exclusive(v_pos_763_);
if (v_isSharedCheck_784_ == 0)
{
lean_object* v_unused_785_; lean_object* v_unused_786_; 
v_unused_785_ = lean_ctor_get(v_pos_763_, 1);
lean_dec(v_unused_785_);
v_unused_786_ = lean_ctor_get(v_pos_763_, 0);
lean_dec(v_unused_786_);
v___x_777_ = v_pos_763_;
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
else
{
lean_dec(v_pos_763_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_779_ = lean_nat_add(v_idx_766_, v___x_755_);
lean_dec(v_idx_766_);
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 1, v___x_779_);
v___x_781_ = v___x_777_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v_array_765_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v___x_779_);
v___x_781_ = v_reuseFailAlloc_783_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v___x_781_);
lean_ctor_set(v___x_782_, 1, v_res_764_);
return v___x_782_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_848_; lean_object* v_res_849_; uint8_t v___x_872_; uint8_t v___x_873_; uint8_t v___x_874_; 
v___x_872_ = lean_byte_array_fget(v_array_753_, v_idx_754_);
v___x_873_ = 45;
v___x_874_ = lean_uint8_dec_eq(v___x_872_, v___x_873_);
if (v___x_874_ == 0)
{
uint8_t v___x_878_; uint8_t v___x_879_; 
v___x_878_ = 48;
v___x_879_ = lean_uint8_dec_le(v___x_878_, v___x_872_);
if (v___x_879_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_875_;
}
else
{
uint8_t v___x_880_; uint8_t v___x_881_; 
v___x_880_ = 57;
v___x_881_ = lean_uint8_dec_le(v___x_872_, v___x_880_);
if (v___x_881_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_875_;
}
else
{
lean_object* v_it_x27_882_; uint32_t v___x_883_; uint8_t v___x_884_; uint8_t v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v_fst_888_; lean_object* v_snd_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_900_; 
lean_inc_ref(v_array_753_);
v_it_x27_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_882_, 0, v_array_753_);
lean_ctor_set(v_it_x27_882_, 1, v___x_756_);
v___x_883_ = lean_uint8_to_uint32(v___x_872_);
v___x_884_ = lean_uint32_to_uint8(v___x_883_);
v___x_885_ = lean_uint8_sub(v___x_884_, v___x_878_);
v___x_886_ = lean_uint8_to_nat(v___x_885_);
v___x_887_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_882_, v___x_886_);
v_fst_888_ = lean_ctor_get(v___x_887_, 0);
v_snd_889_ = lean_ctor_get(v___x_887_, 1);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_900_ == 0)
{
v___x_891_ = v___x_887_;
v_isShared_892_ = v_isSharedCheck_900_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_snd_889_);
lean_inc(v_fst_888_);
lean_dec(v___x_887_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_900_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_893_ = lean_unsigned_to_nat(0u);
v___x_894_ = lean_nat_dec_eq(v_fst_888_, v___x_893_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; 
lean_del_object(v___x_891_);
lean_dec_ref(v_a_752_);
v___x_895_ = lean_nat_to_int(v_fst_888_);
v_pos_848_ = v_snd_889_;
v_res_849_ = v___x_895_;
goto v___jp_847_;
}
else
{
lean_object* v___x_896_; lean_object* v___x_898_; 
lean_dec(v_snd_889_);
lean_dec(v_fst_888_);
v___x_896_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_892_ == 0)
{
lean_ctor_set_tag(v___x_891_, 1);
lean_ctor_set(v___x_891_, 1, v___x_896_);
lean_ctor_set(v___x_891_, 0, v_a_752_);
v___x_898_ = v___x_891_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_a_752_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v___x_896_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
}
}
}
}
}
v___jp_875_:
{
lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_876_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_877_, 0, v_a_752_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
return v___x_877_;
}
}
else
{
uint8_t v_c_904_; uint8_t v___x_905_; uint8_t v___x_906_; 
v_c_904_ = lean_byte_array_fget(v_array_753_, v___x_756_);
v___x_905_ = 48;
v___x_906_ = lean_uint8_dec_le(v___x_905_, v_c_904_);
if (v___x_906_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_901_;
}
else
{
uint8_t v___x_907_; uint8_t v___x_908_; 
v___x_907_ = 57;
v___x_908_ = lean_uint8_dec_le(v_c_904_, v___x_907_);
if (v___x_908_ == 0)
{
lean_dec(v___x_756_);
goto v___jp_901_;
}
else
{
lean_object* v___x_909_; lean_object* v_it_x27_910_; uint32_t v___x_911_; uint8_t v___x_912_; uint8_t v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v_fst_916_; lean_object* v_snd_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_929_; 
v___x_909_ = lean_nat_add(v___x_756_, v___x_755_);
lean_dec(v___x_756_);
lean_inc_ref(v_array_753_);
v_it_x27_910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_910_, 0, v_array_753_);
lean_ctor_set(v_it_x27_910_, 1, v___x_909_);
v___x_911_ = lean_uint8_to_uint32(v_c_904_);
v___x_912_ = lean_uint32_to_uint8(v___x_911_);
v___x_913_ = lean_uint8_sub(v___x_912_, v___x_905_);
v___x_914_ = lean_uint8_to_nat(v___x_913_);
v___x_915_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_910_, v___x_914_);
v_fst_916_ = lean_ctor_get(v___x_915_, 0);
v_snd_917_ = lean_ctor_get(v___x_915_, 1);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_915_);
if (v_isSharedCheck_929_ == 0)
{
v___x_919_ = v___x_915_;
v_isShared_920_ = v_isSharedCheck_929_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_snd_917_);
lean_inc(v_fst_916_);
lean_dec(v___x_915_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_929_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v___x_921_; uint8_t v___x_922_; 
v___x_921_ = lean_unsigned_to_nat(0u);
v___x_922_ = lean_nat_dec_eq(v_fst_916_, v___x_921_);
if (v___x_922_ == 0)
{
lean_object* v___x_923_; lean_object* v___x_924_; 
lean_del_object(v___x_919_);
lean_dec_ref(v_a_752_);
v___x_923_ = lean_nat_to_int(v_fst_916_);
v___x_924_ = lean_int_neg(v___x_923_);
lean_dec(v___x_923_);
v_pos_848_ = v_snd_917_;
v_res_849_ = v___x_924_;
goto v___jp_847_;
}
else
{
lean_object* v___x_925_; lean_object* v___x_927_; 
lean_dec(v_snd_917_);
lean_dec(v_fst_916_);
v___x_925_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_920_ == 0)
{
lean_ctor_set_tag(v___x_919_, 1);
lean_ctor_set(v___x_919_, 1, v___x_925_);
lean_ctor_set(v___x_919_, 0, v_a_752_);
v___x_927_ = v___x_919_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_752_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v___x_925_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
}
v___jp_901_:
{
lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_902_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_903_, 0, v_a_752_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
return v___x_903_;
}
}
v___jp_847_:
{
lean_object* v_array_850_; lean_object* v_idx_851_; lean_object* v___x_852_; uint8_t v___x_853_; 
v_array_850_ = lean_ctor_get(v_pos_848_, 0);
v_idx_851_ = lean_ctor_get(v_pos_848_, 1);
v___x_852_ = lean_byte_array_size(v_array_850_);
v___x_853_ = lean_nat_dec_lt(v_idx_851_, v___x_852_);
if (v___x_853_ == 0)
{
lean_object* v___x_854_; lean_object* v___x_855_; 
lean_dec(v_res_849_);
v___x_854_ = lean_box(0);
v___x_855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_855_, 0, v_pos_848_);
lean_ctor_set(v___x_855_, 1, v___x_854_);
return v___x_855_;
}
else
{
uint8_t v___x_856_; uint8_t v_got_857_; uint8_t v___x_858_; 
v___x_856_ = 32;
v_got_857_ = lean_byte_array_fget(v_array_850_, v_idx_851_);
v___x_858_ = lean_uint8_dec_eq(v_got_857_, v___x_856_);
if (v___x_858_ == 0)
{
lean_object* v___x_859_; lean_object* v___x_860_; 
lean_dec(v_res_849_);
v___x_859_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_860_, 0, v_pos_848_);
lean_ctor_set(v___x_860_, 1, v___x_859_);
return v___x_860_;
}
else
{
lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_869_; 
lean_inc(v_idx_851_);
lean_inc_ref(v_array_850_);
v_isSharedCheck_869_ = !lean_is_exclusive(v_pos_848_);
if (v_isSharedCheck_869_ == 0)
{
lean_object* v_unused_870_; lean_object* v_unused_871_; 
v_unused_870_ = lean_ctor_get(v_pos_848_, 1);
lean_dec(v_unused_870_);
v_unused_871_ = lean_ctor_get(v_pos_848_, 0);
lean_dec(v_unused_871_);
v___x_862_ = v_pos_848_;
v_isShared_863_ = v_isSharedCheck_869_;
goto v_resetjp_861_;
}
else
{
lean_dec(v_pos_848_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_869_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_864_; lean_object* v___x_866_; 
v___x_864_ = lean_nat_add(v_idx_851_, v___x_755_);
lean_dec(v_idx_851_);
if (v_isShared_863_ == 0)
{
lean_ctor_set(v___x_862_, 1, v___x_864_);
v___x_866_ = v___x_862_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_array_850_);
lean_ctor_set(v_reuseFailAlloc_868_, 1, v___x_864_);
v___x_866_ = v_reuseFailAlloc_868_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_867_; 
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v___x_866_);
lean_ctor_set(v___x_867_, 1, v_res_849_);
return v___x_867_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__0(lean_object* v_a_930_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = lean_nat_to_int(v_a_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(lean_object* v_acc_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_array_934_; lean_object* v_idx_935_; lean_object* v_pos_937_; lean_object* v_idx_938_; lean_object* v_err_939_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; uint8_t v___x_946_; 
v_array_934_ = lean_ctor_get(v_a_933_, 0);
v_idx_935_ = lean_ctor_get(v_a_933_, 1);
lean_inc(v_idx_935_);
v___x_943_ = lean_unsigned_to_nat(1u);
v___x_944_ = lean_nat_add(v_idx_935_, v___x_943_);
v___x_945_ = lean_byte_array_size(v_array_934_);
v___x_946_ = lean_nat_dec_lt(v___x_944_, v___x_945_);
if (v___x_946_ == 0)
{
uint8_t v___x_947_; 
v___x_947_ = lean_nat_dec_lt(v_idx_935_, v___x_945_);
if (v___x_947_ == 0)
{
lean_object* v___x_948_; 
lean_dec(v___x_944_);
v___x_948_ = lean_box(0);
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_948_;
goto v___jp_936_;
}
else
{
lean_object* v_pos_950_; lean_object* v_res_951_; uint8_t v___x_973_; uint8_t v___x_974_; uint8_t v___x_975_; 
v___x_973_ = lean_byte_array_fget(v_array_934_, v_idx_935_);
v___x_974_ = 45;
v___x_975_ = lean_uint8_dec_eq(v___x_973_, v___x_974_);
if (v___x_975_ == 0)
{
uint8_t v___x_978_; uint8_t v___x_979_; 
v___x_978_ = 48;
v___x_979_ = lean_uint8_dec_le(v___x_978_, v___x_973_);
if (v___x_979_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_976_;
}
else
{
uint8_t v___x_980_; uint8_t v___x_981_; 
v___x_980_ = 57;
v___x_981_ = lean_uint8_dec_le(v___x_973_, v___x_980_);
if (v___x_981_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_976_;
}
else
{
lean_object* v_it_x27_982_; uint32_t v___x_983_; uint8_t v___x_984_; uint8_t v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v_fst_988_; lean_object* v_snd_989_; lean_object* v___x_990_; uint8_t v___x_991_; 
lean_inc_ref(v_array_934_);
v_it_x27_982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_982_, 0, v_array_934_);
lean_ctor_set(v_it_x27_982_, 1, v___x_944_);
v___x_983_ = lean_uint8_to_uint32(v___x_973_);
v___x_984_ = lean_uint32_to_uint8(v___x_983_);
v___x_985_ = lean_uint8_sub(v___x_984_, v___x_978_);
v___x_986_ = lean_uint8_to_nat(v___x_985_);
v___x_987_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_982_, v___x_986_);
v_fst_988_ = lean_ctor_get(v___x_987_, 0);
lean_inc(v_fst_988_);
v_snd_989_ = lean_ctor_get(v___x_987_, 1);
lean_inc(v_snd_989_);
lean_dec_ref(v___x_987_);
v___x_990_ = lean_unsigned_to_nat(0u);
v___x_991_ = lean_nat_dec_eq(v_fst_988_, v___x_990_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; 
lean_dec_ref(v_a_933_);
v___x_992_ = lean_nat_to_int(v_fst_988_);
v_pos_950_ = v_snd_989_;
v_res_951_ = v___x_992_;
goto v___jp_949_;
}
else
{
lean_object* v___x_993_; 
lean_dec(v_snd_989_);
lean_dec(v_fst_988_);
v___x_993_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_993_;
goto v___jp_936_;
}
}
}
v___jp_976_:
{
lean_object* v___x_977_; 
v___x_977_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_977_;
goto v___jp_936_;
}
}
else
{
if (v___x_946_ == 0)
{
lean_object* v___x_994_; 
lean_dec(v___x_944_);
v___x_994_ = lean_box(0);
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_994_;
goto v___jp_936_;
}
else
{
uint8_t v_c_997_; uint8_t v___x_998_; uint8_t v___x_999_; 
v_c_997_ = lean_byte_array_fget(v_array_934_, v___x_944_);
v___x_998_ = 48;
v___x_999_ = lean_uint8_dec_le(v___x_998_, v_c_997_);
if (v___x_999_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_995_;
}
else
{
uint8_t v___x_1000_; uint8_t v___x_1001_; 
v___x_1000_ = 57;
v___x_1001_ = lean_uint8_dec_le(v_c_997_, v___x_1000_);
if (v___x_1001_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_995_;
}
else
{
lean_object* v___x_1002_; lean_object* v_it_x27_1003_; uint32_t v___x_1004_; uint8_t v___x_1005_; uint8_t v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v_fst_1009_; lean_object* v_snd_1010_; lean_object* v___x_1011_; uint8_t v___x_1012_; 
v___x_1002_ = lean_nat_add(v___x_944_, v___x_943_);
lean_dec(v___x_944_);
lean_inc_ref(v_array_934_);
v_it_x27_1003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1003_, 0, v_array_934_);
lean_ctor_set(v_it_x27_1003_, 1, v___x_1002_);
v___x_1004_ = lean_uint8_to_uint32(v_c_997_);
v___x_1005_ = lean_uint32_to_uint8(v___x_1004_);
v___x_1006_ = lean_uint8_sub(v___x_1005_, v___x_998_);
v___x_1007_ = lean_uint8_to_nat(v___x_1006_);
v___x_1008_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1003_, v___x_1007_);
v_fst_1009_ = lean_ctor_get(v___x_1008_, 0);
lean_inc(v_fst_1009_);
v_snd_1010_ = lean_ctor_get(v___x_1008_, 1);
lean_inc(v_snd_1010_);
lean_dec_ref(v___x_1008_);
v___x_1011_ = lean_unsigned_to_nat(0u);
v___x_1012_ = lean_nat_dec_eq(v_fst_1009_, v___x_1011_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
lean_dec_ref(v_a_933_);
v___x_1013_ = lean_nat_to_int(v_fst_1009_);
v___x_1014_ = lean_int_neg(v___x_1013_);
lean_dec(v___x_1013_);
v_pos_950_ = v_snd_1010_;
v_res_951_ = v___x_1014_;
goto v___jp_949_;
}
else
{
lean_object* v___x_1015_; 
lean_dec(v_snd_1010_);
lean_dec(v_fst_1009_);
v___x_1015_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_1015_;
goto v___jp_936_;
}
}
}
v___jp_995_:
{
lean_object* v___x_996_; 
v___x_996_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_996_;
goto v___jp_936_;
}
}
}
v___jp_949_:
{
lean_object* v_array_952_; lean_object* v_idx_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
v_array_952_ = lean_ctor_get(v_pos_950_, 0);
v_idx_953_ = lean_ctor_get(v_pos_950_, 1);
lean_inc(v_idx_953_);
v___x_954_ = lean_byte_array_size(v_array_952_);
v___x_955_ = lean_nat_dec_lt(v_idx_953_, v___x_954_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; 
lean_dec(v_res_951_);
v___x_956_ = lean_box(0);
v_pos_937_ = v_pos_950_;
v_idx_938_ = v_idx_953_;
v_err_939_ = v___x_956_;
goto v___jp_936_;
}
else
{
uint8_t v___x_957_; uint8_t v_got_958_; uint8_t v___x_959_; 
v___x_957_ = 32;
v_got_958_ = lean_byte_array_fget(v_array_952_, v_idx_953_);
v___x_959_ = lean_uint8_dec_eq(v_got_958_, v___x_957_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; 
lean_dec(v_res_951_);
v___x_960_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v_pos_937_ = v_pos_950_;
v_idx_938_ = v_idx_953_;
v_err_939_ = v___x_960_;
goto v___jp_936_;
}
else
{
lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_970_; 
lean_inc_ref(v_array_952_);
lean_dec(v_idx_935_);
v_isSharedCheck_970_ = !lean_is_exclusive(v_pos_950_);
if (v_isSharedCheck_970_ == 0)
{
lean_object* v_unused_971_; lean_object* v_unused_972_; 
v_unused_971_ = lean_ctor_get(v_pos_950_, 1);
lean_dec(v_unused_971_);
v_unused_972_ = lean_ctor_get(v_pos_950_, 0);
lean_dec(v_unused_972_);
v___x_962_ = v_pos_950_;
v_isShared_963_ = v_isSharedCheck_970_;
goto v_resetjp_961_;
}
else
{
lean_dec(v_pos_950_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_970_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; lean_object* v___x_966_; 
v___x_964_ = lean_nat_add(v_idx_953_, v___x_943_);
lean_dec(v_idx_953_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 1, v___x_964_);
v___x_966_ = v___x_962_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v_array_952_);
lean_ctor_set(v_reuseFailAlloc_969_, 1, v___x_964_);
v___x_966_ = v_reuseFailAlloc_969_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
lean_object* v___x_967_; 
v___x_967_ = lean_array_push(v_acc_932_, v_res_951_);
v_acc_932_ = v___x_967_;
v_a_933_ = v___x_966_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_1017_; lean_object* v_res_1018_; uint8_t v___x_1040_; uint8_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1040_ = lean_byte_array_fget(v_array_934_, v_idx_935_);
v___x_1041_ = 45;
v___x_1042_ = lean_uint8_dec_eq(v___x_1040_, v___x_1041_);
if (v___x_1042_ == 0)
{
uint8_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = 48;
v___x_1046_ = lean_uint8_dec_le(v___x_1045_, v___x_1040_);
if (v___x_1046_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_1043_;
}
else
{
uint8_t v___x_1047_; uint8_t v___x_1048_; 
v___x_1047_ = 57;
v___x_1048_ = lean_uint8_dec_le(v___x_1040_, v___x_1047_);
if (v___x_1048_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_1043_;
}
else
{
lean_object* v_it_x27_1049_; uint32_t v___x_1050_; uint8_t v___x_1051_; uint8_t v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v_fst_1055_; lean_object* v_snd_1056_; lean_object* v___x_1057_; uint8_t v___x_1058_; 
lean_inc_ref(v_array_934_);
v_it_x27_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1049_, 0, v_array_934_);
lean_ctor_set(v_it_x27_1049_, 1, v___x_944_);
v___x_1050_ = lean_uint8_to_uint32(v___x_1040_);
v___x_1051_ = lean_uint32_to_uint8(v___x_1050_);
v___x_1052_ = lean_uint8_sub(v___x_1051_, v___x_1045_);
v___x_1053_ = lean_uint8_to_nat(v___x_1052_);
v___x_1054_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1049_, v___x_1053_);
v_fst_1055_ = lean_ctor_get(v___x_1054_, 0);
lean_inc(v_fst_1055_);
v_snd_1056_ = lean_ctor_get(v___x_1054_, 1);
lean_inc(v_snd_1056_);
lean_dec_ref(v___x_1054_);
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = lean_nat_dec_eq(v_fst_1055_, v___x_1057_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; 
lean_dec_ref(v_a_933_);
v___x_1059_ = lean_nat_to_int(v_fst_1055_);
v_pos_1017_ = v_snd_1056_;
v_res_1018_ = v___x_1059_;
goto v___jp_1016_;
}
else
{
lean_object* v___x_1060_; 
lean_dec(v_snd_1056_);
lean_dec(v_fst_1055_);
v___x_1060_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_1060_;
goto v___jp_936_;
}
}
}
v___jp_1043_:
{
lean_object* v___x_1044_; 
v___x_1044_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_1044_;
goto v___jp_936_;
}
}
else
{
uint8_t v_c_1063_; uint8_t v___x_1064_; uint8_t v___x_1065_; 
v_c_1063_ = lean_byte_array_fget(v_array_934_, v___x_944_);
v___x_1064_ = 48;
v___x_1065_ = lean_uint8_dec_le(v___x_1064_, v_c_1063_);
if (v___x_1065_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_1061_;
}
else
{
uint8_t v___x_1066_; uint8_t v___x_1067_; 
v___x_1066_ = 57;
v___x_1067_ = lean_uint8_dec_le(v_c_1063_, v___x_1066_);
if (v___x_1067_ == 0)
{
lean_dec(v___x_944_);
goto v___jp_1061_;
}
else
{
lean_object* v___x_1068_; lean_object* v_it_x27_1069_; uint32_t v___x_1070_; uint8_t v___x_1071_; uint8_t v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v_fst_1075_; lean_object* v_snd_1076_; lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1068_ = lean_nat_add(v___x_944_, v___x_943_);
lean_dec(v___x_944_);
lean_inc_ref(v_array_934_);
v_it_x27_1069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1069_, 0, v_array_934_);
lean_ctor_set(v_it_x27_1069_, 1, v___x_1068_);
v___x_1070_ = lean_uint8_to_uint32(v_c_1063_);
v___x_1071_ = lean_uint32_to_uint8(v___x_1070_);
v___x_1072_ = lean_uint8_sub(v___x_1071_, v___x_1064_);
v___x_1073_ = lean_uint8_to_nat(v___x_1072_);
v___x_1074_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1069_, v___x_1073_);
v_fst_1075_ = lean_ctor_get(v___x_1074_, 0);
lean_inc(v_fst_1075_);
v_snd_1076_ = lean_ctor_get(v___x_1074_, 1);
lean_inc(v_snd_1076_);
lean_dec_ref(v___x_1074_);
v___x_1077_ = lean_unsigned_to_nat(0u);
v___x_1078_ = lean_nat_dec_eq(v_fst_1075_, v___x_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
lean_dec_ref(v_a_933_);
v___x_1079_ = lean_nat_to_int(v_fst_1075_);
v___x_1080_ = lean_int_neg(v___x_1079_);
lean_dec(v___x_1079_);
v_pos_1017_ = v_snd_1076_;
v_res_1018_ = v___x_1080_;
goto v___jp_1016_;
}
else
{
lean_object* v___x_1081_; 
lean_dec(v_snd_1076_);
lean_dec(v_fst_1075_);
v___x_1081_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_1081_;
goto v___jp_936_;
}
}
}
v___jp_1061_:
{
lean_object* v___x_1062_; 
v___x_1062_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
lean_inc(v_idx_935_);
v_pos_937_ = v_a_933_;
v_idx_938_ = v_idx_935_;
v_err_939_ = v___x_1062_;
goto v___jp_936_;
}
}
v___jp_1016_:
{
lean_object* v_array_1019_; lean_object* v_idx_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v_array_1019_ = lean_ctor_get(v_pos_1017_, 0);
v_idx_1020_ = lean_ctor_get(v_pos_1017_, 1);
lean_inc(v_idx_1020_);
v___x_1021_ = lean_byte_array_size(v_array_1019_);
v___x_1022_ = lean_nat_dec_lt(v_idx_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; 
lean_dec(v_res_1018_);
v___x_1023_ = lean_box(0);
v_pos_937_ = v_pos_1017_;
v_idx_938_ = v_idx_1020_;
v_err_939_ = v___x_1023_;
goto v___jp_936_;
}
else
{
uint8_t v___x_1024_; uint8_t v_got_1025_; uint8_t v___x_1026_; 
v___x_1024_ = 32;
v_got_1025_ = lean_byte_array_fget(v_array_1019_, v_idx_1020_);
v___x_1026_ = lean_uint8_dec_eq(v_got_1025_, v___x_1024_);
if (v___x_1026_ == 0)
{
lean_object* v___x_1027_; 
lean_dec(v_res_1018_);
v___x_1027_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v_pos_937_ = v_pos_1017_;
v_idx_938_ = v_idx_1020_;
v_err_939_ = v___x_1027_;
goto v___jp_936_;
}
else
{
lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1037_; 
lean_inc_ref(v_array_1019_);
lean_dec(v_idx_935_);
v_isSharedCheck_1037_ = !lean_is_exclusive(v_pos_1017_);
if (v_isSharedCheck_1037_ == 0)
{
lean_object* v_unused_1038_; lean_object* v_unused_1039_; 
v_unused_1038_ = lean_ctor_get(v_pos_1017_, 1);
lean_dec(v_unused_1038_);
v_unused_1039_ = lean_ctor_get(v_pos_1017_, 0);
lean_dec(v_unused_1039_);
v___x_1029_ = v_pos_1017_;
v_isShared_1030_ = v_isSharedCheck_1037_;
goto v_resetjp_1028_;
}
else
{
lean_dec(v_pos_1017_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1037_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1031_; lean_object* v___x_1033_; 
v___x_1031_ = lean_nat_add(v_idx_1020_, v___x_943_);
lean_dec(v_idx_1020_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 1, v___x_1031_);
v___x_1033_ = v___x_1029_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v_array_1019_);
lean_ctor_set(v_reuseFailAlloc_1036_, 1, v___x_1031_);
v___x_1033_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1034_; 
v___x_1034_ = lean_array_push(v_acc_932_, v_res_1018_);
v_acc_932_ = v___x_1034_;
v_a_933_ = v___x_1033_;
goto _start;
}
}
}
}
}
}
v___jp_936_:
{
uint8_t v___x_940_; 
v___x_940_ = lean_nat_dec_eq(v_idx_935_, v_idx_938_);
lean_dec(v_idx_938_);
lean_dec(v_idx_935_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; 
lean_dec_ref(v_acc_932_);
lean_inc(v_err_939_);
v___x_941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_941_, 0, v_pos_937_);
lean_ctor_set(v___x_941_, 1, v_err_939_);
return v___x_941_;
}
else
{
lean_object* v___x_942_; 
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v_pos_937_);
lean_ctor_set(v___x_942_, 1, v_acc_932_);
return v___x_942_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(lean_object* v_a_1084_){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0));
v___x_1086_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause_spec__1(v___x_1085_, v_a_1084_);
if (lean_obj_tag(v___x_1086_) == 0)
{
lean_object* v_pos_1087_; lean_object* v_res_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1121_; 
v_pos_1087_ = lean_ctor_get(v___x_1086_, 0);
v_res_1088_ = lean_ctor_get(v___x_1086_, 1);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1086_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1090_ = v___x_1086_;
v_isShared_1091_ = v_isSharedCheck_1121_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_res_1088_);
lean_inc(v_pos_1087_);
lean_dec(v___x_1086_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1121_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v_array_1092_; lean_object* v_idx_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
v_array_1092_ = lean_ctor_get(v_pos_1087_, 0);
v_idx_1093_ = lean_ctor_get(v_pos_1087_, 1);
v___x_1094_ = lean_byte_array_size(v_array_1092_);
v___x_1095_ = lean_nat_dec_lt(v_idx_1093_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; lean_object* v___x_1098_; 
lean_dec(v_res_1088_);
v___x_1096_ = lean_box(0);
if (v_isShared_1091_ == 0)
{
lean_ctor_set_tag(v___x_1090_, 1);
lean_ctor_set(v___x_1090_, 1, v___x_1096_);
v___x_1098_ = v___x_1090_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_pos_1087_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v___x_1096_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
else
{
uint8_t v___x_1100_; uint8_t v_got_1101_; uint8_t v___x_1102_; 
v___x_1100_ = 48;
v_got_1101_ = lean_byte_array_fget(v_array_1092_, v_idx_1093_);
v___x_1102_ = lean_uint8_dec_eq(v_got_1101_, v___x_1100_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1105_; 
lean_dec(v_res_1088_);
v___x_1103_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1));
if (v_isShared_1091_ == 0)
{
lean_ctor_set_tag(v___x_1090_, 1);
lean_ctor_set(v___x_1090_, 1, v___x_1103_);
v___x_1105_ = v___x_1090_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_pos_1087_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v___x_1103_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
else
{
lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1118_; 
lean_inc(v_idx_1093_);
lean_inc_ref(v_array_1092_);
v_isSharedCheck_1118_ = !lean_is_exclusive(v_pos_1087_);
if (v_isSharedCheck_1118_ == 0)
{
lean_object* v_unused_1119_; lean_object* v_unused_1120_; 
v_unused_1119_ = lean_ctor_get(v_pos_1087_, 1);
lean_dec(v_unused_1119_);
v_unused_1120_ = lean_ctor_get(v_pos_1087_, 0);
lean_dec(v_unused_1120_);
v___x_1108_ = v_pos_1087_;
v_isShared_1109_ = v_isSharedCheck_1118_;
goto v_resetjp_1107_;
}
else
{
lean_dec(v_pos_1087_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1118_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1113_; 
v___x_1110_ = lean_unsigned_to_nat(1u);
v___x_1111_ = lean_nat_add(v_idx_1093_, v___x_1110_);
lean_dec(v_idx_1093_);
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 1, v___x_1111_);
v___x_1113_ = v___x_1108_;
goto v_reusejp_1112_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v_array_1092_);
lean_ctor_set(v_reuseFailAlloc_1117_, 1, v___x_1111_);
v___x_1113_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1112_;
}
v_reusejp_1112_:
{
lean_object* v___x_1115_; 
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 0, v___x_1113_);
v___x_1115_ = v___x_1090_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v___x_1113_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v_res_1088_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
}
}
}
}
else
{
return v___x_1086_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(lean_object* v_a_1122_){
_start:
{
lean_object* v_array_1123_; lean_object* v_idx_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; uint8_t v___x_1128_; 
v_array_1123_ = lean_ctor_get(v_a_1122_, 0);
v_idx_1124_ = lean_ctor_get(v_a_1122_, 1);
v___x_1125_ = lean_unsigned_to_nat(1u);
v___x_1126_ = lean_nat_add(v_idx_1124_, v___x_1125_);
v___x_1127_ = lean_byte_array_size(v_array_1123_);
v___x_1128_ = lean_nat_dec_lt(v___x_1126_, v___x_1127_);
if (v___x_1128_ == 0)
{
uint8_t v___x_1129_; 
v___x_1129_ = lean_nat_dec_lt(v_idx_1124_, v___x_1127_);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
lean_dec(v___x_1126_);
v___x_1130_ = lean_box(0);
v___x_1131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1131_, 0, v_a_1122_);
lean_ctor_set(v___x_1131_, 1, v___x_1130_);
return v___x_1131_;
}
else
{
uint8_t v___x_1132_; uint8_t v_got_1133_; uint8_t v___x_1134_; 
v___x_1132_ = 45;
v_got_1133_ = lean_byte_array_fget(v_array_1123_, v_idx_1124_);
v___x_1134_ = lean_uint8_dec_eq(v_got_1133_, v___x_1132_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
lean_dec(v___x_1126_);
v___x_1135_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1));
v___x_1136_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1136_, 0, v_a_1122_);
lean_ctor_set(v___x_1136_, 1, v___x_1135_);
return v___x_1136_;
}
else
{
lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1216_; 
lean_inc_ref(v_array_1123_);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_a_1122_);
if (v_isSharedCheck_1216_ == 0)
{
lean_object* v_unused_1217_; lean_object* v_unused_1218_; 
v_unused_1217_ = lean_ctor_get(v_a_1122_, 1);
lean_dec(v_unused_1217_);
v_unused_1218_ = lean_ctor_get(v_a_1122_, 0);
lean_dec(v_unused_1218_);
v___x_1138_ = v_a_1122_;
v_isShared_1139_ = v_isSharedCheck_1216_;
goto v_resetjp_1137_;
}
else
{
lean_dec(v_a_1122_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1216_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v___x_1141_; 
lean_inc(v___x_1126_);
lean_inc_ref(v_array_1123_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v___x_1126_);
v___x_1141_ = v___x_1138_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_array_1123_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v___x_1126_);
v___x_1141_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
if (v___x_1128_ == 0)
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
lean_dec(v___x_1126_);
lean_dec_ref(v_array_1123_);
v___x_1142_ = lean_box(0);
v___x_1143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1141_);
lean_ctor_set(v___x_1143_, 1, v___x_1142_);
return v___x_1143_;
}
else
{
uint8_t v_c_1147_; uint8_t v___x_1148_; uint8_t v___x_1149_; 
v_c_1147_ = lean_byte_array_fget(v_array_1123_, v___x_1126_);
v___x_1148_ = 48;
v___x_1149_ = lean_uint8_dec_le(v___x_1148_, v_c_1147_);
if (v___x_1149_ == 0)
{
lean_dec(v___x_1126_);
lean_dec_ref(v_array_1123_);
goto v___jp_1144_;
}
else
{
uint8_t v___x_1150_; uint8_t v___x_1151_; 
v___x_1150_ = 57;
v___x_1151_ = lean_uint8_dec_le(v_c_1147_, v___x_1150_);
if (v___x_1151_ == 0)
{
lean_dec(v___x_1126_);
lean_dec_ref(v_array_1123_);
goto v___jp_1144_;
}
else
{
lean_object* v___x_1152_; lean_object* v_it_x27_1153_; uint32_t v___x_1154_; uint8_t v___x_1155_; uint8_t v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v_fst_1159_; lean_object* v_snd_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1214_; 
lean_dec_ref(v___x_1141_);
v___x_1152_ = lean_nat_add(v___x_1126_, v___x_1125_);
lean_dec(v___x_1126_);
v_it_x27_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1153_, 0, v_array_1123_);
lean_ctor_set(v_it_x27_1153_, 1, v___x_1152_);
v___x_1154_ = lean_uint8_to_uint32(v_c_1147_);
v___x_1155_ = lean_uint32_to_uint8(v___x_1154_);
v___x_1156_ = lean_uint8_sub(v___x_1155_, v___x_1148_);
v___x_1157_ = lean_uint8_to_nat(v___x_1156_);
v___x_1158_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1153_, v___x_1157_);
v_fst_1159_ = lean_ctor_get(v___x_1158_, 0);
v_snd_1160_ = lean_ctor_get(v___x_1158_, 1);
v_isSharedCheck_1214_ = !lean_is_exclusive(v___x_1158_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1162_ = v___x_1158_;
v_isShared_1163_ = v_isSharedCheck_1214_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_snd_1160_);
lean_inc(v_fst_1159_);
lean_dec(v___x_1158_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1214_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1164_; uint8_t v___x_1165_; 
v___x_1164_ = lean_unsigned_to_nat(0u);
v___x_1165_ = lean_nat_dec_eq(v_fst_1159_, v___x_1164_);
if (v___x_1165_ == 0)
{
lean_object* v_array_1166_; lean_object* v_idx_1167_; lean_object* v___x_1168_; uint8_t v___x_1169_; 
v_array_1166_ = lean_ctor_get(v_snd_1160_, 0);
v_idx_1167_ = lean_ctor_get(v_snd_1160_, 1);
v___x_1168_ = lean_byte_array_size(v_array_1166_);
v___x_1169_ = lean_nat_dec_lt(v_idx_1167_, v___x_1168_);
if (v___x_1169_ == 0)
{
lean_object* v___x_1170_; lean_object* v___x_1171_; 
lean_del_object(v___x_1162_);
lean_dec(v_fst_1159_);
v___x_1170_ = lean_box(0);
v___x_1171_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1171_, 0, v_snd_1160_);
lean_ctor_set(v___x_1171_, 1, v___x_1170_);
return v___x_1171_;
}
else
{
uint8_t v___x_1172_; uint8_t v_got_1173_; uint8_t v___x_1174_; 
v___x_1172_ = 32;
v_got_1173_ = lean_byte_array_fget(v_array_1166_, v_idx_1167_);
v___x_1174_ = lean_uint8_dec_eq(v_got_1173_, v___x_1172_);
if (v___x_1174_ == 0)
{
lean_object* v___x_1175_; lean_object* v___x_1176_; 
lean_del_object(v___x_1162_);
lean_dec(v_fst_1159_);
v___x_1175_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_1176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1176_, 0, v_snd_1160_);
lean_ctor_set(v___x_1176_, 1, v___x_1175_);
return v___x_1176_;
}
else
{
lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1209_; 
lean_inc(v_idx_1167_);
lean_inc_ref(v_array_1166_);
v_isSharedCheck_1209_ = !lean_is_exclusive(v_snd_1160_);
if (v_isSharedCheck_1209_ == 0)
{
lean_object* v_unused_1210_; lean_object* v_unused_1211_; 
v_unused_1210_ = lean_ctor_get(v_snd_1160_, 1);
lean_dec(v_unused_1210_);
v_unused_1211_ = lean_ctor_get(v_snd_1160_, 0);
lean_dec(v_unused_1211_);
v___x_1178_ = v_snd_1160_;
v_isShared_1179_ = v_isSharedCheck_1209_;
goto v_resetjp_1177_;
}
else
{
lean_dec(v_snd_1160_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1209_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v___x_1180_; lean_object* v___x_1182_; 
v___x_1180_ = lean_nat_add(v_idx_1167_, v___x_1125_);
lean_dec(v_idx_1167_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 1, v___x_1180_);
v___x_1182_ = v___x_1178_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_array_1166_);
lean_ctor_set(v_reuseFailAlloc_1208_, 1, v___x_1180_);
v___x_1182_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
lean_object* v___x_1183_; 
v___x_1183_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_1182_);
if (lean_obj_tag(v___x_1183_) == 0)
{
lean_object* v_pos_1184_; lean_object* v_res_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1198_; 
v_pos_1184_ = lean_ctor_get(v___x_1183_, 0);
v_res_1185_ = lean_ctor_get(v___x_1183_, 1);
v_isSharedCheck_1198_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1198_ == 0)
{
v___x_1187_ = v___x_1183_;
v_isShared_1188_ = v_isSharedCheck_1198_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_res_1185_);
lean_inc(v_pos_1184_);
lean_dec(v___x_1183_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1198_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1193_; 
v___x_1189_ = lean_nat_to_int(v_fst_1159_);
v___x_1190_ = lean_int_neg(v___x_1189_);
lean_dec(v___x_1189_);
v___x_1191_ = lean_nat_abs(v___x_1190_);
lean_dec(v___x_1190_);
if (v_isShared_1163_ == 0)
{
lean_ctor_set(v___x_1162_, 1, v_res_1185_);
lean_ctor_set(v___x_1162_, 0, v___x_1191_);
v___x_1193_ = v___x_1162_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1191_);
lean_ctor_set(v_reuseFailAlloc_1197_, 1, v_res_1185_);
v___x_1193_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
lean_object* v___x_1195_; 
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 1, v___x_1193_);
v___x_1195_ = v___x_1187_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_pos_1184_);
lean_ctor_set(v_reuseFailAlloc_1196_, 1, v___x_1193_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
}
else
{
lean_object* v_pos_1199_; lean_object* v_err_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1207_; 
lean_del_object(v___x_1162_);
lean_dec(v_fst_1159_);
v_pos_1199_ = lean_ctor_get(v___x_1183_, 0);
v_err_1200_ = lean_ctor_get(v___x_1183_, 1);
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1202_ = v___x_1183_;
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_err_1200_);
lean_inc(v_pos_1199_);
lean_dec(v___x_1183_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v___x_1205_; 
if (v_isShared_1203_ == 0)
{
v___x_1205_ = v___x_1202_;
goto v_reusejp_1204_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_pos_1199_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_err_1200_);
v___x_1205_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1204_;
}
v_reusejp_1204_:
{
return v___x_1205_;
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
lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_del_object(v___x_1162_);
lean_dec(v_fst_1159_);
v___x_1212_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
v___x_1213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1213_, 0, v_snd_1160_);
lean_ctor_set(v___x_1213_, 1, v___x_1212_);
return v___x_1213_;
}
}
}
}
v___jp_1144_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1145_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_1146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1146_, 0, v___x_1141_);
lean_ctor_set(v___x_1146_, 1, v___x_1145_);
return v___x_1146_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_1219_; uint8_t v_got_1220_; uint8_t v___x_1221_; 
v___x_1219_ = 45;
v_got_1220_ = lean_byte_array_fget(v_array_1123_, v_idx_1124_);
v___x_1221_ = lean_uint8_dec_eq(v_got_1220_, v___x_1219_);
if (v___x_1221_ == 0)
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
lean_dec(v___x_1126_);
v___x_1222_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseNeg___closed__1));
v___x_1223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1223_, 0, v_a_1122_);
lean_ctor_set(v___x_1223_, 1, v___x_1222_);
return v___x_1223_;
}
else
{
lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1301_; 
lean_inc_ref(v_array_1123_);
v_isSharedCheck_1301_ = !lean_is_exclusive(v_a_1122_);
if (v_isSharedCheck_1301_ == 0)
{
lean_object* v_unused_1302_; lean_object* v_unused_1303_; 
v_unused_1302_ = lean_ctor_get(v_a_1122_, 1);
lean_dec(v_unused_1302_);
v_unused_1303_ = lean_ctor_get(v_a_1122_, 0);
lean_dec(v_unused_1303_);
v___x_1225_ = v_a_1122_;
v_isShared_1226_ = v_isSharedCheck_1301_;
goto v_resetjp_1224_;
}
else
{
lean_dec(v_a_1122_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1301_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v___x_1228_; 
lean_inc(v___x_1126_);
lean_inc_ref(v_array_1123_);
if (v_isShared_1226_ == 0)
{
lean_ctor_set(v___x_1225_, 1, v___x_1126_);
v___x_1228_ = v___x_1225_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_array_1123_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v___x_1126_);
v___x_1228_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
uint8_t v_c_1232_; uint8_t v___x_1233_; uint8_t v___x_1234_; 
v_c_1232_ = lean_byte_array_fget(v_array_1123_, v___x_1126_);
v___x_1233_ = 48;
v___x_1234_ = lean_uint8_dec_le(v___x_1233_, v_c_1232_);
if (v___x_1234_ == 0)
{
lean_dec(v___x_1126_);
lean_dec_ref(v_array_1123_);
goto v___jp_1229_;
}
else
{
uint8_t v___x_1235_; uint8_t v___x_1236_; 
v___x_1235_ = 57;
v___x_1236_ = lean_uint8_dec_le(v_c_1232_, v___x_1235_);
if (v___x_1236_ == 0)
{
lean_dec(v___x_1126_);
lean_dec_ref(v_array_1123_);
goto v___jp_1229_;
}
else
{
lean_object* v___x_1237_; lean_object* v_it_x27_1238_; uint32_t v___x_1239_; uint8_t v___x_1240_; uint8_t v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v_fst_1244_; lean_object* v_snd_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1299_; 
lean_dec_ref(v___x_1228_);
v___x_1237_ = lean_nat_add(v___x_1126_, v___x_1125_);
lean_dec(v___x_1126_);
v_it_x27_1238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_1238_, 0, v_array_1123_);
lean_ctor_set(v_it_x27_1238_, 1, v___x_1237_);
v___x_1239_ = lean_uint8_to_uint32(v_c_1232_);
v___x_1240_ = lean_uint32_to_uint8(v___x_1239_);
v___x_1241_ = lean_uint8_sub(v___x_1240_, v___x_1233_);
v___x_1242_ = lean_uint8_to_nat(v___x_1241_);
v___x_1243_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1238_, v___x_1242_);
v_fst_1244_ = lean_ctor_get(v___x_1243_, 0);
v_snd_1245_ = lean_ctor_get(v___x_1243_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1247_ = v___x_1243_;
v_isShared_1248_ = v_isSharedCheck_1299_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_snd_1245_);
lean_inc(v_fst_1244_);
lean_dec(v___x_1243_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1299_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1249_; uint8_t v___x_1250_; 
v___x_1249_ = lean_unsigned_to_nat(0u);
v___x_1250_ = lean_nat_dec_eq(v_fst_1244_, v___x_1249_);
if (v___x_1250_ == 0)
{
lean_object* v_array_1251_; lean_object* v_idx_1252_; lean_object* v___x_1253_; uint8_t v___x_1254_; 
v_array_1251_ = lean_ctor_get(v_snd_1245_, 0);
v_idx_1252_ = lean_ctor_get(v_snd_1245_, 1);
v___x_1253_ = lean_byte_array_size(v_array_1251_);
v___x_1254_ = lean_nat_dec_lt(v_idx_1252_, v___x_1253_);
if (v___x_1254_ == 0)
{
lean_object* v___x_1255_; lean_object* v___x_1256_; 
lean_del_object(v___x_1247_);
lean_dec(v_fst_1244_);
v___x_1255_ = lean_box(0);
v___x_1256_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1256_, 0, v_snd_1245_);
lean_ctor_set(v___x_1256_, 1, v___x_1255_);
return v___x_1256_;
}
else
{
uint8_t v___x_1257_; uint8_t v_got_1258_; uint8_t v___x_1259_; 
v___x_1257_ = 32;
v_got_1258_ = lean_byte_array_fget(v_array_1251_, v_idx_1252_);
v___x_1259_ = lean_uint8_dec_eq(v_got_1258_, v___x_1257_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; lean_object* v___x_1261_; 
lean_del_object(v___x_1247_);
lean_dec(v_fst_1244_);
v___x_1260_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
v___x_1261_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1261_, 0, v_snd_1245_);
lean_ctor_set(v___x_1261_, 1, v___x_1260_);
return v___x_1261_;
}
else
{
lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1294_; 
lean_inc(v_idx_1252_);
lean_inc_ref(v_array_1251_);
v_isSharedCheck_1294_ = !lean_is_exclusive(v_snd_1245_);
if (v_isSharedCheck_1294_ == 0)
{
lean_object* v_unused_1295_; lean_object* v_unused_1296_; 
v_unused_1295_ = lean_ctor_get(v_snd_1245_, 1);
lean_dec(v_unused_1295_);
v_unused_1296_ = lean_ctor_get(v_snd_1245_, 0);
lean_dec(v_unused_1296_);
v___x_1263_ = v_snd_1245_;
v_isShared_1264_ = v_isSharedCheck_1294_;
goto v_resetjp_1262_;
}
else
{
lean_dec(v_snd_1245_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1294_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1265_; lean_object* v___x_1267_; 
v___x_1265_ = lean_nat_add(v_idx_1252_, v___x_1125_);
lean_dec(v_idx_1252_);
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 1, v___x_1265_);
v___x_1267_ = v___x_1263_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_array_1251_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v___x_1265_);
v___x_1267_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
lean_object* v___x_1268_; 
v___x_1268_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_1267_);
if (lean_obj_tag(v___x_1268_) == 0)
{
lean_object* v_pos_1269_; lean_object* v_res_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1283_; 
v_pos_1269_ = lean_ctor_get(v___x_1268_, 0);
v_res_1270_ = lean_ctor_get(v___x_1268_, 1);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1268_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1272_ = v___x_1268_;
v_isShared_1273_ = v_isSharedCheck_1283_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_res_1270_);
lean_inc(v_pos_1269_);
lean_dec(v___x_1268_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1283_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1278_; 
v___x_1274_ = lean_nat_to_int(v_fst_1244_);
v___x_1275_ = lean_int_neg(v___x_1274_);
lean_dec(v___x_1274_);
v___x_1276_ = lean_nat_abs(v___x_1275_);
lean_dec(v___x_1275_);
if (v_isShared_1248_ == 0)
{
lean_ctor_set(v___x_1247_, 1, v_res_1270_);
lean_ctor_set(v___x_1247_, 0, v___x_1276_);
v___x_1278_ = v___x_1247_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v___x_1276_);
lean_ctor_set(v_reuseFailAlloc_1282_, 1, v_res_1270_);
v___x_1278_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
lean_object* v___x_1280_; 
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 1, v___x_1278_);
v___x_1280_ = v___x_1272_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v_pos_1269_);
lean_ctor_set(v_reuseFailAlloc_1281_, 1, v___x_1278_);
v___x_1280_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
return v___x_1280_;
}
}
}
}
else
{
lean_object* v_pos_1284_; lean_object* v_err_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1292_; 
lean_del_object(v___x_1247_);
lean_dec(v_fst_1244_);
v_pos_1284_ = lean_ctor_get(v___x_1268_, 0);
v_err_1285_ = lean_ctor_get(v___x_1268_, 1);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1268_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1287_ = v___x_1268_;
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_err_1285_);
lean_inc(v_pos_1284_);
lean_dec(v___x_1268_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1290_; 
if (v_isShared_1288_ == 0)
{
v___x_1290_ = v___x_1287_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v_pos_1284_);
lean_ctor_set(v_reuseFailAlloc_1291_, 1, v_err_1285_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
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
lean_object* v___x_1297_; lean_object* v___x_1298_; 
lean_del_object(v___x_1247_);
lean_dec(v_fst_1244_);
v___x_1297_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
v___x_1298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1298_, 0, v_snd_1245_);
lean_ctor_set(v___x_1298_, 1, v___x_1297_);
return v___x_1298_;
}
}
}
}
v___jp_1229_:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1230_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_1231_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1228_);
lean_ctor_set(v___x_1231_, 1, v___x_1230_);
return v___x_1231_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(lean_object* v_acc_1304_, lean_object* v_a_1305_){
_start:
{
lean_object* v___x_1306_; 
lean_inc_ref(v_a_1305_);
v___x_1306_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRes(v_a_1305_);
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_pos_1307_; lean_object* v_res_1308_; lean_object* v___x_1309_; 
lean_dec_ref(v_a_1305_);
v_pos_1307_ = lean_ctor_get(v___x_1306_, 0);
lean_inc(v_pos_1307_);
v_res_1308_ = lean_ctor_get(v___x_1306_, 1);
lean_inc(v_res_1308_);
lean_dec_ref_known(v___x_1306_, 2);
v___x_1309_ = lean_array_push(v_acc_1304_, v_res_1308_);
v_acc_1304_ = v___x_1309_;
v_a_1305_ = v_pos_1307_;
goto _start;
}
else
{
lean_object* v_err_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1323_; 
v_err_1311_ = lean_ctor_get(v___x_1306_, 1);
v_isSharedCheck_1323_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1323_ == 0)
{
lean_object* v_unused_1324_; 
v_unused_1324_ = lean_ctor_get(v___x_1306_, 0);
lean_dec(v_unused_1324_);
v___x_1313_ = v___x_1306_;
v_isShared_1314_ = v_isSharedCheck_1323_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_err_1311_);
lean_dec(v___x_1306_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1323_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
lean_object* v_idx_1315_; uint8_t v___x_1316_; 
v_idx_1315_ = lean_ctor_get(v_a_1305_, 1);
v___x_1316_ = lean_nat_dec_eq(v_idx_1315_, v_idx_1315_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1318_; 
lean_dec_ref(v_acc_1304_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set(v___x_1313_, 0, v_a_1305_);
v___x_1318_ = v___x_1313_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_a_1305_);
lean_ctor_set(v_reuseFailAlloc_1319_, 1, v_err_1311_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
else
{
lean_object* v___x_1321_; 
lean_dec(v_err_1311_);
if (v_isShared_1314_ == 0)
{
lean_ctor_set_tag(v___x_1313_, 0);
lean_ctor_set(v___x_1313_, 1, v_acc_1304_);
lean_ctor_set(v___x_1313_, 0, v_a_1305_);
v___x_1321_ = v___x_1313_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v_a_1305_);
lean_ctor_set(v_reuseFailAlloc_1322_, 1, v_acc_1304_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(lean_object* v_ident_1330_, lean_object* v_a_1331_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause(v_a_1331_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_pos_1333_; lean_object* v_res_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1449_; 
v_pos_1333_ = lean_ctor_get(v___x_1332_, 0);
v_res_1334_ = lean_ctor_get(v___x_1332_, 1);
v_isSharedCheck_1449_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1449_ == 0)
{
v___x_1336_ = v___x_1332_;
v_isShared_1337_ = v_isSharedCheck_1449_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_res_1334_);
lean_inc(v_pos_1333_);
lean_dec(v___x_1332_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1449_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v_array_1338_; lean_object* v_idx_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; 
v_array_1338_ = lean_ctor_get(v_pos_1333_, 0);
v_idx_1339_ = lean_ctor_get(v_pos_1333_, 1);
v___x_1340_ = lean_byte_array_size(v_array_1338_);
v___x_1341_ = lean_nat_dec_lt(v_idx_1339_, v___x_1340_);
if (v___x_1341_ == 0)
{
lean_object* v___x_1342_; lean_object* v___x_1344_; 
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v___x_1342_ = lean_box(0);
if (v_isShared_1337_ == 0)
{
lean_ctor_set_tag(v___x_1336_, 1);
lean_ctor_set(v___x_1336_, 1, v___x_1342_);
v___x_1344_ = v___x_1336_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v_pos_1333_);
lean_ctor_set(v_reuseFailAlloc_1345_, 1, v___x_1342_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
return v___x_1344_;
}
}
else
{
uint8_t v___x_1346_; uint8_t v_got_1347_; uint8_t v___x_1348_; 
v___x_1346_ = 32;
v_got_1347_ = lean_byte_array_fget(v_array_1338_, v_idx_1339_);
v___x_1348_ = lean_uint8_dec_eq(v_got_1347_, v___x_1346_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; lean_object* v___x_1351_; 
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v___x_1349_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
if (v_isShared_1337_ == 0)
{
lean_ctor_set_tag(v___x_1336_, 1);
lean_ctor_set(v___x_1336_, 1, v___x_1349_);
v___x_1351_ = v___x_1336_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_pos_1333_);
lean_ctor_set(v_reuseFailAlloc_1352_, 1, v___x_1349_);
v___x_1351_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
return v___x_1351_;
}
}
else
{
lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1446_; 
lean_inc(v_idx_1339_);
lean_inc_ref(v_array_1338_);
lean_del_object(v___x_1336_);
v_isSharedCheck_1446_ = !lean_is_exclusive(v_pos_1333_);
if (v_isSharedCheck_1446_ == 0)
{
lean_object* v_unused_1447_; lean_object* v_unused_1448_; 
v_unused_1447_ = lean_ctor_get(v_pos_1333_, 1);
lean_dec(v_unused_1447_);
v_unused_1448_ = lean_ctor_get(v_pos_1333_, 0);
lean_dec(v_unused_1448_);
v___x_1354_ = v_pos_1333_;
v_isShared_1355_ = v_isSharedCheck_1446_;
goto v_resetjp_1353_;
}
else
{
lean_dec(v_pos_1333_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1446_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1359_; 
v___x_1356_ = lean_unsigned_to_nat(1u);
v___x_1357_ = lean_nat_add(v_idx_1339_, v___x_1356_);
lean_dec(v_idx_1339_);
if (v_isShared_1355_ == 0)
{
lean_ctor_set(v___x_1354_, 1, v___x_1357_);
v___x_1359_ = v___x_1354_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v_array_1338_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v___x_1357_);
v___x_1359_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
lean_object* v___x_1360_; 
v___x_1360_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList(v___x_1359_);
if (lean_obj_tag(v___x_1360_) == 0)
{
lean_object* v_pos_1361_; lean_object* v_res_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; 
v_pos_1361_ = lean_ctor_get(v___x_1360_, 0);
lean_inc(v_pos_1361_);
v_res_1362_ = lean_ctor_get(v___x_1360_, 1);
lean_inc(v_res_1362_);
lean_dec_ref_known(v___x_1360_, 2);
v___x_1363_ = lean_unsigned_to_nat(0u);
v___x_1364_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0));
v___x_1365_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat_spec__0(v___x_1364_, v_pos_1361_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_object* v_pos_1366_; lean_object* v_res_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1426_; 
v_pos_1366_ = lean_ctor_get(v___x_1365_, 0);
v_res_1367_ = lean_ctor_get(v___x_1365_, 1);
v_isSharedCheck_1426_ = !lean_is_exclusive(v___x_1365_);
if (v_isSharedCheck_1426_ == 0)
{
v___x_1369_ = v___x_1365_;
v_isShared_1370_ = v_isSharedCheck_1426_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_res_1367_);
lean_inc(v_pos_1366_);
lean_dec(v___x_1365_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1426_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v_array_1371_; lean_object* v_idx_1372_; lean_object* v___x_1373_; uint8_t v___x_1374_; 
v_array_1371_ = lean_ctor_get(v_pos_1366_, 0);
v_idx_1372_ = lean_ctor_get(v_pos_1366_, 1);
v___x_1373_ = lean_byte_array_size(v_array_1371_);
v___x_1374_ = lean_nat_dec_lt(v_idx_1372_, v___x_1373_);
if (v___x_1374_ == 0)
{
lean_object* v___x_1375_; lean_object* v___x_1377_; 
lean_dec(v_res_1367_);
lean_dec(v_res_1362_);
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v___x_1375_ = lean_box(0);
if (v_isShared_1370_ == 0)
{
lean_ctor_set_tag(v___x_1369_, 1);
lean_ctor_set(v___x_1369_, 1, v___x_1375_);
v___x_1377_ = v___x_1369_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v_pos_1366_);
lean_ctor_set(v_reuseFailAlloc_1378_, 1, v___x_1375_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
else
{
uint8_t v___x_1379_; uint8_t v_got_1380_; uint8_t v___x_1381_; 
v___x_1379_ = 48;
v_got_1380_ = lean_byte_array_fget(v_array_1371_, v_idx_1372_);
v___x_1381_ = lean_uint8_dec_eq(v_got_1380_, v___x_1379_);
if (v___x_1381_ == 0)
{
lean_object* v___x_1382_; lean_object* v___x_1384_; 
lean_dec(v_res_1367_);
lean_dec(v_res_1362_);
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v___x_1382_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseZero___closed__1));
if (v_isShared_1370_ == 0)
{
lean_ctor_set_tag(v___x_1369_, 1);
lean_ctor_set(v___x_1369_, 1, v___x_1382_);
v___x_1384_ = v___x_1369_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_pos_1366_);
lean_ctor_set(v_reuseFailAlloc_1385_, 1, v___x_1382_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
else
{
lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1423_; 
lean_inc(v_idx_1372_);
lean_inc_ref(v_array_1371_);
v_isSharedCheck_1423_ = !lean_is_exclusive(v_pos_1366_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; lean_object* v_unused_1425_; 
v_unused_1424_ = lean_ctor_get(v_pos_1366_, 1);
lean_dec(v_unused_1424_);
v_unused_1425_ = lean_ctor_get(v_pos_1366_, 0);
lean_dec(v_unused_1425_);
v___x_1387_ = v_pos_1366_;
v_isShared_1388_ = v_isSharedCheck_1423_;
goto v_resetjp_1386_;
}
else
{
lean_dec(v_pos_1366_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1423_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1389_; lean_object* v___x_1391_; 
v___x_1389_ = lean_nat_add(v_idx_1372_, v___x_1356_);
lean_dec(v_idx_1372_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 1, v___x_1389_);
v___x_1391_ = v___x_1387_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_array_1371_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v___x_1389_);
v___x_1391_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
lean_object* v___x_1392_; uint8_t v___x_1393_; 
v___x_1392_ = lean_array_get_size(v_res_1334_);
v___x_1393_ = lean_nat_dec_eq(v___x_1392_, v___x_1363_);
if (v___x_1393_ == 0)
{
lean_object* v___x_1394_; uint8_t v___x_1395_; 
v___x_1394_ = lean_array_get_size(v_res_1367_);
v___x_1395_ = lean_nat_dec_eq(v___x_1394_, v___x_1363_);
if (v___x_1395_ == 0)
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1399_; 
v___x_1396_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_1334_);
v___x_1397_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1397_, 0, v_ident_1330_);
lean_ctor_set(v___x_1397_, 1, v_res_1334_);
lean_ctor_set(v___x_1397_, 2, v___x_1396_);
lean_ctor_set(v___x_1397_, 3, v_res_1362_);
lean_ctor_set(v___x_1397_, 4, v_res_1367_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1397_);
lean_ctor_set(v___x_1369_, 0, v___x_1391_);
v___x_1399_ = v___x_1369_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
else
{
lean_object* v___x_1401_; uint8_t v___x_1402_; 
lean_dec(v_res_1367_);
v___x_1401_ = lean_array_get_size(v_res_1362_);
v___x_1402_ = lean_nat_dec_eq(v___x_1401_, v___x_1363_);
if (v___x_1402_ == 0)
{
lean_object* v___x_1403_; lean_object* v___x_1405_; 
v___x_1403_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1403_, 0, v_ident_1330_);
lean_ctor_set(v___x_1403_, 1, v_res_1334_);
lean_ctor_set(v___x_1403_, 2, v_res_1362_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1403_);
lean_ctor_set(v___x_1369_, 0, v___x_1391_);
v___x_1405_ = v___x_1369_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v___x_1403_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
else
{
lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1410_; 
lean_dec(v_res_1362_);
v___x_1407_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_1334_);
v___x_1408_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_1408_, 0, v_ident_1330_);
lean_ctor_set(v___x_1408_, 1, v_res_1334_);
lean_ctor_set(v___x_1408_, 2, v___x_1407_);
lean_ctor_set(v___x_1408_, 3, v___x_1364_);
lean_ctor_set(v___x_1408_, 4, v___x_1364_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1408_);
lean_ctor_set(v___x_1369_, 0, v___x_1391_);
v___x_1410_ = v___x_1369_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1411_, 1, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
else
{
lean_object* v___x_1412_; uint8_t v___x_1413_; 
lean_dec(v_res_1334_);
v___x_1412_ = lean_array_get_size(v_res_1367_);
lean_dec(v_res_1367_);
v___x_1413_ = lean_nat_dec_eq(v___x_1412_, v___x_1363_);
if (v___x_1413_ == 0)
{
lean_object* v___x_1414_; lean_object* v___x_1416_; 
lean_dec(v_res_1362_);
lean_dec(v_ident_1330_);
v___x_1414_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2));
if (v_isShared_1370_ == 0)
{
lean_ctor_set_tag(v___x_1369_, 1);
lean_ctor_set(v___x_1369_, 1, v___x_1414_);
lean_ctor_set(v___x_1369_, 0, v___x_1391_);
v___x_1416_ = v___x_1369_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1417_, 1, v___x_1414_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
else
{
lean_object* v___x_1418_; lean_object* v___x_1420_; 
v___x_1418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1418_, 0, v_ident_1330_);
lean_ctor_set(v___x_1418_, 1, v_res_1362_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1418_);
lean_ctor_set(v___x_1369_, 0, v___x_1391_);
v___x_1420_ = v___x_1369_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v___x_1418_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
return v___x_1420_;
}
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
lean_object* v_pos_1427_; lean_object* v_err_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1435_; 
lean_dec(v_res_1362_);
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v_pos_1427_ = lean_ctor_get(v___x_1365_, 0);
v_err_1428_ = lean_ctor_get(v___x_1365_, 1);
v_isSharedCheck_1435_ = !lean_is_exclusive(v___x_1365_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1430_ = v___x_1365_;
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_err_1428_);
lean_inc(v_pos_1427_);
lean_dec(v___x_1365_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_pos_1427_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_err_1428_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
else
{
lean_object* v_pos_1436_; lean_object* v_err_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1444_; 
lean_dec(v_res_1334_);
lean_dec(v_ident_1330_);
v_pos_1436_ = lean_ctor_get(v___x_1360_, 0);
v_err_1437_ = lean_ctor_get(v___x_1360_, 1);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1360_);
if (v_isSharedCheck_1444_ == 0)
{
v___x_1439_ = v___x_1360_;
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_err_1437_);
lean_inc(v_pos_1436_);
lean_dec(v___x_1360_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1442_; 
if (v_isShared_1440_ == 0)
{
v___x_1442_ = v___x_1439_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_pos_1436_);
lean_ctor_set(v_reuseFailAlloc_1443_, 1, v_err_1437_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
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
lean_object* v_pos_1450_; lean_object* v_err_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1458_; 
lean_dec(v_ident_1330_);
v_pos_1450_ = lean_ctor_get(v___x_1332_, 0);
v_err_1451_ = lean_ctor_get(v___x_1332_, 1);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1453_ = v___x_1332_;
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_err_1451_);
lean_inc(v_pos_1450_);
lean_dec(v___x_1332_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_pos_1450_);
lean_ctor_set(v_reuseFailAlloc_1457_, 1, v_err_1451_);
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
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(lean_object* v_a_1459_){
_start:
{
lean_object* v_array_1460_; lean_object* v_idx_1461_; lean_object* v___x_1462_; uint8_t v___x_1463_; 
v_array_1460_ = lean_ctor_get(v_a_1459_, 0);
v_idx_1461_ = lean_ctor_get(v_a_1459_, 1);
v___x_1462_ = lean_byte_array_size(v_array_1460_);
v___x_1463_ = lean_nat_dec_lt(v_idx_1461_, v___x_1462_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1464_ = lean_box(0);
v___x_1465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1465_, 0, v_a_1459_);
lean_ctor_set(v___x_1465_, 1, v___x_1464_);
return v___x_1465_;
}
else
{
uint8_t v_c_1469_; uint8_t v___x_1470_; uint8_t v___x_1471_; 
v_c_1469_ = lean_byte_array_fget(v_array_1460_, v_idx_1461_);
v___x_1470_ = 48;
v___x_1471_ = lean_uint8_dec_le(v___x_1470_, v_c_1469_);
if (v___x_1471_ == 0)
{
goto v___jp_1466_;
}
else
{
uint8_t v___x_1472_; uint8_t v___x_1473_; 
v___x_1472_ = 57;
v___x_1473_ = lean_uint8_dec_le(v_c_1469_, v___x_1472_);
if (v___x_1473_ == 0)
{
goto v___jp_1466_;
}
else
{
lean_object* v___x_1475_; uint8_t v_isShared_1476_; uint8_t v_isSharedCheck_1555_; 
lean_inc(v_idx_1461_);
lean_inc_ref(v_array_1460_);
v_isSharedCheck_1555_ = !lean_is_exclusive(v_a_1459_);
if (v_isSharedCheck_1555_ == 0)
{
lean_object* v_unused_1556_; lean_object* v_unused_1557_; 
v_unused_1556_ = lean_ctor_get(v_a_1459_, 1);
lean_dec(v_unused_1556_);
v_unused_1557_ = lean_ctor_get(v_a_1459_, 0);
lean_dec(v_unused_1557_);
v___x_1475_ = v_a_1459_;
v_isShared_1476_ = v_isSharedCheck_1555_;
goto v_resetjp_1474_;
}
else
{
lean_dec(v_a_1459_);
v___x_1475_ = lean_box(0);
v_isShared_1476_ = v_isSharedCheck_1555_;
goto v_resetjp_1474_;
}
v_resetjp_1474_:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v_it_x27_1480_; 
v___x_1477_ = lean_unsigned_to_nat(1u);
v___x_1478_ = lean_nat_add(v_idx_1461_, v___x_1477_);
lean_dec(v_idx_1461_);
if (v_isShared_1476_ == 0)
{
lean_ctor_set(v___x_1475_, 1, v___x_1478_);
v_it_x27_1480_ = v___x_1475_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v_array_1460_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v___x_1478_);
v_it_x27_1480_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
uint32_t v___x_1481_; uint8_t v___x_1482_; uint8_t v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v_fst_1486_; lean_object* v_snd_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1553_; 
v___x_1481_ = lean_uint8_to_uint32(v_c_1469_);
v___x_1482_ = lean_uint32_to_uint8(v___x_1481_);
v___x_1483_ = lean_uint8_sub(v___x_1482_, v___x_1470_);
v___x_1484_ = lean_uint8_to_nat(v___x_1483_);
v___x_1485_ = l___private_Std_Internal_Parsec_ByteArray_0__Std_Internal_Parsec_ByteArray_digitsCore_go(v_it_x27_1480_, v___x_1484_);
v_fst_1486_ = lean_ctor_get(v___x_1485_, 0);
v_snd_1487_ = lean_ctor_get(v___x_1485_, 1);
v_isSharedCheck_1553_ = !lean_is_exclusive(v___x_1485_);
if (v_isSharedCheck_1553_ == 0)
{
v___x_1489_ = v___x_1485_;
v_isShared_1490_ = v_isSharedCheck_1553_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_snd_1487_);
lean_inc(v_fst_1486_);
lean_dec(v___x_1485_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1553_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1491_; uint8_t v___x_1492_; 
v___x_1491_ = lean_unsigned_to_nat(0u);
v___x_1492_ = lean_nat_dec_eq(v_fst_1486_, v___x_1491_);
if (v___x_1492_ == 0)
{
lean_object* v_array_1493_; lean_object* v_idx_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; uint8_t v___x_1497_; 
v_array_1493_ = lean_ctor_get(v_snd_1487_, 0);
v_idx_1494_ = lean_ctor_get(v_snd_1487_, 1);
v___x_1495_ = lean_nat_add(v_idx_1494_, v___x_1477_);
v___x_1496_ = lean_byte_array_size(v_array_1493_);
v___x_1497_ = lean_nat_dec_lt(v___x_1495_, v___x_1496_);
if (v___x_1497_ == 0)
{
uint8_t v___x_1498_; 
v___x_1498_ = lean_nat_dec_lt(v_idx_1494_, v___x_1496_);
if (v___x_1498_ == 0)
{
lean_object* v___x_1499_; lean_object* v___x_1501_; 
lean_dec(v___x_1495_);
lean_dec(v_fst_1486_);
v___x_1499_ = lean_box(0);
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
lean_ctor_set(v___x_1489_, 1, v___x_1499_);
lean_ctor_set(v___x_1489_, 0, v_snd_1487_);
v___x_1501_ = v___x_1489_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_snd_1487_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
else
{
uint8_t v___x_1503_; uint8_t v_got_1504_; uint8_t v___x_1505_; 
v___x_1503_ = 32;
v_got_1504_ = lean_byte_array_fget(v_array_1493_, v_idx_1494_);
v___x_1505_ = lean_uint8_dec_eq(v_got_1504_, v___x_1503_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; lean_object* v___x_1508_; 
lean_dec(v___x_1495_);
lean_dec(v_fst_1486_);
v___x_1506_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
lean_ctor_set(v___x_1489_, 1, v___x_1506_);
lean_ctor_set(v___x_1489_, 0, v_snd_1487_);
v___x_1508_ = v___x_1489_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v_snd_1487_);
lean_ctor_set(v_reuseFailAlloc_1509_, 1, v___x_1506_);
v___x_1508_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
return v___x_1508_;
}
}
else
{
lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1525_; 
lean_inc_ref(v_array_1493_);
v_isSharedCheck_1525_ = !lean_is_exclusive(v_snd_1487_);
if (v_isSharedCheck_1525_ == 0)
{
lean_object* v_unused_1526_; lean_object* v_unused_1527_; 
v_unused_1526_ = lean_ctor_get(v_snd_1487_, 1);
lean_dec(v_unused_1526_);
v_unused_1527_ = lean_ctor_get(v_snd_1487_, 0);
lean_dec(v_unused_1527_);
v___x_1511_ = v_snd_1487_;
v_isShared_1512_ = v_isSharedCheck_1525_;
goto v_resetjp_1510_;
}
else
{
lean_dec(v_snd_1487_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1525_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1514_; 
lean_inc(v___x_1495_);
lean_inc_ref(v_array_1493_);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 1, v___x_1495_);
v___x_1514_ = v___x_1511_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v_array_1493_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v___x_1495_);
v___x_1514_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
if (v___x_1497_ == 0)
{
lean_object* v___x_1515_; lean_object* v___x_1517_; 
lean_dec(v___x_1495_);
lean_dec_ref(v_array_1493_);
lean_dec(v_fst_1486_);
v___x_1515_ = lean_box(0);
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
lean_ctor_set(v___x_1489_, 1, v___x_1515_);
lean_ctor_set(v___x_1489_, 0, v___x_1514_);
v___x_1517_ = v___x_1489_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v___x_1514_);
lean_ctor_set(v_reuseFailAlloc_1518_, 1, v___x_1515_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
else
{
uint8_t v___x_1519_; uint8_t v___x_1520_; uint8_t v___x_1521_; 
lean_del_object(v___x_1489_);
v___x_1519_ = lean_byte_array_fget(v_array_1493_, v___x_1495_);
lean_dec(v___x_1495_);
lean_dec_ref(v_array_1493_);
v___x_1520_ = 100;
v___x_1521_ = lean_uint8_dec_eq(v___x_1519_, v___x_1520_);
if (v___x_1521_ == 0)
{
lean_object* v___x_1522_; 
v___x_1522_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(v_fst_1486_, v___x_1514_);
return v___x_1522_;
}
else
{
lean_object* v___x_1523_; 
lean_dec(v_fst_1486_);
v___x_1523_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(v___x_1514_);
return v___x_1523_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_1528_; uint8_t v_got_1529_; uint8_t v___x_1530_; 
v___x_1528_ = 32;
v_got_1529_ = lean_byte_array_fget(v_array_1493_, v_idx_1494_);
v___x_1530_ = lean_uint8_dec_eq(v_got_1529_, v___x_1528_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1531_; lean_object* v___x_1533_; 
lean_dec(v___x_1495_);
lean_dec(v_fst_1486_);
v___x_1531_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList_idWs___closed__1));
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
lean_ctor_set(v___x_1489_, 1, v___x_1531_);
lean_ctor_set(v___x_1489_, 0, v_snd_1487_);
v___x_1533_ = v___x_1489_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_snd_1487_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v___x_1531_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
else
{
lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1546_; 
lean_inc_ref(v_array_1493_);
lean_del_object(v___x_1489_);
v_isSharedCheck_1546_ = !lean_is_exclusive(v_snd_1487_);
if (v_isSharedCheck_1546_ == 0)
{
lean_object* v_unused_1547_; lean_object* v_unused_1548_; 
v_unused_1547_ = lean_ctor_get(v_snd_1487_, 1);
lean_dec(v_unused_1547_);
v_unused_1548_ = lean_ctor_get(v_snd_1487_, 0);
lean_dec(v_unused_1548_);
v___x_1536_ = v_snd_1487_;
v_isShared_1537_ = v_isSharedCheck_1546_;
goto v_resetjp_1535_;
}
else
{
lean_dec(v_snd_1487_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1546_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
lean_inc(v___x_1495_);
lean_inc_ref(v_array_1493_);
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 1, v___x_1495_);
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v_array_1493_);
lean_ctor_set(v_reuseFailAlloc_1545_, 1, v___x_1495_);
v___x_1539_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
uint8_t v___x_1540_; uint8_t v___x_1541_; uint8_t v___x_1542_; 
v___x_1540_ = lean_byte_array_fget(v_array_1493_, v___x_1495_);
lean_dec(v___x_1495_);
lean_dec_ref(v_array_1493_);
v___x_1541_ = 100;
v___x_1542_ = lean_uint8_dec_eq(v___x_1540_, v___x_1541_);
if (v___x_1542_ == 0)
{
lean_object* v___x_1543_; 
v___x_1543_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat(v_fst_1486_, v___x_1539_);
return v___x_1543_;
}
else
{
lean_object* v___x_1544_; 
lean_dec(v_fst_1486_);
v___x_1544_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseDelete(v___x_1539_);
return v___x_1544_;
}
}
}
}
}
}
else
{
lean_object* v___x_1549_; lean_object* v___x_1551_; 
lean_dec(v_fst_1486_);
v___x_1549_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__3));
if (v_isShared_1490_ == 0)
{
lean_ctor_set_tag(v___x_1489_, 1);
lean_ctor_set(v___x_1489_, 1, v___x_1549_);
lean_ctor_set(v___x_1489_, 0, v_snd_1487_);
v___x_1551_ = v___x_1489_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v_snd_1487_);
lean_ctor_set(v_reuseFailAlloc_1552_, 1, v___x_1549_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
return v___x_1551_;
}
}
}
}
}
}
}
v___jp_1466_:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1467_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parsePos___closed__1));
v___x_1468_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1468_, 0, v_a_1459_);
lean_ctor_set(v___x_1468_, 1, v___x_1467_);
return v___x_1468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(lean_object* v_acc_1561_, lean_object* v_a_1562_){
_start:
{
lean_object* v_array_1563_; lean_object* v_idx_1564_; lean_object* v_pos_1566_; lean_object* v_idx_1567_; lean_object* v_err_1568_; lean_object* v___x_1572_; uint8_t v___x_1573_; 
v_array_1563_ = lean_ctor_get(v_a_1562_, 0);
v_idx_1564_ = lean_ctor_get(v_a_1562_, 1);
lean_inc(v_idx_1564_);
v___x_1572_ = lean_byte_array_size(v_array_1563_);
v___x_1573_ = lean_nat_dec_lt(v_idx_1564_, v___x_1572_);
if (v___x_1573_ == 0)
{
lean_object* v___x_1574_; 
v___x_1574_ = lean_box(0);
lean_inc(v_idx_1564_);
v_pos_1566_ = v_a_1562_;
v_idx_1567_ = v_idx_1564_;
v_err_1568_ = v___x_1574_;
goto v___jp_1565_;
}
else
{
uint8_t v_c_1577_; uint8_t v___x_1578_; uint8_t v___x_1579_; 
v_c_1577_ = lean_byte_array_fget(v_array_1563_, v_idx_1564_);
v___x_1578_ = 10;
v___x_1579_ = lean_uint8_dec_eq(v_c_1577_, v___x_1578_);
if (v___x_1579_ == 0)
{
uint8_t v___x_1580_; uint8_t v___x_1581_; 
v___x_1580_ = 13;
v___x_1581_ = lean_uint8_dec_eq(v_c_1577_, v___x_1580_);
if (v___x_1581_ == 0)
{
lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1593_; 
lean_inc_ref(v_array_1563_);
v_isSharedCheck_1593_ = !lean_is_exclusive(v_a_1562_);
if (v_isSharedCheck_1593_ == 0)
{
lean_object* v_unused_1594_; lean_object* v_unused_1595_; 
v_unused_1594_ = lean_ctor_get(v_a_1562_, 1);
lean_dec(v_unused_1594_);
v_unused_1595_ = lean_ctor_get(v_a_1562_, 0);
lean_dec(v_unused_1595_);
v___x_1583_ = v_a_1562_;
v_isShared_1584_ = v_isSharedCheck_1593_;
goto v_resetjp_1582_;
}
else
{
lean_dec(v_a_1562_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1593_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v_it_x27_1588_; 
v___x_1585_ = lean_unsigned_to_nat(1u);
v___x_1586_ = lean_nat_add(v_idx_1564_, v___x_1585_);
lean_dec(v_idx_1564_);
if (v_isShared_1584_ == 0)
{
lean_ctor_set(v___x_1583_, 1, v___x_1586_);
v_it_x27_1588_ = v___x_1583_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_array_1563_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v___x_1586_);
v_it_x27_1588_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1589_ = lean_box(v_c_1577_);
v___x_1590_ = lean_array_push(v_acc_1561_, v___x_1589_);
v_acc_1561_ = v___x_1590_;
v_a_1562_ = v_it_x27_1588_;
goto _start;
}
}
}
else
{
goto v___jp_1575_;
}
}
else
{
goto v___jp_1575_;
}
v___jp_1575_:
{
lean_object* v___x_1576_; 
v___x_1576_ = ((lean_object*)(l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0___closed__1));
lean_inc(v_idx_1564_);
v_pos_1566_ = v_a_1562_;
v_idx_1567_ = v_idx_1564_;
v_err_1568_ = v___x_1576_;
goto v___jp_1565_;
}
}
v___jp_1565_:
{
uint8_t v___x_1569_; 
v___x_1569_ = lean_nat_dec_eq(v_idx_1564_, v_idx_1567_);
lean_dec(v_idx_1567_);
lean_dec(v_idx_1564_);
if (v___x_1569_ == 0)
{
lean_object* v___x_1570_; 
lean_dec_ref(v_acc_1561_);
lean_inc(v_err_1568_);
v___x_1570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1570_, 0, v_pos_1566_);
lean_ctor_set(v___x_1570_, 1, v_err_1568_);
return v___x_1570_;
}
else
{
lean_object* v___x_1571_; 
v___x_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1571_, 0, v_pos_1566_);
lean_ctor_set(v___x_1571_, 1, v_acc_1561_);
return v___x_1571_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(lean_object* v_actions_1598_, lean_object* v_a_1599_){
_start:
{
lean_object* v_array_1600_; lean_object* v_idx_1601_; lean_object* v___x_1602_; uint8_t v___x_1603_; 
v_array_1600_ = lean_ctor_get(v_a_1599_, 0);
v_idx_1601_ = lean_ctor_get(v_a_1599_, 1);
v___x_1602_ = lean_byte_array_size(v_array_1600_);
v___x_1603_ = lean_nat_dec_lt(v_idx_1601_, v___x_1602_);
if (v___x_1603_ == 0)
{
lean_object* v___x_1604_; lean_object* v___x_1605_; 
lean_dec_ref(v_actions_1598_);
v___x_1604_ = lean_box(0);
v___x_1605_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1605_, 0, v_a_1599_);
lean_ctor_set(v___x_1605_, 1, v___x_1604_);
return v___x_1605_;
}
else
{
uint8_t v___x_1606_; uint8_t v___x_1607_; uint8_t v___x_1608_; 
v___x_1606_ = lean_byte_array_fget(v_array_1600_, v_idx_1601_);
v___x_1607_ = 99;
v___x_1608_ = lean_uint8_dec_eq(v___x_1606_, v___x_1607_);
if (v___x_1608_ == 0)
{
lean_object* v___x_1609_; 
v___x_1609_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseAction(v_a_1599_);
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_object* v_pos_1610_; lean_object* v_res_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1679_; 
v_pos_1610_ = lean_ctor_get(v___x_1609_, 0);
v_res_1611_ = lean_ctor_get(v___x_1609_, 1);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1609_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1613_ = v___x_1609_;
v_isShared_1614_ = v_isSharedCheck_1679_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_res_1611_);
lean_inc(v_pos_1610_);
lean_dec(v___x_1609_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1679_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v_array_1615_; lean_object* v_idx_1616_; lean_object* v_pos_1618_; lean_object* v_array_1619_; lean_object* v_idx_1620_; lean_object* v_pos_1629_; lean_object* v___y_1633_; lean_object* v_pos_1634_; lean_object* v_idx_1635_; lean_object* v___x_1659_; uint8_t v___x_1660_; 
v_array_1615_ = lean_ctor_get(v_pos_1610_, 0);
v_idx_1616_ = lean_ctor_get(v_pos_1610_, 1);
lean_inc(v_idx_1616_);
v___x_1659_ = lean_byte_array_size(v_array_1615_);
v___x_1660_ = lean_nat_dec_lt(v_idx_1616_, v___x_1659_);
if (v___x_1660_ == 0)
{
lean_object* v___x_1661_; lean_object* v___x_1662_; 
v___x_1661_ = lean_box(0);
lean_inc(v_pos_1610_);
v___x_1662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1662_, 0, v_pos_1610_);
lean_ctor_set(v___x_1662_, 1, v___x_1661_);
lean_inc(v_idx_1616_);
v___y_1633_ = v___x_1662_;
v_pos_1634_ = v_pos_1610_;
v_idx_1635_ = v_idx_1616_;
goto v___jp_1632_;
}
else
{
uint8_t v___x_1663_; uint8_t v_got_1664_; uint8_t v___x_1665_; 
v___x_1663_ = 10;
v_got_1664_ = lean_byte_array_fget(v_array_1615_, v_idx_1616_);
v___x_1665_ = lean_uint8_dec_eq(v_got_1664_, v___x_1663_);
if (v___x_1665_ == 0)
{
lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1666_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
lean_inc(v_pos_1610_);
v___x_1667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1667_, 0, v_pos_1610_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
lean_inc(v_idx_1616_);
v___y_1633_ = v___x_1667_;
v_pos_1634_ = v_pos_1610_;
v_idx_1635_ = v_idx_1616_;
goto v___jp_1632_;
}
else
{
lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1676_; 
lean_inc_ref(v_array_1615_);
v_isSharedCheck_1676_ = !lean_is_exclusive(v_pos_1610_);
if (v_isSharedCheck_1676_ == 0)
{
lean_object* v_unused_1677_; lean_object* v_unused_1678_; 
v_unused_1677_ = lean_ctor_get(v_pos_1610_, 1);
lean_dec(v_unused_1677_);
v_unused_1678_ = lean_ctor_get(v_pos_1610_, 0);
lean_dec(v_unused_1678_);
v___x_1669_ = v_pos_1610_;
v_isShared_1670_ = v_isSharedCheck_1676_;
goto v_resetjp_1668_;
}
else
{
lean_dec(v_pos_1610_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1676_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1674_; 
v___x_1671_ = lean_unsigned_to_nat(1u);
v___x_1672_ = lean_nat_add(v_idx_1616_, v___x_1671_);
lean_dec(v_idx_1616_);
lean_inc(v___x_1672_);
lean_inc_ref(v_array_1615_);
if (v_isShared_1670_ == 0)
{
lean_ctor_set(v___x_1669_, 1, v___x_1672_);
v___x_1674_ = v___x_1669_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_array_1615_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v___x_1672_);
v___x_1674_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
v_pos_1618_ = v___x_1674_;
v_array_1619_ = v_array_1615_;
v_idx_1620_ = v___x_1672_;
goto v___jp_1617_;
}
}
}
}
v___jp_1617_:
{
lean_object* v___x_1621_; lean_object* v___x_1622_; uint8_t v___x_1623_; 
v___x_1621_ = lean_array_push(v_actions_1598_, v_res_1611_);
v___x_1622_ = lean_byte_array_size(v_array_1619_);
lean_dec_ref(v_array_1619_);
v___x_1623_ = lean_nat_dec_lt(v_idx_1620_, v___x_1622_);
lean_dec(v_idx_1620_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1625_; 
if (v_isShared_1614_ == 0)
{
lean_ctor_set(v___x_1613_, 1, v___x_1621_);
lean_ctor_set(v___x_1613_, 0, v_pos_1618_);
v___x_1625_ = v___x_1613_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_pos_1618_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v___x_1621_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
else
{
lean_del_object(v___x_1613_);
v_actions_1598_ = v___x_1621_;
v_a_1599_ = v_pos_1618_;
goto _start;
}
}
v___jp_1628_:
{
lean_object* v_array_1630_; lean_object* v_idx_1631_; 
v_array_1630_ = lean_ctor_get(v_pos_1629_, 0);
lean_inc_ref(v_array_1630_);
v_idx_1631_ = lean_ctor_get(v_pos_1629_, 1);
lean_inc(v_idx_1631_);
v_pos_1618_ = v_pos_1629_;
v_array_1619_ = v_array_1630_;
v_idx_1620_ = v_idx_1631_;
goto v___jp_1617_;
}
v___jp_1632_:
{
uint8_t v___x_1636_; 
v___x_1636_ = lean_nat_dec_eq(v_idx_1616_, v_idx_1635_);
lean_dec(v_idx_1635_);
lean_dec(v_idx_1616_);
if (v___x_1636_ == 0)
{
lean_dec_ref(v_pos_1634_);
if (lean_obj_tag(v___y_1633_) == 0)
{
lean_object* v_pos_1637_; 
v_pos_1637_ = lean_ctor_get(v___y_1633_, 0);
lean_inc(v_pos_1637_);
lean_dec_ref_known(v___y_1633_, 2);
v_pos_1629_ = v_pos_1637_;
goto v___jp_1628_;
}
else
{
lean_object* v_pos_1638_; lean_object* v_err_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1646_; 
lean_del_object(v___x_1613_);
lean_dec(v_res_1611_);
lean_dec_ref(v_actions_1598_);
v_pos_1638_ = lean_ctor_get(v___y_1633_, 0);
v_err_1639_ = lean_ctor_get(v___y_1633_, 1);
v_isSharedCheck_1646_ = !lean_is_exclusive(v___y_1633_);
if (v_isSharedCheck_1646_ == 0)
{
v___x_1641_ = v___y_1633_;
v_isShared_1642_ = v_isSharedCheck_1646_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_err_1639_);
lean_inc(v_pos_1638_);
lean_dec(v___y_1633_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1646_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1644_; 
if (v_isShared_1642_ == 0)
{
v___x_1644_ = v___x_1641_;
goto v_reusejp_1643_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v_pos_1638_);
lean_ctor_set(v_reuseFailAlloc_1645_, 1, v_err_1639_);
v___x_1644_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1643_;
}
v_reusejp_1643_:
{
return v___x_1644_;
}
}
}
}
else
{
lean_object* v_utf8_1647_; lean_object* v___x_1648_; 
lean_dec_ref(v___y_1633_);
v_utf8_1647_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_1648_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_1647_, v_pos_1634_);
if (lean_obj_tag(v___x_1648_) == 0)
{
lean_object* v_pos_1649_; 
v_pos_1649_ = lean_ctor_get(v___x_1648_, 0);
lean_inc(v_pos_1649_);
lean_dec_ref_known(v___x_1648_, 2);
v_pos_1629_ = v_pos_1649_;
goto v___jp_1628_;
}
else
{
lean_object* v_pos_1650_; lean_object* v_err_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1658_; 
lean_del_object(v___x_1613_);
lean_dec(v_res_1611_);
lean_dec_ref(v_actions_1598_);
v_pos_1650_ = lean_ctor_get(v___x_1648_, 0);
v_err_1651_ = lean_ctor_get(v___x_1648_, 1);
v_isSharedCheck_1658_ = !lean_is_exclusive(v___x_1648_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1653_ = v___x_1648_;
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_err_1651_);
lean_inc(v_pos_1650_);
lean_dec(v___x_1648_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
lean_object* v___x_1656_; 
if (v_isShared_1654_ == 0)
{
v___x_1656_ = v___x_1653_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v_pos_1650_);
lean_ctor_set(v_reuseFailAlloc_1657_, 1, v_err_1651_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_1680_; lean_object* v_err_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1688_; 
lean_dec_ref(v_actions_1598_);
v_pos_1680_ = lean_ctor_get(v___x_1609_, 0);
v_err_1681_ = lean_ctor_get(v___x_1609_, 1);
v_isSharedCheck_1688_ = !lean_is_exclusive(v___x_1609_);
if (v_isSharedCheck_1688_ == 0)
{
v___x_1683_ = v___x_1609_;
v_isShared_1684_ = v_isSharedCheck_1688_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_err_1681_);
lean_inc(v_pos_1680_);
lean_dec(v___x_1609_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1688_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v___x_1686_; 
if (v_isShared_1684_ == 0)
{
v___x_1686_ = v___x_1683_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1687_; 
v_reuseFailAlloc_1687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1687_, 0, v_pos_1680_);
lean_ctor_set(v_reuseFailAlloc_1687_, 1, v_err_1681_);
v___x_1686_ = v_reuseFailAlloc_1687_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
return v___x_1686_;
}
}
}
}
else
{
lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1689_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go___closed__0));
v___x_1690_ = l_Std_Internal_Parsec_manyCore___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go_spec__0(v___x_1689_, v_a_1599_);
if (lean_obj_tag(v___x_1690_) == 0)
{
lean_object* v_pos_1691_; lean_object* v___x_1693_; uint8_t v_isShared_1694_; uint8_t v_isSharedCheck_1758_; 
v_pos_1691_ = lean_ctor_get(v___x_1690_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1758_ == 0)
{
lean_object* v_unused_1759_; 
v_unused_1759_ = lean_ctor_get(v___x_1690_, 1);
lean_dec(v_unused_1759_);
v___x_1693_ = v___x_1690_;
v_isShared_1694_ = v_isSharedCheck_1758_;
goto v_resetjp_1692_;
}
else
{
lean_inc(v_pos_1691_);
lean_dec(v___x_1690_);
v___x_1693_ = lean_box(0);
v_isShared_1694_ = v_isSharedCheck_1758_;
goto v_resetjp_1692_;
}
v_resetjp_1692_:
{
lean_object* v_array_1695_; lean_object* v_idx_1696_; lean_object* v_pos_1698_; lean_object* v_array_1699_; lean_object* v_idx_1700_; lean_object* v_pos_1708_; lean_object* v___y_1712_; lean_object* v_pos_1713_; lean_object* v_idx_1714_; lean_object* v___x_1738_; uint8_t v___x_1739_; 
v_array_1695_ = lean_ctor_get(v_pos_1691_, 0);
v_idx_1696_ = lean_ctor_get(v_pos_1691_, 1);
lean_inc(v_idx_1696_);
v___x_1738_ = lean_byte_array_size(v_array_1695_);
v___x_1739_ = lean_nat_dec_lt(v_idx_1696_, v___x_1738_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; lean_object* v___x_1741_; 
v___x_1740_ = lean_box(0);
lean_inc(v_pos_1691_);
v___x_1741_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1741_, 0, v_pos_1691_);
lean_ctor_set(v___x_1741_, 1, v___x_1740_);
lean_inc(v_idx_1696_);
v___y_1712_ = v___x_1741_;
v_pos_1713_ = v_pos_1691_;
v_idx_1714_ = v_idx_1696_;
goto v___jp_1711_;
}
else
{
uint8_t v___x_1742_; uint8_t v_got_1743_; uint8_t v___x_1744_; 
v___x_1742_ = 10;
v_got_1743_ = lean_byte_array_fget(v_array_1695_, v_idx_1696_);
v___x_1744_ = lean_uint8_dec_eq(v_got_1743_, v___x_1742_);
if (v___x_1744_ == 0)
{
lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1745_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__3));
lean_inc(v_pos_1691_);
v___x_1746_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1746_, 0, v_pos_1691_);
lean_ctor_set(v___x_1746_, 1, v___x_1745_);
lean_inc(v_idx_1696_);
v___y_1712_ = v___x_1746_;
v_pos_1713_ = v_pos_1691_;
v_idx_1714_ = v_idx_1696_;
goto v___jp_1711_;
}
else
{
lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1755_; 
lean_inc_ref(v_array_1695_);
v_isSharedCheck_1755_ = !lean_is_exclusive(v_pos_1691_);
if (v_isSharedCheck_1755_ == 0)
{
lean_object* v_unused_1756_; lean_object* v_unused_1757_; 
v_unused_1756_ = lean_ctor_get(v_pos_1691_, 1);
lean_dec(v_unused_1756_);
v_unused_1757_ = lean_ctor_get(v_pos_1691_, 0);
lean_dec(v_unused_1757_);
v___x_1748_ = v_pos_1691_;
v_isShared_1749_ = v_isSharedCheck_1755_;
goto v_resetjp_1747_;
}
else
{
lean_dec(v_pos_1691_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1755_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1753_; 
v___x_1750_ = lean_unsigned_to_nat(1u);
v___x_1751_ = lean_nat_add(v_idx_1696_, v___x_1750_);
lean_dec(v_idx_1696_);
lean_inc(v___x_1751_);
lean_inc_ref(v_array_1695_);
if (v_isShared_1749_ == 0)
{
lean_ctor_set(v___x_1748_, 1, v___x_1751_);
v___x_1753_ = v___x_1748_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_array_1695_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v___x_1751_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
v_pos_1698_ = v___x_1753_;
v_array_1699_ = v_array_1695_;
v_idx_1700_ = v___x_1751_;
goto v___jp_1697_;
}
}
}
}
v___jp_1697_:
{
lean_object* v___x_1701_; uint8_t v___x_1702_; 
v___x_1701_ = lean_byte_array_size(v_array_1699_);
lean_dec_ref(v_array_1699_);
v___x_1702_ = lean_nat_dec_lt(v_idx_1700_, v___x_1701_);
lean_dec(v_idx_1700_);
if (v___x_1702_ == 0)
{
lean_object* v___x_1704_; 
if (v_isShared_1694_ == 0)
{
lean_ctor_set(v___x_1693_, 1, v_actions_1598_);
lean_ctor_set(v___x_1693_, 0, v_pos_1698_);
v___x_1704_ = v___x_1693_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_pos_1698_);
lean_ctor_set(v_reuseFailAlloc_1705_, 1, v_actions_1598_);
v___x_1704_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
return v___x_1704_;
}
}
else
{
lean_del_object(v___x_1693_);
v_a_1599_ = v_pos_1698_;
goto _start;
}
}
v___jp_1707_:
{
lean_object* v_array_1709_; lean_object* v_idx_1710_; 
v_array_1709_ = lean_ctor_get(v_pos_1708_, 0);
lean_inc_ref(v_array_1709_);
v_idx_1710_ = lean_ctor_get(v_pos_1708_, 1);
lean_inc(v_idx_1710_);
v_pos_1698_ = v_pos_1708_;
v_array_1699_ = v_array_1709_;
v_idx_1700_ = v_idx_1710_;
goto v___jp_1697_;
}
v___jp_1711_:
{
uint8_t v___x_1715_; 
v___x_1715_ = lean_nat_dec_eq(v_idx_1696_, v_idx_1714_);
lean_dec(v_idx_1714_);
lean_dec(v_idx_1696_);
if (v___x_1715_ == 0)
{
lean_dec_ref(v_pos_1713_);
if (lean_obj_tag(v___y_1712_) == 0)
{
lean_object* v_pos_1716_; 
v_pos_1716_ = lean_ctor_get(v___y_1712_, 0);
lean_inc(v_pos_1716_);
lean_dec_ref_known(v___y_1712_, 2);
v_pos_1708_ = v_pos_1716_;
goto v___jp_1707_;
}
else
{
lean_object* v_pos_1717_; lean_object* v_err_1718_; lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1725_; 
lean_del_object(v___x_1693_);
lean_dec_ref(v_actions_1598_);
v_pos_1717_ = lean_ctor_get(v___y_1712_, 0);
v_err_1718_ = lean_ctor_get(v___y_1712_, 1);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___y_1712_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1720_ = v___y_1712_;
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
else
{
lean_inc(v_err_1718_);
lean_inc(v_pos_1717_);
lean_dec(v___y_1712_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1725_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1723_; 
if (v_isShared_1721_ == 0)
{
v___x_1723_ = v___x_1720_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_pos_1717_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v_err_1718_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
else
{
lean_object* v_utf8_1726_; lean_object* v___x_1727_; 
lean_dec_ref(v___y_1712_);
v_utf8_1726_ = lean_obj_once(&l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1, &l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1_once, _init_l_Std_Tactic_BVDecide_LRAT_Parser_Text_skipNewline___closed__1);
v___x_1727_ = l_Std_Internal_Parsec_ByteArray_skipBytes(v_utf8_1726_, v_pos_1713_);
if (lean_obj_tag(v___x_1727_) == 0)
{
lean_object* v_pos_1728_; 
v_pos_1728_ = lean_ctor_get(v___x_1727_, 0);
lean_inc(v_pos_1728_);
lean_dec_ref_known(v___x_1727_, 2);
v_pos_1708_ = v_pos_1728_;
goto v___jp_1707_;
}
else
{
lean_object* v_pos_1729_; lean_object* v_err_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1737_; 
lean_del_object(v___x_1693_);
lean_dec_ref(v_actions_1598_);
v_pos_1729_ = lean_ctor_get(v___x_1727_, 0);
v_err_1730_ = lean_ctor_get(v___x_1727_, 1);
v_isSharedCheck_1737_ = !lean_is_exclusive(v___x_1727_);
if (v_isSharedCheck_1737_ == 0)
{
v___x_1732_ = v___x_1727_;
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_err_1730_);
lean_inc(v_pos_1729_);
lean_dec(v___x_1727_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1735_; 
if (v_isShared_1733_ == 0)
{
v___x_1735_ = v___x_1732_;
goto v_reusejp_1734_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_pos_1729_);
lean_ctor_set(v_reuseFailAlloc_1736_, 1, v_err_1730_);
v___x_1735_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1734_;
}
v_reusejp_1734_:
{
return v___x_1735_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_1760_; lean_object* v_err_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1768_; 
lean_dec_ref(v_actions_1598_);
v_pos_1760_ = lean_ctor_get(v___x_1690_, 0);
v_err_1761_ = lean_ctor_get(v___x_1690_, 1);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1763_ = v___x_1690_;
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_err_1761_);
lean_inc(v_pos_1760_);
lean_dec(v___x_1690_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1766_; 
if (v_isShared_1764_ == 0)
{
v___x_1766_ = v___x_1763_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_pos_1760_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_err_1761_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(lean_object* v_a_1771_){
_start:
{
lean_object* v___x_1772_; lean_object* v___x_1773_; 
v___x_1772_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0));
v___x_1773_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions_go(v___x_1772_, v_a_1771_);
return v___x_1773_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero(lean_object* v_a_1777_){
_start:
{
lean_object* v_array_1778_; lean_object* v_idx_1779_; lean_object* v___x_1780_; uint8_t v___x_1781_; 
v_array_1778_ = lean_ctor_get(v_a_1777_, 0);
v_idx_1779_ = lean_ctor_get(v_a_1777_, 1);
v___x_1780_ = lean_byte_array_size(v_array_1778_);
v___x_1781_ = lean_nat_dec_lt(v_idx_1779_, v___x_1780_);
if (v___x_1781_ == 0)
{
lean_object* v___x_1782_; lean_object* v___x_1783_; 
v___x_1782_ = lean_box(0);
v___x_1783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1783_, 0, v_a_1777_);
lean_ctor_set(v___x_1783_, 1, v___x_1782_);
return v___x_1783_;
}
else
{
uint8_t v___x_1784_; uint8_t v_got_1785_; uint8_t v___x_1786_; 
v___x_1784_ = 0;
v_got_1785_ = lean_byte_array_fget(v_array_1778_, v_idx_1779_);
v___x_1786_ = lean_uint8_dec_eq(v_got_1785_, v___x_1784_);
if (v___x_1786_ == 0)
{
lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1787_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
v___x_1788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1788_, 0, v_a_1777_);
lean_ctor_set(v___x_1788_, 1, v___x_1787_);
return v___x_1788_;
}
else
{
lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1799_; 
lean_inc(v_idx_1779_);
lean_inc_ref(v_array_1778_);
v_isSharedCheck_1799_ = !lean_is_exclusive(v_a_1777_);
if (v_isSharedCheck_1799_ == 0)
{
lean_object* v_unused_1800_; lean_object* v_unused_1801_; 
v_unused_1800_ = lean_ctor_get(v_a_1777_, 1);
lean_dec(v_unused_1800_);
v_unused_1801_ = lean_ctor_get(v_a_1777_, 0);
lean_dec(v_unused_1801_);
v___x_1790_ = v_a_1777_;
v_isShared_1791_ = v_isSharedCheck_1799_;
goto v_resetjp_1789_;
}
else
{
lean_dec(v_a_1777_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1799_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1795_; 
v___x_1792_ = lean_unsigned_to_nat(1u);
v___x_1793_ = lean_nat_add(v_idx_1779_, v___x_1792_);
lean_dec(v_idx_1779_);
if (v_isShared_1791_ == 0)
{
lean_ctor_set(v___x_1790_, 1, v___x_1793_);
v___x_1795_ = v___x_1790_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_array_1778_);
lean_ctor_set(v_reuseFailAlloc_1798_, 1, v___x_1793_);
v___x_1795_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; 
v___x_1796_ = lean_box(0);
v___x_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1795_);
lean_ctor_set(v___x_1797_, 1, v___x_1796_);
return v___x_1797_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(uint64_t v_uidx_1808_, uint64_t v_shift_1809_, lean_object* v_a_1810_){
_start:
{
lean_object* v_array_1811_; lean_object* v_idx_1812_; lean_object* v___x_1813_; uint8_t v___x_1814_; 
v_array_1811_ = lean_ctor_get(v_a_1810_, 0);
v_idx_1812_ = lean_ctor_get(v_a_1810_, 1);
v___x_1813_ = lean_byte_array_size(v_array_1811_);
v___x_1814_ = lean_nat_dec_lt(v_idx_1812_, v___x_1813_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = lean_box(0);
v___x_1816_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1816_, 0, v_a_1810_);
lean_ctor_set(v___x_1816_, 1, v___x_1815_);
return v___x_1816_;
}
else
{
lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1862_; 
lean_inc(v_idx_1812_);
lean_inc_ref(v_array_1811_);
v_isSharedCheck_1862_ = !lean_is_exclusive(v_a_1810_);
if (v_isSharedCheck_1862_ == 0)
{
lean_object* v_unused_1863_; lean_object* v_unused_1864_; 
v_unused_1863_ = lean_ctor_get(v_a_1810_, 1);
lean_dec(v_unused_1863_);
v_unused_1864_ = lean_ctor_get(v_a_1810_, 0);
lean_dec(v_unused_1864_);
v___x_1818_ = v_a_1810_;
v_isShared_1819_ = v_isSharedCheck_1862_;
goto v_resetjp_1817_;
}
else
{
lean_dec(v_a_1810_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1862_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
uint8_t v_c_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v_it_x27_1824_; 
v_c_1820_ = lean_byte_array_fget(v_array_1811_, v_idx_1812_);
v___x_1821_ = lean_unsigned_to_nat(1u);
v___x_1822_ = lean_nat_add(v_idx_1812_, v___x_1821_);
lean_dec(v_idx_1812_);
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 1, v___x_1822_);
v_it_x27_1824_ = v___x_1818_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v_array_1811_);
lean_ctor_set(v_reuseFailAlloc_1861_, 1, v___x_1822_);
v_it_x27_1824_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
uint64_t v___x_1853_; uint8_t v___x_1854_; 
v___x_1853_ = 28ULL;
v___x_1854_ = lean_uint64_dec_eq(v_shift_1809_, v___x_1853_);
if (v___x_1854_ == 0)
{
goto v___jp_1825_;
}
else
{
uint8_t v___x_1855_; uint8_t v___x_1856_; uint8_t v___x_1857_; uint8_t v___x_1858_; 
v___x_1855_ = 240;
v___x_1856_ = lean_uint8_land(v_c_1820_, v___x_1855_);
v___x_1857_ = 0;
v___x_1858_ = lean_uint8_dec_eq(v___x_1856_, v___x_1857_);
if (v___x_1858_ == 0)
{
lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1859_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__3));
v___x_1860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1860_, 0, v_it_x27_1824_);
lean_ctor_set(v___x_1860_, 1, v___x_1859_);
return v___x_1860_;
}
else
{
goto v___jp_1825_;
}
}
v___jp_1825_:
{
uint8_t v___x_1826_; uint8_t v___x_1827_; 
v___x_1826_ = 0;
v___x_1827_ = lean_uint8_dec_eq(v_c_1820_, v___x_1826_);
if (v___x_1827_ == 0)
{
uint8_t v___x_1828_; uint8_t v___x_1829_; uint64_t v___x_1830_; uint64_t v___x_1831_; uint64_t v___x_1832_; uint8_t v___x_1833_; uint8_t v___x_1834_; uint8_t v___x_1835_; 
v___x_1828_ = 127;
v___x_1829_ = lean_uint8_land(v_c_1820_, v___x_1828_);
v___x_1830_ = lean_uint8_to_uint64(v___x_1829_);
v___x_1831_ = lean_uint64_shift_left(v___x_1830_, v_shift_1809_);
v___x_1832_ = lean_uint64_lor(v_uidx_1808_, v___x_1831_);
v___x_1833_ = 128;
v___x_1834_ = lean_uint8_land(v_c_1820_, v___x_1833_);
v___x_1835_ = lean_uint8_dec_eq(v___x_1834_, v___x_1826_);
if (v___x_1835_ == 0)
{
uint64_t v___x_1836_; uint64_t v___x_1837_; 
v___x_1836_ = 7ULL;
v___x_1837_ = lean_uint64_add(v_shift_1809_, v___x_1836_);
v_uidx_1808_ = v___x_1832_;
v_shift_1809_ = v___x_1837_;
v_a_1810_ = v_it_x27_1824_;
goto _start;
}
else
{
uint64_t v___x_1839_; uint64_t v___x_1840_; uint64_t v___x_1841_; uint64_t v___x_1842_; uint8_t v___x_1843_; 
v___x_1839_ = 1ULL;
v___x_1840_ = lean_uint64_shift_right(v___x_1832_, v___x_1839_);
v___x_1841_ = lean_uint64_land(v___x_1839_, v___x_1832_);
v___x_1842_ = 0ULL;
v___x_1843_ = lean_uint64_dec_eq(v___x_1841_, v___x_1842_);
if (v___x_1843_ == 0)
{
lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1844_ = lean_uint64_to_nat(v___x_1840_);
v___x_1845_ = lean_nat_to_int(v___x_1844_);
v___x_1846_ = lean_int_neg(v___x_1845_);
lean_dec(v___x_1845_);
v___x_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1847_, 0, v_it_x27_1824_);
lean_ctor_set(v___x_1847_, 1, v___x_1846_);
return v___x_1847_;
}
else
{
lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1848_ = lean_uint64_to_nat(v___x_1840_);
v___x_1849_ = lean_nat_to_int(v___x_1848_);
v___x_1850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1850_, 0, v_it_x27_1824_);
lean_ctor_set(v___x_1850_, 1, v___x_1849_);
return v___x_1850_;
}
}
}
else
{
lean_object* v___x_1851_; lean_object* v___x_1852_; 
v___x_1851_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___closed__1));
v___x_1852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1852_, 0, v_it_x27_1824_);
lean_ctor_set(v___x_1852_, 1, v___x_1851_);
return v___x_1852_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go___boxed(lean_object* v_uidx_1865_, lean_object* v_shift_1866_, lean_object* v_a_1867_){
_start:
{
uint64_t v_uidx_boxed_1868_; uint64_t v_shift_boxed_1869_; lean_object* v_res_1870_; 
v_uidx_boxed_1868_ = lean_unbox_uint64(v_uidx_1865_);
lean_dec_ref(v_uidx_1865_);
v_shift_boxed_1869_ = lean_unbox_uint64(v_shift_1866_);
lean_dec_ref(v_shift_1866_);
v_res_1870_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(v_uidx_boxed_1868_, v_shift_boxed_1869_, v_a_1867_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(lean_object* v_a_1871_){
_start:
{
uint64_t v___x_1872_; lean_object* v___x_1873_; 
v___x_1872_ = 0ULL;
v___x_1873_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit_go(v___x_1872_, v___x_1872_, v_a_1871_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg(lean_object* v_a_1877_){
_start:
{
lean_object* v___x_1878_; 
v___x_1878_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1877_);
if (lean_obj_tag(v___x_1878_) == 0)
{
lean_object* v_pos_1879_; lean_object* v_res_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1894_; 
v_pos_1879_ = lean_ctor_get(v___x_1878_, 0);
v_res_1880_ = lean_ctor_get(v___x_1878_, 1);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1878_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1882_ = v___x_1878_;
v_isShared_1883_ = v_isSharedCheck_1894_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_res_1880_);
lean_inc(v_pos_1879_);
lean_dec(v___x_1878_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1894_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1885_ = lean_int_dec_lt(v_res_1880_, v___x_1884_);
if (v___x_1885_ == 0)
{
lean_object* v___x_1886_; lean_object* v___x_1888_; 
lean_dec(v_res_1880_);
v___x_1886_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1));
if (v_isShared_1883_ == 0)
{
lean_ctor_set_tag(v___x_1882_, 1);
lean_ctor_set(v___x_1882_, 1, v___x_1886_);
v___x_1888_ = v___x_1882_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v_pos_1879_);
lean_ctor_set(v_reuseFailAlloc_1889_, 1, v___x_1886_);
v___x_1888_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
return v___x_1888_;
}
}
else
{
lean_object* v___x_1890_; lean_object* v___x_1892_; 
v___x_1890_ = lean_nat_abs(v_res_1880_);
lean_dec(v_res_1880_);
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 1, v___x_1890_);
v___x_1892_ = v___x_1882_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_pos_1879_);
lean_ctor_set(v_reuseFailAlloc_1893_, 1, v___x_1890_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
}
}
else
{
lean_object* v_pos_1895_; lean_object* v_err_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1903_; 
v_pos_1895_ = lean_ctor_get(v___x_1878_, 0);
v_err_1896_ = lean_ctor_get(v___x_1878_, 1);
v_isSharedCheck_1903_ = !lean_is_exclusive(v___x_1878_);
if (v_isSharedCheck_1903_ == 0)
{
v___x_1898_ = v___x_1878_;
v_isShared_1899_ = v_isSharedCheck_1903_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_err_1896_);
lean_inc(v_pos_1895_);
lean_dec(v___x_1878_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1903_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1901_; 
if (v_isShared_1899_ == 0)
{
v___x_1901_ = v___x_1898_;
goto v_reusejp_1900_;
}
else
{
lean_object* v_reuseFailAlloc_1902_; 
v_reuseFailAlloc_1902_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1902_, 0, v_pos_1895_);
lean_ctor_set(v_reuseFailAlloc_1902_, 1, v_err_1896_);
v___x_1901_ = v_reuseFailAlloc_1902_;
goto v_reusejp_1900_;
}
v_reusejp_1900_:
{
return v___x_1901_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos(lean_object* v_a_1907_){
_start:
{
lean_object* v___x_1908_; 
v___x_1908_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1907_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_pos_1909_; lean_object* v_res_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1924_; 
v_pos_1909_ = lean_ctor_get(v___x_1908_, 0);
v_res_1910_ = lean_ctor_get(v___x_1908_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1912_ = v___x_1908_;
v_isShared_1913_ = v_isSharedCheck_1924_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_res_1910_);
lean_inc(v_pos_1909_);
lean_dec(v___x_1908_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1924_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v___x_1914_; uint8_t v___x_1915_; 
v___x_1914_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1915_ = lean_int_dec_lt(v___x_1914_, v_res_1910_);
if (v___x_1915_ == 0)
{
lean_object* v___x_1916_; lean_object* v___x_1918_; 
lean_dec(v_res_1910_);
v___x_1916_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1913_ == 0)
{
lean_ctor_set_tag(v___x_1912_, 1);
lean_ctor_set(v___x_1912_, 1, v___x_1916_);
v___x_1918_ = v___x_1912_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v_pos_1909_);
lean_ctor_set(v_reuseFailAlloc_1919_, 1, v___x_1916_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
return v___x_1918_;
}
}
else
{
lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1920_ = lean_nat_abs(v_res_1910_);
lean_dec(v_res_1910_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set(v___x_1912_, 1, v___x_1920_);
v___x_1922_ = v___x_1912_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_pos_1909_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___x_1920_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
}
}
else
{
lean_object* v_pos_1925_; lean_object* v_err_1926_; lean_object* v___x_1928_; uint8_t v_isShared_1929_; uint8_t v_isSharedCheck_1933_; 
v_pos_1925_ = lean_ctor_get(v___x_1908_, 0);
v_err_1926_ = lean_ctor_get(v___x_1908_, 1);
v_isSharedCheck_1933_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1928_ = v___x_1908_;
v_isShared_1929_ = v_isSharedCheck_1933_;
goto v_resetjp_1927_;
}
else
{
lean_inc(v_err_1926_);
lean_inc(v_pos_1925_);
lean_dec(v___x_1908_);
v___x_1928_ = lean_box(0);
v_isShared_1929_ = v_isSharedCheck_1933_;
goto v_resetjp_1927_;
}
v_resetjp_1927_:
{
lean_object* v___x_1931_; 
if (v_isShared_1929_ == 0)
{
v___x_1931_ = v___x_1928_;
goto v_reusejp_1930_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v_pos_1925_);
lean_ctor_set(v_reuseFailAlloc_1932_, 1, v_err_1926_);
v___x_1931_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1930_;
}
v_reusejp_1930_:
{
return v___x_1931_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId(lean_object* v_a_1934_){
_start:
{
lean_object* v___x_1935_; 
v___x_1935_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_1934_);
if (lean_obj_tag(v___x_1935_) == 0)
{
lean_object* v_pos_1936_; lean_object* v_res_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1951_; 
v_pos_1936_ = lean_ctor_get(v___x_1935_, 0);
v_res_1937_ = lean_ctor_get(v___x_1935_, 1);
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1939_ = v___x_1935_;
v_isShared_1940_ = v_isSharedCheck_1951_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_res_1937_);
lean_inc(v_pos_1936_);
lean_dec(v___x_1935_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1951_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1941_; uint8_t v___x_1942_; 
v___x_1941_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_1942_ = lean_int_dec_lt(v___x_1941_, v_res_1937_);
if (v___x_1942_ == 0)
{
lean_object* v___x_1943_; lean_object* v___x_1945_; 
lean_dec(v_res_1937_);
v___x_1943_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_1940_ == 0)
{
lean_ctor_set_tag(v___x_1939_, 1);
lean_ctor_set(v___x_1939_, 1, v___x_1943_);
v___x_1945_ = v___x_1939_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_pos_1936_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v___x_1943_);
v___x_1945_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
return v___x_1945_;
}
}
else
{
lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1947_ = lean_nat_abs(v_res_1937_);
lean_dec(v_res_1937_);
if (v_isShared_1940_ == 0)
{
lean_ctor_set(v___x_1939_, 1, v___x_1947_);
v___x_1949_ = v___x_1939_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_pos_1936_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v___x_1947_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
}
else
{
lean_object* v_pos_1952_; lean_object* v_err_1953_; lean_object* v___x_1955_; uint8_t v_isShared_1956_; uint8_t v_isSharedCheck_1960_; 
v_pos_1952_ = lean_ctor_get(v___x_1935_, 0);
v_err_1953_ = lean_ctor_get(v___x_1935_, 1);
v_isSharedCheck_1960_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1955_ = v___x_1935_;
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
else
{
lean_inc(v_err_1953_);
lean_inc(v_pos_1952_);
lean_dec(v___x_1935_);
v___x_1955_ = lean_box(0);
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
v_resetjp_1954_:
{
lean_object* v___x_1958_; 
if (v_isShared_1956_ == 0)
{
v___x_1958_ = v___x_1955_;
goto v_reusejp_1957_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v_pos_1952_);
lean_ctor_set(v_reuseFailAlloc_1959_, 1, v_err_1953_);
v___x_1958_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1957_;
}
v_reusejp_1957_:
{
return v___x_1958_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(lean_object* v_parser_1961_, lean_object* v_acc_1962_, lean_object* v_a_1963_){
_start:
{
lean_object* v_array_1964_; lean_object* v_idx_1965_; lean_object* v___x_1966_; uint8_t v___x_1967_; 
v_array_1964_ = lean_ctor_get(v_a_1963_, 0);
v_idx_1965_ = lean_ctor_get(v_a_1963_, 1);
v___x_1966_ = lean_byte_array_size(v_array_1964_);
v___x_1967_ = lean_nat_dec_lt(v_idx_1965_, v___x_1966_);
if (v___x_1967_ == 0)
{
lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_dec_ref(v_acc_1962_);
lean_dec_ref(v_parser_1961_);
v___x_1968_ = lean_box(0);
v___x_1969_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1969_, 0, v_a_1963_);
lean_ctor_set(v___x_1969_, 1, v___x_1968_);
return v___x_1969_;
}
else
{
uint8_t v___x_1970_; uint8_t v___x_1971_; uint8_t v___x_1972_; 
v___x_1970_ = lean_byte_array_fget(v_array_1964_, v_idx_1965_);
v___x_1971_ = 0;
v___x_1972_ = lean_uint8_dec_eq(v___x_1970_, v___x_1971_);
if (v___x_1972_ == 0)
{
lean_object* v___x_1973_; 
lean_inc_ref(v_parser_1961_);
v___x_1973_ = lean_apply_1(v_parser_1961_, v_a_1963_);
if (lean_obj_tag(v___x_1973_) == 0)
{
lean_object* v_pos_1974_; lean_object* v_res_1975_; lean_object* v___x_1976_; 
v_pos_1974_ = lean_ctor_get(v___x_1973_, 0);
lean_inc(v_pos_1974_);
v_res_1975_ = lean_ctor_get(v___x_1973_, 1);
lean_inc(v_res_1975_);
lean_dec_ref_known(v___x_1973_, 2);
v___x_1976_ = lean_array_push(v_acc_1962_, v_res_1975_);
v_acc_1962_ = v___x_1976_;
v_a_1963_ = v_pos_1974_;
goto _start;
}
else
{
lean_object* v_pos_1978_; lean_object* v_err_1979_; lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_1986_; 
lean_dec_ref(v_acc_1962_);
lean_dec_ref(v_parser_1961_);
v_pos_1978_ = lean_ctor_get(v___x_1973_, 0);
v_err_1979_ = lean_ctor_get(v___x_1973_, 1);
v_isSharedCheck_1986_ = !lean_is_exclusive(v___x_1973_);
if (v_isSharedCheck_1986_ == 0)
{
v___x_1981_ = v___x_1973_;
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
else
{
lean_inc(v_err_1979_);
lean_inc(v_pos_1978_);
lean_dec(v___x_1973_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
lean_object* v___x_1984_; 
if (v_isShared_1982_ == 0)
{
v___x_1984_ = v___x_1981_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v_pos_1978_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_err_1979_);
v___x_1984_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
return v___x_1984_;
}
}
}
}
else
{
lean_object* v___x_1987_; 
lean_dec_ref(v_parser_1961_);
v___x_1987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1987_, 0, v_a_1963_);
lean_ctor_set(v___x_1987_, 1, v_acc_1962_);
return v___x_1987_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go(lean_object* v_00_u03b1_1988_, lean_object* v_parser_1989_, lean_object* v_acc_1990_, lean_object* v_a_1991_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(v_parser_1989_, v_acc_1990_, v_a_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(lean_object* v_parser_1995_, lean_object* v_a_1996_){
_start:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; 
v___x_1997_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0));
v___x_1998_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___redArg(v_parser_1995_, v___x_1997_, v_a_1996_);
return v___x_1998_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero(lean_object* v_00_u03b1_1999_, lean_object* v_parser_2000_, lean_object* v_a_2001_){
_start:
{
lean_object* v___x_2002_; 
v___x_2002_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v_parser_2000_, v_a_2001_);
return v___x_2002_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(lean_object* v_parser_2003_, lean_object* v_acc_2004_, lean_object* v_a_2005_){
_start:
{
lean_object* v_array_2006_; lean_object* v_idx_2007_; lean_object* v___x_2008_; uint8_t v___x_2009_; 
v_array_2006_ = lean_ctor_get(v_a_2005_, 0);
v_idx_2007_ = lean_ctor_get(v_a_2005_, 1);
v___x_2008_ = lean_byte_array_size(v_array_2006_);
v___x_2009_ = lean_nat_dec_lt(v_idx_2007_, v___x_2008_);
if (v___x_2009_ == 0)
{
lean_object* v___x_2010_; lean_object* v___x_2011_; 
lean_dec_ref(v_acc_2004_);
lean_dec_ref(v_parser_2003_);
v___x_2010_ = lean_box(0);
v___x_2011_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2011_, 0, v_a_2005_);
lean_ctor_set(v___x_2011_, 1, v___x_2010_);
return v___x_2011_;
}
else
{
uint8_t v___x_2012_; uint8_t v___x_2013_; uint8_t v___x_2014_; uint8_t v___x_2015_; uint8_t v___x_2016_; 
v___x_2012_ = lean_byte_array_fget(v_array_2006_, v_idx_2007_);
v___x_2013_ = 1;
v___x_2014_ = lean_uint8_land(v___x_2013_, v___x_2012_);
v___x_2015_ = 0;
v___x_2016_ = lean_uint8_dec_eq(v___x_2014_, v___x_2015_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2017_; 
lean_dec_ref(v_parser_2003_);
v___x_2017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2017_, 0, v_a_2005_);
lean_ctor_set(v___x_2017_, 1, v_acc_2004_);
return v___x_2017_;
}
else
{
uint8_t v___x_2018_; 
v___x_2018_ = lean_uint8_dec_eq(v___x_2012_, v___x_2015_);
if (v___x_2018_ == 0)
{
lean_object* v___x_2019_; 
lean_inc_ref(v_parser_2003_);
v___x_2019_ = lean_apply_1(v_parser_2003_, v_a_2005_);
if (lean_obj_tag(v___x_2019_) == 0)
{
lean_object* v_pos_2020_; lean_object* v_res_2021_; lean_object* v___x_2022_; 
v_pos_2020_ = lean_ctor_get(v___x_2019_, 0);
lean_inc(v_pos_2020_);
v_res_2021_ = lean_ctor_get(v___x_2019_, 1);
lean_inc(v_res_2021_);
lean_dec_ref_known(v___x_2019_, 2);
v___x_2022_ = lean_array_push(v_acc_2004_, v_res_2021_);
v_acc_2004_ = v___x_2022_;
v_a_2005_ = v_pos_2020_;
goto _start;
}
else
{
lean_object* v_pos_2024_; lean_object* v_err_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2032_; 
lean_dec_ref(v_acc_2004_);
lean_dec_ref(v_parser_2003_);
v_pos_2024_ = lean_ctor_get(v___x_2019_, 0);
v_err_2025_ = lean_ctor_get(v___x_2019_, 1);
v_isSharedCheck_2032_ = !lean_is_exclusive(v___x_2019_);
if (v_isSharedCheck_2032_ == 0)
{
v___x_2027_ = v___x_2019_;
v_isShared_2028_ = v_isSharedCheck_2032_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_err_2025_);
lean_inc(v_pos_2024_);
lean_dec(v___x_2019_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2032_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v___x_2030_; 
if (v_isShared_2028_ == 0)
{
v___x_2030_ = v___x_2027_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2031_; 
v_reuseFailAlloc_2031_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2031_, 0, v_pos_2024_);
lean_ctor_set(v_reuseFailAlloc_2031_, 1, v_err_2025_);
v___x_2030_ = v_reuseFailAlloc_2031_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
return v___x_2030_;
}
}
}
}
else
{
lean_object* v___x_2033_; 
lean_dec_ref(v_parser_2003_);
v___x_2033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2033_, 0, v_a_2005_);
lean_ctor_set(v___x_2033_, 1, v_acc_2004_);
return v___x_2033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go(lean_object* v_00_u03b1_2034_, lean_object* v_parser_2035_, lean_object* v_acc_2036_, lean_object* v_a_2037_){
_start:
{
lean_object* v___x_2038_; 
v___x_2038_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(v_parser_2035_, v_acc_2036_, v_a_2037_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(lean_object* v_parser_2039_, lean_object* v_a_2040_){
_start:
{
lean_object* v___x_2041_; lean_object* v___x_2042_; 
v___x_2041_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg___closed__0));
v___x_2042_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___redArg(v_parser_2039_, v___x_2041_, v_a_2040_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero(lean_object* v_00_u03b1_2043_, lean_object* v_parser_2044_, lean_object* v_a_2045_){
_start:
{
lean_object* v___x_2046_; 
v___x_2046_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(v_parser_2044_, v_a_2045_);
return v___x_2046_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseIdList(lean_object* v_a_2047_){
_start:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2048_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseId), 1, 0);
v___x_2049_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___redArg(v___x_2048_, v_a_2047_);
return v___x_2049_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseClause(lean_object* v_a_2050_){
_start:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2051_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit), 1, 0);
v___x_2052_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v___x_2051_, v_a_2050_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(lean_object* v_acc_2053_, lean_object* v_a_2054_){
_start:
{
lean_object* v_array_2055_; lean_object* v_idx_2056_; lean_object* v___x_2057_; uint8_t v___x_2058_; 
v_array_2055_ = lean_ctor_get(v_a_2054_, 0);
v_idx_2056_ = lean_ctor_get(v_a_2054_, 1);
v___x_2057_ = lean_byte_array_size(v_array_2055_);
v___x_2058_ = lean_nat_dec_lt(v_idx_2056_, v___x_2057_);
if (v___x_2058_ == 0)
{
lean_object* v___x_2059_; lean_object* v___x_2060_; 
lean_dec_ref(v_acc_2053_);
v___x_2059_ = lean_box(0);
v___x_2060_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2060_, 0, v_a_2054_);
lean_ctor_set(v___x_2060_, 1, v___x_2059_);
return v___x_2060_;
}
else
{
uint8_t v___x_2061_; uint8_t v___x_2062_; uint8_t v___x_2063_; uint8_t v___x_2064_; uint8_t v___x_2065_; 
v___x_2061_ = lean_byte_array_fget(v_array_2055_, v_idx_2056_);
v___x_2062_ = 1;
v___x_2063_ = lean_uint8_land(v___x_2062_, v___x_2061_);
v___x_2064_ = 0;
v___x_2065_ = lean_uint8_dec_eq(v___x_2063_, v___x_2064_);
if (v___x_2065_ == 0)
{
lean_object* v___x_2066_; 
v___x_2066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2066_, 0, v_a_2054_);
lean_ctor_set(v___x_2066_, 1, v_acc_2053_);
return v___x_2066_;
}
else
{
uint8_t v___x_2067_; 
v___x_2067_ = lean_uint8_dec_eq(v___x_2061_, v___x_2064_);
if (v___x_2067_ == 0)
{
lean_object* v___x_2068_; 
v___x_2068_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_2054_);
if (lean_obj_tag(v___x_2068_) == 0)
{
lean_object* v_pos_2069_; lean_object* v_res_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2083_; 
v_pos_2069_ = lean_ctor_get(v___x_2068_, 0);
v_res_2070_ = lean_ctor_get(v___x_2068_, 1);
v_isSharedCheck_2083_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2083_ == 0)
{
v___x_2072_ = v___x_2068_;
v_isShared_2073_ = v_isSharedCheck_2083_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_res_2070_);
lean_inc(v_pos_2069_);
lean_dec(v___x_2068_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2083_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2074_; uint8_t v___x_2075_; 
v___x_2074_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_2075_ = lean_int_dec_lt(v___x_2074_, v_res_2070_);
if (v___x_2075_ == 0)
{
lean_object* v___x_2076_; lean_object* v___x_2078_; 
lean_dec(v_res_2070_);
lean_dec_ref(v_acc_2053_);
v___x_2076_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_2073_ == 0)
{
lean_ctor_set_tag(v___x_2072_, 1);
lean_ctor_set(v___x_2072_, 1, v___x_2076_);
v___x_2078_ = v___x_2072_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v_pos_2069_);
lean_ctor_set(v_reuseFailAlloc_2079_, 1, v___x_2076_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
lean_del_object(v___x_2072_);
v___x_2080_ = lean_nat_abs(v_res_2070_);
lean_dec(v_res_2070_);
v___x_2081_ = lean_array_push(v_acc_2053_, v___x_2080_);
v_acc_2053_ = v___x_2081_;
v_a_2054_ = v_pos_2069_;
goto _start;
}
}
}
else
{
lean_object* v_pos_2084_; lean_object* v_err_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2092_; 
lean_dec_ref(v_acc_2053_);
v_pos_2084_ = lean_ctor_get(v___x_2068_, 0);
v_err_2085_ = lean_ctor_get(v___x_2068_, 1);
v_isSharedCheck_2092_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2087_ = v___x_2068_;
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_err_2085_);
lean_inc(v_pos_2084_);
lean_dec(v___x_2068_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
if (v_isShared_2088_ == 0)
{
v___x_2090_ = v___x_2087_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_pos_2084_);
lean_ctor_set(v_reuseFailAlloc_2091_, 1, v_err_2085_);
v___x_2090_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
return v___x_2090_;
}
}
}
}
else
{
lean_object* v___x_2093_; 
v___x_2093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2093_, 0, v_a_2054_);
lean_ctor_set(v___x_2093_, 1, v_acc_2053_);
return v___x_2093_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(lean_object* v_a_2094_){
_start:
{
lean_object* v___x_2095_; lean_object* v___x_2096_; 
v___x_2095_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_2096_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0_spec__0(v___x_2095_, v_a_2094_);
return v___x_2096_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(lean_object* v_a_2097_){
_start:
{
lean_object* v___x_2098_; 
v___x_2098_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_2097_);
if (lean_obj_tag(v___x_2098_) == 0)
{
lean_object* v_pos_2099_; lean_object* v_res_2100_; lean_object* v___x_2102_; uint8_t v_isShared_2103_; uint8_t v_isSharedCheck_2131_; 
v_pos_2099_ = lean_ctor_get(v___x_2098_, 0);
v_res_2100_ = lean_ctor_get(v___x_2098_, 1);
v_isSharedCheck_2131_ = !lean_is_exclusive(v___x_2098_);
if (v_isSharedCheck_2131_ == 0)
{
v___x_2102_ = v___x_2098_;
v_isShared_2103_ = v_isSharedCheck_2131_;
goto v_resetjp_2101_;
}
else
{
lean_inc(v_res_2100_);
lean_inc(v_pos_2099_);
lean_dec(v___x_2098_);
v___x_2102_ = lean_box(0);
v_isShared_2103_ = v_isSharedCheck_2131_;
goto v_resetjp_2101_;
}
v_resetjp_2101_:
{
lean_object* v___x_2104_; uint8_t v___x_2105_; 
v___x_2104_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_2105_ = lean_int_dec_lt(v_res_2100_, v___x_2104_);
if (v___x_2105_ == 0)
{
lean_object* v___x_2106_; lean_object* v___x_2108_; 
lean_dec(v_res_2100_);
v___x_2106_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseNeg___closed__1));
if (v_isShared_2103_ == 0)
{
lean_ctor_set_tag(v___x_2102_, 1);
lean_ctor_set(v___x_2102_, 1, v___x_2106_);
v___x_2108_ = v___x_2102_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_pos_2099_);
lean_ctor_set(v_reuseFailAlloc_2109_, 1, v___x_2106_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
else
{
lean_object* v___x_2110_; 
lean_del_object(v___x_2102_);
v___x_2110_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v_pos_2099_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v_pos_2111_; lean_object* v_res_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2121_; 
v_pos_2111_ = lean_ctor_get(v___x_2110_, 0);
v_res_2112_ = lean_ctor_get(v___x_2110_, 1);
v_isSharedCheck_2121_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2121_ == 0)
{
v___x_2114_ = v___x_2110_;
v_isShared_2115_ = v_isSharedCheck_2121_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_res_2112_);
lean_inc(v_pos_2111_);
lean_dec(v___x_2110_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2121_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2119_; 
v___x_2116_ = lean_nat_abs(v_res_2100_);
lean_dec(v_res_2100_);
v___x_2117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2116_);
lean_ctor_set(v___x_2117_, 1, v_res_2112_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set(v___x_2114_, 1, v___x_2117_);
v___x_2119_ = v___x_2114_;
goto v_reusejp_2118_;
}
else
{
lean_object* v_reuseFailAlloc_2120_; 
v_reuseFailAlloc_2120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2120_, 0, v_pos_2111_);
lean_ctor_set(v_reuseFailAlloc_2120_, 1, v___x_2117_);
v___x_2119_ = v_reuseFailAlloc_2120_;
goto v_reusejp_2118_;
}
v_reusejp_2118_:
{
return v___x_2119_;
}
}
}
else
{
lean_object* v_pos_2122_; lean_object* v_err_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2130_; 
lean_dec(v_res_2100_);
v_pos_2122_ = lean_ctor_get(v___x_2110_, 0);
v_err_2123_ = lean_ctor_get(v___x_2110_, 1);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2125_ = v___x_2110_;
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_err_2123_);
lean_inc(v_pos_2122_);
lean_dec(v___x_2110_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2130_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
lean_object* v___x_2128_; 
if (v_isShared_2126_ == 0)
{
v___x_2128_ = v___x_2125_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_pos_2122_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v_err_2123_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
}
}
else
{
lean_object* v_pos_2132_; lean_object* v_err_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2140_; 
v_pos_2132_ = lean_ctor_get(v___x_2098_, 0);
v_err_2133_ = lean_ctor_get(v___x_2098_, 1);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2098_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2135_ = v___x_2098_;
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_err_2133_);
lean_inc(v_pos_2132_);
lean_dec(v___x_2098_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2140_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v___x_2138_; 
if (v_isShared_2136_ == 0)
{
v___x_2138_ = v___x_2135_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v_pos_2132_);
lean_ctor_set(v_reuseFailAlloc_2139_, 1, v_err_2133_);
v___x_2138_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
return v___x_2138_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRatHints(lean_object* v_a_2141_){
_start:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2142_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes), 1, 0);
v___x_2143_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___redArg(v___x_2142_, v_a_2141_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(lean_object* v_acc_2144_, lean_object* v_a_2145_){
_start:
{
lean_object* v_array_2146_; lean_object* v_idx_2147_; lean_object* v___x_2148_; uint8_t v___x_2149_; 
v_array_2146_ = lean_ctor_get(v_a_2145_, 0);
v_idx_2147_ = lean_ctor_get(v_a_2145_, 1);
v___x_2148_ = lean_byte_array_size(v_array_2146_);
v___x_2149_ = lean_nat_dec_lt(v_idx_2147_, v___x_2148_);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; 
lean_dec_ref(v_acc_2144_);
v___x_2150_ = lean_box(0);
v___x_2151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2151_, 0, v_a_2145_);
lean_ctor_set(v___x_2151_, 1, v___x_2150_);
return v___x_2151_;
}
else
{
uint8_t v___x_2152_; uint8_t v___x_2153_; uint8_t v___x_2154_; 
v___x_2152_ = lean_byte_array_fget(v_array_2146_, v_idx_2147_);
v___x_2153_ = 0;
v___x_2154_ = lean_uint8_dec_eq(v___x_2152_, v___x_2153_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2155_; 
v___x_2155_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_2145_);
if (lean_obj_tag(v___x_2155_) == 0)
{
lean_object* v_pos_2156_; lean_object* v_res_2157_; lean_object* v___x_2158_; 
v_pos_2156_ = lean_ctor_get(v___x_2155_, 0);
lean_inc(v_pos_2156_);
v_res_2157_ = lean_ctor_get(v___x_2155_, 1);
lean_inc(v_res_2157_);
lean_dec_ref_known(v___x_2155_, 2);
v___x_2158_ = lean_array_push(v_acc_2144_, v_res_2157_);
v_acc_2144_ = v___x_2158_;
v_a_2145_ = v_pos_2156_;
goto _start;
}
else
{
lean_object* v_pos_2160_; lean_object* v_err_2161_; lean_object* v___x_2163_; uint8_t v_isShared_2164_; uint8_t v_isSharedCheck_2168_; 
lean_dec_ref(v_acc_2144_);
v_pos_2160_ = lean_ctor_get(v___x_2155_, 0);
v_err_2161_ = lean_ctor_get(v___x_2155_, 1);
v_isSharedCheck_2168_ = !lean_is_exclusive(v___x_2155_);
if (v_isSharedCheck_2168_ == 0)
{
v___x_2163_ = v___x_2155_;
v_isShared_2164_ = v_isSharedCheck_2168_;
goto v_resetjp_2162_;
}
else
{
lean_inc(v_err_2161_);
lean_inc(v_pos_2160_);
lean_dec(v___x_2155_);
v___x_2163_ = lean_box(0);
v_isShared_2164_ = v_isSharedCheck_2168_;
goto v_resetjp_2162_;
}
v_resetjp_2162_:
{
lean_object* v___x_2166_; 
if (v_isShared_2164_ == 0)
{
v___x_2166_ = v___x_2163_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2167_; 
v_reuseFailAlloc_2167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2167_, 0, v_pos_2160_);
lean_ctor_set(v_reuseFailAlloc_2167_, 1, v_err_2161_);
v___x_2166_ = v_reuseFailAlloc_2167_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
return v___x_2166_;
}
}
}
}
else
{
lean_object* v___x_2169_; 
v___x_2169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2169_, 0, v_a_2145_);
lean_ctor_set(v___x_2169_, 1, v_acc_2144_);
return v___x_2169_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(lean_object* v_a_2170_){
_start:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseClause___closed__0));
v___x_2172_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0_spec__0(v___x_2171_, v_a_2170_);
return v___x_2172_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(lean_object* v_acc_2173_, lean_object* v_a_2174_){
_start:
{
lean_object* v_array_2175_; lean_object* v_idx_2176_; lean_object* v___x_2177_; uint8_t v___x_2178_; 
v_array_2175_ = lean_ctor_get(v_a_2174_, 0);
v_idx_2176_ = lean_ctor_get(v_a_2174_, 1);
v___x_2177_ = lean_byte_array_size(v_array_2175_);
v___x_2178_ = lean_nat_dec_lt(v_idx_2176_, v___x_2177_);
if (v___x_2178_ == 0)
{
lean_object* v___x_2179_; lean_object* v___x_2180_; 
lean_dec_ref(v_acc_2173_);
v___x_2179_ = lean_box(0);
v___x_2180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2180_, 0, v_a_2174_);
lean_ctor_set(v___x_2180_, 1, v___x_2179_);
return v___x_2180_;
}
else
{
uint8_t v___x_2181_; uint8_t v___x_2182_; uint8_t v___x_2183_; 
v___x_2181_ = lean_byte_array_fget(v_array_2175_, v_idx_2176_);
v___x_2182_ = 0;
v___x_2183_ = lean_uint8_dec_eq(v___x_2181_, v___x_2182_);
if (v___x_2183_ == 0)
{
lean_object* v___x_2184_; 
v___x_2184_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes(v_a_2174_);
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_object* v_pos_2185_; lean_object* v_res_2186_; lean_object* v___x_2187_; 
v_pos_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc(v_pos_2185_);
v_res_2186_ = lean_ctor_get(v___x_2184_, 1);
lean_inc(v_res_2186_);
lean_dec_ref_known(v___x_2184_, 2);
v___x_2187_ = lean_array_push(v_acc_2173_, v_res_2186_);
v_acc_2173_ = v___x_2187_;
v_a_2174_ = v_pos_2185_;
goto _start;
}
else
{
lean_object* v_pos_2189_; lean_object* v_err_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2197_; 
lean_dec_ref(v_acc_2173_);
v_pos_2189_ = lean_ctor_get(v___x_2184_, 0);
v_err_2190_ = lean_ctor_get(v___x_2184_, 1);
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2197_ == 0)
{
v___x_2192_ = v___x_2184_;
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_err_2190_);
lean_inc(v_pos_2189_);
lean_dec(v___x_2184_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2195_; 
if (v_isShared_2193_ == 0)
{
v___x_2195_ = v___x_2192_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v_pos_2189_);
lean_ctor_set(v_reuseFailAlloc_2196_, 1, v_err_2190_);
v___x_2195_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
return v___x_2195_;
}
}
}
}
else
{
lean_object* v___x_2198_; 
v___x_2198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2198_, 0, v_a_2174_);
lean_ctor_set(v___x_2198_, 1, v_acc_2173_);
return v___x_2198_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(lean_object* v_a_2199_){
_start:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; 
v___x_2200_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__0));
v___x_2201_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero_go___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1_spec__2(v___x_2200_, v_a_2199_);
return v___x_2201_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(lean_object* v_a_2202_){
_start:
{
lean_object* v___x_2203_; 
v___x_2203_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseLit(v_a_2202_);
if (lean_obj_tag(v___x_2203_) == 0)
{
lean_object* v_pos_2204_; lean_object* v_res_2205_; lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2342_; 
v_pos_2204_ = lean_ctor_get(v___x_2203_, 0);
v_res_2205_ = lean_ctor_get(v___x_2203_, 1);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2203_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2207_ = v___x_2203_;
v_isShared_2208_ = v_isSharedCheck_2342_;
goto v_resetjp_2206_;
}
else
{
lean_inc(v_res_2205_);
lean_inc(v_pos_2204_);
lean_dec(v___x_2203_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2342_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; uint8_t v___x_2211_; 
v___x_2209_ = lean_unsigned_to_nat(0u);
v___x_2210_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_2211_ = lean_int_dec_lt(v___x_2210_, v_res_2205_);
if (v___x_2211_ == 0)
{
lean_object* v___x_2212_; lean_object* v___x_2214_; 
lean_dec(v_res_2205_);
v___x_2212_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parsePos___closed__1));
if (v_isShared_2208_ == 0)
{
lean_ctor_set_tag(v___x_2207_, 1);
lean_ctor_set(v___x_2207_, 1, v___x_2212_);
v___x_2214_ = v___x_2207_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v_pos_2204_);
lean_ctor_set(v_reuseFailAlloc_2215_, 1, v___x_2212_);
v___x_2214_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
return v___x_2214_;
}
}
else
{
lean_object* v___x_2216_; 
lean_del_object(v___x_2207_);
v___x_2216_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__0(v_pos_2204_);
if (lean_obj_tag(v___x_2216_) == 0)
{
lean_object* v_pos_2217_; lean_object* v_res_2218_; lean_object* v___x_2220_; uint8_t v_isShared_2221_; uint8_t v_isSharedCheck_2332_; 
v_pos_2217_ = lean_ctor_get(v___x_2216_, 0);
v_res_2218_ = lean_ctor_get(v___x_2216_, 1);
v_isSharedCheck_2332_ = !lean_is_exclusive(v___x_2216_);
if (v_isSharedCheck_2332_ == 0)
{
v___x_2220_ = v___x_2216_;
v_isShared_2221_ = v_isSharedCheck_2332_;
goto v_resetjp_2219_;
}
else
{
lean_inc(v_res_2218_);
lean_inc(v_pos_2217_);
lean_dec(v___x_2216_);
v___x_2220_ = lean_box(0);
v_isShared_2221_ = v_isSharedCheck_2332_;
goto v_resetjp_2219_;
}
v_resetjp_2219_:
{
lean_object* v_array_2222_; lean_object* v_idx_2223_; lean_object* v___x_2224_; uint8_t v___x_2225_; 
v_array_2222_ = lean_ctor_get(v_pos_2217_, 0);
v_idx_2223_ = lean_ctor_get(v_pos_2217_, 1);
v___x_2224_ = lean_byte_array_size(v_array_2222_);
v___x_2225_ = lean_nat_dec_lt(v_idx_2223_, v___x_2224_);
if (v___x_2225_ == 0)
{
lean_object* v___x_2226_; lean_object* v___x_2228_; 
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v___x_2226_ = lean_box(0);
if (v_isShared_2221_ == 0)
{
lean_ctor_set_tag(v___x_2220_, 1);
lean_ctor_set(v___x_2220_, 1, v___x_2226_);
v___x_2228_ = v___x_2220_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2229_; 
v_reuseFailAlloc_2229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2229_, 0, v_pos_2217_);
lean_ctor_set(v_reuseFailAlloc_2229_, 1, v___x_2226_);
v___x_2228_ = v_reuseFailAlloc_2229_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
return v___x_2228_;
}
}
else
{
uint8_t v___x_2230_; uint8_t v_got_2231_; uint8_t v___x_2232_; 
v___x_2230_ = 0;
v_got_2231_ = lean_byte_array_fget(v_array_2222_, v_idx_2223_);
v___x_2232_ = lean_uint8_dec_eq(v_got_2231_, v___x_2230_);
if (v___x_2232_ == 0)
{
lean_object* v___x_2233_; lean_object* v___x_2235_; 
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v___x_2233_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_2221_ == 0)
{
lean_ctor_set_tag(v___x_2220_, 1);
lean_ctor_set(v___x_2220_, 1, v___x_2233_);
v___x_2235_ = v___x_2220_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v_pos_2217_);
lean_ctor_set(v_reuseFailAlloc_2236_, 1, v___x_2233_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
return v___x_2235_;
}
}
else
{
lean_object* v___x_2238_; uint8_t v_isShared_2239_; uint8_t v_isSharedCheck_2329_; 
lean_inc(v_idx_2223_);
lean_inc_ref(v_array_2222_);
lean_del_object(v___x_2220_);
v_isSharedCheck_2329_ = !lean_is_exclusive(v_pos_2217_);
if (v_isSharedCheck_2329_ == 0)
{
lean_object* v_unused_2330_; lean_object* v_unused_2331_; 
v_unused_2330_ = lean_ctor_get(v_pos_2217_, 1);
lean_dec(v_unused_2330_);
v_unused_2331_ = lean_ctor_get(v_pos_2217_, 0);
lean_dec(v_unused_2331_);
v___x_2238_ = v_pos_2217_;
v_isShared_2239_ = v_isSharedCheck_2329_;
goto v_resetjp_2237_;
}
else
{
lean_dec(v_pos_2217_);
v___x_2238_ = lean_box(0);
v_isShared_2239_ = v_isSharedCheck_2329_;
goto v_resetjp_2237_;
}
v_resetjp_2237_:
{
lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2243_; 
v___x_2240_ = lean_unsigned_to_nat(1u);
v___x_2241_ = lean_nat_add(v_idx_2223_, v___x_2240_);
lean_dec(v_idx_2223_);
if (v_isShared_2239_ == 0)
{
lean_ctor_set(v___x_2238_, 1, v___x_2241_);
v___x_2243_ = v___x_2238_;
goto v_reusejp_2242_;
}
else
{
lean_object* v_reuseFailAlloc_2328_; 
v_reuseFailAlloc_2328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2328_, 0, v_array_2222_);
lean_ctor_set(v_reuseFailAlloc_2328_, 1, v___x_2241_);
v___x_2243_ = v_reuseFailAlloc_2328_;
goto v_reusejp_2242_;
}
v_reusejp_2242_:
{
lean_object* v___x_2244_; 
v___x_2244_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v___x_2243_);
if (lean_obj_tag(v___x_2244_) == 0)
{
lean_object* v_pos_2245_; lean_object* v_res_2246_; lean_object* v___x_2247_; 
v_pos_2245_ = lean_ctor_get(v___x_2244_, 0);
lean_inc(v_pos_2245_);
v_res_2246_ = lean_ctor_get(v___x_2244_, 1);
lean_inc(v_res_2246_);
lean_dec_ref_known(v___x_2244_, 2);
v___x_2247_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillZero___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd_spec__1(v_pos_2245_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_pos_2248_; lean_object* v_res_2249_; lean_object* v___x_2251_; uint8_t v_isShared_2252_; uint8_t v_isSharedCheck_2309_; 
v_pos_2248_ = lean_ctor_get(v___x_2247_, 0);
v_res_2249_ = lean_ctor_get(v___x_2247_, 1);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2309_ == 0)
{
v___x_2251_ = v___x_2247_;
v_isShared_2252_ = v_isSharedCheck_2309_;
goto v_resetjp_2250_;
}
else
{
lean_inc(v_res_2249_);
lean_inc(v_pos_2248_);
lean_dec(v___x_2247_);
v___x_2251_ = lean_box(0);
v_isShared_2252_ = v_isSharedCheck_2309_;
goto v_resetjp_2250_;
}
v_resetjp_2250_:
{
lean_object* v_array_2253_; lean_object* v_idx_2254_; lean_object* v___x_2255_; uint8_t v___x_2256_; 
v_array_2253_ = lean_ctor_get(v_pos_2248_, 0);
v_idx_2254_ = lean_ctor_get(v_pos_2248_, 1);
v___x_2255_ = lean_byte_array_size(v_array_2253_);
v___x_2256_ = lean_nat_dec_lt(v_idx_2254_, v___x_2255_);
if (v___x_2256_ == 0)
{
lean_object* v___x_2257_; lean_object* v___x_2259_; 
lean_dec(v_res_2249_);
lean_dec(v_res_2246_);
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v___x_2257_ = lean_box(0);
if (v_isShared_2252_ == 0)
{
lean_ctor_set_tag(v___x_2251_, 1);
lean_ctor_set(v___x_2251_, 1, v___x_2257_);
v___x_2259_ = v___x_2251_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_pos_2248_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v___x_2257_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
return v___x_2259_;
}
}
else
{
uint8_t v_got_2261_; uint8_t v___x_2262_; 
v_got_2261_ = lean_byte_array_fget(v_array_2253_, v_idx_2254_);
v___x_2262_ = lean_uint8_dec_eq(v_got_2261_, v___x_2230_);
if (v___x_2262_ == 0)
{
lean_object* v___x_2263_; lean_object* v___x_2265_; 
lean_dec(v_res_2249_);
lean_dec(v_res_2246_);
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v___x_2263_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_2252_ == 0)
{
lean_ctor_set_tag(v___x_2251_, 1);
lean_ctor_set(v___x_2251_, 1, v___x_2263_);
v___x_2265_ = v___x_2251_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_pos_2248_);
lean_ctor_set(v_reuseFailAlloc_2266_, 1, v___x_2263_);
v___x_2265_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
return v___x_2265_;
}
}
else
{
lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2306_; 
lean_inc(v_idx_2254_);
lean_inc_ref(v_array_2253_);
v_isSharedCheck_2306_ = !lean_is_exclusive(v_pos_2248_);
if (v_isSharedCheck_2306_ == 0)
{
lean_object* v_unused_2307_; lean_object* v_unused_2308_; 
v_unused_2307_ = lean_ctor_get(v_pos_2248_, 1);
lean_dec(v_unused_2307_);
v_unused_2308_ = lean_ctor_get(v_pos_2248_, 0);
lean_dec(v_unused_2308_);
v___x_2268_ = v_pos_2248_;
v_isShared_2269_ = v_isSharedCheck_2306_;
goto v_resetjp_2267_;
}
else
{
lean_dec(v_pos_2248_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2306_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2273_; 
v___x_2270_ = lean_nat_abs(v_res_2205_);
lean_dec(v_res_2205_);
v___x_2271_ = lean_nat_add(v_idx_2254_, v___x_2240_);
lean_dec(v_idx_2254_);
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 1, v___x_2271_);
v___x_2273_ = v___x_2268_;
goto v_reusejp_2272_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v_array_2253_);
lean_ctor_set(v_reuseFailAlloc_2305_, 1, v___x_2271_);
v___x_2273_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2272_;
}
v_reusejp_2272_:
{
lean_object* v___x_2274_; uint8_t v___x_2275_; 
v___x_2274_ = lean_array_get_size(v_res_2218_);
v___x_2275_ = lean_nat_dec_eq(v___x_2274_, v___x_2209_);
if (v___x_2275_ == 0)
{
lean_object* v___x_2276_; uint8_t v___x_2277_; 
v___x_2276_ = lean_array_get_size(v_res_2249_);
v___x_2277_ = lean_nat_dec_eq(v___x_2276_, v___x_2209_);
if (v___x_2277_ == 0)
{
lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2281_; 
v___x_2278_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_2218_);
v___x_2279_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_2279_, 0, v___x_2270_);
lean_ctor_set(v___x_2279_, 1, v_res_2218_);
lean_ctor_set(v___x_2279_, 2, v___x_2278_);
lean_ctor_set(v___x_2279_, 3, v_res_2246_);
lean_ctor_set(v___x_2279_, 4, v_res_2249_);
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 1, v___x_2279_);
lean_ctor_set(v___x_2251_, 0, v___x_2273_);
v___x_2281_ = v___x_2251_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2282_; 
v_reuseFailAlloc_2282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2282_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2282_, 1, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2282_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
return v___x_2281_;
}
}
else
{
lean_object* v___x_2283_; uint8_t v___x_2284_; 
lean_dec(v_res_2249_);
v___x_2283_ = lean_array_get_size(v_res_2246_);
v___x_2284_ = lean_nat_dec_eq(v___x_2283_, v___x_2209_);
if (v___x_2284_ == 0)
{
lean_object* v___x_2285_; lean_object* v___x_2287_; 
v___x_2285_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2270_);
lean_ctor_set(v___x_2285_, 1, v_res_2218_);
lean_ctor_set(v___x_2285_, 2, v_res_2246_);
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 1, v___x_2285_);
lean_ctor_set(v___x_2251_, 0, v___x_2273_);
v___x_2287_ = v___x_2251_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2288_, 1, v___x_2285_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
return v___x_2287_;
}
}
else
{
lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2293_; 
lean_dec(v_res_2246_);
v___x_2289_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot(v_res_2218_);
v___x_2290_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseIdList___closed__0));
v___x_2291_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_2291_, 0, v___x_2270_);
lean_ctor_set(v___x_2291_, 1, v_res_2218_);
lean_ctor_set(v___x_2291_, 2, v___x_2289_);
lean_ctor_set(v___x_2291_, 3, v___x_2290_);
lean_ctor_set(v___x_2291_, 4, v___x_2290_);
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 1, v___x_2291_);
lean_ctor_set(v___x_2251_, 0, v___x_2273_);
v___x_2293_ = v___x_2251_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2294_, 1, v___x_2291_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
}
}
else
{
lean_object* v___x_2295_; uint8_t v___x_2296_; 
lean_dec(v_res_2218_);
v___x_2295_ = lean_array_get_size(v_res_2249_);
lean_dec(v_res_2249_);
v___x_2296_ = lean_nat_dec_eq(v___x_2295_, v___x_2209_);
if (v___x_2296_ == 0)
{
lean_object* v___x_2297_; lean_object* v___x_2299_; 
lean_dec(v___x_2270_);
lean_dec(v_res_2246_);
v___x_2297_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseRat___closed__2));
if (v_isShared_2252_ == 0)
{
lean_ctor_set_tag(v___x_2251_, 1);
lean_ctor_set(v___x_2251_, 1, v___x_2297_);
lean_ctor_set(v___x_2251_, 0, v___x_2273_);
v___x_2299_ = v___x_2251_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v___x_2297_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
else
{
lean_object* v___x_2301_; lean_object* v___x_2303_; 
v___x_2301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2301_, 0, v___x_2270_);
lean_ctor_set(v___x_2301_, 1, v_res_2246_);
if (v_isShared_2252_ == 0)
{
lean_ctor_set(v___x_2251_, 1, v___x_2301_);
lean_ctor_set(v___x_2251_, 0, v___x_2273_);
v___x_2303_ = v___x_2251_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v___x_2273_);
lean_ctor_set(v_reuseFailAlloc_2304_, 1, v___x_2301_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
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
lean_object* v_pos_2310_; lean_object* v_err_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2318_; 
lean_dec(v_res_2246_);
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v_pos_2310_ = lean_ctor_get(v___x_2247_, 0);
v_err_2311_ = lean_ctor_get(v___x_2247_, 1);
v_isSharedCheck_2318_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2313_ = v___x_2247_;
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_err_2311_);
lean_inc(v_pos_2310_);
lean_dec(v___x_2247_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2316_; 
if (v_isShared_2314_ == 0)
{
v___x_2316_ = v___x_2313_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_pos_2310_);
lean_ctor_set(v_reuseFailAlloc_2317_, 1, v_err_2311_);
v___x_2316_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
return v___x_2316_;
}
}
}
}
else
{
lean_object* v_pos_2319_; lean_object* v_err_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
lean_dec(v_res_2218_);
lean_dec(v_res_2205_);
v_pos_2319_ = lean_ctor_get(v___x_2244_, 0);
v_err_2320_ = lean_ctor_get(v___x_2244_, 1);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2244_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2244_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_err_2320_);
lean_inc(v_pos_2319_);
lean_dec(v___x_2244_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_pos_2319_);
lean_ctor_set(v_reuseFailAlloc_2326_, 1, v_err_2320_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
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
lean_object* v_pos_2333_; lean_object* v_err_2334_; lean_object* v___x_2336_; uint8_t v_isShared_2337_; uint8_t v_isSharedCheck_2341_; 
lean_dec(v_res_2205_);
v_pos_2333_ = lean_ctor_get(v___x_2216_, 0);
v_err_2334_ = lean_ctor_get(v___x_2216_, 1);
v_isSharedCheck_2341_ = !lean_is_exclusive(v___x_2216_);
if (v_isSharedCheck_2341_ == 0)
{
v___x_2336_ = v___x_2216_;
v_isShared_2337_ = v_isSharedCheck_2341_;
goto v_resetjp_2335_;
}
else
{
lean_inc(v_err_2334_);
lean_inc(v_pos_2333_);
lean_dec(v___x_2216_);
v___x_2336_ = lean_box(0);
v_isShared_2337_ = v_isSharedCheck_2341_;
goto v_resetjp_2335_;
}
v_resetjp_2335_:
{
lean_object* v___x_2339_; 
if (v_isShared_2337_ == 0)
{
v___x_2339_ = v___x_2336_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v_pos_2333_);
lean_ctor_set(v_reuseFailAlloc_2340_, 1, v_err_2334_);
v___x_2339_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
return v___x_2339_;
}
}
}
}
}
}
else
{
lean_object* v_pos_2343_; lean_object* v_err_2344_; lean_object* v___x_2346_; uint8_t v_isShared_2347_; uint8_t v_isSharedCheck_2351_; 
v_pos_2343_ = lean_ctor_get(v___x_2203_, 0);
v_err_2344_ = lean_ctor_get(v___x_2203_, 1);
v_isSharedCheck_2351_ = !lean_is_exclusive(v___x_2203_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2346_ = v___x_2203_;
v_isShared_2347_ = v_isSharedCheck_2351_;
goto v_resetjp_2345_;
}
else
{
lean_inc(v_err_2344_);
lean_inc(v_pos_2343_);
lean_dec(v___x_2203_);
v___x_2346_ = lean_box(0);
v_isShared_2347_ = v_isSharedCheck_2351_;
goto v_resetjp_2345_;
}
v_resetjp_2345_:
{
lean_object* v___x_2349_; 
if (v_isShared_2347_ == 0)
{
v___x_2349_ = v___x_2346_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_pos_2343_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v_err_2344_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(lean_object* v_a_2352_){
_start:
{
lean_object* v___x_2353_; 
v___x_2353_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_manyTillNegOrZero___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseRes_spec__0(v_a_2352_);
if (lean_obj_tag(v___x_2353_) == 0)
{
lean_object* v_pos_2354_; lean_object* v_res_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2389_; 
v_pos_2354_ = lean_ctor_get(v___x_2353_, 0);
v_res_2355_ = lean_ctor_get(v___x_2353_, 1);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2353_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2357_ = v___x_2353_;
v_isShared_2358_ = v_isSharedCheck_2389_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_res_2355_);
lean_inc(v_pos_2354_);
lean_dec(v___x_2353_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2389_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
lean_object* v_array_2359_; lean_object* v_idx_2360_; lean_object* v___x_2361_; uint8_t v___x_2362_; 
v_array_2359_ = lean_ctor_get(v_pos_2354_, 0);
v_idx_2360_ = lean_ctor_get(v_pos_2354_, 1);
v___x_2361_ = lean_byte_array_size(v_array_2359_);
v___x_2362_ = lean_nat_dec_lt(v_idx_2360_, v___x_2361_);
if (v___x_2362_ == 0)
{
lean_object* v___x_2363_; lean_object* v___x_2365_; 
lean_dec(v_res_2355_);
v___x_2363_ = lean_box(0);
if (v_isShared_2358_ == 0)
{
lean_ctor_set_tag(v___x_2357_, 1);
lean_ctor_set(v___x_2357_, 1, v___x_2363_);
v___x_2365_ = v___x_2357_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_pos_2354_);
lean_ctor_set(v_reuseFailAlloc_2366_, 1, v___x_2363_);
v___x_2365_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
return v___x_2365_;
}
}
else
{
uint8_t v___x_2367_; uint8_t v_got_2368_; uint8_t v___x_2369_; 
v___x_2367_ = 0;
v_got_2368_ = lean_byte_array_fget(v_array_2359_, v_idx_2360_);
v___x_2369_ = lean_uint8_dec_eq(v_got_2368_, v___x_2367_);
if (v___x_2369_ == 0)
{
lean_object* v___x_2370_; lean_object* v___x_2372_; 
lean_dec(v_res_2355_);
v___x_2370_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseZero___closed__1));
if (v_isShared_2358_ == 0)
{
lean_ctor_set_tag(v___x_2357_, 1);
lean_ctor_set(v___x_2357_, 1, v___x_2370_);
v___x_2372_ = v___x_2357_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_pos_2354_);
lean_ctor_set(v_reuseFailAlloc_2373_, 1, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
else
{
lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2386_; 
lean_inc(v_idx_2360_);
lean_inc_ref(v_array_2359_);
v_isSharedCheck_2386_ = !lean_is_exclusive(v_pos_2354_);
if (v_isSharedCheck_2386_ == 0)
{
lean_object* v_unused_2387_; lean_object* v_unused_2388_; 
v_unused_2387_ = lean_ctor_get(v_pos_2354_, 1);
lean_dec(v_unused_2387_);
v_unused_2388_ = lean_ctor_get(v_pos_2354_, 0);
lean_dec(v_unused_2388_);
v___x_2375_ = v_pos_2354_;
v_isShared_2376_ = v_isSharedCheck_2386_;
goto v_resetjp_2374_;
}
else
{
lean_dec(v_pos_2354_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2386_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2380_; 
v___x_2377_ = lean_unsigned_to_nat(1u);
v___x_2378_ = lean_nat_add(v_idx_2360_, v___x_2377_);
lean_dec(v_idx_2360_);
if (v_isShared_2376_ == 0)
{
lean_ctor_set(v___x_2375_, 1, v___x_2378_);
v___x_2380_ = v___x_2375_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_array_2359_);
lean_ctor_set(v_reuseFailAlloc_2385_, 1, v___x_2378_);
v___x_2380_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2381_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2381_, 0, v_res_2355_);
if (v_isShared_2358_ == 0)
{
lean_ctor_set(v___x_2357_, 1, v___x_2381_);
lean_ctor_set(v___x_2357_, 0, v___x_2380_);
v___x_2383_ = v___x_2357_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v___x_2380_);
lean_ctor_set(v_reuseFailAlloc_2384_, 1, v___x_2381_);
v___x_2383_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
return v___x_2383_;
}
}
}
}
}
}
}
else
{
lean_object* v_pos_2390_; lean_object* v_err_2391_; lean_object* v___x_2393_; uint8_t v_isShared_2394_; uint8_t v_isSharedCheck_2398_; 
v_pos_2390_ = lean_ctor_get(v___x_2353_, 0);
v_err_2391_ = lean_ctor_get(v___x_2353_, 1);
v_isSharedCheck_2398_ = !lean_is_exclusive(v___x_2353_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2393_ = v___x_2353_;
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
else
{
lean_inc(v_err_2391_);
lean_inc(v_pos_2390_);
lean_dec(v___x_2353_);
v___x_2393_ = lean_box(0);
v_isShared_2394_ = v_isSharedCheck_2398_;
goto v_resetjp_2392_;
}
v_resetjp_2392_:
{
lean_object* v___x_2396_; 
if (v_isShared_2394_ == 0)
{
v___x_2396_ = v___x_2393_;
goto v_reusejp_2395_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v_pos_2390_);
lean_ctor_set(v_reuseFailAlloc_2397_, 1, v_err_2391_);
v___x_2396_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2395_;
}
v_reusejp_2395_:
{
return v___x_2396_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(lean_object* v_a_2400_){
_start:
{
lean_object* v_array_2401_; lean_object* v_idx_2402_; lean_object* v___x_2403_; uint8_t v___x_2404_; 
v_array_2401_ = lean_ctor_get(v_a_2400_, 0);
v_idx_2402_ = lean_ctor_get(v_a_2400_, 1);
v___x_2403_ = lean_byte_array_size(v_array_2401_);
v___x_2404_ = lean_nat_dec_lt(v_idx_2402_, v___x_2403_);
if (v___x_2404_ == 0)
{
lean_object* v___x_2405_; lean_object* v___x_2406_; 
v___x_2405_ = lean_box(0);
v___x_2406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2406_, 0, v_a_2400_);
lean_ctor_set(v___x_2406_, 1, v___x_2405_);
return v___x_2406_;
}
else
{
lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2428_; 
lean_inc(v_idx_2402_);
lean_inc_ref(v_array_2401_);
v_isSharedCheck_2428_ = !lean_is_exclusive(v_a_2400_);
if (v_isSharedCheck_2428_ == 0)
{
lean_object* v_unused_2429_; lean_object* v_unused_2430_; 
v_unused_2429_ = lean_ctor_get(v_a_2400_, 1);
lean_dec(v_unused_2429_);
v_unused_2430_ = lean_ctor_get(v_a_2400_, 0);
lean_dec(v_unused_2430_);
v___x_2408_ = v_a_2400_;
v_isShared_2409_ = v_isSharedCheck_2428_;
goto v_resetjp_2407_;
}
else
{
lean_dec(v_a_2400_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2428_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
uint8_t v_c_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v_it_x27_2414_; 
v_c_2410_ = lean_byte_array_fget(v_array_2401_, v_idx_2402_);
v___x_2411_ = lean_unsigned_to_nat(1u);
v___x_2412_ = lean_nat_add(v_idx_2402_, v___x_2411_);
lean_dec(v_idx_2402_);
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 1, v___x_2412_);
v_it_x27_2414_ = v___x_2408_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v_array_2401_);
lean_ctor_set(v_reuseFailAlloc_2427_, 1, v___x_2412_);
v_it_x27_2414_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
uint8_t v___x_2415_; uint8_t v___x_2416_; 
v___x_2415_ = 97;
v___x_2416_ = lean_uint8_dec_eq(v_c_2410_, v___x_2415_);
if (v___x_2416_ == 0)
{
uint8_t v___x_2417_; uint8_t v___x_2418_; 
v___x_2417_ = 100;
v___x_2418_ = lean_uint8_dec_eq(v_c_2410_, v___x_2417_);
if (v___x_2418_ == 0)
{
lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; 
v___x_2419_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction___closed__0));
v___x_2420_ = lean_uint8_to_nat(v_c_2410_);
v___x_2421_ = l_Nat_reprFast(v___x_2420_);
v___x_2422_ = lean_string_append(v___x_2419_, v___x_2421_);
lean_dec_ref(v___x_2421_);
v___x_2423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2423_, 0, v___x_2422_);
v___x_2424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2424_, 0, v_it_x27_2414_);
lean_ctor_set(v___x_2424_, 1, v___x_2423_);
return v___x_2424_;
}
else
{
lean_object* v___x_2425_; 
v___x_2425_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseDelete(v_it_x27_2414_);
return v___x_2425_;
}
}
else
{
lean_object* v___x_2426_; 
v___x_2426_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction_parseAdd(v_it_x27_2414_);
return v___x_2426_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(lean_object* v_acc_2431_, lean_object* v_a_2432_){
_start:
{
lean_object* v___x_2433_; 
lean_inc_ref(v_a_2432_);
v___x_2433_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseAction(v_a_2432_);
if (lean_obj_tag(v___x_2433_) == 0)
{
lean_object* v_pos_2434_; lean_object* v_res_2435_; lean_object* v___x_2436_; 
lean_dec_ref(v_a_2432_);
v_pos_2434_ = lean_ctor_get(v___x_2433_, 0);
lean_inc(v_pos_2434_);
v_res_2435_ = lean_ctor_get(v___x_2433_, 1);
lean_inc(v_res_2435_);
lean_dec_ref_known(v___x_2433_, 2);
v___x_2436_ = lean_array_push(v_acc_2431_, v_res_2435_);
v_acc_2431_ = v___x_2436_;
v_a_2432_ = v_pos_2434_;
goto _start;
}
else
{
lean_object* v_pos_2438_; lean_object* v_err_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2452_; 
v_pos_2438_ = lean_ctor_get(v___x_2433_, 0);
v_err_2439_ = lean_ctor_get(v___x_2433_, 1);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2433_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2441_ = v___x_2433_;
v_isShared_2442_ = v_isSharedCheck_2452_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_err_2439_);
lean_inc(v_pos_2438_);
lean_dec(v___x_2433_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2452_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v_idx_2443_; lean_object* v_idx_2444_; uint8_t v___x_2445_; 
v_idx_2443_ = lean_ctor_get(v_a_2432_, 1);
lean_inc(v_idx_2443_);
lean_dec_ref(v_a_2432_);
v_idx_2444_ = lean_ctor_get(v_pos_2438_, 1);
v___x_2445_ = lean_nat_dec_eq(v_idx_2443_, v_idx_2444_);
lean_dec(v_idx_2443_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2447_; 
lean_dec_ref(v_acc_2431_);
if (v_isShared_2442_ == 0)
{
v___x_2447_ = v___x_2441_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_pos_2438_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v_err_2439_);
v___x_2447_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2446_;
}
v_reusejp_2446_:
{
return v___x_2447_;
}
}
else
{
lean_object* v___x_2450_; 
lean_dec(v_err_2439_);
if (v_isShared_2442_ == 0)
{
lean_ctor_set_tag(v___x_2441_, 0);
lean_ctor_set(v___x_2441_, 1, v_acc_2431_);
v___x_2450_ = v___x_2441_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v_pos_2438_);
lean_ctor_set(v_reuseFailAlloc_2451_, 1, v_acc_2431_);
v___x_2450_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
return v___x_2450_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(lean_object* v_a_2456_){
_start:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
v___x_2457_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions___closed__0));
v___x_2458_ = l_Std_Internal_Parsec_manyCore___at___00Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions_spec__0(v___x_2457_, v_a_2456_);
if (lean_obj_tag(v___x_2458_) == 0)
{
lean_object* v_pos_2459_; lean_object* v_array_2460_; lean_object* v_idx_2461_; lean_object* v___x_2462_; uint8_t v___x_2463_; 
v_pos_2459_ = lean_ctor_get(v___x_2458_, 0);
v_array_2460_ = lean_ctor_get(v_pos_2459_, 0);
v_idx_2461_ = lean_ctor_get(v_pos_2459_, 1);
v___x_2462_ = lean_byte_array_size(v_array_2460_);
v___x_2463_ = lean_nat_dec_lt(v_idx_2461_, v___x_2462_);
if (v___x_2463_ == 0)
{
return v___x_2458_;
}
else
{
lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2471_; 
lean_inc(v_pos_2459_);
v_isSharedCheck_2471_ = !lean_is_exclusive(v___x_2458_);
if (v_isSharedCheck_2471_ == 0)
{
lean_object* v_unused_2472_; lean_object* v_unused_2473_; 
v_unused_2472_ = lean_ctor_get(v___x_2458_, 1);
lean_dec(v_unused_2472_);
v_unused_2473_ = lean_ctor_get(v___x_2458_, 0);
lean_dec(v_unused_2473_);
v___x_2465_ = v___x_2458_;
v_isShared_2466_ = v_isSharedCheck_2471_;
goto v_resetjp_2464_;
}
else
{
lean_dec(v___x_2458_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2471_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v___x_2467_; lean_object* v___x_2469_; 
v___x_2467_ = ((lean_object*)(l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions___closed__1));
if (v_isShared_2466_ == 0)
{
lean_ctor_set_tag(v___x_2465_, 1);
lean_ctor_set(v___x_2465_, 1, v___x_2467_);
v___x_2469_ = v___x_2465_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v_pos_2459_);
lean_ctor_set(v_reuseFailAlloc_2470_, 1, v___x_2467_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
}
}
else
{
return v___x_2458_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Parser_parseActions(lean_object* v_a_2474_){
_start:
{
lean_object* v_array_2475_; lean_object* v_idx_2476_; lean_object* v___x_2477_; uint8_t v___x_2478_; 
v_array_2475_ = lean_ctor_get(v_a_2474_, 0);
v_idx_2476_ = lean_ctor_get(v_a_2474_, 1);
v___x_2477_ = lean_byte_array_size(v_array_2475_);
v___x_2478_ = lean_nat_dec_lt(v_idx_2476_, v___x_2477_);
if (v___x_2478_ == 0)
{
lean_object* v___x_2479_; lean_object* v___x_2480_; 
v___x_2479_ = lean_box(0);
v___x_2480_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2480_, 0, v_a_2474_);
lean_ctor_set(v___x_2480_, 1, v___x_2479_);
return v___x_2480_;
}
else
{
uint8_t v___x_2481_; uint8_t v___x_2482_; uint8_t v___x_2483_; 
v___x_2481_ = lean_byte_array_fget(v_array_2475_, v_idx_2476_);
v___x_2482_ = 97;
v___x_2483_ = lean_uint8_dec_eq(v___x_2481_, v___x_2482_);
if (v___x_2483_ == 0)
{
uint8_t v___x_2484_; uint8_t v___x_2485_; 
v___x_2484_ = 100;
v___x_2485_ = lean_uint8_dec_eq(v___x_2481_, v___x_2484_);
if (v___x_2485_ == 0)
{
lean_object* v___x_2486_; 
v___x_2486_ = l_Std_Tactic_BVDecide_LRAT_Parser_Text_parseActions(v_a_2474_);
return v___x_2486_;
}
else
{
lean_object* v___x_2487_; 
v___x_2487_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(v_a_2474_);
return v___x_2487_;
}
}
else
{
lean_object* v___x_2488_; 
v___x_2488_ = l_Std_Tactic_BVDecide_LRAT_Parser_Binary_parseActions(v_a_2474_);
return v___x_2488_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof(lean_object* v_path_2489_){
_start:
{
lean_object* v___x_2491_; 
v___x_2491_ = l_IO_FS_readBinFile(v_path_2489_);
if (lean_obj_tag(v___x_2491_) == 0)
{
lean_object* v_a_2492_; lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2513_; 
v_a_2492_ = lean_ctor_get(v___x_2491_, 0);
v_isSharedCheck_2513_ = !lean_is_exclusive(v___x_2491_);
if (v_isSharedCheck_2513_ == 0)
{
v___x_2494_ = v___x_2491_;
v_isShared_2495_ = v_isSharedCheck_2513_;
goto v_resetjp_2493_;
}
else
{
lean_inc(v_a_2492_);
lean_dec(v___x_2491_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2513_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2496_; lean_object* v___x_2497_; 
v___x_2496_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_parseActions), 1, 0);
v___x_2497_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___x_2496_, v_a_2492_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2508_; 
v_a_2498_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2508_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2508_ == 0)
{
v___x_2500_ = v___x_2497_;
v_isShared_2501_ = v_isSharedCheck_2508_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_a_2498_);
lean_dec(v___x_2497_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2508_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
lean_object* v___x_2503_; 
if (v_isShared_2501_ == 0)
{
lean_ctor_set_tag(v___x_2500_, 18);
v___x_2503_ = v___x_2500_;
goto v_reusejp_2502_;
}
else
{
lean_object* v_reuseFailAlloc_2507_; 
v_reuseFailAlloc_2507_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2507_, 0, v_a_2498_);
v___x_2503_ = v_reuseFailAlloc_2507_;
goto v_reusejp_2502_;
}
v_reusejp_2502_:
{
lean_object* v___x_2505_; 
if (v_isShared_2495_ == 0)
{
lean_ctor_set_tag(v___x_2494_, 1);
lean_ctor_set(v___x_2494_, 0, v___x_2503_);
v___x_2505_ = v___x_2494_;
goto v_reusejp_2504_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v___x_2503_);
v___x_2505_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2504_;
}
v_reusejp_2504_:
{
return v___x_2505_;
}
}
}
}
else
{
lean_object* v_a_2509_; lean_object* v___x_2511_; 
v_a_2509_ = lean_ctor_get(v___x_2497_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2497_, 1);
if (v_isShared_2495_ == 0)
{
lean_ctor_set(v___x_2494_, 0, v_a_2509_);
v___x_2511_ = v___x_2494_;
goto v_reusejp_2510_;
}
else
{
lean_object* v_reuseFailAlloc_2512_; 
v_reuseFailAlloc_2512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2512_, 0, v_a_2509_);
v___x_2511_ = v_reuseFailAlloc_2512_;
goto v_reusejp_2510_;
}
v_reusejp_2510_:
{
return v___x_2511_;
}
}
}
}
else
{
lean_object* v_a_2514_; lean_object* v___x_2516_; uint8_t v_isShared_2517_; uint8_t v_isSharedCheck_2521_; 
v_a_2514_ = lean_ctor_get(v___x_2491_, 0);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___x_2491_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2516_ = v___x_2491_;
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
else
{
lean_inc(v_a_2514_);
lean_dec(v___x_2491_);
v___x_2516_ = lean_box(0);
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
v_resetjp_2515_:
{
lean_object* v___x_2519_; 
if (v_isShared_2517_ == 0)
{
v___x_2519_ = v___x_2516_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v_a_2514_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
return v___x_2519_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_loadLRATProof___boxed(lean_object* v_path_2522_, lean_object* v_a_2523_){
_start:
{
lean_object* v_res_2524_; 
v_res_2524_ = l_Std_Tactic_BVDecide_LRAT_loadLRATProof(v_path_2522_);
lean_dec_ref(v_path_2522_);
return v_res_2524_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_parseLRATProof(lean_object* v_proof_2525_){
_start:
{
lean_object* v___x_2526_; lean_object* v___x_2527_; 
v___x_2526_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_LRAT_Parser_parseActions), 1, 0);
v___x_2527_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___x_2526_, v_proof_2525_);
return v___x_2527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(lean_object* v_as_2529_, size_t v_i_2530_, size_t v_stop_2531_, lean_object* v_b_2532_){
_start:
{
uint8_t v___x_2533_; 
v___x_2533_ = lean_usize_dec_eq(v_i_2530_, v_stop_2531_);
if (v___x_2533_ == 0)
{
lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; size_t v___x_2539_; size_t v___x_2540_; 
v___x_2534_ = lean_array_uget_borrowed(v_as_2529_, v_i_2530_);
lean_inc(v___x_2534_);
v___x_2535_ = l_Nat_reprFast(v___x_2534_);
v___x_2536_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2537_ = lean_string_append(v___x_2535_, v___x_2536_);
v___x_2538_ = lean_string_append(v_b_2532_, v___x_2537_);
lean_dec_ref(v___x_2537_);
v___x_2539_ = ((size_t)1ULL);
v___x_2540_ = lean_usize_add(v_i_2530_, v___x_2539_);
v_i_2530_ = v___x_2540_;
v_b_2532_ = v___x_2538_;
goto _start;
}
else
{
return v_b_2532_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___boxed(lean_object* v_as_2542_, lean_object* v_i_2543_, lean_object* v_stop_2544_, lean_object* v_b_2545_){
_start:
{
size_t v_i_boxed_2546_; size_t v_stop_boxed_2547_; lean_object* v_res_2548_; 
v_i_boxed_2546_ = lean_unbox_usize(v_i_2543_);
lean_dec(v_i_2543_);
v_stop_boxed_2547_ = lean_unbox_usize(v_stop_2544_);
lean_dec(v_stop_2544_);
v_res_2548_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(v_as_2542_, v_i_boxed_2546_, v_stop_boxed_2547_, v_b_2545_);
lean_dec_ref(v_as_2542_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(lean_object* v_ids_2550_){
_start:
{
lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; uint8_t v___x_2554_; 
v___x_2551_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2552_ = lean_unsigned_to_nat(0u);
v___x_2553_ = lean_array_get_size(v_ids_2550_);
v___x_2554_ = lean_nat_dec_lt(v___x_2552_, v___x_2553_);
if (v___x_2554_ == 0)
{
return v___x_2551_;
}
else
{
size_t v___x_2555_; size_t v___x_2556_; lean_object* v___x_2557_; 
v___x_2555_ = ((size_t)0ULL);
v___x_2556_ = lean_usize_of_nat(v___x_2553_);
v___x_2557_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0(v_ids_2550_, v___x_2555_, v___x_2556_, v___x_2551_);
return v___x_2557_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___boxed(lean_object* v_ids_2558_){
_start:
{
lean_object* v_res_2559_; 
v_res_2559_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_ids_2558_);
lean_dec_ref(v_ids_2558_);
return v_res_2559_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(lean_object* v_hint_2561_){
_start:
{
lean_object* v_fst_2562_; lean_object* v_snd_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v_fst_2562_ = lean_ctor_get(v_hint_2561_, 0);
lean_inc(v_fst_2562_);
v_snd_2563_ = lean_ctor_get(v_hint_2561_, 1);
lean_inc(v_snd_2563_);
lean_dec_ref(v_hint_2561_);
v___x_2564_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint___closed__0));
v___x_2565_ = l_Nat_reprFast(v_fst_2562_);
v___x_2566_ = lean_string_append(v___x_2564_, v___x_2565_);
lean_dec_ref(v___x_2565_);
v___x_2567_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2568_ = lean_string_append(v___x_2566_, v___x_2567_);
v___x_2569_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_snd_2563_);
lean_dec(v_snd_2563_);
v___x_2570_ = lean_string_append(v___x_2568_, v___x_2569_);
lean_dec_ref(v___x_2569_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(lean_object* v_as_2571_, size_t v_i_2572_, size_t v_stop_2573_, lean_object* v_b_2574_){
_start:
{
uint8_t v___x_2575_; 
v___x_2575_ = lean_usize_dec_eq(v_i_2572_, v_stop_2573_);
if (v___x_2575_ == 0)
{
lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; size_t v___x_2579_; size_t v___x_2580_; 
v___x_2576_ = lean_array_uget_borrowed(v_as_2571_, v_i_2572_);
lean_inc(v___x_2576_);
v___x_2577_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHint(v___x_2576_);
v___x_2578_ = lean_string_append(v_b_2574_, v___x_2577_);
lean_dec_ref(v___x_2577_);
v___x_2579_ = ((size_t)1ULL);
v___x_2580_ = lean_usize_add(v_i_2572_, v___x_2579_);
v_i_2572_ = v___x_2580_;
v_b_2574_ = v___x_2578_;
goto _start;
}
else
{
return v_b_2574_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0___boxed(lean_object* v_as_2582_, lean_object* v_i_2583_, lean_object* v_stop_2584_, lean_object* v_b_2585_){
_start:
{
size_t v_i_boxed_2586_; size_t v_stop_boxed_2587_; lean_object* v_res_2588_; 
v_i_boxed_2586_ = lean_unbox_usize(v_i_2583_);
lean_dec(v_i_2583_);
v_stop_boxed_2587_ = lean_unbox_usize(v_stop_2584_);
lean_dec(v_stop_2584_);
v_res_2588_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(v_as_2582_, v_i_boxed_2586_, v_stop_boxed_2587_, v_b_2585_);
lean_dec_ref(v_as_2582_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(lean_object* v_hints_2589_){
_start:
{
lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; uint8_t v___x_2593_; 
v___x_2590_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2591_ = lean_unsigned_to_nat(0u);
v___x_2592_ = lean_array_get_size(v_hints_2589_);
v___x_2593_ = lean_nat_dec_lt(v___x_2591_, v___x_2592_);
if (v___x_2593_ == 0)
{
return v___x_2590_;
}
else
{
size_t v___x_2594_; size_t v___x_2595_; lean_object* v___x_2596_; 
v___x_2594_ = ((size_t)0ULL);
v___x_2595_ = lean_usize_of_nat(v___x_2592_);
v___x_2596_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints_spec__0(v_hints_2589_, v___x_2594_, v___x_2595_, v___x_2590_);
return v___x_2596_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints___boxed(lean_object* v_hints_2597_){
_start:
{
lean_object* v_res_2598_; 
v_res_2598_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(v_hints_2597_);
lean_dec_ref(v_hints_2597_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(lean_object* v_as_2599_, size_t v_i_2600_, size_t v_stop_2601_, lean_object* v_b_2602_){
_start:
{
uint8_t v___x_2603_; 
v___x_2603_ = lean_usize_dec_eq(v_i_2600_, v_stop_2601_);
if (v___x_2603_ == 0)
{
lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; size_t v___x_2609_; size_t v___x_2610_; 
v___x_2604_ = lean_array_uget_borrowed(v_as_2599_, v_i_2600_);
v___x_2605_ = l_Int_repr(v___x_2604_);
v___x_2606_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2607_ = lean_string_append(v___x_2605_, v___x_2606_);
v___x_2608_ = lean_string_append(v_b_2602_, v___x_2607_);
lean_dec_ref(v___x_2607_);
v___x_2609_ = ((size_t)1ULL);
v___x_2610_ = lean_usize_add(v_i_2600_, v___x_2609_);
v_i_2600_ = v___x_2610_;
v_b_2602_ = v___x_2608_;
goto _start;
}
else
{
return v_b_2602_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0___boxed(lean_object* v_as_2612_, lean_object* v_i_2613_, lean_object* v_stop_2614_, lean_object* v_b_2615_){
_start:
{
size_t v_i_boxed_2616_; size_t v_stop_boxed_2617_; lean_object* v_res_2618_; 
v_i_boxed_2616_ = lean_unbox_usize(v_i_2613_);
lean_dec(v_i_2613_);
v_stop_boxed_2617_ = lean_unbox_usize(v_stop_2614_);
lean_dec(v_stop_2614_);
v_res_2618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(v_as_2612_, v_i_boxed_2616_, v_stop_boxed_2617_, v_b_2615_);
lean_dec_ref(v_as_2612_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(lean_object* v_clause_2619_){
_start:
{
lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; uint8_t v___x_2623_; 
v___x_2620_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2621_ = lean_unsigned_to_nat(0u);
v___x_2622_ = lean_array_get_size(v_clause_2619_);
v___x_2623_ = lean_nat_dec_lt(v___x_2621_, v___x_2622_);
if (v___x_2623_ == 0)
{
return v___x_2620_;
}
else
{
size_t v___x_2624_; size_t v___x_2625_; lean_object* v___x_2626_; 
v___x_2624_ = ((size_t)0ULL);
v___x_2625_ = lean_usize_of_nat(v___x_2622_);
v___x_2626_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause_spec__0(v_clause_2619_, v___x_2624_, v___x_2625_, v___x_2620_);
return v___x_2626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause___boxed(lean_object* v_clause_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_clause_2627_);
lean_dec_ref(v_clause_2627_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(lean_object* v_a_2633_){
_start:
{
switch(lean_obj_tag(v_a_2633_))
{
case 0:
{
lean_object* v_id_2634_; lean_object* v_rupHints_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; 
v_id_2634_ = lean_ctor_get(v_a_2633_, 0);
lean_inc(v_id_2634_);
v_rupHints_2635_ = lean_ctor_get(v_a_2633_, 1);
lean_inc_ref(v_rupHints_2635_);
lean_dec_ref_known(v_a_2633_, 2);
v___x_2636_ = l_Nat_reprFast(v_id_2634_);
v___x_2637_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__0));
v___x_2638_ = lean_string_append(v___x_2636_, v___x_2637_);
v___x_2639_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2635_);
lean_dec_ref(v_rupHints_2635_);
v___x_2640_ = lean_string_append(v___x_2638_, v___x_2639_);
lean_dec_ref(v___x_2639_);
v___x_2641_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2642_ = lean_string_append(v___x_2640_, v___x_2641_);
return v___x_2642_;
}
case 1:
{
lean_object* v_id_2643_; lean_object* v_c_2644_; lean_object* v_rupHints_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; 
v_id_2643_ = lean_ctor_get(v_a_2633_, 0);
lean_inc(v_id_2643_);
v_c_2644_ = lean_ctor_get(v_a_2633_, 1);
lean_inc(v_c_2644_);
v_rupHints_2645_ = lean_ctor_get(v_a_2633_, 2);
lean_inc_ref(v_rupHints_2645_);
lean_dec_ref_known(v_a_2633_, 3);
v___x_2646_ = l_Nat_reprFast(v_id_2643_);
v___x_2647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2648_ = lean_string_append(v___x_2646_, v___x_2647_);
v___x_2649_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_c_2644_);
lean_dec(v_c_2644_);
v___x_2650_ = lean_string_append(v___x_2648_, v___x_2649_);
lean_dec_ref(v___x_2649_);
v___x_2651_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2));
v___x_2652_ = lean_string_append(v___x_2650_, v___x_2651_);
v___x_2653_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2645_);
lean_dec_ref(v_rupHints_2645_);
v___x_2654_ = lean_string_append(v___x_2652_, v___x_2653_);
lean_dec_ref(v___x_2653_);
v___x_2655_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2656_ = lean_string_append(v___x_2654_, v___x_2655_);
return v___x_2656_;
}
case 2:
{
lean_object* v_id_2657_; lean_object* v_c_2658_; lean_object* v_rupHints_2659_; lean_object* v_ratHints_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v_id_2657_ = lean_ctor_get(v_a_2633_, 0);
lean_inc(v_id_2657_);
v_c_2658_ = lean_ctor_get(v_a_2633_, 1);
lean_inc(v_c_2658_);
v_rupHints_2659_ = lean_ctor_get(v_a_2633_, 3);
lean_inc_ref(v_rupHints_2659_);
v_ratHints_2660_ = lean_ctor_get(v_a_2633_, 4);
lean_inc_ref(v_ratHints_2660_);
lean_dec_ref_known(v_a_2633_, 5);
v___x_2661_ = l_Nat_reprFast(v_id_2657_);
v___x_2662_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList_spec__0___closed__0));
v___x_2663_ = lean_string_append(v___x_2661_, v___x_2662_);
v___x_2664_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeClause(v_c_2658_);
lean_dec(v_c_2658_);
v___x_2665_ = lean_string_append(v___x_2663_, v___x_2664_);
lean_dec_ref(v___x_2664_);
v___x_2666_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__2));
v___x_2667_ = lean_string_append(v___x_2665_, v___x_2666_);
v___x_2668_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_rupHints_2659_);
lean_dec_ref(v_rupHints_2659_);
v___x_2669_ = lean_string_append(v___x_2667_, v___x_2668_);
lean_dec_ref(v___x_2668_);
v___x_2670_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeRatHints(v_ratHints_2660_);
lean_dec_ref(v_ratHints_2660_);
v___x_2671_ = lean_string_append(v___x_2669_, v___x_2670_);
lean_dec_ref(v___x_2670_);
v___x_2672_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2673_ = lean_string_append(v___x_2671_, v___x_2672_);
return v___x_2673_;
}
default: 
{
lean_object* v_ids_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v_ids_2674_ = lean_ctor_get(v_a_2633_, 0);
lean_inc_ref(v_ids_2674_);
lean_dec_ref_known(v_a_2633_, 1);
v___x_2675_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__3));
v___x_2676_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList(v_ids_2674_);
lean_dec_ref(v_ids_2674_);
v___x_2677_ = lean_string_append(v___x_2675_, v___x_2676_);
lean_dec_ref(v___x_2676_);
v___x_2678_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize___closed__1));
v___x_2679_ = lean_string_append(v___x_2677_, v___x_2678_);
return v___x_2679_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(lean_object* v_as_2681_, size_t v_i_2682_, size_t v_stop_2683_, lean_object* v_b_2684_){
_start:
{
uint8_t v___x_2685_; 
v___x_2685_ = lean_usize_dec_eq(v_i_2682_, v_stop_2683_);
if (v___x_2685_ == 0)
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; size_t v___x_2691_; size_t v___x_2692_; 
v___x_2686_ = lean_array_uget_borrowed(v_as_2681_, v_i_2682_);
lean_inc(v___x_2686_);
v___x_2687_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serialize(v___x_2686_);
v___x_2688_ = lean_string_append(v_b_2684_, v___x_2687_);
lean_dec_ref(v___x_2687_);
v___x_2689_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___closed__0));
v___x_2690_ = lean_string_append(v___x_2688_, v___x_2689_);
v___x_2691_ = ((size_t)1ULL);
v___x_2692_ = lean_usize_add(v_i_2682_, v___x_2691_);
v_i_2682_ = v___x_2692_;
v_b_2684_ = v___x_2690_;
goto _start;
}
else
{
return v_b_2684_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0___boxed(lean_object* v_as_2694_, lean_object* v_i_2695_, lean_object* v_stop_2696_, lean_object* v_b_2697_){
_start:
{
size_t v_i_boxed_2698_; size_t v_stop_boxed_2699_; lean_object* v_res_2700_; 
v_i_boxed_2698_ = lean_unbox_usize(v_i_2695_);
lean_dec(v_i_2695_);
v_stop_boxed_2699_ = lean_unbox_usize(v_stop_2696_);
lean_dec(v_stop_2696_);
v_res_2700_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(v_as_2694_, v_i_boxed_2698_, v_stop_boxed_2699_, v_b_2697_);
lean_dec_ref(v_as_2694_);
return v_res_2700_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString(lean_object* v_proof_2701_){
_start:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; uint8_t v___x_2705_; 
v___x_2702_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToString_serializeIdList___closed__0));
v___x_2703_ = lean_unsigned_to_nat(0u);
v___x_2704_ = lean_array_get_size(v_proof_2701_);
v___x_2705_ = lean_nat_dec_lt(v___x_2703_, v___x_2704_);
if (v___x_2705_ == 0)
{
return v___x_2702_;
}
else
{
size_t v___x_2706_; size_t v___x_2707_; lean_object* v___x_2708_; 
v___x_2706_ = ((size_t)0ULL);
v___x_2707_ = lean_usize_of_nat(v___x_2704_);
v___x_2708_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Tactic_BVDecide_LRAT_lratProofToString_spec__0(v_proof_2701_, v___x_2706_, v___x_2707_, v___x_2702_);
return v___x_2708_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToString___boxed(lean_object* v_proof_2709_){
_start:
{
lean_object* v_res_2710_; 
v_res_2710_ = l_Std_Tactic_BVDecide_LRAT_lratProofToString(v_proof_2709_);
lean_dec_ref(v_proof_2709_);
return v_res_2710_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startDelete(lean_object* v_acc_2711_){
_start:
{
uint8_t v___x_2712_; lean_object* v___x_2713_; 
v___x_2712_ = 100;
v___x_2713_ = lean_byte_array_push(v_acc_2711_, v___x_2712_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(lean_object* v_acc_2714_, uint64_t v_lit_2715_){
_start:
{
uint64_t v___x_2716_; uint8_t v___x_2717_; 
v___x_2716_ = 0ULL;
v___x_2717_ = lean_uint64_dec_eq(v_lit_2715_, v___x_2716_);
if (v___x_2717_ == 0)
{
uint8_t v___y_2719_; uint64_t v___x_2724_; uint8_t v___x_2725_; 
v___x_2724_ = 127ULL;
v___x_2725_ = lean_uint64_dec_lt(v___x_2724_, v_lit_2715_);
if (v___x_2725_ == 0)
{
uint8_t v___x_2726_; uint8_t v___x_2727_; uint8_t v___x_2728_; 
v___x_2726_ = lean_uint64_to_uint8(v_lit_2715_);
v___x_2727_ = 127;
v___x_2728_ = lean_uint8_land(v___x_2726_, v___x_2727_);
v___y_2719_ = v___x_2728_;
goto v___jp_2718_;
}
else
{
uint8_t v___x_2729_; uint8_t v___x_2730_; uint8_t v___x_2731_; uint8_t v___x_2732_; uint8_t v___x_2733_; 
v___x_2729_ = lean_uint64_to_uint8(v_lit_2715_);
v___x_2730_ = 127;
v___x_2731_ = lean_uint8_land(v___x_2729_, v___x_2730_);
v___x_2732_ = 128;
v___x_2733_ = lean_uint8_lor(v___x_2731_, v___x_2732_);
v___y_2719_ = v___x_2733_;
goto v___jp_2718_;
}
v___jp_2718_:
{
lean_object* v_acc_2720_; uint64_t v___x_2721_; uint64_t v___x_2722_; 
v_acc_2720_ = lean_byte_array_push(v_acc_2714_, v___y_2719_);
v___x_2721_ = 7ULL;
v___x_2722_ = lean_uint64_shift_right(v_lit_2715_, v___x_2721_);
v_acc_2714_ = v_acc_2720_;
v_lit_2715_ = v___x_2722_;
goto _start;
}
}
else
{
return v_acc_2714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode___boxed(lean_object* v_acc_2734_, lean_object* v_lit_2735_){
_start:
{
uint64_t v_lit_boxed_2736_; lean_object* v_res_2737_; 
v_lit_boxed_2736_ = lean_unbox_uint64(v_lit_2735_);
lean_dec_ref(v_lit_2735_);
v_res_2737_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(v_acc_2734_, v_lit_boxed_2736_);
return v_res_2737_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(lean_object* v_msg_2738_){
_start:
{
lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___x_2739_ = l_ByteArray_empty;
v___x_2740_ = lean_panic_fn_borrowed(v___x_2739_, v_msg_2738_);
return v___x_2740_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0(void){
_start:
{
lean_object* v___x_2741_; 
v___x_2741_ = lean_uint64_to_nat(18446744073709551615ULL);
return v___x_2741_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4(void){
_start:
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; 
v___x_2745_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__3));
v___x_2746_ = lean_unsigned_to_nat(4u);
v___x_2747_ = lean_unsigned_to_nat(400u);
v___x_2748_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__2));
v___x_2749_ = ((lean_object*)(l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__1));
v___x_2750_ = l_mkPanicMessageWithDecl(v___x_2749_, v___x_2748_, v___x_2747_, v___x_2746_, v___x_2745_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(lean_object* v_acc_2751_, lean_object* v_lit_2752_){
_start:
{
lean_object* v___y_2754_; lean_object* v___x_2761_; uint8_t v___x_2762_; 
v___x_2761_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_Parser_getPivot___closed__0);
v___x_2762_ = lean_int_dec_lt(v___x_2761_, v_lit_2752_);
if (v___x_2762_ == 0)
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; 
v___x_2763_ = lean_unsigned_to_nat(2u);
v___x_2764_ = lean_nat_abs(v_lit_2752_);
v___x_2765_ = lean_nat_mul(v___x_2763_, v___x_2764_);
lean_dec(v___x_2764_);
v___x_2766_ = lean_unsigned_to_nat(1u);
v___x_2767_ = lean_nat_add(v___x_2765_, v___x_2766_);
lean_dec(v___x_2765_);
v___y_2754_ = v___x_2767_;
goto v___jp_2753_;
}
else
{
lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; 
v___x_2768_ = lean_unsigned_to_nat(2u);
v___x_2769_ = lean_nat_abs(v_lit_2752_);
v___x_2770_ = lean_nat_mul(v___x_2768_, v___x_2769_);
lean_dec(v___x_2769_);
v___y_2754_ = v___x_2770_;
goto v___jp_2753_;
}
v___jp_2753_:
{
lean_object* v___x_2755_; uint8_t v___x_2756_; 
v___x_2755_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__0);
v___x_2756_ = lean_nat_dec_le(v___y_2754_, v___x_2755_);
if (v___x_2756_ == 0)
{
lean_object* v___x_2757_; lean_object* v___x_2758_; 
lean_dec(v___y_2754_);
lean_dec_ref(v_acc_2751_);
v___x_2757_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4, &l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___closed__4);
v___x_2758_ = l_panic___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt_spec__0(v___x_2757_);
return v___x_2758_;
}
else
{
uint64_t v_mapped_2759_; lean_object* v___x_2760_; 
v_mapped_2759_ = lean_uint64_of_nat(v___y_2754_);
lean_dec(v___y_2754_);
v___x_2760_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_variableLengthEncode(v_acc_2751_, v_mapped_2759_);
return v___x_2760_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt___boxed(lean_object* v_acc_2771_, lean_object* v_lit_2772_){
_start:
{
lean_object* v_res_2773_; 
v_res_2773_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2771_, v_lit_2772_);
lean_dec(v_lit_2772_);
return v_res_2773_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_zeroByte(lean_object* v_acc_2774_){
_start:
{
uint8_t v___x_2775_; lean_object* v___x_2776_; 
v___x_2775_ = 0;
v___x_2776_ = lean_byte_array_push(v_acc_2774_, v___x_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addNat(lean_object* v_acc_2777_, lean_object* v_n_2778_){
_start:
{
lean_object* v___x_2779_; lean_object* v___x_2780_; 
v___x_2779_ = lean_nat_to_int(v_n_2778_);
v___x_2780_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2777_, v___x_2779_);
lean_dec(v___x_2779_);
return v___x_2780_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_startAdd(lean_object* v_acc_2781_){
_start:
{
uint8_t v___x_2782_; lean_object* v___x_2783_; 
v___x_2782_ = 97;
v___x_2783_ = lean_byte_array_push(v_acc_2781_, v___x_2782_);
return v___x_2783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(lean_object* v_as_2784_, size_t v_i_2785_, size_t v_stop_2786_, lean_object* v_b_2787_){
_start:
{
uint8_t v___x_2788_; 
v___x_2788_ = lean_usize_dec_eq(v_i_2785_, v_stop_2786_);
if (v___x_2788_ == 0)
{
lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; size_t v___x_2792_; size_t v___x_2793_; 
v___x_2789_ = lean_array_uget_borrowed(v_as_2784_, v_i_2785_);
lean_inc(v___x_2789_);
v___x_2790_ = lean_nat_to_int(v___x_2789_);
v___x_2791_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2787_, v___x_2790_);
lean_dec(v___x_2790_);
v___x_2792_ = ((size_t)1ULL);
v___x_2793_ = lean_usize_add(v_i_2785_, v___x_2792_);
v_i_2785_ = v___x_2793_;
v_b_2787_ = v___x_2791_;
goto _start;
}
else
{
return v_b_2787_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0___boxed(lean_object* v_as_2795_, lean_object* v_i_2796_, lean_object* v_stop_2797_, lean_object* v_b_2798_){
_start:
{
size_t v_i_boxed_2799_; size_t v_stop_boxed_2800_; lean_object* v_res_2801_; 
v_i_boxed_2799_ = lean_unbox_usize(v_i_2796_);
lean_dec(v_i_2796_);
v_stop_boxed_2800_ = lean_unbox_usize(v_stop_2797_);
lean_dec(v_stop_2797_);
v_res_2801_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(v_as_2795_, v_i_boxed_2799_, v_stop_boxed_2800_, v_b_2798_);
lean_dec_ref(v_as_2795_);
return v_res_2801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(lean_object* v_as_2802_, size_t v_i_2803_, size_t v_stop_2804_, lean_object* v_b_2805_){
_start:
{
uint8_t v___x_2806_; 
v___x_2806_ = lean_usize_dec_eq(v_i_2803_, v_stop_2804_);
if (v___x_2806_ == 0)
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; size_t v___x_2810_; size_t v___x_2811_; lean_object* v___x_2812_; 
v___x_2807_ = lean_array_uget_borrowed(v_as_2802_, v_i_2803_);
lean_inc(v___x_2807_);
v___x_2808_ = lean_nat_to_int(v___x_2807_);
v___x_2809_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2805_, v___x_2808_);
lean_dec(v___x_2808_);
v___x_2810_ = ((size_t)1ULL);
v___x_2811_ = lean_usize_add(v_i_2803_, v___x_2810_);
v___x_2812_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0_spec__0(v_as_2802_, v___x_2811_, v_stop_2804_, v___x_2809_);
return v___x_2812_;
}
else
{
return v_b_2805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0___boxed(lean_object* v_as_2813_, lean_object* v_i_2814_, lean_object* v_stop_2815_, lean_object* v_b_2816_){
_start:
{
size_t v_i_boxed_2817_; size_t v_stop_boxed_2818_; lean_object* v_res_2819_; 
v_i_boxed_2817_ = lean_unbox_usize(v_i_2814_);
lean_dec(v_i_2814_);
v_stop_boxed_2818_ = lean_unbox_usize(v_stop_2815_);
lean_dec(v_stop_2815_);
v_res_2819_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_as_2813_, v_i_boxed_2817_, v_stop_boxed_2818_, v_b_2816_);
lean_dec_ref(v_as_2813_);
return v_res_2819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(lean_object* v_as_2820_, size_t v_i_2821_, size_t v_stop_2822_, lean_object* v_b_2823_){
_start:
{
uint8_t v___x_2824_; 
v___x_2824_ = lean_usize_dec_eq(v_i_2821_, v_stop_2822_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2825_; lean_object* v_fst_2826_; lean_object* v_snd_2827_; lean_object* v___y_2829_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v_acc_2836_; lean_object* v___x_2837_; uint8_t v___x_2838_; 
v___x_2825_ = lean_array_uget_borrowed(v_as_2820_, v_i_2821_);
v_fst_2826_ = lean_ctor_get(v___x_2825_, 0);
v_snd_2827_ = lean_ctor_get(v___x_2825_, 1);
v___x_2833_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_2826_);
v___x_2834_ = lean_nat_to_int(v_fst_2826_);
v___x_2835_ = lean_int_neg(v___x_2834_);
lean_dec(v___x_2834_);
v_acc_2836_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2823_, v___x_2835_);
lean_dec(v___x_2835_);
v___x_2837_ = lean_array_get_size(v_snd_2827_);
v___x_2838_ = lean_nat_dec_lt(v___x_2833_, v___x_2837_);
if (v___x_2838_ == 0)
{
v___y_2829_ = v_acc_2836_;
goto v___jp_2828_;
}
else
{
size_t v___x_2839_; size_t v___x_2840_; lean_object* v___x_2841_; 
v___x_2839_ = ((size_t)0ULL);
v___x_2840_ = lean_usize_of_nat(v___x_2837_);
v___x_2841_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2827_, v___x_2839_, v___x_2840_, v_acc_2836_);
v___y_2829_ = v___x_2841_;
goto v___jp_2828_;
}
v___jp_2828_:
{
size_t v___x_2830_; size_t v___x_2831_; 
v___x_2830_ = ((size_t)1ULL);
v___x_2831_ = lean_usize_add(v_i_2821_, v___x_2830_);
v_i_2821_ = v___x_2831_;
v_b_2823_ = v___y_2829_;
goto _start;
}
}
else
{
return v_b_2823_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3___boxed(lean_object* v_as_2842_, lean_object* v_i_2843_, lean_object* v_stop_2844_, lean_object* v_b_2845_){
_start:
{
size_t v_i_boxed_2846_; size_t v_stop_boxed_2847_; lean_object* v_res_2848_; 
v_i_boxed_2846_ = lean_unbox_usize(v_i_2843_);
lean_dec(v_i_2843_);
v_stop_boxed_2847_ = lean_unbox_usize(v_stop_2844_);
lean_dec(v_stop_2844_);
v_res_2848_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(v_as_2842_, v_i_boxed_2846_, v_stop_boxed_2847_, v_b_2845_);
lean_dec_ref(v_as_2842_);
return v_res_2848_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(lean_object* v_as_2849_, size_t v_i_2850_, size_t v_stop_2851_, lean_object* v_b_2852_){
_start:
{
uint8_t v___x_2853_; 
v___x_2853_ = lean_usize_dec_eq(v_i_2850_, v_stop_2851_);
if (v___x_2853_ == 0)
{
lean_object* v___x_2854_; lean_object* v_fst_2855_; lean_object* v_snd_2856_; lean_object* v___y_2858_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v_acc_2865_; lean_object* v___x_2866_; uint8_t v___x_2867_; 
v___x_2854_ = lean_array_uget_borrowed(v_as_2849_, v_i_2850_);
v_fst_2855_ = lean_ctor_get(v___x_2854_, 0);
v_snd_2856_ = lean_ctor_get(v___x_2854_, 1);
v___x_2862_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_2855_);
v___x_2863_ = lean_nat_to_int(v_fst_2855_);
v___x_2864_ = lean_int_neg(v___x_2863_);
lean_dec(v___x_2863_);
v_acc_2865_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2852_, v___x_2864_);
lean_dec(v___x_2864_);
v___x_2866_ = lean_array_get_size(v_snd_2856_);
v___x_2867_ = lean_nat_dec_lt(v___x_2862_, v___x_2866_);
if (v___x_2867_ == 0)
{
v___y_2858_ = v_acc_2865_;
goto v___jp_2857_;
}
else
{
size_t v___x_2868_; size_t v___x_2869_; lean_object* v___x_2870_; 
v___x_2868_ = ((size_t)0ULL);
v___x_2869_ = lean_usize_of_nat(v___x_2866_);
v___x_2870_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_snd_2856_, v___x_2868_, v___x_2869_, v_acc_2865_);
v___y_2858_ = v___x_2870_;
goto v___jp_2857_;
}
v___jp_2857_:
{
size_t v___x_2859_; size_t v___x_2860_; lean_object* v___x_2861_; 
v___x_2859_ = ((size_t)1ULL);
v___x_2860_ = lean_usize_add(v_i_2850_, v___x_2859_);
v___x_2861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2_spec__3(v_as_2849_, v___x_2860_, v_stop_2851_, v___y_2858_);
return v___x_2861_;
}
}
else
{
return v_b_2852_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2___boxed(lean_object* v_as_2871_, lean_object* v_i_2872_, lean_object* v_stop_2873_, lean_object* v_b_2874_){
_start:
{
size_t v_i_boxed_2875_; size_t v_stop_boxed_2876_; lean_object* v_res_2877_; 
v_i_boxed_2875_ = lean_unbox_usize(v_i_2872_);
lean_dec(v_i_2872_);
v_stop_boxed_2876_ = lean_unbox_usize(v_stop_2873_);
lean_dec(v_stop_2873_);
v_res_2877_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_as_2871_, v_i_boxed_2875_, v_stop_boxed_2876_, v_b_2874_);
lean_dec_ref(v_as_2871_);
return v_res_2877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(lean_object* v_as_2878_, size_t v_i_2879_, size_t v_stop_2880_, lean_object* v_b_2881_){
_start:
{
uint8_t v___x_2882_; 
v___x_2882_ = lean_usize_dec_eq(v_i_2879_, v_stop_2880_);
if (v___x_2882_ == 0)
{
lean_object* v___x_2883_; lean_object* v___x_2884_; size_t v___x_2885_; size_t v___x_2886_; 
v___x_2883_ = lean_array_uget_borrowed(v_as_2878_, v_i_2879_);
v___x_2884_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_b_2881_, v___x_2883_);
v___x_2885_ = ((size_t)1ULL);
v___x_2886_ = lean_usize_add(v_i_2879_, v___x_2885_);
v_i_2879_ = v___x_2886_;
v_b_2881_ = v___x_2884_;
goto _start;
}
else
{
return v_b_2881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1___boxed(lean_object* v_as_2888_, lean_object* v_i_2889_, lean_object* v_stop_2890_, lean_object* v_b_2891_){
_start:
{
size_t v_i_boxed_2892_; size_t v_stop_boxed_2893_; lean_object* v_res_2894_; 
v_i_boxed_2892_ = lean_unbox_usize(v_i_2889_);
lean_dec(v_i_2889_);
v_stop_boxed_2893_ = lean_unbox_usize(v_stop_2890_);
lean_dec(v_stop_2890_);
v_res_2894_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_as_2888_, v_i_boxed_2892_, v_stop_boxed_2893_, v_b_2891_);
lean_dec_ref(v_as_2888_);
return v_res_2894_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize(lean_object* v_proof_2895_, size_t v_idx_2896_, lean_object* v_acc_2897_){
_start:
{
size_t v___x_2898_; uint8_t v___x_2899_; 
v___x_2898_ = lean_array_size(v_proof_2895_);
v___x_2899_ = lean_usize_dec_lt(v_idx_2896_, v___x_2898_);
if (v___x_2899_ == 0)
{
return v_acc_2897_;
}
else
{
lean_object* v___y_2901_; lean_object* v___x_2905_; 
v___x_2905_ = lean_array_uget_borrowed(v_proof_2895_, v_idx_2896_);
switch(lean_obj_tag(v___x_2905_))
{
case 0:
{
lean_object* v_id_2906_; lean_object* v_rupHints_2907_; lean_object* v___y_2909_; uint8_t v___x_2912_; lean_object* v_acc_2913_; lean_object* v___x_2914_; lean_object* v_acc_2915_; uint8_t v___x_2916_; lean_object* v_acc_2917_; size_t v___x_2918_; size_t v___x_2919_; uint8_t v___x_2920_; 
v_id_2906_ = lean_ctor_get(v___x_2905_, 0);
v_rupHints_2907_ = lean_ctor_get(v___x_2905_, 1);
v___x_2912_ = 97;
v_acc_2913_ = lean_byte_array_push(v_acc_2897_, v___x_2912_);
lean_inc(v_id_2906_);
v___x_2914_ = lean_nat_to_int(v_id_2906_);
v_acc_2915_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2913_, v___x_2914_);
lean_dec(v___x_2914_);
v___x_2916_ = 0;
v_acc_2917_ = lean_byte_array_push(v_acc_2915_, v___x_2916_);
v___x_2918_ = ((size_t)0ULL);
v___x_2919_ = lean_array_size(v_rupHints_2907_);
v___x_2920_ = lean_usize_dec_lt(v___x_2918_, v___x_2919_);
if (v___x_2920_ == 0)
{
v___y_2909_ = v_acc_2917_;
goto v___jp_2908_;
}
else
{
lean_object* v___x_2921_; size_t v___x_2922_; lean_object* v___x_2923_; 
v___x_2921_ = lean_array_get_size(v_rupHints_2907_);
v___x_2922_ = lean_usize_of_nat(v___x_2921_);
v___x_2923_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2907_, v___x_2918_, v___x_2922_, v_acc_2917_);
v___y_2909_ = v___x_2923_;
goto v___jp_2908_;
}
v___jp_2908_:
{
uint8_t v___x_2910_; lean_object* v_acc_2911_; 
v___x_2910_ = 0;
v_acc_2911_ = lean_byte_array_push(v___y_2909_, v___x_2910_);
v___y_2901_ = v_acc_2911_;
goto v___jp_2900_;
}
}
case 1:
{
lean_object* v_id_2924_; lean_object* v_c_2925_; lean_object* v_rupHints_2926_; lean_object* v___y_2928_; uint8_t v___x_2931_; lean_object* v_acc_2932_; lean_object* v___x_2933_; lean_object* v_acc_2934_; lean_object* v___y_2936_; size_t v___x_2945_; size_t v___x_2946_; uint8_t v___x_2947_; 
v_id_2924_ = lean_ctor_get(v___x_2905_, 0);
v_c_2925_ = lean_ctor_get(v___x_2905_, 1);
v_rupHints_2926_ = lean_ctor_get(v___x_2905_, 2);
v___x_2931_ = 97;
v_acc_2932_ = lean_byte_array_push(v_acc_2897_, v___x_2931_);
lean_inc(v_id_2924_);
v___x_2933_ = lean_nat_to_int(v_id_2924_);
v_acc_2934_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2932_, v___x_2933_);
lean_dec(v___x_2933_);
v___x_2945_ = ((size_t)0ULL);
v___x_2946_ = lean_array_size(v_c_2925_);
v___x_2947_ = lean_usize_dec_lt(v___x_2945_, v___x_2946_);
if (v___x_2947_ == 0)
{
v___y_2936_ = v_acc_2934_;
goto v___jp_2935_;
}
else
{
lean_object* v___x_2948_; size_t v___x_2949_; lean_object* v___x_2950_; 
v___x_2948_ = lean_array_get_size(v_c_2925_);
v___x_2949_ = lean_usize_of_nat(v___x_2948_);
v___x_2950_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2925_, v___x_2945_, v___x_2949_, v_acc_2934_);
v___y_2936_ = v___x_2950_;
goto v___jp_2935_;
}
v___jp_2927_:
{
uint8_t v___x_2929_; lean_object* v_acc_2930_; 
v___x_2929_ = 0;
v_acc_2930_ = lean_byte_array_push(v___y_2928_, v___x_2929_);
v___y_2901_ = v_acc_2930_;
goto v___jp_2900_;
}
v___jp_2935_:
{
uint8_t v___x_2937_; lean_object* v_acc_2938_; size_t v___x_2939_; size_t v___x_2940_; uint8_t v___x_2941_; 
v___x_2937_ = 0;
v_acc_2938_ = lean_byte_array_push(v___y_2936_, v___x_2937_);
v___x_2939_ = ((size_t)0ULL);
v___x_2940_ = lean_array_size(v_rupHints_2926_);
v___x_2941_ = lean_usize_dec_lt(v___x_2939_, v___x_2940_);
if (v___x_2941_ == 0)
{
v___y_2928_ = v_acc_2938_;
goto v___jp_2927_;
}
else
{
lean_object* v___x_2942_; size_t v___x_2943_; lean_object* v___x_2944_; 
v___x_2942_ = lean_array_get_size(v_rupHints_2926_);
v___x_2943_ = lean_usize_of_nat(v___x_2942_);
v___x_2944_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2926_, v___x_2939_, v___x_2943_, v_acc_2938_);
v___y_2928_ = v___x_2944_;
goto v___jp_2927_;
}
}
}
case 2:
{
lean_object* v_id_2951_; lean_object* v_c_2952_; lean_object* v_rupHints_2953_; lean_object* v_ratHints_2954_; lean_object* v___y_2956_; uint8_t v___x_2959_; lean_object* v_acc_2960_; lean_object* v___x_2961_; lean_object* v_acc_2962_; lean_object* v___y_2964_; lean_object* v___y_2972_; size_t v___x_2981_; size_t v___x_2982_; uint8_t v___x_2983_; 
v_id_2951_ = lean_ctor_get(v___x_2905_, 0);
v_c_2952_ = lean_ctor_get(v___x_2905_, 1);
v_rupHints_2953_ = lean_ctor_get(v___x_2905_, 3);
v_ratHints_2954_ = lean_ctor_get(v___x_2905_, 4);
v___x_2959_ = 97;
v_acc_2960_ = lean_byte_array_push(v_acc_2897_, v___x_2959_);
lean_inc(v_id_2951_);
v___x_2961_ = lean_nat_to_int(v_id_2951_);
v_acc_2962_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_2960_, v___x_2961_);
lean_dec(v___x_2961_);
v___x_2981_ = ((size_t)0ULL);
v___x_2982_ = lean_array_size(v_c_2952_);
v___x_2983_ = lean_usize_dec_lt(v___x_2981_, v___x_2982_);
if (v___x_2983_ == 0)
{
v___y_2972_ = v_acc_2962_;
goto v___jp_2971_;
}
else
{
lean_object* v___x_2984_; size_t v___x_2985_; lean_object* v___x_2986_; 
v___x_2984_ = lean_array_get_size(v_c_2952_);
v___x_2985_ = lean_usize_of_nat(v___x_2984_);
v___x_2986_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_2952_, v___x_2981_, v___x_2985_, v_acc_2962_);
v___y_2972_ = v___x_2986_;
goto v___jp_2971_;
}
v___jp_2955_:
{
uint8_t v___x_2957_; lean_object* v_acc_2958_; 
v___x_2957_ = 0;
v_acc_2958_ = lean_byte_array_push(v___y_2956_, v___x_2957_);
v___y_2901_ = v_acc_2958_;
goto v___jp_2900_;
}
v___jp_2963_:
{
size_t v___x_2965_; size_t v___x_2966_; uint8_t v___x_2967_; 
v___x_2965_ = ((size_t)0ULL);
v___x_2966_ = lean_array_size(v_ratHints_2954_);
v___x_2967_ = lean_usize_dec_lt(v___x_2965_, v___x_2966_);
if (v___x_2967_ == 0)
{
v___y_2956_ = v___y_2964_;
goto v___jp_2955_;
}
else
{
lean_object* v___x_2968_; size_t v___x_2969_; lean_object* v___x_2970_; 
v___x_2968_ = lean_array_get_size(v_ratHints_2954_);
v___x_2969_ = lean_usize_of_nat(v___x_2968_);
v___x_2970_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_ratHints_2954_, v___x_2965_, v___x_2969_, v___y_2964_);
v___y_2956_ = v___x_2970_;
goto v___jp_2955_;
}
}
v___jp_2971_:
{
uint8_t v___x_2973_; lean_object* v_acc_2974_; size_t v___x_2975_; size_t v___x_2976_; uint8_t v___x_2977_; 
v___x_2973_ = 0;
v_acc_2974_ = lean_byte_array_push(v___y_2972_, v___x_2973_);
v___x_2975_ = ((size_t)0ULL);
v___x_2976_ = lean_array_size(v_rupHints_2953_);
v___x_2977_ = lean_usize_dec_lt(v___x_2975_, v___x_2976_);
if (v___x_2977_ == 0)
{
v___y_2964_ = v_acc_2974_;
goto v___jp_2963_;
}
else
{
lean_object* v___x_2978_; size_t v___x_2979_; lean_object* v___x_2980_; 
v___x_2978_ = lean_array_get_size(v_rupHints_2953_);
v___x_2979_ = lean_usize_of_nat(v___x_2978_);
v___x_2980_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_2953_, v___x_2975_, v___x_2979_, v_acc_2974_);
v___y_2964_ = v___x_2980_;
goto v___jp_2963_;
}
}
}
default: 
{
lean_object* v_ids_2987_; lean_object* v___y_2989_; uint8_t v___x_2992_; lean_object* v_acc_2993_; size_t v___x_2994_; size_t v___x_2995_; uint8_t v___x_2996_; 
v_ids_2987_ = lean_ctor_get(v___x_2905_, 0);
v___x_2992_ = 100;
v_acc_2993_ = lean_byte_array_push(v_acc_2897_, v___x_2992_);
v___x_2994_ = ((size_t)0ULL);
v___x_2995_ = lean_array_size(v_ids_2987_);
v___x_2996_ = lean_usize_dec_lt(v___x_2994_, v___x_2995_);
if (v___x_2996_ == 0)
{
v___y_2989_ = v_acc_2993_;
goto v___jp_2988_;
}
else
{
lean_object* v___x_2997_; size_t v___x_2998_; lean_object* v___x_2999_; 
v___x_2997_ = lean_array_get_size(v_ids_2987_);
v___x_2998_ = lean_usize_of_nat(v___x_2997_);
v___x_2999_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_ids_2987_, v___x_2994_, v___x_2998_, v_acc_2993_);
v___y_2989_ = v___x_2999_;
goto v___jp_2988_;
}
v___jp_2988_:
{
uint8_t v___x_2990_; lean_object* v_acc_2991_; 
v___x_2990_ = 0;
v_acc_2991_ = lean_byte_array_push(v___y_2989_, v___x_2990_);
v___y_2901_ = v_acc_2991_;
goto v___jp_2900_;
}
}
}
v___jp_2900_:
{
size_t v___x_2902_; size_t v___x_2903_; 
v___x_2902_ = ((size_t)1ULL);
v___x_2903_ = lean_usize_add(v_idx_2896_, v___x_2902_);
v_idx_2896_ = v___x_2903_;
v_acc_2897_ = v___y_2901_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(lean_object* v_proof_3000_, lean_object* v_idx_3001_, lean_object* v_acc_3002_){
_start:
{
uint8_t v___x_3003_; 
v___x_3003_ = lean_is_scalar(v_idx_3001_);
if (v___x_3003_ == 0)
{
lean_object* v___x_3004_; uint8_t v___x_3005_; 
v___x_3004_ = lean_array_get_size(v_proof_3000_);
v___x_3005_ = lean_nat_dec_lt(v_idx_3001_, v___x_3004_);
if (v___x_3005_ == 0)
{
lean_dec(v_idx_3001_);
return v_acc_3002_;
}
else
{
lean_object* v___y_3007_; lean_object* v___x_3011_; 
v___x_3011_ = lean_array_fget_borrowed(v_proof_3000_, v_idx_3001_);
switch(lean_obj_tag(v___x_3011_))
{
case 0:
{
lean_object* v_id_3012_; lean_object* v_rupHints_3013_; lean_object* v___y_3015_; uint8_t v___x_3018_; lean_object* v_acc_3019_; lean_object* v___x_3020_; lean_object* v_acc_3021_; uint8_t v___x_3022_; lean_object* v_acc_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; uint8_t v___x_3026_; 
v_id_3012_ = lean_ctor_get(v___x_3011_, 0);
v_rupHints_3013_ = lean_ctor_get(v___x_3011_, 1);
v___x_3018_ = 97;
v_acc_3019_ = lean_byte_array_push(v_acc_3002_, v___x_3018_);
lean_inc(v_id_3012_);
v___x_3020_ = lean_nat_to_int(v_id_3012_);
v_acc_3021_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_3019_, v___x_3020_);
lean_dec(v___x_3020_);
v___x_3022_ = 0;
v_acc_3023_ = lean_byte_array_push(v_acc_3021_, v___x_3022_);
v___x_3024_ = lean_unsigned_to_nat(0u);
v___x_3025_ = lean_array_get_size(v_rupHints_3013_);
v___x_3026_ = lean_nat_dec_lt(v___x_3024_, v___x_3025_);
if (v___x_3026_ == 0)
{
v___y_3015_ = v_acc_3023_;
goto v___jp_3014_;
}
else
{
size_t v___x_3027_; size_t v___x_3028_; lean_object* v___x_3029_; 
v___x_3027_ = ((size_t)0ULL);
v___x_3028_ = lean_usize_of_nat(v___x_3025_);
v___x_3029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_3013_, v___x_3027_, v___x_3028_, v_acc_3023_);
v___y_3015_ = v___x_3029_;
goto v___jp_3014_;
}
v___jp_3014_:
{
uint8_t v___x_3016_; lean_object* v_acc_3017_; 
v___x_3016_ = 0;
v_acc_3017_ = lean_byte_array_push(v___y_3015_, v___x_3016_);
v___y_3007_ = v_acc_3017_;
goto v___jp_3006_;
}
}
case 1:
{
lean_object* v_id_3030_; lean_object* v_c_3031_; lean_object* v_rupHints_3032_; lean_object* v___y_3034_; uint8_t v___x_3037_; lean_object* v_acc_3038_; lean_object* v___x_3039_; lean_object* v_acc_3040_; lean_object* v___x_3041_; lean_object* v___y_3043_; lean_object* v___x_3051_; uint8_t v___x_3052_; 
v_id_3030_ = lean_ctor_get(v___x_3011_, 0);
v_c_3031_ = lean_ctor_get(v___x_3011_, 1);
v_rupHints_3032_ = lean_ctor_get(v___x_3011_, 2);
v___x_3037_ = 97;
v_acc_3038_ = lean_byte_array_push(v_acc_3002_, v___x_3037_);
lean_inc(v_id_3030_);
v___x_3039_ = lean_nat_to_int(v_id_3030_);
v_acc_3040_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_3038_, v___x_3039_);
lean_dec(v___x_3039_);
v___x_3041_ = lean_unsigned_to_nat(0u);
v___x_3051_ = lean_array_get_size(v_c_3031_);
v___x_3052_ = lean_nat_dec_lt(v___x_3041_, v___x_3051_);
if (v___x_3052_ == 0)
{
v___y_3043_ = v_acc_3040_;
goto v___jp_3042_;
}
else
{
size_t v___x_3053_; size_t v___x_3054_; lean_object* v___x_3055_; 
v___x_3053_ = ((size_t)0ULL);
v___x_3054_ = lean_usize_of_nat(v___x_3051_);
v___x_3055_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_3031_, v___x_3053_, v___x_3054_, v_acc_3040_);
v___y_3043_ = v___x_3055_;
goto v___jp_3042_;
}
v___jp_3033_:
{
uint8_t v___x_3035_; lean_object* v_acc_3036_; 
v___x_3035_ = 0;
v_acc_3036_ = lean_byte_array_push(v___y_3034_, v___x_3035_);
v___y_3007_ = v_acc_3036_;
goto v___jp_3006_;
}
v___jp_3042_:
{
uint8_t v___x_3044_; lean_object* v_acc_3045_; lean_object* v___x_3046_; uint8_t v___x_3047_; 
v___x_3044_ = 0;
v_acc_3045_ = lean_byte_array_push(v___y_3043_, v___x_3044_);
v___x_3046_ = lean_array_get_size(v_rupHints_3032_);
v___x_3047_ = lean_nat_dec_lt(v___x_3041_, v___x_3046_);
if (v___x_3047_ == 0)
{
v___y_3034_ = v_acc_3045_;
goto v___jp_3033_;
}
else
{
size_t v___x_3048_; size_t v___x_3049_; lean_object* v___x_3050_; 
v___x_3048_ = ((size_t)0ULL);
v___x_3049_ = lean_usize_of_nat(v___x_3046_);
v___x_3050_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_3032_, v___x_3048_, v___x_3049_, v_acc_3045_);
v___y_3034_ = v___x_3050_;
goto v___jp_3033_;
}
}
}
case 2:
{
lean_object* v_id_3056_; lean_object* v_c_3057_; lean_object* v_rupHints_3058_; lean_object* v_ratHints_3059_; lean_object* v___y_3061_; uint8_t v___x_3064_; lean_object* v_acc_3065_; lean_object* v___x_3066_; lean_object* v_acc_3067_; lean_object* v___x_3068_; lean_object* v___y_3070_; lean_object* v___y_3077_; lean_object* v___x_3085_; uint8_t v___x_3086_; 
v_id_3056_ = lean_ctor_get(v___x_3011_, 0);
v_c_3057_ = lean_ctor_get(v___x_3011_, 1);
v_rupHints_3058_ = lean_ctor_get(v___x_3011_, 3);
v_ratHints_3059_ = lean_ctor_get(v___x_3011_, 4);
v___x_3064_ = 97;
v_acc_3065_ = lean_byte_array_push(v_acc_3002_, v___x_3064_);
lean_inc(v_id_3056_);
v___x_3066_ = lean_nat_to_int(v_id_3056_);
v_acc_3067_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_addInt(v_acc_3065_, v___x_3066_);
lean_dec(v___x_3066_);
v___x_3068_ = lean_unsigned_to_nat(0u);
v___x_3085_ = lean_array_get_size(v_c_3057_);
v___x_3086_ = lean_nat_dec_lt(v___x_3068_, v___x_3085_);
if (v___x_3086_ == 0)
{
v___y_3077_ = v_acc_3067_;
goto v___jp_3076_;
}
else
{
size_t v___x_3087_; size_t v___x_3088_; lean_object* v___x_3089_; 
v___x_3087_ = ((size_t)0ULL);
v___x_3088_ = lean_usize_of_nat(v___x_3085_);
v___x_3089_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__1(v_c_3057_, v___x_3087_, v___x_3088_, v_acc_3067_);
v___y_3077_ = v___x_3089_;
goto v___jp_3076_;
}
v___jp_3060_:
{
uint8_t v___x_3062_; lean_object* v_acc_3063_; 
v___x_3062_ = 0;
v_acc_3063_ = lean_byte_array_push(v___y_3061_, v___x_3062_);
v___y_3007_ = v_acc_3063_;
goto v___jp_3006_;
}
v___jp_3069_:
{
lean_object* v___x_3071_; uint8_t v___x_3072_; 
v___x_3071_ = lean_array_get_size(v_ratHints_3059_);
v___x_3072_ = lean_nat_dec_lt(v___x_3068_, v___x_3071_);
if (v___x_3072_ == 0)
{
v___y_3061_ = v___y_3070_;
goto v___jp_3060_;
}
else
{
size_t v___x_3073_; size_t v___x_3074_; lean_object* v___x_3075_; 
v___x_3073_ = ((size_t)0ULL);
v___x_3074_ = lean_usize_of_nat(v___x_3071_);
v___x_3075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__2(v_ratHints_3059_, v___x_3073_, v___x_3074_, v___y_3070_);
v___y_3061_ = v___x_3075_;
goto v___jp_3060_;
}
}
v___jp_3076_:
{
uint8_t v___x_3078_; lean_object* v_acc_3079_; lean_object* v___x_3080_; uint8_t v___x_3081_; 
v___x_3078_ = 0;
v_acc_3079_ = lean_byte_array_push(v___y_3077_, v___x_3078_);
v___x_3080_ = lean_array_get_size(v_rupHints_3058_);
v___x_3081_ = lean_nat_dec_lt(v___x_3068_, v___x_3080_);
if (v___x_3081_ == 0)
{
v___y_3070_ = v_acc_3079_;
goto v___jp_3069_;
}
else
{
size_t v___x_3082_; size_t v___x_3083_; lean_object* v___x_3084_; 
v___x_3082_ = ((size_t)0ULL);
v___x_3083_ = lean_usize_of_nat(v___x_3080_);
v___x_3084_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_rupHints_3058_, v___x_3082_, v___x_3083_, v_acc_3079_);
v___y_3070_ = v___x_3084_;
goto v___jp_3069_;
}
}
}
default: 
{
lean_object* v_ids_3090_; lean_object* v___y_3092_; uint8_t v___x_3095_; lean_object* v_acc_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; uint8_t v___x_3099_; 
v_ids_3090_ = lean_ctor_get(v___x_3011_, 0);
v___x_3095_ = 100;
v_acc_3096_ = lean_byte_array_push(v_acc_3002_, v___x_3095_);
v___x_3097_ = lean_unsigned_to_nat(0u);
v___x_3098_ = lean_array_get_size(v_ids_3090_);
v___x_3099_ = lean_nat_dec_lt(v___x_3097_, v___x_3098_);
if (v___x_3099_ == 0)
{
v___y_3092_ = v_acc_3096_;
goto v___jp_3091_;
}
else
{
size_t v___x_3100_; size_t v___x_3101_; lean_object* v___x_3102_; 
v___x_3100_ = ((size_t)0ULL);
v___x_3101_ = lean_usize_of_nat(v___x_3098_);
v___x_3102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go_spec__0(v_ids_3090_, v___x_3100_, v___x_3101_, v_acc_3096_);
v___y_3092_ = v___x_3102_;
goto v___jp_3091_;
}
v___jp_3091_:
{
uint8_t v___x_3093_; lean_object* v_acc_3094_; 
v___x_3093_ = 0;
v_acc_3094_ = lean_byte_array_push(v___y_3092_, v___x_3093_);
v___y_3007_ = v_acc_3094_;
goto v___jp_3006_;
}
}
}
v___jp_3006_:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
v___x_3008_ = lean_unsigned_to_nat(1u);
v___x_3009_ = lean_nat_add(v_idx_3001_, v___x_3008_);
lean_dec(v_idx_3001_);
v_idx_3001_ = v___x_3009_;
v_acc_3002_ = v___y_3007_;
goto _start;
}
}
}
else
{
size_t v___x_3103_; lean_object* v___x_3104_; 
v___x_3103_ = lean_usize_of_nat(v_idx_3001_);
lean_dec(v_idx_3001_);
v___x_3104_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize(v_proof_3000_, v___x_3103_, v_acc_3002_);
return v___x_3104_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___boxed(lean_object* v_proof_3105_, lean_object* v_idx_3106_, lean_object* v_acc_3107_){
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(v_proof_3105_, v_idx_3106_, v_acc_3107_);
lean_dec_ref(v_proof_3105_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize___boxed(lean_object* v_proof_3109_, lean_object* v_idx_3110_, lean_object* v_acc_3111_){
_start:
{
size_t v_idx_boxed_3112_; lean_object* v_res_3113_; 
v_idx_boxed_3112_ = lean_unbox_usize(v_idx_3110_);
lean_dec(v_idx_3110_);
v_res_3113_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go___usize(v_proof_3109_, v_idx_boxed_3112_, v_acc_3111_);
lean_dec_ref(v_proof_3109_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(lean_object* v_proof_3114_){
_start:
{
lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; 
v___x_3115_ = lean_unsigned_to_nat(0u);
v___x_3116_ = lean_unsigned_to_nat(4u);
v___x_3117_ = lean_array_get_size(v_proof_3114_);
v___x_3118_ = lean_nat_mul(v___x_3116_, v___x_3117_);
v___x_3119_ = lean_mk_empty_byte_array(v___x_3118_);
lean_dec(v___x_3118_);
v___x_3120_ = l___private_Std_Tactic_BVDecide_LRAT_Parser_0__Std_Tactic_BVDecide_LRAT_lratProofToBinary_go(v_proof_3114_, v___x_3115_, v___x_3119_);
return v___x_3120_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_lratProofToBinary___boxed(lean_object* v_proof_3121_){
_start:
{
lean_object* v_res_3122_; 
v_res_3122_ = l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(v_proof_3121_);
lean_dec_ref(v_proof_3121_);
return v_res_3122_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(lean_object* v_path_3123_, lean_object* v_proof_3124_, uint8_t v_binaryProofs_3125_){
_start:
{
if (v_binaryProofs_3125_ == 0)
{
lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3127_ = l_Std_Tactic_BVDecide_LRAT_lratProofToString(v_proof_3124_);
v___x_3128_ = lean_string_to_utf8(v___x_3127_);
v___x_3129_ = l_IO_FS_writeBinFile(v_path_3123_, v___x_3128_);
lean_dec_ref(v___x_3128_);
return v___x_3129_;
}
else
{
lean_object* v___x_3130_; lean_object* v___x_3131_; 
v___x_3130_ = l_Std_Tactic_BVDecide_LRAT_lratProofToBinary(v_proof_3124_);
v___x_3131_ = l_IO_FS_writeBinFile(v_path_3123_, v___x_3130_);
lean_dec_ref(v___x_3130_);
return v___x_3131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_dumpLRATProof___boxed(lean_object* v_path_3132_, lean_object* v_proof_3133_, lean_object* v_binaryProofs_3134_, lean_object* v_a_3135_){
_start:
{
uint8_t v_binaryProofs_boxed_3136_; lean_object* v_res_3137_; 
v_binaryProofs_boxed_3136_ = lean_unbox(v_binaryProofs_3134_);
v_res_3137_ = l_Std_Tactic_BVDecide_LRAT_dumpLRATProof(v_path_3132_, v_proof_3133_, v_binaryProofs_boxed_3136_);
lean_dec_ref(v_proof_3133_);
lean_dec_ref(v_path_3132_);
return v_res_3137_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Actions(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_LRAT_Actions(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_LRAT_Parser(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_LRAT_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_LRAT_Parser(builtin);
}
#ifdef __cplusplus
}
#endif
