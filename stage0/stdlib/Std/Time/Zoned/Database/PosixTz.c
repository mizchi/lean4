// Lean compiler output
// Module: Std.Time.Zoned.Database.PosixTz
// Imports: public import Std.Internal.Parsec public import Std.Time.Zoned.ZoneRules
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Std_Internal_Parsec_String_Parser_run___redArg(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digit expected"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__0_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " out of range"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '+'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__1_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '-'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__3_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__2(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hour "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " out of range 0-"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "167"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: ':'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__6_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "second"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "minute"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "ASCII letter expected"};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '>'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__1_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: 'M'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__0_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "month"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '.'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__4_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "week"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "day "};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " out of range 0-6"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(lean_object*);
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: 'J'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__0_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1_value;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Julian day"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "day"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: '/'"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__2_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected: ','"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__1_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2_value;
static const lean_string_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "empty timezone name"};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__3 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__3_value;
static const lean_ctor_object l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__3_value)}};
static const lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__4 = (const lean_object*)&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__4_value;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(lean_object* v_lo_6_, lean_object* v_hi_7_, lean_object* v_name_8_, lean_object* v_extra_9_, lean_object* v_a_10_){
_start:
{
lean_object* v_fst_11_; lean_object* v_snd_12_; lean_object* v___x_13_; uint8_t v_decide_14_; 
v_fst_11_ = lean_ctor_get(v_a_10_, 0);
v_snd_12_ = lean_ctor_get(v_a_10_, 1);
v___x_13_ = lean_string_utf8_byte_size(v_fst_11_);
v_decide_14_ = lean_nat_dec_eq(v_snd_12_, v___x_13_);
if (v_decide_14_ == 0)
{
uint32_t v_c_18_; uint32_t v___x_19_; uint8_t v___x_20_; 
v_c_18_ = lean_string_utf8_get_fast(v_fst_11_, v_snd_12_);
v___x_19_ = 48;
v___x_20_ = lean_uint32_dec_le(v___x_19_, v_c_18_);
if (v___x_20_ == 0)
{
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
goto v___jp_15_;
}
else
{
uint32_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 57;
v___x_22_ = lean_uint32_dec_le(v_c_18_, v___x_21_);
if (v___x_22_ == 0)
{
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
goto v___jp_15_;
}
else
{
lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_67_; 
lean_inc(v_snd_12_);
lean_inc(v_fst_11_);
v_isSharedCheck_67_ = !lean_is_exclusive(v_a_10_);
if (v_isSharedCheck_67_ == 0)
{
lean_object* v_unused_68_; lean_object* v_unused_69_; 
v_unused_68_ = lean_ctor_get(v_a_10_, 1);
lean_dec(v_unused_68_);
v_unused_69_ = lean_ctor_get(v_a_10_, 0);
lean_dec(v_unused_69_);
v___x_24_ = v_a_10_;
v_isShared_25_ = v_isSharedCheck_67_;
goto v_resetjp_23_;
}
else
{
lean_dec(v_a_10_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_67_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v_fst_31_; lean_object* v_snd_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_66_; 
v___x_26_ = lean_string_utf8_next_fast(v_fst_11_, v_snd_12_);
lean_dec(v_snd_12_);
v___x_27_ = lean_uint32_to_nat(v_c_18_);
v___x_28_ = lean_unsigned_to_nat(48u);
v___x_29_ = lean_nat_sub(v___x_27_, v___x_28_);
lean_dec(v___x_27_);
v___x_30_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_11_, v___x_26_, v___x_29_);
v_fst_31_ = lean_ctor_get(v___x_30_, 0);
v_snd_32_ = lean_ctor_get(v___x_30_, 1);
v_isSharedCheck_66_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_66_ == 0)
{
v___x_34_ = v___x_30_;
v_isShared_35_ = v_isSharedCheck_66_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_snd_32_);
lean_inc(v_fst_31_);
lean_dec(v___x_30_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_66_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___x_37_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 1, v_snd_32_);
v___x_37_ = v___x_24_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v_fst_11_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v_snd_32_);
v___x_37_ = v_reuseFailAlloc_65_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_38_; lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_38_ = lean_nat_to_int(v_fst_31_);
lean_inc(v___x_38_);
v___x_39_ = lean_apply_1(v_extra_9_, v___x_38_);
v___x_40_ = lean_unbox(v___x_39_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_49_; 
v___x_41_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2));
v___x_42_ = lean_string_append(v_name_8_, v___x_41_);
v___x_43_ = l_Int_repr(v___x_38_);
lean_dec(v___x_38_);
v___x_44_ = lean_string_append(v___x_42_, v___x_43_);
lean_dec_ref(v___x_43_);
v___x_45_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3));
v___x_46_ = lean_string_append(v___x_44_, v___x_45_);
v___x_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_47_, 0, v___x_46_);
if (v_isShared_35_ == 0)
{
lean_ctor_set_tag(v___x_34_, 1);
lean_ctor_set(v___x_34_, 1, v___x_47_);
lean_ctor_set(v___x_34_, 0, v___x_37_);
v___x_49_ = v___x_34_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v___x_37_);
lean_ctor_set(v_reuseFailAlloc_50_, 1, v___x_47_);
v___x_49_ = v_reuseFailAlloc_50_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
return v___x_49_;
}
}
else
{
uint8_t v___x_62_; 
v___x_62_ = lean_int_dec_le(v_lo_6_, v___x_38_);
if (v___x_62_ == 0)
{
goto v___jp_51_;
}
else
{
uint8_t v___x_63_; 
v___x_63_ = lean_int_dec_le(v___x_38_, v_hi_7_);
if (v___x_63_ == 0)
{
goto v___jp_51_;
}
else
{
lean_object* v___x_64_; 
lean_del_object(v___x_34_);
lean_dec_ref(v_name_8_);
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_37_);
lean_ctor_set(v___x_64_, 1, v___x_38_);
return v___x_64_;
}
}
v___jp_51_:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_60_; 
v___x_52_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__2));
v___x_53_ = lean_string_append(v_name_8_, v___x_52_);
v___x_54_ = l_Int_repr(v___x_38_);
lean_dec(v___x_38_);
v___x_55_ = lean_string_append(v___x_53_, v___x_54_);
lean_dec_ref(v___x_54_);
v___x_56_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__3));
v___x_57_ = lean_string_append(v___x_55_, v___x_56_);
v___x_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
if (v_isShared_35_ == 0)
{
lean_ctor_set_tag(v___x_34_, 1);
lean_ctor_set(v___x_34_, 1, v___x_58_);
lean_ctor_set(v___x_34_, 0, v___x_37_);
v___x_60_ = v___x_34_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v___x_37_);
lean_ctor_set(v_reuseFailAlloc_61_, 1, v___x_58_);
v___x_60_ = v_reuseFailAlloc_61_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
return v___x_60_;
}
}
}
}
}
}
}
}
v___jp_15_:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
v___x_17_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_17_, 0, v_a_10_);
lean_ctor_set(v___x_17_, 1, v___x_16_);
return v___x_17_;
}
}
else
{
lean_object* v___x_70_; lean_object* v___x_71_; 
lean_dec_ref(v_extra_9_);
lean_dec_ref(v_name_8_);
v___x_70_ = lean_box(0);
v___x_71_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_71_, 0, v_a_10_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
return v___x_71_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___boxed(lean_object* v_lo_72_, lean_object* v_hi_73_, lean_object* v_name_74_, lean_object* v_extra_75_, lean_object* v_a_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v_lo_72_, v_hi_73_, v_name_74_, v_extra_75_, v_a_76_);
lean_dec(v_hi_73_);
lean_dec(v_lo_72_);
return v_res_77_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(1u);
v___x_79_ = lean_nat_to_int(v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5(void){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_87_ = lean_int_neg(v___x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(lean_object* v_a_88_){
_start:
{
lean_object* v_fst_89_; lean_object* v_snd_90_; lean_object* v_err_92_; lean_object* v_err_98_; lean_object* v___x_120_; uint8_t v_decide_121_; 
v_fst_89_ = lean_ctor_get(v_a_88_, 0);
v_snd_90_ = lean_ctor_get(v_a_88_, 1);
v___x_120_ = lean_string_utf8_byte_size(v_fst_89_);
v_decide_121_ = lean_nat_dec_eq(v_snd_90_, v___x_120_);
if (v_decide_121_ == 0)
{
uint32_t v___x_122_; uint32_t v_c_123_; uint8_t v___x_124_; 
v___x_122_ = 45;
v_c_123_ = lean_string_utf8_get_fast(v_fst_89_, v_snd_90_);
v___x_124_ = lean_uint32_dec_eq(v_c_123_, v___x_122_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; 
v___x_125_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__4));
v_err_98_ = v___x_125_;
goto v___jp_97_;
}
else
{
lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_135_; 
lean_inc(v_snd_90_);
lean_inc(v_fst_89_);
v_isSharedCheck_135_ = !lean_is_exclusive(v_a_88_);
if (v_isSharedCheck_135_ == 0)
{
lean_object* v_unused_136_; lean_object* v_unused_137_; 
v_unused_136_ = lean_ctor_get(v_a_88_, 1);
lean_dec(v_unused_136_);
v_unused_137_ = lean_ctor_get(v_a_88_, 0);
lean_dec(v_unused_137_);
v___x_127_ = v_a_88_;
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
else
{
lean_dec(v_a_88_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_129_; lean_object* v_it_x27_131_; 
v___x_129_ = lean_string_utf8_next_fast(v_fst_89_, v_snd_90_);
lean_dec(v_snd_90_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 1, v___x_129_);
v_it_x27_131_ = v___x_127_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v_fst_89_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v___x_129_);
v_it_x27_131_ = v_reuseFailAlloc_134_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_132_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__5);
v___x_133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_133_, 0, v_it_x27_131_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
return v___x_133_;
}
}
}
}
else
{
lean_object* v___x_138_; 
v___x_138_ = lean_box(0);
v_err_98_ = v___x_138_;
goto v___jp_97_;
}
v___jp_91_:
{
uint8_t v_decide_93_; 
v_decide_93_ = lean_nat_dec_eq(v_snd_90_, v_snd_90_);
if (v_decide_93_ == 0)
{
lean_object* v___x_94_; 
lean_inc(v_err_92_);
v___x_94_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_94_, 0, v_a_88_);
lean_ctor_set(v___x_94_, 1, v_err_92_);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v_a_88_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
return v___x_96_;
}
}
v___jp_97_:
{
uint8_t v_decide_99_; 
v_decide_99_ = lean_nat_dec_eq(v_snd_90_, v_snd_90_);
if (v_decide_99_ == 0)
{
lean_object* v___x_100_; 
lean_inc(v_err_98_);
v___x_100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_100_, 0, v_a_88_);
lean_ctor_set(v___x_100_, 1, v_err_98_);
return v___x_100_;
}
else
{
lean_object* v___x_101_; uint8_t v_decide_102_; 
v___x_101_ = lean_string_utf8_byte_size(v_fst_89_);
v_decide_102_ = lean_nat_dec_eq(v_snd_90_, v___x_101_);
if (v_decide_102_ == 0)
{
uint32_t v___x_103_; uint32_t v_c_104_; uint8_t v___x_105_; 
v___x_103_ = 43;
v_c_104_ = lean_string_utf8_get_fast(v_fst_89_, v_snd_90_);
v___x_105_ = lean_uint32_dec_eq(v_c_104_, v___x_103_);
if (v___x_105_ == 0)
{
lean_object* v___x_106_; 
v___x_106_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__2));
v_err_92_ = v___x_106_;
goto v___jp_91_;
}
else
{
lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_116_; 
lean_inc(v_snd_90_);
lean_inc(v_fst_89_);
v_isSharedCheck_116_ = !lean_is_exclusive(v_a_88_);
if (v_isSharedCheck_116_ == 0)
{
lean_object* v_unused_117_; lean_object* v_unused_118_; 
v_unused_117_ = lean_ctor_get(v_a_88_, 1);
lean_dec(v_unused_117_);
v_unused_118_ = lean_ctor_get(v_a_88_, 0);
lean_dec(v_unused_118_);
v___x_108_ = v_a_88_;
v_isShared_109_ = v_isSharedCheck_116_;
goto v_resetjp_107_;
}
else
{
lean_dec(v_a_88_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_116_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___x_110_; lean_object* v_it_x27_112_; 
v___x_110_ = lean_string_utf8_next_fast(v_fst_89_, v_snd_90_);
lean_dec(v_snd_90_);
if (v_isShared_109_ == 0)
{
lean_ctor_set(v___x_108_, 1, v___x_110_);
v_it_x27_112_ = v___x_108_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_fst_89_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v___x_110_);
v_it_x27_112_ = v_reuseFailAlloc_115_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v_it_x27_112_);
lean_ctor_set(v___x_114_, 1, v___x_113_);
return v___x_114_;
}
}
}
}
else
{
lean_object* v___x_119_; 
v___x_119_ = lean_box(0);
v_err_92_ = v___x_119_;
goto v___jp_91_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__0(lean_object* v_a_139_){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = lean_nat_to_int(v_a_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__2(lean_object* v_a_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Rat_ofInt(v_a_141_);
return v___x_142_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(uint8_t v___x_143_, lean_object* v_x_144_){
_start:
{
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed(lean_object* v___x_145_, lean_object* v_x_146_){
_start:
{
uint8_t v___x_4037__boxed_147_; uint8_t v_res_148_; lean_object* v_r_149_; 
v___x_4037__boxed_147_ = lean_unbox(v___x_145_);
v_res_148_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0(v___x_4037__boxed_147_, v_x_146_);
lean_dec(v_x_146_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3(void){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_unsigned_to_nat(3600u);
v___x_154_ = lean_nat_to_int(v___x_153_);
return v___x_154_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4(void){
_start:
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(60u);
v___x_156_ = lean_nat_to_int(v___x_155_);
return v___x_156_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5(void){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_157_ = lean_unsigned_to_nat(0u);
v___x_158_ = lean_nat_to_int(v___x_157_);
return v___x_158_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8(void){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = lean_unsigned_to_nat(59u);
v___x_163_ = lean_nat_to_int(v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(lean_object* v_maxHour_166_, lean_object* v_a_167_){
_start:
{
lean_object* v_fst_168_; lean_object* v_snd_169_; lean_object* v___x_170_; uint8_t v_decide_171_; 
v_fst_168_ = lean_ctor_get(v_a_167_, 0);
v_snd_169_ = lean_ctor_get(v_a_167_, 1);
v___x_170_ = lean_string_utf8_byte_size(v_fst_168_);
v_decide_171_ = lean_nat_dec_eq(v_snd_169_, v___x_170_);
if (v_decide_171_ == 0)
{
uint32_t v_c_175_; uint32_t v___x_176_; uint8_t v___x_177_; 
v_c_175_ = lean_string_utf8_get_fast(v_fst_168_, v_snd_169_);
v___x_176_ = 48;
v___x_177_ = lean_uint32_dec_le(v___x_176_, v_c_175_);
if (v___x_177_ == 0)
{
lean_dec(v_maxHour_166_);
goto v___jp_172_;
}
else
{
uint32_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = 57;
v___x_179_ = lean_uint32_dec_le(v_c_175_, v___x_178_);
if (v___x_179_ == 0)
{
lean_dec(v_maxHour_166_);
goto v___jp_172_;
}
else
{
lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_290_; 
lean_inc(v_snd_169_);
lean_inc(v_fst_168_);
v_isSharedCheck_290_ = !lean_is_exclusive(v_a_167_);
if (v_isSharedCheck_290_ == 0)
{
lean_object* v_unused_291_; lean_object* v_unused_292_; 
v_unused_291_ = lean_ctor_get(v_a_167_, 1);
lean_dec(v_unused_291_);
v_unused_292_ = lean_ctor_get(v_a_167_, 0);
lean_dec(v_unused_292_);
v___x_181_ = v_a_167_;
v_isShared_182_ = v_isSharedCheck_290_;
goto v_resetjp_180_;
}
else
{
lean_dec(v_a_167_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_290_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v_fst_188_; lean_object* v_snd_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_289_; 
v___x_183_ = lean_string_utf8_next_fast(v_fst_168_, v_snd_169_);
lean_dec(v_snd_169_);
v___x_184_ = lean_uint32_to_nat(v_c_175_);
v___x_185_ = lean_unsigned_to_nat(48u);
v___x_186_ = lean_nat_sub(v___x_184_, v___x_185_);
lean_dec(v___x_184_);
v___x_187_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_168_, v___x_183_, v___x_186_);
v_fst_188_ = lean_ctor_get(v___x_187_, 0);
v_snd_189_ = lean_ctor_get(v___x_187_, 1);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_187_);
if (v_isSharedCheck_289_ == 0)
{
v___x_191_ = v___x_187_;
v_isShared_192_ = v_isSharedCheck_289_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_snd_189_);
lean_inc(v_fst_188_);
lean_dec(v___x_187_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_289_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_194_; 
lean_inc(v_snd_189_);
lean_inc(v_fst_168_);
if (v_isShared_182_ == 0)
{
lean_ctor_set(v___x_181_, 1, v_snd_189_);
v___x_194_ = v___x_181_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_fst_168_);
lean_ctor_set(v_reuseFailAlloc_288_, 1, v_snd_189_);
v___x_194_ = v_reuseFailAlloc_288_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
uint8_t v___x_195_; 
v___x_195_ = lean_nat_dec_lt(v_maxHour_166_, v_fst_188_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; uint8_t v___x_197_; 
lean_dec(v_maxHour_166_);
v___x_196_ = lean_unsigned_to_nat(167u);
v___x_197_ = lean_nat_dec_le(v_fst_188_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_207_; 
lean_dec(v_snd_189_);
lean_dec(v_fst_168_);
v___x_198_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0));
v___x_199_ = l_Nat_reprFast(v_fst_188_);
v___x_200_ = lean_string_append(v___x_198_, v___x_199_);
lean_dec_ref(v___x_199_);
v___x_201_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1));
v___x_202_ = lean_string_append(v___x_200_, v___x_201_);
v___x_203_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__2));
v___x_204_ = lean_string_append(v___x_202_, v___x_203_);
v___x_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
if (v_isShared_192_ == 0)
{
lean_ctor_set_tag(v___x_191_, 1);
lean_ctor_set(v___x_191_, 1, v___x_205_);
lean_ctor_set(v___x_191_, 0, v___x_194_);
v___x_207_ = v___x_191_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v___x_194_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v___x_205_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
else
{
lean_object* v___x_209_; lean_object* v___y_211_; lean_object* v_pos_212_; lean_object* v_res_213_; lean_object* v___y_224_; lean_object* v_snd_225_; lean_object* v___y_226_; lean_object* v_err_227_; uint32_t v___x_231_; lean_object* v_pos_233_; lean_object* v_fst_234_; lean_object* v_snd_235_; lean_object* v_res_236_; lean_object* v_err_255_; uint8_t v_decide_259_; 
v___x_209_ = lean_nat_to_int(v_fst_188_);
v___x_231_ = 58;
v_decide_259_ = lean_nat_dec_eq(v_snd_189_, v___x_170_);
if (v_decide_259_ == 0)
{
uint32_t v_c_260_; uint8_t v___x_261_; 
v_c_260_ = lean_string_utf8_get_fast(v_fst_168_, v_snd_189_);
v___x_261_ = lean_uint32_dec_eq(v_c_260_, v___x_231_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; 
v___x_262_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7));
v_err_255_ = v___x_262_;
goto v___jp_254_;
}
else
{
lean_object* v___x_263_; lean_object* v___f_264_; lean_object* v___x_265_; lean_object* v_it_x27_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_263_ = lean_box(v___x_261_);
v___f_264_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_264_, 0, v___x_263_);
v___x_265_ = lean_string_utf8_next_fast(v_fst_168_, v_snd_189_);
lean_inc(v_fst_168_);
v_it_x27_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_266_, 0, v_fst_168_);
lean_ctor_set(v_it_x27_266_, 1, v___x_265_);
v___x_267_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_268_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8);
v___x_269_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__10));
v___x_270_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_267_, v___x_268_, v___x_269_, v___f_264_, v_it_x27_266_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v_pos_271_; lean_object* v_res_272_; lean_object* v_fst_273_; lean_object* v_snd_274_; 
lean_dec_ref(v___x_194_);
lean_dec(v_snd_189_);
lean_dec(v_fst_168_);
v_pos_271_ = lean_ctor_get(v___x_270_, 0);
lean_inc(v_pos_271_);
v_res_272_ = lean_ctor_get(v___x_270_, 1);
lean_inc(v_res_272_);
lean_dec_ref_known(v___x_270_, 2);
v_fst_273_ = lean_ctor_get(v_pos_271_, 0);
lean_inc(v_fst_273_);
v_snd_274_ = lean_ctor_get(v_pos_271_, 1);
lean_inc(v_snd_274_);
v_pos_233_ = v_pos_271_;
v_fst_234_ = v_fst_273_;
v_snd_235_ = v_snd_274_;
v_res_236_ = v_res_272_;
goto v___jp_232_;
}
else
{
lean_object* v_err_275_; 
v_err_275_ = lean_ctor_get(v___x_270_, 1);
lean_inc(v_err_275_);
lean_dec_ref_known(v___x_270_, 2);
v_err_255_ = v_err_275_;
goto v___jp_254_;
}
}
}
else
{
lean_object* v___x_276_; 
v___x_276_ = lean_box(0);
v_err_255_ = v___x_276_;
goto v___jp_254_;
}
v___jp_210_:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_221_; 
v___x_214_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_215_ = lean_int_mul(v___x_209_, v___x_214_);
lean_dec(v___x_209_);
v___x_216_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__4);
v___x_217_ = lean_int_mul(v___y_211_, v___x_216_);
lean_dec(v___y_211_);
v___x_218_ = lean_int_add(v___x_215_, v___x_217_);
lean_dec(v___x_217_);
lean_dec(v___x_215_);
v___x_219_ = lean_int_add(v___x_218_, v_res_213_);
lean_dec(v_res_213_);
lean_dec(v___x_218_);
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 1, v___x_219_);
lean_ctor_set(v___x_191_, 0, v_pos_212_);
v___x_221_ = v___x_191_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_pos_212_);
lean_ctor_set(v_reuseFailAlloc_222_, 1, v___x_219_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
v___jp_223_:
{
uint8_t v_decide_228_; 
v_decide_228_ = lean_nat_dec_eq(v_snd_225_, v_snd_225_);
lean_dec(v_snd_225_);
if (v_decide_228_ == 0)
{
lean_object* v___x_229_; 
lean_dec(v___y_226_);
lean_dec(v___x_209_);
lean_del_object(v___x_191_);
v___x_229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_229_, 0, v___y_224_);
lean_ctor_set(v___x_229_, 1, v_err_227_);
return v___x_229_;
}
else
{
lean_object* v___x_230_; 
lean_dec(v_err_227_);
v___x_230_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___y_211_ = v___y_226_;
v_pos_212_ = v___y_224_;
v_res_213_ = v___x_230_;
goto v___jp_210_;
}
}
v___jp_232_:
{
lean_object* v___x_237_; uint8_t v_decide_238_; 
v___x_237_ = lean_string_utf8_byte_size(v_fst_234_);
v_decide_238_ = lean_nat_dec_eq(v_snd_235_, v___x_237_);
if (v_decide_238_ == 0)
{
uint32_t v_c_239_; uint8_t v___x_240_; 
v_c_239_ = lean_string_utf8_get_fast(v_fst_234_, v_snd_235_);
v___x_240_ = lean_uint32_dec_eq(v_c_239_, v___x_231_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; 
lean_dec(v_fst_234_);
v___x_241_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__7));
v___y_224_ = v_pos_233_;
v_snd_225_ = v_snd_235_;
v___y_226_ = v_res_236_;
v_err_227_ = v___x_241_;
goto v___jp_223_;
}
else
{
lean_object* v___x_242_; lean_object* v___f_243_; lean_object* v___x_244_; lean_object* v_it_x27_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_242_ = lean_box(v___x_240_);
v___f_243_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_243_, 0, v___x_242_);
v___x_244_ = lean_string_utf8_next_fast(v_fst_234_, v_snd_235_);
v_it_x27_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_245_, 0, v_fst_234_);
lean_ctor_set(v_it_x27_245_, 1, v___x_244_);
v___x_246_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_247_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__8);
v___x_248_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__9));
v___x_249_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_246_, v___x_247_, v___x_248_, v___f_243_, v_it_x27_245_);
if (lean_obj_tag(v___x_249_) == 0)
{
lean_object* v_pos_250_; lean_object* v_res_251_; 
lean_dec(v_snd_235_);
lean_dec_ref(v_pos_233_);
v_pos_250_ = lean_ctor_get(v___x_249_, 0);
lean_inc(v_pos_250_);
v_res_251_ = lean_ctor_get(v___x_249_, 1);
lean_inc(v_res_251_);
lean_dec_ref_known(v___x_249_, 2);
v___y_211_ = v_res_236_;
v_pos_212_ = v_pos_250_;
v_res_213_ = v_res_251_;
goto v___jp_210_;
}
else
{
lean_object* v_err_252_; 
v_err_252_ = lean_ctor_get(v___x_249_, 1);
lean_inc(v_err_252_);
lean_dec_ref_known(v___x_249_, 2);
v___y_224_ = v_pos_233_;
v_snd_225_ = v_snd_235_;
v___y_226_ = v_res_236_;
v_err_227_ = v_err_252_;
goto v___jp_223_;
}
}
}
else
{
lean_object* v___x_253_; 
lean_dec(v_fst_234_);
v___x_253_ = lean_box(0);
v___y_224_ = v_pos_233_;
v_snd_225_ = v_snd_235_;
v___y_226_ = v_res_236_;
v_err_227_ = v___x_253_;
goto v___jp_223_;
}
}
v___jp_254_:
{
uint8_t v_decide_256_; 
v_decide_256_ = lean_nat_dec_eq(v_snd_189_, v_snd_189_);
if (v_decide_256_ == 0)
{
lean_object* v___x_257_; 
lean_dec(v___x_209_);
lean_del_object(v___x_191_);
lean_dec(v_snd_189_);
lean_dec(v_fst_168_);
v___x_257_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_194_);
lean_ctor_set(v___x_257_, 1, v_err_255_);
return v___x_257_;
}
else
{
lean_object* v___x_258_; 
lean_dec(v_err_255_);
v___x_258_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v_pos_233_ = v___x_194_;
v_fst_234_ = v_fst_168_;
v_snd_235_ = v_snd_189_;
v_res_236_ = v___x_258_;
goto v___jp_232_;
}
}
}
}
else
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
lean_dec(v_snd_189_);
lean_dec(v_fst_168_);
v___x_277_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__0));
v___x_278_ = l_Nat_reprFast(v_fst_188_);
v___x_279_ = lean_string_append(v___x_277_, v___x_278_);
lean_dec_ref(v___x_278_);
v___x_280_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__1));
v___x_281_ = lean_string_append(v___x_279_, v___x_280_);
v___x_282_ = l_Nat_reprFast(v_maxHour_166_);
v___x_283_ = lean_string_append(v___x_281_, v___x_282_);
lean_dec_ref(v___x_282_);
v___x_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_284_, 0, v___x_283_);
if (v_isShared_192_ == 0)
{
lean_ctor_set_tag(v___x_191_, 1);
lean_ctor_set(v___x_191_, 1, v___x_284_);
lean_ctor_set(v___x_191_, 0, v___x_194_);
v___x_286_ = v___x_191_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_194_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
}
}
}
}
}
v___jp_172_:
{
lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_173_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
v___x_174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_174_, 0, v_a_167_);
lean_ctor_set(v___x_174_, 1, v___x_173_);
return v___x_174_;
}
}
else
{
lean_object* v___x_293_; lean_object* v___x_294_; 
lean_dec(v_maxHour_166_);
v___x_293_ = lean_box(0);
v___x_294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_294_, 0, v_a_167_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS_spec__1(lean_object* v_a_295_){
_start:
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = lean_nat_to_int(v_a_295_);
v___x_297_ = l_Rat_ofInt(v___x_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(lean_object* v_a_298_){
_start:
{
lean_object* v___x_299_; 
v___x_299_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(v_a_298_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v_pos_300_; lean_object* v_res_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v_pos_300_ = lean_ctor_get(v___x_299_, 0);
lean_inc(v_pos_300_);
v_res_301_ = lean_ctor_get(v___x_299_, 1);
lean_inc(v_res_301_);
lean_dec_ref_known(v___x_299_, 2);
v___x_302_ = lean_unsigned_to_nat(24u);
v___x_303_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(v___x_302_, v_pos_300_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_object* v_pos_304_; lean_object* v_res_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_314_; 
v_pos_304_ = lean_ctor_get(v___x_303_, 0);
v_res_305_ = lean_ctor_get(v___x_303_, 1);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_314_ == 0)
{
v___x_307_ = v___x_303_;
v_isShared_308_ = v_isSharedCheck_314_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_res_305_);
lean_inc(v_pos_304_);
lean_dec(v___x_303_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_314_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_312_; 
v___x_309_ = lean_int_neg(v_res_301_);
lean_dec(v_res_301_);
v___x_310_ = lean_int_mul(v___x_309_, v_res_305_);
lean_dec(v_res_305_);
lean_dec(v___x_309_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v___x_310_);
v___x_312_ = v___x_307_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v_pos_304_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v___x_310_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
}
else
{
lean_object* v_pos_315_; lean_object* v_err_316_; lean_object* v___x_318_; uint8_t v_isShared_319_; uint8_t v_isSharedCheck_323_; 
lean_dec(v_res_301_);
v_pos_315_ = lean_ctor_get(v___x_303_, 0);
v_err_316_ = lean_ctor_get(v___x_303_, 1);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_323_ == 0)
{
v___x_318_ = v___x_303_;
v_isShared_319_ = v_isSharedCheck_323_;
goto v_resetjp_317_;
}
else
{
lean_inc(v_err_316_);
lean_inc(v_pos_315_);
lean_dec(v___x_303_);
v___x_318_ = lean_box(0);
v_isShared_319_ = v_isSharedCheck_323_;
goto v_resetjp_317_;
}
v_resetjp_317_:
{
lean_object* v___x_321_; 
if (v_isShared_319_ == 0)
{
v___x_321_ = v___x_318_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v_pos_315_);
lean_ctor_set(v_reuseFailAlloc_322_, 1, v_err_316_);
v___x_321_ = v_reuseFailAlloc_322_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
return v___x_321_;
}
}
}
}
else
{
lean_object* v_pos_324_; lean_object* v_err_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_332_; 
v_pos_324_ = lean_ctor_get(v___x_299_, 0);
v_err_325_ = lean_ctor_get(v___x_299_, 1);
v_isSharedCheck_332_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_332_ == 0)
{
v___x_327_ = v___x_299_;
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_err_325_);
lean_inc(v_pos_324_);
lean_dec(v___x_299_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_330_; 
if (v_isShared_328_ == 0)
{
v___x_330_ = v___x_327_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v_pos_324_);
lean_ctor_set(v_reuseFailAlloc_331_, 1, v_err_325_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(lean_object* v_acc_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_fst_338_; lean_object* v_snd_339_; lean_object* v_pos_341_; lean_object* v_snd_342_; lean_object* v_err_343_; lean_object* v___x_347_; uint8_t v_decide_348_; 
v_fst_338_ = lean_ctor_get(v_a_337_, 0);
v_snd_339_ = lean_ctor_get(v_a_337_, 1);
lean_inc(v_snd_339_);
v___x_347_ = lean_string_utf8_byte_size(v_fst_338_);
v_decide_348_ = lean_nat_dec_eq(v_snd_339_, v___x_347_);
if (v_decide_348_ == 0)
{
lean_object* v_pos_350_; uint32_t v_res_351_; uint32_t v_c_354_; lean_object* v___x_355_; lean_object* v_it_x27_356_; uint32_t v___x_373_; uint8_t v___x_374_; 
v_c_354_ = lean_string_utf8_get_fast(v_fst_338_, v_snd_339_);
v___x_355_ = lean_string_utf8_next_fast(v_fst_338_, v_snd_339_);
lean_inc(v_fst_338_);
v_it_x27_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_356_, 0, v_fst_338_);
lean_ctor_set(v_it_x27_356_, 1, v___x_355_);
v___x_373_ = 65;
v___x_374_ = lean_uint32_dec_le(v___x_373_, v_c_354_);
if (v___x_374_ == 0)
{
goto v___jp_368_;
}
else
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 90;
v___x_376_ = lean_uint32_dec_le(v_c_354_, v___x_375_);
if (v___x_376_ == 0)
{
goto v___jp_368_;
}
else
{
lean_dec(v_snd_339_);
lean_dec_ref(v_a_337_);
v_pos_350_ = v_it_x27_356_;
v_res_351_ = v_c_354_;
goto v___jp_349_;
}
}
v___jp_349_:
{
lean_object* v___x_352_; 
v___x_352_ = lean_string_push(v_acc_336_, v_res_351_);
v_acc_336_ = v___x_352_;
v_a_337_ = v_pos_350_;
goto _start;
}
v___jp_357_:
{
uint32_t v___x_358_; uint8_t v___x_359_; 
v___x_358_ = 43;
v___x_359_ = lean_uint32_dec_eq(v_c_354_, v___x_358_);
if (v___x_359_ == 0)
{
uint32_t v___x_360_; uint8_t v___x_361_; 
v___x_360_ = 45;
v___x_361_ = lean_uint32_dec_eq(v_c_354_, v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; 
lean_dec_ref_known(v_it_x27_356_, 2);
v___x_362_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0___closed__1));
lean_inc(v_snd_339_);
v_pos_341_ = v_a_337_;
v_snd_342_ = v_snd_339_;
v_err_343_ = v___x_362_;
goto v___jp_340_;
}
else
{
lean_dec(v_snd_339_);
lean_dec_ref(v_a_337_);
v_pos_350_ = v_it_x27_356_;
v_res_351_ = v_c_354_;
goto v___jp_349_;
}
}
else
{
lean_dec(v_snd_339_);
lean_dec_ref(v_a_337_);
v_pos_350_ = v_it_x27_356_;
v_res_351_ = v_c_354_;
goto v___jp_349_;
}
}
v___jp_363_:
{
uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_364_ = 48;
v___x_365_ = lean_uint32_dec_le(v___x_364_, v_c_354_);
if (v___x_365_ == 0)
{
goto v___jp_357_;
}
else
{
uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_366_ = 57;
v___x_367_ = lean_uint32_dec_le(v_c_354_, v___x_366_);
if (v___x_367_ == 0)
{
goto v___jp_357_;
}
else
{
lean_dec(v_snd_339_);
lean_dec_ref(v_a_337_);
v_pos_350_ = v_it_x27_356_;
v_res_351_ = v_c_354_;
goto v___jp_349_;
}
}
}
v___jp_368_:
{
uint32_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = 97;
v___x_370_ = lean_uint32_dec_le(v___x_369_, v_c_354_);
if (v___x_370_ == 0)
{
goto v___jp_363_;
}
else
{
uint32_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 122;
v___x_372_ = lean_uint32_dec_le(v_c_354_, v___x_371_);
if (v___x_372_ == 0)
{
goto v___jp_363_;
}
else
{
lean_dec(v_snd_339_);
lean_dec_ref(v_a_337_);
v_pos_350_ = v_it_x27_356_;
v_res_351_ = v_c_354_;
goto v___jp_349_;
}
}
}
}
else
{
lean_object* v___x_377_; 
v___x_377_ = lean_box(0);
lean_inc(v_snd_339_);
v_pos_341_ = v_a_337_;
v_snd_342_ = v_snd_339_;
v_err_343_ = v___x_377_;
goto v___jp_340_;
}
v___jp_340_:
{
uint8_t v_decide_344_; 
v_decide_344_ = lean_nat_dec_eq(v_snd_339_, v_snd_342_);
lean_dec(v_snd_342_);
lean_dec(v_snd_339_);
if (v_decide_344_ == 0)
{
lean_object* v___x_345_; 
lean_dec_ref(v_acc_336_);
lean_inc(v_err_343_);
v___x_345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_345_, 0, v_pos_341_);
lean_ctor_set(v___x_345_, 1, v_err_343_);
return v___x_345_;
}
else
{
lean_object* v___x_346_; 
v___x_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_346_, 0, v_pos_341_);
lean_ctor_set(v___x_346_, 1, v_acc_336_);
return v___x_346_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(lean_object* v_a_379_){
_start:
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName___closed__0));
v___x_381_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName_spec__0(v___x_380_, v_a_379_);
return v___x_381_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(lean_object* v_x_382_, lean_object* v_x_383_){
_start:
{
if (lean_obj_tag(v_x_382_) == 0)
{
if (lean_obj_tag(v_x_383_) == 0)
{
uint8_t v___x_384_; 
v___x_384_ = 1;
return v___x_384_;
}
else
{
uint8_t v___x_385_; 
v___x_385_ = 0;
return v___x_385_;
}
}
else
{
if (lean_obj_tag(v_x_383_) == 0)
{
uint8_t v___x_386_; 
v___x_386_ = 0;
return v___x_386_;
}
else
{
lean_object* v_val_387_; lean_object* v_val_388_; uint32_t v___x_389_; uint32_t v___x_390_; uint8_t v___x_391_; 
v_val_387_ = lean_ctor_get(v_x_382_, 0);
v_val_388_ = lean_ctor_get(v_x_383_, 0);
v___x_389_ = lean_unbox_uint32(v_val_387_);
v___x_390_ = lean_unbox_uint32(v_val_388_);
v___x_391_ = lean_uint32_dec_eq(v___x_389_, v___x_390_);
return v___x_391_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0___boxed(lean_object* v_x_392_, lean_object* v_x_393_){
_start:
{
uint8_t v_res_394_; lean_object* v_r_395_; 
v_res_394_ = l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_x_392_, v_x_393_);
lean_dec(v_x_393_);
lean_dec(v_x_392_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(lean_object* v_acc_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_fst_401_; lean_object* v_snd_402_; lean_object* v_pos_404_; lean_object* v_snd_405_; lean_object* v_err_406_; lean_object* v___x_410_; uint8_t v_decide_411_; 
v_fst_401_ = lean_ctor_get(v_a_400_, 0);
v_snd_402_ = lean_ctor_get(v_a_400_, 1);
lean_inc(v_snd_402_);
v___x_410_ = lean_string_utf8_byte_size(v_fst_401_);
v_decide_411_ = lean_nat_dec_eq(v_snd_402_, v___x_410_);
if (v_decide_411_ == 0)
{
lean_object* v_pos_413_; uint32_t v_res_414_; uint32_t v_c_419_; lean_object* v___x_420_; lean_object* v_it_x27_421_; uint32_t v___x_427_; uint8_t v___x_428_; 
v_c_419_ = lean_string_utf8_get_fast(v_fst_401_, v_snd_402_);
v___x_420_ = lean_string_utf8_next_fast(v_fst_401_, v_snd_402_);
lean_inc(v_fst_401_);
v_it_x27_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_421_, 0, v_fst_401_);
lean_ctor_set(v_it_x27_421_, 1, v___x_420_);
v___x_427_ = 65;
v___x_428_ = lean_uint32_dec_le(v___x_427_, v_c_419_);
if (v___x_428_ == 0)
{
goto v___jp_422_;
}
else
{
uint32_t v___x_429_; uint8_t v___x_430_; 
v___x_429_ = 90;
v___x_430_ = lean_uint32_dec_le(v_c_419_, v___x_429_);
if (v___x_430_ == 0)
{
goto v___jp_422_;
}
else
{
lean_dec(v_snd_402_);
lean_dec_ref(v_a_400_);
v_pos_413_ = v_it_x27_421_;
v_res_414_ = v_c_419_;
goto v___jp_412_;
}
}
v___jp_412_:
{
lean_object* v___x_415_; 
v___x_415_ = lean_string_push(v_acc_399_, v_res_414_);
v_acc_399_ = v___x_415_;
v_a_400_ = v_pos_413_;
goto _start;
}
v___jp_417_:
{
lean_object* v___x_418_; 
v___x_418_ = ((lean_object*)(l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1___closed__1));
lean_inc(v_snd_402_);
v_pos_404_ = v_a_400_;
v_snd_405_ = v_snd_402_;
v_err_406_ = v___x_418_;
goto v___jp_403_;
}
v___jp_422_:
{
uint32_t v___x_423_; uint8_t v___x_424_; 
v___x_423_ = 97;
v___x_424_ = lean_uint32_dec_le(v___x_423_, v_c_419_);
if (v___x_424_ == 0)
{
lean_dec_ref_known(v_it_x27_421_, 2);
goto v___jp_417_;
}
else
{
uint32_t v___x_425_; uint8_t v___x_426_; 
v___x_425_ = 122;
v___x_426_ = lean_uint32_dec_le(v_c_419_, v___x_425_);
if (v___x_426_ == 0)
{
lean_dec_ref_known(v_it_x27_421_, 2);
goto v___jp_417_;
}
else
{
lean_dec(v_snd_402_);
lean_dec_ref(v_a_400_);
v_pos_413_ = v_it_x27_421_;
v_res_414_ = v_c_419_;
goto v___jp_412_;
}
}
}
}
else
{
lean_object* v___x_431_; 
v___x_431_ = lean_box(0);
lean_inc(v_snd_402_);
v_pos_404_ = v_a_400_;
v_snd_405_ = v_snd_402_;
v_err_406_ = v___x_431_;
goto v___jp_403_;
}
v___jp_403_:
{
uint8_t v_decide_407_; 
v_decide_407_ = lean_nat_dec_eq(v_snd_402_, v_snd_405_);
lean_dec(v_snd_405_);
lean_dec(v_snd_402_);
if (v_decide_407_ == 0)
{
lean_object* v___x_408_; 
lean_dec_ref(v_acc_399_);
lean_inc(v_err_406_);
v___x_408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_408_, 0, v_pos_404_);
lean_ctor_set(v___x_408_, 1, v_err_406_);
return v___x_408_;
}
else
{
lean_object* v___x_409_; 
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v_pos_404_);
lean_ctor_set(v___x_409_, 1, v_acc_399_);
return v___x_409_;
}
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_432_; lean_object* v___x_433_; 
v___x_432_ = 60;
v___x_433_ = lean_box_uint32(v___x_432_);
return v___x_433_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0(void){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1;
v___x_435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(lean_object* v_a_439_){
_start:
{
lean_object* v_fst_440_; lean_object* v_snd_441_; lean_object* v_pos_443_; lean_object* v_res_444_; lean_object* v___x_500_; uint8_t v_decide_501_; 
v_fst_440_ = lean_ctor_get(v_a_439_, 0);
v_snd_441_ = lean_ctor_get(v_a_439_, 1);
v___x_500_ = lean_string_utf8_byte_size(v_fst_440_);
v_decide_501_ = lean_nat_dec_eq(v_snd_441_, v___x_500_);
if (v_decide_501_ == 0)
{
uint32_t v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_502_ = lean_string_utf8_get_fast(v_fst_440_, v_snd_441_);
v___x_503_ = lean_box_uint32(v___x_502_);
v___x_504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
v_pos_443_ = v_a_439_;
v_res_444_ = v___x_504_;
goto v___jp_442_;
}
else
{
lean_object* v___x_505_; 
v___x_505_ = lean_box(0);
v_pos_443_ = v_a_439_;
v_res_444_ = v___x_505_;
goto v___jp_442_;
}
v___jp_442_:
{
lean_object* v___x_445_; uint8_t v___x_446_; 
v___x_445_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0);
v___x_446_ = l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_res_444_, v___x_445_);
lean_dec(v_res_444_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName___closed__0));
v___x_448_ = l_Std_Internal_Parsec_manyCharsCore___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__1(v___x_447_, v_pos_443_);
return v___x_448_;
}
else
{
lean_object* v_fst_449_; lean_object* v_snd_450_; lean_object* v___x_451_; uint8_t v_decide_452_; 
v_fst_449_ = lean_ctor_get(v_pos_443_, 0);
v_snd_450_ = lean_ctor_get(v_pos_443_, 1);
v___x_451_ = lean_string_utf8_byte_size(v_fst_449_);
v_decide_452_ = lean_nat_dec_eq(v_snd_450_, v___x_451_);
if (v_decide_452_ == 0)
{
lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_495_; 
lean_inc(v_snd_450_);
lean_inc(v_fst_449_);
v_isSharedCheck_495_ = !lean_is_exclusive(v_pos_443_);
if (v_isSharedCheck_495_ == 0)
{
lean_object* v_unused_496_; lean_object* v_unused_497_; 
v_unused_496_ = lean_ctor_get(v_pos_443_, 1);
lean_dec(v_unused_496_);
v_unused_497_ = lean_ctor_get(v_pos_443_, 0);
lean_dec(v_unused_497_);
v___x_454_ = v_pos_443_;
v_isShared_455_ = v_isSharedCheck_495_;
goto v_resetjp_453_;
}
else
{
lean_dec(v_pos_443_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_495_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_456_; lean_object* v___x_458_; 
v___x_456_ = lean_string_utf8_next_fast(v_fst_449_, v_snd_450_);
lean_dec(v_snd_450_);
if (v_isShared_455_ == 0)
{
lean_ctor_set(v___x_454_, 1, v___x_456_);
v___x_458_ = v___x_454_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_fst_449_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v___x_456_);
v___x_458_ = v_reuseFailAlloc_494_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
lean_object* v___x_459_; 
v___x_459_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_quotedName(v___x_458_);
if (lean_obj_tag(v___x_459_) == 0)
{
lean_object* v_pos_460_; lean_object* v_res_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_493_; 
v_pos_460_ = lean_ctor_get(v___x_459_, 0);
v_res_461_ = lean_ctor_get(v___x_459_, 1);
v_isSharedCheck_493_ = !lean_is_exclusive(v___x_459_);
if (v_isSharedCheck_493_ == 0)
{
v___x_463_ = v___x_459_;
v_isShared_464_ = v_isSharedCheck_493_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_res_461_);
lean_inc(v_pos_460_);
lean_dec(v___x_459_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_493_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v_fst_465_; lean_object* v_snd_466_; lean_object* v___x_467_; uint8_t v_decide_468_; 
v_fst_465_ = lean_ctor_get(v_pos_460_, 0);
v_snd_466_ = lean_ctor_get(v_pos_460_, 1);
v___x_467_ = lean_string_utf8_byte_size(v_fst_465_);
v_decide_468_ = lean_nat_dec_eq(v_snd_466_, v___x_467_);
if (v_decide_468_ == 0)
{
uint32_t v___x_469_; uint32_t v_c_470_; uint8_t v___x_471_; 
v___x_469_ = 62;
v_c_470_ = lean_string_utf8_get_fast(v_fst_465_, v_snd_466_);
v___x_471_ = lean_uint32_dec_eq(v_c_470_, v___x_469_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; lean_object* v___x_474_; 
lean_dec(v_res_461_);
v___x_472_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__2));
if (v_isShared_464_ == 0)
{
lean_ctor_set_tag(v___x_463_, 1);
lean_ctor_set(v___x_463_, 1, v___x_472_);
v___x_474_ = v___x_463_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_pos_460_);
lean_ctor_set(v_reuseFailAlloc_475_, 1, v___x_472_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
else
{
lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_486_; 
lean_inc(v_snd_466_);
lean_inc(v_fst_465_);
v_isSharedCheck_486_ = !lean_is_exclusive(v_pos_460_);
if (v_isSharedCheck_486_ == 0)
{
lean_object* v_unused_487_; lean_object* v_unused_488_; 
v_unused_487_ = lean_ctor_get(v_pos_460_, 1);
lean_dec(v_unused_487_);
v_unused_488_ = lean_ctor_get(v_pos_460_, 0);
lean_dec(v_unused_488_);
v___x_477_ = v_pos_460_;
v_isShared_478_ = v_isSharedCheck_486_;
goto v_resetjp_476_;
}
else
{
lean_dec(v_pos_460_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_486_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_479_; lean_object* v_it_x27_481_; 
v___x_479_ = lean_string_utf8_next_fast(v_fst_465_, v_snd_466_);
lean_dec(v_snd_466_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 1, v___x_479_);
v_it_x27_481_ = v___x_477_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_fst_465_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v___x_479_);
v_it_x27_481_ = v_reuseFailAlloc_485_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
lean_object* v___x_483_; 
if (v_isShared_464_ == 0)
{
lean_ctor_set(v___x_463_, 0, v_it_x27_481_);
v___x_483_ = v___x_463_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v_it_x27_481_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_res_461_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
}
}
}
else
{
lean_object* v___x_489_; lean_object* v___x_491_; 
lean_dec(v_res_461_);
v___x_489_ = lean_box(0);
if (v_isShared_464_ == 0)
{
lean_ctor_set_tag(v___x_463_, 1);
lean_ctor_set(v___x_463_, 1, v___x_489_);
v___x_491_ = v___x_463_;
goto v_reusejp_490_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v_pos_460_);
lean_ctor_set(v_reuseFailAlloc_492_, 1, v___x_489_);
v___x_491_ = v_reuseFailAlloc_492_;
goto v_reusejp_490_;
}
v_reusejp_490_:
{
return v___x_491_;
}
}
}
}
else
{
return v___x_459_;
}
}
}
}
else
{
lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_498_ = lean_box(0);
v___x_499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_499_, 0, v_pos_443_);
lean_ctor_set(v___x_499_, 1, v___x_498_);
return v___x_499_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(lean_object* v___x_506_, lean_object* v_x_507_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = lean_int_dec_le(v_x_507_, v___x_506_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed(lean_object* v___x_509_, lean_object* v_x_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1(v___x_509_, v_x_510_);
lean_dec(v_x_510_);
lean_dec(v___x_509_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2(void){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_unsigned_to_nat(12u);
v___x_517_ = lean_nat_to_int(v___x_516_);
return v___x_517_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6(void){
_start:
{
lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_522_ = lean_unsigned_to_nat(5u);
v___x_523_ = lean_nat_to_int(v___x_522_);
return v___x_523_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7(void){
_start:
{
lean_object* v___x_524_; lean_object* v___f_525_; 
v___x_524_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6);
v___f_525_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___lam__1___boxed), 2, 1);
lean_closure_set(v___f_525_, 0, v___x_524_);
return v___f_525_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11(void){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; 
v___x_529_ = lean_unsigned_to_nat(7u);
v___x_530_ = lean_nat_to_int(v___x_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(lean_object* v_a_531_){
_start:
{
lean_object* v_fst_532_; lean_object* v_snd_533_; lean_object* v___x_534_; uint8_t v_decide_535_; 
v_fst_532_ = lean_ctor_get(v_a_531_, 0);
v_snd_533_ = lean_ctor_get(v_a_531_, 1);
v___x_534_ = lean_string_utf8_byte_size(v_fst_532_);
v_decide_535_ = lean_nat_dec_eq(v_snd_533_, v___x_534_);
if (v_decide_535_ == 0)
{
uint32_t v___x_536_; uint32_t v_c_537_; uint8_t v___x_538_; 
v___x_536_ = 77;
v_c_537_ = lean_string_utf8_get_fast(v_fst_532_, v_snd_533_);
v___x_538_ = lean_uint32_dec_eq(v_c_537_, v___x_536_);
if (v___x_538_ == 0)
{
lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_539_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__1));
v___x_540_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_540_, 0, v_a_531_);
lean_ctor_set(v___x_540_, 1, v___x_539_);
return v___x_540_;
}
else
{
lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_697_; 
lean_inc(v_snd_533_);
lean_inc(v_fst_532_);
v_isSharedCheck_697_ = !lean_is_exclusive(v_a_531_);
if (v_isSharedCheck_697_ == 0)
{
lean_object* v_unused_698_; lean_object* v_unused_699_; 
v_unused_698_ = lean_ctor_get(v_a_531_, 1);
lean_dec(v_unused_698_);
v_unused_699_ = lean_ctor_get(v_a_531_, 0);
lean_dec(v_unused_699_);
v___x_542_ = v_a_531_;
v_isShared_543_ = v_isSharedCheck_697_;
goto v_resetjp_541_;
}
else
{
lean_dec(v_a_531_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_697_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v___x_544_; lean_object* v___f_545_; lean_object* v___x_546_; lean_object* v_it_x27_548_; 
v___x_544_ = lean_box(v___x_538_);
v___f_545_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_545_, 0, v___x_544_);
v___x_546_ = lean_string_utf8_next_fast(v_fst_532_, v_snd_533_);
lean_dec(v_snd_533_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 1, v___x_546_);
v_it_x27_548_ = v___x_542_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_fst_532_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v___x_546_);
v_it_x27_548_ = v_reuseFailAlloc_696_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_549_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_550_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__2);
v___x_551_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__3));
v___x_552_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_549_, v___x_550_, v___x_551_, v___f_545_, v_it_x27_548_);
if (lean_obj_tag(v___x_552_) == 0)
{
lean_object* v_pos_553_; lean_object* v_res_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_686_; 
v_pos_553_ = lean_ctor_get(v___x_552_, 0);
v_res_554_ = lean_ctor_get(v___x_552_, 1);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_552_);
if (v_isSharedCheck_686_ == 0)
{
v___x_556_ = v___x_552_;
v_isShared_557_ = v_isSharedCheck_686_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_res_554_);
lean_inc(v_pos_553_);
lean_dec(v___x_552_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_686_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v_fst_558_; lean_object* v_snd_559_; lean_object* v___x_560_; uint8_t v_decide_561_; 
v_fst_558_ = lean_ctor_get(v_pos_553_, 0);
v_snd_559_ = lean_ctor_get(v_pos_553_, 1);
v___x_560_ = lean_string_utf8_byte_size(v_fst_558_);
v_decide_561_ = lean_nat_dec_eq(v_snd_559_, v___x_560_);
if (v_decide_561_ == 0)
{
uint32_t v___x_562_; uint32_t v_c_563_; uint8_t v___x_564_; 
v___x_562_ = 46;
v_c_563_ = lean_string_utf8_get_fast(v_fst_558_, v_snd_559_);
v___x_564_ = lean_uint32_dec_eq(v_c_563_, v___x_562_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_567_; 
lean_dec(v_res_554_);
v___x_565_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5));
if (v_isShared_557_ == 0)
{
lean_ctor_set_tag(v___x_556_, 1);
lean_ctor_set(v___x_556_, 1, v___x_565_);
v___x_567_ = v___x_556_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_568_; 
v_reuseFailAlloc_568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_568_, 0, v_pos_553_);
lean_ctor_set(v_reuseFailAlloc_568_, 1, v___x_565_);
v___x_567_ = v_reuseFailAlloc_568_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
return v___x_567_;
}
}
else
{
lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_679_; 
lean_inc(v_snd_559_);
lean_inc(v_fst_558_);
v_isSharedCheck_679_ = !lean_is_exclusive(v_pos_553_);
if (v_isSharedCheck_679_ == 0)
{
lean_object* v_unused_680_; lean_object* v_unused_681_; 
v_unused_680_ = lean_ctor_get(v_pos_553_, 1);
lean_dec(v_unused_680_);
v_unused_681_ = lean_ctor_get(v_pos_553_, 0);
lean_dec(v_unused_681_);
v___x_570_ = v_pos_553_;
v_isShared_571_ = v_isSharedCheck_679_;
goto v_resetjp_569_;
}
else
{
lean_dec(v_pos_553_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_679_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_572_; lean_object* v_it_x27_574_; 
v___x_572_ = lean_string_utf8_next_fast(v_fst_558_, v_snd_559_);
lean_dec(v_snd_559_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 1, v___x_572_);
v_it_x27_574_ = v___x_570_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_fst_558_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v___x_572_);
v_it_x27_574_ = v_reuseFailAlloc_678_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
lean_object* v___x_575_; lean_object* v___f_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_575_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__6);
v___f_576_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__7);
v___x_577_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__8));
v___x_578_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_549_, v___x_575_, v___x_577_, v___f_576_, v_it_x27_574_);
if (lean_obj_tag(v___x_578_) == 0)
{
lean_object* v_pos_579_; lean_object* v_res_580_; lean_object* v___x_582_; uint8_t v_isShared_583_; uint8_t v_isSharedCheck_668_; 
v_pos_579_ = lean_ctor_get(v___x_578_, 0);
v_res_580_ = lean_ctor_get(v___x_578_, 1);
v_isSharedCheck_668_ = !lean_is_exclusive(v___x_578_);
if (v_isSharedCheck_668_ == 0)
{
v___x_582_ = v___x_578_;
v_isShared_583_ = v_isSharedCheck_668_;
goto v_resetjp_581_;
}
else
{
lean_inc(v_res_580_);
lean_inc(v_pos_579_);
lean_dec(v___x_578_);
v___x_582_ = lean_box(0);
v_isShared_583_ = v_isSharedCheck_668_;
goto v_resetjp_581_;
}
v_resetjp_581_:
{
lean_object* v_fst_584_; lean_object* v_snd_585_; lean_object* v___x_586_; uint8_t v_decide_587_; 
v_fst_584_ = lean_ctor_get(v_pos_579_, 0);
v_snd_585_ = lean_ctor_get(v_pos_579_, 1);
v___x_586_ = lean_string_utf8_byte_size(v_fst_584_);
v_decide_587_ = lean_nat_dec_eq(v_snd_585_, v___x_586_);
if (v_decide_587_ == 0)
{
uint32_t v_c_588_; uint8_t v___x_589_; 
v_c_588_ = lean_string_utf8_get_fast(v_fst_584_, v_snd_585_);
v___x_589_ = lean_uint32_dec_eq(v_c_588_, v___x_562_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; lean_object* v___x_592_; 
lean_dec(v_res_580_);
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
v___x_590_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__5));
if (v_isShared_583_ == 0)
{
lean_ctor_set_tag(v___x_582_, 1);
lean_ctor_set(v___x_582_, 1, v___x_590_);
v___x_592_ = v___x_582_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v_pos_579_);
lean_ctor_set(v_reuseFailAlloc_593_, 1, v___x_590_);
v___x_592_ = v_reuseFailAlloc_593_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
return v___x_592_;
}
}
else
{
lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_661_; 
lean_inc(v_snd_585_);
lean_inc(v_fst_584_);
v_isSharedCheck_661_ = !lean_is_exclusive(v_pos_579_);
if (v_isSharedCheck_661_ == 0)
{
lean_object* v_unused_662_; lean_object* v_unused_663_; 
v_unused_662_ = lean_ctor_get(v_pos_579_, 1);
lean_dec(v_unused_662_);
v_unused_663_ = lean_ctor_get(v_pos_579_, 0);
lean_dec(v_unused_663_);
v___x_595_ = v_pos_579_;
v_isShared_596_ = v_isSharedCheck_661_;
goto v_resetjp_594_;
}
else
{
lean_dec(v_pos_579_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_661_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_597_; lean_object* v_it_x27_599_; 
v___x_597_ = lean_string_utf8_next_fast(v_fst_584_, v_snd_585_);
lean_dec(v_snd_585_);
lean_inc(v_fst_584_);
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 1, v___x_597_);
v_it_x27_599_ = v___x_595_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v_fst_584_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v___x_597_);
v_it_x27_599_ = v_reuseFailAlloc_660_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
uint8_t v_decide_600_; 
v_decide_600_ = lean_nat_dec_eq(v___x_597_, v___x_586_);
if (v_decide_600_ == 0)
{
uint32_t v_c_606_; uint32_t v___x_607_; uint8_t v___x_608_; 
v_c_606_ = lean_string_utf8_get_fast(v_fst_584_, v___x_597_);
v___x_607_ = 48;
v___x_608_ = lean_uint32_dec_le(v___x_607_, v_c_606_);
if (v___x_608_ == 0)
{
lean_dec(v_fst_584_);
lean_dec(v_res_580_);
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
goto v___jp_601_;
}
else
{
uint32_t v___x_609_; uint8_t v___x_610_; 
v___x_609_ = 57;
v___x_610_ = lean_uint32_dec_le(v_c_606_, v___x_609_);
if (v___x_610_ == 0)
{
lean_dec(v_fst_584_);
lean_dec(v_res_580_);
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
goto v___jp_601_;
}
else
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v_fst_616_; lean_object* v_snd_617_; lean_object* v___x_619_; uint8_t v_isShared_620_; uint8_t v_isSharedCheck_655_; 
lean_dec_ref(v_it_x27_599_);
lean_del_object(v___x_582_);
v___x_611_ = lean_string_utf8_next_fast(v_fst_584_, v___x_597_);
v___x_612_ = lean_uint32_to_nat(v_c_606_);
v___x_613_ = lean_unsigned_to_nat(48u);
v___x_614_ = lean_nat_sub(v___x_612_, v___x_613_);
lean_dec(v___x_612_);
v___x_615_ = l___private_Std_Internal_Parsec_String_0__Std_Internal_Parsec_String_digitsCore_go(v_fst_584_, v___x_611_, v___x_614_);
v_fst_616_ = lean_ctor_get(v___x_615_, 0);
v_snd_617_ = lean_ctor_get(v___x_615_, 1);
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_615_);
if (v_isSharedCheck_655_ == 0)
{
v___x_619_ = v___x_615_;
v_isShared_620_ = v_isSharedCheck_655_;
goto v_resetjp_618_;
}
else
{
lean_inc(v_snd_617_);
lean_inc(v_fst_616_);
lean_dec(v___x_615_);
v___x_619_ = lean_box(0);
v_isShared_620_ = v_isSharedCheck_655_;
goto v_resetjp_618_;
}
v_resetjp_618_:
{
lean_object* v___x_622_; 
if (v_isShared_620_ == 0)
{
lean_ctor_set(v___x_619_, 0, v_fst_584_);
v___x_622_ = v___x_619_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v_fst_584_);
lean_ctor_set(v_reuseFailAlloc_654_, 1, v_snd_617_);
v___x_622_ = v_reuseFailAlloc_654_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_623_ = lean_unsigned_to_nat(6u);
v___x_624_ = lean_nat_dec_lt(v___x_623_, v_fst_616_);
if (v___x_624_ == 0)
{
lean_object* v___x_635_; lean_object* v___y_637_; lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_635_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__11);
v___x_642_ = lean_unsigned_to_nat(0u);
v___x_643_ = lean_nat_dec_eq(v_fst_616_, v___x_642_);
if (v___x_643_ == 0)
{
lean_object* v___x_644_; 
lean_inc(v_fst_616_);
v___x_644_ = lean_nat_to_int(v_fst_616_);
v___y_637_ = v___x_644_;
goto v___jp_636_;
}
else
{
v___y_637_ = v___x_635_;
goto v___jp_636_;
}
v___jp_625_:
{
lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_633_; 
v___x_626_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9));
v___x_627_ = l_Nat_reprFast(v_fst_616_);
v___x_628_ = lean_string_append(v___x_626_, v___x_627_);
lean_dec_ref(v___x_627_);
v___x_629_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10));
v___x_630_ = lean_string_append(v___x_628_, v___x_629_);
v___x_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
if (v_isShared_557_ == 0)
{
lean_ctor_set_tag(v___x_556_, 1);
lean_ctor_set(v___x_556_, 1, v___x_631_);
lean_ctor_set(v___x_556_, 0, v___x_622_);
v___x_633_ = v___x_556_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_634_, 1, v___x_631_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
v___jp_636_:
{
uint8_t v___x_638_; 
v___x_638_ = lean_int_dec_le(v___x_549_, v___y_637_);
if (v___x_638_ == 0)
{
lean_dec(v___y_637_);
lean_dec(v_res_580_);
lean_dec(v_res_554_);
goto v___jp_625_;
}
else
{
uint8_t v___x_639_; 
v___x_639_ = lean_int_dec_le(v___y_637_, v___x_635_);
if (v___x_639_ == 0)
{
lean_dec(v___y_637_);
lean_dec(v_res_580_);
lean_dec(v_res_554_);
goto v___jp_625_;
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; 
lean_dec(v_fst_616_);
lean_del_object(v___x_556_);
v___x_640_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_640_, 0, v_res_554_);
lean_ctor_set(v___x_640_, 1, v_res_580_);
lean_ctor_set(v___x_640_, 2, v___y_637_);
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_622_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
return v___x_641_;
}
}
}
}
else
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_652_; 
lean_dec(v_res_580_);
lean_dec(v_res_554_);
v___x_645_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__9));
v___x_646_ = l_Nat_reprFast(v_fst_616_);
v___x_647_ = lean_string_append(v___x_645_, v___x_646_);
lean_dec_ref(v___x_646_);
v___x_648_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec___closed__10));
v___x_649_ = lean_string_append(v___x_647_, v___x_648_);
v___x_650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_650_, 0, v___x_649_);
if (v_isShared_557_ == 0)
{
lean_ctor_set_tag(v___x_556_, 1);
lean_ctor_set(v___x_556_, 1, v___x_650_);
lean_ctor_set(v___x_556_, 0, v___x_622_);
v___x_652_ = v___x_556_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v___x_650_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
}
}
v___jp_601_:
{
lean_object* v___x_602_; lean_object* v___x_604_; 
v___x_602_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat___closed__1));
if (v_isShared_583_ == 0)
{
lean_ctor_set_tag(v___x_582_, 1);
lean_ctor_set(v___x_582_, 1, v___x_602_);
lean_ctor_set(v___x_582_, 0, v_it_x27_599_);
v___x_604_ = v___x_582_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_it_x27_599_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v___x_602_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
}
}
}
else
{
lean_object* v___x_656_; lean_object* v___x_658_; 
lean_dec(v_fst_584_);
lean_dec(v_res_580_);
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
v___x_656_ = lean_box(0);
if (v_isShared_583_ == 0)
{
lean_ctor_set_tag(v___x_582_, 1);
lean_ctor_set(v___x_582_, 1, v___x_656_);
lean_ctor_set(v___x_582_, 0, v_it_x27_599_);
v___x_658_ = v___x_582_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v_it_x27_599_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v___x_656_);
v___x_658_ = v_reuseFailAlloc_659_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
return v___x_658_;
}
}
}
}
}
}
else
{
lean_object* v___x_664_; lean_object* v___x_666_; 
lean_dec(v_res_580_);
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
v___x_664_ = lean_box(0);
if (v_isShared_583_ == 0)
{
lean_ctor_set_tag(v___x_582_, 1);
lean_ctor_set(v___x_582_, 1, v___x_664_);
v___x_666_ = v___x_582_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_pos_579_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v___x_664_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
}
else
{
lean_object* v_pos_669_; lean_object* v_err_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_677_; 
lean_del_object(v___x_556_);
lean_dec(v_res_554_);
v_pos_669_ = lean_ctor_get(v___x_578_, 0);
v_err_670_ = lean_ctor_get(v___x_578_, 1);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_578_);
if (v_isSharedCheck_677_ == 0)
{
v___x_672_ = v___x_578_;
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_err_670_);
lean_inc(v_pos_669_);
lean_dec(v___x_578_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_675_; 
if (v_isShared_673_ == 0)
{
v___x_675_ = v___x_672_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_pos_669_);
lean_ctor_set(v_reuseFailAlloc_676_, 1, v_err_670_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_682_; lean_object* v___x_684_; 
lean_dec(v_res_554_);
v___x_682_ = lean_box(0);
if (v_isShared_557_ == 0)
{
lean_ctor_set_tag(v___x_556_, 1);
lean_ctor_set(v___x_556_, 1, v___x_682_);
v___x_684_ = v___x_556_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_pos_553_);
lean_ctor_set(v_reuseFailAlloc_685_, 1, v___x_682_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
return v___x_684_;
}
}
}
}
else
{
lean_object* v_pos_687_; lean_object* v_err_688_; lean_object* v___x_690_; uint8_t v_isShared_691_; uint8_t v_isSharedCheck_695_; 
v_pos_687_ = lean_ctor_get(v___x_552_, 0);
v_err_688_ = lean_ctor_get(v___x_552_, 1);
v_isSharedCheck_695_ = !lean_is_exclusive(v___x_552_);
if (v_isSharedCheck_695_ == 0)
{
v___x_690_ = v___x_552_;
v_isShared_691_ = v_isSharedCheck_695_;
goto v_resetjp_689_;
}
else
{
lean_inc(v_err_688_);
lean_inc(v_pos_687_);
lean_dec(v___x_552_);
v___x_690_ = lean_box(0);
v_isShared_691_ = v_isSharedCheck_695_;
goto v_resetjp_689_;
}
v_resetjp_689_:
{
lean_object* v___x_693_; 
if (v_isShared_691_ == 0)
{
v___x_693_ = v___x_690_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_694_; 
v_reuseFailAlloc_694_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_694_, 0, v_pos_687_);
lean_ctor_set(v_reuseFailAlloc_694_, 1, v_err_688_);
v___x_693_ = v_reuseFailAlloc_694_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
return v___x_693_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_700_ = lean_box(0);
v___x_701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_701_, 0, v_a_531_);
lean_ctor_set(v___x_701_, 1, v___x_700_);
return v___x_701_;
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2(void){
_start:
{
lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = lean_unsigned_to_nat(365u);
v___x_706_ = lean_nat_to_int(v___x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(lean_object* v_a_708_){
_start:
{
lean_object* v_fst_709_; lean_object* v_snd_710_; lean_object* v___x_711_; uint8_t v_decide_712_; 
v_fst_709_ = lean_ctor_get(v_a_708_, 0);
v_snd_710_ = lean_ctor_get(v_a_708_, 1);
v___x_711_ = lean_string_utf8_byte_size(v_fst_709_);
v_decide_712_ = lean_nat_dec_eq(v_snd_710_, v___x_711_);
if (v_decide_712_ == 0)
{
uint32_t v___x_713_; uint32_t v_c_714_; uint8_t v___x_715_; 
v___x_713_ = 74;
v_c_714_ = lean_string_utf8_get_fast(v_fst_709_, v_snd_710_);
v___x_715_ = lean_uint32_dec_eq(v_c_714_, v___x_713_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; lean_object* v___x_717_; 
v___x_716_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__1));
v___x_717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_717_, 0, v_a_708_);
lean_ctor_set(v___x_717_, 1, v___x_716_);
return v___x_717_;
}
else
{
lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_750_; 
lean_inc(v_snd_710_);
lean_inc(v_fst_709_);
v_isSharedCheck_750_ = !lean_is_exclusive(v_a_708_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; lean_object* v_unused_752_; 
v_unused_751_ = lean_ctor_get(v_a_708_, 1);
lean_dec(v_unused_751_);
v_unused_752_ = lean_ctor_get(v_a_708_, 0);
lean_dec(v_unused_752_);
v___x_719_ = v_a_708_;
v_isShared_720_ = v_isSharedCheck_750_;
goto v_resetjp_718_;
}
else
{
lean_dec(v_a_708_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_750_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_721_; lean_object* v___f_722_; lean_object* v___x_723_; lean_object* v_it_x27_725_; 
v___x_721_ = lean_box(v___x_715_);
v___f_722_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___lam__0___boxed), 2, 1);
lean_closure_set(v___f_722_, 0, v___x_721_);
v___x_723_ = lean_string_utf8_next_fast(v_fst_709_, v_snd_710_);
lean_dec(v_snd_710_);
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 1, v___x_723_);
v_it_x27_725_ = v___x_719_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_fst_709_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v___x_723_);
v_it_x27_725_ = v_reuseFailAlloc_749_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_726_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign___closed__0);
v___x_727_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2);
v___x_728_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__3));
v___x_729_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_726_, v___x_727_, v___x_728_, v___f_722_, v_it_x27_725_);
if (lean_obj_tag(v___x_729_) == 0)
{
lean_object* v_pos_730_; lean_object* v_res_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_739_; 
v_pos_730_ = lean_ctor_get(v___x_729_, 0);
v_res_731_ = lean_ctor_get(v___x_729_, 1);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_729_);
if (v_isSharedCheck_739_ == 0)
{
v___x_733_ = v___x_729_;
v_isShared_734_ = v_isSharedCheck_739_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_res_731_);
lean_inc(v_pos_730_);
lean_dec(v___x_729_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_739_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_735_; lean_object* v___x_737_; 
v___x_735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_735_, 0, v_res_731_);
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 1, v___x_735_);
v___x_737_ = v___x_733_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_pos_730_);
lean_ctor_set(v_reuseFailAlloc_738_, 1, v___x_735_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
else
{
lean_object* v_pos_740_; lean_object* v_err_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_748_; 
v_pos_740_ = lean_ctor_get(v___x_729_, 0);
v_err_741_ = lean_ctor_get(v___x_729_, 1);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_729_);
if (v_isSharedCheck_748_ == 0)
{
v___x_743_ = v___x_729_;
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_err_741_);
lean_inc(v_pos_740_);
lean_dec(v___x_729_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_746_; 
if (v_isShared_744_ == 0)
{
v___x_746_ = v___x_743_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v_pos_740_);
lean_ctor_set(v_reuseFailAlloc_747_, 1, v_err_741_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_753_ = lean_box(0);
v___x_754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_754_, 0, v_a_708_);
lean_ctor_set(v___x_754_, 1, v___x_753_);
return v___x_754_;
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(lean_object* v_x_755_){
_start:
{
uint8_t v___x_756_; 
v___x_756_ = 1;
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0___boxed(lean_object* v_x_757_){
_start:
{
uint8_t v_res_758_; lean_object* v_r_759_; 
v_res_758_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___lam__0(v_x_757_);
lean_dec(v_x_757_);
v_r_759_ = lean_box(v_res_758_);
return v_r_759_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(lean_object* v_a_762_){
_start:
{
lean_object* v___f_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___f_763_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__0));
v___x_764_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__5);
v___x_765_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec___closed__2);
v___x_766_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec___closed__1));
v___x_767_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parseBoundedNat(v___x_764_, v___x_765_, v___x_766_, v___f_763_, v_a_762_);
if (lean_obj_tag(v___x_767_) == 0)
{
lean_object* v_pos_768_; lean_object* v_res_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_777_; 
v_pos_768_ = lean_ctor_get(v___x_767_, 0);
v_res_769_ = lean_ctor_get(v___x_767_, 1);
v_isSharedCheck_777_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_777_ == 0)
{
v___x_771_ = v___x_767_;
v_isShared_772_ = v_isSharedCheck_777_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_res_769_);
lean_inc(v_pos_768_);
lean_dec(v___x_767_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_777_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v___x_773_; lean_object* v___x_775_; 
v___x_773_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_773_, 0, v_res_769_);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 1, v___x_773_);
v___x_775_ = v___x_771_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_776_; 
v_reuseFailAlloc_776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_776_, 0, v_pos_768_);
lean_ctor_set(v_reuseFailAlloc_776_, 1, v___x_773_);
v___x_775_ = v_reuseFailAlloc_776_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
return v___x_775_;
}
}
}
else
{
lean_object* v_pos_778_; lean_object* v_err_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_786_; 
v_pos_778_ = lean_ctor_get(v___x_767_, 0);
v_err_779_ = lean_ctor_get(v___x_767_, 1);
v_isSharedCheck_786_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_786_ == 0)
{
v___x_781_ = v___x_767_;
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_err_779_);
lean_inc(v_pos_778_);
lean_dec(v___x_767_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_786_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_784_; 
if (v_isShared_782_ == 0)
{
v___x_784_ = v___x_781_;
goto v_reusejp_783_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_pos_778_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_err_779_);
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
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(lean_object* v_stdOffset_787_, lean_object* v_a_788_){
_start:
{
lean_object* v_fst_789_; lean_object* v_snd_790_; lean_object* v___x_791_; uint8_t v_decide_792_; 
v_fst_789_ = lean_ctor_get(v_a_788_, 0);
v_snd_790_ = lean_ctor_get(v_a_788_, 1);
v___x_791_ = lean_string_utf8_byte_size(v_fst_789_);
v_decide_792_ = lean_nat_dec_eq(v_snd_790_, v___x_791_);
if (v_decide_792_ == 0)
{
uint32_t v___x_793_; uint32_t v___x_804_; uint8_t v___x_805_; 
v___x_793_ = lean_string_utf8_get_fast(v_fst_789_, v_snd_790_);
v___x_804_ = 48;
v___x_805_ = lean_uint32_dec_le(v___x_804_, v___x_793_);
if (v___x_805_ == 0)
{
goto v___jp_794_;
}
else
{
uint32_t v___x_806_; uint8_t v___x_807_; 
v___x_806_ = 57;
v___x_807_ = lean_uint32_dec_le(v___x_793_, v___x_806_);
if (v___x_807_ == 0)
{
goto v___jp_794_;
}
else
{
lean_object* v___x_808_; 
v___x_808_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_788_);
return v___x_808_;
}
}
v___jp_794_:
{
uint32_t v___x_795_; uint8_t v___x_796_; 
v___x_795_ = 43;
v___x_796_ = lean_uint32_dec_eq(v___x_793_, v___x_795_);
if (v___x_796_ == 0)
{
uint32_t v___x_797_; uint8_t v___x_798_; 
v___x_797_ = 45;
v___x_798_ = lean_uint32_dec_eq(v___x_793_, v___x_797_);
if (v___x_798_ == 0)
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_799_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_800_ = lean_int_add(v_stdOffset_787_, v___x_799_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v_a_788_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
return v___x_801_;
}
else
{
lean_object* v___x_802_; 
v___x_802_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_788_);
return v___x_802_;
}
}
else
{
lean_object* v___x_803_; 
v___x_803_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_a_788_);
return v___x_803_;
}
}
}
else
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_809_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_810_ = lean_int_add(v_stdOffset_787_, v___x_809_);
v___x_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_811_, 0, v_a_788_);
lean_ctor_set(v___x_811_, 1, v___x_810_);
return v___x_811_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset___boxed(lean_object* v_stdOffset_812_, lean_object* v_a_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(v_stdOffset_812_, v_a_813_);
lean_dec(v_stdOffset_812_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(lean_object* v_a_815_){
_start:
{
lean_object* v___x_816_; 
lean_inc_ref(v_a_815_);
v___x_816_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseMwdSpec(v_a_815_);
if (lean_obj_tag(v___x_816_) == 0)
{
lean_dec_ref(v_a_815_);
return v___x_816_;
}
else
{
lean_object* v_err_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_828_; 
v_err_817_ = lean_ctor_get(v___x_816_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_816_);
if (v_isSharedCheck_828_ == 0)
{
lean_object* v_unused_829_; 
v_unused_829_ = lean_ctor_get(v___x_816_, 0);
lean_dec(v_unused_829_);
v___x_819_ = v___x_816_;
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_err_817_);
lean_dec(v___x_816_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v_snd_821_; uint8_t v_decide_822_; 
v_snd_821_ = lean_ctor_get(v_a_815_, 1);
v_decide_822_ = lean_nat_dec_eq(v_snd_821_, v_snd_821_);
if (v_decide_822_ == 0)
{
lean_object* v___x_824_; 
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 0, v_a_815_);
v___x_824_ = v___x_819_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_a_815_);
lean_ctor_set(v_reuseFailAlloc_825_, 1, v_err_817_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
else
{
lean_object* v___x_826_; 
lean_del_object(v___x_819_);
lean_dec(v_err_817_);
lean_inc_ref(v_a_815_);
v___x_826_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulianSpec(v_a_815_);
if (lean_obj_tag(v___x_826_) == 0)
{
lean_dec_ref(v_a_815_);
return v___x_826_;
}
else
{
lean_object* v___x_827_; 
lean_dec_ref_known(v___x_826_, 2);
v___x_827_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseJulian0Spec(v_a_815_);
return v___x_827_;
}
}
}
}
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = lean_unsigned_to_nat(2u);
v___x_831_ = lean_nat_to_int(v___x_830_);
return v___x_831_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1(void){
_start:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_832_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS___closed__3);
v___x_833_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__0);
v___x_834_ = lean_int_mul(v___x_833_, v___x_832_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(uint8_t v_extended_838_, lean_object* v_a_839_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSpec(v_a_839_);
if (lean_obj_tag(v___x_840_) == 0)
{
lean_object* v_pos_841_; lean_object* v_res_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_884_; 
v_pos_841_ = lean_ctor_get(v___x_840_, 0);
v_res_842_ = lean_ctor_get(v___x_840_, 1);
v_isSharedCheck_884_ = !lean_is_exclusive(v___x_840_);
if (v_isSharedCheck_884_ == 0)
{
v___x_844_ = v___x_840_;
v_isShared_845_ = v_isSharedCheck_884_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_res_842_);
lean_inc(v_pos_841_);
lean_dec(v___x_840_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_884_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v_fst_846_; lean_object* v_snd_847_; lean_object* v_pos_849_; lean_object* v_res_850_; lean_object* v_pos_856_; lean_object* v_snd_857_; lean_object* v_err_858_; lean_object* v___x_862_; uint8_t v_decide_863_; 
v_fst_846_ = lean_ctor_get(v_pos_841_, 0);
v_snd_847_ = lean_ctor_get(v_pos_841_, 1);
lean_inc(v_snd_847_);
v___x_862_ = lean_string_utf8_byte_size(v_fst_846_);
v_decide_863_ = lean_nat_dec_eq(v_snd_847_, v___x_862_);
if (v_decide_863_ == 0)
{
uint32_t v___x_864_; uint32_t v_c_865_; uint8_t v___x_866_; 
v___x_864_ = 47;
v_c_865_ = lean_string_utf8_get_fast(v_fst_846_, v_snd_847_);
v___x_866_ = lean_uint32_dec_eq(v_c_865_, v___x_864_);
if (v___x_866_ == 0)
{
lean_object* v___x_867_; 
v___x_867_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__3));
lean_inc(v_snd_847_);
v_pos_856_ = v_pos_841_;
v_snd_857_ = v_snd_847_;
v_err_858_ = v___x_867_;
goto v___jp_855_;
}
else
{
lean_object* v___x_868_; lean_object* v_it_x27_869_; lean_object* v___x_870_; 
v___x_868_ = lean_string_utf8_next_fast(v_fst_846_, v_snd_847_);
lean_inc(v_fst_846_);
v_it_x27_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_it_x27_869_, 0, v_fst_846_);
lean_ctor_set(v_it_x27_869_, 1, v___x_868_);
v___x_870_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseSign(v_it_x27_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_pos_871_; lean_object* v_res_872_; lean_object* v___y_874_; 
v_pos_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_pos_871_);
v_res_872_ = lean_ctor_get(v___x_870_, 1);
lean_inc(v_res_872_);
lean_dec_ref_known(v___x_870_, 2);
if (v_extended_838_ == 0)
{
lean_object* v___x_880_; 
v___x_880_ = lean_unsigned_to_nat(24u);
v___y_874_ = v___x_880_;
goto v___jp_873_;
}
else
{
lean_object* v___x_881_; 
v___x_881_ = lean_unsigned_to_nat(167u);
v___y_874_ = v___x_881_;
goto v___jp_873_;
}
v___jp_873_:
{
lean_object* v___x_875_; 
v___x_875_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseHMS(v___y_874_, v_pos_871_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_pos_876_; lean_object* v_res_877_; lean_object* v___x_878_; 
lean_dec(v_snd_847_);
lean_dec(v_pos_841_);
v_pos_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc(v_pos_876_);
v_res_877_ = lean_ctor_get(v___x_875_, 1);
lean_inc(v_res_877_);
lean_dec_ref_known(v___x_875_, 2);
v___x_878_ = lean_int_mul(v_res_872_, v_res_877_);
lean_dec(v_res_877_);
lean_dec(v_res_872_);
v_pos_849_ = v_pos_876_;
v_res_850_ = v___x_878_;
goto v___jp_848_;
}
else
{
lean_object* v_err_879_; 
lean_dec(v_res_872_);
v_err_879_ = lean_ctor_get(v___x_875_, 1);
lean_inc(v_err_879_);
lean_dec_ref_known(v___x_875_, 2);
lean_inc(v_snd_847_);
v_pos_856_ = v_pos_841_;
v_snd_857_ = v_snd_847_;
v_err_858_ = v_err_879_;
goto v___jp_855_;
}
}
}
else
{
lean_object* v_err_882_; 
v_err_882_ = lean_ctor_get(v___x_870_, 1);
lean_inc(v_err_882_);
lean_dec_ref_known(v___x_870_, 2);
lean_inc(v_snd_847_);
v_pos_856_ = v_pos_841_;
v_snd_857_ = v_snd_847_;
v_err_858_ = v_err_882_;
goto v___jp_855_;
}
}
}
else
{
lean_object* v___x_883_; 
v___x_883_ = lean_box(0);
lean_inc(v_snd_847_);
v_pos_856_ = v_pos_841_;
v_snd_857_ = v_snd_847_;
v_err_858_ = v___x_883_;
goto v___jp_855_;
}
v___jp_848_:
{
lean_object* v___x_851_; lean_object* v___x_853_; 
v___x_851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_851_, 0, v_res_842_);
lean_ctor_set(v___x_851_, 1, v_res_850_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 1, v___x_851_);
lean_ctor_set(v___x_844_, 0, v_pos_849_);
v___x_853_ = v___x_844_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_pos_849_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v___x_851_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
v___jp_855_:
{
uint8_t v_decide_859_; 
v_decide_859_ = lean_nat_dec_eq(v_snd_847_, v_snd_857_);
lean_dec(v_snd_857_);
lean_dec(v_snd_847_);
if (v_decide_859_ == 0)
{
lean_object* v___x_860_; 
lean_del_object(v___x_844_);
lean_dec(v_res_842_);
v___x_860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_860_, 0, v_pos_856_);
lean_ctor_set(v___x_860_, 1, v_err_858_);
return v___x_860_;
}
else
{
lean_object* v___x_861_; 
lean_dec(v_err_858_);
v___x_861_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___closed__1);
v_pos_849_ = v_pos_856_;
v_res_850_ = v___x_861_;
goto v___jp_848_;
}
}
}
}
else
{
lean_object* v_pos_885_; lean_object* v_err_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_893_; 
v_pos_885_ = lean_ctor_get(v___x_840_, 0);
v_err_886_ = lean_ctor_get(v___x_840_, 1);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_840_);
if (v_isSharedCheck_893_ == 0)
{
v___x_888_ = v___x_840_;
v_isShared_889_ = v_isSharedCheck_893_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_err_886_);
lean_inc(v_pos_885_);
lean_dec(v___x_840_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_893_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v___x_891_; 
if (v_isShared_889_ == 0)
{
v___x_891_ = v___x_888_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v_pos_885_);
lean_ctor_set(v_reuseFailAlloc_892_, 1, v_err_886_);
v___x_891_ = v_reuseFailAlloc_892_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
return v___x_891_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule___boxed(lean_object* v_extended_894_, lean_object* v_a_895_){
_start:
{
uint8_t v_extended_boxed_896_; lean_object* v_res_897_; 
v_extended_boxed_896_ = lean_unbox(v_extended_894_);
v_res_897_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_boxed_896_, v_a_895_);
return v_res_897_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_898_; lean_object* v___x_899_; 
v___x_898_ = 44;
v___x_899_ = lean_box_uint32(v___x_898_);
return v___x_899_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0(void){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; 
v___x_900_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1;
v___x_901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_901_, 0, v___x_900_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(uint8_t v_extended_908_, lean_object* v_a_909_){
_start:
{
lean_object* v___x_910_; 
v___x_910_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(v_a_909_);
if (lean_obj_tag(v___x_910_) == 0)
{
lean_object* v_pos_911_; lean_object* v_res_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_1090_; 
v_pos_911_ = lean_ctor_get(v___x_910_, 0);
v_res_912_ = lean_ctor_get(v___x_910_, 1);
v_isSharedCheck_1090_ = !lean_is_exclusive(v___x_910_);
if (v_isSharedCheck_1090_ == 0)
{
v___x_914_ = v___x_910_;
v_isShared_915_ = v_isSharedCheck_1090_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_res_912_);
lean_inc(v_pos_911_);
lean_dec(v___x_910_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_1090_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v___x_916_ = lean_string_utf8_byte_size(v_res_912_);
v___x_917_ = lean_unsigned_to_nat(0u);
v___x_918_ = lean_nat_dec_eq(v___x_916_, v___x_917_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; 
lean_del_object(v___x_914_);
v___x_919_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseOffset(v_pos_911_);
if (lean_obj_tag(v___x_919_) == 0)
{
lean_object* v_pos_920_; lean_object* v_res_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_1076_; 
v_pos_920_ = lean_ctor_get(v___x_919_, 0);
v_res_921_ = lean_ctor_get(v___x_919_, 1);
v_isSharedCheck_1076_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_1076_ == 0)
{
v___x_923_ = v___x_919_;
v_isShared_924_ = v_isSharedCheck_1076_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_res_921_);
lean_inc(v_pos_920_);
lean_dec(v___x_919_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_1076_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v_fst_925_; lean_object* v_snd_926_; lean_object* v___x_927_; uint8_t v_decide_928_; 
v_fst_925_ = lean_ctor_get(v_pos_920_, 0);
v_snd_926_ = lean_ctor_get(v_pos_920_, 1);
v___x_927_ = lean_string_utf8_byte_size(v_fst_925_);
v_decide_928_ = lean_nat_dec_eq(v_snd_926_, v___x_927_);
if (v_decide_928_ == 0)
{
lean_object* v___x_929_; 
lean_del_object(v___x_923_);
v___x_929_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName(v_pos_920_);
if (lean_obj_tag(v___x_929_) == 0)
{
lean_object* v_pos_930_; lean_object* v_res_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_1061_; 
v_pos_930_ = lean_ctor_get(v___x_929_, 0);
v_res_931_ = lean_ctor_get(v___x_929_, 1);
v_isSharedCheck_1061_ = !lean_is_exclusive(v___x_929_);
if (v_isSharedCheck_1061_ == 0)
{
v___x_933_ = v___x_929_;
v_isShared_934_ = v_isSharedCheck_1061_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_res_931_);
lean_inc(v_pos_930_);
lean_dec(v___x_929_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_1061_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_935_; uint8_t v___x_936_; 
v___x_935_ = lean_string_utf8_byte_size(v_res_931_);
v___x_936_ = lean_nat_dec_eq(v___x_935_, v___x_917_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; 
lean_del_object(v___x_933_);
v___x_937_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseDstOffset(v_res_921_, v_pos_930_);
if (lean_obj_tag(v___x_937_) == 0)
{
lean_object* v_pos_938_; lean_object* v_res_939_; lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_1046_; 
v_pos_938_ = lean_ctor_get(v___x_937_, 0);
v_res_939_ = lean_ctor_get(v___x_937_, 1);
v_isSharedCheck_1046_ = !lean_is_exclusive(v___x_937_);
if (v_isSharedCheck_1046_ == 0)
{
v___x_941_ = v___x_937_;
v_isShared_942_ = v_isSharedCheck_1046_;
goto v_resetjp_940_;
}
else
{
lean_inc(v_res_939_);
lean_inc(v_pos_938_);
lean_dec(v___x_937_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_1046_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v_fst_943_; lean_object* v_snd_944_; lean_object* v_pos_946_; lean_object* v_res_947_; lean_object* v___x_1040_; uint8_t v_decide_1041_; 
v_fst_943_ = lean_ctor_get(v_pos_938_, 0);
v_snd_944_ = lean_ctor_get(v_pos_938_, 1);
v___x_1040_ = lean_string_utf8_byte_size(v_fst_943_);
v_decide_1041_ = lean_nat_dec_eq(v_snd_944_, v___x_1040_);
if (v_decide_1041_ == 0)
{
uint32_t v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1042_ = lean_string_utf8_get_fast(v_fst_943_, v_snd_944_);
v___x_1043_ = lean_box_uint32(v___x_1042_);
v___x_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
v_pos_946_ = v_pos_938_;
v_res_947_ = v___x_1044_;
goto v___jp_945_;
}
else
{
lean_object* v___x_1045_; 
v___x_1045_ = lean_box(0);
v_pos_946_ = v_pos_938_;
v_res_947_ = v___x_1045_;
goto v___jp_945_;
}
v___jp_945_:
{
uint32_t v___x_948_; lean_object* v___x_949_; uint8_t v___x_950_; 
v___x_948_ = 44;
v___x_949_ = lean_obj_once(&l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0, &l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0_once, _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0);
v___x_950_ = l_instBEqOption_beq___at___00__private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName_spec__0(v_res_947_, v___x_949_);
lean_dec(v_res_947_);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_956_; 
v___x_951_ = lean_box(0);
v___x_952_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_952_, 0, v_res_931_);
lean_ctor_set(v___x_952_, 1, v_res_939_);
lean_ctor_set(v___x_952_, 2, v___x_951_);
lean_ctor_set(v___x_952_, 3, v___x_951_);
v___x_953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_953_, 0, v___x_952_);
v___x_954_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_954_, 0, v_res_912_);
lean_ctor_set(v___x_954_, 1, v_res_921_);
lean_ctor_set(v___x_954_, 2, v___x_953_);
if (v_isShared_942_ == 0)
{
lean_ctor_set(v___x_941_, 1, v___x_954_);
lean_ctor_set(v___x_941_, 0, v_pos_946_);
v___x_956_ = v___x_941_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v_pos_946_);
lean_ctor_set(v_reuseFailAlloc_957_, 1, v___x_954_);
v___x_956_ = v_reuseFailAlloc_957_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
return v___x_956_;
}
}
else
{
lean_object* v_fst_958_; lean_object* v_snd_959_; lean_object* v___x_960_; uint8_t v_decide_961_; 
v_fst_958_ = lean_ctor_get(v_pos_946_, 0);
v_snd_959_ = lean_ctor_get(v_pos_946_, 1);
v___x_960_ = lean_string_utf8_byte_size(v_fst_958_);
v_decide_961_ = lean_nat_dec_eq(v_snd_959_, v___x_960_);
if (v_decide_961_ == 0)
{
lean_object* v___x_963_; uint8_t v_isShared_964_; uint8_t v_isSharedCheck_1033_; 
lean_inc(v_snd_959_);
lean_inc(v_fst_958_);
lean_del_object(v___x_941_);
v_isSharedCheck_1033_ = !lean_is_exclusive(v_pos_946_);
if (v_isSharedCheck_1033_ == 0)
{
lean_object* v_unused_1034_; lean_object* v_unused_1035_; 
v_unused_1034_ = lean_ctor_get(v_pos_946_, 1);
lean_dec(v_unused_1034_);
v_unused_1035_ = lean_ctor_get(v_pos_946_, 0);
lean_dec(v_unused_1035_);
v___x_963_ = v_pos_946_;
v_isShared_964_ = v_isSharedCheck_1033_;
goto v_resetjp_962_;
}
else
{
lean_dec(v_pos_946_);
v___x_963_ = lean_box(0);
v_isShared_964_ = v_isSharedCheck_1033_;
goto v_resetjp_962_;
}
v_resetjp_962_:
{
lean_object* v___x_965_; lean_object* v___x_967_; 
v___x_965_ = lean_string_utf8_next_fast(v_fst_958_, v_snd_959_);
lean_dec(v_snd_959_);
if (v_isShared_964_ == 0)
{
lean_ctor_set(v___x_963_, 1, v___x_965_);
v___x_967_ = v___x_963_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_1032_; 
v_reuseFailAlloc_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1032_, 0, v_fst_958_);
lean_ctor_set(v_reuseFailAlloc_1032_, 1, v___x_965_);
v___x_967_ = v_reuseFailAlloc_1032_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
lean_object* v___x_968_; 
v___x_968_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_908_, v___x_967_);
if (lean_obj_tag(v___x_968_) == 0)
{
lean_object* v_pos_969_; lean_object* v_res_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_1022_; 
v_pos_969_ = lean_ctor_get(v___x_968_, 0);
v_res_970_ = lean_ctor_get(v___x_968_, 1);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___x_968_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_972_ = v___x_968_;
v_isShared_973_ = v_isSharedCheck_1022_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_res_970_);
lean_inc(v_pos_969_);
lean_dec(v___x_968_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_1022_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v_fst_974_; lean_object* v_snd_975_; lean_object* v___x_976_; uint8_t v_decide_977_; 
v_fst_974_ = lean_ctor_get(v_pos_969_, 0);
v_snd_975_ = lean_ctor_get(v_pos_969_, 1);
v___x_976_ = lean_string_utf8_byte_size(v_fst_974_);
v_decide_977_ = lean_nat_dec_eq(v_snd_975_, v___x_976_);
if (v_decide_977_ == 0)
{
uint32_t v_c_978_; uint8_t v___x_979_; 
v_c_978_ = lean_string_utf8_get_fast(v_fst_974_, v_snd_975_);
v___x_979_ = lean_uint32_dec_eq(v_c_978_, v___x_948_);
if (v___x_979_ == 0)
{
lean_object* v___x_980_; lean_object* v___x_982_; 
lean_dec(v_res_970_);
lean_dec(v_res_939_);
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v___x_980_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__2));
if (v_isShared_973_ == 0)
{
lean_ctor_set_tag(v___x_972_, 1);
lean_ctor_set(v___x_972_, 1, v___x_980_);
v___x_982_ = v___x_972_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_pos_969_);
lean_ctor_set(v_reuseFailAlloc_983_, 1, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
else
{
lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_1015_; 
lean_inc(v_snd_975_);
lean_inc(v_fst_974_);
lean_del_object(v___x_972_);
v_isSharedCheck_1015_ = !lean_is_exclusive(v_pos_969_);
if (v_isSharedCheck_1015_ == 0)
{
lean_object* v_unused_1016_; lean_object* v_unused_1017_; 
v_unused_1016_ = lean_ctor_get(v_pos_969_, 1);
lean_dec(v_unused_1016_);
v_unused_1017_ = lean_ctor_get(v_pos_969_, 0);
lean_dec(v_unused_1017_);
v___x_985_ = v_pos_969_;
v_isShared_986_ = v_isSharedCheck_1015_;
goto v_resetjp_984_;
}
else
{
lean_dec(v_pos_969_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_1015_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_987_; lean_object* v_it_x27_989_; 
v___x_987_ = lean_string_utf8_next_fast(v_fst_974_, v_snd_975_);
lean_dec(v_snd_975_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v___x_987_);
v_it_x27_989_ = v___x_985_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v_fst_974_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v___x_987_);
v_it_x27_989_ = v_reuseFailAlloc_1014_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
lean_object* v___x_990_; 
v___x_990_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseRule(v_extended_908_, v_it_x27_989_);
if (lean_obj_tag(v___x_990_) == 0)
{
lean_object* v_pos_991_; lean_object* v_res_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1004_; 
v_pos_991_ = lean_ctor_get(v___x_990_, 0);
v_res_992_ = lean_ctor_get(v___x_990_, 1);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_994_ = v___x_990_;
v_isShared_995_ = v_isSharedCheck_1004_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_res_992_);
lean_inc(v_pos_991_);
lean_dec(v___x_990_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1004_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1002_; 
v___x_996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_996_, 0, v_res_970_);
v___x_997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_997_, 0, v_res_992_);
v___x_998_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_998_, 0, v_res_931_);
lean_ctor_set(v___x_998_, 1, v_res_939_);
lean_ctor_set(v___x_998_, 2, v___x_996_);
lean_ctor_set(v___x_998_, 3, v___x_997_);
v___x_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
v___x_1000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1000_, 0, v_res_912_);
lean_ctor_set(v___x_1000_, 1, v_res_921_);
lean_ctor_set(v___x_1000_, 2, v___x_999_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 1, v___x_1000_);
v___x_1002_ = v___x_994_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v_pos_991_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
}
else
{
lean_object* v_pos_1005_; lean_object* v_err_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1013_; 
lean_dec(v_res_970_);
lean_dec(v_res_939_);
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v_pos_1005_ = lean_ctor_get(v___x_990_, 0);
v_err_1006_ = lean_ctor_get(v___x_990_, 1);
v_isSharedCheck_1013_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1008_ = v___x_990_;
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_err_1006_);
lean_inc(v_pos_1005_);
lean_dec(v___x_990_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v___x_1011_; 
if (v_isShared_1009_ == 0)
{
v___x_1011_ = v___x_1008_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_pos_1005_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v_err_1006_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1018_; lean_object* v___x_1020_; 
lean_dec(v_res_970_);
lean_dec(v_res_939_);
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v___x_1018_ = lean_box(0);
if (v_isShared_973_ == 0)
{
lean_ctor_set_tag(v___x_972_, 1);
lean_ctor_set(v___x_972_, 1, v___x_1018_);
v___x_1020_ = v___x_972_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_pos_969_);
lean_ctor_set(v_reuseFailAlloc_1021_, 1, v___x_1018_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
return v___x_1020_;
}
}
}
}
else
{
lean_object* v_pos_1023_; lean_object* v_err_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1031_; 
lean_dec(v_res_939_);
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v_pos_1023_ = lean_ctor_get(v___x_968_, 0);
v_err_1024_ = lean_ctor_get(v___x_968_, 1);
v_isSharedCheck_1031_ = !lean_is_exclusive(v___x_968_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1026_ = v___x_968_;
v_isShared_1027_ = v_isSharedCheck_1031_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_err_1024_);
lean_inc(v_pos_1023_);
lean_dec(v___x_968_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1031_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v___x_1029_; 
if (v_isShared_1027_ == 0)
{
v___x_1029_ = v___x_1026_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v_pos_1023_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v_err_1024_);
v___x_1029_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
return v___x_1029_;
}
}
}
}
}
}
else
{
lean_object* v___x_1036_; lean_object* v___x_1038_; 
lean_dec(v_res_939_);
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v___x_1036_ = lean_box(0);
if (v_isShared_942_ == 0)
{
lean_ctor_set_tag(v___x_941_, 1);
lean_ctor_set(v___x_941_, 1, v___x_1036_);
lean_ctor_set(v___x_941_, 0, v_pos_946_);
v___x_1038_ = v___x_941_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v_pos_946_);
lean_ctor_set(v_reuseFailAlloc_1039_, 1, v___x_1036_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
}
}
}
else
{
lean_object* v_pos_1047_; lean_object* v_err_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1055_; 
lean_dec(v_res_931_);
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v_pos_1047_ = lean_ctor_get(v___x_937_, 0);
v_err_1048_ = lean_ctor_get(v___x_937_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_937_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1050_ = v___x_937_;
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_err_1048_);
lean_inc(v_pos_1047_);
lean_dec(v___x_937_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1053_; 
if (v_isShared_1051_ == 0)
{
v___x_1053_ = v___x_1050_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_pos_1047_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v_err_1048_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
else
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1059_; 
lean_dec(v_res_931_);
v___x_1056_ = lean_box(0);
v___x_1057_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1057_, 0, v_res_912_);
lean_ctor_set(v___x_1057_, 1, v_res_921_);
lean_ctor_set(v___x_1057_, 2, v___x_1056_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v___x_1057_);
v___x_1059_ = v___x_933_;
goto v_reusejp_1058_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v_pos_930_);
lean_ctor_set(v_reuseFailAlloc_1060_, 1, v___x_1057_);
v___x_1059_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1058_;
}
v_reusejp_1058_:
{
return v___x_1059_;
}
}
}
}
else
{
lean_object* v_pos_1062_; lean_object* v_err_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1070_; 
lean_dec(v_res_921_);
lean_dec(v_res_912_);
v_pos_1062_ = lean_ctor_get(v___x_929_, 0);
v_err_1063_ = lean_ctor_get(v___x_929_, 1);
v_isSharedCheck_1070_ = !lean_is_exclusive(v___x_929_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1065_ = v___x_929_;
v_isShared_1066_ = v_isSharedCheck_1070_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_err_1063_);
lean_inc(v_pos_1062_);
lean_dec(v___x_929_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1070_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___x_1068_; 
if (v_isShared_1066_ == 0)
{
v___x_1068_ = v___x_1065_;
goto v_reusejp_1067_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v_pos_1062_);
lean_ctor_set(v_reuseFailAlloc_1069_, 1, v_err_1063_);
v___x_1068_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1067_;
}
v_reusejp_1067_:
{
return v___x_1068_;
}
}
}
}
else
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1074_; 
v___x_1071_ = lean_box(0);
v___x_1072_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1072_, 0, v_res_912_);
lean_ctor_set(v___x_1072_, 1, v_res_921_);
lean_ctor_set(v___x_1072_, 2, v___x_1071_);
if (v_isShared_924_ == 0)
{
lean_ctor_set(v___x_923_, 1, v___x_1072_);
v___x_1074_ = v___x_923_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v_pos_920_);
lean_ctor_set(v_reuseFailAlloc_1075_, 1, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
}
else
{
lean_object* v_pos_1077_; lean_object* v_err_1078_; lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1085_; 
lean_dec(v_res_912_);
v_pos_1077_ = lean_ctor_get(v___x_919_, 0);
v_err_1078_ = lean_ctor_get(v___x_919_, 1);
v_isSharedCheck_1085_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_1085_ == 0)
{
v___x_1080_ = v___x_919_;
v_isShared_1081_ = v_isSharedCheck_1085_;
goto v_resetjp_1079_;
}
else
{
lean_inc(v_err_1078_);
lean_inc(v_pos_1077_);
lean_dec(v___x_919_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1085_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v___x_1083_; 
if (v_isShared_1081_ == 0)
{
v___x_1083_ = v___x_1080_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v_pos_1077_);
lean_ctor_set(v_reuseFailAlloc_1084_, 1, v_err_1078_);
v___x_1083_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
return v___x_1083_;
}
}
}
}
else
{
lean_object* v___x_1086_; lean_object* v___x_1088_; 
lean_dec(v_res_912_);
v___x_1086_ = ((lean_object*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__4));
if (v_isShared_915_ == 0)
{
lean_ctor_set_tag(v___x_914_, 1);
lean_ctor_set(v___x_914_, 1, v___x_1086_);
v___x_1088_ = v___x_914_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_pos_911_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v___x_1086_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
}
}
else
{
lean_object* v_pos_1091_; lean_object* v_err_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1099_; 
v_pos_1091_ = lean_ctor_get(v___x_910_, 0);
v_err_1092_ = lean_ctor_get(v___x_910_, 1);
v_isSharedCheck_1099_ = !lean_is_exclusive(v___x_910_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1094_ = v___x_910_;
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_err_1092_);
lean_inc(v_pos_1091_);
lean_dec(v___x_910_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1097_; 
if (v_isShared_1095_ == 0)
{
v___x_1097_ = v___x_1094_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_pos_1091_);
lean_ctor_set(v_reuseFailAlloc_1098_, 1, v_err_1092_);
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
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed(lean_object* v_extended_1100_, lean_object* v_a_1101_){
_start:
{
uint8_t v_extended_boxed_1102_; lean_object* v_res_1103_; 
v_extended_boxed_1102_ = lean_unbox(v_extended_1100_);
v_res_1103_ = l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP(v_extended_boxed_1102_, v_a_1101_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz(lean_object* v_s_1104_, uint8_t v_extended_1105_){
_start:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1106_ = lean_box(v_extended_1105_);
v___x_1107_ = lean_alloc_closure((void*)(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___boxed), 2, 1);
lean_closure_set(v___x_1107_, 0, v___x_1106_);
v___x_1108_ = l_Std_Internal_Parsec_String_Parser_run___redArg(v___x_1107_, v_s_1104_);
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_parsePosixTz___boxed(lean_object* v_s_1109_, lean_object* v_extended_1110_){
_start:
{
uint8_t v_extended_boxed_1111_; lean_object* v_res_1112_; 
v_extended_boxed_1111_ = lean_unbox(v_extended_1110_);
v_res_1112_ = l_Std_Time_TimeZone_parsePosixTz(v_s_1109_, v_extended_boxed_1111_);
return v_res_1112_;
}
}
lean_object* runtime_initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1 = _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_posixParseName___closed__0___boxed__const__1);
l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1 = _init_l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Std_Time_Zoned_Database_PosixTz_0__Std_Time_TimeZone_parsePosixTzP___closed__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Parsec(uint8_t builtin);
lean_object* initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Zoned_Database_PosixTz(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Parsec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_Database_PosixTz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Zoned_Database_PosixTz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Zoned_Database_PosixTz(builtin);
}
#ifdef __cplusplus
}
#endif
